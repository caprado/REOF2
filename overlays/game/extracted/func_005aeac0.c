void func_005aeac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x005aeac0: lui $at, 0x39
    a1 = a0 + 0x10;                                             // 0x005aeac4: addiu $a1, $a0, 0x10
    v1 = g_00394fd8;  // Global at 0x00394fd8                   // 0x005aeac8: lw $v1, 0x4fd8($at)
    a0 = 0x1000;                                                // 0x005aeacc: addiu $a0, $zero, 0x1000
    a0 = a0 << a1;                                              // 0x005aead0: sllv $a0, $a0, $a1
    a0 = ~(a0 | 0);                                             // 0x005aead4: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x005aead8: and $v1, $v1, $a0
    at = 0x39 << 16;                                            // 0x005aeadc: lui $at, 0x39
    return;                                                     // 0x005aeae0: jr $ra
    g_00394fd8 = v1;  // Global at 0x00394fd8                   // 0x005aeae4: sw $v1, 0x4fd8($at)
}