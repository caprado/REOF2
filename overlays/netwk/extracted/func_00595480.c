void func_00595480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b3c4;  // Global at 0x0024b3c4 (gp-0x5d2c)       // 0x00595480: lw $a0, -0x5d2c($gp)
    at = 0x68 << 16;                                            // 0x00595484: lui $at, 0x68
    v1 = g_0024b3c8;  // Global at 0x0024b3c8 (gp-0x5d28)       // 0x00595488: lw $v1, -0x5d28($gp)
    v0 = 1;                                                     // 0x0059548c: addiu $v0, $zero, 1
    g_0067ab50 = a0;  // Global at 0x0067ab50                   // 0x00595490: sd $a0, -0x54b0($at)
    at = 0x68 << 16;                                            // 0x00595494: lui $at, 0x68
    return;                                                     // 0x00595498: jr $ra
    g_0067ab58 = v1;  // Global at 0x0067ab58                   // 0x0059549c: sw $v1, -0x54a8($at)
}