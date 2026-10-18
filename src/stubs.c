#include <stdio.h>
#include <stdint.h>

/**
 * @file stubs.c
 * @description Stub implementations for func_* that are called in source code
 *              but not yet ported to Windows. These satisfy the linker until
 *              each function is properly refactored or determined unnecessary.
 *              Remove stubs as they get ported — tag the extracted func_* file instead.
 */

// ============================================================================
// Boot state machine — called from game_frame_callback.c
// ============================================================================

// Texture uploads and font/text internals (GS code, ported with the draw list)
void func_001d8e00(void) {}       // pit_tex\\demo_com.tex load + upload
void func_001d9040(void) {}       // pit_tex\\init.tex load + upload
void func_001b3fa0(void) {}       // text render draw callback
void func_001b47f0(int32_t fontIndex, void* buffer, int32_t a2, int32_t handle) { (void)fontIndex; (void)buffer; (void)a2; (void)handle; }  // glyph table build
void func_001b5020(int32_t a0) { (void)a0; }     // text state reset
// File system: load a file by path (0x1d3390, via the ADXF partition name lookup). Returns 0 = not loaded.
int32_t func_001d3390(const char* path, void* buffer, int32_t a2, int32_t a3) { (void)path; (void)buffer; (void)a2; (void)a3; return 0; }
void func_001ac160(void* buffer, int32_t category) { (void)buffer; (void)category; }   // bank parser (loadSoundBank covers the AFS-index path)

// libusbkb (USB keyboard) library calls used by src/system/usb_keyboard.c. Results reproduce PCSX2 with no
// keyboard attached: init succeeds with a non-zero flag, opening the device fails (boot state 6 = 3 frames).
int32_t func_001dc230(int32_t* outFlag) { *outFlag = 1; return 0; }
int32_t func_001dc4f0(void* device) { (void)device; return 1; }
int32_t func_001dca18(int32_t a0, int32_t* outValue) { (void)a0; *outValue = 0; return 0; }
int32_t func_001dc830(int32_t a0, int32_t a1) { (void)a0; (void)a1; return 0; }
int32_t func_001dc930(int32_t a0, int32_t a1, int32_t a2) { (void)a0; (void)a1; (void)a2; return 0; }
int32_t func_001dc978(int32_t a0, int32_t a1) { (void)a0; (void)a1; return 0; }
int32_t func_001dc9c8(int32_t a0) { (void)a0; return 0; }
int32_t func_001dd638(int32_t a0, int32_t a1) { (void)a0; (void)a1; return 0; }

// Memory-card UI pieces not on the boot path (save/load/format screens, dialog drawing and sounds).
// Screens return 0 = finished; the save-data check reports "valid" (0).
struct McContext; struct McOperation;
int32_t func_001c4810(struct McContext* c) { (void)c; return 0; }
int32_t func_001c3870(struct McContext* c) { (void)c; return 0; }
int32_t func_001c50a0(struct McContext* c) { (void)c; return 0; }
int32_t func_001c50b0(struct McContext* c) { (void)c; return 0; }
int32_t func_001c44c0(struct McContext* c) { (void)c; return 0; }
int32_t func_001c3d20(struct McContext* c) { (void)c; return 0; }
int32_t func_001c5b90(struct McContext* c) { (void)c; return 0; }
int32_t func_001c5df0(struct McContext* c) { (void)c; return 0; }
int32_t func_001c5800(struct McContext* c) { (void)c; return 0; }
int32_t func_001c5630(struct McContext* c) { (void)c; return 0; }
int32_t func_001c5cc0(struct McContext* c) { (void)c; return 0; }
int32_t func_001c5f10(struct McContext* c) { (void)c; return 0; }
int32_t func_001c60c0(struct McContext* c) { (void)c; return 0; }
int32_t func_001c6dc0(struct McContext* c) { (void)c; return 0; }    // save-data verification
void func_001c6e50(struct McContext* c) { (void)c; }
void func_001c7460(void) {}       // dialog confirm sound
void func_001c7470(void) {}       // dialog cursor sound
void func_001c6200(void) {}       // dialog draw callback
void func_001c64f0(void) {}       // dialog draw callback
void func_001ab180(void) {}       // operation lock (nested counter around 0x12ba38)
void func_001ab1d0(void) {}       // operation unlock
void func_001c03d0(struct McOperation* op) { (void)op; }   // op handlers 4-9: format / save / delete
void func_001c0760(struct McOperation* op) { (void)op; }
void func_001c07d0(struct McOperation* op) { (void)op; }
void func_001c0840(struct McOperation* op) { (void)op; }
void func_001c09b0(struct McOperation* op) { (void)op; }
void func_001c0a90(struct McOperation* op) { (void)op; }

// Boot draw callbacks registered in the draw-callback list (GS text/sprite code, ported later)
void func_001bbfb0(void) {}       // boot text/logo draw
void func_001bae50(void) {}       // boot draw
void func_001c1f70(void) {}       // error-message draw (boot state 11)
void func_001bc740(void) {}       // entry 0 destructor -> func_001d9130 (texture release)
// Install check success path (unreachable during boot: the check returns 1 first)
void func_001dd810(int32_t a0) { (void)a0; }

/* demo.bin title flow (src/overlays/demo) */
void func_001d9170(int32_t* textureHandles) { (void)textureHandles; }   // loads pit_tex\\demo_com.tex and fills the handle list
void func_001d9260(void) {}        // releases the demo textures: 0x1d3ae0(1, 0xf), 0x18db10
int32_t func_001d6fc0(void* buffer) { (void)buffer; return 0; }        // size of the item message data (spitem2.dat) in the additional buffer: nothing loaded yet
void func_001d9290(int32_t a0, void* textures, int32_t slot) { (void)a0; (void)textures; (void)slot; }   // pit_tex\\select.tex load + upload
void func_001d3c20(int32_t value) { (void)value; }                      // stores gp-0x7ae4 (texture base)
int32_t func_001d6fa0(void* buffer) { (void)buffer; return 0; }                      // loads a scene data file into 0x313870
void func_001d9360(int32_t slot) { (void)slot; }                        // releases texture group: 0x1d3ae0(0x4200, slot), 0x18db10
int32_t func_001b9800(int32_t index, int32_t value, int32_t a2) { (void)index; (void)value; (void)a2; return 0; }   // game variable 0x4912f4[index] with BGM fade handling
int32_t func_001d3cb0(int32_t slot) { (void)slot; return 1; }           // texture slot handle; 1 = resident (slot 0xb is loaded with demo_com.tex)
void func_0019d440(int32_t a0, int32_t* handle) { (void)a0; (void)handle; }   // sprite texture bind
void func_001aea70(int32_t a0, int32_t a1) { (void)a0; (void)a1; }      // render state pair
void func_001ab230(const int32_t* spriteDef) { (void)spriteDef; }       // sprite packet (GS)     // builds the "BIO-VOL2" table
int32_t func_0010b0e8(const void* a, const void* b, int32_t n) { (void)a; (void)b; (void)n; return 0; }  // libc 8-byte compare

// ============================================================================
// Conditional — called from frame_update.c / game_state_manager.c
// ============================================================================
void func_0034d600(void) {}       // gated by state37b5 == 1
void func_001aed20(void) {}       // dead code on Windows
void func_001a6b40(int32_t port, int32_t a1, int32_t a2) { (void)port; (void)a1; (void)a2; }   // pad actuator (vibration) command

// ============================================================================
// Utility — called from array.c, not a PS2 function
// ============================================================================
void initializeMemoryPool(void* base, uint32_t size, uint32_t blockSize) {
    (void)base; (void)size; (void)blockSize;
}

/* ELF functions reached by the game.bin entry chain (chunk 3) that are not ported yet. The room
 * loaders complete within the frame on the PS2, so a no-op keeps the state trace comparable. */
void func_001af0d0(void* region) { (void)region; }           // releases the object manager memory region
void func_001aec20(void) {}                                   // end of a network game
void func_001aeb00(void) {}                                   // end of a single game
void func_001d6fe0(void* buffer) { (void)buffer; }           // releases the scene data block
void func_001c6940(void) {}                                   // room entry hook after the first room load
void func_001b08b0(uint8_t* player) { (void)player; }        // per-player pad word remap
void func_001a7520(void) {}                                   // sound: stop the current effect
void func_001b8ff0(void) {}                                   // session hook after the subsystem inits
void func_001ac090(void) {}                                   // room resource list reset
void func_001dae30(int32_t roomId) { (void)roomId; }         // room file set
void func_001aace0(int32_t roomId) { (void)roomId; }         // room AFS open
void func_001aad20(int32_t roomId) { (void)roomId; }         // room AFS index
void func_001db780(void) {}                                   // npc data
void func_001daf80(void) {}                                   // evb data
void func_001db050(void) {}                                   // sgl data
void func_001dab30(uint8_t* player) { (void)player; }        // player model load
void func_001dad60(uint8_t* player) { (void)player; }        // player motion load
void func_001db110(void) {}                                   // r%03d.bin
void func_001db700(void) {}                                   // rtp data
void func_001dbba0(void) {}                                   // epp data
void func_001d3ae0(int32_t size, int32_t count) { (void)size; (void)count; }   // texture slot release
void func_001d8ec0(void) {}                                   // sii tm2 textures
void func_001d93d0(void) {}                                   // room texture set A
void func_001d9430(void) {}                                   // room texture set B
void func_001d88c0(void) {}                                   // motion data A
void func_001d8a50(int32_t roomId) { (void)roomId; }         // motion data B
void func_001d7e00(void) {}                                   // object data
void func_001d9390(int32_t roomId) { (void)roomId; }         // room texture set C
void func_001d7900(int32_t roomId) { (void)roomId; }         // objs material data
