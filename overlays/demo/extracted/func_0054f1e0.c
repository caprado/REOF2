/** @category game/ui @status complete @author caprado */
void func_0054f1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x0054f1e0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0054f1e4: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 2) = 0;                                  // 0x0054f1e8: sb $zero, 2($a0)
    *(uint8_t*)((a0) + 3) = 0;                                  // 0x0054f1ec: sb $zero, 3($a0)
    *(uint16_t*)((a0) + 8) = 0;                                 // 0x0054f1f0: sh $zero, 8($a0)
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x0054f1f4: sh $zero, 0xa($a0)
    *(uint32_t*)((a0) + 0x60) = 0;                              // 0x0054f1f8: sw $zero, 0x60($a0)
    return;                                                     // 0x0054f1fc: jr $ra
    *(uint32_t*)((a0) + 0x5c) = 0;                              // 0x0054f200: sw $zero, 0x5c($a0)
}