void func_0012c660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7fff << 16;                                          // 0x0012c660: lui $v0, 0x7fff
    v1 = -1;                                                    // 0x0012c664: addiu $v1, $zero, -1
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x0012c668: ori $v0, $v0, 0xffff
    *(uint32_t*)((a0) + 0x3c) = v1;                             // 0x0012c66c: sw $v1, 0x3c($a0)
    *(uint32_t*)((a0) + 0x38) = v0;                             // 0x0012c670: sw $v0, 0x38($a0)
    *(uint8_t*)((a0) + 3) = 0;                                  // 0x0012c674: sb $zero, 3($a0)
    *(uint32_t*)((a0) + 0x98) = 0;                              // 0x0012c678: sw $zero, 0x98($a0)
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x0012c67c: sw $zero, 0x2c($a0)
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x0012c680: sw $zero, 0x30($a0)
    *(uint32_t*)((a0) + 0x34) = 0;                              // 0x0012c684: sw $zero, 0x34($a0)
    *(uint32_t*)((a0) + 0x40) = 0;                              // 0x0012c688: sw $zero, 0x40($a0)
    return;                                                     // 0x0012c68c: jr $ra
    *(uint32_t*)((a0) + 0x44) = 0;                              // 0x0012c690: sw $zero, 0x44($a0)
}