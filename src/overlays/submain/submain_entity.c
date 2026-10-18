#include "submain_entity.h"
#include "../../utility/matrix_math.h"

/**
 * @category game/entity
 * @status complete
 * @original func_00349e10
 * @address 0x00349e10
 * @overlay submain.bin (BIN/0.DAT, slot 0)
 * @description +0x1cc = the vector +0x1ac transformed by the 3x3 of the record's +0x50 matrix (func_00191780).
 * @windows_compatibility high
 * @author caprado
 */
void transformPlayerVector(uint8_t* record) {
    transformVector3((float*)(record + 0x1cc), (const float*)(record + 0x1ac), (const float*)(record + 0x50));
}
