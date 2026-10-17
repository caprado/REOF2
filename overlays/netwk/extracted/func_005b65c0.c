void func_005b65c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005b65c0: lui $at, 0x63
    a1 = g_0062e6d4;  // Global at 0x0062e6d4                   // 0x005b65c4: lbu $a1, -0x192c($at)
    if (a1 == 0) goto label_0x5b660c;                           // 0x005b65c8: beqz $a1, 0x5b660c
    at = 0x31 << 16;                                            // 0x005b65cc: lui $at, 0x31
    v1 = a1 & 0xff;                                             // 0x005b65d0: andi $v1, $a1, 0xff
    a0 = g_003131a0;  // Global at 0x003131a0                   // 0x005b65d4: lbu $a0, 0x31a0($at)
    if (a0 == v1) goto label_0x5b65f8;                          // 0x005b65d8: beq $a0, $v1, 0x5b65f8
    /* nop */                                                   // 0x005b65dc: nop 
    at = 0x31 << 16;                                            // 0x005b65e0: lui $at, 0x31
    g_003131a0 = a1;  // Global at 0x003131a0                   // 0x005b65e4: sb $a1, 0x31a0($at)
    at = 0x63 << 16;                                            // 0x005b65e8: lui $at, 0x63
    v1 = g_0062e6d5;  // Global at 0x0062e6d5                   // 0x005b65ec: lbu $v1, -0x192b($at)
    at = 0x31 << 16;                                            // 0x005b65f0: lui $at, 0x31
    g_003131a1 = v1;  // Global at 0x003131a1                   // 0x005b65f4: sb $v1, 0x31a1($at)
label_0x5b65f8:
    at = 0x31 << 16;                                            // 0x005b65f8: lui $at, 0x31
    v1 = g_003131a1;  // Global at 0x003131a1                   // 0x005b65fc: lbu $v1, 0x31a1($at)
    v1 = v1 + -1;                                               // 0x005b6600: addiu $v1, $v1, -1
    at = 0x31 << 16;                                            // 0x005b6604: lui $at, 0x31
    g_003131a1 = v1;  // Global at 0x003131a1                   // 0x005b6608: sb $v1, 0x31a1($at)
label_0x5b660c:
    return;                                                     // 0x005b660c: jr $ra
}