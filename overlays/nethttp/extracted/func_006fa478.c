void func_006fa478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x006fa478: addiu $sp, $sp, -0x180
    *(uint64_t*)((sp) + 0x150) = s7;                            // 0x006fa47c: sd $s7, 0x150($sp)
    *(uint64_t*)((sp) + 0x110) = s3;                            // 0x006fa480: sd $s3, 0x110($sp)
    s7 = a0;                                                    // 0x006fa484: move $s7, $a0
    *(uint64_t*)((sp) + 0x100) = s2;                            // 0x006fa488: sd $s2, 0x100($sp)
    s3 = a3;                                                    // 0x006fa48c: move $s3, $a3
    *(uint64_t*)((sp) + 0xe0) = s0;                             // 0x006fa490: sd $s0, 0xe0($sp)
    s2 = a2;                                                    // 0x006fa494: move $s2, $a2
    *(uint64_t*)((sp) + 0x140) = s6;                            // 0x006fa498: sd $s6, 0x140($sp)
    s0 = a1;                                                    // 0x006fa49c: move $s0, $a1
    *(uint64_t*)((sp) + 0x170) = ra;                            // 0x006fa4a0: sd $ra, 0x170($sp)
    s6 = 0;                                                     // 0x006fa4a4: move $s6, $zero
    *(uint64_t*)((sp) + 0x160) = fp;                            // 0x006fa4a8: sd $fp, 0x160($sp)
    *(uint64_t*)((sp) + 0x130) = s5;                            // 0x006fa4ac: sd $s5, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s4;                            // 0x006fa4b0: sd $s4, 0x120($sp)
    func_006cd050();  // 6cd050                                 // 0x006fa4b4: jal 0x6cd050
    *(uint64_t*)((sp) + 0xf0) = s1;                             // 0x006fa4b8: sd $s1, 0xf0($sp)
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x006fa4bc: sw $zero, 0xb0($sp)
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x006fa4c0: sw $v0, 0xc0($sp)
    *(uint32_t*)((sp) + 0xb4) = 0;                              // 0x006fa4c4: sw $zero, 0xb4($sp)
    *(uint32_t*)((sp) + 0xb8) = 0;                              // 0x006fa4c8: sw $zero, 0xb8($sp)
    if (s2 == 0) goto label_0x6fa4dc;                           // 0x006fa4cc: beqz $s2, 0x6fa4dc
    *(uint32_t*)((sp) + 0xbc) = 0;                              // 0x006fa4d0: sw $zero, 0xbc($sp)
    if (s7 != 0) goto label_0x6fa4e4;                           // 0x006fa4d4: bnez $s7, 0x6fa4e4
    v0 = s0 + -1;                                               // 0x006fa4d8: addiu $v0, $s0, -1
label_0x6fa4dc:
    goto label_0x6fabf8;                                        // 0x006fa4dc: b 0x6fabf8
    s6 = 0x2721;                                                // 0x006fa4e0: addiu $s6, $zero, 0x2721
label_0x6fa4e4:
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006fa4e4: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x6fa4fc;                           // 0x006fa4e8: bnez $v0, 0x6fa4fc
    s5 = s7 + 8;                                                // 0x006fa4ec: addiu $s5, $s7, 8
    v0 = 6;                                                     // 0x006fa4f0: addiu $v0, $zero, 6
    if (s0 != v0) goto label_0x6fab34;                          // 0x006fa4f4: bne $s0, $v0, 0x6fab34
    v0 = 3;                                                     // 0x006fa4f8: addiu $v0, $zero, 3
label_0x6fa4fc:
    v0 = 0x71 << 16;                                            // 0x006fa4fc: lui $v0, 0x71
    *(uint32_t*)((sp) + 0xc4) = 0;                              // 0x006fa500: sw $zero, 0xc4($sp)
    a0 = 0x0070e8e0;  // v0 + -0x1720                           // 0x006fa504: addiu $a0, $v0, -0x1720
    v0 = a0 & 7;                                                // 0x006fa508: andi $v0, $a0, 7
    if (v0 == 0) goto label_0x6fa574;                           // 0x006fa50c: beqz $v0, 0x6fa574
    v1 = sp;                                                    // 0x006fa510: move $v1, $sp
    v0 = 0x0070e940;  // a0 + 0x60                              // 0x006fa514: addiu $v0, $a0, 0x60
label_0x6fa518:
    /* ldl $a1, 7($a0) */                                       // 0x006fa518: ldl $a1, 7($a0)
    /* ldr $a1, 0($a0) */                                       // 0x006fa51c: ldr $a1, 0($a0)
    /* ldl $a2, 0xf($a0) */                                     // 0x006fa520: ldl $a2, 0xf($a0)
    /* ldr $a2, 8($a0) */                                       // 0x006fa524: ldr $a2, 8($a0)
    /* ldl $a3, 0x17($a0) */                                    // 0x006fa528: ldl $a3, 0x17($a0)
    /* ldr $a3, 0x10($a0) */                                    // 0x006fa52c: ldr $a3, 0x10($a0)
    /* ldl $t0, 0x1f($a0) */                                    // 0x006fa530: ldl $t0, 0x1f($a0)
    /* ldr $t0, 0x18($a0) */                                    // 0x006fa534: ldr $t0, 0x18($a0)
    /* sdl $a1, 7($v1) */                                       // 0x006fa538: sdl $a1, 7($v1)
    /* sdr $a1, 0($v1) */                                       // 0x006fa53c: sdr $a1, 0($v1)
    /* sdl $a2, 0xf($v1) */                                     // 0x006fa540: sdl $a2, 0xf($v1)
    /* sdr $a2, 8($v1) */                                       // 0x006fa544: sdr $a2, 8($v1)
    /* sdl $a3, 0x17($v1) */                                    // 0x006fa548: sdl $a3, 0x17($v1)
    /* sdr $a3, 0x10($v1) */                                    // 0x006fa54c: sdr $a3, 0x10($v1)
    /* sdl $t0, 0x1f($v1) */                                    // 0x006fa550: sdl $t0, 0x1f($v1)
    /* sdr $t0, 0x18($v1) */                                    // 0x006fa554: sdr $t0, 0x18($v1)
    a0 = a0 + 0x20;                                             // 0x006fa558: addiu $a0, $a0, 0x20
    v1 = v1 + 0x20;                                             // 0x006fa55c: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x006fa560: nop 
    if (a0 != v0) goto label_0x6fa518;                          // 0x006fa564: bne $a0, $v0, 0x6fa518
    /* nop */                                                   // 0x006fa568: nop 
    goto label_0x6fa5ac;                                        // 0x006fa56c: b 0x6fa5ac
    /* nop */                                                   // 0x006fa570: nop 
label_0x6fa574:
    v0 = 0x0070e940;  // a0 + 0x60                              // 0x006fa574: addiu $v0, $a0, 0x60
label_0x6fa578:
    a1 = *(int64_t*)(a0);                                       // 0x006fa578: ld $a1, 0($a0)
    a2 = *(int64_t*)((a0) + 8);                                 // 0x006fa57c: ld $a2, 8($a0)
    a3 = *(int64_t*)((a0) + 0x10);                              // 0x006fa580: ld $a3, 0x10($a0)
    t0 = *(int64_t*)((a0) + 0x18);                              // 0x006fa584: ld $t0, 0x18($a0)
    *(uint64_t*)(v1) = a1;                                      // 0x006fa588: sd $a1, 0($v1)
    *(uint64_t*)((v1) + 8) = a2;                                // 0x006fa58c: sd $a2, 8($v1)
    *(uint64_t*)((v1) + 0x10) = a3;                             // 0x006fa590: sd $a3, 0x10($v1)
    *(uint64_t*)((v1) + 0x18) = t0;                             // 0x006fa594: sd $t0, 0x18($v1)
    a0 = a0 + 0x20;                                             // 0x006fa598: addiu $a0, $a0, 0x20
    v1 = v1 + 0x20;                                             // 0x006fa59c: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x006fa5a0: nop 
    if (a0 != v0) goto label_0x6fa578;                          // 0x006fa5a4: bne $a0, $v0, 0x6fa578
    /* nop */                                                   // 0x006fa5a8: nop 
label_0x6fa5ac:
    /* ldl $v0, 7($a0) */                                       // 0x006fa5ac: ldl $v0, 7($a0)
    /* ldr $v0, 0($a0) */                                       // 0x006fa5b0: ldr $v0, 0($a0)
    /* ldl $a1, 0xf($a0) */                                     // 0x006fa5b4: ldl $a1, 0xf($a0)
    /* ldr $a1, 8($a0) */                                       // 0x006fa5b8: ldr $a1, 8($a0)
    /* ldl $a2, 0x17($a0) */                                    // 0x006fa5bc: ldl $a2, 0x17($a0)
    /* ldr $a2, 0x10($a0) */                                    // 0x006fa5c0: ldr $a2, 0x10($a0)
    /* sdl $v0, 7($v1) */                                       // 0x006fa5c4: sdl $v0, 7($v1)
    /* sdr $v0, 0($v1) */                                       // 0x006fa5c8: sdr $v0, 0($v1)
    /* sdl $a1, 0xf($v1) */                                     // 0x006fa5cc: sdl $a1, 0xf($v1)
    /* sdr $a1, 8($v1) */                                       // 0x006fa5d0: sdr $a1, 8($v1)
    /* sdl $a2, 0x17($v1) */                                    // 0x006fa5d4: sdl $a2, 0x17($v1)
    func_006c4340();  // 6c4340                                 // 0x006fa5d8: jal 0x6c4340
    /* sdr $a2, 0x10($v1) */                                    // 0x006fa5dc: sdr $a2, 0x10($v1)
    s1 = v0;                                                    // 0x006fa5e0: move $s1, $v0
    if (s1 == 0) goto label_0x6fa888;                           // 0x006fa5e4: beqz $s1, 0x6fa888
    v0 = 2;                                                     // 0x006fa5e8: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x6fa608;                          // 0x006fa5ec: bne $s0, $v0, 0x6fa608
    v0 = 6;                                                     // 0x006fa5f0: addiu $v0, $zero, 6
    v0 = 4;                                                     // 0x006fa5f4: addiu $v0, $zero, 4
    v1 = 1;                                                     // 0x006fa5f8: addiu $v1, $zero, 1
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006fa5fc: sw $v0, 4($sp)
    goto label_0x6fa630;                                        // 0x006fa600: b 0x6fa630
    *(uint32_t*)((sp) + 0x4c) = v1;                             // 0x006fa604: sw $v1, 0x4c($sp)
label_0x6fa608:
    if (s0 != v0) goto label_0x6fa634;                          // 0x006fa608: bne $s0, $v0, 0x6fa634
    a0 = s2;                                                    // 0x006fa60c: move $a0, $s2
    v1 = 0x3a;                                                  // 0x006fa610: addiu $v1, $zero, 0x3a
    v0 = 4;                                                     // 0x006fa614: addiu $v0, $zero, 4
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006fa618: sw $v0, 4($sp)
    *(uint8_t*)((sp) + 0x14) = v1;                              // 0x006fa61c: sb $v1, 0x14($sp)
    *(uint8_t*)((sp) + 0x44) = v1;                              // 0x006fa620: sb $v1, 0x44($sp)
    *(uint8_t*)((sp) + 0x38) = v1;                              // 0x006fa624: sb $v1, 0x38($sp)
    *(uint8_t*)((sp) + 0x2c) = v1;                              // 0x006fa628: sb $v1, 0x2c($sp)
    *(uint8_t*)((sp) + 0x20) = v1;                              // 0x006fa62c: sb $v1, 0x20($sp)
label_0x6fa630:
    a0 = s2;                                                    // 0x006fa630: move $a0, $s2
label_0x6fa634:
    a1 = s3;                                                    // 0x006fa634: move $a1, $s3
    a2 = sp;                                                    // 0x006fa638: move $a2, $sp
    func_006fac30();  // 6fac30                                 // 0x006fa63c: jal 0x6fac30
    a3 = 0xa;                                                   // 0x006fa640: addiu $a3, $zero, 0xa
    t0 = *(int32_t*)((sp) + 0x18);                              // 0x006fa644: lw $t0, 0x18($sp)
    a2 = v0;                                                    // 0x006fa648: move $a2, $v0
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006fa64c: lw $v1, 0x24($sp)
    v0 = 1;                                                     // 0x006fa650: addiu $v0, $zero, 1
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006fa654: lw $a0, 0x30($sp)
    s4 = *(int32_t*)((sp) + 0xc);                               // 0x006fa658: lw $s4, 0xc($sp)
    *(uint32_t*)((sp) + 0xc8) = t0;                             // 0x006fa65c: sw $t0, 0xc8($sp)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x006fa660: sw $v1, 0xcc($sp)
    *(uint32_t*)((sp) + 0xd0) = a0;                             // 0x006fa664: sw $a0, 0xd0($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006fa668: lw $a1, 0($sp)
    s3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fa66c: lw $s3, 0x3c($sp)
    if (s0 != v0) goto label_0x6fa6f4;                          // 0x006fa670: bne $s0, $v0, 0x6fa6f4
    s2 = *(int8_t*)((sp) + 0x50);                               // 0x006fa674: lb $s2, 0x50($sp)
    v0 = (a2 < 5) ? 1 : 0;                                      // 0x006fa678: slti $v0, $a2, 5
    if (v0 != 0) { s6 = 0x2726; goto label_0x6fabf8; }          // 0x006fa67c: bnezl $v0, 0x6fabf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa680: addiu $s6, $zero, 0x2726
    v0 = 0x31;                                                  // 0x006fa684: addiu $v0, $zero, 0x31
    v1 = a1 + 0x64;                                             // 0x006fa688: addiu $v1, $a1, 0x64
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006fa68c: slt $v0, $v0, $a1
    a0 = 5;                                                     // 0x006fa690: addiu $a0, $zero, 5
    if (v0 == 0) a1 = v1;                                       // 0x006fa694: movz $a1, $v1, $v0
    if (a2 != a0) goto label_0x6fa6ac;                          // 0x006fa698: bne $a2, $a0, 0x6fa6ac
    a1 = a1 + 0x76c;                                            // 0x006fa69c: addiu $a1, $a1, 0x76c
    s3 = 0;                                                     // 0x006fa6a0: move $s3, $zero
    goto label_0x6fa6ec;                                        // 0x006fa6a4: b 0x6fa6ec
    s2 = *(int8_t*)((sp) + 0x44);                               // 0x006fa6a8: lb $s2, 0x44($sp)
label_0x6fa6ac:
    v0 = 7;                                                     // 0x006fa6ac: addiu $v0, $zero, 7
    if (a2 != v0) goto label_0x6fa6d0;                          // 0x006fa6b0: bne $a2, $v0, 0x6fa6d0
    v0 = 8;                                                     // 0x006fa6b4: addiu $v0, $zero, 8
    a2 = *(int8_t*)((sp) + 0x44);                               // 0x006fa6b8: lb $a2, 0x44($sp)
    a3 = *(int32_t*)((sp) + 0x48);                              // 0x006fa6bc: lw $a3, 0x48($sp)
    *(uint32_t*)((sp) + 0xbc) = a2;                             // 0x006fa6c0: sw $a2, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb4) = s3;                             // 0x006fa6c4: sw $s3, 0xb4($sp)
    goto label_0x6fa6ec;                                        // 0x006fa6c8: b 0x6fa6ec
    *(uint32_t*)((sp) + 0xb8) = a3;                             // 0x006fa6cc: sw $a3, 0xb8($sp)
label_0x6fa6d0:
    if (a2 != v0) { a1 = a1; goto label_0x6fa70c; }             // 0x006fa6d0: bnel $a2, $v0, 0x6fa70c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa6d4: move $a1, $a1
    t0 = *(int32_t*)((sp) + 0x48);                              // 0x006fa6d8: lw $t0, 0x48($sp)
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006fa6dc: lw $v0, 0x54($sp)
    *(uint32_t*)((sp) + 0xb4) = t0;                             // 0x006fa6e0: sw $t0, 0xb4($sp)
    *(uint32_t*)((sp) + 0xbc) = s2;                             // 0x006fa6e4: sw $s2, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb8) = v0;                             // 0x006fa6e8: sw $v0, 0xb8($sp)
label_0x6fa6ec:
    goto label_0x6fa70c;                                        // 0x006fa6ec: b 0x6fa70c
    a1 = a1;                                                    // 0x006fa6f0: move $a1, $a1
label_0x6fa6f4:
    v0 = 6;                                                     // 0x006fa6f4: addiu $v0, $zero, 6
    if (s0 != v0) goto label_0x6fa71c;                          // 0x006fa6f8: bne $s0, $v0, 0x6fa71c
    v0 = (a2 < 7) ? 1 : 0;                                      // 0x006fa6fc: slti $v0, $a2, 7
    if (a2 != s0) { s6 = 0x2724; goto label_0x6fabf8; }         // 0x006fa700: bnel $a2, $s0, 0x6fabf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa704: addiu $s6, $zero, 0x2724
    s2 = 0x5a;                                                  // 0x006fa708: addiu $s2, $zero, 0x5a
label_0x6fa70c:
    func_006c46b8();  // 6c46b8                                 // 0x006fa70c: jal 0x6c46b8
    a0 = s1;                                                    // 0x006fa710: move $a0, $s1
    goto label_0x6fa758;                                        // 0x006fa714: b 0x6fa758
    fp = 0;                                                     // 0x006fa718: move $fp, $zero
label_0x6fa71c:
    if (v0 != 0) { s6 = 0x2724; goto label_0x6fabf8; }          // 0x006fa71c: bnezl $v0, 0x6fabf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa720: addiu $s6, $zero, 0x2724
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006fa724: lw $v1, 0x48($sp)
    v0 = 9;                                                     // 0x006fa728: addiu $v0, $zero, 9
    s2 = *(int8_t*)((sp) + 0x5c);                               // 0x006fa72c: lb $s2, 0x5c($sp)
    if (a2 != v0) goto label_0x6fa74c;                          // 0x006fa730: bne $a2, $v0, 0x6fa74c
    *(uint32_t*)((sp) + 0xb0) = v1;                             // 0x006fa734: sw $v1, 0xb0($sp)
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006fa738: lw $a0, 0x54($sp)
    a2 = *(int32_t*)((sp) + 0x60);                              // 0x006fa73c: lw $a2, 0x60($sp)
    *(uint32_t*)((sp) + 0xb4) = a0;                             // 0x006fa740: sw $a0, 0xb4($sp)
    *(uint32_t*)((sp) + 0xbc) = s2;                             // 0x006fa744: sw $s2, 0xbc($sp)
    *(uint32_t*)((sp) + 0xb8) = a2;                             // 0x006fa748: sw $a2, 0xb8($sp)
label_0x6fa74c:
    func_006c46b8();  // 6c46b8                                 // 0x006fa74c: jal 0x6c46b8
    a0 = s1;                                                    // 0x006fa750: move $a0, $s1
    fp = 0;                                                     // 0x006fa754: move $fp, $zero
label_0x6fa758:
    a0 = s1;                                                    // 0x006fa758: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006fa75c: jal 0x6c5c30
    a1 = 0x190;                                                 // 0x006fa760: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fa790;                           // 0x006fa764: beqz $v0, 0x6fa790
    a0 = s1;                                                    // 0x006fa768: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006fa76c: jal 0x6c5c30
    a1 = 4;                                                     // 0x006fa770: addiu $a1, $zero, 4
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0xc); goto label_0x6fa798; }  // 0x006fa774: bnezl $v0, 0x6fa798
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa778: lw $v0, 0xc($s1)
    a0 = s1;                                                    // 0x006fa77c: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006fa780: jal 0x6c5c30
    a1 = 0x64;                                                  // 0x006fa784: addiu $a1, $zero, 0x64
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xc); goto label_0x6fa798; }  // 0x006fa788: beqzl $v0, 0x6fa798
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa78c: lw $v0, 0xc($s1)
label_0x6fa790:
    goto label_0x6fa7a0;                                        // 0x006fa790: b 0x6fa7a0
    fp = 1;                                                     // 0x006fa794: addiu $fp, $zero, 1
label_0x6fa798:
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006fa798: sltiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0xc4) = v0;                             // 0x006fa79c: sw $v0, 0xc4($sp)
label_0x6fa7a0:
    v0 = (s4 < 0xd) ? 1 : 0;                                    // 0x006fa7a0: slti $v0, $s4, 0xd
    if (v0 == 0) goto label_0x6fab48;                           // 0x006fa7a4: beqz $v0, 0x6fab48
    v0 = 0x34;                                                  // 0x006fa7a8: addiu $v0, $zero, 0x34
    t0 = *(int32_t*)((sp) + 0xc0);                              // 0x006fa7ac: lw $t0, 0xc0($sp)
    v0 = lo = (uint64_t)fp * v0; hi = high32;                   // 0x006fa7b0: mult $v0, $fp, $v0
    a3 = s4 + -1;                                               // 0x006fa7b4: addiu $a3, $s4, -1
    a0 = s4 << 2;                                               // 0x006fa7b8: sll $a0, $s4, 2
    *(uint32_t*)((sp) + 0xd4) = a3;                             // 0x006fa7bc: sw $a3, 0xd4($sp)
    s0 = t0 + 0x1c8;                                            // 0x006fa7c0: addiu $s0, $t0, 0x1c8
    a1 = a3 << 2;                                               // 0x006fa7c4: sll $a1, $a3, 2
    a0 = a0 + v0;                                               // 0x006fa7c8: addu $a0, $a0, $v0
    a1 = a1 + v0;                                               // 0x006fa7cc: addu $a1, $a1, $v0
    a0 = s0 + a0;                                               // 0x006fa7d0: addu $a0, $s0, $a0
    a1 = s0 + a1;                                               // 0x006fa7d4: addu $a1, $s0, $a1
    v1 = *(int32_t*)(a0);                                       // 0x006fa7d8: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006fa7dc: lw $v0, 0($a1)
    a0 = *(int32_t*)((sp) + 0xc8);                              // 0x006fa7e0: lw $a0, 0xc8($sp)
    v0 = v0 + a0;                                               // 0x006fa7e4: addu $v0, $v0, $a0
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x006fa7e8: slt $v1, $v1, $v0
    if (v1 != 0) { s6 = 0x2726; goto label_0x6fabf8; }          // 0x006fa7ec: bnezl $v1, 0x6fabf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa7f0: addiu $s6, $zero, 0x2726
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x006fa7f4: lw $a1, 0xcc($sp)
    v0 = (a1 < 0x18) ? 1 : 0;                                   // 0x006fa7f8: slti $v0, $a1, 0x18
    if (v0 == 0) goto label_0x6fab48;                           // 0x006fa7fc: beqz $v0, 0x6fab48
    a2 = *(int32_t*)((sp) + 0xd0);                              // 0x006fa800: lw $a2, 0xd0($sp)
    v0 = (a2 < 0x3c) ? 1 : 0;                                   // 0x006fa804: slti $v0, $a2, 0x3c
    if (v0 == 0) goto label_0x6fab48;                           // 0x006fa808: beqz $v0, 0x6fab48
    v0 = (s3 < 0x3d) ? 1 : 0;                                   // 0x006fa80c: slti $v0, $s3, 0x3d
    if (v0 == 0) goto label_0x6fab48;                           // 0x006fa810: beqz $v0, 0x6fab48
    a3 = *(int32_t*)((sp) + 0xb4);                              // 0x006fa814: lw $a3, 0xb4($sp)
    v0 = (a3 < 0xd) ? 1 : 0;                                    // 0x006fa818: slti $v0, $a3, 0xd
    if (v0 == 0) goto label_0x6fab48;                           // 0x006fa81c: beqz $v0, 0x6fab48
    t0 = *(int32_t*)((sp) + 0xb8);                              // 0x006fa820: lw $t0, 0xb8($sp)
    v0 = (t0 < 0x3c) ? 1 : 0;                                   // 0x006fa824: slti $v0, $t0, 0x3c
    if (v0 == 0) goto label_0x6fab48;                           // 0x006fa828: beqz $v0, 0x6fab48
    v1 = *(int32_t*)((sp) + 0xbc);                              // 0x006fa82c: lw $v1, 0xbc($sp)
    v0 = 0x2b;                                                  // 0x006fa830: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x6fa868;                          // 0x006fa834: beq $v1, $v0, 0x6fa868
    v0 = 0x2d;                                                  // 0x006fa838: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x6fa868;                          // 0x006fa83c: beq $v1, $v0, 0x6fa868
    v1 = 0x22 << 16;                                            // 0x006fa840: lui $v1, 0x22
    a0 = s2 + -0x20;                                            // 0x006fa844: addiu $a0, $s2, -0x20
    v1 = 0x0021ffe9;  // v1 + -0x17                             // 0x006fa848: addiu $v1, $v1, -0x17
    a1 = 0x5a;                                                  // 0x006fa84c: addiu $a1, $zero, 0x5a
    v1 = s2 + v1;                                               // 0x006fa850: addu $v1, $s2, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x006fa854: lbu $v0, 0($v1)
    v0 = v0 & 2;                                                // 0x006fa858: andi $v0, $v0, 2
    if (v0 == 0) a0 = s2;                                       // 0x006fa85c: movz $a0, $s2, $v0
    if (a0 != a1) { s6 = 0x2726; goto label_0x6fabf8; }         // 0x006fa860: bnel $a0, $a1, 0x6fabf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa864: addiu $s6, $zero, 0x2726
label_0x6fa868:
    v1 = 0x3b;                                                  // 0x006fa868: addiu $v1, $zero, 0x3b
    v0 = s3 ^ 0x3c;                                             // 0x006fa86c: xori $v0, $s3, 0x3c
    if (v0 == 0) s3 = v1;                                       // 0x006fa870: movz $s3, $v1, $v0
    func_006c4540();  // 6c4540                                 // 0x006fa874: jal 0x6c4540
    a0 = s1;                                                    // 0x006fa878: move $a0, $s1
    s2 = v0;                                                    // 0x006fa87c: move $s2, $v0
    if (s2 != 0) goto label_0x6fa890;                           // 0x006fa880: bnez $s2, 0x6fa890
    a0 = s1;                                                    // 0x006fa884: move $a0, $s1
label_0x6fa888:
    goto label_0x6fabf8;                                        // 0x006fa888: b 0x6fabf8
    s6 = 0x2715;                                                // 0x006fa88c: addiu $s6, $zero, 0x2715
label_0x6fa890:
    func_006c5f08();  // 6c5f08                                 // 0x006fa890: jal 0x6c5f08
    a1 = 0x7b2;                                                 // 0x006fa894: addiu $a1, $zero, 0x7b2
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fa898: lw $v1, 0xc($s1)
    if (v1 != 0) goto label_0x6fa8b4;                           // 0x006fa89c: bnez $v1, 0x6fa8b4
    a0 = s1;                                                    // 0x006fa8a0: move $a0, $s1
    a0 = s2;                                                    // 0x006fa8a4: move $a0, $s2
    func_006c5f08();  // 6c5f08                                 // 0x006fa8a8: jal 0x6c5f08
    a1 = 1;                                                     // 0x006fa8ac: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006fa8b0: move $a0, $s1
label_0x6fa8b4:
    func_006c6080();  // 6c6080                                 // 0x006fa8b4: jal 0x6c6080
    a1 = 0x16d;                                                 // 0x006fa8b8: addiu $a1, $zero, 0x16d
    a0 = s2;                                                    // 0x006fa8bc: move $a0, $s2
    func_006c5cd8();  // 6c5cd8                                 // 0x006fa8c0: jal 0x6c5cd8
    a1 = 4;                                                     // 0x006fa8c4: addiu $a1, $zero, 4
    a0 = s1;                                                    // 0x006fa8c8: move $a0, $s1
    a1 = s1;                                                    // 0x006fa8cc: move $a1, $s1
    func_006c30f8();  // 6c30f8                                 // 0x006fa8d0: jal 0x6c30f8
    a2 = s2;                                                    // 0x006fa8d4: move $a2, $s2
    a0 = s2;                                                    // 0x006fa8d8: move $a0, $s2
    func_006c5cd8();  // 6c5cd8                                 // 0x006fa8dc: jal 0x6c5cd8
    a1 = 0x19;                                                  // 0x006fa8e0: addiu $a1, $zero, 0x19
    a0 = s1;                                                    // 0x006fa8e4: move $a0, $s1
    a1 = s1;                                                    // 0x006fa8e8: move $a1, $s1
    func_006c34f8();  // 6c34f8                                 // 0x006fa8ec: jal 0x6c34f8
    a2 = s2;                                                    // 0x006fa8f0: move $a2, $s2
    a0 = s2;                                                    // 0x006fa8f4: move $a0, $s2
    func_006c5cd8();  // 6c5cd8                                 // 0x006fa8f8: jal 0x6c5cd8
    a1 = 4;                                                     // 0x006fa8fc: addiu $a1, $zero, 4
    a0 = s1;                                                    // 0x006fa900: move $a0, $s1
    a1 = s1;                                                    // 0x006fa904: move $a1, $s1
    func_006c30f8();  // 6c30f8                                 // 0x006fa908: jal 0x6c30f8
    a2 = s2;                                                    // 0x006fa90c: move $a2, $s2
    a0 = s1;                                                    // 0x006fa910: move $a0, $s1
    func_006c5f08();  // 6c5f08                                 // 0x006fa914: jal 0x6c5f08
    a1 = 0x1dd;                                                 // 0x006fa918: addiu $a1, $zero, 0x1dd
    a0 = *(int32_t*)((sp) + 0xc4);                              // 0x006fa91c: lw $a0, 0xc4($sp)
    if (a0 == 0) goto label_0x6fa944;                           // 0x006fa920: beqz $a0, 0x6fa944
    v1 = 0x34;                                                  // 0x006fa924: addiu $v1, $zero, 0x34
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006fa928: lw $v0, 0xc($s1)
    if (v0 == 0) { a1 = *(int32_t*)((sp) + 0xd4); goto label_0x6fa948; }  // 0x006fa92c: beqzl $v0, 0x6fa948
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa930: lw $a1, 0xd4($sp)
    a0 = s1;                                                    // 0x006fa934: move $a0, $s1
    func_006c5db8();  // 6c5db8                                 // 0x006fa938: jal 0x6c5db8
    a1 = 1;                                                     // 0x006fa93c: addiu $a1, $zero, 1
    v1 = 0x34;                                                  // 0x006fa940: addiu $v1, $zero, 0x34
label_0x6fa944:
    a1 = *(int32_t*)((sp) + 0xd4);                              // 0x006fa944: lw $a1, 0xd4($sp)
label_0x6fa948:
    v1 = lo = (uint64_t)fp * v1; hi = high32;                   // 0x006fa948: mult $v1, $fp, $v1
    a0 = s1;                                                    // 0x006fa94c: move $a0, $s1
    v0 = a1 << 2;                                               // 0x006fa950: sll $v0, $a1, 2
    v0 = v0 + v1;                                               // 0x006fa954: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x006fa958: addu $v0, $s0, $v0
    func_006c5db8();  // 6c5db8                                 // 0x006fa95c: jal 0x6c5db8
    a1 = *(int32_t*)(v0);                                       // 0x006fa960: lw $a1, 0($v0)
    a2 = *(int32_t*)((sp) + 0xc8);                              // 0x006fa964: lw $a2, 0xc8($sp)
    a0 = s1;                                                    // 0x006fa968: move $a0, $s1
    func_006c5db8();  // 6c5db8                                 // 0x006fa96c: jal 0x6c5db8
    a1 = a2 + -1;                                               // 0x006fa970: addiu $a1, $a2, -1
    a0 = s1;                                                    // 0x006fa974: move $a0, $s1
    func_006c6080();  // 6c6080                                 // 0x006fa978: jal 0x6c6080
    a1 = 0x18;                                                  // 0x006fa97c: addiu $a1, $zero, 0x18
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x006fa980: lw $a1, 0xcc($sp)
    func_006c5db8();  // 6c5db8                                 // 0x006fa984: jal 0x6c5db8
    a0 = s1;                                                    // 0x006fa988: move $a0, $s1
    a0 = s1;                                                    // 0x006fa98c: move $a0, $s1
    func_006c6080();  // 6c6080                                 // 0x006fa990: jal 0x6c6080
    a1 = 0x3c;                                                  // 0x006fa994: addiu $a1, $zero, 0x3c
    a1 = *(int32_t*)((sp) + 0xd0);                              // 0x006fa998: lw $a1, 0xd0($sp)
    func_006c5db8();  // 6c5db8                                 // 0x006fa99c: jal 0x6c5db8
    a0 = s1;                                                    // 0x006fa9a0: move $a0, $s1
    a0 = s1;                                                    // 0x006fa9a4: move $a0, $s1
    func_006c6080();  // 6c6080                                 // 0x006fa9a8: jal 0x6c6080
    a1 = 0x3c;                                                  // 0x006fa9ac: addiu $a1, $zero, 0x3c
    a1 = s3;                                                    // 0x006fa9b0: move $a1, $s3
    func_006c5db8();  // 6c5db8                                 // 0x006fa9b4: jal 0x6c5db8
    a0 = s1;                                                    // 0x006fa9b8: move $a0, $s1
    s0 = sp + 0x80;                                             // 0x006fa9bc: addiu $s0, $sp, 0x80
    func_006c4330();  // 6c4330                                 // 0x006fa9c0: jal 0x6c4330
    a0 = s0;                                                    // 0x006fa9c4: move $a0, $s0
    a0 = s0;                                                    // 0x006fa9c8: move $a0, $s0
    func_006c4580();  // 6c4580                                 // 0x006fa9cc: jal 0x6c4580
    a1 = s1;                                                    // 0x006fa9d0: move $a1, $s1
    a0 = s0;                                                    // 0x006fa9d4: move $a0, $s0
    func_006c4bc8();  // 6c4bc8                                 // 0x006fa9d8: jal 0x6c4bc8
    a1 = 0x40;                                                  // 0x006fa9dc: addiu $a1, $zero, 0x40
    *(uint8_t*)((sp) + 0xa3) = 0;                               // 0x006fa9e0: sb $zero, 0xa3($sp)
    a0 = s0;                                                    // 0x006fa9e4: move $a0, $s0
    *(uint8_t*)((sp) + 0xa2) = 0;                               // 0x006fa9e8: sb $zero, 0xa2($sp)
    *(uint8_t*)((sp) + 0xa1) = 0;                               // 0x006fa9ec: sb $zero, 0xa1($sp)
    *(uint8_t*)((sp) + 0xa0) = 0;                               // 0x006fa9f0: sb $zero, 0xa0($sp)
    *(uint8_t*)((sp) + 0xa7) = 0;                               // 0x006fa9f4: sb $zero, 0xa7($sp)
    *(uint8_t*)((sp) + 0xa6) = 0;                               // 0x006fa9f8: sb $zero, 0xa6($sp)
    *(uint8_t*)((sp) + 0xa5) = 0;                               // 0x006fa9fc: sb $zero, 0xa5($sp)
    func_006c4118();  // 6c4118                                 // 0x006faa00: jal 0x6c4118
    *(uint8_t*)((sp) + 0xa4) = 0;                               // 0x006faa04: sb $zero, 0xa4($sp)
    a0 = v0 + 7;                                                // 0x006faa08: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006faa0c: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006faa10: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006faa14: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006faa18: movn $v0, $a0, $v1
    a1 = sp + 0xa8;                                             // 0x006faa1c: addiu $a1, $sp, 0xa8
    v0 = v0 >> 3;                                               // 0x006faa20: sra $v0, $v0, 3
    a0 = s0;                                                    // 0x006faa24: move $a0, $s0
    func_006c4880();  // 6c4880                                 // 0x006faa28: jal 0x6c4880
    a1 = a1 - v0;                                               // 0x006faa2c: subu $a1, $a1, $v0
    func_006c41e8();  // 6c41e8                                 // 0x006faa30: jal 0x6c41e8
    a0 = s0;                                                    // 0x006faa34: move $a0, $s0
    t1 = *(uint8_t*)((sp) + 0xa4);                              // 0x006faa38: lbu $t1, 0xa4($sp)
    a2 = *(uint8_t*)((sp) + 0xa5);                              // 0x006faa3c: lbu $a2, 0xa5($sp)
    t0 = *(uint8_t*)((sp) + 0xa6);                              // 0x006faa40: lbu $t0, 0xa6($sp)
    t1 = t1 << 0x18;  // 64-bit                                 // 0x006faa44: dsll $t1, $t1, 0x18
    a3 = *(uint8_t*)((sp) + 0xa0);                              // 0x006faa48: lbu $a3, 0xa0($sp)
    a2 = a2 << 0x10;  // 64-bit                                 // 0x006faa4c: dsll $a2, $a2, 0x10
    a0 = *(uint8_t*)((sp) + 0xa1);                              // 0x006faa50: lbu $a0, 0xa1($sp)
    t0 = t0 << 8;  // 64-bit                                    // 0x006faa54: dsll $t0, $t0, 8
    a1 = *(uint8_t*)((sp) + 0xa2);                              // 0x006faa58: lbu $a1, 0xa2($sp)
    a3 = a3 << 0x18;  // 64-bit                                 // 0x006faa5c: dsll $a3, $a3, 0x18
    v1 = *(uint8_t*)((sp) + 0xa7);                              // 0x006faa60: lbu $v1, 0xa7($sp)
    a0 = a0 << 0x10;  // 64-bit                                 // 0x006faa64: dsll $a0, $a0, 0x10
    v0 = *(uint8_t*)((sp) + 0xa3);                              // 0x006faa68: lbu $v0, 0xa3($sp)
    a1 = a1 << 8;  // 64-bit                                    // 0x006faa6c: dsll $a1, $a1, 8
    a0 = a0 | a1;                                               // 0x006faa70: or $a0, $a0, $a1
    v1 = v1 | t1;                                               // 0x006faa74: or $v1, $v1, $t1
    a2 = a2 | t0;                                               // 0x006faa78: or $a2, $a2, $t0
    v0 = v0 | a3;                                               // 0x006faa7c: or $v0, $v0, $a3
    v0 = v0 | a0;                                               // 0x006faa80: or $v0, $v0, $a0
    v1 = v1 | a2;                                               // 0x006faa84: or $v1, $v1, $a2
    a0 = (int64_t)v0 << 0x20;                                   // 0x006faa88: dsll32 $a0, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006faa8c: dsra32 $a0, $a0, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x006faa90: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006faa94: dsra32 $v1, $v1, 0
    *(uint32_t*)((s5) + 4) = v1;                                // 0x006faa98: sw $v1, 4($s5)
    *(uint32_t*)(s5) = a0;                                      // 0x006faa9c: sw $a0, 0($s5)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006faaa0: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x6faac8;                           // 0x006faaa4: beqz $v0, 0x6faac8
    v0 = ~v1;                                                   // 0x006faaa8: not $v0, $v1
    v1 = ~a0;                                                   // 0x006faaac: not $v1, $a0
    v0 = v0 + 1;                                                // 0x006faab0: addiu $v0, $v0, 1
    *(uint32_t*)(s5) = v1;                                      // 0x006faab4: sw $v1, 0($s5)
    if (v0 != 0) goto label_0x6faac8;                           // 0x006faab8: bnez $v0, 0x6faac8
    *(uint32_t*)((s5) + 4) = v0;                                // 0x006faabc: sw $v0, 4($s5)
    v0 = v1 + 1;                                                // 0x006faac0: addiu $v0, $v1, 1
    *(uint32_t*)(s5) = v0;                                      // 0x006faac4: sw $v0, 0($s5)
label_0x6faac8:
    a3 = *(int32_t*)((sp) + 0xb0);                              // 0x006faac8: lw $a3, 0xb0($sp)
    v0 = 0x5f5 << 16;                                           // 0x006faacc: lui $v0, 0x5f5
    v0 = 0x05f5e100;  // v0 | 0xe100                            // 0x006faad0: ori $v0, $v0, 0xe100
    a0 = s1;                                                    // 0x006faad4: move $a0, $s1
    v0 = lo = (uint64_t)a3 * v0; hi = high32;                   // 0x006faad8: mult $v0, $a3, $v0
    func_006c41e8();  // 6c41e8                                 // 0x006faadc: jal 0x6c41e8
    *(uint32_t*)((s5) + 8) = v0;                                // 0x006faae0: sw $v0, 8($s5)
    func_006c41e8();  // 6c41e8                                 // 0x006faae4: jal 0x6c41e8
    a0 = s2;                                                    // 0x006faae8: move $a0, $s2
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x006faaec: lw $v0, 0xbc($sp)
    v1 = 0x3c;                                                  // 0x006faaf0: addiu $v1, $zero, 0x3c
    a3 = 0x3e8;                                                 // 0x006faaf4: addiu $a3, $zero, 0x3e8
    a0 = s7;                                                    // 0x006faaf8: move $a0, $s7
    t0 = v0 ^ 0x2b;                                             // 0x006faafc: xori $t0, $v0, 0x2b
    a1 = a0;                                                    // 0x006fab00: move $a1, $a0
    v0 = *(int32_t*)((sp) + 0xb8);                              // 0x006fab04: lw $v0, 0xb8($sp)
    lo = v0;                                                    // 0x006fab08: mtlo $v0
    v0 = *(int32_t*)((sp) + 0xb4);                              // 0x006fab0c: lw $v0, 0xb4($sp)
    a2 = hi:lo += v0 * v1;                                      // 0x006fab10: madd $a2, $v0, $v1
    a2 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006fab14: mult $a2, $a2, $v1
    v0 = -a2;                                                   // 0x006fab18: negu $v0, $a2
    if (t0 == 0) a2 = v0;                                       // 0x006fab1c: movz $a2, $v0, $t0
    a2 = lo = (uint64_t)a2 * a3; hi = high32;                   // 0x006fab20: mult $a2, $a2, $a3
    func_006fae98();  // 6fae98                                 // 0x006fab24: jal 0x6fae98
    a2 = a2;                                                    // 0x006fab28: move $a2, $a2
    goto label_0x6fabfc;                                        // 0x006fab2c: b 0x6fabfc
    v0 = s6;                                                    // 0x006fab30: move $v0, $s6
label_0x6fab34:
    if (s0 != v0) { s6 = 0x2724; goto label_0x6fabf8; }         // 0x006fab34: bnel $s0, $v0, 0x6fabf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fab38: addiu $s6, $zero, 0x2724
    v0 = ((unsigned)s3 < (unsigned)9) ? 1 : 0;                  // 0x006fab3c: sltiu $v0, $s3, 9
    if (v0 != 0) { *(uint32_t*)((s5) + 8) = 0; goto label_0x6fab50; }  // 0x006fab40: bnezl $v0, 0x6fab50
    /* (delay slot executed only when the branch above is taken) */  // 0x006fab44: sw $zero, 8($s5)
label_0x6fab48:
    goto label_0x6fabf8;                                        // 0x006fab48: b 0x6fabf8
    s6 = 0x2726;                                                // 0x006fab4c: addiu $s6, $zero, 0x2726
label_0x6fab50:
    v1 = s2 + s3;                                               // 0x006fab50: addu $v1, $s2, $s3
    *(uint32_t*)((s5) + 4) = 0;                                 // 0x006fab54: sw $zero, 4($s5)
    a0 = v1 + -2;                                               // 0x006fab58: addiu $a0, $v1, -2
    *(uint32_t*)((s7) + 8) = 0;                                 // 0x006fab5c: sw $zero, 8($s7)
    a2 = s7 + 0xd;                                              // 0x006fab60: addiu $a2, $s7, 0xd
    t1 = 0;                                                     // 0x006fab64: move $t1, $zero
    t0 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fab68: sltu $t0, $a0, $s2
    v0 = *(uint8_t*)((v1) + -1);                                // 0x006fab6c: lbu $v0, -1($v1)
    if (t0 != 0) goto label_0x6fabf8;                           // 0x006fab70: bnez $t0, 0x6fabf8
    *(uint8_t*)((s7) + 0xc) = v0;                               // 0x006fab74: sb $v0, 0xc($s7)
label_0x6fab78:
    t1 = t1 + 1;                                                // 0x006fab78: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fab7c: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6faba0;                           // 0x006fab80: beqz $v0, 0x6faba0
    /* nop */                                                   // 0x006fab84: nop 
    v0 = *(uint8_t*)(a0);                                       // 0x006fab88: lbu $v0, 0($a0)
    a0 = a0 + -1;                                               // 0x006fab8c: addiu $a0, $a0, -1
    *(uint8_t*)(a2) = v0;                                       // 0x006fab90: sb $v0, 0($a2)
    t0 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fab94: sltu $t0, $a0, $s2
    if (t0 == 0) goto label_0x6fab78;                           // 0x006fab98: beqz $t0, 0x6fab78
    a2 = a2 + 1;                                                // 0x006fab9c: addiu $a2, $a2, 1
label_0x6faba0:
    if (t0 != 0) goto label_0x6fabfc;                           // 0x006faba0: bnez $t0, 0x6fabfc
    v0 = s6;                                                    // 0x006faba4: move $v0, $s6
    v1 = *(uint8_t*)(a0);                                       // 0x006faba8: lbu $v1, 0($a0)
    a2 = s5;                                                    // 0x006fabac: move $a2, $s5
    a0 = a0 + -1;                                               // 0x006fabb0: addiu $a0, $a0, -1
    t1 = 0;                                                     // 0x006fabb4: move $t1, $zero
    *(uint8_t*)(a2) = v1;                                       // 0x006fabb8: sb $v1, 0($a2)
    v0 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fabbc: sltu $v0, $a0, $s2
    if (v0 != 0) goto label_0x6fabf8;                           // 0x006fabc0: bnez $v0, 0x6fabf8
    a2 = a2 + 1;                                                // 0x006fabc4: addiu $a2, $a2, 1
label_0x6fabc8:
    t1 = t1 + 1;                                                // 0x006fabc8: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fabcc: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6fabfc;                           // 0x006fabd0: beqz $v0, 0x6fabfc
    v0 = s6;                                                    // 0x006fabd4: move $v0, $s6
    v0 = *(uint8_t*)(a0);                                       // 0x006fabd8: lbu $v0, 0($a0)
    a0 = a0 + -1;                                               // 0x006fabdc: addiu $a0, $a0, -1
    *(uint8_t*)(a2) = v0;                                       // 0x006fabe0: sb $v0, 0($a2)
    v1 = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006fabe4: sltu $v1, $a0, $s2
    if (v1 == 0) goto label_0x6fabc8;                           // 0x006fabe8: beqz $v1, 0x6fabc8
    a2 = a2 + 1;                                                // 0x006fabec: addiu $a2, $a2, 1
    goto label_0x6fabfc;                                        // 0x006fabf0: b 0x6fabfc
    v0 = s6;                                                    // 0x006fabf4: move $v0, $s6
label_0x6fabf8:
    v0 = s6;                                                    // 0x006fabf8: move $v0, $s6
label_0x6fabfc:
    ra = *(int64_t*)((sp) + 0x170);                             // 0x006fabfc: ld $ra, 0x170($sp)
    fp = *(int64_t*)((sp) + 0x160);                             // 0x006fac00: ld $fp, 0x160($sp)
    s7 = *(int64_t*)((sp) + 0x150);                             // 0x006fac04: ld $s7, 0x150($sp)
    s6 = *(int64_t*)((sp) + 0x140);                             // 0x006fac08: ld $s6, 0x140($sp)
    s5 = *(int64_t*)((sp) + 0x130);                             // 0x006fac0c: ld $s5, 0x130($sp)
    s4 = *(int64_t*)((sp) + 0x120);                             // 0x006fac10: ld $s4, 0x120($sp)
    s3 = *(int64_t*)((sp) + 0x110);                             // 0x006fac14: ld $s3, 0x110($sp)
    s2 = *(int64_t*)((sp) + 0x100);                             // 0x006fac18: ld $s2, 0x100($sp)
    s1 = *(int64_t*)((sp) + 0xf0);                              // 0x006fac1c: ld $s1, 0xf0($sp)
    s0 = *(int64_t*)((sp) + 0xe0);                              // 0x006fac20: ld $s0, 0xe0($sp)
    return;                                                     // 0x006fac24: jr $ra
    sp = sp + 0x180;                                            // 0x006fac28: addiu $sp, $sp, 0x180
}