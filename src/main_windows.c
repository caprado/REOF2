/**
 * @file main_windows.c
 * @category platform/windows
 * @status in_progress
 * @author caprado
 * @description Clean Windows entry point for REOF2 port
 *
 * ARCHITECTURE:
 * Windows Entry (main)
 *   → OpenGL Initialization (window, context, textures)
 *     → Engine Initialization (engine_startup.c)
 *       → GameData Structure Init (g_game global)
 *         → Main Loop (each frame):
 *           1. updateGameStateManager() - State management & init (func_001ba1d0)
 *           2. updateGameSubsystems() - Update all subsystems (func_001ba310)
 *           3. func_001ba360() - Render all subsystems
 *           4. processMenuController() - Menu state machine (func_001b9e60)
 *
 * KEY CHANGES FROM PS2:
 * - Removed all PS2-specific initialization (hardware registers, VSync, DMA, etc.)
 * - Replaced hardcoded memory addresses with g_game global struct
 * - Unified initialization via engine_startup.c
 * - Uses pure OpenGL + Windows APIs
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include <windows.h>
#include <fenv.h>
#include "platform/windows/opengl_renderer.h"
#include "game/texture_manager.h"
#include "graphics/texture_slot.h"
#include "game/game_data.h"
#include "game/engine_startup.h"
#include "game/menu_controller.h"
#include "game/game_state_manager.h"
#include "game/frame_update.h"
#include "graphics/font.h"
#include "graphics/game_font.h"
#include "media/video_player.h"
#include "overlays/demo/demo_state.h"
#include "overlays/submain/submain_movie.h"
#include "platform/windows/splash.h"
#include "game/options_screen.h"
#include "audio/sound_bank.h"
#include "platform/windows/input.h"
#include "platform/windows/trace.h"
#include "platform/windows/collision_dump.h"
#include "platform/windows/room_debug_render.h"
#include "graphics/mesh_render.h"


static bool g_isRunning = false;

/**
 * @brief Initialize OpenGL subsystems
 * @return true on success, false on failure
 */
bool initializeOpenGL(void) {
    printf("[INIT] Initializing OpenGL subsystems...\n");
    fflush(stdout);

    // Create OpenGL window
    printf("[INIT] Creating window...\n");
    fflush(stdout);
    if (!opengl_create_window("REOF2 - Resident Evil Outbreak File #2", 640, 480)) {
        fprintf(stderr, "[ERROR] Failed to create OpenGL window\n");
        fflush(stderr);
        return false;
    }
    printf("[INIT]   ✓ Window created (640x480)\n");
    fflush(stdout);

    // Initialize OpenGL context
    printf("[INIT] Initializing OpenGL context...\n");
    fflush(stdout);
    if (!opengl_init_gl()) {
        fprintf(stderr, "[ERROR] Failed to initialize OpenGL context\n");
        fflush(stderr);
        opengl_destroy_window();
        return false;
    }
    printf("[INIT]   ✓ OpenGL context initialized\n");
    fflush(stdout);

    // Initialize texture slot system (replaces PS2 VRAM management)
    printf("[INIT] Initializing texture slot system...\n");
    fflush(stdout);
    if (!initTextureSlotSystem()) {
        fprintf(stderr, "[ERROR] Failed to initialize texture slot system\n");
        fflush(stderr);
        opengl_shutdown_gl();
        opengl_destroy_window();
        return false;
    }
    printf("[INIT]   ✓ Texture slot system initialized\n");
    fflush(stdout);

    printf("[INIT] OpenGL subsystems ready\n");
    fflush(stdout);
    return true;
}

/**
 * @brief Initialize game engine systems
 * @description Uses unified engine initialization from engine_startup.c
 *              This replaces the old pointer-based allocation with the
 *              new g_game global struct system.
 * @return true on success, false on failure
 */
bool initializeGameEngine(void) {
    printf("[INIT] Initializing game engine...\n");

    // Initialize engine using unified system
    // This calls initializeGameData() which initializes the g_game global struct
    if (!initializeEngine()) {
        fprintf(stderr, "[ERROR] Failed to initialize game engine\n");
        return false;
    }
    printf("[INIT]   ✓ Game engine initialized (g_game struct ready)\n");

    // Initialize font systems from disc assets
    if (!initFont()) {
        fprintf(stderr, "[WARN] Small font (FONT8_8) loading failed\n");
    }
    if (!initGameFont()) {
        fprintf(stderr, "[WARN] Game font (d20le04) loading failed\n");
    }

    // Initialize input system
    initInput();

    // Initialize video player (playback triggered by boot state machine)
    initVideoPlayer();

    // Initialize sound bank system and load title/menu SFX bank
    if (initSoundBankSystem()) {
        loadSoundBank(1334, 12);  // Bank "start" → category 12 (ASM: func_001daca0(0))
    }

    printf("[INIT] Game engine ready\n");
    printf("[INIT] Entry point: processMenuController (menu_controller.c)\n");
    return true;
}

/*
 * Frame pacing (PC improvement over the PS2 loop):
 *   The PS2 game loop waits for two NTSC fields per iteration (func_001a8990 /
 *   func_00113098 poll the GS FIELD bit), so game logic runs at 29.97 Hz. Measured in
 *   PCSX2: vblank counter 60/s, game frame counter 30/s. The port keeps that tick
 *   rate for the simulation (timers, animations and the PCSX2 trace validation stay
 *   1:1) and renders independently at vsync or uncapped (REOF2_VSYNC=0).
 */
#define GAME_TICK_SECONDS (2.0 / 59.94)
#define MAX_TICKS_PER_FRAME 4

static LARGE_INTEGER s_perfFreq;
static LARGE_INTEGER s_lastTime;
static double s_tickAccumulator = 0.0;
static int s_timingInitialized = 0;
static unsigned s_tickCount = 0;
static unsigned s_renderCount = 0;
static double s_statTimer = 0.0;
static unsigned s_statTicks = 0;
static unsigned s_statRenders = 0;

/**
 * @brief One game tick (one PS2 frame): input, game state machines, menu controller.
 */
static void gameTick(void) {
    // Update input from keyboard/controller before game logic (edge detection is per tick)
    updateInput();

    // Sofdec movie player service (PS2: IPU streaming thread) before the frame entries poll it
    submainMovieTick();

    // Core game state update - drives all subsystems internally
    updateGameStateManager();

    // Validation: log watched state transitions (only when REOF2_TRACE is set)
    trace_frame();
    collisionDumpTick();
    s_tickCount++;
    s_statTicks++;
}

/* Draws what the demo overlay asked for on the last tick (src/overlays/demo): the DEMONSTRATION
 * caption, the blinking PRESS START line and the main-menu items. The PS2 draws textured sprites
 * from demo_com.tex, which is not loaded on Windows yet; the port draws the equivalent text at the
 * sprite positions from the overlay's own table, with the sprite colours. */
static void renderDemoOverlay(void) {
    static const char* const s_menuItems[6] = {
        "SINGLE PLAY", "NETWORK PLAY", "COLLECTION", "CHARACTER LOG", "OPTIONS", "ITEM 6"
    };
    DemoMenuWork* work = g_demoOv.work;
    int i;
    if (work == NULL) {
        return;
    }
    if (g_demoOv.captionVisible) {
        drawGameTextShadowEx("DEMONSTRATION", 20, 410, 1.0f, 1.0f, 1.0f, 0.1f, 0.1f, 0.5f);
    }
    if (g_demoOv.pressStartAlpha != 0) {
        float a = (float)g_demoOv.pressStartAlpha / 255.0f;
        int x = s_demoSpriteParam[13][0] & 0xffff;
        int y = (s_demoSpriteParam[13][0] >> 16) & 0xffff;
        drawGameTextShadowEx("PRESS START BUTTON", x, y, a, a, a, 0.1f * a, 0.1f * a, 0.5f * a);
    }
    if (work->mode == 2 && work->selectedItem == 0 && g_demoOv.subMenuVisible) {
        // SINGLE PLAY sub-menu: two items (choice 0 starts the character select, 1 the load screen)
        static const char* const s_singleItems[2] = { "NEW GAME", "LOAD GAME" };
        for (i = 0; i < 2; i++) {
            float c = (work->cursor == i) ? 1.0f : 0.33f;
            int x = (640 - (int)strlen(s_singleItems[i]) * 14) / 2;
            drawGameTextShadowEx(s_singleItems[i], x, 300 + i * 20, c, c, c, 0.1f, 0.1f, 0.5f);
        }
    }
    if (work->mode == 2 && work->selectedItem == 0 && work->state == 5 && work->menuChoice == 0 &&
        g_demoOv.select != NULL && g_demoOv.select->state >= 8) {
        drawGameTextShadowEx("CHARACTER SELECT (screens not ported yet)", 40, 410, 0.8f, 0.8f, 0.8f, 0.1f, 0.1f, 0.5f);
    }
    if (work->mode == 1 && work->state >= 3) {
        for (i = 4; i < 10; i++) {
            uint32_t c;
            float r, g, b;
            int x, y, w, tx;
            if (!work->spriteVisible[i] || i - 4 >= work->itemCount) {
                continue;
            }
            c = (uint32_t)work->spriteParam[i][2];
            r = (float)(c & 0xff) / 255.0f;
            g = (float)((c >> 8) & 0xff) / 255.0f;
            b = (float)((c >> 16) & 0xff) / 255.0f;
            x = work->spriteParam[i][0] & 0xffff;
            y = (work->spriteParam[i][0] >> 16) & 0xffff;
            w = work->spriteParam[i][1] & 0xffff;
            tx = x + (w - (int)strlen(s_menuItems[i - 4]) * 14) / 2;
            drawGameTextShadowEx(s_menuItems[i - 4], tx, y, r, g, b, 0.1f, 0.1f, 0.5f);
        }
    }
}

/**
 * @brief Render pass: draws the current state. Runs once per display frame, any rate.
 */
static void renderFrame(void) {
    opengl_clear(0.0f, 0.0f, 0.0f, 1.0f);

    // Fade overlays (was drawn inside updateRenderState on the tick)
    // Harness: room mesh view while game.bin is in a room (REOF2_ROOM_VIEW=1)
    renderDrawList();                 // the session draw callback's packets (src/graphics/mesh_render.c)
    renderRoomDebugView();

    if (getenv("REOF2_NO_OVERLAY") == NULL) {   /* harness switch */
        renderFadeOverlays();
    }

    // Movies (Sofdec on the PS2): submain's movie player starts and stops the stream on the tick;
    // the media player decodes frames at their own rate here.
    if (isVideoPlaying()) {
        if (updateVideo()) {
            renderVideoFrame();
        } else {
            stopVideoStream();
        }
    }
    updateAudioStream();

    renderDemoOverlay();

    // Options screen overlay
    if (isOptionsScreenActive()) {
        drawOptionsScreen();
    }

    // Optional Windows splash (REOF2_SPLASH=1)
    renderSplashText();

    // Present frame
    opengl_swap_buffers();
    s_renderCount++;
    s_statRenders++;
}

/**
 * @brief Main game loop - one display frame: run due game ticks, then render
 * @return true to continue, false to exit
 */
bool mainGameLoop(void) {
    // Process window events (ESC to quit)
    if (!opengl_process_events()) {
        return false;
    }

    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    if (!s_timingInitialized) {
        QueryPerformanceFrequency(&s_perfFreq);
        s_lastTime = now;
        s_timingInitialized = 1;
    }
    double elapsed = (double)(now.QuadPart - s_lastTime.QuadPart) / (double)s_perfFreq.QuadPart;
    s_lastTime = now;
    if (elapsed > 0.25) {
        elapsed = 0.25;   // window drag / debugger stall: do not replay a burst of ticks
    }
    s_tickAccumulator += elapsed;
    s_statTimer += elapsed;

    int ticks = 0;
    while (s_tickAccumulator >= GAME_TICK_SECONDS && ticks < MAX_TICKS_PER_FRAME) {
        gameTick();
        s_tickAccumulator -= GAME_TICK_SECONDS;
        ticks++;
    }
    if (ticks == MAX_TICKS_PER_FRAME) {
        s_tickAccumulator = 0.0;
    }

    renderFrame();

    if (s_statTimer >= 5.0) {
        printf("[LOOP] %.1f ticks/s, %.0f fps (tick %u)\n", s_statTicks / s_statTimer, s_statRenders / s_statTimer, s_tickCount);
        s_statTimer = 0.0;
        s_statTicks = 0;
        s_statRenders = 0;
    }
    return true;
}

/**
 * @brief Shutdown and cleanup all systems
 */
void shutdownSystems(void) {
    printf("[SHUTDOWN] Cleaning up systems...\n");

    // Shutdown sound, video, and font
    shutdownSoundBankSystem();
    shutdownVideoPlayer();
    shutdownGameFont();
    shutdownFont();

    // Shutdown game engine (uses unified system)
    shutdownEngine();
    printf("[SHUTDOWN]   ✓ Game engine shutdown (g_game freed)\n");

    // Shutdown texture system
    shutdownTextureSlotSystem();
    printf("[SHUTDOWN]   ✓ Texture system shutdown\n");

    // Shutdown OpenGL
    opengl_shutdown_gl();
    printf("[SHUTDOWN]   ✓ OpenGL context destroyed\n");

    // Destroy window
    opengl_destroy_window();
    printf("[SHUTDOWN]   ✓ Window destroyed\n");

    printf("[SHUTDOWN] All systems shutdown\n");
}

/**
 * @brief Windows application entry point
 *
 * Clean flow:
 * 1. Initialize OpenGL (window, context, textures)
 * 2. Initialize game engine (unified g_game struct via engine_startup.c)
 * 3. Run main menu loop
 * 4. Shutdown and cleanup (unified shutdown via engine_startup.c)
 *
 * Architecture:
 * - Uses g_game global struct (NOT g_gameData pointer)
 * - All PS2 memory addresses replaced with GameData fields
 * - No malloc/free for game data (static global)
 *
 * @return 0 on success, 1 on failure
 */
int main(int argc, char* argv[]) {
    (void)argc;
    (void)argv;

    printf("================================================\n");
    printf("  REOF2 - Windows Port\n");
    printf("  Resident Evil Outbreak File #2\n");
    printf("  PS2 to Windows OpenGL Port\n");
    printf("================================================\n\n");

    /* Validation aid: PCSX2 runs the EE FPU and VU0 with round-toward-zero; this makes the port truncate too. */
    if (getenv("REOF2_FPU_CHOP")) {
        fesetround(FE_TOWARDZERO);
    }
    printf("[DEBUG] Starting initialization...\n");
    fflush(stdout);

    // Step 1: Initialize OpenGL subsystems
    if (!initializeOpenGL()) {
        fprintf(stderr, "[ERROR] OpenGL initialization failed\n");
        fprintf(stderr, "[ERROR] Press Enter to exit...\n");
        getchar();
        return 1;
    }

    printf("[DEBUG] OpenGL initialized successfully\n");
    fflush(stdout);

    // Step 2: Initialize game engine
    if (!initializeGameEngine()) {
        fprintf(stderr, "[ERROR] Game engine initialization failed\n");
        fprintf(stderr, "[ERROR] Press Enter to exit...\n");
        getchar();
        shutdownSystems();
        return 1;
    }

    printf("[DEBUG] Game engine initialized successfully\n");
    fflush(stdout);

    // Step 3: Initialize menu controller context
    printf("[INIT] Menu context initialized (state=0)\n");
    fflush(stdout);

    // Step 4: Main menu loop
    printf("\n================================================\n");
    printf("ENTERING MAIN MENU\n");
    printf("Press ESC to exit\n");
    printf("================================================\n\n");

    g_isRunning = true;
    int frameCount = 0;
    trace_init();

    // Register game loop for continuous updates during window drag/resize
    opengl_set_game_loop(mainGameLoop);

    // Vertical sync on by default (render rate = display refresh); REOF2_VSYNC=0 uncaps.
    {
        const char* vs = getenv("REOF2_VSYNC");
        bool vsync = !(vs && vs[0] == '0');
        if (!opengl_set_vsync(vsync)) {
            printf("[LOOP] swap interval control not available\n");
        } else {
            printf("[LOOP] vsync %s, game tick %.2f Hz\n", vsync ? "on" : "off", 1.0 / GAME_TICK_SECONDS);
        }
    }

    while (g_isRunning) {
        if (!mainGameLoop()) {
            g_isRunning = false;
        }
    }
    frameCount = (int)s_tickCount;

    trace_shutdown();

    // Step 5: Cleanup
    printf("\n================================================\n");
    printf("MAIN MENU ENDED\n");
    printf("Total frames: %d\n", frameCount);
    printf("================================================\n\n");

    shutdownSystems();

    printf("================================================\n");
    printf("Exit Status: SUCCESS\n");
    printf("Press Enter to exit...\n");
    printf("================================================\n");
    getchar();

    return 0;
}
