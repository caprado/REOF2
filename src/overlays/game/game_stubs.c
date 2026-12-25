#include "game_stubs.h"
#include "../../game/game_pools.h"
#include <stdio.h>
#include <string.h>

/*
 * game.bin (BIN/2.DAT, loads at 0x543040) — functions not ported yet. Pseudo-C:
 * overlays/game/extracted/func_XXXXXXXX.c. The entry chain, the mode machine and the session init
 * are ported in game_entry.c / game_session.c; the room loaders, the world tick and the HUD below
 * are stubs that leave the watched state untouched (chunks 4-6).
 */

static void reportUnported(const char* what, uint32_t address) {
    static uint32_t s_reported[64];
    static int32_t s_count = 0;
    int32_t i;
    for (i = 0; i < s_count; i++) {
        if (s_reported[i] == address) {
            return;
        }
    }
    if (s_count < 64) {
        s_reported[s_count++] = address;
    }
    printf("[game] %s (0x%x) is not ported yet\n", what, address);
    fflush(stdout);
}

/* mode handlers */
void game_func_005cf3d0(void) { reportUnported("mode 3 event", 0x5cf3d0); }
void game_func_005cf640(void) { reportUnported("mode 4 transition", 0x5cf640); }
void game_func_005cfa90(void) { reportUnported("mode 5", 0x5cfa90); }
void game_func_005cfb30(void) { reportUnported("mode 6", 0x5cfb30); }
void game_func_005cfc50(void) { reportUnported("mode 7", 0x5cfc50); }
void game_func_005cfff0(void) { reportUnported("mode 12 results", 0x5cfff0); }
void game_func_005d3a00(void) { reportUnported("mode 13 save", 0x5d3a00); }

/* room loads and the world tick: the PS2 loads complete within the frame, so "done" is a no-op */
/* world tick callees (game_world.c); silent: they run every in-play frame */
void game_func_006609f0(void) { }
void game_func_005433f0(uint32_t id, int32_t a1) { (void)id; (void)a1; reportUnported("event timer expiry", 0x5433f0); }
void game_func_00543620(uint32_t id, int32_t a1, int32_t a2) { (void)id; (void)a1; (void)a2; reportUnported("event timer expiry (flagged)", 0x543620); }
void game_func_0063afa0(int32_t a0) { (void)a0; reportUnported("time limit reached", 0x63afa0); }
void game_func_00692940(int32_t a0) { (void)a0; reportUnported("type-11 node callback", 0x692940); }
void game_func_006cbe40(void) { }
void game_func_005ae150(void) { }
void game_func_005ae1d0(void) { }
void game_func_005ae210(void) { }
void game_func_0058dfa0(void) { }
/* 0x5a8d00 (door update): only its last step is ported, the clear of the wall damage func_005ac1e0 collects */
void game_func_005a8d00(void) { memset(&WALL_DAMAGE(0), 0, 0x40); }
void game_func_00564c20(void) { }
void game_func_005519a0(void) { }
void game_func_005458d0(void) { }
void game_func_00626b00(void) { }
void game_func_00545af0(void) { }
void game_func_006933e0(void) { }
void game_func_00689e90(void) { }
void game_func_00610230(void) { }
void game_func_006607e0(void) { }
void game_func_00660d40(void) { }
void game_func_005d43b0(void) { }
uint8_t* game_func_00545910(int32_t a0, uint32_t callback) { (void)a0; (void)callback; return NULL; }
int32_t game_func_005cee50(void) { return 0; }        // pause allowed
void game_func_005ced20(void) {}
void game_func_00660f70(void) {}
void game_func_005905b0(void) {}

/* HUD */
void game_func_006bde70(int32_t a0, int32_t player) { (void)a0; (void)player; }
void game_func_006bbdc0(void) {}
void game_func_006be350(void) {}
void game_func_006bc190(void) {}

/* session / room data init callees */
void game_func_00692aa0(void) {}
void game_func_0065fdb0(void) {}
void game_func_00695fb0(void) {}
void game_func_005bfac0(int32_t index, uint8_t* player) { (void)index; (void)player; reportUnported("loose-file player model load", 0x5bfac0); }
void game_func_0063fba0(void) {}
void game_func_00688bc0(void) {}
void game_func_00578f40(void) {}
void game_func_006ba8c0(void) {}
void game_func_006bad50(void) {}
void game_func_006c9550(void) {}
void game_func_0063f400(void) {}
void game_func_00661ed0(void) {}
void game_func_00695820(void) {}
void game_func_005649b0(void) {}
void game_func_00551760(void) {}
void game_func_005973a0(void) {}
void game_func_006bbac0(void) {}
void game_func_00626500(void) {}
void game_func_00545690(void) {}
void game_func_0058ddb0(void) {}
void game_func_00545ad0(void) {}
void game_func_00610030(void) {}
void game_func_00545b50(void) {}
void game_func_00688d70(void) {}
void game_func_006743a0(void) {}
void game_func_00662cc0(void) {}
void game_func_00662ce0(void) {}
void game_func_005c0820(void) {}
void game_func_0065fd20(void) {}
void game_func_0065fa00(void) {}

/* single.bin / submain.bin */
void single_func_007d5cf0(void) {}
void submain_func_003529a0(void) {}
void submain_func_00352e50(void) {}
void submain_func_0034e5a0(void) {}
int32_t submain_func_0034a630(uint8_t* player, int32_t a1, int32_t costume) { (void)player; (void)a1; (void)costume; return 0; }
void submain_func_0034a870(uint8_t* player, int32_t index) { (void)player; (void)index; }
void submain_func_0034ac30(void) {}
void submain_func_0034ac40(void) {}

/* intro (mode 14) callees */
void game_func_005d3ce0(void) {}
void game_func_005c3ef0(void) {}                        // runs one queued event
void game_func_005c2500(void) {}
void game_func_005c2560(void) {}
void game_func_00660fd0(int32_t a0) { (void)a0; }       // network play skip request
void submain_func_0034d440(int32_t a0) { (void)a0; }   // intro movie start
void submain_func_0034d220(void) {}
void submain_func_00344c10(void) {}                     // intro draw callback

/* items and events */
void game_func_00565b10(int32_t roomId) { (void)roomId; reportUnported("online item placement table", 0x565b10); }
void game_func_005c5f40(uint8_t* player, int32_t slot) { (void)player; (void)slot; reportUnported("player weapon state refresh", 0x5c5f40); }
void game_func_00564b20(uint32_t handle) { (void)handle; reportUnported("item model release", 0x564b20); }
void game_func_005974f0(uint32_t handle) { (void)handle; reportUnported("item effect release", 0x5974f0); }
void game_func_00601ab0(uint8_t* player) { (void)player; reportUnported("player start placement", 0x601ab0); }
void game_func_0066be60(void) { reportUnported("event block skip", 0x66be60); }

/* player object init callees */
void    game_func_0063d860(uint8_t* player) { (void)player; reportUnported("scenario record setup", 0x63d860); }
int32_t game_func_005c5b30(uint8_t* player) { (void)player; reportUnported("weapon model byte", 0x5c5b30); return 0; }
void    game_func_005a6660(uint8_t* player) { (void)player; reportUnported("player matrices", 0x5a6660); }

/* mode 1 room data stage callees */
void game_func_006965e0(void) { reportUnported("enemy init", 0x6965e0); }
void game_func_00662dc0(void) { reportUnported("room init 0x662dc0", 0x662dc0); }
void game_func_006b3800(void) { reportUnported("room init 0x6b3800", 0x6b3800); }
void game_func_005ac0b0(void) { reportUnported("room init 0x5ac0b0", 0x5ac0b0); }
void game_func_006973f0(void) { reportUnported("enemy placement", 0x6973f0); }
void game_func_006402b0(void) { reportUnported("room init 0x6402b0", 0x6402b0); }
void game_func_005656f0(void) { reportUnported("room items", 0x5656f0); }
void game_func_00688ae0(void) { reportUnported("room init 0x688ae0", 0x688ae0); }
void game_func_006621d0(void) { reportUnported("room init 0x6621d0", 0x6621d0); }
void game_func_0063f040(void) { reportUnported("room init 0x63f040", 0x63f040); }
void game_func_00662530(void) { reportUnported("room init 0x662530", 0x662530); }
void game_func_005467f0(void) { reportUnported("room init 0x5467f0", 0x5467f0); }
void game_func_006baf10(int32_t position) { (void)position; reportUnported("HUD 0x6baf10", 0x6baf10); }
void game_func_006bb0f0(int32_t a0) { (void)a0; reportUnported("HUD 0x6bb0f0", 0x6bb0f0); }
void game_func_00550690(int32_t kind, int32_t a1, uint8_t* player) { (void)kind; (void)a1; (void)player; reportUnported("room entry scene", 0x550690); }
void submain_func_00349a70(void) { reportUnported("camera 0x349a70", 0x349a70); }
void submain_func_00349b60(void) { reportUnported("camera 0x349b60", 0x349b60); }
void submain_func_00349bf0(void) { reportUnported("camera 0x349bf0", 0x349bf0); }

/* RDT section handlers */
void game_func_00663cf0(uint8_t* section, uint32_t size) { (void)section; (void)size; reportUnported("RDT section 4", 0x663cf0); }
void game_func_0066b9e0(uint8_t* section, uint32_t size) { (void)section; (void)size; reportUnported("RDT section 1", 0x66b9e0); }
void game_func_005975c0(uint8_t* section, uint32_t size) { (void)section; (void)size; reportUnported("RDT section 0xa", 0x5975c0); }
void game_func_00688da0(uint8_t* section, uint32_t size) { (void)section; (void)size; reportUnported("RDT section 0xe", 0x688da0); }
void game_func_006100b0(uint8_t* section, uint32_t size) { (void)section; (void)size; reportUnported("RDT section 0xf", 0x6100b0); }

/* session draw callback callees (submain_render.c); silent: they run every rendered tick */
void game_func_0068eb50(float* translation, uint8_t param) { (void)translation; (void)param; }
void game_func_0068fd80(uint8_t* record) { (void)record; }
void game_func_0068f0a0(uint8_t* record) { (void)record; }
void game_func_00674840(uint8_t* record) { (void)record; }
void game_func_00674430(uint8_t* record) { (void)record; }
void game_func_0065b660(uint8_t* record) { (void)record; }
void game_func_0068e710(float* position, uint8_t scale) { (void)position; (void)scale; }
void game_func_00662600(void) { }
void game_func_00695990(void) { }
void game_func_00564ca0(void) { }
void game_func_005519e0(void) { }
void game_func_00545970(void) { }
void game_func_00626b80(int32_t a0) { (void)a0; }
void game_func_0068ce10(void) { }
void game_func_0068d1b0(void) { }
void game_func_0068d350(void) { }

/* player update callees (game_player_update.c); silent: they run every in-play frame */
void game_func_005f6330(uint8_t* player) { (void)player; }
void game_func_0063e970(uint8_t* player) { (void)player; }
void game_func_00639340(uint8_t* player) { (void)player; }
void game_func_0063a380(uint8_t* player) { (void)player; }
void game_func_0063aab0(uint8_t* player) { (void)player; }
void game_func_0063ab00(uint8_t* player) { (void)player; }
void game_func_005c8a00(uint8_t* player) { (void)player; }
void game_func_00633c30(uint8_t* player) { (void)player; }
void game_func_00634350(uint8_t* player) { (void)player; }
void game_func_00634720(uint8_t* player) { (void)player; }
void game_func_0063b1f0(uint8_t* player) { (void)player; }
void game_func_0063c750(uint8_t* player) { (void)player; }
void game_func_0063c7b0(uint8_t* player) { (void)player; }
void game_func_0061ff40(uint8_t* player) { (void)player; }
void game_func_00636040(uint8_t* player) { (void)player; }
void game_func_00638ee0(uint8_t* player) { (void)player; }
void game_func_005f62b0(uint8_t* player) { (void)player; }
void game_func_00554c20(uint8_t* player) { (void)player; }
void game_func_00567840(uint8_t* player) { (void)player; }
void game_func_00567d90(uint8_t* player) { (void)player; }
void game_func_0064d5c0(uint8_t* player) { (void)player; }
void game_func_0059cc00(uint8_t* player) { (void)player; }
void game_func_0059d250(uint8_t* player) { (void)player; }
void game_func_006173e0(uint8_t* player) { (void)player; }
void game_func_00652900(uint8_t* player) { (void)player; }
void game_func_00652ca0(uint8_t* player) { (void)player; }
void game_func_006413b0(uint8_t* player) { (void)player; }
void game_func_00641790(uint8_t* player) { (void)player; }
void game_func_00641a80(uint8_t* player) { (void)player; }
int32_t game_func_00638990(uint8_t* player) { (void)player; return 0; }
int32_t game_func_0068b150(uint8_t* out, float* position) { (void)out; (void)position; return 0; }
void game_func_0065f360(uint8_t* player, int32_t a1, int32_t a2) { (void)player; (void)a1; (void)a2; }
void game_func_0065d140(uint8_t* player, int32_t set) { (void)player; (void)set; }
int32_t game_func_006244f0(uint8_t* player) { (void)player; return 0; }
int32_t game_func_00638f60(uint8_t* player, int32_t state, int32_t subState) { (void)player; (void)state; (void)subState; return 0; }
void game_func_005a6860(uint8_t* player, float scale) { (void)player; (void)scale; }
void game_func_005a6cd0(uint8_t* player, int32_t a1) { (void)player; (void)a1; }
void game_func_005ca1f0(uint8_t* player, int32_t a1) { (void)player; (void)a1; }

/* state 1 callees (game_player_idle.c); silent */
void game_func_00631ce0(uint8_t* player) { (void)player; }
void game_func_006208c0(uint8_t* player) { (void)player; }
void game_func_00620ad0(uint8_t* player) { (void)player; }
void game_func_00620c80(uint8_t* player) { (void)player; }
void game_func_00620e30(uint8_t* player) { (void)player; }
void game_func_00620f70(uint8_t* player) { (void)player; }
void game_func_006215a0(uint8_t* player) { (void)player; }
int32_t game_func_00623720(uint8_t* player) { (void)player; return 0; }
int32_t game_func_00623e60(uint8_t* player) { (void)player; return 0; }
uint32_t game_func_00632760(uint8_t* player) { (void)player; return 0; }
int32_t game_func_00557010(uint8_t* player, uint8_t item) { (void)player; (void)item; return 0; }
int32_t game_func_00624020(uint8_t* player) { (void)player; return 0; }

/* animation event hooks of func_0055eb00 (func_00545530 -> 0x56a7f0 / 0x56a910 / 0x57d760); silent */
void game_func_00545530(uint8_t* record) { (void)record; }

/* collision pass callees (game_player_collide.c); silent: they run every in-play frame */
void game_func_0068c650(const float* pos, const float* previous, float* out) { (void)previous; out[0] = pos[0]; out[1] = pos[1]; out[2] = pos[2]; }
void game_func_00614900(void) { }

/* hit volume pass callees (game_hit_volumes.c). The record tests answer "nothing hit" */
int32_t game_func_0054a040(HitVolume* volume, const float* from, const float* to, float* pointOut, float radius) { (void)volume; (void)from; (void)to; (void)pointOut; (void)radius; return 0; }
int32_t game_func_0054a860(HitVolume* volume, const float* previous, const float* position, float radius) { (void)volume; (void)previous; (void)position; (void)radius; return 0; }
int32_t game_func_0054adf0(HitVolume* volume, const float* from, const float* direction, float radius, float length) { (void)volume; (void)from; (void)direction; (void)radius; (void)length; return 0; }
void game_func_005af680(uint8_t* record, const float* matrix, const float* position, uint8_t attackId) { (void)record; (void)matrix; (void)position; (void)attackId; reportUnported("impact effect", 0x5af680); }
void game_func_005afa00(uint8_t* record, const float* matrix, const float* position, uint8_t attackId) { (void)record; (void)matrix; (void)position; (void)attackId; reportUnported("water impact effect", 0x5afa00); }

/* door damage callees (game_door_damage.c) */
void game_func_005b3bf0(const float* matrix) { (void)matrix; reportUnported("door hit effect", 0x5b3bf0); }
void game_func_0065cc40(int32_t room, int32_t slot, int32_t set, int32_t kind) { (void)room; (void)slot; (void)set; (void)kind; reportUnported("door state notification", 0x65cc40); }
void game_func_00691760(uint8_t slot) { (void)slot; reportUnported("door break-open sequence", 0x691760); }
