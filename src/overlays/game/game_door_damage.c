#include "game_door_damage.h"
#include "game_stubs.h"
#include "../../game/game_data.h"
#include "../../game/game_mode.h"          // isSessionMode1or2
#include "../../game/game_pools.h"
#include <stddef.h>
#include <string.h>

extern void func_001af640(int32_t a0, const uint8_t* packet, int32_t a2, int32_t a3);   // network send (stubs.c)

/**
 * @category game/entity
 * @status complete
 * @original func_00550920
 * @address 0x00550920
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Node of a door slot: the first node of type 0 or 2 (+0x30) in the list gp-0x61a8 whose +0x40 is
 *              the slot; none while gp-0x61b0 is 0x80.
 * @windows_compatibility high
 * @author caprado
 */
uint8_t* findDoorNode(uint8_t slot) {
    uint8_t* node;
    if (g_game.half24af40 == 0x80) {
        return NULL;
    }
    for (node = g_game.listHead24af48; node != NULL; node = *(uint8_t**)(node + 0x28)) {
        if ((node[0x30] == 0 || node[0x30] == 2) && *(int32_t*)(node + 0x40) == slot) {
            return node;
        }
    }
    return NULL;
}

/**
 * @category game/state
 * @status complete
 * @original func_005436a0
 * @address 0x005436a0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Sets the slot's bit in the door mask 0x490210 + room * 12 + kind * 2.
 * @windows_compatibility high
 * @author caprado
 */
void setDoorFlag(int32_t room, int32_t slot, uint8_t kind) {
    DOOR_FLAGS(room, kind) |= (uint16_t)(1u << (slot & 0x1f));
}

/**
 * @category game/state
 * @status complete
 * @original func_00543650
 * @address 0x00543650
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Clears the slot's bit in the door mask 0x490210 + room * 12 + kind * 2.
 * @windows_compatibility high
 * @author caprado
 */
void clearDoorFlag(int32_t room, int32_t slot, uint8_t kind) {
    DOOR_FLAGS(room, kind) &= (uint16_t)~(1u << (slot & 0x1f));
}

/**
 * @category game/state
 * @status complete
 * @original func_005436e0
 * @address 0x005436e0
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Sets a door bit (func_005436a0) and passes it on through func_0065cc40 (not ported).
 * @windows_compatibility high
 * @author caprado
 */
void setDoorFlagAndNotify(int32_t room, int32_t slot, uint8_t kind) {
    setDoorFlag(room, slot, kind);
    game_func_0065cc40(room, slot, 1, kind);
}

/**
 * @category game/state
 * @status complete
 * @original func_00543a60
 * @address 0x00543a60
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Takes damage off a wall object. Breakable walls stop at 0. A door with mask 5 set is left alone.
 *              A door of the current room shakes (func_005b3bf0 at its room part, record byte +0x2b); a broken
 *              one (mask 2) keeps durability 0; one that reaches 0 goes back to 500, loses the bits of masks 0
 *              and 3 and, in the current room, starts the break-open sequence func_00691760.
 * @windows_compatibility high
 * @author caprado
 */
void damageWallObject(uint8_t room, uint8_t slot, int32_t damage) {
    int16_t* durability = &WALL_DURABILITY(room, slot);
    uint8_t* door;
    uint32_t bit;
    if (!(slot < 0x10)) {
        *durability = (int16_t)(*durability - damage);
        if (*durability < 0) {
            *durability = 0;
        }
        return;
    }
    door = DOOR_RECORD(slot);
    bit = 1u << slot;
    if (DOOR_FLAGS(room, 5) & bit) {
        return;
    }
    if (room == g_game.state37bc) {
        const uint8_t* node = findDoorNode(slot);
        if (node != NULL) {
            if (node[0x30] == 2) {
                game_func_005b3bf0((const float*)&g_pools.region4747e0[0xb20 + *(const int32_t*)(node + 0x44) * 0x40]);
            } else if (node[0x30] == 0) {
                game_func_005b3bf0((const float*)&g_pools.region4747e0[0xb20 + *(const int32_t*)(node + 0x4c) * 0x40]);
            }
        }
        door[0x2b] = 1;
    }
    if (DOOR_FLAGS(room, 2) & bit) {
        *durability = 0;
        door[0x2b] = 0;
        *(uint16_t*)(door + 0x36) = 0;
        return;
    }
    *durability = (int16_t)(*durability - damage);
    if (*durability > 0) {
        return;
    }
    *durability = 500;
    if (room == g_game.state37bc) {
        door[0x2b] = 0;
        *(uint16_t*)(door + 0x36) = 0;
        game_func_00691760(slot);
    }
    clearDoorFlag(room, slot, 0);
    clearDoorFlag(room, slot, 3);
}

/* One entry of func_0065fe20: damages the object, then records it for the network packet or, when the damage
 * broke it, sets its broken bit. Returns 1 when the packet is full (10 entries). */
static int32_t damageAndRecord(uint8_t* packet, int32_t room, int32_t slot, int32_t damage) {
    uint8_t* entry;
    damageWallObject((uint8_t)room, (uint8_t)slot, damage);
    if (DOOR_FLAGS(room, 2) & (1u << (slot & 0x1f))) {
        setDoorFlagAndNotify(room, slot, 2);
        return 0;
    }
    entry = packet + 8 + packet[4] * 4;
    entry[0] = (uint8_t)room;
    entry[1] = (uint8_t)slot;
    *(int16_t*)(entry + 2) = (int16_t)damage;
    packet[4]++;
    return (packet[4] < 10) ? 0 : 1;
}

/**
 * @category game/state
 * @status complete
 * @original func_0065fe20
 * @address 0x0065fe20
 * @overlay game.bin (BIN/2.DAT, slot 2)
 * @description Applies the wall damage of this frame (0x4796e0, 32 objects) to every object that is not broken;
 *              a door node of type 0 passes the same damage to the other side (room +0x44, door +0x48). In
 *              session modes 1 / 2 the first ten entries are sent as packet 4 {room, slot, s16 damage}.
 * @windows_compatibility high
 * @author caprado
 */
void applyWallDamage(void) {
    uint8_t packet[0x30];
    int32_t slot;
    memset(packet, 0, sizeof(packet));
    for (slot = 0; slot < 0x20; slot++) {
        int32_t room = g_game.state37bc;
        int32_t damage = WALL_DAMAGE(slot);
        const uint8_t* node;
        if (damage < 1) {
            continue;
        }
        if (!(DOOR_FLAGS(room, 2) & (1u << slot))) {
            if (damageAndRecord(packet, room, slot, damage) != 0) {
                break;
            }
        }
        if (!(slot < 0x10)) {
            continue;
        }
        node = findDoorNode((uint8_t)slot);
        if (node != NULL && node[0x30] == 0) {
            int32_t otherRoom = *(const int32_t*)(node + 0x44);
            int32_t otherSlot = *(const int32_t*)(node + 0x48);
            if (!(DOOR_FLAGS(otherRoom, 2) & (1u << (otherSlot & 0x1f)))) {
                if (damageAndRecord(packet, otherRoom, otherSlot, damage) != 0) {
                    break;
                }
            }
        }
    }
    if (packet[4] != 0) {
        packet[0] = 4;
        packet[1] = (uint8_t)(packet[4] * 4 + 8);
        if (isSessionMode1or2() == 1) {
            func_001af640(5, packet, 0, 2);
        }
    }
}
