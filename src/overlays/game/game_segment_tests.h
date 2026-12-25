#ifndef GAME_SEGMENT_TESTS_H
#define GAME_SEGMENT_TESTS_H

#include <stdint.h>

/*
 * Line and swept sphere tests of the attacks against the ST_HIT wall and ground polygons (game.bin
 * 0x5491c0..0x54c1c0). Each test takes the polygon lists of the grid cells along the segment, the walls
 * also the dynamic wall polygons, and keeps the hit nearest to the start. word190 / word194 are the
 * filter words of wallPolygonPasses.
 */
int32_t  segmentHitsPolygon(const uint8_t* poly, const float* from, const float* to, float* out, uint8_t* twoSided);   // func_00549380
int32_t  pointInPolygonAngles(const uint8_t* poly, const float* point);                        // func_005f2900
uint32_t wallHitId(uint32_t header);                                                           // func_005f31f0
int32_t  lineHitsWalls(const float* from, const float* to, float* pointOut, float* normalOut, uint32_t word190,
                       uint32_t word194, uint32_t* idOut);                                    // func_00549660
int32_t  lineHitsGround(const float* from, const float* to, float* pointOut, float* normalOut, uint8_t* typeOut);   // func_0054bab0
int32_t  sphereHitsWalls(const float* from, const float* to, float* pointOut, float* normalOut, uint32_t word190,
                         uint32_t word194, uint32_t* idOut, float radius);                    // func_0054c1c0

#endif
