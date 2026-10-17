#include "game_frame_callback.h"
#include "game_data.h"
#include <stdio.h>
#include "game_state_manager.h"
#include "../graphics/render_state_manager.h"

// Draw callbacks registered during boot (not yet ported; stubs in src/stubs.c)
extern void func_001bbfb0(void);         // boot text/logo draw callback
extern void func_001bae50(void);         // boot draw callback
extern void func_001c1f70(void);         // error-message draw callback (state 11)
extern void func_001bc740(void);         // entry 0 destructor (-> func_001d9130)

// Subfunctions called by init (func_001bbed0)
#include "../io/resource_loader.h"

// Subfunctions called by boot state machine (func_001bc2a0)
#include "entity_check.h"
#include "entity_ready_check.h"
#include "boot_load_wait.h"
#include "install_check.h"
#include "boot_init.h"
#include "../system/usb_keyboard.h"
#include "../io/memcard.h"
#include "menu_controller.h"
#include "game_state_flags.h"
#include "../graphics/fade_control.h"
#include "../core/utility/array.h"
#include "resource_queue.h"
// func_001b0ce0 ported as isEntityDataReady() in entity_ready_check.c

// Fade configuration table — 16 bytes per entry, extracted from ROM at 0x0021cb70
typedef struct {
    uint8_t pad0;
    uint8_t colorIndex;
    uint8_t pad2[10];
    uint8_t startAlpha;
    uint8_t targetAlpha;
    int16_t duration;
} FadeConfig;

// Fade configuration table, verbatim from the ELF at 0x21cb70 (16 bytes per mode, modes 1-8).
static const FadeConfig s_fadeConfigTable[] = {
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0x00, 0xA0, 1000 },  // mode 1
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0xA0, 0xFF, 200 },   // mode 2
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0x00, 0xFF, 32 },    // mode 3
    { 0x00, 0x01, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0xFF, 0x00, 8 },     // mode 4 (white)
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0x00, 0xFF, 64 },    // mode 5
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0xFF, 0x00, 32 },    // mode 6
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0x00, 0xFF, 16 },    // mode 7: fade to opaque
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0xFF, 0x00, 16 },    // mode 8: fade to clear
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0x00, 0xFF, 8 },     // mode 9: fade to opaque, 8 frames
    { 0x00, 0x00, {0x04,0x05,0x00,0x00,0x00,0x00,0x80,0x02,0xE0,0x01}, 0xFF, 0x00, 8 },     // mode 10: fade to clear, 8 frames
};

#define FADE_CONFIG_COUNT 10

// Color table for fade overlay (indexed by colorIndex in FadeConfig)
// Fade colour table at gp-0x7cb0 (0x249440); only the low 24 bits are used.
static const uint32_t s_fadeColorTable[] = {
    0xff000000,  // 0
    0xffffffff,  // 1
    0x02000000,  // 2
    0x000000ff,  // 3
};

/**
 * @category graphics/fade
 * @status complete
 * @original func_001bb9e0
 * @address 0x001bb9e0
 * @description Triggers a fade transition by configuring fadeBuffer2.
 *
 * Original ASM:
 *   sh a0, fadeBuffer2+4           ; store mode as active flag
 *   t0 = configTable + (a0-1)*16   ; look up config
 *   sw t0, fadeBuffer2+0x14        ; store config pointer
 *   a3 = config[0xc] (startAlpha), a0 = config[0xd] (targetAlpha)
 *   if target < start: dir=1, step=start-target
 *   else: dir=2, step=target-start
 *   step = step / duration
 *   if dir==1: step = -step
 *   color = (startAlpha << 24) | colorTable[config[1]]
 *
 * @param mode Fade mode (1-8)
 * @windows_compatibility high
 * @author caprado
 */
void triggerFade(int32_t mode) {
    uint8_t* buf = g_game.fadeBuffer2;
    const FadeConfig* config;
    uint8_t startAlpha, targetAlpha;
    int16_t direction, step, duration;
    uint32_t color;

    if (mode < 1 || mode > FADE_CONFIG_COUNT) {
        return;
    }

    *(int16_t*)(buf + 4) = (int16_t)mode;

    config = &s_fadeConfigTable[mode - 1];
    *(const FadeConfig**)(buf + 0x14) = config;

    startAlpha = config->startAlpha;
    targetAlpha = config->targetAlpha;
    duration = config->duration;

    if (targetAlpha < startAlpha) {
        direction = 1;
        step = (int16_t)(startAlpha - targetAlpha);
    } else {
        direction = 2;
        step = (int16_t)(targetAlpha - startAlpha);
    }

    *(int16_t*)(buf + 6) = direction;
    *(int16_t*)(buf + 0x12) = duration;

    step = step / duration;     // ASM 0x1bba54: div; the table has no zero duration

    if (direction == 1) {
        step = -step;
    }

    *(int16_t*)(buf + 0x10) = step;

    color = ((uint32_t)startAlpha << 24) | (s_fadeColorTable[config->colorIndex] & 0x00ffffff);
    *(uint32_t*)(buf + 0x0c) = color;
}

/**
 * @category game/state
 * @status complete
 * @original func_001bbed0
 * @address 0x001bbed0
 * @description One-time init for game frame callback.
 *
 * Original ASM:
 *   entry[8]++ ; FE_SUBSTATE(entryPtr) = 0
 *   jal 0x1a8e70 (a0=0 delay slot)
 *   jal 0x1b7890(entry, 0x1bc740) — store sub-callback at entry+0x14
 *   jal 0x1bef00 ; jal 0x1b3830 ; jal 0x1dac50
 *   gp-0x6350 = 1
 *   jal 0x1aefd0(0x14, 0xff000000)
 *
 * @param entry Frame entry table pointer
 * @windows_compatibility high
 * @author caprado
 */
// Forward declaration of FrameEntry from game_state_manager.c
// These fields match the struct layout
#define FE_STATE(e)      (((uint8_t*)(e))[8])
#define FE_SUBSTATE(e)   (((uint8_t*)(e))[9])
#define FE_COUNTER(e)    (((uint8_t*)(e))[10])

static void initGameFrame(void* entry) {
    FE_STATE(entry) = FE_STATE(entry) + 1;
    FE_SUBSTATE(entry) = 0;
    loadResourceSlot(0);

    // Original: func_001b7890(0, 0x1bc740) stores the destructor at entry+0x14
    setFrameEntryDestructor(0, (uintptr_t)func_001bc740);

    initMemoryCardSystem();
    loadTextFont();
    g_game.entityCount = 1;                       // 0x1bbf10 sb -0x6350($gp)
    loadCommonSoundBank();

    applyRenderState(0x14, 0xff000000u);   // ASM 0x1bbf1c: a0 = 0x14, a1 = 0xff000000
}

/**
 * @category game/state
 * @status complete
 * @original func_001bc2a0
 * @address 0x001bc2a0
 * @description Boot sequence state machine. 12 states dispatched via jump table.
 *              Direct translation from ASM — all subfunctions kept as extern calls.
 *
 * Entry data layout:
 *   FE_SUBSTATE(entryPtr)  = sub-state (0-11)
 *   FE_COUNTER(entryPtr) = timer/counter byte
 *   s0 = entry pointer (saved register)
 *
 * Post-switch: if subState >= 7 && subState < 10, calls func_001bc1b0
 *
 * @param entry Frame entry table pointer
 * @windows_compatibility high
 * @author caprado
 */
static void bootStateMachine(void* entryPtr) {
    uint8_t subState = FE_SUBSTATE(entryPtr);
    int32_t result;
    uint8_t timer;

    if (subState >= 12) {
        goto post_switch;
    }

    switch (subState) {
        case 0: {
            // 0x1bc2d8: jal 0x1b0720
            result = checkEntityLoadStatus();
            // Result in a0 after register shuffle (dc32 lines are register moves)
            // if result == -1, return (wait)
            if (result == -1) {
                goto post_switch;
            }
            // if result == -2, error → set subState=11, call func_001af280(0x1c1f70)
            if (result == -2) {
                FE_SUBSTATE(entryPtr) = 0xb;
                FE_COUNTER(entryPtr) = 0;
                addToPointerArray(func_001c1f70);
                subState = FE_SUBSTATE(entryPtr);
                goto post_switch_with_substate;
            }
            // Success: register frame entry and advance
            // jal 0x1b76c0(0x1b9e60, 0xe) — initializeFrameEntry with callback
            initializeFrameEntry((uintptr_t)processMenuController, 0xe);
            FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
            // jal 0x1bbf40, jal 0x1bbf70
            initBootGraphics();
            clearSystemStateFlags();
            // jal 0x1af280(0x1bbfb0), jal 0x1af280(0x1bae50)
            addToPointerArray(func_001bbfb0);
            addToPointerArray(func_001bae50);
            goto post_switch;
        }

        case 1:
            // 0x1bc364: jal 0x1bc750
            result = waitForBootLoad(entryPtr);
            if (result != 0) {
                goto post_switch;
            }
            // Load done: advance subState, counter=0x14 (20 frames), triggerFade(8), systemState=4
            // ASM 0x1bc378: addiu $v0, $zero, 0x14 ; 0x1bc38c: sb $v0, 0xa($s0)
            FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
            FE_COUNTER(entryPtr) = 0x14;
            triggerFade(8);
            g_game.systemState = 4;
            goto post_switch;

        case 2:
            // 0x1bc3a0: countdown timer
            timer = FE_COUNTER(entryPtr);
            if (timer != 0) {
                FE_COUNTER(entryPtr) = timer - 1;
                goto post_switch;
            }
            // Timer done: jal 0x1c2a50, set subState=3
            setupMemoryCardContext(0, 0);   // ASM 0x1bc3b8: a0 = 0, a1 = 0 (0x1bc3a8 / 0x1bc3bc)
            FE_SUBSTATE(entryPtr) = 3;
            goto post_switch;

        case 3:
            // 0x1bc3cc: jal 0x1c2e20
            result = updateMemoryCardCheck();
            if (result != 0) {
                goto post_switch;
            }
            // Done: counter=0x14 (20 frames), triggerFade(7), advance subState
            // ASM 0x1bc3dc: addiu $v0, $zero, 0x14 ; 0x1bc3e8: sb $v0, 0xa($s0)
            FE_COUNTER(entryPtr) = 0x14;
            triggerFade(7);
            FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
            goto post_switch;

        case 4:
            // 0x1bc3fc: countdown timer
            timer = FE_COUNTER(entryPtr);
            if (timer != 0) {
                FE_COUNTER(entryPtr) = timer - 1;
                goto post_switch;
            }
            // Timer done: advance subState (a2+1 where a2=subState)
            FE_SUBSTATE(entryPtr) = subState + 1;
            goto post_switch;

        case 5:
            // 0x1bc420: jal 0x1bc1a0
            startInstallCheck();
            // ASM 0x1bc428: sw $zero, -0x6330($gp)  -> installResult = 0
            //     0x1bc440: subState++ ; 0x1bc444: triggerFade(8) ; 0x1bc448: systemState = 3
            g_game.installResult = 0;
            FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
            triggerFade(8);
            g_game.systemState = 3;
            goto post_switch;

        case 6:
            // 0x1bc454: jal 0x1dbdc0
            result = updateUsbKeyboardInit();
            if (result == 0) {
                FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
            }
            // ASM 0x1bc470: jal triggerFade(8) ; 0x1bc478: addiu $v1, $zero, 0x80 ; sb $v1, 0xa($s0)
            // 128 frames = each company logo is shown for ~2 seconds
            triggerFade(8);
            FE_COUNTER(entryPtr) = 0x80;
            goto post_switch;

        case 7:
            // 0x1bc484: countdown — PS2 display transition timer
            timer = FE_COUNTER(entryPtr);
            timer = timer - 1;
            FE_COUNTER(entryPtr) = timer;
            timer = timer & 0xff;
            if (timer == 0) {
                // ASM 0x1bc4bc: subState++, counter=0x80, triggerFade(8), systemState=1
                FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
                FE_COUNTER(entryPtr) = 0x80;
                triggerFade(8);
                g_game.systemState = 1;
                goto post_switch;
            }
            // ASM 0x1bc49c-0x1bc4ac: 20 frames before the logo ends, start fading out
            if (timer == 0x14) {
                triggerFade(7);
            }
            goto post_switch;

        case 8:
            timer = FE_COUNTER(entryPtr);
            timer = timer - 1;
            FE_COUNTER(entryPtr) = timer;
            timer = timer & 0xff;
            if (timer == 0) {
                // ASM 0x1bc520: subState++, counter=0x80, triggerFade(8), systemState=2
                FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
                FE_COUNTER(entryPtr) = 0x80;
                triggerFade(8);
                g_game.systemState = 2;
                goto post_switch;
            }
            // ASM 0x1bc500-0x1bc510: fade out 20 frames before the end
            if (timer == 0x14) {
                triggerFade(7);
            }
            goto post_switch;

        case 9:
            timer = FE_COUNTER(entryPtr);
            timer = timer - 1;
            FE_COUNTER(entryPtr) = timer;
            timer = timer & 0xff;
            if (timer == 0) {
                // ASM 0x1bc584: subState++, systemState=0
                FE_SUBSTATE(entryPtr) = FE_SUBSTATE(entryPtr) + 1;
                g_game.systemState = 0;
                goto post_switch;
            }
            // ASM 0x1bc564-0x1bc574: fade out 20 frames before the end
            if (timer == 0x14) {
                triggerFade(7);
            }
            goto post_switch;

        case 10:
            // 0x1bc59c: check gp-0x6330 (install check result)
            if (g_game.installResult == 0) {
                // No result yet: run the install check, return (skip post-switch)
                updateInstallCheck();
                return;
            }
            // Result in: full cleanup and logo load
            removeFromPointerArray(func_001bbfb0);
            removeFromPointerArray(func_001bae50);
            initializeGameStateFlags();
            resetFadeState();
            loadCompanyLogos();
            destroyFrameEntry(0);        // ASM 0x1bc5e8: jal 0x1b7790 with a0 = 0
            goto post_switch;

        case 11:
            // 0x1bc5f4: error/check state
            timer = FE_COUNTER(entryPtr);
            if (timer == 0) {
                result = isEntityDataReady();
                if (result == 0) {
                    goto post_switch;
                }
                FE_COUNTER(entryPtr) = 1;
                goto post_switch;
            }
            // timer != 0: check controller input (0x3136e0 & 0x20)
            // Original: lw $v0, 0x36e0($at); andi $v0, 0x20
            if (g_game.padBlock[0].pressed & 0x20) {
                // Button pressed: reset to state 1, re-init
                initializeFrameEntry((uintptr_t)processMenuController, 0xe);
                FE_SUBSTATE(entryPtr) = 1;
                FE_COUNTER(entryPtr) = 0;
                clearSystemStateFlags();
                initBootGraphics();
                removeFromPointerArray(func_001c1f70);
                addToPointerArray(func_001bbfb0);
                addToPointerArray(func_001bae50);
                goto post_switch;
            }
            // No button: check func_001b0ce0
            result = isEntityDataReady();
            if (result == 0) {
                FE_COUNTER(entryPtr) = 0;
            }
            goto post_switch;
    }

post_switch:
    subState = FE_SUBSTATE(entryPtr);
post_switch_with_substate:
    // Post-processing: if subState >= 7 && subState < 10, call func_001bc1b0
    if (subState >= 7 && subState < 10) {
        updateInstallCheck();
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001bbe80
 * @address 0x001bbe80
 * @description Main game frame callback. Dispatches state 0 (init) and state 1
 *              (boot state machine via func_001bc190 → 0x1bc6c0 → 0x1bc2a0).
 *
 * Original ASM:
 *   lbu $a1, 8($a0)
 *   beq $a1, 1 → jal 0x1bc190
 *   beqz $a1 → jal 0x1bbed0
 *   else → return
 *
 * @param entry Frame entry pointer
 * @windows_compatibility high
 * @author caprado
 */
void gameFrameCallback(void* entry) {
    uint8_t state;
    if (entry == NULL) return;
    state = FE_STATE(entry);

    switch (state) {
        case 0:
            initGameFrame(entry);
            break;

        case 1:
            bootStateMachine(entry);
            break;

        default:
            break;
    }
}
