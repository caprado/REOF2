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
void func_001b7970(void) {         // hand-off to game.bin: 0x1afb40 mode -> 0x1b7720(0x5ce690, 4) + queue slot 8 / 9 (chunk 2b)
    static int32_t s_reported = 0;
    if (!s_reported) { s_reported = 1; printf("[stub] func_001b7970: game.bin hand-off not ported yet\n"); fflush(stdout); }
}
void func_001b79d0(void) {         // hand-off to netwk.bin: 0x1b7720(0x594050, 4) + queue slot 9 (chunk 2b)
    static int32_t s_reported = 0;
    if (!s_reported) { s_reported = 1; printf("[stub] func_001b79d0: netwk.bin hand-off not ported yet\n"); fflush(stdout); }
}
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
