#ifndef GAME_STUBS_H
#define GAME_STUBS_H

#include <stdint.h>

/* game.bin functions not ported yet (src/overlays/game/game_stubs.c); overlay-prefixed because
 * demo.bin, game.bin and netwk.bin share the load address 0x543040. */

/* mode handlers (updateGameOverlay table 0x752380) */
void game_func_005cf3d0(void);                 // mode 3 event
void game_func_005cf640(void);                 // mode 4 transition
void game_func_005cfa90(void);                 // mode 5
void game_func_005cfb30(void);                 // mode 6
void game_func_005cfc50(void);                 // mode 7
void game_func_005cfff0(void);                 // mode 12 results
void game_func_005d3a00(void);                 // mode 13 save

/* room loads and the world tick */
/* world tick callees (func_005cf190 / game_world.c) */
void game_func_006609f0(void);
void game_func_005433f0(uint32_t id, int32_t a1);               // event timer expiry (id bit 15 clear)
void game_func_00543620(uint32_t id, int32_t a1, int32_t a2);   // event timer expiry (id bit 15 set)
void game_func_0063afa0(int32_t a0);                            // play-time limit reached
void game_func_00692940(int32_t a0);                            // type-11 node callback (func_00550da0)
void game_func_006cbe40(void);
void game_func_005ae150(void);
void game_func_005ae1d0(void);
void game_func_005ae210(void);
void game_func_0058dfa0(void);
void game_func_005a8d00(void);
void game_func_00564c20(void);
void game_func_005519a0(void);
void game_func_005458d0(void);
void game_func_00626b00(void);
void game_func_00545af0(void);
void game_func_006933e0(void);
void game_func_00689e90(void);
void game_func_00610230(void);
void game_func_006607e0(void);
void game_func_00660d40(void);
void game_func_005d43b0(void);
uint8_t* game_func_00545910(int32_t a0, uint32_t callback);   // task lookup by callback address (0x5aa6c0 / 0x5aa550), NULL = none
int32_t game_func_005cee50(void);              // pause gate
void game_func_005ced20(void);                 // pause input when SELECT is not pressed
void game_func_00660f70(void);                 // room exit (0x4912c8 path)
void game_func_005905b0(void);                 // room exit common tail

/* HUD */
void game_func_006bde70(int32_t a0, int32_t player);
void game_func_006bbdc0(void);
void game_func_006be350(void);
void game_func_006bc190(void);

/* session / room data init callees */
void game_func_00692aa0(void);
void game_func_0065fdb0(void);
void game_func_00695fb0(void);
void game_func_005bfac0(int32_t index, uint8_t* player);   // loose-file player model load
void game_func_0063fba0(void);
void game_func_00688bc0(void);
void game_func_00578f40(void);
void game_func_006ba8c0(void);
void game_func_006bad50(void);
void game_func_006c9550(void);
void game_func_0063f400(void);
void game_func_00661ed0(void);
void game_func_00695820(void);
void game_func_005649b0(void);
void game_func_00551760(void);
void game_func_005973a0(void);
void game_func_006bbac0(void);
void game_func_00626500(void);
void game_func_00545690(void);
void game_func_0058ddb0(void);
void game_func_00545ad0(void);
void game_func_00610030(void);
void game_func_00545b50(void);
void game_func_00688d70(void);
void game_func_006743a0(void);
void game_func_00662cc0(void);
void game_func_00662ce0(void);
void game_func_005c0820(void);
void game_func_0065fd20(void);
void game_func_0065fa00(void);

/* single.bin / submain.bin callees of the session init that are not ported yet */
void single_func_007d5cf0(void);
void submain_func_003529a0(void);
void submain_func_00352e50(void);
void submain_func_0034e5a0(void);
int32_t submain_func_0034a630(uint8_t* player, int32_t a1, int32_t costume);
void submain_func_0034a870(uint8_t* player, int32_t index);

/* items and events (game_items.c / game_event.c call these) */
void game_func_00565b10(int32_t roomId);       // online item placement table
void game_func_005c5f40(uint8_t* player, int32_t slot);   // player weapon state refresh
void game_func_00564b20(uint32_t handle);      // item model release
void game_func_005974f0(uint32_t handle);      // item effect release
void game_func_00601ab0(uint8_t* player);      // place a player at its start position
void game_func_0066be60(void);                 // skip to the end of an event block

/* player object init callees (game_player.c) */
void    game_func_0063d860(uint8_t* player);     // scenario record setup
int32_t game_func_005c5b30(uint8_t* player);     // weapon model byte (continue path)
void    game_func_005a6660(uint8_t* player);     // player matrices (0x5a5de0)

/* mode 1 room data stage callees (game_room.c) */
void game_func_006965e0(void);                 // enemies
void game_func_00662dc0(void);
void game_func_006b3800(void);
void game_func_005ac0b0(void);
void game_func_006973f0(void);                 // enemy placement
void game_func_006402b0(void);
void game_func_005656f0(void);                 // room items
void game_func_00688ae0(void);
void game_func_006621d0(void);
void game_func_0063f040(void);
void game_func_00662530(void);
void game_func_005467f0(void);
void game_func_006baf10(int32_t position);     // HUD
void game_func_006bb0f0(int32_t a0);           // HUD
void game_func_00550690(int32_t kind, int32_t a1, uint8_t* player);   // room entry scene dispatch (0x7512a0)
void submain_func_00349a70(void);              // camera
void submain_func_00349b60(void);              // camera
void submain_func_00349bf0(void);              // camera

/* RDT section handlers (table 0x21fb40, rdt_loader.c): (section copy, size) */
void game_func_00663cf0(uint8_t* section, uint32_t size);   // section 4
void game_func_0066b9e0(uint8_t* section, uint32_t size);   // section 1
void game_func_005975c0(uint8_t* section, uint32_t size);   // section 0xa
void game_func_00688da0(uint8_t* section, uint32_t size);   // section 0xe
void game_func_006100b0(uint8_t* section, uint32_t size);   // section 0xf

/* session draw callback callees (src/overlays/submain/submain_render.c) */
void game_func_0068eb50(float* translation, uint8_t param);   // model draw params
void game_func_0068fd80(uint8_t* record);
void game_func_0068f0a0(uint8_t* record);
void game_func_00674840(uint8_t* record);
void game_func_00674430(uint8_t* record);
void game_func_0065b660(uint8_t* record);
void game_func_0068e710(float* position, uint8_t scale);     // light set choice for a room node group
void game_func_00662600(void);
void game_func_00695990(void);
void game_func_00564ca0(void);
void game_func_005519e0(void);
void game_func_00545970(void);
void game_func_00626b80(int32_t a0);
void game_func_0068ce10(void);                               // render environment mode 0 (GS registers)
void game_func_0068d1b0(void);                               // mode 1
void game_func_0068d350(void);                               // mode 2

/* player update callees (src/overlays/game/game_player_update.c); silent per-frame stubs */
void game_func_005f6330(uint8_t* player);
int32_t game_func_00638990(uint8_t* player);
void game_func_0063e970(uint8_t* player);
int32_t game_func_0068b150(uint8_t* out, float* position);   // floor object under a position
void game_func_0065f360(uint8_t* player, int32_t a1, int32_t a2);
void game_func_00639340(uint8_t* player);
void game_func_0065d140(uint8_t* player, int32_t set);        // animation set
void game_func_0063a380(uint8_t* player);
void game_func_0063aab0(uint8_t* player);
void game_func_0063ab00(uint8_t* player);
void game_func_005c8a00(uint8_t* player);
void game_func_00633c30(uint8_t* player);
void game_func_00634350(uint8_t* player);
void game_func_00634720(uint8_t* player);
void game_func_0063b1f0(uint8_t* player);
void game_func_0063c750(uint8_t* player);
void game_func_0063c7b0(uint8_t* player);
void game_func_0061ff40(uint8_t* player);
void game_func_00636040(uint8_t* player);
int32_t game_func_006244f0(uint8_t* player);
int32_t game_func_00638f60(uint8_t* player, int32_t state, int32_t subState);
void game_func_00638ee0(uint8_t* player);
void game_func_005a6860(uint8_t* player, float scale);
void game_func_005a6cd0(uint8_t* player, int32_t a1);
void game_func_005ca1f0(uint8_t* player, int32_t a1);
void game_func_005f62b0(uint8_t* player);
void game_func_00554c20(uint8_t* player);
void game_func_00567840(uint8_t* player);
void game_func_00567d90(uint8_t* player);
void game_func_0064d5c0(uint8_t* player);
void game_func_0059cc00(uint8_t* player);
void game_func_0059d250(uint8_t* player);
void game_func_006173e0(uint8_t* player);
void game_func_00652900(uint8_t* player);
void game_func_00652ca0(uint8_t* player);
void game_func_006413b0(uint8_t* player);
void game_func_00641790(uint8_t* player);
void game_func_00641a80(uint8_t* player);

/* state 1 callees (src/overlays/game/game_player_idle.c) */
void game_func_00631ce0(uint8_t* player);                    // weapon flag 8 animation reset
void game_func_006208c0(uint8_t* player);                    // 4..5
void game_func_00620ad0(uint8_t* player);                    // 6
void game_func_00620c80(uint8_t* player);                    // 7..8
void game_func_00620e30(uint8_t* player);                    // 9
void game_func_00620f70(uint8_t* player);                    // 10..11
void game_func_006215a0(uint8_t* player);                    // 15
int32_t game_func_00623720(uint8_t* player);                 // idle action check
int32_t game_func_00623e60(uint8_t* player);                 // idle action check
uint32_t game_func_00632760(uint8_t* player);                // aim target for +0x24
int32_t game_func_00557010(uint8_t* player, uint8_t item);   // item usable here
int32_t game_func_00624020(uint8_t* player);                 // interaction check

void game_func_00545530(uint8_t* record);                    // animation event hooks (0x56a7f0 / 0x57d760: sounds, effects)

/* collision pass callees (src/overlays/game/game_player_collide.c) */
void game_func_0068c650(const float* pos, const float* previous, float* out);   // object floor resolve (0x68b150)
void game_func_00614900(void);                                                  // enemy list ground pass

/* hit volume pass callees (src/overlays/game/game_hit_volumes.c) */
struct HitVolume;
int32_t game_func_0054a040(struct HitVolume* volume, const float* from, const float* to, float* pointOut, float radius);          // line / capsule against the records
int32_t game_func_0054a860(struct HitVolume* volume, const float* previous, const float* position, float radius);                 // swept sphere against the records
int32_t game_func_0054adf0(struct HitVolume* volume, const float* from, const float* direction, float radius, float length);      // cone against the records
void game_func_005af680(uint8_t* record, const float* matrix, const float* position, uint8_t attackId);                           // impact effect
void game_func_005afa00(uint8_t* record, const float* matrix, const float* position, uint8_t attackId);                           // water impact effect

/* door damage callees (src/overlays/game/game_door_damage.c) */
void game_func_005b3bf0(const float* matrix);                                          // door hit effect at a room part
void game_func_0065cc40(int32_t room, int32_t slot, int32_t set, int32_t kind);        // door state notification
void game_func_00691760(uint8_t slot);                                                 // door break-open sequence

#endif
