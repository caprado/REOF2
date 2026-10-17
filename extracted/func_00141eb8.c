void func_00141eb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x25 << 16;                                            // 0x00141eb8: lui $v0, 0x25
    a1 = 0x00256178;  // v0 + 0x6178                            // 0x00141ebc: addiu $a1, $v0, 0x6178
    v1 = g_00256178;  // Global at 0x00256178                   // 0x00141ec0: lw $v1, 0($a1)
    if (v1 != 0) goto label_0x141ed4;                           // 0x00141ec4: bnez $v1, 0x141ed4
    v0 = 0;                                                     // 0x00141ec8: move $v0, $zero
    g_00256178 = a0;  // Global at 0x00256178                   // 0x00141ecc: sw $a0, 0($a1)
    v0 = 1;                                                     // 0x00141ed0: addiu $v0, $zero, 1
label_0x141ed4:
    return;                                                     // 0x00141ed4: jr $ra
}