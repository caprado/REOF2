#include "collision_dump.h"

#include <stdio.h>
#include <stdlib.h>

#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../overlays/game/game_collision.h"

/* Validation aid: REOF2_COLLISION_DUMP=<file> writes the loaded ST_HIT wall and ground polygons and the
 * RDT section 0x10 object volumes once, the first tick after the wall grid is installed. */

static int s_done = 0;

static void dumpGrid(FILE* f, const char* label, const CollisionGrid* g) {
    const uint32_t* cells;
    const uint32_t* w;
    uint32_t x, z, i;
    fprintf(f, "%s grid cell %d %d count %u %u origin %d %d cellTable %u pool %u data %p\n", label, g->cellX, g->cellZ,
            g->countX, g->countZ, g->originX, g->originZ, g->cellTableOffset, g->poolOffset, (const void*)g->data);
    if (g->data == NULL) {
        return;
    }
    cells = (const uint32_t*)(g->data + g->cellTableOffset);
    w = (const uint32_t*)(g->data + g->poolOffset - 64);
    fprintf(f, "%s words from pool-64:", label);
    for (i = 0; i < 56; i++) {
        fprintf(f, " %08x", w[i]);
    }
    fprintf(f, "\n%s cell table words:", label);
    for (i = 0; i < 36; i++) {
        fprintf(f, " %u", cells[i]);
    }
    w = (const uint32_t*)(g->data + cells[g->countX * g->countZ - 1]);
    fprintf(f, "\n%s last list (at %u):", label, cells[g->countX * g->countZ - 1]);
    for (i = 0; i < 12; i++) {
        fprintf(f, " %08x", w[i]);
    }
    fprintf(f, "\n");
    for (x = 0; x < g->countX; x++) {
        for (z = 0; z < g->countZ; z++) {
            const uint32_t* list = (const uint32_t*)(g->data + cells[x * g->countZ + z]);
            for (i = 0; list[i] != 0xffffffffu; i++) {
                const uint8_t* poly = g->data + g->poolOffset + list[i];
                const float* v = (const float*)(poly + 4);
                fprintf(f, "%s cell %u %u poly %u type %u flags %u id %u v %.1f %.1f %.1f  %.1f %.1f %.1f  %.1f %.1f %.1f n %.3f %.3f %.3f %.1f\n",
                        label, x, z, list[i], poly[0], poly[1], *(const uint16_t*)(poly + 2),
                        v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], v[8], v[9], v[10], v[11], v[12]);
            }
        }
    }
}

void collisionDumpTick(void) {
    const char* path;
    FILE* f;
    int i, k;
    if (s_done || g_game.collisionWalls.data == NULL) {
        return;
    }
    path = getenv("REOF2_COLLISION_DUMP");
    if (path == NULL) {
        s_done = 1;
        return;
    }
    s_done = 1;
    f = fopen(path, "w");
    if (f == NULL) {
        return;
    }
    dumpGrid(f, "wall", &g_game.collisionWalls);
    dumpGrid(f, "ground", &g_game.collisionGround);
    for (i = 0; i < 0x20; i++) {
        const uint8_t* e = g_pools.objectVolumes395890[i];
        if (e[0] == 0 && e[1] == 0) {
            continue;
        }
        fprintf(f, "volume %d priority %u active %u id %u verts", i, e[0], e[1], *(const uint16_t*)(e + 2));
        for (k = 0; k < 8; k++) {
            fprintf(f, "  %d %d %d", *(const int32_t*)(e + 4 + k * 12), *(const int32_t*)(e + 8 + k * 12), *(const int32_t*)(e + 12 + k * 12));
        }
        fprintf(f, "\n");
    }
    fprintf(f, "default id %u\n", g_pools.word396600);
    fclose(f);
    fprintf(stderr, "[collision-dump] wrote %s\n", path);
}
