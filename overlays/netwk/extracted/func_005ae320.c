void func_005ae320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005ae320: lui $at, 0x63
    v1 = 6;                                                     // 0x005ae324: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005ae328: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5ae344;                          // 0x005ae32c: beq $a0, $v1, 0x5ae344
    at = 0x63 << 16;                                            // 0x005ae330: lui $at, 0x63
    v1 = g_0062de02;  // Global at 0x0062de02                   // 0x005ae334: lb $v1, -0x21fe($at)
    v1 = v1 + 1;                                                // 0x005ae338: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005ae33c: lui $at, 0x63
    g_0062de02 = v1;  // Global at 0x0062de02                   // 0x005ae340: sb $v1, -0x21fe($at)
label_0x5ae344:
    return;                                                     // 0x005ae344: jr $ra
}