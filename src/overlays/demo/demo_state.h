#ifndef DEMO_STATE_H
#define DEMO_STATE_H

#include <stdint.h>
#include <stddef.h>

/*
 * demo.bin (BIN/1.DAT, slot 1, code at 0x543040): title screen and main menu overlay.
 * The overlay keeps all of its mutable state in a 0x228-byte work block whose pointer lives at
 * gp-0x6080 (0x0024b070); initDemoOverlay points it at the 96 KB work buffer 0x313814
 * (g_game.workBuffer1). Offsets are the ones the overlay code uses and must stay exact: the
 * validation harness watches them on both machines (tools/trace_watch.json).
 */
typedef struct DemoMenuWork {
    int8_t   mode;              // +0x00  0 movie sequences (demo_loader.c), 1 title menu (demo_title.c), 2 sub-menu
    int8_t   state;             // +0x01  state within the mode
    int8_t   step;              // +0x02  step within the state (movie sequences, menu panel animation)
    int8_t   pad03;             // +0x03  cleared by the sequence setters
    uint8_t  byte04;            // +0x04  cleared by initDemoOverlay
    uint8_t  pad05;
    uint8_t  byte06;            // +0x06  1 while the title menu is active, 0 inside a sub-menu
    uint8_t  pad07;
    int16_t  timer;             // +0x08  frame countdown / idle counter
    int16_t  timer0a;           // +0x0a  cleared by the sequence setters
    uint8_t  cursor;            // +0x0c  highlighted main-menu item / character-select list row
    uint8_t  subCursor;         // +0x0d  character-select list column (scenario within a row)
    uint8_t  dialogCursor;      // +0x0e  yes/no dialog cursor (screens 4-6)
    uint8_t  dialogCount;       // +0x0f  yes/no dialog item count
    int32_t  texture[16];       // +0x10  demo_com.tex sub-texture handles (func_001d9170)
    uint16_t padHeld;           // +0x50  0x3136e8 low half
    uint16_t padPressed;        // +0x52  0x3136e0 low half (buttons pressed this frame)
    uint16_t padAny;            // +0x54  0x3136f8 low half | padPressed
    uint16_t padHeldAll;        // +0x56  0x3136e8 bits 16-19 | padHeld
    uint16_t padPressedAll;     // +0x58  0x3136e0 bits 16-19 | padPressed
    uint16_t padRepeatAll;      // +0x5a  0x3136f8 bits 16-19 | padPressedAll | padAny
    int32_t  skipRequested;     // +0x5c  1 once START was pressed during a movie sequence
    int32_t  blinkPhase;        // +0x60  "PRESS START" blink phase (drawPressStartText)
    int32_t  selectedItem;      // +0x64  main-menu item chosen with the confirm button
    int32_t  menuChoice;        // +0x68  copied to 0x30809a for the next overlay
    int32_t  word6c;            // +0x6c
    int32_t  subMenuDone;       // +0x70  set by a sub-menu when it finishes (finishSubMenu runs)
    uint8_t  spriteVisible[13]; // +0x74  menu panel sprites (title: 0-2 artwork, 3 title, 4-9 items; sub-menu clears 13)
    uint8_t  pad81[3];
    int32_t  spriteTexture[13]; // +0x84  texture handle per panel sprite
    uint8_t  padb8[0xc];
    int32_t  spriteParam[10][5];// +0xc4  per sprite: {x | y<<16, w | h<<16, color RGBA, u0 | v0<<16, u1 | v1<<16}
    uint8_t  pad18c[0x78];
    int16_t  cursorShown;       // +0x204 item the panel currently highlights
    int16_t  blinkCount;        // +0x206 highlight blink counter after a selection
    uint8_t  pad208[4];
    int32_t  itemCount;         // +0x20c 5, or 6 when 0x3137b1 is set
    int32_t  demoIndex;         // +0x210 which attract demo plays next (0 / 1)
    uint8_t  pad214[0x11];
    int8_t   cheatStep;         // +0x225 button-sequence detector state (func_00550ad0)
    uint8_t  pad226[2];
} DemoMenuWork;                 // 0x228 bytes

_Static_assert(offsetof(DemoMenuWork, timer) == 0x08, "DemoMenuWork.timer");
_Static_assert(offsetof(DemoMenuWork, texture) == 0x10, "DemoMenuWork.texture");
_Static_assert(offsetof(DemoMenuWork, padHeld) == 0x50, "DemoMenuWork.padHeld");
_Static_assert(offsetof(DemoMenuWork, skipRequested) == 0x5c, "DemoMenuWork.skipRequested");
_Static_assert(offsetof(DemoMenuWork, subMenuDone) == 0x70, "DemoMenuWork.subMenuDone");
_Static_assert(offsetof(DemoMenuWork, spriteTexture) == 0x84, "DemoMenuWork.spriteTexture");
_Static_assert(offsetof(DemoMenuWork, spriteParam) == 0xc4, "DemoMenuWork.spriteParam");
_Static_assert(offsetof(DemoMenuWork, cursorShown) == 0x204, "DemoMenuWork.cursorShown");
_Static_assert(offsetof(DemoMenuWork, itemCount) == 0x20c, "DemoMenuWork.itemCount");
_Static_assert(offsetof(DemoMenuWork, cheatStep) == 0x225, "DemoMenuWork.cheatStep");
_Static_assert(sizeof(DemoMenuWork) == 0x228, "DemoMenuWork must be 0x228 bytes");

/*
 * Overlay globals plus the Windows render requests. The PS2 draw routines build GS packets on the
 * game tick; the port records what they would draw and renderFrame() (src/main_windows.c) draws
 * it on the next display frame. The requests are cleared at the start of every overlay tick.
 */
/*
 * Character select / load-game work block (0xad00 bytes, pointer at gp-0x6070 = 0x0024b080), placed
 * in the additional buffer 0x31381c by initCharacterSelect / initLoadGameScreen.
 */
/* One sprite of the character select (0x48 bytes, 384 of them at CharSelectWork +0x998). Filled by
 * copySelectSprite (0x5518f0) from the 20-byte demo.bin tables; the draw rectangle +0x3c.. starts as
 * a copy of +0x20.. and is animated by the layout functions. */
typedef struct SelectSprite {
    int16_t  enabled;          // +0x00
    int16_t  visible;          // +0x02
    uint8_t  byte04;           // +0x04 highlight pulse phase (setupScenarioSprite: 0 idle, 1 fade in, 2 hold, 3 fade out)
    uint8_t  pad05[3];
    int16_t  hold08;           // +0x08 highlight hold counter
    uint8_t  pad0a[6];
    int32_t  alpha10;          // +0x10 highlight alpha 0..255
    int32_t  fadePhase14;      // +0x14 highlight fade phase 0..0xffff
    uint8_t  pad18[8];
    int16_t  x, y, w, h;       // +0x20 table +4..+0xa
    int16_t  u0, v0, u1, v1;   // +0x28 table +0xc..+0x12
    int32_t  texture;          // +0x30 table byte 0
    int32_t  word34;           // +0x34 table byte 1
    int16_t  half38;           // +0x38 table byte 2
    int16_t  half3a;           // +0x3a table byte 3
    int16_t  drawX, drawY, drawW, drawH;   // +0x3c
    uint32_t color;            // +0x44
} SelectSprite;                 // 0x48 bytes

/* Sprite table entry in demo.bin (20 bytes): {texture, b1, b2, b3, x, y, w, h, u0, v0, u1, v1}. */
typedef struct SelectSpriteDef {
    uint8_t  texture, b1, b2, b3;
    int16_t  x, y, w, h;
    int16_t  u0, v0, u1, v1;
} SelectSpriteDef;

/* Character select work block (0xad00 bytes at gp-0x6070, allocated by initCharacterSelect). */
typedef struct CharSelectWork {
    uint8_t  pad00[4];
    uint32_t demoRef;          // +0x04  PS2 pointer to the demo work block (not dereferenced on Windows)
    int8_t   state;            // +0x08  character select state (0-22)
    int8_t   step;             // +0x09  step within the state
    int8_t   dir;              // +0x0a  0 = moving right / down, 1 = moving left / up
    int8_t   byte0b;           // +0x0b
    uint16_t held;             // +0x0c  merged pad held word
    uint16_t pressed;          // +0x0e  merged pad pressed word
    uint16_t any;              // +0x10  merged repeat | pressed
    uint8_t  pad12[2];
    int32_t  timer;            // +0x14  list scroll animation countdown
    uint8_t  pad18[0xc];
    int32_t  fadeTimer;        // +0x24
    int32_t  cancel;           // +0x28  1 = backing out (CROSS), 0 = confirming
    int32_t  slotFlag[35];     // +0x2c  1 for the character slots that have a portrait sprite
    uint8_t  padb8[4];
    int32_t  charId[35];       // +0xbc  character id per list slot (-1 = empty)
    int32_t  charPoints[35];   // +0x148 result points per slot (0x551980, clamped to 9999)
    int32_t  charInfo[35];     // +0x1d4 lookupCharacterInfo(charId) per slot
    int32_t  count;            // +0x260 number of list slots in use
    int32_t  cursor;           // +0x264 selected list slot
    float    listCurX[35];     // +0x268 character list scroll: current x per slot
    float    listDstX[35];     // +0x2f4 target x
    int32_t  listPhase[35];    // +0x380 (phase + step) & 0x7fff per frame
    int32_t  listPhaseStep[35];// +0x40c 0x1000 while moving, 0 when arrived
    float    listStepX[35];    // +0x498 per-frame x delta
    float    listStepH[35];    // +0x524 per-frame drawH delta
    float    listStepW[35];    // +0x5b0 per-frame drawW delta
    float    listStepY[35];    // +0x63c per-frame y delta (written, not read)
    uint8_t  pad6c8[0x754 - 0x6c8];
    int32_t  slotA[35];        // +0x754 current slot order
    int32_t  slotB[35];        // +0x7e0 next slot order (copied to slotA when a scroll ends)
    uint8_t  pad86c[0x8f8 - 0x86c];
    int32_t  textures[35];     // +0x8f8 select.tex handles (func_001d9290)
    uint8_t  pad984[0x998 - 0x984];
    SelectSprite sprite[384];  // +0x998 .. +0x7598
    int32_t  word7598;         // +0x7598
    int32_t  word759c;         // +0x759c 0x311d53 bit 2
    int32_t  unlockedIds[139];  // +0x75a0 scenario ids whose 0x311d40 bit is set (0x552160), word7598 of them
    int32_t  slotOffset[10];   // +0x77cc list rotation per row while scrolling
    float    scrollX[10];      // +0x77f4 current row x during a scroll
    float    scrollEndX[10];   // +0x781c target row x
    int32_t  scrollPhase[10];  // +0x7844 sine phase 0..0x7fff
    float    scrollDrawX[10];  // +0x786c truncated x handed to the draw code
    int32_t  scrollStep[10];   // +0x7894 phase step (0x1000 while scrolling, 0 when snapped)
    float    scrollAmp[10];    // +0x78bc per-frame amplitude
    int32_t  scrollShort[10];  // +0x78e4 1 when the move is shorter than 100 px
    int32_t  itemCount;        // +0x790c rows in the scenario list
    int32_t  frameCount;       // +0x7910
    int32_t  grid[8][8];       // +0x7914
    int32_t  colCount[8];      // +0x7a14
    int32_t  stage[9];         // +0x7a34 dialog reveal stages (screens 4-6)
    uint8_t  pad7a58[0x7a70 - 0x7a58];
    int32_t  word7a70;         // +0x7a70 cleared with the dialog stages
    int32_t  word7a74;         // +0x7a74 written by the draw callbacks
    int32_t  flag7a78;         // +0x7a78
    int32_t  flag7a7c;         // +0x7a7c
    int32_t  flag7a80;         // +0x7a80
    uint8_t  unlock[12][64];   // +0x7a84 per character: list of unlocked entries (0x551980)
    uint8_t  pad7d84[0x83d0 - 0x7d84];
    int32_t  charMax[35];      // +0x83d0 per character id
    int16_t  charHalf1[35];    // +0x845c per character id
    int16_t  charHalf2[35];    // +0x84a2 per character id
    int16_t  listHalf1[35];    // +0x84e8 per id list (0x552340), scrollbar sizes like charHalf1/2
    int16_t  listHalf2[35];    // +0x852e
    int32_t  word8574;         // +0x8574 detail view page (screen 1 step 3)
    int32_t  charRank[35];     // +0x8578 per character id (submain 0x350ce0)
    uint8_t  bytes8604[12][8]; // +0x8604
    uint8_t  pad8664[0x871c - 0x8664];
    int32_t  menuChoice;       // +0x871c copied from 0x30809a
    int32_t  flag71;           // +0x8720 copied from 0x308071
    int32_t  movieFrames;      // +0x8724 frames since the select movie started
    int32_t  movieFlag;        // +0x8728 0 playing, 1 stopped and waiting to restart
    int32_t  idleFrames;       // +0x872c idle timeout counter (9000 frames)
    int32_t  moviePlaying;     // +0x8730 1 select movie started, 2 stopped
    int16_t  blink;            // +0x8734 counts 0x20 frames down and wraps (screens 2, 3, 7)
    uint8_t  pad8736[6];
    int32_t  flag873c;         // +0x873c
    int32_t  grid2[8][32];     // +0x8740
    int32_t  rowCount[8];      // +0x8b40
    int32_t  word8b60;         // +0x8b60
    int32_t  word8b64;         // +0x8b64 scenario slot being filled (0-2)
    int32_t  pick[3];          // +0x8b68 list row chosen per scenario slot
    int32_t  pick2[3];         // +0x8b74 list column chosen per scenario slot
    int32_t  word8b80;         // +0x8b80 row of the random entry (-1 = none)
    uint8_t  pad8b84[8];
    int32_t  list[12][60];     // +0x8b8c per character: entries unlocked in 0x311d58 (0x552340)
    uint8_t  pad96cc[0xac5c - 0x96cc];
    int32_t  listCount[35];    // +0xac5c per character id
    int32_t  wordAce8;         // +0xace8 detail view page (screen 1 step 6)
    int32_t  flagAcec;         // +0xacec 0x311d53 bit 0
    int32_t  flagAcf0;         // +0xacf0 0x311d53 bit 3
    int32_t  flagAcf4;         // +0xacf4
    int32_t  flagAcf8;         // +0xacf8
    uint8_t  padAcfc[4];
} CharSelectWork;              // 0xad00 bytes

_Static_assert(offsetof(CharSelectWork, timer) == 0x14, "CharSelectWork.timer");
_Static_assert(offsetof(CharSelectWork, fadeTimer) == 0x24, "CharSelectWork.fadeTimer");
_Static_assert(offsetof(CharSelectWork, textures) == 0x8f8, "CharSelectWork.textures");
_Static_assert(offsetof(CharSelectWork, word759c) == 0x759c, "CharSelectWork.word759c");
_Static_assert(offsetof(CharSelectWork, listCount) == 0xac5c, "CharSelectWork.listCount");
_Static_assert(sizeof(SelectSprite) == 0x48, "SelectSprite must be 0x48 bytes");
_Static_assert(offsetof(CharSelectWork, menuChoice) == 0x871c, "CharSelectWork.menuChoice");
_Static_assert(offsetof(CharSelectWork, moviePlaying) == 0x8730, "CharSelectWork.moviePlaying");
_Static_assert(sizeof(CharSelectWork) == 0xad00, "CharSelectWork must be 0xad00 bytes");

typedef struct DemoOverlayState {
    DemoMenuWork* work;         // gp-0x6080 (0x0024b070)
    CharSelectWork* select;     // gp-0x6070 (0x0024b080)
    uint8_t pressStartAlpha;    // alpha drawPressStartText produced this tick (0 = not drawn)
    uint8_t captionVisible;     // drawDemonstrationCaption ran this tick
    uint8_t subMenuVisible;     // drawSingleSubMenu ran this tick
} DemoOverlayState;

extern DemoOverlayState g_demoOv;

/* Panel sprite tables from the overlay data section (0x568960 / 0x568970), 16 rows. */
extern const uint8_t s_demoSpriteTextureIndex[16];
extern const int32_t s_demoSpriteParam[16][5];

#endif

