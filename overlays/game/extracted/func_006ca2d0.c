void func_006ca2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ca2d0: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006ca2d4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ca2d8: sd $ra, 0x30($sp)
    v1 = 3;                                                     // 0x006ca2dc: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ca2e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ca2e4: sq $s1, 0x10($sp)
    s2 = 0x76 << 16;                                            // 0x006ca2e8: lui $s2, 0x76
    *(vec128_t*)(sp) = s0;                                      // 0x006ca2ec: sq $s0, 0($sp)
    s1 = 0x31 << 16;                                            // 0x006ca2f0: lui $s1, 0x31
    s0 = g_00491360;  // Global at 0x00491360                   // 0x006ca2f4: lhu $s0, 0x1360($at)
    s1 = 0x003135f0;  // s1 + 0x35f0                            // 0x006ca2f8: addiu $s1, $s1, 0x35f0
    at = 0x76 << 16;                                            // 0x006ca2fc: lui $at, 0x76
    a0 = g_00767250;  // Global at 0x00767250                   // 0x006ca300: lbu $a0, 0x7250($at)
    if (a0 == v1) goto label_0x6ca508;                          // 0x006ca304: beq $a0, $v1, 0x6ca508
    s2 = 0x00767250;  // s2 + 0x7250                            // 0x006ca308: addiu $s2, $s2, 0x7250
    v1 = 2;                                                     // 0x006ca30c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6ca4a0;                          // 0x006ca310: beq $a0, $v1, 0x6ca4a0
    v1 = 1;                                                     // 0x006ca314: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6ca380;                          // 0x006ca318: beq $a0, $v1, 0x6ca380
    /* nop */                                                   // 0x006ca31c: nop 
    if (a0 == 0) goto label_0x6ca330;                           // 0x006ca320: beqz $a0, 0x6ca330
    /* nop */                                                   // 0x006ca324: nop 
    goto label_0x6ca50c;                                        // 0x006ca328: b 0x6ca50c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca32c: ld $ra, 0x30($sp)
label_0x6ca330:
    func_001ad8f0();  // 1ad8f0                                 // 0x006ca330: jal 0x1ad8f0
    a0 = 0;                                                     // 0x006ca334: move $a0, $zero
    func_001ad8f0();  // 1ad8f0                                 // 0x006ca338: jal 0x1ad8f0
    a0 = 0;                                                     // 0x006ca33c: move $a0, $zero
    func_006bc190();  // 6bc190                                 // 0x006ca340: jal 0x6bc190
    /* nop */                                                   // 0x006ca344: nop 
    func_006c9110();  // 6c9110                                 // 0x006ca348: jal 0x6c9110
    /* nop */                                                   // 0x006ca34c: nop 
    func_00351f10();  // 351f10                                 // 0x006ca350: jal 0x351f10
    /* nop */                                                   // 0x006ca354: nop 
    func_001c6870();  // 1c6870                                 // 0x006ca358: jal 0x1c6870
    /* nop */                                                   // 0x006ca35c: nop 
    v0 = 1;                                                     // 0x006ca360: addiu $v0, $zero, 1
    a0 = 0x6d << 16;                                            // 0x006ca364: lui $a0, 0x6d
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006ca368: sb $v0, 1($s2)
    a0 = 0x006ca1c0;  // a0 + -0x5e40                           // 0x006ca36c: addiu $a0, $a0, -0x5e40
    v0 = g_00767250;  // Global at 0x00767250                   // 0x006ca370: lbu $v0, 0($s2)
    v0 = v0 + 1;                                                // 0x006ca374: addiu $v0, $v0, 1
    func_001af280();  // 1af280                                 // 0x006ca378: jal 0x1af280
    g_00767250 = v0;  // Global at 0x00767250                   // 0x006ca37c: sb $v0, 0($s2)
label_0x6ca380:
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x006ca380: lw $a0, 0($s1)
    v1 = g_00313608;  // Global at 0x00313608                   // 0x006ca384: lw $v1, 0x18($s1)
    a0 = a0 | v1;                                               // 0x006ca388: or $a0, $a0, $v1
    v1 = a0 & 8;                                                // 0x006ca38c: andi $v1, $a0, 8
    if (v1 == 0) goto label_0x6ca3bc;                           // 0x006ca390: beqz $v1, 0x6ca3bc
    v1 = a0 & 4;                                                // 0x006ca394: andi $v1, $a0, 4
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006ca398: lbu $v1, 1($s2)
    if (v1 != 0) goto label_0x6ca3b8;                           // 0x006ca39c: bnez $v1, 0x6ca3b8
    /* nop */                                                   // 0x006ca3a0: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006ca3a4: jal 0x1b7fd0
    /* nop */                                                   // 0x006ca3a8: nop 
    v1 = 1;                                                     // 0x006ca3ac: addiu $v1, $zero, 1
    goto label_0x6ca508;                                        // 0x006ca3b0: b 0x6ca508
    g_00767251 = v1;  // Global at 0x00767251                   // 0x006ca3b4: sb $v1, 1($s2)
label_0x6ca3b8:
    v1 = a0 & 4;                                                // 0x006ca3b8: andi $v1, $a0, 4
label_0x6ca3bc:
    if (v1 == 0) goto label_0x6ca3e8;                           // 0x006ca3bc: beqz $v1, 0x6ca3e8
    v1 = s0 & 0xffff;                                           // 0x006ca3c0: andi $v1, $s0, 0xffff
    a0 = g_00767251;  // Global at 0x00767251                   // 0x006ca3c4: lbu $a0, 1($s2)
    v1 = 1;                                                     // 0x006ca3c8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6ca3e4;                          // 0x006ca3cc: bne $a0, $v1, 0x6ca3e4
    /* nop */                                                   // 0x006ca3d0: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006ca3d4: jal 0x1b7fd0
    /* nop */                                                   // 0x006ca3d8: nop 
    goto label_0x6ca508;                                        // 0x006ca3dc: b 0x6ca508
    g_00767251 = 0;  // Global at 0x00767251                    // 0x006ca3e0: sb $zero, 1($s2)
label_0x6ca3e4:
    v1 = s0 & 0xffff;                                           // 0x006ca3e4: andi $v1, $s0, 0xffff
label_0x6ca3e8:
    v1 = v1 & 0x20;                                             // 0x006ca3e8: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x6ca508;                           // 0x006ca3ec: beqz $v1, 0x6ca508
    /* nop */                                                   // 0x006ca3f0: nop 
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006ca3f4: lbu $v1, 1($s2)
    v0 = 1;                                                     // 0x006ca3f8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ca464;                          // 0x006ca3fc: bne $v1, $v0, 0x6ca464
    /* nop */                                                   // 0x006ca400: nop 
    func_00351ef0();  // 351ef0                                 // 0x006ca404: jal 0x351ef0
    /* nop */                                                   // 0x006ca408: nop 
    func_001c6940();  // 1c6940                                 // 0x006ca40c: jal 0x1c6940
    /* nop */                                                   // 0x006ca410: nop 
    func_0058fd10();  // 58fd10                                 // 0x006ca414: jal 0x58fd10
    a0 = 1;                                                     // 0x006ca418: addiu $a0, $zero, 1
    func_001ad940();  // 1ad940                                 // 0x006ca41c: jal 0x1ad940
    a0 = 0;                                                     // 0x006ca420: move $a0, $zero
    func_001ad940();  // 1ad940                                 // 0x006ca424: jal 0x1ad940
    a0 = 0;                                                     // 0x006ca428: move $a0, $zero
    func_001b7fc0();  // 1b7fc0                                 // 0x006ca42c: jal 0x1b7fc0
    /* nop */                                                   // 0x006ca430: nop 
    a0 = 0x6d << 16;                                            // 0x006ca434: lui $a0, 0x6d
    func_001af2f0();  // 1af2f0                                 // 0x006ca438: jal 0x1af2f0
    a0 = 0x006ca1c0;  // a0 + -0x5e40                           // 0x006ca43c: addiu $a0, $a0, -0x5e40
    at = 0x49 << 16;                                            // 0x006ca440: lui $at, 0x49
    g_00491367 = 0;  // Global at 0x00491367                    // 0x006ca444: sb $zero, 0x1367($at)
    at = 0x49 << 16;                                            // 0x006ca448: lui $at, 0x49
    func_006be350();  // 6be350                                 // 0x006ca44c: jal 0x6be350
    g_00491364 = 0;  // Global at 0x00491364                    // 0x006ca450: sb $zero, 0x1364($at)
    func_006bb0f0();  // 6bb0f0                                 // 0x006ca454: jal 0x6bb0f0
    a0 = 0;                                                     // 0x006ca458: move $a0, $zero
    goto label_0x6ca508;                                        // 0x006ca45c: b 0x6ca508
    /* nop */                                                   // 0x006ca460: nop 
label_0x6ca464:
    func_001b7fb0();  // 1b7fb0                                 // 0x006ca464: jal 0x1b7fb0
    /* nop */                                                   // 0x006ca468: nop 
    at = 0x31 << 16;                                            // 0x006ca46c: lui $at, 0x31
    a0 = 3;                                                     // 0x006ca470: addiu $a0, $zero, 3
    v0 = g_00313866;  // Global at 0x00313866                   // 0x006ca474: lbu $v0, 0x3866($at)
    a1 = 1;                                                     // 0x006ca478: addiu $a1, $zero, 1
    func_001c2a50();  // 1c2a50                                 // 0x006ca47c: jal 0x1c2a50
    g_0076a611 = v0;  // Global at 0x0076a611                   // 0x006ca480: sb $v0, 0x33c1($s2)
    a0 = 0x6d << 16;                                            // 0x006ca484: lui $a0, 0x6d
    func_001af2f0();  // 1af2f0                                 // 0x006ca488: jal 0x1af2f0
    a0 = 0x006ca1c0;  // a0 + -0x5e40                           // 0x006ca48c: addiu $a0, $a0, -0x5e40
    v1 = g_00767250;  // Global at 0x00767250                   // 0x006ca490: lbu $v1, 0($s2)
    v1 = v1 + 1;                                                // 0x006ca494: addiu $v1, $v1, 1
    goto label_0x6ca508;                                        // 0x006ca498: b 0x6ca508
    g_00767250 = v1;  // Global at 0x00767250                   // 0x006ca49c: sb $v1, 0($s2)
label_0x6ca4a0:
    func_001c2e20();  // 1c2e20                                 // 0x006ca4a0: jal 0x1c2e20
    /* nop */                                                   // 0x006ca4a4: nop 
    if (v0 != 0) goto label_0x6ca508;                           // 0x006ca4a8: bnez $v0, 0x6ca508
    /* nop */                                                   // 0x006ca4ac: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x006ca4b0: jal 0x1c0bc0
    /* nop */                                                   // 0x006ca4b4: nop 
    if (v0 < 0) goto label_0x6ca504;                            // 0x006ca4b8: bltz $v0, 0x6ca504
    /* nop */                                                   // 0x006ca4bc: nop 
    func_00351ef0();  // 351ef0                                 // 0x006ca4c0: jal 0x351ef0
    /* nop */                                                   // 0x006ca4c4: nop 
    func_001c6940();  // 1c6940                                 // 0x006ca4c8: jal 0x1c6940
    /* nop */                                                   // 0x006ca4cc: nop 
    func_001ad940();  // 1ad940                                 // 0x006ca4d0: jal 0x1ad940
    a0 = 0;                                                     // 0x006ca4d4: move $a0, $zero
    func_001ad940();  // 1ad940                                 // 0x006ca4d8: jal 0x1ad940
    a0 = 0;                                                     // 0x006ca4dc: move $a0, $zero
    at = 0x49 << 16;                                            // 0x006ca4e0: lui $at, 0x49
    g_00491367 = 0;  // Global at 0x00491367                    // 0x006ca4e4: sb $zero, 0x1367($at)
    at = 0x49 << 16;                                            // 0x006ca4e8: lui $at, 0x49
    func_006be350();  // 6be350                                 // 0x006ca4ec: jal 0x6be350
    g_00491364 = 0;  // Global at 0x00491364                    // 0x006ca4f0: sb $zero, 0x1364($at)
    func_006bb0f0();  // 6bb0f0                                 // 0x006ca4f4: jal 0x6bb0f0
    a0 = 0;                                                     // 0x006ca4f8: move $a0, $zero
    goto label_0x6ca508;                                        // 0x006ca4fc: b 0x6ca508
    /* nop */                                                   // 0x006ca500: nop 
label_0x6ca504:
    g_00767250 = 0;  // Global at 0x00767250                    // 0x006ca504: sb $zero, 0($s2)
label_0x6ca508:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca508: ld $ra, 0x30($sp)
label_0x6ca50c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ca50c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ca510: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ca514: lq $s0, 0($sp)
    return;                                                     // 0x006ca518: jr $ra
    sp = sp + 0x40;                                             // 0x006ca51c: addiu $sp, $sp, 0x40
}