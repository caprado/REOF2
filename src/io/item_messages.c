#include "item_messages.h"
#include "rom_file.h"
#include "../game/game_data.h"

/**
 * @category io/filesystem
 * @status complete
 * @original func_001d6fc0
 * @address 0x001d6fc0
 * @description Remembers the buffer at 0x313874 and loads "data\rom\scene\item_msg\spitem2.dat" into it
 *              (romdata); returns the loaded size.
 * @windows_compatibility high
 * @author caprado
 */
int32_t loadItemMessages(void* buffer) {
    g_game.itemMessages = buffer;
    return loadFileByPath("data/rom/scene/item_msg/spitem2.dat", buffer, 1, 0);
}
