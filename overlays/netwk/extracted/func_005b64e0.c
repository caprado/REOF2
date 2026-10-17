void func_005b64e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005b64e0: lui $at, 0x63
    v1 = 0x31 << 16;                                            // 0x005b64e4: lui $v1, 0x31
    v0 = g_0062e28f;  // Global at 0x0062e28f                   // 0x005b64e8: lb $v0, -0x1d71($at)
    if (v0 == 0) goto label_0x5b6504;                           // 0x005b64ec: beqz $v0, 0x5b6504
    v1 = 0x00308070;  // v1 + -0x7f90                           // 0x005b64f0: addiu $v1, $v1, -0x7f90
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005b64f4: lbu $v0, 1($v1)
    v0 = v0 | 2;                                                // 0x005b64f8: ori $v0, $v0, 2
    goto label_0x5b6510;                                        // 0x005b64fc: b 0x5b6510
    g_00308071 = v0;  // Global at 0x00308071                   // 0x005b6500: sb $v0, 1($v1)
label_0x5b6504:
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005b6504: lbu $v0, 1($v1)
    v0 = v0 & 0xfd;                                             // 0x005b6508: andi $v0, $v0, 0xfd
    g_00308071 = v0;  // Global at 0x00308071                   // 0x005b650c: sb $v0, 1($v1)
label_0x5b6510:
    at = 0x63 << 16;                                            // 0x005b6510: lui $at, 0x63
    v0 = g_0062e292;  // Global at 0x0062e292                   // 0x005b6514: lb $v0, -0x1d6e($at)
    if (v0 == 0) goto label_0x5b6530;                           // 0x005b6518: beqz $v0, 0x5b6530
    /* nop */                                                   // 0x005b651c: nop 
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005b6520: lbu $v0, 1($v1)
    v0 = v0 | 8;                                                // 0x005b6524: ori $v0, $v0, 8
    goto label_0x5b653c;                                        // 0x005b6528: b 0x5b653c
    g_00308071 = v0;  // Global at 0x00308071                   // 0x005b652c: sb $v0, 1($v1)
label_0x5b6530:
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005b6530: lbu $v0, 1($v1)
    v0 = v0 & 0xf7;                                             // 0x005b6534: andi $v0, $v0, 0xf7
    g_00308071 = v0;  // Global at 0x00308071                   // 0x005b6538: sb $v0, 1($v1)
label_0x5b653c:
    at = 0x63 << 16;                                            // 0x005b653c: lui $at, 0x63
    v0 = g_0062e293;  // Global at 0x0062e293                   // 0x005b6540: lb $v0, -0x1d6d($at)
    if (v0 == 0) goto label_0x5b655c;                           // 0x005b6544: beqz $v0, 0x5b655c
    /* nop */                                                   // 0x005b6548: nop 
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005b654c: lbu $v0, 1($v1)
    v0 = v0 | 1;                                                // 0x005b6550: ori $v0, $v0, 1
    goto label_0x5b6568;                                        // 0x005b6554: b 0x5b6568
    g_00308071 = v0;  // Global at 0x00308071                   // 0x005b6558: sb $v0, 1($v1)
label_0x5b655c:
    v0 = g_00308071;  // Global at 0x00308071                   // 0x005b655c: lbu $v0, 1($v1)
    v0 = v0 & 0xfe;                                             // 0x005b6560: andi $v0, $v0, 0xfe
    g_00308071 = v0;  // Global at 0x00308071                   // 0x005b6564: sb $v0, 1($v1)
label_0x5b6568:
    at = 0x63 << 16;                                            // 0x005b6568: lui $at, 0x63
    v0 = g_0062e291;  // Global at 0x0062e291                   // 0x005b656c: lb $v0, -0x1d6f($at)
    g_00308094 = v0;  // Global at 0x00308094                   // 0x005b6570: sb $v0, 0x24($v1)
    at = 0x63 << 16;                                            // 0x005b6574: lui $at, 0x63
    v0 = g_0062e297;  // Global at 0x0062e297                   // 0x005b6578: lb $v0, -0x1d69($at)
    g_00308097 = v0;  // Global at 0x00308097                   // 0x005b657c: sb $v0, 0x27($v1)
    at = 0x63 << 16;                                            // 0x005b6580: lui $at, 0x63
    v0 = g_0062e296;  // Global at 0x0062e296                   // 0x005b6584: lb $v0, -0x1d6a($at)
    g_00308093 = v0;  // Global at 0x00308093                   // 0x005b6588: sb $v0, 0x23($v1)
    at = 0x63 << 16;                                            // 0x005b658c: lui $at, 0x63
    v0 = g_0062e295;  // Global at 0x0062e295                   // 0x005b6590: lb $v0, -0x1d6b($at)
    g_00308095 = v0;  // Global at 0x00308095                   // 0x005b6594: sb $v0, 0x25($v1)
    at = 0x63 << 16;                                            // 0x005b6598: lui $at, 0x63
    v0 = g_0062e294;  // Global at 0x0062e294                   // 0x005b659c: lb $v0, -0x1d6c($at)
    g_00308096 = v0;  // Global at 0x00308096                   // 0x005b65a0: sb $v0, 0x26($v1)
    at = 0x63 << 16;                                            // 0x005b65a4: lui $at, 0x63
    a0 = g_0062e298;  // Global at 0x0062e298                   // 0x005b65a8: lb $a0, -0x1d68($at)
    at = 0x63 << 16;                                            // 0x005b65ac: lui $at, 0x63
    return func_007d4ec0();  // Tail call                       // 0x005b65b0: j 0x7d4ec0
    a1 = g_0062e299;  // Global at 0x0062e299                   // 0x005b65b4: lb $a1, -0x1d67($at)
}