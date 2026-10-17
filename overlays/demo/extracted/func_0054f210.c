/** @category game/ui @status complete @author caprado */
void func_0054f210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 2;                                                     // 0x0054f210: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0054f214: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 2) = 0;                                  // 0x0054f218: sb $zero, 2($a0)
    *(uint8_t*)((a0) + 3) = 0;                                  // 0x0054f21c: sb $zero, 3($a0)
    *(uint16_t*)((a0) + 8) = 0;                                 // 0x0054f220: sh $zero, 8($a0)
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x0054f224: sh $zero, 0xa($a0)
    return;                                                     // 0x0054f228: jr $ra
    *(uint32_t*)((a0) + 0x60) = 0;                              // 0x0054f22c: sw $zero, 0x60($a0)
}