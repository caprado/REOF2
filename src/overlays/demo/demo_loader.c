#include "demo_loader.h"
#include "../../utility/float_trig.h"
#include "demo_stubs.h"
#include "../submain/submain_movie.h"
#include "../../game/game_data.h"
#include "../../game/game_frame_callback.h"      // triggerFade
#include "../../game/frame_update.h"             // beginRenderFrame
#include "../../graphics/fade_control.h"         // resetFadeState
#include "../../graphics/render_state_manager.h" // applyRenderState
#include "../../audio/adx_stream.h"
#include "../../audio/sound_bank.h"              // playSoundEffect
#include "../../core/utility/array.h"            // addToPointerArray / removeFromPointerArray
#include "../../system/debug_flags.h"
#include <math.h>
#include <string.h>

/* ELF functions not ported yet (stubs in src/stubs.c) */
extern int32_t func_001d3cb0(int32_t slot);                  // texture slot handle lookup
extern void    func_0019d440(int32_t a0, int32_t* handle);   // texture bind for the sprite path
extern void    func_001aea70(int32_t a0, int32_t a1);        // render state pair
extern void    func_001ab230(const int32_t* spriteDef);      // sprite packet

/* 0x568ab0 / 0x568ac4: the two "DEMONSTRATION" caption sprites. */
static const int32_t s_captionSprite0[5] = { 0x001801e0, 0x0038008c, -1, 0x00000000, 0x00380080 };
static const int32_t s_captionSprite1[5] = { 0x01980010, 0x0018008c, -1, 0x00380000, 0x00500080 };

/**
 * @category game/ui
 * @status complete
 * @original func_00543350
 * @address 0x00543350
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Mode 0 dispatch on work->state: 0 opening movie, 1 title movie, 2 attract demo,
 *              3 logo screen.
 * @windows_compatibility high
 * @author caprado
 */
void updateMovieSequences(DemoMenuWork* work) {
    switch (work->state) {
        case 0: updateOpeningSequence(work); break;    // 0x54338c jal 0x54fe60
        case 1: updateTitleSequence(work); break;      // 0x54339c jal 0x54f750
        case 2: updateDemoSequence(work); break;       // 0x5433ac jal 0x54fb00
        case 3: updateLogoSequence(work); break;       // 0x5433bc jal 0x54f650
        default: break;
    }
}

/* ------------------------------------------------------------------ sequence setters */

/**
 * @category game/ui
 * @status complete
 * @original func_0054f230
 * @address 0x0054f230
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Selects the opening sequence: state 0, step 0, +3 = 0, timers 0, blink phase 0.
 * @windows_compatibility high
 * @author caprado
 */
void setSequenceOpening(DemoMenuWork* work) {
    work->state = 0;
    work->step = 0;
    work->pad03 = 0;
    work->timer = 0;
    work->timer0a = 0;
    work->blinkPhase = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f1e0
 * @address 0x0054f1e0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Selects the title movie sequence: state 1, step 0, +3 = 0, timers 0, blink phase
 *              0, skip request cleared.
 * @windows_compatibility high
 * @author caprado
 */
void setSequenceTitle(DemoMenuWork* work) {
    work->state = 1;
    work->step = 0;
    work->pad03 = 0;
    work->timer = 0;
    work->timer0a = 0;
    work->blinkPhase = 0;
    work->skipRequested = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f210
 * @address 0x0054f210
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Selects the attract demo sequence: state 2, step 0, +3 = 0, timers 0, blink phase 0.
 * @windows_compatibility high
 * @author caprado
 */
void setSequenceDemo(DemoMenuWork* work) {
    work->state = 2;
    work->step = 0;
    work->pad03 = 0;
    work->timer = 0;
    work->timer0a = 0;
    work->blinkPhase = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f1c0
 * @address 0x0054f1c0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Selects the logo sequence: state 3, step 0, +3 = 0, timers 0, blink phase 0.
 * @windows_compatibility high
 * @author caprado
 */
void setSequenceLogo(DemoMenuWork* work) {
    work->state = 3;
    work->step = 0;
    work->pad03 = 0;
    work->timer = 0;
    work->timer0a = 0;
    work->blinkPhase = 0;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f270
 * @address 0x0054f270
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Leaves the movie sequences for the title menu: mode 1, state 0, step 0, +3 = 0,
 *              timers 0, blink phase 0, skip request cleared.
 * @windows_compatibility high
 * @author caprado
 */
void enterTitleMenuMode(DemoMenuWork* work) {
    work->mode = 1;
    work->state = 0;
    work->step = 0;
    work->pad03 = 0;
    work->timer = 0;
    work->timer0a = 0;
    work->blinkPhase = 0;
    work->skipRequested = 0;
}

/* ------------------------------------------------------------------ small helpers */

/**
 * @category game/ui
 * @status complete
 * @original func_0054f250
 * @address 0x0054f250
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description START (bit 0x8000 of this frame's presses) requests a skip: sets skipRequested = 1
 *              and returns 1, else 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t requestSkipOnStart(DemoMenuWork* work) {
    if ((work->padPressed & 0x8000) == 0) {
        return 0;
    }
    work->skipRequested = 1;
    return 1;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054fa50
 * @address 0x0054fa50
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Stops the movie player and arms a 10-frame wait (1 frame with the movie debug
 *              feature on, which skips the stop).
 * @windows_compatibility high
 * @author caprado
 */
void stopMovieAndWait(DemoMenuWork* work) {
    if (isDebugFeatureEnabled(0xe) != 0) {
        work->timer = 1;
        return;
    }
    stopMovie();                                               // 0x54fa70 jal 0x34d560
    work->timer = 0xa;
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054faa0
 * @address 0x0054faa0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Starts the title movies unless the movie debug feature is on.
 * @windows_compatibility high
 * @author caprado
 */
void startTitleMovieIfRetail(void) {
    if (isDebugFeatureEnabled(0xe) == 0) {
        startTitleMovies();                                    // 0x54fab8 jal 0x34e0c0
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054fad0
 * @address 0x0054fad0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Starts the looping menu background movie unless the movie debug feature is on.
 * @windows_compatibility high
 * @author caprado
 */
void startTitleLoopMovieIfRetail(void) {
    if (isDebugFeatureEnabled(0xe) == 0) {
        startTitleLoopMovie();                                 // 0x54fae8 jal 0x34e220
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f2a0
 * @address 0x0054f2a0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Draws the blinking "PRESS START BUTTON" sprite (table row 13): advances the phase
 *              by 0x300 (mod 0x8000), alpha = 255 * sin(2 pi * phase / 32768) converted to an
 *              integer and placed in the colour's top byte (negative values wrap), colour low
 *              bytes white. The VU0 sine (0x191f40 -> 0x18f190) is replaced by sinf.
 * @windows_compatibility high
 * @author caprado
 */
void drawPressStartText(DemoMenuWork* work) {
    int32_t params[5];
    uint32_t phase;
    float scaled;
    int32_t alpha;
    uint32_t color;

    work->blinkPhase = (work->blinkPhase + 0x300) & 0x7fff;        // 0x54f2b0..0x54f2b8
    phase = (uint16_t)work->blinkPhase;                            // 0x54f2bc lhu 0x60
    scaled = 255.0f * computeSine(6.2831855f * (float)phase / 65536.0f);   // gp-0x7f3c = 2 pi, 0x47800000 = 65536.0f, 0x437f0000 = 255.0f; 0x54f310 jal 0x191f40
    if (scaled >= 2147483648.0f) {                                 // 0x54f330: float -> unsigned conversion idiom
        alpha = (int32_t)((int64_t)(scaled - 2147483648.0f) | 0x80000000);
    } else {
        alpha = (int32_t)scaled;                                   // 0x54f33c cvt.w.s (truncates toward zero)
    }
    color = ((uint32_t)alpha << 24) | 0x00ffffff;                  // 0x54f348 / 0x54f378
    memcpy(params, s_demoSpriteParam[13], 20);                     // 0x54f398 loop from 0x568a74
    params[2] = (int32_t)color;                                    // 0x54f3b4 sw a3, 0x28(sp)
    g_demoOv.pressStartAlpha = (uint8_t)(color >> 24);             // Windows render request
    demo_func_005500e0(work->texture[s_demoSpriteTextureIndex[13]], params);   // 0x54f3b8
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f3d0
 * @address 0x0054f3d0
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Draw-callback registered while an attract demo plays: when texture slot 0xb is
 *              resident, sets up the sprite render state (0x1ae8d0, states 0xd/0x5f/0x60/0x63/0x6c,
 *              bind, state 4, 0x1aea70(4, 5)) and draws the two "DEMONSTRATION" caption sprites.
 * @windows_compatibility high
 * @author caprado
 */
void drawDemonstrationCaption(void) {
    int32_t handle = func_001d3cb0(0xb);                       // 0x54f3d8
    if (handle == 0) {
        return;
    }
    beginRenderFrame();                                        // 0x54f3f0 jal 0x1ae8d0
    applyRenderState(0xd, 0);
    applyRenderState(0x5f, 5);
    applyRenderState(0x60, 0);
    applyRenderState(0x63, 0);
    applyRenderState(0x6c, 0);
    func_0019d440(1, &handle);                                 // 0x54f438
    applyRenderState(4, (uint32_t)handle);
    func_001aea70(4, 5);
    func_001ab230(s_captionSprite0);                           // 0x54f45c (0x568ab0)
    func_001ab230(s_captionSprite1);                           // 0x54f468 (0x568ac4)
    g_demoOv.captionVisible = 1;                               // Windows render request
}

/**
 * @category game/ui
 * @status complete
 * @original func_00550c10
 * @address 0x00550c10
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Empty draw callback ("jr $ra"); the title sequence removes it from the
 *              draw-callback list when it leaves for the attract demo.
 * @windows_compatibility high
 * @author caprado
 */
void demoEmptyDrawCallback(void) {
}

/* ------------------------------------------------------------------ sequences */

/**
 * @category game/ui
 * @status complete
 * @original func_0054fe60
 * @address 0x0054fe60
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Opening movie sequence (jump table 0x56c130, work->step): 0 start PS2opening.sfd
 *              and prepare demo/opening.adx, 150-frame start window, fade 8; 1 hold the fade until
 *              the movie reports status 2 (or the window ends), then start the audio and arm 6210
 *              frames; 2 play (START sets the skip request: fade out with a 20-frame audio fade
 *              -> step 4); 3 wait for the player to stop, stop audio, reset fade -> title
 *              sequence; 4/5 skip path: stop everything, 2-frame wait -> title sequence.
 * @windows_compatibility high
 * @author caprado
 */
void updateOpeningSequence(DemoMenuWork* work) {
    if ((uint8_t)work->step >= 6) {
        return;
    }
    switch (work->step) {
        case 0:                                                           // 0x54fe98
            work->step = (int8_t)(work->step + 1);
            if (isDebugFeatureEnabled(0xe) != 0) {
                work->timer = 1;
            } else {
                work->timer = 0x96;
                startOpeningMovie();                                      // 0x54fec0 jal 0x34e310
                openAdxStream(0, 0, "demo/opening.adx", 0);               // 0x54fed8 jal 0x1ae1b0 (0x56c110)
            }
            triggerFade(8);
            return;
        case 1:                                                           // 0x54fef0
            work->timer = (int16_t)(work->timer - 1);
            if (isDebugFeatureEnabled(0xe) == 0) {
                if (getMovieStatus() != 2 && work->timer > 0) {           // 0x54ff30 / 0x54ff44
                    triggerFade(8);
                    return;
                }
                playAdxStream(0);                                         // 0x54ff50 jal 0x1ae380
                work->timer = 0x1842;
                work->step = (int8_t)(work->step + 1);
                triggerFade(8);
                return;
            }
            if (work->timer > 0) {                                        // 0x54ff10
                triggerFade(8);
                return;
            }
            work->timer = 0x3c0;
            work->step = (int8_t)(work->step + 1);
            triggerFade(8);
            return;
        case 2:                                                           // 0x54ff80
            if (work->skipRequested != 0) {
                if (work->timer >= 0x15) {
                    work->timer = 0x14;
                    fadeAdxStreamVolume(0, 0, 0x14);                      // 0x54ffa8 jal 0x1addd0
                    triggerFade(7);
                } else if (work->timer < 2) {
                    work->timer = 1;
                }
                work->step = 4;                                           // 0x54ffd4
                return;
            }
            if (work->timer >= 2 && requestSkipOnStart(work) != 0) {      // 0x54ffe8 jal 0x54f250
                return;
            }
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer != 0) {
                return;
            }
            stopMovieAndWait(work);                                       // 0x550010 jal 0x54fa50
            work->step = (int8_t)(work->step + 1);
            return;
        case 3:                                                           // 0x550028
            if (isMoviePlaying() != 0) {                                  // jal 0x34da30
                return;
            }
            stopAllAdxStreams();                                          // 0x550038 jal 0x1adbe0
            resetFadeState();                                             // 0x550040 jal 0x1bbab0
            setSequenceTitle(work);                                       // 0x550048 jal 0x54f1e0
            return;
        case 4:                                                           // 0x550058
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            stopAllAdxStreams();
            stopMovieAndWait(work);
            work->timer = 2;
            work->step = (int8_t)(work->step + 1);
            return;
        case 5:                                                           // 0x55009c
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            resetFadeState();
            setSequenceTitle(work);
            return;
        default:
            return;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f750
 * @address 0x0054f750
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Title movie sequence (jump table 0x56c090, 7 steps): 0 start the title movies and
 *              prepare demo/file2_010.adx, 150-frame start window; 1 hold the fade until status 2,
 *              start the audio, 20 frames; 2 wait, arm 960 idle frames; 3 PRESS START screen:
 *              the button-sequence detector shortens the wait to 160, a skip request plays sound 0
 *              and goes to step 5, otherwise count down (20 frames before the end fade out) and
 *              draw the blinking text; at 0 stop the movie, close the audio -> step 4 (attract
 *              demo); 5/6 skip path: stop audio and movie, 10 frames -> title menu mode.
 * @windows_compatibility high
 * @author caprado
 */
void updateTitleSequence(DemoMenuWork* work) {
    if ((uint8_t)work->step >= 7) {
        return;
    }
    switch (work->step) {
        case 0:                                                           // 0x54f788
            startTitleMovieIfRetail();                                    // jal 0x54faa0
            openAdxStream(0, 0, "demo/file2_010.adx", 0);                 // 0x54f7a0 (0x56c070)
            work->timer = 0x96;
            work->step = (int8_t)(work->step + 1);
            return;
        case 1:                                                           // 0x54f7c0
            work->timer = (int16_t)(work->timer - 1);
            if (isDebugFeatureEnabled(0xe) == 0) {
                if (getMovieStatus() != 2 && work->timer > 0) {
                    triggerFade(8);
                    return;
                }
                playAdxStream(0);                                         // 0x54f820
                work->timer = 0x14;
                work->step = (int8_t)(work->step + 1);
                triggerFade(8);
                return;
            }
            if (work->timer > 0) {
                triggerFade(8);
                return;
            }
            work->timer = 0x14;
            work->step = (int8_t)(work->step + 1);
            triggerFade(8);
            return;
        case 2:                                                           // 0x54f850
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer != 0) {
                return;
            }
            work->timer = 0x3c0;
            work->step = (int8_t)(work->step + 1);
            return;
        case 3:                                                           // 0x54f880
            if (demo_func_00550ad0(work) != 0) {
                work->timer = 0xa0;
            }
            if (work->skipRequested != 0) {
                if (work->timer >= 0x15) {
                    work->timer = 0x14;
                    fadeAdxStreamVolume(0, 0, 0x14);
                    triggerFade(7);
                } else if (work->timer < 2) {
                    work->timer = 1;
                }
                playSoundEffect(12, 0);                                   // 0x54f8e8 jal 0x1b8000 (a0 = 0)
                work->step = 5;
                return;
            }
            if (work->timer >= 2 && requestSkipOnStart(work) != 0) {      // 0x54f90c
                drawPressStartText(work);                                 // 0x54f97c
                return;
            }
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                if (work->timer == 0x14) {                                // 0x54f958
                    fadeAdxStreamVolume(0, 0, 0x14);
                    triggerFade(7);
                }
                drawPressStartText(work);
                return;
            }
            stopMovieAndWait(work);                                       // 0x54f938
            closeAdxStream(0);                                            // 0x54f940 jal 0x1adb80
            work->step = (int8_t)(work->step + 1);
            drawPressStartText(work);
            return;
        case 4:                                                           // 0x54f98c
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            resetFadeState();
            setSequenceDemo(work);                                        // 0x54f9b0 jal 0x54f210
            removeFromPointerArray(demoEmptyDrawCallback);                // 0x54f9bc jal 0x1af2f0 (0x550c10)
            return;
        case 5:                                                           // 0x54f9cc
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            stopAllAdxStreams();
            stopMovieAndWait(work);
            work->timer = 0xa;
            work->step = (int8_t)(work->step + 1);
            return;
        case 6:                                                           // 0x54fa10
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            resetFadeState();
            enterTitleMenuMode(work);                                     // 0x54fa34 jal 0x54f270
            return;
        default:
            return;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054fb00
 * @address 0x0054fb00
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Attract demo sequence (jump table 0x56c0f0, 6 steps): 0 start PS2demo01/02.sfd
 *              with its ADX and toggle demoIndex, 150-frame window; 1 wait for status 2, arm 841
 *              (demo 1) or 688 (demo 2) frames, start the audio, register the caption draw
 *              callback; 2 play with skip handling (20-frame fade out at the end); 3 wait, drop the
 *              caption -> title sequence (after demo 2 the logo sequence instead); 4/5 skip path.
 * @windows_compatibility high
 * @author caprado
 */
void updateDemoSequence(DemoMenuWork* work) {
    if ((uint8_t)work->step >= 6) {
        return;
    }
    switch (work->step) {
        case 0:                                                           // 0x54fb38
            work->step = (int8_t)(work->step + 1);
            if (isDebugFeatureEnabled(0xe) != 0) {
                work->timer = 1;
            } else {
                work->timer = 0x96;
                startDemoMovie(work->demoIndex);                          // 0x54fb64 jal 0x34e3e0
                if (work->demoIndex == 0) {
                    openAdxStream(0, 0, "demo/file2demo01.adx", 0);       // 0x56c0b0
                } else {
                    openAdxStream(0, 0, "demo/file2demo02.adx", 0);       // 0x56c0d0
                }
            }
            work->demoIndex = work->demoIndex ^ 1;                        // 0x54fbb4
            triggerFade(8);
            return;
        case 1:                                                           // 0x54fbc8
            work->timer = (int16_t)(work->timer - 1);
            if (isDebugFeatureEnabled(0xe) == 0) {
                if (getMovieStatus() != 2 && work->timer > 0) {
                    triggerFade(8);
                    return;
                }
                work->timer = (work->demoIndex == 1) ? 0x349 : 0x2b0;     // 0x54fc28
                playAdxStream(0);                                         // 0x54fc48
                addToPointerArray(drawDemonstrationCaption);              // 0x54fc54 jal 0x1af280 (0x54f3d0)
                work->step = (int8_t)(work->step + 1);
                triggerFade(8);
                return;
            }
            if (work->timer > 0) {
                triggerFade(8);
                return;
            }
            work->timer = 0x3c0;
            work->step = (int8_t)(work->step + 1);
            triggerFade(8);
            return;
        case 2:                                                           // 0x54fc7c
            if (work->skipRequested != 0) {
                if (work->timer >= 0x15) {
                    work->timer = 0x14;
                    fadeAdxStreamVolume(0, 0, 0x14);
                    triggerFade(7);
                } else if (work->timer < 2) {
                    work->timer = 1;
                }
                work->step = 4;
                return;
            }
            if (work->timer >= 2 && requestSkipOnStart(work) != 0) {
                return;
            }
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                if (work->timer == 0x14) {                                // 0x54fd28
                    fadeAdxStreamVolume(0, 0, 0x14);
                    triggerFade(7);
                }
                return;
            }
            stopMovieAndWait(work);                                       // 0x54fd10
            work->step = (int8_t)(work->step + 1);
            return;
        case 3:                                                           // 0x54fd50
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            resetFadeState();
            removeFromPointerArray(drawDemonstrationCaption);             // 0x54fd78
            if (work->skipRequested == 1) {                               // 0x54fd88
                setSequenceTitle(work);
                return;
            }
            if (work->demoIndex != 0) {                                   // 0x54fda4
                setSequenceTitle(work);
            } else {
                setSequenceLogo(work);                                    // 0x54fdac jal 0x54f1c0
            }
            return;
        case 4:                                                           // 0x54fdcc
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            stopAllAdxStreams();
            stopMovieAndWait(work);
            removeFromPointerArray(drawDemonstrationCaption);
            work->timer = 2;
            work->step = (int8_t)(work->step + 1);
            return;
        case 5:                                                           // 0x54fe1c
            work->timer = (int16_t)(work->timer - 1);
            if (work->timer > 0) {
                return;
            }
            resetFadeState();
            setSequenceTitle(work);
            return;
        default:
            return;
    }
}

/**
 * @category game/ui
 * @status complete
 * @original func_0054f650
 * @address 0x0054f650
 * @overlay demo.bin (BIN/1.DAT, slot 1)
 * @description Logo screen between attract cycles (3 steps): 0 fade 8, 160 frames; 1 count down
 *              (START with at least 22 frames left jumps to 20), fade 7 at 20, draw the logo; 2
 *              reset the fade -> opening sequence.
 * @windows_compatibility high
 * @author caprado
 */
void updateLogoSequence(DemoMenuWork* work) {
    switch (work->step) {
        case 0:                                                           // 0x54f688
            work->timer = 0xa0;
            triggerFade(8);
            work->step = (int8_t)(work->step + 1);
            return;
        case 1:                                                           // 0x54f6a8
            if (work->timer >= 0x16 && requestSkipOnStart(work) != 0) {
                work->timer = 0x14;
            } else {
                work->timer = (int16_t)(work->timer - 1);
                if (work->timer <= 0) {
                    work->step = (int8_t)(work->step + 1);
                }
            }
            if (work->timer == 0x14) {                                    // 0x54f6fc
                triggerFade(7);
            }
            demo_func_00550180(work, 0);                                  // 0x54f718
            return;
        case 2:                                                           // 0x54f728
            resetFadeState();
            setSequenceOpening(work);                                     // 0x54f730 jal 0x54f230
            return;
        default:
            return;
    }
}
