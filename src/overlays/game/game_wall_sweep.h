#ifndef GAME_WALL_SWEEP_H
#define GAME_WALL_SWEEP_H

#include <stdint.h>

/* A swept segment as func_005f33d0 keeps it on the stack: end, start, radius, length. */
typedef struct WallSegment {
    float to[3];
    float from[3];
    float radius;
    float distance;
} WallSegment;

/* The ST_HIT wall sweep of func_005abf00: segment against the wall grid polygons, contacts and the push. */
int32_t         isInsideWallGrid(const float* pos);                                                          // func_005f2210
int32_t         wallCellClass(const float* pos);                                                             // func_005f2060
const uint32_t* wallCellList(const float* pos);                                                              // func_005f24b0
int32_t         wallPolygonPasses(const uint8_t* poly, uint32_t word190, uint32_t word194, int32_t isType2); // func_005f3070
int32_t         segmentPlaneIntersect(const WallSegment* seg, const float* normal, const float* v0, float* out);   // func_005f25f0
int32_t         pointInWallPolygon(const float* q, const float* v0, const float* normal);                    // func_005f2810
int32_t         testWallPolygon(const WallSegment* seg, const uint8_t* poly, float* contactOut, float* extraOut);  // func_005f3a80
int32_t         wallContactPush(const WallSegment* seg, float* out, int32_t index);                          // func_005f5160
void            accumulateAxisExtremes(const float* v, float* acc);                                          // func_005f53f0
void            resolveWallPush(const WallSegment* seg, float* push);                                        // func_005f4270
int32_t         sweepWalls(const float* from, float* to, float* contact, float* push, float* extra, uint32_t word190,
                           uint32_t word194, float radius, int32_t isType2);                                 // func_005f33d0

#endif
