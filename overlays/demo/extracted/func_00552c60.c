/** @category game/ui @status complete @author caprado */
void func_00552c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xf;                                                   // 0x00552c60: addiu $v1, $zero, 0xf
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00552c64: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00552c68: sb $zero, 9($a0)
    return;                                                     // 0x00552c6c: jr $ra
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00552c70: sb $zero, 0xa($a0)
}