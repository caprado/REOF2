#ifndef DRAW_LIST_H
#define DRAW_LIST_H

#include <stdint.h>

/*
 * Per-tick 3D draw commands. The PS2 builds DMA packets inside the draw callbacks (on the game tick)
 * and kicks them at vsync; the port records one command per kicked mesh packet with the render state
 * of the moment and replays the last completed list in the render pass (any display rate).
 */
#define DRAW_LIST_TEXTURES 8

typedef struct DrawCommand {
    int32_t  packet;                    /* mesh packet handle (index + 1) */
    float    model[16];                 /* render state 0x1a */
    float    base[16];                  /* render state 0x19 */
    float    view[16];                  /* 0x3134f0 at kick time */
    float    projection[16];
    uint32_t textures[DRAW_LIST_TEXTURES];   /* GL names by packet material, 0 = none */
    uint32_t state5e, stateD, state5f, state60, state63, state67;   /* blend / alpha states */
} DrawCommand;

typedef struct DrawList {
    DrawCommand* commands;
    int32_t count;
    int32_t capacity;
} DrawList;

void drawListBegin(void);                        /* start recording the tick's list */
DrawCommand* drawListAppend(void);               /* next command slot, NULL when full */
void drawListPublish(void);                      /* the recorded list becomes the one to render */
const DrawList* drawListCurrent(void);           /* last published list */

#endif
