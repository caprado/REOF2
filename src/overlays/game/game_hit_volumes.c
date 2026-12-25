#include "game_hit_volumes.h"
#include "game_animation.h"                 // entityRecordPointer, getRecordByKind
#include "game_door_damage.h"
#include "game_segment_tests.h"
#include "game_stubs.h"
#include "../submain/submain_vector.h"
#include "../../game/game_data.h"
#include "../../game/resource_queue.h"      // getNetworkMode
#include "../../graphics/model_registry.h"  // modelEntryArea
#include "../../graphics/skeleton.h"
#include "../../utility/matrix_math.h"
#include "../../utility/vector_math.h"
#include <stddef.h>
#include <string.h>

extern int32_t single_func_007d3c50(int32_t player);                              // single.bin (single_stubs.c)
extern int32_t netwk_func_007d34c0(int32_t player);                               // network overlay (netwk_stubs.c)
extern void    func_001b83f0(uint8_t* record, uint8_t sound);                     // sound of a record (stubs.c)
extern void    func_001b8950(uint8_t* record, uint8_t sound, int32_t variant);    // sound of a record (stubs.c)

AttackTable g_attackTables[3];

/* Wall filter words: type bit 1 = doors, type bit 14 = breakable walls. */
#define WALL_TYPES_DOOR_OR_BREAKABLE 0x4002u
#define WALL_TYPES_BREAKABLE         0x4000u
#define ALL_WALL_TYPES               0x2ffffu

/**
 * @category game/entity
 * @status complete
 * @original func_005abb80
 * @address 0x005abb80
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Empties the hit volume list: the 0x40 records at 0x3bc500 are cleared and pushed on the free
 *              stack 0x387ed0, the target count gp-0x6130 clears.
 * @windows_compatibility high
 * @author caprado
 */
void resetHitVolumes(void) {
    int32_t i;
    memset(g_pools.hitVolumes3bc500, 0, sizeof(g_pools.hitVolumes3bc500));
    g_game.hitVolumeTail24af54 = NULL;
    g_game.hitVolumeHead24af58 = NULL;
    g_game.hitVolumeFree24af50 = 0x40;
    for (i = 0; i < 0x40; i++) {
        g_pools.hitVolumeStack387ed0[i] = &g_pools.hitVolumes3bc500[i];
    }
    g_game.hitTargetCount24afc0 = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005abc00
 * @address 0x005abc00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Takes a cleared record from the free stack and links it at the end of the list (append set) or
 *              at its start; 0 when all 0x40 are in use.
 * @windows_compatibility high
 * @author caprado
 */
HitVolume* allocateHitVolume(int32_t append) {
    HitVolume* volume;
    if (g_game.hitVolumeFree24af50 == 0) {
        return NULL;
    }
    g_game.hitVolumeFree24af50 = g_game.hitVolumeFree24af50 - 1;
    volume = g_pools.hitVolumeStack387ed0[g_game.hitVolumeFree24af50];
    memset(volume, 0, sizeof(*volume));
    if (g_game.hitVolumeHead24af58 == NULL) {
        g_game.hitVolumeTail24af54 = volume;
        g_game.hitVolumeHead24af58 = volume;
    } else if (append == 0) {
        volume->next = g_game.hitVolumeHead24af58;
        g_game.hitVolumeHead24af58->previous = volume;
        g_game.hitVolumeHead24af58 = volume;
    } else {
        volume->previous = g_game.hitVolumeTail24af54;
        g_game.hitVolumeTail24af54->next = volume;
        g_game.hitVolumeTail24af54 = volume;
    }
    return volume;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005abcd0
 * @address 0x005abcd0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unlinks a hit volume and pushes it back on the free stack; 0 when the stack is already full.
 * @windows_compatibility high
 * @author caprado
 */
int32_t releaseHitVolume(HitVolume* volume) {
    if (g_game.hitVolumeFree24af50 == 0x40) {
        return 0;
    }
    volume->active = 0;
    g_pools.hitVolumeStack387ed0[g_game.hitVolumeFree24af50] = volume;
    g_game.hitVolumeFree24af50 = g_game.hitVolumeFree24af50 + 1;
    if (g_game.hitVolumeHead24af58 == volume) {
        if (volume->next == NULL) {
            g_game.hitVolumeTail24af54 = NULL;
            g_game.hitVolumeHead24af58 = NULL;
        } else {
            volume->next->previous = NULL;
            g_game.hitVolumeHead24af58 = volume->next;
        }
    } else if (g_game.hitVolumeTail24af54 == volume) {
        if (volume->previous == NULL) {
            g_game.hitVolumeTail24af54 = NULL;
            g_game.hitVolumeHead24af58 = NULL;
        } else {
            volume->previous->next = NULL;
            g_game.hitVolumeTail24af54 = volume->previous;
        }
    } else {
        volume->previous->next = volume->next;
        volume->next->previous = volume->previous;
    }
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005abda0
 * @address 0x005abda0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Starts an attack: a new hit volume for the owner from row attack of definition table 0..2. The
 *              port checks the row first (the PS2 has no checks) and adds nothing when it is missing.
 * @windows_compatibility high
 * @author caprado
 */
void createHitVolume(uint8_t* owner, int32_t attack, uint8_t table) {
    const AttackTable* source;
    const AttackDefinition* definition;
    HitVolume* volume;
    if (table > 2) {
        return;
    }
    source = &g_attackTables[table];
    if (attack < 0 || attack >= source->definitionCount || source->definitions[attack].shape >= source->shapeCount) {
        return;
    }
    definition = &source->definitions[attack];
    volume = allocateHitVolume(1);
    if (volume == NULL) {
        return;
    }
    volume->parent = entityRecordPointer(*(const uint32_t*)(owner + 0x28));
    volume->owner = owner;
    volume->shape = &source->shapes[definition->shape];
    volume->attackId = (table == 0) ? definition->attackId : (uint8_t)attack;
    volume->active = 1;
    volume->definition = definition;
    volume->delay = definition->delay;
    volume->duration = definition->duration;
    volume->testFlags = definition->testFlags;
    volume->byte1a = definition->byteD;
    volume->tableKind = table;
    volume->hasPrevious = 0;
    volume->hitCount = 0;
    volume->rehitDelay = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00549160
 * @address 0x00549160
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Notes on the attacker, and on its own owner (+0x28) if it has one, that the attack hit a surface
 *              (+0x116 = 1 wall / 2 ground) and no record (+0x117..+0x11a = 0xff).
 * @windows_compatibility high
 * @author caprado
 */
static void markSurfaceHit(const HitVolume* volume) {
    uint8_t* parent = entityRecordPointer(*(const uint32_t*)(volume->owner + 0x28));
    volume->owner[0x116] = volume->surface;
    memset(volume->owner + 0x117, 0xff, 4);
    if (parent != NULL) {
        parent[0x116] = volume->surface;
        memset(parent + 0x117, 0xff, 4);
    }
}

/**
 * @category game/state
 * @status complete
 * @original func_001af980
 * @address 0x001af980
 * @description 1 when this machine decides for the player in the current room: always in network modes other
 *              than 0 and 1, by the room table of single.bin (0) or of the network overlay (1) in those.
 * @windows_compatibility high
 * @author caprado
 */
static int32_t isRoomAuthority(int32_t player) {
    uint8_t mode = getNetworkMode();
    if (mode == 0) {
        return single_func_007d3c50(player);
    }
    if (mode == 1) {
        return netwk_func_007d34c0(player);
    }
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_001b9d00
 * @address 0x001b9d00
 * @description Whether the record an attacker hit makes a hit sound: the record named by +0x119 / +0x11a, else by
 *              +0x117 / +0x118, unless it has flag 8 (+0xbb8, kinds 0 / 1) or 0x400 (+0xcb0, kind 2).
 * @windows_compatibility high
 * @author caprado
 */
static int32_t hitRecordMakesSound(const uint8_t* attacker) {
    const uint8_t* record = NULL;
    if (attacker[0x119] != 0xff) {
        record = getRecordByKind(attacker[0x119], attacker[0x11a]);
    } else if (attacker[0x117] != 0xff) {
        record = getRecordByKind(attacker[0x117], attacker[0x118]);
    }
    if (record == NULL) {
        return 0;
    }
    if (record[2] == 2) {
        return (*(const uint32_t*)(record + 0xcb0) & 0x400) ? 0 : 1;
    }
    if (record[2] == 0 || record[2] == 1) {
        return (*(const uint32_t*)(record + 0xbb8) & 8) ? 0 : 1;
    }
    return 0;
}

/**
 * @category audio/sound
 * @status complete
 * @original func_001b9ca0
 * @address 0x001b9ca0
 * @description Attack sound of a player: bit 6 selects func_001b83f0, else func_001b8950 with bit 7 as its
 *              variant; the low six bits are the sound.
 * @windows_compatibility high
 * @author caprado
 */
static void playPlayerHitSound(uint8_t* record, uint8_t sound) {
    if (sound & 0x40) {
        func_001b83f0(record, sound & 0x3f);
    } else {
        func_001b8950(record, sound & 0x3f, (sound & 0x80) ? 1 : 0);
    }
}

/**
 * @category audio/sound
 * @status complete
 * @original func_001b9dc0
 * @address 0x001b9dc0
 * @description Attack sound of a record; a projectile (kind 9) uses its owner (+0x28).
 * @windows_compatibility high
 * @author caprado
 */
static void playHitSound(uint8_t* record, uint8_t sound) {
    if (record == NULL) {
        return;
    }
    if (record[2] == 9) {
        record = entityRecordPointer(*(const uint32_t*)(record + 0x28));
        if (record == NULL) {
            return;
        }
    }
    if (record[2] == 0) {
        playPlayerHitSound(record, sound);
    } else {
        func_001b8950(record, sound & 0x7f, (sound & 0x80) ? 1 : 0);
    }
}

/* Frame countdown of the volume timers: one step, or two at 0x3137ac != 0, not below 0. */
static uint8_t countDown(uint8_t value) {
    if (g_game.timerShift == 0) {
        return (uint8_t)(value - 1);
    }
    value = (uint8_t)(value - 2);
    return (value == 0xff) ? 0 : value;
}

/* The three copies of the wall damage code in func_005ac1e0. An attack of the local player halves the damage of
 * doors in mask 3, any other attack divides it by 5; the damage lands on this frame's table 0x4796e0, and the
 * door remembers who hit it (+0x35: 1 the local player, 0x80 others, which wins). */
static void addWallDamage(const HitVolume* volume, int32_t object, int32_t byLocalPlayer) {
    const AttackDefinition* definition = volume->definition;
    int16_t* total = &WALL_DAMAGE(object);
    if (object < 0x10 && (DOOR_FLAGS(g_game.state37bc, 3) & (1u << object))) {
        float damage = (float)definition->wallDamage / (byLocalPlayer ? 2.0f : 5.0f);
        *total = (int16_t)(int32_t)((float)*total + damage);
    } else {
        *total = (int16_t)(*total + (int16_t)definition->wallDamage);
    }
    if (object < 0x10) {
        uint8_t* hitBy = DOOR_RECORD(object) + 0x35;
        if (!byLocalPlayer) {
            *hitBy = 0x80;
        } else if (*hitBy != 0x80) {
            *hitBy = 1;
        }
    }
}

/* The part of func_005ac1e0 after a shape test reported a door or breakable wall. */
static void damageWallFromVolume(const HitVolume* volume, int32_t object) {
    const uint8_t* attacker = volume->owner;
    if (attacker[2] == 9) {
        attacker = volume->parent;
        if (attacker == NULL) {
            return;
        }
    }
    if (attacker[2] == 0) {
        if (attacker[3] == g_game.gm.localPlayer) {
            addWallDamage(volume, object, 1);
        }
    } else if (isRoomAuthority(g_game.gm.localPlayer) != 0) {
        addWallDamage(volume, object, 0);
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_005ac1e0
 * @address 0x005ac1e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description World tick pass over the attack hit volumes. A volume whose owner is gone (byte 0) or disabled
 *              (+0x115 bit 0) is released, one of a paused owner (bit 1) waits. After the start delay and
 *              between hits it is not tested; the duration counts down otherwise. The shape test follows, then
 *              the surface marks and sounds, the damage to doors and breakable walls, and the release once the
 *              volume has hit more often than its definition allows. The wall damage is applied at the end.
 * @windows_compatibility high
 * @author caprado
 */
void updateHitVolumes(void) {
    HitVolume* volume = g_game.hitVolumeHead24af58;
    while (volume != NULL) {
        HitVolume* next = volume->next;
        uint8_t* owner = volume->owner;
        int32_t object = 0;
        int32_t hit = 0;
        int32_t result;
        if (owner == NULL || owner[0] == 0 || (owner[0x115] & 1)) {
            releaseHitVolume(volume);
            volume = next;
            continue;
        }
        if ((owner[0x115] & 2) || volume->active == 0) {
            volume->hasPrevious = 0;
            volume = next;
            continue;
        }
        if (volume->delay != 0) {
            volume->delay = countDown(volume->delay);
            volume->hasPrevious = 0;
            volume = next;
            continue;
        }
        if (volume->duration == 0) {
            releaseHitVolume(volume);
            volume = next;
            continue;
        }
        if (volume->duration != 0xff) {
            volume->duration = countDown(volume->duration);
        }
        if (volume->rehitDelay != 0) {
            volume->rehitDelay = countDown(volume->rehitDelay);
            volume->hasPrevious = 0;
            volume = next;
            continue;
        }
        volume->surface = 0;
        result = 0;
        switch (volume->shape->type) {
            case 1: result = testLineVolume(volume, owner, volume->shape, &object, &hit); break;
            case 2: result = testSphereVolume(volume, owner, volume->shape, &object, &hit); break;
            case 3: result = testCapsuleVolume(volume, owner, volume->shape, &object, &hit); break;
            case 4: result = testConeVolume(volume, owner, volume->shape, &object, &hit); break;
            default:
                releaseHitVolume(volume);
                volume = next;
                continue;
        }
        if (volume->surface != 0) {
            markSurfaceHit(volume);
        }
        next = volume->next;                          /* the tests may have appended volumes */
        if (hit != 0) {
            if (volume->surface == 1) {
                playHitSound(owner, volume->definition->wallSound);
            }
            if (result != 0) {
                damageWallFromVolume(volume, object);
            } else if (volume->surface == 0 && hitRecordMakesSound(owner) != 0) {
                playHitSound(owner, volume->definition->hitSound);
            }
            if (volume->definition->maxHits < volume->hitCount) {
                releaseHitVolume(volume);
            } else {
                volume->rehitDelay = volume->definition->rehitDelay;
            }
        }
        volume = next;
    }
    applyWallDamage();
    g_game.hitTargetCount24afc0 = 0;
}

/* ---- shape tests ----------------------------------------------------------------------------- */

/* A shape vector in world space: through the matrix of the owner's joint, or the record's own (+0x50, position
 * +0x38). isPoint adds the translation. The joint list is the first node list of the model entry (+0x820). */
static void shapeToWorld(float* out, const float* v, const uint8_t* owner, uint16_t joint, int32_t isPoint) {
    const float* matrix = (const float*)(owner + 0x50);
    const float* translation = (const float*)(owner + 0x38);
    if (joint != 0xffff) {
        const uint8_t* entry = modelEntryArea(*(const uint32_t*)(owner + 0x34));
        const SkeletonNode* node = (entry != NULL)
            ? skeletonNodeFromRef(*(const uint32_t*)(entry + 0x820 + joint * 4)) : NULL;
        if (node != NULL) {                           /* port: records without a model in the pools use their own matrix */
            matrix = node->world;
            translation = node->world + 12;
        }
    }
    transformVector3(out, v, matrix);
    if (isPoint) {
        out[0] = out[0] + translation[0];
        out[1] = out[1] + translation[1];
        out[2] = out[2] + translation[2];
    }
}

/* Shared tail of a wall hit on a door (type 1) or breakable wall (type 14): the object number and the result.
 * An open or broken door (state +0x21 not 0) is reported as hit but not damaged. */
static int32_t wallObjectHit(HitVolume* volume, uint8_t* owner, uint32_t id, int32_t* objectOut, int32_t* hitOut) {
    int32_t result = 0;
    *objectOut = (int32_t)((id >> 24) & 0xf);
    if (id & 2) {
        if (DOOR_RECORD(*objectOut)[0x21] == 0) {
            result = 1;
        }
    } else {
        result = 2;
        *objectOut = *objectOut + 0x10;
    }
    volume->surface = 1;
    *hitOut = 1;
    if ((id & WALL_TYPES_BREAKABLE) && WALL_DURABILITY(g_game.state37bc, *objectOut) != 0) {
        owner[0x11b] |= 1;
    }
    return result;
}

/* Wall part of the line, capsule and cone tests. end moves to the hit point. */
static int32_t testLineAgainstWalls(HitVolume* volume, uint8_t* owner, const float* from, float* end, float* normal,
                                    int32_t* objectOut, int32_t* hitOut) {
    uint32_t types = (volume->testFlags & 0x40) ? WALL_TYPES_BREAKABLE : WALL_TYPES_DOOR_OR_BREAKABLE;
    uint32_t id;
    if (!(volume->testFlags & 0x50)) {
        return 0;
    }
    if (lineHitsWalls(from, end, volume->hitPoint, normal, ALL_WALL_TYPES, 0, &id) != 1) {
        return 0;
    }
    memcpy(end, volume->hitPoint, 12);
    if ((id & types) && !(volume->definition->surfaceFlags & 8)) {
        return wallObjectHit(volume, owner, id, objectOut, hitOut);
    }
    volume->surface = 1;
    *hitOut = 1;
    return 0;
}

/* A ground hit: surface 2, and a projectile (kind 9) in water (type 0x81) gets its +0x188 set. */
static void groundHit(HitVolume* volume, uint8_t* owner, uint8_t type, int32_t* hitOut) {
    volume->surface = 2;
    *hitOut = 1;
    if (owner[2] == 9 && type == 0x81) {
        owner[0x188] = 1;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_005af510
 * @address 0x005af510
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Impact effect of a player's projectile (parent of kind 0): on a wall func_005af680 at the hit
 *              point, turned along the wall normal; on the ground the same along the ground normal, or the
 *              splash func_005afa00 one unit above it for the water types (0x81 bits).
 * @windows_compatibility high
 * @author caprado
 */
static void spawnImpactEffect(const HitVolume* volume, const float* groundPoint, const float* wallNormal,
                              const float* groundNormal, uint8_t groundType) {
    float matrix[16];
    float eye[3];
    float up[3] = { 0.0f, 0.0f, 0.0f };
    if (volume->parent == NULL || volume->parent[2] != 0) {
        return;
    }
    if (volume->surface == 1) {
        up[1] = 1.0f;
        buildLookAtMatrix(matrix, wallNormal, up);
        matrix[12] = matrix[13] = matrix[14] = 0.0f;
        game_func_005af680(volume->parent, matrix, volume->hitPoint, volume->attackId);
    } else if (volume->surface == 2) {
        addVectors(eye, groundPoint, groundNormal);
        up[2] = 1.0f;
        buildViewMatrixFromPoints(matrix, eye, groundPoint, up);
        matrix[12] = matrix[13] = matrix[14] = 0.0f;
        if ((groundType & 0x81) == 0x81) {
            float position[3];
            position[0] = groundPoint[0];
            position[1] = groundPoint[1] + 1.0f;
            position[2] = groundPoint[2];
            game_func_005afa00(volume->parent, NULL, position, volume->attackId);
        } else {
            game_func_005af680(volume->parent, matrix, groundPoint, volume->attackId);
        }
    }
}

/* Effect and hit count, the shared end of the shape tests. */
static void finishShapeTest(HitVolume* volume, int32_t recordHit, const float* groundPoint, const float* wallNormal,
                            const float* groundNormal, uint8_t groundType, int32_t hit) {
    if (!recordHit && volume->surface != 0 && !(volume->definition->surfaceFlags & (1u << volume->surface))) {
        spawnImpactEffect(volume, groundPoint, wallNormal, groundNormal, groundType);
    }
    if (hit != 0) {
        volume->hitCount++;
    }
}

/* Body of func_005ac8e0 and func_005ad410, which differ only in the radius of the record test. */
static int32_t testSegmentVolume(HitVolume* volume, uint8_t* owner, const float* offset, const float* direction,
                                 float length, uint16_t joint, float radius, int32_t* objectOut, int32_t* hitOut) {
    float from[3];
    float to[3];
    float wallNormal[3] = { 0.0f, 0.0f, 0.0f };
    float groundPoint[3] = { 0.0f, 0.0f, 0.0f };
    float groundNormal[3] = { 0.0f, 0.0f, 0.0f };
    float recordPoint[3];
    uint8_t groundType = 0;
    int32_t recordHit;
    int32_t result;
    int32_t i;
    shapeToWorld(from, offset, owner, joint, 1);
    shapeToWorld(to, direction, owner, joint, 0);
    for (i = 0; i < 3; i++) {
        to[i] = from[i] + to[i] * length;
    }
    clipSegmentToPositive(from, to);
    result = testLineAgainstWalls(volume, owner, from, to, wallNormal, objectOut, hitOut);
    if ((volume->testFlags & 0x20) && lineHitsGround(from, to, groundPoint, groundNormal, &groundType) == 1) {
        memcpy(to, groundPoint, 12);
        groundHit(volume, owner, groundType, hitOut);
        result = 0;
    }
    recordHit = game_func_0054a040(volume, from, to, recordPoint, radius);
    if (recordHit != 0) {
        volume->surface = 0;
        *hitOut = 1;
        result = 0;
    }
    /* 0x5ace34 (line only): debug feature 0x3d draws the segment; the query is always 0 in retail */
    finishShapeTest(volume, recordHit, groundPoint, wallNormal, groundNormal, groundType, *hitOut);
    return result;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005ac8e0
 * @address 0x005ac8e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Line shape (shots, blades): the segment from the offset along the direction is cut at the first
 *              wall, then at the ground, and what is left is tested against the records (func_0054a040).
 * @windows_compatibility high
 * @author caprado
 */
int32_t testLineVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut) {
    const LineShape* line = (const LineShape*)shape->data;
    return testSegmentVolume(volume, owner, line->offset, line->direction, (float)line->length, line->joint, 0.0f,
                             objectOut, hitOut);
}

/**
 * @category game/entity
 * @status complete
 * @original func_005ad410
 * @address 0x005ad410
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Capsule shape: like the line shape, with a radius for the record test.
 * @windows_compatibility high
 * @author caprado
 */
int32_t testCapsuleVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut) {
    const CapsuleShape* capsule = (const CapsuleShape*)shape->data;
    return testSegmentVolume(volume, owner, capsule->offset, capsule->direction, (float)capsule->length, capsule->joint,
                             (float)capsule->radius, objectOut, hitOut);
}

/* A projectile (kind 9) keeps the wall point and normal it hit at +0x154 / +0x160. */
static void storeProjectileWallHit(uint8_t* owner, const HitVolume* volume, const float* normal) {
    if (owner[2] == 9) {
        memcpy(owner + 0x154, volume->hitPoint, 12);
        memcpy(owner + 0x160, normal, 12);
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_005acef0
 * @address 0x005acef0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Sphere shape, swept from its position in the last test. Records come first (func_0054a860) and
 *              end the test when hit; then doors and breakable walls, then the other walls, and the ground only
 *              when no wall was hit. Not tested for an object record (kind 2) in state 3.
 * @windows_compatibility high
 * @author caprado
 */
int32_t testSphereVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut) {
    const SphereShape* sphere = (const SphereShape*)shape->data;
    float radius = (float)sphere->radius;
    float position[3];
    float previous[3];
    float wallNormal[3] = { 0.0f, 0.0f, 0.0f };
    float groundPoint[3] = { 0.0f, 0.0f, 0.0f };
    float groundNormal[3] = { 0.0f, 0.0f, 0.0f };
    uint8_t groundType = 0;
    uint32_t id;
    int32_t recordHit;
    int32_t result = 0;
    if (owner[2] == 2 && owner[8] == 3) {
        return 0;
    }
    shapeToWorld(position, sphere->offset, owner, sphere->joint, 1);
    if (volume->hasPrevious == 0) {
        memcpy(previous, position, 12);
        volume->hasPrevious = 1;
    } else {
        memcpy(previous, volume->previousPosition, 12);
    }
    memcpy(volume->previousPosition, position, 12);
    recordHit = game_func_0054a860(volume, previous, position, radius);
    if (recordHit != 0) {
        *hitOut = 1;
    } else {
        if (volume->testFlags & 0x50) {
            uint32_t types = (volume->testFlags & 0x40) ? WALL_TYPES_BREAKABLE : WALL_TYPES_DOOR_OR_BREAKABLE;
            int32_t objectHit = 0;
            if (!(volume->definition->surfaceFlags & 8) &&
                sphereHitsWalls(previous, position, volume->hitPoint, wallNormal, types + 0x20000u, 0, &id, radius) == 1) {
                result = wallObjectHit(volume, owner, id, objectOut, hitOut);
                storeProjectileWallHit(owner, volume, wallNormal);
                objectHit = 1;
            }
            if (!objectHit &&
                sphereHitsWalls(previous, position, volume->hitPoint, wallNormal, ALL_WALL_TYPES,
                                WALL_TYPES_DOOR_OR_BREAKABLE, &id, radius) == 1) {
                volume->surface = 1;
                *hitOut = 1;
                storeProjectileWallHit(owner, volume, wallNormal);
            }
        }
        if (volume->surface == 0 && (volume->testFlags & 0x20) &&
            lineHitsGround(previous, position, groundPoint, groundNormal, &groundType) == 1) {
            groundHit(volume, owner, groundType, hitOut);
        }
    }
    finishShapeTest(volume, recordHit, groundPoint, wallNormal, groundNormal, groundType, *hitOut);
    return result;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005ad9e0
 * @address 0x005ad9e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Cone shape (radius at the far end). Walls are tested along its axis but do not shorten it; the
 *              ground does, and the radius shrinks with the length. Records follow (func_0054adf0).
 * @windows_compatibility high
 * @author caprado
 */
int32_t testConeVolume(HitVolume* volume, uint8_t* owner, const AttackShape* shape, int32_t* objectOut, int32_t* hitOut) {
    const CapsuleShape* cone = (const CapsuleShape*)shape->data;
    float length = (float)cone->length;
    float radius = (float)cone->radius;
    float from[3];
    float direction[3];
    float end[3];
    float wallNormal[3] = { 0.0f, 0.0f, 0.0f };
    float groundPoint[3] = { 0.0f, 0.0f, 0.0f };
    float groundNormal[3] = { 0.0f, 0.0f, 0.0f };
    uint8_t groundType = 0;
    int32_t recordHit;
    int32_t result;
    int32_t i;
    shapeToWorld(from, cone->offset, owner, cone->joint, 1);
    shapeToWorld(direction, cone->direction, owner, cone->joint, 0);
    for (i = 0; i < 3; i++) {
        end[i] = from[i] + direction[i] * length;
    }
    result = testLineAgainstWalls(volume, owner, from, end, wallNormal, objectOut, hitOut);
    if ((volume->testFlags & 0x20) && lineHitsGround(from, end, groundPoint, groundNormal, &groundType) == 1) {
        groundHit(volume, owner, groundType, hitOut);
        result = 0;
        length = vectorDistance(from, groundPoint);
        radius = radius * (length / (float)cone->length);
    }
    recordHit = game_func_0054adf0(volume, from, direction, radius, length);
    if (recordHit != 0) {
        volume->surface = 0;
        *hitOut = 1;
        result = 0;
    }
    finishShapeTest(volume, recordHit, groundPoint, wallNormal, groundNormal, groundType, *hitOut);
    return result;
}
