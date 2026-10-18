/** @category game/entity @status complete @author caprado */
void func_00635240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint16_t*)((a0) + 0xbf2) = 0;                             // 0x00635240: sh $zero, 0xbf2($a0)
    *(uint16_t*)((a0) + 0xbf0) = 0;                             // 0x00635244: sh $zero, 0xbf0($a0)
    *(uint16_t*)((a0) + 0xbee) = 0;                             // 0x00635248: sh $zero, 0xbee($a0)
    *(uint16_t*)((a0) + 0xbec) = 0;                             // 0x0063524c: sh $zero, 0xbec($a0)
    *(uint8_t*)((a0) + 0xbe9) = 0;                              // 0x00635250: sb $zero, 0xbe9($a0)
    *(uint16_t*)((a0) + 0xbea) = 0;                             // 0x00635254: sh $zero, 0xbea($a0)
    *(uint16_t*)((a0) + 0xc40) = 0;                             // 0x00635258: sh $zero, 0xc40($a0)
    return;                                                     // 0x0063525c: jr $ra
    *(uint32_t*)((a0) + 0xbf8) = 0;                             // 0x00635260: sw $zero, 0xbf8($a0)
}