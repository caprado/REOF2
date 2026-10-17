void func_006b7320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x76 << 16;                                            // 0x006b7320: lui $v1, 0x76
    a1 = 0x76 << 16;                                            // 0x006b7324: lui $a1, 0x76
    v0 = g_00761914;  // Global at 0x00761914                   // 0x006b7328: lw $v0, 0x1914($v1)
    sp = sp + -0x30;                                            // 0x006b732c: addiu $sp, $sp, -0x30
    a1 = *(int32_t*)((a1) + 0x1938);                            // 0x006b7330: lw $a1, 0x1938($a1)
    a0 = a0 + v0;                                               // 0x006b7334: addu $a0, $a0, $v0
    v0 = ~v0;                                                   // 0x006b7338: not $v0, $v0
    *(uint64_t*)(sp) = s0;                                      // 0x006b733c: sd $s0, 0($sp)
    s0 = a0 & v0;                                               // 0x006b7340: and $s0, $a0, $v0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b7344: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x006b7348: move $s2, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b734c: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x006b7350: move $s3, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b7354: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b7358: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b735c: sd $ra, 0x28($sp)
label_0x6b7360:
    if (a1 == 0) goto label_0x6b73c4;                           // 0x006b7360: beqz $a1, 0x6b73c4
    s4 = 0x76 << 16;                                            // 0x006b7364: lui $s4, 0x76
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x006b7368: lw $v1, 0x10($a1)
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006b736c: sltu $v0, $v1, $s0
    /* nop */                                                   // 0x006b7370: nop 
    /* nop */                                                   // 0x006b7374: nop 
    /* nop */                                                   // 0x006b7378: nop 
    if (v0 != 0) { a1 = *(int32_t*)(a1); goto label_0x6b7360; } // 0x006b737c: bnezl $v0, 0x6b7360
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7380: lw $a1, 0($a1)
    if (v1 != s0) goto label_0x6b73b0;                          // 0x006b7384: bne $v1, $s0, 0x6b73b0
    s2 = *(int32_t*)((a1) + 8);                                 // 0x006b7388: lw $s2, 8($a1)
    v1 = *(int32_t*)(a1);                                       // 0x006b738c: lw $v1, 0($a1)
    if (v1 == 0) goto label_0x6b73a4;                           // 0x006b7390: beqz $v1, 0x6b73a4
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006b7394: lw $v0, 4($a1)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006b7398: sw $v0, 4($v1)
    v1 = *(int32_t*)(a1);                                       // 0x006b739c: lw $v1, 0($a1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006b73a0: lw $v0, 4($a1)
label_0x6b73a4:
    s3 = a1;                                                    // 0x006b73a4: move $s3, $a1
    goto label_0x6b73c0;                                        // 0x006b73a8: b 0x6b73c0
    *(uint32_t*)(v0) = v1;                                      // 0x006b73ac: sw $v1, 0($v0)
label_0x6b73b0:
    v0 = v1 - s0;                                               // 0x006b73b0: subu $v0, $v1, $s0
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006b73b4: sw $v0, 0x10($a1)
    v1 = s2 + s0;                                               // 0x006b73b8: addu $v1, $s2, $s0
    *(uint32_t*)((a1) + 8) = v1;                                // 0x006b73bc: sw $v1, 8($a1)
label_0x6b73c0:
    s4 = 0x76 << 16;                                            // 0x006b73c0: lui $s4, 0x76
label_0x6b73c4:
    s1 = 0x00761910;  // s4 + 0x1910                            // 0x006b73c4: addiu $s1, $s4, 0x1910
    a3 = g_00761910;  // Global at 0x00761910                   // 0x006b73c8: lw $a3, 0($s1)
    if (s2 != 0) goto label_0x6b73ec;                           // 0x006b73cc: bnez $s2, 0x6b73ec
    s0 = (unsigned)s0 >> a3;                                    // 0x006b73d0: srlv $s0, $s0, $a3
    func_006b72a8();  // 6b72a8                                 // 0x006b73d4: jal 0x6b72a8
    a0 = s0;                                                    // 0x006b73d8: move $a0, $s0
    s2 = v0;                                                    // 0x006b73dc: move $s2, $v0
    if (s2 == 0) goto label_0x6b74e0;                           // 0x006b73e0: beqz $s2, 0x6b74e0
    /* nop */                                                   // 0x006b73e4: nop 
    a3 = g_00761910;  // Global at 0x00761910                   // 0x006b73e8: lw $a3, 0($s1)
label_0x6b73ec:
    v1 = 0x76 << 16;                                            // 0x006b73ec: lui $v1, 0x76
    a1 = 0x76 << 16;                                            // 0x006b73f0: lui $a1, 0x76
    v0 = g_00761920;  // Global at 0x00761920                   // 0x006b73f4: lw $v0, 0x1920($v1)
    a0 = 0x76 << 16;                                            // 0x006b73f8: lui $a0, 0x76
    a2 = g_00761924;  // Global at 0x00761924                   // 0x006b73fc: lw $a2, 0x1924($a1)
    a1 = 2;                                                     // 0x006b7400: addiu $a1, $zero, 2
    v0 = s2 + v0;                                               // 0x006b7404: addu $v0, $s2, $v0
    t0 = 0x0076192c;  // a0 + 0x192c                            // 0x006b7408: addiu $t0, $a0, 0x192c
    v0 = (unsigned)v0 >> a3;                                    // 0x006b740c: srlv $v0, $v0, $a3
    a3 = 1;                                                     // 0x006b7410: addiu $a3, $zero, 1
    v1 = g_0076192c;  // Global at 0x0076192c                   // 0x006b7414: lw $v1, 0($t0)
    v0 = v0 - a2;                                               // 0x006b7418: subu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x006b741c: sll $v0, $v0, 2
    a0 = ((unsigned)a3 < (unsigned)s0) ? 1 : 0;                 // 0x006b7420: sltu $a0, $a3, $s0
    v1 = v0 + v1;                                               // 0x006b7424: addu $v1, $v0, $v1
    if (a0 == 0) goto label_0x6b745c;                           // 0x006b7428: beqz $a0, 0x6b745c
    *(uint32_t*)(v1) = a1;                                      // 0x006b742c: sw $a1, 0($v1)
    a0 = t0;                                                    // 0x006b7430: move $a0, $t0
    a1 = v0 + 4;                                                // 0x006b7434: addiu $a1, $v0, 4
    a2 = 3;                                                     // 0x006b7438: addiu $a2, $zero, 3
    /* nop */                                                   // 0x006b743c: nop 
label_0x6b7440:
    v0 = *(int32_t*)(a0);                                       // 0x006b7440: lw $v0, 0($a0)
    a3 = a3 + 1;                                                // 0x006b7444: addiu $a3, $a3, 1
    v1 = ((unsigned)a3 < (unsigned)s0) ? 1 : 0;                 // 0x006b7448: sltu $v1, $a3, $s0
    v0 = a1 + v0;                                               // 0x006b744c: addu $v0, $a1, $v0
    a1 = a1 + 4;                                                // 0x006b7450: addiu $a1, $a1, 4
    if (v1 != 0) goto label_0x6b7440;                           // 0x006b7454: bnez $v1, 0x6b7440
    *(uint32_t*)(v0) = a2;                                      // 0x006b7458: sw $a2, 0($v0)
label_0x6b745c:
    v0 = 0x76 << 16;                                            // 0x006b745c: lui $v0, 0x76
    v1 = g_00761964;  // Global at 0x00761964                   // 0x006b7460: lw $v1, 0x1964($v0)
    if (v1 == 0) goto label_0x6b747c;                           // 0x006b7464: beqz $v1, 0x6b747c
    a2 = *(int32_t*)((s4) + 0x1910);                            // 0x006b7468: lw $a2, 0x1910($s4)
    a0 = s2;                                                    // 0x006b746c: move $a0, $s2
    a1 = 0xd0;                                                  // 0x006b7470: addiu $a1, $zero, 0xd0
    func_00107c70();  // 107c70                                 // 0x006b7474: jal 0x107c70
    a2 = s0 << a2;                                              // 0x006b7478: sllv $a2, $s0, $a2
label_0x6b747c:
    v1 = 0x76 << 16;                                            // 0x006b747c: lui $v1, 0x76
    v0 = 0x76 << 16;                                            // 0x006b7480: lui $v0, 0x76
    v1 = 0x00761980;  // v1 + 0x1980                            // 0x006b7484: addiu $v1, $v1, 0x1980
    a2 = 0x00761988;  // v0 + 0x1988                            // 0x006b7488: addiu $a2, $v0, 0x1988
    a0 = g_00761980;  // Global at 0x00761980                   // 0x006b748c: lw $a0, 0($v1)
    v0 = g_00761988;  // Global at 0x00761988                   // 0x006b7490: lw $v0, 0($a2)
    a0 = a0 + s0;                                               // 0x006b7494: addu $a0, $a0, $s0
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006b7498: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6b74c0;                           // 0x006b749c: beqz $v0, 0x6b74c0
    g_00761980 = a0;  // Global at 0x00761980                   // 0x006b74a0: sw $a0, 0($v1)
    a1 = 0x76 << 16;                                            // 0x006b74a4: lui $a1, 0x76
    v1 = 0x76 << 16;                                            // 0x006b74a8: lui $v1, 0x76
    v0 = g_0076190c;  // Global at 0x0076190c                   // 0x006b74ac: lw $v0, 0x190c($a1)
    g_00761988 = a0;  // Global at 0x00761988                   // 0x006b74b0: sw $a0, 0($a2)
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x006b74b4: mult $v0, $a0, $v0
    goto label_0x6b74c4;                                        // 0x006b74b8: b 0x6b74c4
    g_00761984 = v0;  // Global at 0x00761984                   // 0x006b74bc: sw $v0, 0x1984($v1)
label_0x6b74c0:
    a1 = 0x76 << 16;                                            // 0x006b74c0: lui $a1, 0x76
label_0x6b74c4:
    a0 = g_0076190c;  // Global at 0x0076190c                   // 0x006b74c4: lw $a0, 0x190c($a1)
    v1 = 0x76 << 16;                                            // 0x006b74c8: lui $v1, 0x76
    v1 = 0x0076197c;  // v1 + 0x197c                            // 0x006b74cc: addiu $v1, $v1, 0x197c
    a0 = lo = (uint64_t)s0 * a0; hi = high32;                   // 0x006b74d0: mult $a0, $s0, $a0
    v0 = g_0076197c;  // Global at 0x0076197c                   // 0x006b74d4: lw $v0, 0($v1)
    v0 = v0 + a0;                                               // 0x006b74d8: addu $v0, $v0, $a0
    g_0076197c = v0;  // Global at 0x0076197c                   // 0x006b74dc: sw $v0, 0($v1)
label_0x6b74e0:
    if (s3 == 0) goto label_0x6b7508;                           // 0x006b74e0: beqz $s3, 0x6b7508
    v0 = 0x76 << 16;                                            // 0x006b74e4: lui $v0, 0x76
    v0 = 0x00761968;  // v0 + 0x1968                            // 0x006b74e8: addiu $v0, $v0, 0x1968
    v1 = g_00761968;  // Global at 0x00761968                   // 0x006b74ec: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6b7500;                           // 0x006b74f0: bnez $v1, 0x6b7500
    /* nop */                                                   // 0x006b74f4: nop 
    goto label_0x6b7508;                                        // 0x006b74f8: b 0x6b7508
    g_00761968 = s3;  // Global at 0x00761968                   // 0x006b74fc: sw $s3, 0($v0)
label_0x6b7500:
    func_006b8150();  // 6b8150                                 // 0x006b7500: jal 0x6b8150
    a0 = s3;                                                    // 0x006b7504: move $a0, $s3
label_0x6b7508:
    v0 = s2;                                                    // 0x006b7508: move $v0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x006b750c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b7510: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b7514: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b7518: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b751c: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b7520: ld $ra, 0x28($sp)
    return;                                                     // 0x006b7524: jr $ra
    sp = sp + 0x30;                                             // 0x006b7528: addiu $sp, $sp, 0x30
}