void func_00598f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x68 << 16;                                            // 0x00598f10: lui $a2, 0x68
    a0 = 0x68 << 16;                                            // 0x00598f14: lui $a0, 0x68
    a2 = 0x0067b060;  // a2 + -0x4fa0                           // 0x00598f18: addiu $a2, $a2, -0x4fa0
    a1 = -1;                                                    // 0x00598f1c: addiu $a1, $zero, -1
    g_0024b3f8 = a2;  // Global at 0x0024b3f8 (gp-0x5cf8)       // 0x00598f20: sw $a2, -0x5cf8($gp)
    goto label_0x598f40;                                        // 0x00598f24: b 0x598f40
    a0 = 0x0067d4cc;  // a0 + -0x2b34                           // 0x00598f28: addiu $a0, $a0, -0x2b34
label_0x598f2c:
    *(uint32_t*)(a2) = a1;                                      // 0x00598f2c: sw $a1, 0($a2)
    v1 = a2 + 0x40c;                                            // 0x00598f30: addiu $v1, $a2, 0x40c
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x00598f34: sw $zero, 4($a2)
    *(uint32_t*)((a2) + 8) = v1;                                // 0x00598f38: sw $v1, 8($a2)
    a2 = a2 + 0x40c;                                            // 0x00598f3c: addiu $a2, $a2, 0x40c
label_0x598f40:
    v1 = ((unsigned)a2 < (unsigned)a0) ? 1 : 0;                 // 0x00598f40: sltu $v1, $a2, $a0
    if (v1 != 0) goto label_0x598f2c;                           // 0x00598f44: bnez $v1, 0x598f2c
    v1 = -1;                                                    // 0x00598f48: addiu $v1, $zero, -1
    *(uint32_t*)(a2) = v1;                                      // 0x00598f4c: sw $v1, 0($a2)
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x00598f50: sw $zero, 4($a2)
    return;                                                     // 0x00598f54: jr $ra
    *(uint32_t*)((a2) + 8) = 0;                                 // 0x00598f58: sw $zero, 8($a2)
}