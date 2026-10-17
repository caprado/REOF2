void func_0055e310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055e310: addiu $sp, $sp, -0x20
    a0 = 4;                                                     // 0x0055e314: addiu $a0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055e318: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055e31c: sq $s0, 0($sp)
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e320: lw $a3, -0x6064($gp)
    s0 = a2;                                                    // 0x0055e324: move $s0, $a2
    a2 = *(uint8_t*)((a3) + 2);                                 // 0x0055e328: lbu $a2, 2($a3)
    if (a2 == a0) goto label_0x55e520;                          // 0x0055e32c: beq $a2, $a0, 0x55e520
    /* nop */                                                   // 0x0055e330: nop 
    v1 = 3;                                                     // 0x0055e334: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x55e4fc;                          // 0x0055e338: beq $a2, $v1, 0x55e4fc
    /* nop */                                                   // 0x0055e33c: nop 
    v1 = 2;                                                     // 0x0055e340: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x55e3c4;                          // 0x0055e344: beq $a2, $v1, 0x55e3c4
    v1 = a1 & 0xffff;                                           // 0x0055e348: andi $v1, $a1, 0xffff
    v1 = 1;                                                     // 0x0055e34c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x55e39c;                          // 0x0055e350: beq $a2, $v1, 0x55e39c
    /* nop */                                                   // 0x0055e354: nop 
    if (a2 == 0) goto label_0x55e368;                           // 0x0055e358: beqz $a2, 0x55e368
    /* nop */                                                   // 0x0055e35c: nop 
    goto label_0x55e5a4;                                        // 0x0055e360: b 0x55e5a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055e364: ld $ra, 0x10($sp)
label_0x55e368:
    *(uint32_t*)((a3) + 0x164) = 0;                             // 0x0055e368: sw $zero, 0x164($a3)
    a0 = 0xa;                                                   // 0x0055e36c: addiu $a0, $zero, 0xa
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e370: lw $v0, -0x6064($gp)
    func_001bb9e0();  // 1bb9e0                                 // 0x0055e374: jal 0x1bb9e0
    *(uint32_t*)((v0) + 0x168) = a0;                            // 0x0055e378: sw $a0, 0x168($v0)
    a0 = 0x56 << 16;                                            // 0x0055e37c: lui $a0, 0x56
    func_001af280();  // 1af280                                 // 0x0055e380: jal 0x1af280
    a0 = 0x0055e5b0;  // a0 + -0x1a50                           // 0x0055e384: addiu $a0, $a0, -0x1a50
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e388: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055e38c: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055e390: addiu $v1, $v1, 1
    goto label_0x55e5a0;                                        // 0x0055e394: b 0x55e5a0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055e398: sb $v1, 2($a0)
label_0x55e39c:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055e39c: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055e3a0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55e5a0;                           // 0x0055e3a4: bnez $v1, 0x55e5a0
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055e3a8: sw $v1, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e3ac: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055e3b0: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055e3b4: addiu $v1, $v1, 1
    goto label_0x55e5a0;                                        // 0x0055e3b8: b 0x55e5a0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055e3bc: sb $v1, 2($a0)
    v1 = a1 & 0xffff;                                           // 0x0055e3c0: andi $v1, $a1, 0xffff
label_0x55e3c4:
    v0 = v1 & 0x10;                                             // 0x0055e3c4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x55e3f0;                           // 0x0055e3c8: beqz $v0, 0x55e3f0
    v0 = v1 & 0x4000;                                           // 0x0055e3cc: andi $v0, $v1, 0x4000
    func_001b8000();  // 1b8000                                 // 0x0055e3d0: jal 0x1b8000
    a0 = 1;                                                     // 0x0055e3d4: addiu $a0, $zero, 1
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e3d8: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055e3dc: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055e3e0: addiu $v1, $v1, 1
    goto label_0x55e5a0;                                        // 0x0055e3e4: b 0x55e5a0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055e3e8: sb $v1, 2($a0)
    v0 = v1 & 0x4000;                                           // 0x0055e3ec: andi $v0, $v1, 0x4000
label_0x55e3f0:
    if (v0 == 0) goto label_0x55e410;                           // 0x0055e3f0: beqz $v0, 0x55e410
    /* nop */                                                   // 0x0055e3f4: nop 
    func_001b8000();  // 1b8000                                 // 0x0055e3f8: jal 0x1b8000
    /* nop */                                                   // 0x0055e3fc: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e400: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 0x1a) = 0;                               // 0x0055e404: sb $zero, 0x1a($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e408: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 0x1b) = 0;                               // 0x0055e40c: sb $zero, 0x1b($v0)
label_0x55e410:
    s0 = s0 & 0xffff;                                           // 0x0055e410: andi $s0, $s0, 0xffff
    v0 = s0 & 8;                                                // 0x0055e414: andi $v0, $s0, 8
    if (v0 == 0) goto label_0x55e44c;                           // 0x0055e418: beqz $v0, 0x55e44c
    v0 = s0 & 4;                                                // 0x0055e41c: andi $v0, $s0, 4
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e420: lw $v0, -0x6064($gp)
    v1 = v0 + 0x1a;                                             // 0x0055e424: addiu $v1, $v0, 0x1a
    v0 = *(int8_t*)((v0) + 0x1a);                               // 0x0055e428: lb $v0, 0x1a($v0)
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x0055e42c: slti $at, $v0, 0xa
    if (at == 0) goto label_0x55e448;                           // 0x0055e430: beqz $at, 0x55e448
    /* nop */                                                   // 0x0055e434: nop 
    v0 = v0 + 1;                                                // 0x0055e438: addiu $v0, $v0, 1
    a0 = 2;                                                     // 0x0055e43c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055e440: jal 0x1b8000
    *(uint8_t*)(v1) = v0;                                       // 0x0055e444: sb $v0, 0($v1)
label_0x55e448:
    v0 = s0 & 4;                                                // 0x0055e448: andi $v0, $s0, 4
label_0x55e44c:
    if (v0 == 0) goto label_0x55e480;                           // 0x0055e44c: beqz $v0, 0x55e480
    v0 = s0 & 2;                                                // 0x0055e450: andi $v0, $s0, 2
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e454: lw $v0, -0x6064($gp)
    v1 = v0 + 0x1a;                                             // 0x0055e458: addiu $v1, $v0, 0x1a
    v0 = *(int8_t*)((v0) + 0x1a);                               // 0x0055e45c: lb $v0, 0x1a($v0)
    at = (v0 < -9) ? 1 : 0;                                     // 0x0055e460: slti $at, $v0, -9
    if (at != 0) goto label_0x55e47c;                           // 0x0055e464: bnez $at, 0x55e47c
    /* nop */                                                   // 0x0055e468: nop 
    v0 = v0 + -1;                                               // 0x0055e46c: addiu $v0, $v0, -1
    a0 = 2;                                                     // 0x0055e470: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055e474: jal 0x1b8000
    *(uint8_t*)(v1) = v0;                                       // 0x0055e478: sb $v0, 0($v1)
label_0x55e47c:
    v0 = s0 & 2;                                                // 0x0055e47c: andi $v0, $s0, 2
label_0x55e480:
    if (v0 == 0) goto label_0x55e4b4;                           // 0x0055e480: beqz $v0, 0x55e4b4
    v0 = s0 & 1;                                                // 0x0055e484: andi $v0, $s0, 1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e488: lw $v0, -0x6064($gp)
    v1 = v0 + 0x1b;                                             // 0x0055e48c: addiu $v1, $v0, 0x1b
    v0 = *(int8_t*)((v0) + 0x1b);                               // 0x0055e490: lb $v0, 0x1b($v0)
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x0055e494: slti $at, $v0, 0xa
    if (at == 0) goto label_0x55e4b0;                           // 0x0055e498: beqz $at, 0x55e4b0
    /* nop */                                                   // 0x0055e49c: nop 
    v0 = v0 + 2;                                                // 0x0055e4a0: addiu $v0, $v0, 2
    a0 = 2;                                                     // 0x0055e4a4: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055e4a8: jal 0x1b8000
    *(uint8_t*)(v1) = v0;                                       // 0x0055e4ac: sb $v0, 0($v1)
label_0x55e4b0:
    v0 = s0 & 1;                                                // 0x0055e4b0: andi $v0, $s0, 1
label_0x55e4b4:
    if (v0 == 0) goto label_0x55e4e4;                           // 0x0055e4b4: beqz $v0, 0x55e4e4
    /* nop */                                                   // 0x0055e4b8: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e4bc: lw $v0, -0x6064($gp)
    v1 = v0 + 0x1b;                                             // 0x0055e4c0: addiu $v1, $v0, 0x1b
    v0 = *(int8_t*)((v0) + 0x1b);                               // 0x0055e4c4: lb $v0, 0x1b($v0)
    at = (v0 < -9) ? 1 : 0;                                     // 0x0055e4c8: slti $at, $v0, -9
    if (at != 0) goto label_0x55e4e4;                           // 0x0055e4cc: bnez $at, 0x55e4e4
    /* nop */                                                   // 0x0055e4d0: nop 
    v0 = v0 + -2;                                               // 0x0055e4d4: addiu $v0, $v0, -2
    a0 = 2;                                                     // 0x0055e4d8: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055e4dc: jal 0x1b8000
    *(uint8_t*)(v1) = v0;                                       // 0x0055e4e0: sb $v0, 0($v1)
label_0x55e4e4:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e4e4: lw $v0, -0x6064($gp)
    a1 = *(int8_t*)((v0) + 0x1b);                               // 0x0055e4e8: lb $a1, 0x1b($v0)
    func_001af010();  // 1af010                                 // 0x0055e4ec: jal 0x1af010
    a0 = *(int8_t*)((v0) + 0x1a);                               // 0x0055e4f0: lb $a0, 0x1a($v0)
    goto label_0x55e5a0;                                        // 0x0055e4f4: b 0x55e5a0
    /* nop */                                                   // 0x0055e4f8: nop 
label_0x55e4fc:
    v0 = 0xa;                                                   // 0x0055e4fc: addiu $v0, $zero, 0xa
    a0 = 9;                                                     // 0x0055e500: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055e504: jal 0x1bb9e0
    *(uint32_t*)((a3) + 0x168) = v0;                            // 0x0055e508: sw $v0, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e50c: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055e510: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055e514: addiu $v1, $v1, 1
    goto label_0x55e5a0;                                        // 0x0055e518: b 0x55e5a0
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055e51c: sb $v1, 2($a0)
label_0x55e520:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055e520: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055e524: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55e5a0;                           // 0x0055e528: bnez $v1, 0x55e5a0
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055e52c: sw $v1, 0x168($a3)
    a0 = 0x56 << 16;                                            // 0x0055e530: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055e534: jal 0x1af2f0
    a0 = 0x0055e5b0;  // a0 + -0x1a50                           // 0x0055e538: addiu $a0, $a0, -0x1a50
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e53c: lw $a1, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055e540: lui $at, 0x31
    v1 = g_003137cd;  // Global at 0x003137cd                   // 0x0055e544: lb $v1, 0x37cd($at)
    a2 = *(int8_t*)((a1) + 0x1a);                               // 0x0055e548: lb $a2, 0x1a($a1)
    if (a2 != v1) goto label_0x55e568;                          // 0x0055e54c: bne $a2, $v1, 0x55e568
    /* nop */                                                   // 0x0055e550: nop 
    at = 0x31 << 16;                                            // 0x0055e554: lui $at, 0x31
    a0 = *(int8_t*)((a1) + 0x1b);                               // 0x0055e558: lb $a0, 0x1b($a1)
    v1 = g_003137ce;  // Global at 0x003137ce                   // 0x0055e55c: lb $v1, 0x37ce($at)
    if (a0 == v1) goto label_0x55e598;                          // 0x0055e560: beq $a0, $v1, 0x55e598
    /* nop */                                                   // 0x0055e564: nop 
label_0x55e568:
    at = 0x31 << 16;                                            // 0x0055e568: lui $at, 0x31
    g_003137cd = a2;  // Global at 0x003137cd                   // 0x0055e56c: sb $a2, 0x37cd($at)
    v0 = *(int8_t*)((a1) + 0x1b);                               // 0x0055e570: lb $v0, 0x1b($a1)
    at = 0x31 << 16;                                            // 0x0055e574: lui $at, 0x31
    func_0055cdd0();  // 55cdd0                                 // 0x0055e578: jal 0x55cdd0
    g_003137ce = v0;  // Global at 0x003137ce                   // 0x0055e57c: sb $v0, 0x37ce($at)
    v1 = 1;                                                     // 0x0055e580: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0055e584: lui $at, 0x31
    func_0055c790();  // 55c790                                 // 0x0055e588: jal 0x55c790
    g_0031387c = v1;  // Global at 0x0031387c                   // 0x0055e58c: sb $v1, 0x387c($at)
    goto label_0x55e5a0;                                        // 0x0055e590: b 0x55e5a0
    /* nop */                                                   // 0x0055e594: nop 
label_0x55e598:
    func_0055c790();  // 55c790                                 // 0x0055e598: jal 0x55c790
    /* nop */                                                   // 0x0055e59c: nop 
label_0x55e5a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055e5a0: ld $ra, 0x10($sp)
label_0x55e5a4:
    s0 = *(vec128_t*)(sp);                                      // 0x0055e5a4: lq $s0, 0($sp)
    return;                                                     // 0x0055e5a8: jr $ra
    sp = sp + 0x20;                                             // 0x0055e5ac: addiu $sp, $sp, 0x20
}