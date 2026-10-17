#include "install_check.h"
#include "game_data.h"
#include "../io/resource_loader.h"
#include <string.h>

/*
 * Network install (DNAS) check run during boot. This was previously misread as a
 * "scene loader": gp-0x6330 is the check result, not a scene handle.
 *
 * On the PS2 the check compares the three 0x8000-byte install buffers with the
 * data the insdnas overlay (BIN/6.DAT) produces. During a normal boot the buffer
 * pointers at 0x313890/94/98 are still zero when the check first runs, so it
 * returns 1 ("null input") immediately; only afterwards does func_001c69d0 point
 * them at the static buffers (used later by the network path).
 */

// Static install buffers at 0x331c80 / 0x339c80 / 0x341c80 (3 x 0x8000 bytes)
static uint8_t s_installData[3][0x8000];

// Not yet ported: builds the "BIO-VOL2" table from the install data (success path only)
extern void func_001dd810(int32_t a0);
// insdnas overlay (BIN/6.DAT) entry used by the check; see src/overlays/insdnas/insdnas_stubs.c
extern int32_t insdnas_func_006af1d0(int8_t* progress1, int8_t* progress2, uint8_t* buffer, int32_t arg);
// libc: 8-byte compare (0x10b0e8), not yet ported
extern int32_t func_0010b0e8(const void* a, const void* b, int32_t n);

/**
 * @category io/filesystem
 * @status complete
 * @original func_001a9030
 * @address 0x001a9030
 * @description Loads the network-support overlay: mode 0 loads BIN/4.DAT (netdnas),
 *              otherwise BIN/6.DAT (insdnas). Records the slot in 0x31387a.
 * @windows_compatibility high
 * @author caprado
 */
void loadNetworkOverlay(int32_t mode) {
    if (mode == 0) {
        loadResourceSlot(4);
        g_game.netOverlaySlot = 4;
    } else {
        loadResourceSlot(6);
        g_game.netOverlaySlot = 6;
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001bc1a0 (tail-calls func_001dd9a0)
 * @address 0x001bc1a0
 * @description Boot state 5: resets the install-check state (gp-0x6208..gp-0x61fc)
 *              and loads the insdnas overlay via loadNetworkOverlay(1).
 * @windows_compatibility high
 * @author caprado
 */
void startInstallCheck(void) {
    g_game.installCheckStep = 0;        // gp-0x61fc
    g_game.installCheckProgress[0] = 0; // gp-0x6200
    g_game.installCheckProgress[1] = 0; // gp-0x6204
    g_game.installCheckResult = 0;      // gp-0x6208
    loadNetworkOverlay(1);
}

/**
 * @category network/protocol
 * @status complete
 * @original func_001dd9c0
 * @address 0x001dd9c0
 * @description Multi-call install check. Returns the sticky result once set:
 *              1 = null input, 2 = install data valid (copied to the static buffers),
 *              -1 = failed, 0 = still running. Step machine on gp-0x61fc:
 *              0: validate inputs, copy buf0 -> buf1, step 3 (falls through 1 and 2);
 *              3: run insdnas; on success compare/copy into the static buffers.
 * @windows_compatibility high
 * @author caprado
 */
int32_t runInstallCheck(uint8_t* buf0, uint8_t* buf1, uint8_t* buf2) {
    int32_t result;

    if (g_game.installCheckResult != 0) {
        return (int32_t)g_game.installCheckResult;
    }

    switch (g_game.installCheckStep) {
        case 0:
            if (buf0 == NULL || buf1 == NULL || buf2 == NULL) {
                g_game.installCheckResult = 1;
                break;
            }
            if (*(int32_t*)(buf2 + 0x14) == 0) {
                g_game.installCheckResult = 1;
                break;
            }
            g_game.installCheckStep = g_game.installCheckStep + 1;
            g_game.installCheckProgress[0] = 0;
            g_game.installCheckProgress[1] = 0;
            memcpy(buf1, buf0, 0x8000);
            /* fall through: steps 1 and 2 each advance the step */
        case 1:
            g_game.installCheckStep = g_game.installCheckStep + 1;
            /* fall through */
        case 2:
            g_game.installCheckStep = g_game.installCheckStep + 1;
            break;

        case 3:
            result = insdnas_func_006af1d0(&g_game.installCheckProgress[0], &g_game.installCheckProgress[1],
                                           buf1, *(int32_t*)(buf2 + 0x14));
            if (result > 0) {
                if (func_0010b0e8(g_game.installId, buf2, 8) < 0) {
                    memcpy(s_installData[0], buf0, 0x8000);
                    memcpy(s_installData[1], buf1, 0x8000);
                    memcpy(s_installData[2], buf2, 0x18);
                    memcpy(g_game.installId, buf2, 0xa);
                    func_001dd810(0);
                }
                g_game.installCheckStep = 0;
                g_game.installCheckResult = 2;
                g_game.installCheckProgress[0] = 0;
                g_game.installCheckProgress[1] = 0;
            } else if (result < 0) {
                g_game.installCheckStep = 0;
                g_game.installCheckResult = -1;
                g_game.installCheckProgress[0] = 0;
                g_game.installCheckProgress[1] = 0;
            }
            break;

        default:
            break;
    }
    return (int32_t)g_game.installCheckResult;
}

/**
 * @category game/state
 * @status complete
 * @original func_001c69d0
 * @address 0x001c69d0
 * @description Points the three install buffer slots (0x313890/94/98) at the static
 *              install buffers (0x331c80 / 0x339c80 / 0x341c80).
 * @windows_compatibility high
 * @author caprado
 */
void setInstallBuffers(void) {
    g_game.installBuffers[0] = s_installData[0];
    g_game.installBuffers[1] = s_installData[1];
    g_game.installBuffers[2] = s_installData[2];
}

/**
 * @category game/state
 * @status complete
 * @original func_001bc1b0
 * @address 0x001bc1b0
 * @description Runs the install check until it produces a result (gp-0x6330), then
 *              installs the static buffers. Called from boot states 7-10.
 *
 * Original ASM:
 *   lw $v1, -0x6330($gp) ; bnez -> return
 *   lw $a0/$a1/$a2 from 0x313890/0x313894/0x313898
 *   jal 0x1dd9c0 ; sw $v0, -0x6330($gp)
 *   beqz -> return ; jal 0x1c69d0
 *
 * @windows_compatibility high
 * @author caprado
 */
void updateInstallCheck(void) {
    if (g_game.installResult != 0) {
        return;
    }
    g_game.installResult = runInstallCheck(g_game.installBuffers[0], g_game.installBuffers[1],
                                           g_game.installBuffers[2]);
    if (g_game.installResult != 0) {
        setInstallBuffers();
    }
}
