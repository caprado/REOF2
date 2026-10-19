#include "game_player_collide.h"
#include "game_collision.h"
#include "game_wall_sweep.h"
#include "game_object_volumes.h"
#include "game_stubs.h"
#include "game_player.h"                    // playerModelEntry
#include "../../game/game_data.h"
#include "../../game/object_records.h"      // objectRecordFromAddress
#include "../../game/game_pools.h"
#include "../../utility/matrix_math.h"

#define FLAGS(p)  (*(uint32_t*)((p) + 0xbb8))
#define FLAGS2(p) (*(uint32_t*)((p) + 0xbbc))

/**
 * @category game/physics
 * @status complete
 * @original func_0063a290
 * @address 0x0063a290
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Player ground probe: func_005f2b10 from 50 units above the position over every kind. Types 0 / 1
 *              clear +0x188; type 3 clears the pose +0x54f and takes +0x184 (or y + 160 without +0x188). A probe
 *              that found nothing (height == the probe y) leaves +0x170 at the player's own y.
 * @windows_compatibility high
 * @author caprado
 */
void probePlayerGround(uint8_t* player) {
    float probe[3];
    probe[0] = *(float*)(player + 0x38);
    probe[1] = *(float*)(player + 0x3c);
    probe[2] = *(float*)(player + 0x40);
    probe[1] = probe[1] + 50.0f;
    probeRecordGround(player, probe, 0xff);
    switch (player[0x174]) {
    case 3:
        player[0x174] = 3;
        player[0x54f] = 0;
        if (player[0x188] != 0) {
            *(float*)(player + 0x170) = *(float*)(player + 0x184);
        } else {
            *(float*)(player + 0x170) = 160.0f + *(float*)(player + 0x3c);
        }
        return;
    case 0:
    case 1:
        player[0x188] = 0;
        break;
    default:
        break;
    }
    if (*(float*)(player + 0x170) == probe[1]) {
        *(float*)(player + 0x170) = *(float*)(player + 0x3c);
    }
}

/**
 * @category game/physics
 * @status complete
 * @original func_005abf00
 * @address 0x005abf00
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Wall collision of a record: clears bit 0 of +0x16c, rotates the step +0x1ac by the record matrix
 *              +0x50 into +0x1cc and runs func_005f33d0 from (previous position +0x44 + old +0x1cc) to
 *              (position + step) with the radius +0x1b8, the words +0x190 / +0x194 and the type 2 flag unless
 *              bit 0 of +0x546 is set. A hit moves the x / z position by the returned push, stores the contact
 *              +0x154.. / +0x160.. and sets bit 0 of +0x16c.
 * @windows_compatibility high
 * @author caprado
 */
void applyWallCollision(uint8_t* record) {
    float from[3];
    float to[3];
    float step[3];
    float contact[4];
    float push[4];
    float extra[4];
    float* position = (float*)(record + 0x38);
    float* velocity = (float*)(record + 0x1cc);
    record[0x16c] &= 0xfe;
    from[0] = *(float*)(record + 0x44) + velocity[0];
    from[1] = *(float*)(record + 0x48) + velocity[1];
    from[2] = *(float*)(record + 0x4c) + velocity[2];
    transformVector3(step, (const float*)(record + 0x1ac), (const float*)(record + 0x50));
    to[0] = position[0] + step[0];
    to[1] = position[1] + step[1];
    to[2] = position[2] + step[2];
    velocity[0] = step[0];
    velocity[1] = step[1];
    velocity[2] = step[2];
    if (*(uint16_t*)(record + 0x546) & 1) {
        return;
    }
    if (sweepWalls(from, to, contact, push, extra, *(uint32_t*)(record + 0x190), *(uint32_t*)(record + 0x194),
                           *(float*)(record + 0x1b8), (record[2] == 2) ? 1 : 0) == 0) {
        return;
    }
    to[0] = to[0] + push[0];
    to[2] = to[2] + push[2];
    position[0] = to[0] - step[0];
    position[2] = to[2] - step[2];
    *(float*)(record + 0x154) = contact[0];
    *(float*)(record + 0x158) = contact[1];
    *(float*)(record + 0x15c) = contact[2];
    *(float*)(record + 0x160) = extra[0];
    *(float*)(record + 0x164) = extra[1];
    *(float*)(record + 0x168) = extra[2];
    record[0x16c] |= 1;
}

/**
 * @category game/entity
 * @status complete
 * @original func_00546420
 * @address 0x00546420
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Object volume holding pos: of the 32 entries of 0x395890 (0x68 bytes; byte 0 priority, bit 0 of
 *              byte 1 active) for which func_00545db0 answers 1, the one with the highest priority gives its id
 *              (+2); otherwise, or for a null pos, the id at 0x396600.
 * @windows_compatibility high
 * @author caprado
 */
uint16_t findObjectVolume(const float* pos) {
    int32_t best = -1;
    uint8_t bestPriority = 0;
    int32_t i;
    if (pos == NULL) {
        return g_pools.word396600;
    }
    for (i = 0; i < 0x20; i++) {
        uint8_t* entry = g_pools.objectVolumes395890[i];
        if (entry[0] == 0 || !(entry[1] & 1)) {
            continue;
        }
        if (isPointInObjectVolume(pos, entry) != 1) {
            continue;
        }
        if (bestPriority < entry[0]) {
            best = i;
            bestPriority = entry[0];
        }
    }
    if (best < 0) {
        return g_pools.word396600;
    }
    return *(uint16_t*)(g_pools.objectVolumes395890[best] + 2);
}

/**
 * @category game/physics
 * @status complete
 * @original func_0054b4f0
 * @address 0x0054b4f0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Floor objects: out = pos unless object floor data is present (gp-0x5f4c) and the previous y
 *              lies 50..250 above the reference height 0x397214, in which case func_0068c650 resolves it.
 * @windows_compatibility high
 * @author caprado
 */
void resolveObjectFloor(const float* pos, const float* previous, float* out) {
    float d;
    if (g_game.byte24b1a4 != 0) {
        d = previous[1] - g_game.float397214;
        if (!(d < 50.0f) && d <= 250.0f) {
            game_func_0068c650(pos, previous, out);
            return;
        }
    }
    out[0] = pos[0];
    out[1] = pos[1];
    out[2] = pos[2];
}

/**
 * @category game/physics
 * @status complete
 * @original func_00637630
 * @address 0x00637630
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Collision of one record (players and enemies): skipped for inactive records and, outside
 *              0x4912c8, for records whose +0x1e2 is not the room 0x3137bc. Without bit 0 of +0x546 the wall
 *              collision runs with +0xcfc.. = the position change (flag 0x20 of +0xbb8 presets +0x190 =
 *              0x41ffff). Without bit 1: pose 0x14 probes the model node's position (func_005f2ba0, flags
 *              +0x175; the node is the third entry of the model's node list, +0x828) and takes its volume id; otherwise the ground type +0x174 adjusts the ground height
 *              +0x170 (3: towards +0x184 - 160, 2: towards itself; halfway unless flag 0x80 of +0xbbc), the
 *              y snaps to +0x170 unless +0xd94 is set without bit 14 of +0x546, and +0x176 = the volume id
 *              at the position. With bit 1, flags 0x1000000 and 0x400 of +0xbb8 only raise y to +0x170.
 *              Types 2 / 3 clear the pose +0x54f. Finally func_0054b4f0 moves the position (unconditionally
 *              without bit 1 when bit 0 is clear or flag 0x1000000 is set; else only with flags 0x1000000
 *              and 0x400).
 * @windows_compatibility high
 * @author caprado
 */
void collideRecord(uint8_t* record) {
    float* position = (float*)(record + 0x38);
    float moved[3];
    float target;
    uint16_t flags;
    if (record[0] == 0) {
        return;
    }
    if (g_game.gm.b4912c8 == 0 && *(uint16_t*)(record + 0x1e2) != g_game.state37bc) {
        return;
    }
    if (!(*(uint16_t*)(record + 0x546) & 1)) {
        *(float*)(record + 0xcfc) = position[0];
        *(float*)(record + 0xd00) = position[1];
        *(float*)(record + 0xd04) = position[2];
        if (FLAGS(record) & 0x20) {
            *(uint32_t*)(record + 0x190) = 0x41ffff;
        }
        applyWallCollision(record);
        *(float*)(record + 0xcfc) = position[0] - *(float*)(record + 0xcfc);
        *(float*)(record + 0xd00) = position[1] - *(float*)(record + 0xd00);
        *(float*)(record + 0xd04) = position[2] - *(float*)(record + 0xd04);
    } else {
        applyWallCollision(record);
    }
    if (!(*(uint16_t*)(record + 0x546) & 2)) {
        if (record[0x54b] == 0x14) {
            uint8_t* entry = playerModelEntry(record);                               /* +0x34 */
            float* nodePosition = (float*)(objectRecordFromAddress(*(uint32_t*)(entry + 0x828)) + 0x30);
            probeGroundFlags(nodePosition, record + 0x175, 0xff);
            *(uint16_t*)(record + 0x176) = findObjectVolume(nodePosition);
        } else {
            int32_t snap = 1;
            switch (record[0x174]) {
            case 3:
                target = *(float*)(record + 0x184) - 160.0f;
                if (FLAGS2(record) & 0x80) {
                    *(float*)(record + 0x170) = position[1] + (target - position[1]);
                } else {
                    *(float*)(record + 0x170) = position[1] + (target - position[1]) / 2.0f;
                }
                break;
            case 2:
                target = *(float*)(record + 0x170);
                if (FLAGS2(record) & 0x80) {
                    *(float*)(record + 0x170) = position[1] + (target - position[1]);
                } else {
                    *(float*)(record + 0x170) = position[1] + (target - position[1]) / 2.0f;
                }
                break;
            default:
                break;
            }
            if (*(uint16_t*)(record + 0xd94) != 0 && !(*(uint16_t*)(record + 0x546) & 0x4000)) {
                snap = 0;
            }
            if (snap) {
                position[1] = *(float*)(record + 0x170);
            }
            *(uint16_t*)(record + 0x176) = findObjectVolume(position);
        }
    } else if ((FLAGS(record) & 0x1000000) && (FLAGS(record) & 0x400)) {
        if (position[1] < *(float*)(record + 0x170)) {
            position[1] = *(float*)(record + 0x170);
        }
    }
    if (record[0x174] == 3 || record[0x174] == 2) {
        record[0x54f] = 0;
    }
    flags = *(uint16_t*)(record + 0x546);
    if (!(flags & 1) || (FLAGS(record) & 0x1000000)) {
        if (!(flags & 2)) {
            resolveObjectFloor(position, (const float*)(record + 0x44), moved);
            position[0] = moved[0];
            position[1] = moved[1];
            position[2] = moved[2];
            return;
        }
    }
    if ((FLAGS(record) & 0x1000000) && (FLAGS(record) & 0x400)) {
        resolveObjectFloor(position, (const float*)(record + 0x44), moved);
        position[0] = moved[0];
        position[1] = moved[1];
        position[2] = moved[2];
    }
}

/**
 * @category game/physics
 * @status complete
 * @original func_005ac160
 * @address 0x005ac160
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description World tick collision pass: func_00637630 for the eight player records 0x47bd30 and every record
 *              of the list gp-0x6134 (+0x1c next), then func_00614900.
 * @windows_compatibility high
 * @author caprado
 */
void runCollisionPass(void) {
    uint8_t* node;
    int32_t i;
    for (i = 0; i < 8; i++) {
        collideRecord(g_pools.players[i]);
    }
    for (node = g_game.listHead24afbc; node != NULL; node = *(uint8_t**)(node + 0x1c)) {
        collideRecord(node);
    }
    game_func_00614900();
}
