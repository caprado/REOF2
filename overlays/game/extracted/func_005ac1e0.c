/** @category game/entity @status complete @author caprado */
void func_005ac1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005ac1e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005ac1e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ac1e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ac1ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ac1f0: sq $s0, 0($sp)
    goto label_0x5ac8a8;                                        // 0x005ac1f4: b 0x5ac8a8
    s0 = g_0024af58;  // Global at 0x0024af58 (gp-0x6198)       // 0x005ac1f8: lw $s0, -0x6198($gp)
label_0x5ac1fc:
    s2 = *(int32_t*)((s0) + 8);                                 // 0x005ac1fc: lw $s2, 8($s0)
    if (s2 != 0) goto label_0x5ac21c;                           // 0x005ac200: bnez $s2, 0x5ac21c
    /* nop */                                                   // 0x005ac204: nop 
    s1 = *(int32_t*)(s0);                                       // 0x005ac208: lw $s1, 0($s0)
    func_005abcd0();  // 5abcd0                                 // 0x005ac20c: jal 0x5abcd0
    a0 = s0;                                                    // 0x005ac210: move $a0, $s0
    goto label_0x5ac8a8;                                        // 0x005ac214: b 0x5ac8a8
    s0 = s1;                                                    // 0x005ac218: move $s0, $s1
label_0x5ac21c:
    v0 = *(int8_t*)(s2);                                        // 0x005ac21c: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x5ac23c;                           // 0x005ac220: bnez $v0, 0x5ac23c
    /* nop */                                                   // 0x005ac224: nop 
    s1 = *(int32_t*)(s0);                                       // 0x005ac228: lw $s1, 0($s0)
    func_005abcd0();  // 5abcd0                                 // 0x005ac22c: jal 0x5abcd0
    a0 = s0;                                                    // 0x005ac230: move $a0, $s0
    goto label_0x5ac8a8;                                        // 0x005ac234: b 0x5ac8a8
    s0 = s1;                                                    // 0x005ac238: move $s0, $s1
label_0x5ac23c:
    v1 = *(uint8_t*)((s2) + 0x115);                             // 0x005ac23c: lbu $v1, 0x115($s2)
    v0 = v1 & 1;                                                // 0x005ac240: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5ac260;                           // 0x005ac244: beqz $v0, 0x5ac260
    v0 = v1 & 2;                                                // 0x005ac248: andi $v0, $v1, 2
    s1 = *(int32_t*)(s0);                                       // 0x005ac24c: lw $s1, 0($s0)
    func_005abcd0();  // 5abcd0                                 // 0x005ac250: jal 0x5abcd0
    a0 = s0;                                                    // 0x005ac254: move $a0, $s0
    goto label_0x5ac8a8;                                        // 0x005ac258: b 0x5ac8a8
    s0 = s1;                                                    // 0x005ac25c: move $s0, $s1
label_0x5ac260:
    if (v0 == 0) goto label_0x5ac274;                           // 0x005ac260: beqz $v0, 0x5ac274
    /* nop */                                                   // 0x005ac264: nop 
    *(uint8_t*)((s0) + 0x2b) = 0;                               // 0x005ac268: sb $zero, 0x2b($s0)
    goto label_0x5ac8a8;                                        // 0x005ac26c: b 0x5ac8a8
    s0 = *(int32_t*)(s0);                                       // 0x005ac270: lw $s0, 0($s0)
label_0x5ac274:
    v0 = *(uint8_t*)((s0) + 0xc);                               // 0x005ac274: lbu $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5ac28c;                           // 0x005ac278: bnez $v0, 0x5ac28c
    /* nop */                                                   // 0x005ac27c: nop 
    *(uint8_t*)((s0) + 0x2b) = 0;                               // 0x005ac280: sb $zero, 0x2b($s0)
    goto label_0x5ac8a8;                                        // 0x005ac284: b 0x5ac8a8
    s0 = *(int32_t*)(s0);                                       // 0x005ac288: lw $s0, 0($s0)
label_0x5ac28c:
    v1 = *(uint8_t*)((s0) + 0xe);                               // 0x005ac28c: lbu $v1, 0xe($s0)
    if (v1 == 0) goto label_0x5ac2d4;                           // 0x005ac290: beqz $v1, 0x5ac2d4
    at = 0x31 << 16;                                            // 0x005ac294: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005ac298: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5ac2c4;                           // 0x005ac29c: beqz $v0, 0x5ac2c4
    v0 = v1 + -1;                                               // 0x005ac2a0: addiu $v0, $v1, -1
    v1 = v1 + -2;                                               // 0x005ac2a4: addiu $v1, $v1, -2
    v0 = 0xff;                                                  // 0x005ac2a8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x005ac2ac: sb $v1, 0xe($s0)
    v1 = *(uint8_t*)((s0) + 0xe);                               // 0x005ac2b0: lbu $v1, 0xe($s0)
    if (v1 != v0) goto label_0x5ac2c8;                          // 0x005ac2b4: bne $v1, $v0, 0x5ac2c8
    /* nop */                                                   // 0x005ac2b8: nop 
    goto label_0x5ac2c8;                                        // 0x005ac2bc: b 0x5ac2c8
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005ac2c0: sb $zero, 0xe($s0)
label_0x5ac2c4:
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005ac2c4: sb $v0, 0xe($s0)
label_0x5ac2c8:
    *(uint8_t*)((s0) + 0x2b) = 0;                               // 0x005ac2c8: sb $zero, 0x2b($s0)
    goto label_0x5ac8a8;                                        // 0x005ac2cc: b 0x5ac8a8
    s0 = *(int32_t*)(s0);                                       // 0x005ac2d0: lw $s0, 0($s0)
label_0x5ac2d4:
    a0 = *(uint8_t*)((s0) + 0xf);                               // 0x005ac2d4: lbu $a0, 0xf($s0)
    if (a0 == 0) goto label_0x5ac31c;                           // 0x005ac2d8: beqz $a0, 0x5ac31c
    v0 = a0 & 0xff;                                             // 0x005ac2dc: andi $v0, $a0, 0xff
    v1 = 0xff;                                                  // 0x005ac2e0: addiu $v1, $zero, 0xff
    if (v0 == v1) goto label_0x5ac330;                          // 0x005ac2e4: beq $v0, $v1, 0x5ac330
    at = 0x31 << 16;                                            // 0x005ac2e8: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005ac2ec: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5ac314;                           // 0x005ac2f0: beqz $v0, 0x5ac314
    v0 = a0 + -1;                                               // 0x005ac2f4: addiu $v0, $a0, -1
    v0 = a0 + -2;                                               // 0x005ac2f8: addiu $v0, $a0, -2
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005ac2fc: sb $v0, 0xf($s0)
    v0 = *(uint8_t*)((s0) + 0xf);                               // 0x005ac300: lbu $v0, 0xf($s0)
    if (v0 != v1) goto label_0x5ac330;                          // 0x005ac304: bne $v0, $v1, 0x5ac330
    /* nop */                                                   // 0x005ac308: nop 
    goto label_0x5ac330;                                        // 0x005ac30c: b 0x5ac330
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005ac310: sb $zero, 0xf($s0)
label_0x5ac314:
    goto label_0x5ac330;                                        // 0x005ac314: b 0x5ac330
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005ac318: sb $v0, 0xf($s0)
label_0x5ac31c:
    s1 = *(int32_t*)(s0);                                       // 0x005ac31c: lw $s1, 0($s0)
    func_005abcd0();  // 5abcd0                                 // 0x005ac320: jal 0x5abcd0
    a0 = s0;                                                    // 0x005ac324: move $a0, $s0
    goto label_0x5ac8a8;                                        // 0x005ac328: b 0x5ac8a8
    s0 = s1;                                                    // 0x005ac32c: move $s0, $s1
label_0x5ac330:
    v1 = *(uint8_t*)((s0) + 0x29);                              // 0x005ac330: lbu $v1, 0x29($s0)
    if (v1 == 0) goto label_0x5ac378;                           // 0x005ac334: beqz $v1, 0x5ac378
    at = 0x31 << 16;                                            // 0x005ac338: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005ac33c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5ac368;                           // 0x005ac340: beqz $v0, 0x5ac368
    v0 = v1 + -1;                                               // 0x005ac344: addiu $v0, $v1, -1
    v1 = v1 + -2;                                               // 0x005ac348: addiu $v1, $v1, -2
    v0 = 0xff;                                                  // 0x005ac34c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x29) = v1;                              // 0x005ac350: sb $v1, 0x29($s0)
    v1 = *(uint8_t*)((s0) + 0x29);                              // 0x005ac354: lbu $v1, 0x29($s0)
    if (v1 != v0) goto label_0x5ac36c;                          // 0x005ac358: bne $v1, $v0, 0x5ac36c
    /* nop */                                                   // 0x005ac35c: nop 
    goto label_0x5ac36c;                                        // 0x005ac360: b 0x5ac36c
    *(uint8_t*)((s0) + 0x29) = 0;                               // 0x005ac364: sb $zero, 0x29($s0)
label_0x5ac368:
    *(uint8_t*)((s0) + 0x29) = v0;                              // 0x005ac368: sb $v0, 0x29($s0)
label_0x5ac36c:
    *(uint8_t*)((s0) + 0x2b) = 0;                               // 0x005ac36c: sb $zero, 0x2b($s0)
    goto label_0x5ac8a8;                                        // 0x005ac370: b 0x5ac8a8
    s0 = *(int32_t*)(s0);                                       // 0x005ac374: lw $s0, 0($s0)
label_0x5ac378:
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x005ac378: lw $a2, 0x10($s0)
    v0 = 4;                                                     // 0x005ac37c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x1b) = 0;                               // 0x005ac380: sb $zero, 0x1b($s0)
    *(uint32_t*)((sp) + 0x48) = 0;                              // 0x005ac384: sw $zero, 0x48($sp)
    v1 = *(int32_t*)(a2);                                       // 0x005ac388: lw $v1, 0($a2)
    if (v1 == v0) goto label_0x5ac408;                          // 0x005ac38c: beq $v1, $v0, 0x5ac408
    a0 = s0;                                                    // 0x005ac390: move $a0, $s0
    v0 = 3;                                                     // 0x005ac394: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5ac3f0;                          // 0x005ac398: beq $v1, $v0, 0x5ac3f0
    a0 = s0;                                                    // 0x005ac39c: move $a0, $s0
    v0 = 2;                                                     // 0x005ac3a0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ac3d8;                          // 0x005ac3a4: beq $v1, $v0, 0x5ac3d8
    a0 = s0;                                                    // 0x005ac3a8: move $a0, $s0
    v0 = 1;                                                     // 0x005ac3ac: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ac3c0;                          // 0x005ac3b0: beq $v1, $v0, 0x5ac3c0
    a0 = s0;                                                    // 0x005ac3b4: move $a0, $s0
    goto label_0x5ac420;                                        // 0x005ac3b8: b 0x5ac420
    s1 = *(int32_t*)(s0);                                       // 0x005ac3bc: lw $s1, 0($s0)
label_0x5ac3c0:
    a1 = s2;                                                    // 0x005ac3c0: move $a1, $s2
    a3 = sp + 0x4c;                                             // 0x005ac3c4: addiu $a3, $sp, 0x4c
    func_005ac8e0();  // 5ac8e0                                 // 0x005ac3c8: jal 0x5ac8e0
    t0 = sp + 0x48;                                             // 0x005ac3cc: addiu $t0, $sp, 0x48
    goto label_0x5ac430;                                        // 0x005ac3d0: b 0x5ac430
    s1 = v0;                                                    // 0x005ac3d4: move $s1, $v0
label_0x5ac3d8:
    a1 = s2;                                                    // 0x005ac3d8: move $a1, $s2
    a3 = sp + 0x4c;                                             // 0x005ac3dc: addiu $a3, $sp, 0x4c
    func_005acef0();  // 5acef0                                 // 0x005ac3e0: jal 0x5acef0
    t0 = sp + 0x48;                                             // 0x005ac3e4: addiu $t0, $sp, 0x48
    goto label_0x5ac430;                                        // 0x005ac3e8: b 0x5ac430
    s1 = v0;                                                    // 0x005ac3ec: move $s1, $v0
label_0x5ac3f0:
    a1 = s2;                                                    // 0x005ac3f0: move $a1, $s2
    a3 = sp + 0x4c;                                             // 0x005ac3f4: addiu $a3, $sp, 0x4c
    func_005ad410();  // 5ad410                                 // 0x005ac3f8: jal 0x5ad410
    t0 = sp + 0x48;                                             // 0x005ac3fc: addiu $t0, $sp, 0x48
    goto label_0x5ac430;                                        // 0x005ac400: b 0x5ac430
    s1 = v0;                                                    // 0x005ac404: move $s1, $v0
label_0x5ac408:
    a1 = s2;                                                    // 0x005ac408: move $a1, $s2
    a3 = sp + 0x4c;                                             // 0x005ac40c: addiu $a3, $sp, 0x4c
    func_005ad9e0();  // 5ad9e0                                 // 0x005ac410: jal 0x5ad9e0
    t0 = sp + 0x48;                                             // 0x005ac414: addiu $t0, $sp, 0x48
    goto label_0x5ac430;                                        // 0x005ac418: b 0x5ac430
    s1 = v0;                                                    // 0x005ac41c: move $s1, $v0
label_0x5ac420:
    func_005abcd0();  // 5abcd0                                 // 0x005ac420: jal 0x5abcd0
    a0 = s0;                                                    // 0x005ac424: move $a0, $s0
    goto label_0x5ac8a8;                                        // 0x005ac428: b 0x5ac8a8
    s0 = s1;                                                    // 0x005ac42c: move $s0, $s1
label_0x5ac430:
    v0 = *(uint8_t*)((s0) + 0x1b);                              // 0x005ac430: lbu $v0, 0x1b($s0)
    if (v0 == 0) goto label_0x5ac444;                           // 0x005ac434: beqz $v0, 0x5ac444
    a0 = s0;                                                    // 0x005ac438: move $a0, $s0
    func_00549160();  // 549160                                 // 0x005ac43c: jal 0x549160
    /* nop */                                                   // 0x005ac440: nop 
label_0x5ac444:
    v0 = *(int32_t*)((sp) + 0x48);                              // 0x005ac444: lw $v0, 0x48($sp)
    if (v0 == 0) goto label_0x5ac8a4;                           // 0x005ac448: beqz $v0, 0x5ac8a4
    /* nop */                                                   // 0x005ac44c: nop 
    v1 = *(uint8_t*)((s0) + 0x1b);                              // 0x005ac450: lbu $v1, 0x1b($s0)
    v0 = 1;                                                     // 0x005ac454: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5ac470;                          // 0x005ac458: bne $v1, $v0, 0x5ac470
    /* nop */                                                   // 0x005ac45c: nop 
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005ac460: lw $v0, 0x14($s0)
    a1 = *(uint8_t*)((v0) + 0x19);                              // 0x005ac464: lbu $a1, 0x19($v0)
    func_001b9dc0();  // 1b9dc0                                 // 0x005ac468: jal 0x1b9dc0
    a0 = s2;                                                    // 0x005ac46c: move $a0, $s2
label_0x5ac470:
    if (s1 == 0) goto label_0x5ac83c;                           // 0x005ac470: beqz $s1, 0x5ac83c
    /* nop */                                                   // 0x005ac474: nop 
    if (s2 == 0) goto label_0x5ac868;                           // 0x005ac478: beqz $s2, 0x5ac868
    /* nop */                                                   // 0x005ac47c: nop 
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x005ac480: lbu $v1, 2($s2)
    v0 = 9;                                                     // 0x005ac484: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x5ac5d0;                          // 0x005ac488: beq $v1, $v0, 0x5ac5d0
    /* nop */                                                   // 0x005ac48c: nop 
    if (v1 == 0) goto label_0x5ac4a0;                           // 0x005ac490: beqz $v1, 0x5ac4a0
    at = 0x49 << 16;                                            // 0x005ac494: lui $at, 0x49
    goto label_0x5ac71c;                                        // 0x005ac498: b 0x5ac71c
    /* nop */                                                   // 0x005ac49c: nop 
label_0x5ac4a0:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x005ac4a0: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ac4a4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5ac868;                          // 0x005ac4a8: bne $v1, $v0, 0x5ac868
    /* nop */                                                   // 0x005ac4ac: nop 
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x005ac4b0: lw $v0, 0x4c($sp)
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x005ac4b4: slti $at, $v0, 0x10
    if (at == 0) goto label_0x5ac56c;                           // 0x005ac4b8: beqz $at, 0x5ac56c
    at = 0x31 << 16;                                            // 0x005ac4bc: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x005ac4c0: lui $a0, 0x49
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005ac4c4: lhu $a2, 0x37bc($at)
    v1 = 1;                                                     // 0x005ac4c8: addiu $v1, $zero, 1
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x005ac4cc: addiu $a0, $a0, -0x190
    v1 = v1 << v0;                                              // 0x005ac4d0: sllv $v1, $v1, $v0
    a1 = a2 << 1;                                               // 0x005ac4d4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ac4d8: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005ac4dc: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005ac4e0: addu $a0, $a0, $a1
    a0 = *(uint16_t*)((a0) + 0x3a6);                            // 0x005ac4e4: lhu $a0, 0x3a6($a0)
    v1 = a0 & v1;                                               // 0x005ac4e8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5ac56c;                           // 0x005ac4ec: beqz $v1, 0x5ac56c
    /* nop */                                                   // 0x005ac4f0: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005ac4f4: lw $v1, 0x14($s0)
    v1 = *(uint16_t*)((v1) + 0x14);                             // 0x005ac4f8: lhu $v1, 0x14($v1)
    if (v1 < 0) goto label_0x5ac510;                            // 0x005ac4fc: bltz $v1, 0x5ac510
    a0 = (unsigned)v1 >> 1;                                     // 0x005ac500: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac504: mtc1 $v1, $f0
    goto label_0x5ac528;                                        // 0x005ac508: b 0x5ac528
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac50c: cvt.s.w $f1, $f0
label_0x5ac510:
    v1 = v1 & 1;                                                // 0x005ac510: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005ac514: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005ac518: mtc1 $a0, $f0
    /* nop */                                                   // 0x005ac51c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac520: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005ac524: add.s $f1, $f1, $f1
label_0x5ac528:
    v1 = 0x4000 << 16;                                          // 0x005ac528: lui $v1, 0x4000
    a0 = v0 << 1;                                               // 0x005ac52c: sll $a0, $v0, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac530: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac534: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005ac538: div.s $f1, $f1, $f0
    v1 = 0x47 << 16;                                            // 0x005ac53c: lui $v1, 0x47
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac540: addiu $v1, $v1, 0x47e0
    a0 = v1 + a0;                                               // 0x005ac544: addu $a0, $v1, $a0
    v1 = *(int16_t*)((a0) + 0x4f00);                            // 0x005ac548: lh $v1, 0x4f00($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac54c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac550: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac554: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ac558: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ac55c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ac560: mfc1 $v1, $f0
    goto label_0x5ac590;                                        // 0x005ac564: b 0x5ac590
    *(uint16_t*)((a0) + 0x4f00) = v1;                           // 0x005ac568: sh $v1, 0x4f00($a0)
label_0x5ac56c:
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x005ac56c: lw $a1, 0x14($s0)
    v1 = 0x47 << 16;                                            // 0x005ac570: lui $v1, 0x47
    a0 = v0 << 1;                                               // 0x005ac574: sll $a0, $v0, 1
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac578: addiu $v1, $v1, 0x47e0
    a0 = v1 + a0;                                               // 0x005ac57c: addu $a0, $v1, $a0
    v1 = *(int16_t*)((a0) + 0x4f00);                            // 0x005ac580: lh $v1, 0x4f00($a0)
    a1 = *(int16_t*)((a1) + 0x14);                              // 0x005ac584: lh $a1, 0x14($a1)
    v1 = v1 + a1;                                               // 0x005ac588: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x4f00) = v1;                           // 0x005ac58c: sh $v1, 0x4f00($a0)
label_0x5ac590:
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x005ac590: slti $at, $v0, 0x10
    if (at == 0) goto label_0x5ac868;                           // 0x005ac594: beqz $at, 0x5ac868
    a0 = v0 << 1;                                               // 0x005ac598: sll $a0, $v0, 1
    v1 = 0x47 << 16;                                            // 0x005ac59c: lui $v1, 0x47
    a0 = a0 + v0;                                               // 0x005ac5a0: addu $a0, $a0, $v0
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac5a4: addiu $v1, $v1, 0x47e0
    a0 = a0 << 5;                                               // 0x005ac5a8: sll $a0, $a0, 5
    v0 = 0x80;                                                  // 0x005ac5ac: addiu $v0, $zero, 0x80
    v1 = v1 + a0;                                               // 0x005ac5b0: addu $v1, $v1, $a0
    a0 = v1 + 0x4f55;                                           // 0x005ac5b4: addiu $a0, $v1, 0x4f55
    v1 = *(uint8_t*)((v1) + 0x4f55);                            // 0x005ac5b8: lbu $v1, 0x4f55($v1)
    if (v1 == v0) goto label_0x5ac868;                          // 0x005ac5bc: beq $v1, $v0, 0x5ac868
    /* nop */                                                   // 0x005ac5c0: nop 
    v0 = 1;                                                     // 0x005ac5c4: addiu $v0, $zero, 1
    goto label_0x5ac868;                                        // 0x005ac5c8: b 0x5ac868
    *(uint8_t*)(a0) = v0;                                       // 0x005ac5cc: sb $v0, 0($a0)
label_0x5ac5d0:
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005ac5d0: lw $v1, 0x2c($s0)
    if (v1 == 0) goto label_0x5ac868;                           // 0x005ac5d4: beqz $v1, 0x5ac868
    /* nop */                                                   // 0x005ac5d8: nop 
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x005ac5dc: lbu $v0, 2($v1)
    if (v0 != 0) goto label_0x5ac71c;                           // 0x005ac5e0: bnez $v0, 0x5ac71c
    /* nop */                                                   // 0x005ac5e4: nop 
    at = 0x49 << 16;                                            // 0x005ac5e8: lui $at, 0x49
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x005ac5ec: lbu $v1, 3($v1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ac5f0: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5ac868;                          // 0x005ac5f4: bne $v1, $v0, 0x5ac868
    /* nop */                                                   // 0x005ac5f8: nop 
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x005ac5fc: lw $v0, 0x4c($sp)
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x005ac600: slti $at, $v0, 0x10
    if (at == 0) goto label_0x5ac6b8;                           // 0x005ac604: beqz $at, 0x5ac6b8
    at = 0x31 << 16;                                            // 0x005ac608: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x005ac60c: lui $a0, 0x49
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005ac610: lhu $a2, 0x37bc($at)
    v1 = 1;                                                     // 0x005ac614: addiu $v1, $zero, 1
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x005ac618: addiu $a0, $a0, -0x190
    v1 = v1 << v0;                                              // 0x005ac61c: sllv $v1, $v1, $v0
    a1 = a2 << 1;                                               // 0x005ac620: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ac624: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005ac628: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005ac62c: addu $a0, $a0, $a1
    a0 = *(uint16_t*)((a0) + 0x3a6);                            // 0x005ac630: lhu $a0, 0x3a6($a0)
    v1 = a0 & v1;                                               // 0x005ac634: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5ac6b8;                           // 0x005ac638: beqz $v1, 0x5ac6b8
    /* nop */                                                   // 0x005ac63c: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005ac640: lw $v1, 0x14($s0)
    v1 = *(uint16_t*)((v1) + 0x14);                             // 0x005ac644: lhu $v1, 0x14($v1)
    if (v1 < 0) goto label_0x5ac65c;                            // 0x005ac648: bltz $v1, 0x5ac65c
    a0 = (unsigned)v1 >> 1;                                     // 0x005ac64c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac650: mtc1 $v1, $f0
    goto label_0x5ac674;                                        // 0x005ac654: b 0x5ac674
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac658: cvt.s.w $f1, $f0
label_0x5ac65c:
    v1 = v1 & 1;                                                // 0x005ac65c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005ac660: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005ac664: mtc1 $a0, $f0
    /* nop */                                                   // 0x005ac668: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac66c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005ac670: add.s $f1, $f1, $f1
label_0x5ac674:
    v1 = 0x4000 << 16;                                          // 0x005ac674: lui $v1, 0x4000
    a0 = v0 << 1;                                               // 0x005ac678: sll $a0, $v0, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac67c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac680: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005ac684: div.s $f1, $f1, $f0
    v1 = 0x47 << 16;                                            // 0x005ac688: lui $v1, 0x47
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac68c: addiu $v1, $v1, 0x47e0
    a0 = v1 + a0;                                               // 0x005ac690: addu $a0, $v1, $a0
    v1 = *(int16_t*)((a0) + 0x4f00);                            // 0x005ac694: lh $v1, 0x4f00($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac698: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac69c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac6a0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ac6a4: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ac6a8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ac6ac: mfc1 $v1, $f0
    goto label_0x5ac6dc;                                        // 0x005ac6b0: b 0x5ac6dc
    *(uint16_t*)((a0) + 0x4f00) = v1;                           // 0x005ac6b4: sh $v1, 0x4f00($a0)
label_0x5ac6b8:
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x005ac6b8: lw $a1, 0x14($s0)
    v1 = 0x47 << 16;                                            // 0x005ac6bc: lui $v1, 0x47
    a0 = v0 << 1;                                               // 0x005ac6c0: sll $a0, $v0, 1
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac6c4: addiu $v1, $v1, 0x47e0
    a0 = v1 + a0;                                               // 0x005ac6c8: addu $a0, $v1, $a0
    v1 = *(int16_t*)((a0) + 0x4f00);                            // 0x005ac6cc: lh $v1, 0x4f00($a0)
    a1 = *(int16_t*)((a1) + 0x14);                              // 0x005ac6d0: lh $a1, 0x14($a1)
    v1 = v1 + a1;                                               // 0x005ac6d4: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x4f00) = v1;                           // 0x005ac6d8: sh $v1, 0x4f00($a0)
label_0x5ac6dc:
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x005ac6dc: slti $at, $v0, 0x10
    if (at == 0) goto label_0x5ac868;                           // 0x005ac6e0: beqz $at, 0x5ac868
    a0 = v0 << 1;                                               // 0x005ac6e4: sll $a0, $v0, 1
    v1 = 0x47 << 16;                                            // 0x005ac6e8: lui $v1, 0x47
    a0 = a0 + v0;                                               // 0x005ac6ec: addu $a0, $a0, $v0
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac6f0: addiu $v1, $v1, 0x47e0
    a0 = a0 << 5;                                               // 0x005ac6f4: sll $a0, $a0, 5
    v0 = 0x80;                                                  // 0x005ac6f8: addiu $v0, $zero, 0x80
    v1 = v1 + a0;                                               // 0x005ac6fc: addu $v1, $v1, $a0
    a0 = v1 + 0x4f55;                                           // 0x005ac700: addiu $a0, $v1, 0x4f55
    v1 = *(uint8_t*)((v1) + 0x4f55);                            // 0x005ac704: lbu $v1, 0x4f55($v1)
    if (v1 == v0) goto label_0x5ac868;                          // 0x005ac708: beq $v1, $v0, 0x5ac868
    /* nop */                                                   // 0x005ac70c: nop 
    v0 = 1;                                                     // 0x005ac710: addiu $v0, $zero, 1
    goto label_0x5ac868;                                        // 0x005ac714: b 0x5ac868
    *(uint8_t*)(a0) = v0;                                       // 0x005ac718: sb $v0, 0($a0)
label_0x5ac71c:
    at = 0x49 << 16;                                            // 0x005ac71c: lui $at, 0x49
    func_001af980();  // 1af980                                 // 0x005ac720: jal 0x1af980
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ac724: lbu $a0, 0x12bd($at)
    if (v0 == 0) goto label_0x5ac868;                           // 0x005ac728: beqz $v0, 0x5ac868
    /* nop */                                                   // 0x005ac72c: nop 
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x005ac730: lw $v0, 0x4c($sp)
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x005ac734: slti $at, $v0, 0x10
    if (at == 0) goto label_0x5ac7ec;                           // 0x005ac738: beqz $at, 0x5ac7ec
    at = 0x31 << 16;                                            // 0x005ac73c: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x005ac740: lui $a0, 0x49
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005ac744: lhu $a2, 0x37bc($at)
    v1 = 1;                                                     // 0x005ac748: addiu $v1, $zero, 1
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x005ac74c: addiu $a0, $a0, -0x190
    v1 = v1 << v0;                                              // 0x005ac750: sllv $v1, $v1, $v0
    a1 = a2 << 1;                                               // 0x005ac754: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ac758: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005ac75c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005ac760: addu $a0, $a0, $a1
    a0 = *(uint16_t*)((a0) + 0x3a6);                            // 0x005ac764: lhu $a0, 0x3a6($a0)
    v1 = a0 & v1;                                               // 0x005ac768: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5ac7ec;                           // 0x005ac76c: beqz $v1, 0x5ac7ec
    /* nop */                                                   // 0x005ac770: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005ac774: lw $v1, 0x14($s0)
    v1 = *(uint16_t*)((v1) + 0x14);                             // 0x005ac778: lhu $v1, 0x14($v1)
    if (v1 < 0) goto label_0x5ac790;                            // 0x005ac77c: bltz $v1, 0x5ac790
    a0 = (unsigned)v1 >> 1;                                     // 0x005ac780: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac784: mtc1 $v1, $f0
    goto label_0x5ac7a8;                                        // 0x005ac788: b 0x5ac7a8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac78c: cvt.s.w $f1, $f0
label_0x5ac790:
    v1 = v1 & 1;                                                // 0x005ac790: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005ac794: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005ac798: mtc1 $a0, $f0
    /* nop */                                                   // 0x005ac79c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac7a0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005ac7a4: add.s $f1, $f1, $f1
label_0x5ac7a8:
    v1 = 0x40a0 << 16;                                          // 0x005ac7a8: lui $v1, 0x40a0
    a0 = v0 << 1;                                               // 0x005ac7ac: sll $a0, $v0, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac7b0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac7b4: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005ac7b8: div.s $f1, $f1, $f0
    v1 = 0x47 << 16;                                            // 0x005ac7bc: lui $v1, 0x47
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac7c0: addiu $v1, $v1, 0x47e0
    a0 = v1 + a0;                                               // 0x005ac7c4: addu $a0, $v1, $a0
    v1 = *(int16_t*)((a0) + 0x4f00);                            // 0x005ac7c8: lh $v1, 0x4f00($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ac7cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ac7d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ac7d4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ac7d8: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ac7dc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ac7e0: mfc1 $v1, $f0
    goto label_0x5ac810;                                        // 0x005ac7e4: b 0x5ac810
    *(uint16_t*)((a0) + 0x4f00) = v1;                           // 0x005ac7e8: sh $v1, 0x4f00($a0)
label_0x5ac7ec:
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x005ac7ec: lw $a1, 0x14($s0)
    v1 = 0x47 << 16;                                            // 0x005ac7f0: lui $v1, 0x47
    a0 = v0 << 1;                                               // 0x005ac7f4: sll $a0, $v0, 1
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x005ac7f8: addiu $v1, $v1, 0x47e0
    a0 = v1 + a0;                                               // 0x005ac7fc: addu $a0, $v1, $a0
    v1 = *(int16_t*)((a0) + 0x4f00);                            // 0x005ac800: lh $v1, 0x4f00($a0)
    a1 = *(int16_t*)((a1) + 0x14);                              // 0x005ac804: lh $a1, 0x14($a1)
    v1 = v1 + a1;                                               // 0x005ac808: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x4f00) = v1;                           // 0x005ac80c: sh $v1, 0x4f00($a0)
label_0x5ac810:
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x005ac810: slti $at, $v0, 0x10
    if (at == 0) goto label_0x5ac868;                           // 0x005ac814: beqz $at, 0x5ac868
    v1 = v0 << 1;                                               // 0x005ac818: sll $v1, $v0, 1
    a0 = 0x80;                                                  // 0x005ac81c: addiu $a0, $zero, 0x80
    v1 = v1 + v0;                                               // 0x005ac820: addu $v1, $v1, $v0
    v0 = 0x47 << 16;                                            // 0x005ac824: lui $v0, 0x47
    v1 = v1 << 5;                                               // 0x005ac828: sll $v1, $v1, 5
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005ac82c: addiu $v0, $v0, 0x47e0
    v0 = v0 + v1;                                               // 0x005ac830: addu $v0, $v0, $v1
    goto label_0x5ac868;                                        // 0x005ac834: b 0x5ac868
    *(uint8_t*)((v0) + 0x4f55) = a0;                            // 0x005ac838: sb $a0, 0x4f55($v0)
label_0x5ac83c:
    v0 = *(uint8_t*)((s0) + 0x1b);                              // 0x005ac83c: lbu $v0, 0x1b($s0)
    if (v0 != 0) goto label_0x5ac868;                           // 0x005ac840: bnez $v0, 0x5ac868
    a0 = s2;                                                    // 0x005ac844: move $a0, $s2
    func_001b9d00();  // 1b9d00                                 // 0x005ac848: jal 0x1b9d00
    /* nop */                                                   // 0x005ac84c: nop 
    if (v0 == 0) goto label_0x5ac868;                           // 0x005ac850: beqz $v0, 0x5ac868
    /* nop */                                                   // 0x005ac854: nop 
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005ac858: lw $v0, 0x14($s0)
    a1 = *(uint8_t*)((v0) + 0xf);                               // 0x005ac85c: lbu $a1, 0xf($v0)
    func_001b9dc0();  // 1b9dc0                                 // 0x005ac860: jal 0x1b9dc0
    a0 = s2;                                                    // 0x005ac864: move $a0, $s2
label_0x5ac868:
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x005ac868: lw $a0, 0x14($s0)
    v0 = *(uint8_t*)((s0) + 0x28);                              // 0x005ac86c: lbu $v0, 0x28($s0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ac870: lbu $v1, 0xa($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x005ac874: slt $at, $v1, $v0
    if (at == 0) goto label_0x5ac894;                           // 0x005ac878: beqz $at, 0x5ac894
    /* nop */                                                   // 0x005ac87c: nop 
    s1 = *(int32_t*)(s0);                                       // 0x005ac880: lw $s1, 0($s0)
    func_005abcd0();  // 5abcd0                                 // 0x005ac884: jal 0x5abcd0
    a0 = s0;                                                    // 0x005ac888: move $a0, $s0
    goto label_0x5ac8a8;                                        // 0x005ac88c: b 0x5ac8a8
    s0 = s1;                                                    // 0x005ac890: move $s0, $s1
label_0x5ac894:
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x005ac894: lbu $v0, 0xb($a0)
    *(uint8_t*)((s0) + 0x29) = v0;                              // 0x005ac898: sb $v0, 0x29($s0)
    goto label_0x5ac8a8;                                        // 0x005ac89c: b 0x5ac8a8
    s0 = *(int32_t*)(s0);                                       // 0x005ac8a0: lw $s0, 0($s0)
label_0x5ac8a4:
    s0 = *(int32_t*)(s0);                                       // 0x005ac8a4: lw $s0, 0($s0)
label_0x5ac8a8:
    if (s0 != 0) goto label_0x5ac1fc;                           // 0x005ac8a8: bnez $s0, 0x5ac1fc
    /* nop */                                                   // 0x005ac8ac: nop 
    func_0065fe20();  // 65fe20                                 // 0x005ac8b0: jal 0x65fe20
    /* nop */                                                   // 0x005ac8b4: nop 
    g_0024afc0 = 0;  // Global at 0x0024afc0 (gp-0x6130)        // 0x005ac8b8: sh $zero, -0x6130($gp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ac8bc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ac8c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ac8c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac8c8: lq $s0, 0($sp)
    return;                                                     // 0x005ac8cc: jr $ra
    sp = sp + 0x50;                                             // 0x005ac8d0: addiu $sp, $sp, 0x50
}