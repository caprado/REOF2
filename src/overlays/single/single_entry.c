#include "single_entry.h"
#include "../../game/game_data.h"
#include "../../game/game_state_manager.h"   // getFrameTimingSyncValue
#include "../../system/debug_flags.h"      // isDebugFeatureEnabled
#include <string.h>

SingleOverlayState g_singleOv;

/* Not ported yet (single.bin unless noted) */
extern void    single_func_007d2080(void);                 // session table reset (singleInit, update step 3)
extern void    single_func_007d2530(void);                 // update step 1
extern void    single_func_007d27b0(int32_t which);        // update: per-table pass (0 / 1)
extern void    single_func_007d3790(void);                 // update: after the table passes
extern void    single_func_007d35d0(void);                 // draw: when 0x8054c4 is set
extern void    game_func_0065fd20(void);                   // game.bin, update tail (game mode not 0 / 7)
extern void    game_func_0065fa00(void);                   // game.bin, update tail
extern void    func_001b3340(int32_t a0, int32_t a1, const char* text, int32_t a3, int32_t t0);          // text draw (debug only)
extern void    func_001b3190(int32_t a0, int32_t a1, int32_t a2, const char* fmt, ...);                 // text draw (debug only)

/* single.bin data: strings at 0x7f2500 / 0x7f2510 / 0x7f2528 and byte tables 0x7f31e0 / 0x7f2fe0 are
 * only read by the debug text branch (features 0 and 0x68), which retail never enables. */

/**
 * @category game/state
 * @status complete
 * @original func_007d21d0
 * @address 0x007d21d0
 * @overlay single.bin (BIN/8.DAT, slot 8)
 * @description Session init: resets the session tables (0x7d2080) and sets 0x3137da.
 * @windows_compatibility high
 * @author caprado
 */
void singleInit(int32_t a0) {
    (void)a0;
    single_func_007d2080();
    g_game.state37da = 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_007d2200
 * @address 0x007d2200
 * @overlay single.bin (BIN/8.DAT, slot 8)
 * @description Per-frame session update, skipped while 0x3137b2 is set. The debug text block (features 0
 *              and 0x68) is not reached in retail. Step 0 -> 1; 1 runs 0x7d2530; 2 accumulates the
 *              timing counters while 0x8054c4 is set (0x8054e8 peak, frame accumulator, a 1-hour
 *              window on func_001ac000), copies table 0x7f2fe0 over 0x7f2de0 and runs the two table
 *              passes and 0x7d3790, then the game.bin hooks when the game mode is not 0 or 7; 3 resets
 *              the tables and flags 0x4912c9.
 * @windows_compatibility high
 * @author caprado
 */
void singleUpdate(void) {
    SingleOverlayState* so = &g_singleOv;
    if (g_game.systemStateBuffer[0x12] != 0) {                     // 0x3137b2
        return;
    }
    if (isDebugFeatureEnabled(0) != 0 && isDebugFeatureEnabled(0x68) != 0) {   // 0x7d2224 debug text block
        if (so->w54e8 > g_game.word24b510) {
            g_game.word24b510 = so->w54e8;
        }
    }
    switch (so->state) {                                           // 0x7d2374
        case 0:
            so->state = (int8_t)(so->state + 1);
            return;
        case 1:
            single_func_007d2530();
            return;
        case 2:
            if (so->active != 0) {                                 // 0x7d23c0
                float acc;
                so->w550c = getFrameTimingSyncValue();
                so->w5510 = so->w5510 + so->w5500;
                so->w5514 = so->w5514 + so->w5504;
                so->w5500 = 0;
                so->w5504 = 0;
                if ((uint32_t)(so->w550c - so->w5508) >= 0xe10) {  // 0x7d240c one hour of ticks
                    so->w5508 = so->w550c;
                    so->w5518 = so->w5510;
                    so->w551c = so->w5514;
                    so->w5510 = 0;
                    so->w5514 = 0;
                }
                acc = g_game.float24b514 + 1.0f;                   // 0x7d244c gp-0x5bdc
                if (acc < 2147483648.0f) {
                    g_game.float24b514 = acc;
                    so->w54cc = (int32_t)acc;
                } else {
                    so->w54cc = (int32_t)(acc - 2147483648.0f) | (int32_t)0x80000000;
                }
                so->w54c8 = so->w54c8 + 1;
                so->w54e4 = 0;
                so->w54e8 = 0;
            }
            if (g_game.systemStateBuffer[0x12] == 0) {             // 0x7d24a0
                memcpy(so->table7f2de0, so->table7f2fe0, 0x200);  // 0x7d24bc
                single_func_007d27b0(1);
                single_func_007d27b0(0);
                single_func_007d3790();
            }
            if (g_game.gm.mode != 0 && g_game.gm.mode != 7) {      // 0x7d24e4
                game_func_0065fd20();
                game_func_0065fa00();
            }
            return;
        case 3:                                                    // 0x7d250c
            single_func_007d2080();
            g_game.gm.returnFlag = 1;
            return;
        default:
            return;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_007d2820
 * @address 0x007d2820
 * @overlay single.bin (BIN/8.DAT, slot 8)
 * @description Session draw: when 0x8054c4 is set runs 0x7d35d0 and copies 0x8054e8 to 0x805500.
 * @windows_compatibility high
 * @author caprado
 */
void singleDraw(void) {
    if (g_singleOv.active != 0) {
        single_func_007d35d0();
        g_singleOv.w5500 = g_singleOv.w54e8;
    }
}
