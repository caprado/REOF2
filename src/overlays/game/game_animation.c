#include "game_animation.h"
#include "game_motion_tables.h"
#include "game_stubs.h"
#include "../../game/game_data.h"
#include "../../game/game_pools.h"
#include "../../game/motion_records.h"
#include "../../graphics/keyframe.h"
#include "../../graphics/model_registry.h"
#include "../../utility/matrix_math.h"
#include <string.h>

#define FLAGS(r)      (*(uint32_t*)((r) + 0xbb8))
#define FLAGS2(r)     (*(uint32_t*)((r) + 0xbbc))
#define ENTRY(r)      (modelEntryArea(*(uint32_t*)((r) + 0x34)))
#define LIST_A(e)     ((uint32_t*)modelEntryArea(*(uint32_t*)(e)))
#define LIST_B(e)     ((uint32_t*)modelEntryArea(*(uint32_t*)((e) + 4)))
#define NODE_COUNT(e) (*(uint16_t*)((e) + 0x816))

/* The per-character {table, count} list of a 0x730a50 entry (game.bin data dumped into the tables). */
static const PhaseRemapList* phaseRemapList(uint32_t address) {
    if (address == 0x007308b0u) {
        return s_phaseRemapList7308b0;
    }
    if (address == 0x00730a10u) {
        return s_phaseRemapList730a10;
    }
    return NULL;
}

/* Byte 4 of a 0x726f94 weapon row (0x44 bytes each). */
uint8_t weaponAnimClass(uint16_t weapon) {
    return (weapon < 72) ? s_weaponClass726f94[weapon] : 0;
}

/* The PS2 address of a player record (0x47bd30 + index * 0x1100) as a pointer; other records are not
 * in the port's pools yet. */
static uint8_t* entityRecordPointer(uint32_t ps2Address) {
    if (ps2Address >= 0x0047bd30u && ps2Address < 0x0047bd30u + sizeof(g_pools.players)) {
        return &g_pools.players[0][0] + (ps2Address - 0x0047bd30u);
    }
    return NULL;
}

/**
 * @category game/entity
 * @status complete
 * @original func_006372c0
 * @address 0x006372c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Record by kind and index: 0 -> player record 0x47bd30 + index * 0x1100, 1 -> enemy
 *              record 0x3ec2a0 + index * 0x1180, 2 -> object record 0x403db0 + (0x760631 + index *
 *              0x60) byte * 0xdb0, else 0. The enemy and object pools are not in the port yet, so
 *              kinds 1 and 2 return 0.
 * @windows_compatibility medium
 * @author caprado
 */
uint8_t* getRecordByKind(uint8_t kind, uint8_t index) {
    if (kind == 0) {
        return g_pools.players[index];
    }
    return NULL;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4320
 * @address 0x005a4320
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Animation event source bytes +0xce8 / +0xce9 from the entry's slot: 0..1 -> 0 and
 *              (+0xbb1 != 0); 2 -> 0 and (kind 1: 10, kind 0: character + 2); 3..5 -> 0, 0; 6..8 the
 *              +0xb3c record's byte 3 with 0xff; 9..11 / 12..14 the record of (+0x148, +0x149) /
 *              (+0x14a, +0x14b) byte 3 with 0xff; a missing record or a slot >= 15 gives 0, 0.
 * @windows_compatibility high
 * @author caprado
 */
void setAnimationEventKind(uint8_t* record, uint8_t slot) {
    uint8_t source = 0;
    uint8_t kind = 0;
    uint8_t* other;
    switch (slot) {
        case 0: case 1:
            kind = (record[0xbb1] != 0) ? 1 : 0;
            break;
        case 2:
            if (record[2] == 1) {
                kind = 10;
            } else if (record[2] == 0) {
                kind = (uint8_t)(record[0xbb0] + 2);
            } else {
                record[0xce8] = source;
                record[0xce9] = kind;
                return;
            }
            break;
        case 3: case 4: case 5:
            break;
        case 6: case 7: case 8:
            other = entityRecordPointer(*(uint32_t*)(record + 0xb3c));
            if (other != NULL) {
                kind = other[3];
                source = 0xff;
            }
            break;
        case 9: case 10: case 11:
            other = getRecordByKind(record[0x148], record[0x149]);
            if (other != NULL) {
                kind = other[3];
                source = 0xff;
            }
            break;
        case 12: case 13: case 14:
            other = getRecordByKind(record[0x14a], record[0x14b]);
            if (other != NULL) {
                kind = other[3];
                source = 0xff;
            }
            break;
        default:
            break;
    }
    record[0xce8] = source;
    record[0xce9] = kind;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a46c0
 * @address 0x005a46c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Motion record for an entry slot: 0..2 -> the record's +0x514 / +0x518 / +0x51c (+0x518
 *              always for kind 1), 3..5 -> the same three, 6..8 -> those of the +0xb3c record, 9..11 /
 *              12..14 -> those of the (+0x148, +0x149) / (+0x14a, +0x14b) record; 0 when the record is
 *              missing or the slot is 15 or more.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* getMotionData(uint8_t* record, uint8_t slot) {
    uint32_t address = 0;
    uint8_t* other;
    switch (slot) {
        case 0: case 1: case 2:
            address = *(uint32_t*)(record + 0x514 + slot * 4);
            if (record[2] == 1) {
                address = *(uint32_t*)(record + 0x518);
            }
            break;
        case 3: case 4: case 5:
            address = *(uint32_t*)(record + 0x514 + (slot - 3) * 4);
            break;
        case 6: case 7: case 8:
            other = entityRecordPointer(*(uint32_t*)(record + 0xb3c));
            if (other == NULL) {
                return NULL;
            }
            address = *(uint32_t*)(other + 0x514 + (slot - 6) * 4);
            break;
        case 9: case 10: case 11:
            other = getRecordByKind(record[0x148], record[0x149]);
            if (other == NULL) {
                return NULL;
            }
            address = *(uint32_t*)(other + 0x514 + (slot - 9) * 4);
            break;
        case 12: case 13: case 14:
            other = getRecordByKind(record[0x14a], record[0x14b]);
            if (other == NULL) {
                return NULL;
            }
            address = *(uint32_t*)(other + 0x514 + (slot - 12) * 4);
            break;
        default:
            return NULL;
    }
    return motionRecordPointer(address);
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4570
 * @address 0x005a4570
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Motion entry (8 bytes of 0x733680) for an animation id. The stance column is +0xbb2
 *              (3 with flag 8 of +0xbb8, 0 with flag 0x40). Id nibble 3 (0x3xxx): row id & 0xfff of
 *              0x7331c0 by stance; 2 (0x2xxx): the weapon class table (ELF 0x249f80 by the 0x726f94
 *              row byte 4, table 0 without a weapon) at id * 4 + stance; 1 (0x1xxx): 0x7335d0[id];
 *              anything else entry 0.
 * @windows_compatibility high
 * @author caprado
 */
const uint16_t* getMotionEntry(uint8_t* record, uint16_t id) {
    uint8_t stance = record[0xbb2];
    uint32_t idx = id & 0xfff;
    uint32_t type = (id & 0xf000) >> 12;
    uint32_t entry = 0;
    if (FLAGS(record) & 8) {
        stance = 3;
    }
    if (FLAGS(record) & 0x40) {
        stance = 0;
    }
    if (type == 3) {
        entry = (idx < 130) ? s_motionIndexType3_7331c0[idx][stance] : 0;
    } else if (type == 2) {
        uint16_t weapon = *(uint16_t*)(record + 0xcb8);
        uint32_t table = (weapon != 0) ? weaponAnimClass(weapon) : 0;
        if (table > 2) {
            table = 0;
        }
        entry = (idx < 120) ? s_motionIndexType2[table][idx][stance] : 0;
    } else if (type == 1) {
        entry = (idx < 88) ? s_motionIndexType1_7335d0[idx] : 0;
    }
    if (entry >= MOTION_ENTRY_COUNT) {
        entry = 0;
    }
    return s_motionEntries733680[entry];
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4420
 * @address 0x005a4420
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Unpacks a motion entry: out[0] slot (byte 0 high nibble; 0xf means the entry at
 *              0x733680 + (id2 + character or + byte 4 for kind 1) * 8 supplies it, and kind 1
 *              records map slots 0xf and 2 to 1), out[2] flags (byte 0 low nibble, bits rearranged
 *              to 0x60 | 0x6), out[3] / out[4] byte 2 nibbles, out[5] the high nibbles of the two
 *              ids, out[6] byte 3, out+8 / out+0xa the two ids.
 * @windows_compatibility high
 * @author caprado
 */
void decodeMotionEntry(uint8_t* record, uint8_t* out, const uint16_t* entry) {
    const uint8_t* e = (const uint8_t*)entry;
    uint8_t v;
    out[0] = (uint8_t)((e[0] & 0xf0) >> 4);
    if (out[0] == 0xf) {
        if (record[2] == 1) {
            uint32_t index = (uint32_t)entry[3] + record[4];
            e = (const uint8_t*)s_motionEntries733680[(index < MOTION_ENTRY_COUNT) ? index : 0];
        } else if (record[2] == 0) {
            uint32_t index = (uint32_t)entry[3] + record[0xbb0];
            e = (const uint8_t*)s_motionEntries733680[(index < MOTION_ENTRY_COUNT) ? index : 0];
            out[0] = (uint8_t)((e[0] & 0xf0) >> 4);
        }
    }
    if (record[2] == 1) {
        if (out[0] == 0xf || out[0] == 2) {
            out[0] = 1;
        }
    }
    out[3] = (uint8_t)((e[2] & 0xf0) >> 4);
    out[4] = (uint8_t)(e[2] & 0xf);
    out[2] = (uint8_t)(e[0] & 0xf);
    out[5] = (uint8_t)(((*(const uint16_t*)(e + 4) & 0xf000) >> 8) | ((*(const uint16_t*)(e + 6) & 0xf000) >> 12));
    *(uint16_t*)(out + 8) = (uint16_t)(*(const uint16_t*)(e + 4) & 0xfff);
    *(uint16_t*)(out + 0xa) = (uint16_t)(*(const uint16_t*)(e + 6) & 0xfff);
    out[6] = e[3];
    v = out[2];
    out[2] = (uint8_t)(((v & 0xc) << 3) | ((v & 3) << 1));
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a57a0
 * @address 0x005a57a0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Track 0 flags |= low nibble, track 1 flags |= high nibble of the entry flags.
 * @windows_compatibility high
 * @author caprado
 */
void setTrackEntryFlags(uint8_t* record, uint8_t flags) {
    ANIM_TRACK(record, 0)->flags = (uint8_t)(ANIM_TRACK(record, 0)->flags | (flags & 0xf));
    ANIM_TRACK(record, 1)->flags = (uint8_t)(ANIM_TRACK(record, 1)->flags | ((flags & 0xf0) >> 4));
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4180
 * @address 0x005a4180
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Snapshot for blending: every node of the track in the model's first node list copies
 *              its local matrix and working scale (+0x104..+0x10c) to the parallel node of the second
 *              list. Nothing happens without a second list.
 * @windows_compatibility high
 * @author caprado
 */
void snapshotGroupPose(uint8_t* record, uint16_t track) {
    uint8_t* entry = ENTRY(record);
    uint32_t* listB = LIST_B(entry);
    uint32_t* listA;
    uint32_t i;
    if (listB[0] == 0) {
        return;
    }
    listA = LIST_A(entry);
    for (i = 0; i < NODE_COUNT(entry); i++) {
        SkeletonNode* a = skeletonNodeFromRef(listA[i]);
        if (a->node44 == track) {
            SkeletonNode* b = skeletonNodeFromRef(listB[i]);
            copyMatrix(b->local, a->local);
            b->scale2[0] = a->scale2[0];
            b->scale2[1] = a->scale2[1];
            b->scale2[2] = a->scale2[2];
        }
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055eea0
 * @address 0x0055eea0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Root motion extraction: node 1's local translation minus the last one (+0x508) is added
 *              to the delta +0x4e4, becomes the new +0x508, and the node's translation is zeroed.
 * @windows_compatibility high
 * @author caprado
 */
void extractRootMotion(uint8_t* record, const uint32_t* nodeList) {
    SkeletonNode* node = skeletonNodeFromRef(nodeList[1]);
    *(float*)(record + 0x4e4) = node->local[12] - *(float*)(record + 0x508);
    *(float*)(record + 0x4e8) = node->local[13] - *(float*)(record + 0x50c);
    *(float*)(record + 0x4ec) = node->local[14] - *(float*)(record + 0x510);
    *(float*)(record + 0x508) = node->local[12];
    *(float*)(record + 0x50c) = node->local[13];
    *(float*)(record + 0x510) = node->local[14];
    node->local[12] = 0.0f;
    node->local[13] = 0.0f;
    node->local[14] = 0.0f;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055e190
 * @address 0x0055e190
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Starts a motion on one track. Ids with bit 0x4000 or >= 2000 are refused (1). The
 *              keyframe set handle comes from the motion record: kind 1 -> slot base of +0xfa4[id]
 *              plus the track; other kinds -> slot id / 100 * 200 + id % 100 * variants + track -
 *              byte 0; a zero handle returns 1 (track 2 also drops the group's binding and clears the
 *              track). The track takes the id and the start time; the blend frames (divided by 2 on
 *              0x3137ac) set flag 8 with step 1 / (1 + frames), 0x10 for a negative count, snapshot
 *              the pose (func_005a4180) and, on track 0, copy the root delta to +0x4fc. The set is
 *              bound to the group and evaluated at the start time; track 0 then primes the root
 *              motion: below one frame the node translation is taken as is, otherwise the delta from
 *              start - speed (+0xbc0 for kinds 0 / 1) to start, and +0x4f0 copies +0x4e4. The blend is
 *              updated, the end and loop start come from the set (an odd end loses one). Returns 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t startTrackMotion(uint8_t* record, uint8_t* data, uint16_t id, uint16_t track, float start, float blend) {
    AnimTrack* trk = ANIM_TRACK(record, track);
    uint8_t* entry = ENTRY(record);
    uint32_t* listA = LIST_A(entry);
    SkeletonNode* root = skeletonNodeFromRef(listA[0]);
    uint16_t handle;
    float frameScale;
    uint32_t frames;
    if (id & 0x4000) {
        return 1;
    }
    if (!(id < 0x7d0)) {
        return 1;
    }
    if (data[2] == 1) {
        uint32_t slot = (*(const uint16_t*)(data + 0xfa4 + (id & 0x7fff) * 2) & 0x7fff) + track;
        handle = *(const uint16_t*)(data + 4 + slot * 2);
        if (handle == 0 && track == 2) {
            resetGroupKeyframes(root, track);
            memset(trk, 0, 0x20);
            return 1;
        }
    } else if (data[2] == 2 || data[2] == 0) {
        uint32_t variants = data[1];
        uint32_t group = id / 100;
        uint32_t rem = id % 100;
        int32_t slot = (int32_t)(group * 200 + rem * variants) + ((int32_t)track - data[0]);
        handle = *(const uint16_t*)(data + 4 + slot * 2);
    } else {
        handle = 0;                                                  /* the PS2 reads a stale register here */
    }
    if (handle == 0) {
        return 1;
    }
    trk->motionId = id;
    trk->time = start;
    frameScale = (g_game.timerShift != 0) ? 2.0f : 1.0f;
    blend = blend / frameScale;
    frames = (blend >= 2147483648.0f) ? ((uint32_t)(int32_t)(blend - 2147483648.0f) | 0x80000000u) : (uint32_t)(int32_t)blend;
    trk->blendFrames = (uint16_t)frames;
    trk->flags = (uint8_t)(trk->flags & ~8);
    trk->flags = (uint8_t)(trk->flags & ~0x10);
    if (blend != 0.0f) {
        if (blend < 0.0f) {
            trk->flags = (uint8_t)(trk->flags | 0x10);
            blend = -blend;
            frames = (blend >= 2147483648.0f) ? ((uint32_t)(int32_t)(blend - 2147483648.0f) | 0x80000000u) : (uint32_t)(int32_t)blend;
            trk->blendFrames = (uint16_t)frames;
        }
        trk->flags = (uint8_t)(trk->flags | 8);
        trk->blendStep = 1.0f / (1.0f + blend);
        snapshotGroupPose(record, track);
        trk->blendT = 0.0f;
        if (track == 0) {
            *(float*)(record + 0x4fc) = *(float*)(record + 0x4e4);
            *(float*)(record + 0x500) = *(float*)(record + 0x4e8);
            *(float*)(record + 0x504) = *(float*)(record + 0x4ec);
        }
    }
    bindGroupKeyframes(root, handle, track);
    evaluateGroupPose(root, track, start);
    if (track == 0) {
        if (start < frameScale) {
            *(uint32_t*)(record + 0x508) = 0;
            *(uint32_t*)(record + 0x50c) = 0;
            *(uint32_t*)(record + 0x510) = 0;
            extractRootMotion(record, listA);
        } else {
            SkeletonNode* node1 = skeletonNodeFromRef(listA[1]);
            float speed = (record[2] == 1 || record[2] == 0) ? *(float*)(record + 0xbc0) : 1.0f;
            speed = frameScale * speed;
            rootTranslationDelta((float*)(record + 0x4e4), node1, start - speed, start);
            *(float*)(record + 0x508) = node1->local[12];
            *(float*)(record + 0x50c) = node1->local[13];
            *(float*)(record + 0x510) = node1->local[14];
            node1->local[12] = 0.0f;
            node1->local[13] = 0.0f;
            node1->local[14] = 0.0f;
        }
        *(float*)(record + 0x4f0) = *(float*)(record + 0x4e4);
        *(float*)(record + 0x4f4) = *(float*)(record + 0x4e8);
        *(float*)(record + 0x4f8) = *(float*)(record + 0x4ec);
    }
    updateTrackBlend(record, track);
    trk->end = keyframeSetEnd(handle);
    trk->hasLoop = (int8_t)keyframeSetLoopStart(handle, &trk->loopStart);
    if (trk->loopStart < 0.0f) {
        trk->loopStart = 0.0f;
    }
    {
        int32_t whole = (int32_t)trk->end;
        int32_t odd = whole & 1;
        if (whole < 0 && odd != 0) {
            odd = odd - 2;
        }
        if (odd != 0) {
            trk->end = trk->end - 1.0f;
        }
    }
    return 0;
}

/* The per-character root offset record for a PS2 address of the 0x71a880.. / 0x71aa90.. tables. */
static const RootOffsetRecord* rootOffsetRecord(uint32_t address) {
    uint32_t i;
    for (i = 0; i < sizeof(s_rootRecords) / sizeof(s_rootRecords[0]); i++) {
        if (s_rootRecords[i].address == address) {
            return &s_rootRecords[i];
        }
    }
    return NULL;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a5000
 * @address 0x005a5000
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Starts the motions of a decoded entry. Modes 0 / 0xff first pick the character tables
 *              (0x729430 by +0xbb0 for kind 0, by byte 4 for kind 1): +0x1a8 = group table + out[3] *
 *              4, +0xcc8 = root record 0x729450[..][out[4]] and +0xcd8 = (record xyz - +0x1ac) /
 *              record count (or +0x1ac = the record when the count is 0). Tracks 0 and 1 drop flag
 *              0x80 or reset their flags when their id is set; the entry flags are or-ed in
 *              (func_005a57a0). Without motion data for the slot nothing else happens. The blend
 *              grows by 13 for a kind 0 record with +0xcea bit 0x20 and is 0 under flag 2 of +0xbbc.
 *              Mode 0 starts track 0 only (id2, continuing at the track time when id2 is 0); mode 0xff
 *              also starts tracks 1..4 with id (track 1 continues when id is 0; 2..4 are rebound and
 *              cleared first); mode 1 starts tracks 1..4 only. Kind 0 then sets +0xceb from out[5] /
 *              out[6] (+0xbb1), clears +0xcea and the counters under flag 2. Flag 2 is cleared.
 * @windows_compatibility high
 * @author caprado
 */
void startMotionEntry(uint8_t* record, const uint16_t* entry, uint8_t mode, float start, float blend) {
    uint8_t out[12];
    uint8_t* data;
    uint16_t idLow, idHigh;
    uint8_t* entryArea;
    uint32_t* listA;
    SkeletonNode* root;
    int32_t t;
    memset(out, 0, sizeof(out));
    decodeMotionEntry(record, out, entry);
    idLow = *(uint16_t*)(out + 8);
    idHigh = *(uint16_t*)(out + 0xa);
    if (mode == 0 || mode == 0xff) {
        uint32_t groupTable = 0;
        uint32_t rootTable = 0;
        const RootOffsetRecord* rec;
        uint32_t recAddress;
        if (record[2] == 1) {
            groupTable = s_charGroupTable729430[record[4] & 7];
            rootTable = s_charRootTable729450[record[4] & 7];
        } else if (record[2] == 0) {
            groupTable = s_charGroupTable729430[record[0xbb0] & 7];
            rootTable = s_charRootTable729450[record[0xbb0] & 7];
        }
        *(uint32_t*)(record + 0x1a8) = groupTable + out[3] * 4;
        recAddress = (rootTable == 0x0071abb0u) ? s_rootRecordPtrs71abb0[out[4] & 7] : s_rootRecordPtrs71a9a0[out[4] & 7];
        *(uint32_t*)(record + 0xcc8) = recAddress;
        rec = rootOffsetRecord(recAddress);
        if (rec != NULL) {
            *(float*)(record + 0xcd8) = rec->value[0] - *(float*)(record + 0x1ac);
            *(float*)(record + 0xcdc) = rec->value[1] - *(float*)(record + 0x1b0);
            *(float*)(record + 0xce0) = rec->value[2] - *(float*)(record + 0x1b4);
            record[0xcc2] = rec->count;
            if (record[0xcc2] != 0) {
                float n = (float)record[0xcc2];
                *(float*)(record + 0xcd8) = *(float*)(record + 0xcd8) / n;
                *(float*)(record + 0xcdc) = *(float*)(record + 0xcdc) / n;
                *(float*)(record + 0xce0) = *(float*)(record + 0xce0) / n;
            } else {
                *(float*)(record + 0x1ac) = rec->value[0];
                *(float*)(record + 0x1b0) = rec->value[1];
                *(float*)(record + 0x1b4) = rec->value[2];
                *(float*)(record + 0x1b8) = rec->value[3];
            }
        }
    }
    for (t = 0; t < 2; t++) {
        AnimTrack* trk = ANIM_TRACK(record, t);
        if (trk->flags & 0x80) {
            trk->flags = (uint8_t)(trk->flags & 0x7f);
        } else if (t == 1) {
            if (idLow != 0) {
                trk->flags = 0;
            }
        } else {
            if (idHigh != 0) {
                trk->flags = 0;
            }
        }
    }
    if (out[2] != 0) {
        setTrackEntryFlags(record, out[2]);
    }
    data = getMotionData(record, out[0]);
    if (data == NULL) {
        return;
    }
    if (record[2] == 0 && (record[0xcea] & 0x20)) {
        blend = blend + 13.0f;                                       /* gp-0x7928 */
    }
    if (FLAGS2(record) & 2) {
        blend = 0.0f;
    }
    entryArea = ENTRY(record);
    listA = LIST_A(entryArea);
    root = skeletonNodeFromRef(listA[0]);
    if (mode == 0) {
        float s = (idHigh == 0) ? ANIM_TRACK(record, 0)->time : start;
        startTrackMotion(record, data, idHigh, 0, s, blend);
        ANIM_TRACK(record, 0)->motionId = idHigh;
    } else {
        if (mode != 1) {
            float s = (idHigh != 0) ? start : ANIM_TRACK(record, 0)->time;
            startTrackMotion(record, data, idHigh, 0, s, blend);
            ANIM_TRACK(record, 0)->motionId = idHigh;
        }
        {
            float s = (idLow != 0) ? start : ANIM_TRACK(record, 1)->time;
            startTrackMotion(record, data, idLow, 1, s, blend);
            ANIM_TRACK(record, 1)->motionId = idLow;
        }
        resetGroupKeyframes(root, 2);
        resetGroupKeyframes(root, 3);
        resetGroupKeyframes(root, 4);
        memset(ANIM_TRACK(record, 2), 0, 0x20);
        memset(ANIM_TRACK(record, 3), 0, 0x20);
        memset(ANIM_TRACK(record, 4), 0, 0x20);
        startTrackMotion(record, data, idLow, 2, start, blend);
        startTrackMotion(record, data, idLow, 3, start, blend);
        startTrackMotion(record, data, idLow, 4, start, blend);
        if (record[2] == 0) {
            record[0xceb] = (record[0xbb1] != 0) ? out[6] : out[5];
            record[0xcea] = 0;
            if (FLAGS2(record) & 2) {
                clearMotionCounters(record);
            }
        }
    }
    FLAGS2(record) = FLAGS2(record) & ~2u;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4ff0
 * @address 0x005a4ff0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description +0x520 = the entry's second id, then func_005a5000 in mode 0xff.
 * @windows_compatibility high
 * @author caprado
 */
void startMotionFromEntry(uint8_t* record, const uint16_t* entry, float start, float blend) {
    *(uint16_t*)(record + 0x520) = entry[3];
    startMotionEntry(record, entry, 0xff, start, blend);
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4ab0
 * @address 0x005a4ab0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Under flag 0x20 of +0xbb8 the walk / run / stand ids are replaced: 0x2003, 0x2005 and
 *              0x2010..0x2015 play the 0x71df00 entry unless track 0 already runs its id; 0x2050,
 *              0x2051 and 0x2002 mark track 0 pending and play the 0x71def8 entry with twice the blend
 *              unless it already runs. Returns 1 when the id was one of those.
 * @windows_compatibility high
 * @author caprado
 */
int32_t playFlaggedAnimation(uint8_t* record, uint16_t id, float start, float blend) {
    if (id == 0x2015 || id == 0x2014 || id == 0x2013 || id == 0x2012 || id == 0x2011 || id == 0x2010 ||
        id == 0x2005 || id == 0x2003) {
        if (ANIM_TRACK(record, 0)->motionId == s_entry71df00[3]) {
            return 0;
        }
        startMotionFromEntry(record, s_entry71df00, start, blend);
        return 1;
    }
    if (id == 0x2051 || id == 0x2002 || id == 0x2050) {
        if (ANIM_TRACK(record, 0)->motionId == s_entry71def8[3]) {
            return 0;
        }
        markTrackPending(record);
        startMotionFromEntry(record, s_entry71def8, start, 2.0f * blend);
        return 1;
    }
    return 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4bf0
 * @address 0x005a4bf0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Plays an animation id with a start time and blend frames. Flag 0x20 of +0xbb8 may
 *              redirect it (func_005a4ab0). +0xbb3 takes the stance (+0xbb2, 3 under flag 8). 0x2003
 *              for character 5 below one frame with weapon class 1 and stance < 2 starts at 62; every
 *              other id (+0x520 = id first): 0x2050 / 0x2051 with weapon class 1 and stance < 2 start
 *              the entry, raise flag 2 of +0xbbc when it was set, then play 0x2002 over 10 frames and
 *              set track 1's loop byte; stance 1 saves track 1, plays 0x200c (0x2050, stance -> 0) or
 *              0x200d, restores the stance to 1 and restores track 1 when it ran id 0x82, otherwise
 *              plays the id (flag 2 raised again when set); everything else plays the id's entry.
 * @windows_compatibility high
 * @author caprado
 */
void playAnimation(uint8_t* record, uint16_t id, float start, float blend) {
    uint32_t flags2 = FLAGS2(record);
    const uint16_t* entry;
    if (FLAGS(record) & 0x20) {
        if (playFlaggedAnimation(record, id, start, blend) != 0) {
            return;
        }
    }
    record[0xbb3] = record[0xbb2];
    if (FLAGS(record) & 8) {
        record[0xbb3] = 3;
    }
    *(uint16_t*)(record + 0x520) = id;                               /* delay slot of the 0x2003 test */
    if (id == 0x2003) {
        if (record[0xbb0] == 5 && start < 1.0f && weaponAnimClass(*(uint16_t*)(record + 0xcb8)) == 1 && record[0xbb2] < 2) {
            entry = getMotionEntry(record, id);
            startMotionEntry(record, entry, 0xff, 62.0f, blend);
            return;
        }
        entry = getMotionEntry(record, id);
        startMotionEntry(record, entry, 0xff, start, blend);
        return;
    }
    if (id == 0x2051 || id == 0x2050) {
        if (weaponAnimClass(*(uint16_t*)(record + 0xcb8)) == 1 && record[0xbb2] < 2) {
            entry = getMotionEntry(record, id);
            startMotionEntry(record, entry, 0xff, start, blend);
            if (flags2 & 2) {
                FLAGS2(record) = FLAGS2(record) | 2;
            }
            playAnimation(record, 0x2002, 0.0f, 10.0f);
            ANIM_TRACK(record, 1)->hasLoop = 1;
            *(uint16_t*)(record + 0x520) = id;
            return;
        }
    }
    if (record[0xbb2] == 1) {
        uint8_t saved[0x20];
        uint16_t first;
        memcpy(saved, ANIM_TRACK(record, 1), 0x20);
        if (id == 0x2050) {
            record[0xbb2] = 0;
            first = 0x200c;
        } else {
            first = 0x200d;
        }
        entry = getMotionEntry(record, first);
        startMotionEntry(record, entry, 0xff, start, blend);
        record[0xbb2] = 1;
        if (*(uint16_t*)(saved + 0xe) == 0x82) {
            memcpy(ANIM_TRACK(record, 1), saved, 0x20);
            return;
        }
        entry = getMotionEntry(record, id);
        if (flags2 & 2) {
            FLAGS2(record) = FLAGS2(record) | 2;
        }
        startMotionEntry(record, entry, 0xff, start, blend);
        return;
    }
    entry = getMotionEntry(record, id);
    startMotionEntry(record, entry, 0xff, start, blend);
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055e750
 * @address 0x0055e750
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Advances a track by dt (flags 0x20 / 0x40 cleared first; 0x10 = paused -> 0). A zero
 *              end sets 0x40 (and 0x20 with a loop) -> 3. Forward: time += dt; past the end a looping
 *              track wraps to loop start + overshoot (capped at the end) with 0x20 -> 2, else it stops
 *              at the end with 0x40 -> 1; exactly at the end -> 0x40, 1; otherwise 0x40, 1 when the
 *              next step would pass the end, else 0. Backward: time += dt; landing on 0 jumps to the
 *              end with 0x40 (0x20 with a loop) -> 1; below 0 wraps to end + time with 0x40 (0x20 with
 *              a loop) -> 2; else 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t stepTrack(AnimTrack* track, float dt) {
    float over;
    track->flags = (uint8_t)(track->flags & ~0x60);
    if (track->flags & 0x10) {
        return 0;
    }
    if (track->end == 0.0f) {
        track->flags = (uint8_t)(track->flags | 0x40);
        if (track->hasLoop != 0) {
            track->flags = (uint8_t)(track->flags | 0x20);
        }
        return 3;
    }
    if (dt < 0.0f) {
        float t = track->time + dt;
        track->time = t;
        if (t == 0.0f) {
            track->time = track->end;
            track->flags = (uint8_t)(track->flags | 0x40);
            if (track->hasLoop != 0) {
                track->flags = (uint8_t)(track->flags | 0x20);
            }
            return 1;
        }
        if (t < 0.0f) {
            track->time = track->end + t;
            track->flags = (uint8_t)(track->flags | 0x40);
            if (track->hasLoop != 0) {
                track->flags = (uint8_t)(track->flags | 0x20);
            }
            return 2;
        }
        return 0;
    }
    track->time = track->time + dt;
    over = track->time - track->end;
    if (over <= 0.0f) {
        if (over == 0.0f) {
            track->flags = (uint8_t)(track->flags | 0x40);
            return 1;
        }
        if (track->time + dt <= track->end) {
            return 0;
        }
        track->flags = (uint8_t)(track->flags | 0x40);
        return 1;
    }
    if (track->hasLoop != 0) {
        track->time = track->loopStart + over;
        if (!(track->time <= track->end)) {
            track->time = track->end;
        }
        track->flags = (uint8_t)(track->flags | 0x20);
        return 2;
    }
    track->time = track->end;
    track->flags = (uint8_t)(track->flags | 0x40);
    return 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055ec60
 * @address 0x0055ec60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Blend step of a track with flag 8 and frames left: blendT += step, h = Hermite(blendT)
 *              of (0, 0, slope 1) -> (1, 1, slope 0), the group's pose in the first node list is
 *              blended with the snapshot in the second list by h and (float)(1.0 - (double)h); on
 *              track 0 without flag 2 the root delta is mixed between the +0x4f0 (flag 0x10) or +0x4e4
 *              value and the +0x4fc snapshot by blendT. The frame count drops; at 0 flags 8, 0x10 and
 *              2 clear. Returns the low byte of the remaining frames.
 * @windows_compatibility high
 * @author caprado
 */
int32_t updateTrackBlend(uint8_t* record, uint16_t track) {
    AnimTrack* trk = ANIM_TRACK(record, track);
    uint8_t* entry;
    uint32_t* listA;
    uint32_t* listB;
    float h, inv;
    if (!(trk->flags & 8)) {
        return 0;
    }
    if (trk->blendFrames == 0) {
        return 0;
    }
    entry = ENTRY(record);
    listA = LIST_A(entry);
    listB = LIST_B(entry);
    trk->blendT = trk->blendT + trk->blendStep;
    h = hermiteBlend(trk->blendT, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 0.0f);
    inv = (float)(1.0 - (double)h);
    if (listB[0] != 0) {
        blendGroupPose(skeletonNodeFromRef(listA[0]), skeletonNodeFromRef(listB[0]), track, h, inv);
    }
    if (!(trk->flags & 2) && track == 0) {
        float bt = trk->blendT;
        float rest = 1.0f - bt;
        if (trk->flags & 0x10) {
            *(float*)(record + 0x4e4) = *(float*)(record + 0x4f0) * bt + *(float*)(record + 0x4fc) * rest;
            *(float*)(record + 0x4e8) = *(float*)(record + 0x4f4) * bt + *(float*)(record + 0x500) * rest;
            *(float*)(record + 0x4ec) = *(float*)(record + 0x4f8) * bt + *(float*)(record + 0x504) * rest;
        } else {
            *(float*)(record + 0x4e4) = *(float*)(record + 0x4e4) * bt + *(float*)(record + 0x4fc) * rest;
            *(float*)(record + 0x4e8) = *(float*)(record + 0x4e8) * bt + *(float*)(record + 0x500) * rest;
            *(float*)(record + 0x4ec) = *(float*)(record + 0x4ec) * bt + *(float*)(record + 0x504) * rest;
        }
    }
    trk->blendFrames = (uint16_t)(trk->blendFrames - 1);
    if (trk->blendFrames == 0) {
        trk->flags = (uint8_t)(trk->flags & ~8);
        trk->flags = (uint8_t)(trk->flags & ~0x10);
        trk->flags = (uint8_t)(trk->flags & ~2);
    }
    return trk->blendFrames & 0xff;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055e930
 * @address 0x0055e930
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Advances one track by dt (doubled on 0x3137ac) and re-evaluates its group. A looping
 *              wrap on track 0 with a non-zero time accumulates the root motion across the wrap
 *              (old time -> end plus loop start -> new time, func_00192370 on node 1) and takes node 1's
 *              translation as +0x508; otherwise the group is evaluated at the new time and track 0
 *              extracts the root motion (func_0055eea0). The blend is updated. Returns the step code.
 * @windows_compatibility high
 * @author caprado
 */
int32_t advanceTrack(uint8_t* record, uint16_t track, float dt) {
    AnimTrack* trk = ANIM_TRACK(record, track);
    uint8_t* entry = ENTRY(record);
    uint32_t* listA = LIST_A(entry);
    SkeletonNode* root = skeletonNodeFromRef(listA[0]);
    float oldTime = trk->time;
    int32_t code;
    if (g_game.timerShift != 0) {
        dt = dt * 2.0f;
    }
    code = (int8_t)stepTrack(trk, dt);
    if (!(code < 2) && track == 0) {
        if (trk->time == 0.0f) {
            *(float*)(record + 0x508) = 0.0f;
            *(float*)(record + 0x50c) = 0.0f;
            *(float*)(record + 0x510) = 0.0f;
        } else {
            SkeletonNode* node1 = skeletonNodeFromRef(listA[1]);
            float wrap[3];
            evaluateGroupPose(root, track, trk->time);
            rootTranslationDelta(wrap, node1, oldTime, trk->end);
            rootTranslationDelta((float*)(record + 0x4e4), node1, trk->loopStart, trk->time);
            *(float*)(record + 0x4e4) = *(float*)(record + 0x4e4) + wrap[0];
            *(float*)(record + 0x4e8) = *(float*)(record + 0x4e8) + wrap[1];
            *(float*)(record + 0x4ec) = *(float*)(record + 0x4ec) + wrap[2];
            *(float*)(record + 0x508) = node1->local[12];
            *(float*)(record + 0x50c) = node1->local[13];
            *(float*)(record + 0x510) = node1->local[14];
            node1->local[12] = 0.0f;
            node1->local[13] = 0.0f;
            node1->local[14] = 0.0f;
            updateTrackBlend(record, track);
            return code;
        }
    }
    evaluateGroupPose(root, track, trk->time);
    if (track == 0) {
        extractRootMotion(record, listA);
    }
    updateTrackBlend(record, track);
    return code;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055eb00
 * @address 0x0055eb00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Per-frame animation step: the event hooks (func_00545530), tracks 1.. of +0x522 that are
 *              not disabled (flags1a bit 1) advance, then track 0 (-1 when disabled, else its step
 *              code). Kind 0 records set +0xcea: 0 when +0xceb is 0, else 0x80 once track 0 reaches
 *              +0xceb frames, or-ed with 0x40 for the local player (0x4912bd) while any of the pad
 *              bits 0xf3f are held. Returns track 0's code.
 * @windows_compatibility high
 * @author caprado
 */
int32_t advanceAnimation(uint8_t* record, float dt) {
    int32_t t;
    int32_t code;
    game_func_00545530(record);
    for (t = 1; t < record[0x522]; t++) {
        if (!(ANIM_TRACK(record, t)->flags1a & 1)) {
            advanceTrack(record, (uint16_t)t, dt);
        }
    }
    if (ANIM_TRACK(record, 0)->flags1a & 1) {
        code = -1;
    } else {
        code = (int8_t)advanceTrack(record, 0, dt);
    }
    if (record[2] == 0) {
        if (record[0xceb] != 0) {
            float limit = (float)record[0xceb];
            record[0xcea] = (ANIM_TRACK(record, 0)->time < limit) ? 0 : 0x80;
            if (record[3] == g_game.gm.localPlayer) {
                uint32_t held = *(uint32_t*)(record + 0xf90) & 0xf3f;
                record[0xcea] = (uint8_t)(record[0xcea] | (held ? 0x40 : 0));
            }
        } else {
            record[0xcea] = 0;
        }
    }
    return code;
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055efb0
 * @address 0x0055efb0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Sets the loop byte of every track (+0x522 of them) in both track arrays (+0x1e4 and
 *              +0x364).
 * @windows_compatibility high
 * @author caprado
 */
void enableTrackLoops(uint8_t* record) {
    int32_t t;
    for (t = 0; t < record[0x522]; t++) {
        record[0x1f0 + t * 0x20] = 1;
        record[0x370 + t * 0x20] = 1;
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_0055eff0
 * @address 0x0055eff0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Track 0 flags |= 0x82.
 * @windows_compatibility high
 * @author caprado
 */
void markTrackPending(uint8_t* record) {
    ANIM_TRACK(record, 0)->flags = (uint8_t)(ANIM_TRACK(record, 0)->flags | 0x82);
}

/**
 * @category game/entity
 * @status complete
 * @original func_00635240
 * @address 0x00635240
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the motion counters +0xbe9..+0xbf3, +0xbf8 and +0xc40.
 * @windows_compatibility high
 * @author caprado
 */
void clearMotionCounters(uint8_t* record) {
    *(uint16_t*)(record + 0xbf2) = 0;
    *(uint16_t*)(record + 0xbf0) = 0;
    *(uint16_t*)(record + 0xbee) = 0;
    *(uint16_t*)(record + 0xbec) = 0;
    record[0xbe9] = 0;
    *(uint16_t*)(record + 0xbea) = 0;
    *(uint16_t*)(record + 0xc40) = 0;
    *(uint32_t*)(record + 0xbf8) = 0;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a4270
 * @address 0x005a4270
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Copies the keyframe binding (+0xd4 set, +0xd8 curve table, the ten key cache halfwords
 *              +0x15c) of every track node of the first node list to the parallel node of the second
 *              list. Nothing happens without a second list.
 * @windows_compatibility high
 * @author caprado
 */
void copyGroupKeyframes(uint8_t* record, uint16_t track) {
    uint8_t* entry = ENTRY(record);
    uint32_t* listB = LIST_B(entry);
    uint32_t* listA;
    uint32_t i;
    if (listB[0] == 0) {
        return;
    }
    listA = LIST_A(entry);
    for (i = 0; i < NODE_COUNT(entry); i++) {
        SkeletonNode* a = skeletonNodeFromRef(listA[i]);
        if (a->node44 == track) {
            SkeletonNode* b = skeletonNodeFromRef(listB[i]);
            int32_t k;
            b->keyframeHandle = a->keyframeHandle;
            b->curveTableOffset = a->curveTableOffset;
            for (k = 0; k < 10; k++) {
                b->keyCache[k] = a->keyCache[k];
            }
        }
    }
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a47e0
 * @address 0x005a47e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description End time of the keyframe set an animation id would play on a track (entry decode, the
 *              track's id: track 1 the first id, track 0 the second, slot base + track in the slot's
 *              motion record); 0 without motion data.
 * @windows_compatibility high
 * @author caprado
 */
float motionSetEnd(uint8_t* record, uint16_t id, uint16_t track) {
    uint8_t out[12];
    uint8_t* data;
    uint16_t motion;
    uint32_t slot;
    memset(out, 0, sizeof(out));
    decodeMotionEntry(record, out, getMotionEntry(record, id));
    motion = (track == 1) ? *(uint16_t*)(out + 8) : *(uint16_t*)(out + 0xa);
    data = getMotionData(record, out[0]);
    if (data == NULL) {
        return 0.0f;
    }
    slot = (*(const uint16_t*)(data + 0xfa4 + (motion & 0x7fff) * 2) & 0x7fff) + track;
    return keyframeSetEnd(*(const uint16_t*)(data + 4 + slot * 2));
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a48c0
 * @address 0x005a48c0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Loop start (clamped at 0) of the keyframe set an animation id would play on a track;
 *              0 without motion data.
 * @windows_compatibility high
 * @author caprado
 */
float motionSetLoopStart(uint8_t* record, uint16_t id, uint16_t track) {
    uint8_t out[12];
    uint8_t* data;
    uint16_t motion;
    uint32_t slot;
    float start = 0.0f;
    memset(out, 0, sizeof(out));
    decodeMotionEntry(record, out, getMotionEntry(record, id));
    motion = (track == 1) ? *(uint16_t*)(out + 8) : *(uint16_t*)(out + 0xa);
    data = getMotionData(record, out[0]);
    if (data == NULL) {
        return 0.0f;
    }
    slot = (*(const uint16_t*)(data + 0xfa4 + (motion & 0x7fff) * 2) & 0x7fff) + track;
    keyframeSetLoopStart(*(const uint16_t*)(data + 4 + slot * 2), &start);
    if (start < 0.0f) {
        start = 0.0f;
    }
    return start;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a49d0
 * @address 0x005a49d0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Carries a track's phase into a new animation: with the track's time past its loop start
 *              and a positive loop span (end - loop start), the result is new end + (time - loop
 *              start) * (new loop start - new end) / span; otherwise 0.
 * @windows_compatibility high
 * @author caprado
 */
float motionPhaseTime(uint8_t* record, uint16_t id, uint16_t track) {
    AnimTrack* trk = ANIM_TRACK(record, track);
    float loopStart = trk->loopStart;
    float elapsed = (trk->time < loopStart) ? 0.0f : trk->time - loopStart;
    float end = trk->end;
    float newStart = motionSetLoopStart(record, id, track);
    float newEnd = motionSetEnd(record, id, track);
    float span = end - loopStart;
    if (span <= 0.0f) {
        return 0.0f;
    }
    return newEnd + (elapsed * (newStart - newEnd)) / span;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a7ec0
 * @address 0x005a7ec0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Start time of a walk animation from the current one: with a weapon of a non-zero class,
 *              a current or new id outside 0x2003 / 0x2005 / 0x2010 / 0x2013, a stance of 3 or a missing
 *              table the phase carries over (func_005a49d0). Otherwise the per-character remap list of
 *              0x730a50 (stances 0 / 1) or 0x760500 (stance 2) at (current, new) is searched for the
 *              range holding track 0's time and the time is mapped linearly into the entry's target
 *              range; a 0 result or one past the new end (func_005a47e0) falls back to func_005a49d0.
 * @windows_compatibility high
 * @author caprado
 */
float walkStartTime(uint8_t* record, uint16_t id) {
    uint16_t weapon = *(uint16_t*)(record + 0xcb8);
    int32_t current, next;
    uint32_t address;
    const PhaseRemapList* list;
    float result = 0.0f;
    uint32_t i;
    if (weapon != 0 && weaponAnimClass(weapon) != 0) {
        return motionPhaseTime(record, id, 0);
    }
    switch (*(int16_t*)(record + 0x520)) {
        case 0x2013: current = 3; break;
        case 0x2010: current = 2; break;
        case 0x2005: current = 1; break;
        case 0x2003: current = 0; break;
        default: return motionPhaseTime(record, id, 0);
    }
    switch (id) {
        case 0x2013: next = 3; break;
        case 0x2010: next = 2; break;
        case 0x2005: next = 1; break;
        case 0x2003: next = 0; break;
        default: return motionPhaseTime(record, id, 0);
    }
    if (record[0xbb2] == 0 || record[0xbb2] == 1) {
        address = s_phaseRemap730a50[current * 4 + next];
    } else if (record[0xbb2] == 2) {
        address = 0;                                                 /* 0x760500: outside the overlay data, not dumped */
    } else {
        return motionPhaseTime(record, id, 0);
    }
    if (address == 0) {
        return motionPhaseTime(record, id, 0);
    }
    list = phaseRemapList(address);
    if (list == NULL || list[record[0xbb0] & 7].entries == NULL) {
        return motionPhaseTime(record, id, 0);
    }
    list = &list[record[0xbb0] & 7];
    for (i = 0; i < list->count; i += 2) {
        const int16_t* e = &list->entries[i * 2];
        float time = ANIM_TRACK(record, 0)->time;
        if (!(time < (float)e[0]) && time < (float)e[1]) {
            result = (float)e[2] + ((time - (float)e[0]) / (float)(e[1] - e[0])) * (float)(e[3] - e[2]);
        }
    }
    if (result == 0.0f) {
        return motionPhaseTime(record, id, 0);
    }
    if (!(result <= motionSetEnd(record, id, 0))) {
        return motionPhaseTime(record, id, 0);
    }
    return result;
}

/**
 * @category game/entity
 * @status complete
 * @original func_005a81f0
 * @address 0x005a81f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Root step clamp. Characters other than 0 cap the root delta z (+0x4ec) at 10. Character
 *              0 with track 0 on motion 0x67 (not looped, time at or before the loop start): below 3 -
 *              (1 or 2 frames) +0xcec takes node 2's translation z; unless the track blends (flag 2)
 *              that translation replaces +0xcec, node 2's z clears and the difference adds to +0x4ec,
 *              which is then kept within 0..10.
 * @windows_compatibility high
 * @author caprado
 */
void clampRootStep(uint8_t* record) {
    uint8_t* entry = ENTRY(record);
    uint32_t* listA = LIST_A(entry);
    SkeletonNode* node2 = skeletonNodeFromRef(listA[2]);
    float z = node2->local[14];
    AnimTrack* track0 = ANIM_TRACK(record, 0);
    float limit;
    if (record[0xbb0] != 0) {
        if (*(float*)(record + 0x4ec) < 10.0f) {
            return;
        }
        *(float*)(record + 0x4ec) = 10.0f;
        return;
    }
    if (track0->motionId != 0x67) {
        return;
    }
    if (track0->flags & 0x20) {
        return;
    }
    if (!(track0->time <= track0->loopStart)) {
        return;
    }
    limit = 3.0f - (float)((g_game.timerShift != 0) ? 1 : 2);
    if (track0->time < limit) {
        *(float*)(record + 0xcec) = z;
    }
    if (track0->flags & 2) {
        return;
    }
    {
        float previous = *(float*)(record + 0xcec);
        float step;
        *(float*)(record + 0xcec) = node2->local[14];
        node2->local[14] = 0.0f;
        step = z - previous;
        step = *(float*)(record + 0x4ec) + step;
        if (step < 10.0f) {
            *(float*)(record + 0x4ec) = step;
        } else {
            *(float*)(record + 0x4ec) = 10.0f;
        }
        if (*(float*)(record + 0x4ec) < 0.0f) {
            *(float*)(record + 0x4ec) = 0.0f;
        }
    }
}
