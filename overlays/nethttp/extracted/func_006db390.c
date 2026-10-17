void func_006db390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1c0;                                           // 0x006db390: addiu $sp, $sp, -0x1c0
    *(uint64_t*)((sp) + 0x160) = s4;                            // 0x006db394: sd $s4, 0x160($sp)
    *(uint64_t*)((sp) + 0x1a0) = fp;                            // 0x006db398: sd $fp, 0x1a0($sp)
    s4 = a0;                                                    // 0x006db39c: move $s4, $a0
    *(uint64_t*)((sp) + 0x190) = s7;                            // 0x006db3a0: sd $s7, 0x190($sp)
    fp = 0;                                                     // 0x006db3a4: move $fp, $zero
    *(uint64_t*)((sp) + 0x180) = s6;                            // 0x006db3a8: sd $s6, 0x180($sp)
    *(uint64_t*)((sp) + 0x170) = s5;                            // 0x006db3ac: sd $s5, 0x170($sp)
    *(uint64_t*)((sp) + 0x140) = s2;                            // 0x006db3b0: sd $s2, 0x140($sp)
    *(uint64_t*)((sp) + 0x1b0) = ra;                            // 0x006db3b4: sd $ra, 0x1b0($sp)
    *(uint64_t*)((sp) + 0x150) = s3;                            // 0x006db3b8: sd $s3, 0x150($sp)
    *(uint64_t*)((sp) + 0x130) = s1;                            // 0x006db3bc: sd $s1, 0x130($sp)
    *(uint64_t*)((sp) + 0x120) = s0;                            // 0x006db3c0: sd $s0, 0x120($sp)
    *(uint32_t*)((sp) + 0x108) = a1;                            // 0x006db3c4: sw $a1, 0x108($sp)
    *(uint32_t*)((sp) + 0x10c) = a2;                            // 0x006db3c8: sw $a2, 0x10c($sp)
    *(uint32_t*)((sp) + 0x110) = a3;                            // 0x006db3cc: sw $a3, 0x110($sp)
    *(uint32_t*)((sp) + 0x114) = t0;                            // 0x006db3d0: sw $t0, 0x114($sp)
    func_006ca3e0();  // 6ca3e0                                 // 0x006db3d4: jal 0x6ca3e0
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006db3d8: sw $zero, 0x100($sp)
    s6 = v0;                                                    // 0x006db3dc: move $s6, $v0
    func_006ca3e0();  // 6ca3e0                                 // 0x006db3e0: jal 0x6ca3e0
    *(uint32_t*)((sp) + 0x118) = 0;                             // 0x006db3e4: sw $zero, 0x118($sp)
    func_006ca3e0();  // 6ca3e0                                 // 0x006db3e8: jal 0x6ca3e0
    s5 = v0;                                                    // 0x006db3ec: move $s5, $v0
    func_006d2930();  // 6d2930                                 // 0x006db3f0: jal 0x6d2930
    s2 = v0;                                                    // 0x006db3f4: move $s2, $v0
    if (s6 == 0) goto label_0x6db418;                           // 0x006db3f8: beqz $s6, 0x6db418
    s7 = v0;                                                    // 0x006db3fc: move $s7, $v0
    if (s5 == 0) goto label_0x6db41c;                           // 0x006db400: beqz $s5, 0x6db41c
    a0 = 9;                                                     // 0x006db404: addiu $a0, $zero, 9
    if (s2 == 0) goto label_0x6db420;                           // 0x006db408: beqz $s2, 0x6db420
    a1 = 0x6d;                                                  // 0x006db40c: addiu $a1, $zero, 0x6d
    if (s7 != 0) { *(uint8_t*)((sp) + 0xfe) = 0; goto label_0x6db428; }  // 0x006db410: bnezl $s7, 0x6db428
    /* (delay slot executed only when the branch above is taken) */  // 0x006db414: sb $zero, 0xfe($sp)
label_0x6db418:
    a0 = 9;                                                     // 0x006db418: addiu $a0, $zero, 9
label_0x6db41c:
    a1 = 0x6d;                                                  // 0x006db41c: addiu $a1, $zero, 0x6d
label_0x6db420:
    goto label_0x6db814;                                        // 0x006db420: b 0x6db814
    a2 = 0x21;                                                  // 0x006db424: addiu $a2, $zero, 0x21
label_0x6db428:
    s3 = 0xa;                                                   // 0x006db428: addiu $s3, $zero, 0xa
    a0 = s4;                                                    // 0x006db42c: move $a0, $s4
label_0x6db430:
    a1 = sp;                                                    // 0x006db430: move $a1, $sp
    func_006c2d48();  // 6c2d48                                 // 0x006db434: jal 0x6c2d48
    a2 = 0xfe;                                                  // 0x006db438: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006db43c: move $s0, $v0
    if (s0 <= 0) goto label_0x6db8ac;                           // 0x006db440: blez $s0, 0x6db8ac
    v1 = sp + s0;                                               // 0x006db444: addu $v1, $sp, $s0
    v0 = *(int8_t*)(v1);                                        // 0x006db448: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006db44c: slti $v0, $v0, 0x21
    if (v0 == 0) goto label_0x6db480;                           // 0x006db450: beqz $v0, 0x6db480
    a1 = 0x71 << 16;                                            // 0x006db454: lui $a1, 0x71
    s0 = s0 + -1;                                               // 0x006db458: addiu $s0, $s0, -1
    /* nop */                                                   // 0x006db45c: nop 
label_0x6db460:
    if (s0 < 0) goto label_0x6db480;                            // 0x006db460: bltz $s0, 0x6db480
    v1 = sp + s0;                                               // 0x006db464: addu $v1, $sp, $s0
    v0 = *(int8_t*)(v1);                                        // 0x006db468: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006db46c: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6db460; }         // 0x006db470: bnezl $v0, 0x6db460
    /* (delay slot executed only when the branch above is taken) */  // 0x006db474: addiu $s0, $s0, -1
    goto label_0x6db484;                                        // 0x006db478: b 0x6db484
    s0 = s0 + 1;                                                // 0x006db47c: addiu $s0, $s0, 1
label_0x6db480:
    s0 = s0 + 1;                                                // 0x006db480: addiu $s0, $s0, 1
label_0x6db484:
    a1 = a1 + -0x3c50;                                          // 0x006db484: addiu $a1, $a1, -0x3c50
    v0 = sp + s0;                                               // 0x006db488: addu $v0, $sp, $s0
    v1 = s0 + sp;                                               // 0x006db48c: addu $v1, $s0, $sp
    *(uint8_t*)(v0) = s3;                                       // 0x006db490: sb $s3, 0($v0)
    a0 = sp;                                                    // 0x006db494: move $a0, $sp
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006db498: sb $zero, 1($v1)
    func_0010b0e8();  // 10b0e8                                 // 0x006db49c: jal 0x10b0e8
    a2 = 0xb;                                                   // 0x006db4a0: addiu $a2, $zero, 0xb
    if (v0 != 0) { a0 = s4; goto label_0x6db430; }              // 0x006db4a4: bnezl $v0, 0x6db430
    /* (delay slot executed only when the branch above is taken) */  // 0x006db4a8: move $a0, $s4
    s1 = sp + 0xb;                                              // 0x006db4ac: addiu $s1, $sp, 0xb
    func_0010ae00();  // 10ae00                                 // 0x006db4b0: jal 0x10ae00
    a0 = s1;                                                    // 0x006db4b4: move $a0, $s1
    s0 = v0;                                                    // 0x006db4b8: move $s0, $v0
    a2 = 6;                                                     // 0x006db4bc: addiu $a2, $zero, 6
    v0 = 0x71 << 16;                                            // 0x006db4c0: lui $v0, 0x71
    a0 = s0 + 5;                                                // 0x006db4c4: addiu $a0, $s0, 5
    a1 = 0x0070c3c0;  // v0 + -0x3c40                           // 0x006db4c8: addiu $a1, $v0, -0x3c40
    func_0010b0e8();  // 10b0e8                                 // 0x006db4cc: jal 0x10b0e8
    a0 = sp + a0;                                               // 0x006db4d0: addu $a0, $sp, $a0
    if (v0 != 0) goto label_0x6db430;                           // 0x006db4d4: bnez $v0, 0x6db430
    a0 = s4;                                                    // 0x006db4d8: move $a0, $s4
    a0 = s6;                                                    // 0x006db4dc: move $a0, $s6
    func_006ca490();  // 6ca490                                 // 0x006db4e0: jal 0x6ca490
    a1 = s0 + 9;                                                // 0x006db4e4: addiu $a1, $s0, 9
    if (v0 == 0) goto label_0x6db8bc;                           // 0x006db4e8: beqz $v0, 0x6db8bc
    a1 = s1;                                                    // 0x006db4ec: move $a1, $s1
    a0 = *(int32_t*)((s6) + 4);                                 // 0x006db4f0: lw $a0, 4($s6)
    func_0010b2a0();  // 10b2a0                                 // 0x006db4f4: jal 0x10b2a0
    a2 = s0 + -6;                                               // 0x006db4f8: addiu $a2, $s0, -6
    v1 = *(int32_t*)((s6) + 4);                                 // 0x006db4fc: lw $v1, 4($s6)
    v1 = s0 + v1;                                               // 0x006db500: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + -6) = 0;                                 // 0x006db504: sb $zero, -6($v1)
    s3 = 0;                                                     // 0x006db508: move $s3, $zero
    a0 = s5;                                                    // 0x006db50c: move $a0, $s5
    func_006ca490();  // 6ca490                                 // 0x006db510: jal 0x6ca490
    a1 = 0x100;                                                 // 0x006db514: addiu $a1, $zero, 0x100
    if (v0 != 0) { v0 = *(int32_t*)((s5) + 4); goto label_0x6db5d0; }  // 0x006db518: bnezl $v0, 0x6db5d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006db51c: lw $v0, 4($s5)
    a0 = 9;                                                     // 0x006db520: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db524: addiu $a1, $zero, 0x6d
    goto label_0x6db814;                                        // 0x006db528: b 0x6db814
    a2 = 0x21;                                                  // 0x006db52c: addiu $a2, $zero, 0x21
label_0x6db530:
    v1 = 1;                                                     // 0x006db530: addiu $v1, $zero, 1
    goto label_0x6db5f0;                                        // 0x006db534: b 0x6db5f0
    *(uint32_t*)((sp) + 0x118) = v1;                            // 0x006db538: sw $v1, 0x118($sp)
    /* nop */                                                   // 0x006db53c: nop 
label_0x6db540:
    if (s0 < 0) { s0 = s0 + 1; goto label_0x6db560; }           // 0x006db540: bltzl $s0, 0x6db560
    /* (delay slot executed only when the branch above is taken) */  // 0x006db544: addiu $s0, $s0, 1
    v1 = sp + s0;                                               // 0x006db548: addu $v1, $sp, $s0
label_0x6db54c:
    v0 = *(int8_t*)(v1);                                        // 0x006db54c: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006db550: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6db540; }         // 0x006db554: bnezl $v0, 0x6db540
    /* (delay slot executed only when the branch above is taken) */  // 0x006db558: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006db55c: addiu $s0, $s0, 1
label_0x6db560:
    v1 = 0xa;                                                   // 0x006db560: addiu $v1, $zero, 0xa
    v0 = sp + s0;                                               // 0x006db564: addu $v0, $sp, $s0
    *(uint8_t*)(v0) = v1;                                       // 0x006db568: sb $v1, 0($v0)
    s0 = s0 + 1;                                                // 0x006db56c: addiu $s0, $s0, 1
    v1 = sp + s0;                                               // 0x006db570: addu $v1, $sp, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x006db574: sb $zero, 0($v1)
    v1 = 0xa;                                                   // 0x006db578: addiu $v1, $zero, 0xa
    v0 = *(int8_t*)(sp);                                        // 0x006db57c: lb $v0, 0($sp)
    if (v0 == v1) goto label_0x6db5f0;                          // 0x006db580: beq $v0, $v1, 0x6db5f0
    s1 = s3 + s0;                                               // 0x006db584: addu $s1, $s3, $s0
    a0 = s5;                                                    // 0x006db588: move $a0, $s5
    func_006ca490();  // 6ca490                                 // 0x006db58c: jal 0x6ca490
    a1 = s1 + 9;                                                // 0x006db590: addiu $a1, $s1, 9
    if (v0 == 0) goto label_0x6db8bc;                           // 0x006db594: beqz $v0, 0x6db8bc
    v0 = 0x71 << 16;                                            // 0x006db598: lui $v0, 0x71
    a0 = sp;                                                    // 0x006db59c: move $a0, $sp
    a1 = 0x0070c3c8;  // v0 + -0x3c38                           // 0x006db5a0: addiu $a1, $v0, -0x3c38
    func_0010b0e8();  // 10b0e8                                 // 0x006db5a4: jal 0x10b0e8
    a2 = 9;                                                     // 0x006db5a8: addiu $a2, $zero, 9
    if (v0 == 0) goto label_0x6db530;                           // 0x006db5ac: beqz $v0, 0x6db530
    a2 = s0;                                                    // 0x006db5b0: move $a2, $s0
    a0 = *(int32_t*)((s5) + 4);                                 // 0x006db5b4: lw $a0, 4($s5)
    a1 = sp;                                                    // 0x006db5b8: move $a1, $sp
    func_0010b2a0();  // 10b2a0                                 // 0x006db5bc: jal 0x10b2a0
    a0 = a0 + s3;                                               // 0x006db5c0: addu $a0, $a0, $s3
    s3 = s1;                                                    // 0x006db5c4: move $s3, $s1
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006db5c8: lw $v0, 4($s5)
    v0 = v0 + s1;                                               // 0x006db5cc: addu $v0, $v0, $s1
label_0x6db5d0:
    *(uint8_t*)(v0) = 0;                                        // 0x006db5d0: sb $zero, 0($v0)
    a0 = s4;                                                    // 0x006db5d4: move $a0, $s4
    a1 = sp;                                                    // 0x006db5d8: move $a1, $sp
    func_006c2d48();  // 6c2d48                                 // 0x006db5dc: jal 0x6c2d48
    a2 = 0xfe;                                                  // 0x006db5e0: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006db5e4: move $s0, $v0
    if (s0 > 0) goto label_0x6db54c;                            // 0x006db5e8: bgtz $s0, 0x6db54c
    v1 = sp + s0;                                               // 0x006db5ec: addu $v1, $sp, $s0
label_0x6db5f0:
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006db5f0: sw $zero, 0x100($sp)
    a0 = s2;                                                    // 0x006db5f4: move $a0, $s2
    func_006ca490();  // 6ca490                                 // 0x006db5f8: jal 0x6ca490
    a1 = 0x400;                                                 // 0x006db5fc: addiu $a1, $zero, 0x400
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6db618; }  // 0x006db600: bnezl $v0, 0x6db618
    /* (delay slot executed only when the branch above is taken) */  // 0x006db604: lw $v0, 4($s2)
    a0 = 9;                                                     // 0x006db608: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db60c: addiu $a1, $zero, 0x6d
    goto label_0x6db814;                                        // 0x006db610: b 0x6db814
    a2 = 0x21;                                                  // 0x006db614: addiu $a2, $zero, 0x21
label_0x6db618:
    *(uint8_t*)(v0) = 0;                                        // 0x006db618: sb $zero, 0($v0)
    v1 = *(int32_t*)((sp) + 0x118);                             // 0x006db61c: lw $v1, 0x118($sp)
    if (v1 != 0) goto label_0x6db768;                           // 0x006db620: bnez $v1, 0x6db768
    v0 = s5;                                                    // 0x006db624: move $v0, $s5
    goto label_0x6db744;                                        // 0x006db628: b 0x6db744
    s1 = 0x71 << 16;                                            // 0x006db62c: lui $s1, 0x71
label_0x6db630:
    if (s0 < 0) { s0 = s0 + 1; goto label_0x6db650; }           // 0x006db630: bltzl $s0, 0x6db650
    /* (delay slot executed only when the branch above is taken) */  // 0x006db634: addiu $s0, $s0, 1
    v1 = sp + s0;                                               // 0x006db638: addu $v1, $sp, $s0
label_0x6db63c:
    v0 = *(int8_t*)(v1);                                        // 0x006db63c: lb $v0, 0($v1)
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006db640: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6db630; }         // 0x006db644: bnezl $v0, 0x6db630
    /* (delay slot executed only when the branch above is taken) */  // 0x006db648: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006db64c: addiu $s0, $s0, 1
label_0x6db650:
    a0 = 0xa;                                                   // 0x006db650: addiu $a0, $zero, 0xa
    v0 = sp + s0;                                               // 0x006db654: addu $v0, $sp, $s0
    a1 = 1;                                                     // 0x006db658: addiu $a1, $zero, 1
    *(uint8_t*)(v0) = a0;                                       // 0x006db65c: sb $a0, 0($v0)
    s0 = s0 + 1;                                                // 0x006db660: addiu $s0, $s0, 1
    v0 = s0 ^ 0x41;                                             // 0x006db664: xori $v0, $s0, 0x41
    v1 = sp + s0;                                               // 0x006db668: addu $v1, $sp, $s0
    if (v0 != 0) fp = a1;                                       // 0x006db66c: movn $fp, $a1, $v0
    *(uint8_t*)(v1) = 0;                                        // 0x006db670: sb $zero, 0($v1)
    a0 = sp;                                                    // 0x006db674: move $a0, $sp
    a1 = s1 + -0x3c38;                                          // 0x006db678: addiu $a1, $s1, -0x3c38
    func_0010b0e8();  // 10b0e8                                 // 0x006db67c: jal 0x10b0e8
    a2 = 9;                                                     // 0x006db680: addiu $a2, $zero, 9
    if (v0 == 0) goto label_0x6db778;                           // 0x006db684: beqz $v0, 0x6db778
    v0 = (s0 < 0x42) ? 1 : 0;                                   // 0x006db688: slti $v0, $s0, 0x42
    if (v0 == 0) goto label_0x6db778;                           // 0x006db68c: beqz $v0, 0x6db778
    a1 = *(int32_t*)((sp) + 0x100);                             // 0x006db690: lw $a1, 0x100($sp)
    a0 = s2;                                                    // 0x006db694: move $a0, $s2
    a1 = s0 + a1;                                               // 0x006db698: addu $a1, $s0, $a1
    func_006ca490();  // 6ca490                                 // 0x006db69c: jal 0x6ca490
    a1 = a1 + 9;                                                // 0x006db6a0: addiu $a1, $a1, 9
    if (v0 == 0) goto label_0x6db8bc;                           // 0x006db6a4: beqz $v0, 0x6db8bc
    a1 = sp;                                                    // 0x006db6a8: move $a1, $sp
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006db6ac: lw $v0, 4($s2)
    a0 = *(int32_t*)((sp) + 0x100);                             // 0x006db6b0: lw $a0, 0x100($sp)
    a2 = s0;                                                    // 0x006db6b4: move $a2, $s0
    func_0010b2a0();  // 10b2a0                                 // 0x006db6b8: jal 0x10b2a0
    a0 = v0 + a0;                                               // 0x006db6bc: addu $a0, $v0, $a0
    v1 = *(int32_t*)((sp) + 0x100);                             // 0x006db6c0: lw $v1, 0x100($sp)
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006db6c4: lw $a0, 4($s2)
    v1 = v1 + s0;                                               // 0x006db6c8: addu $v1, $v1, $s0
    a0 = a0 + v1;                                               // 0x006db6cc: addu $a0, $a0, $v1
    *(uint8_t*)(a0) = 0;                                        // 0x006db6d0: sb $zero, 0($a0)
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006db6d4: lw $v0, 0x100($sp)
    v0 = v0 + s0;                                               // 0x006db6d8: addu $v0, $v0, $s0
    if (fp == 0) goto label_0x6db744;                           // 0x006db6dc: beqz $fp, 0x6db744
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x006db6e0: sw $v0, 0x100($sp)
    a0 = s4;                                                    // 0x006db6e4: move $a0, $s4
    *(uint8_t*)(sp) = 0;                                        // 0x006db6e8: sb $zero, 0($sp)
    a1 = sp;                                                    // 0x006db6ec: move $a1, $sp
    func_006c2d48();  // 6c2d48                                 // 0x006db6f0: jal 0x6c2d48
    a2 = 0xfe;                                                  // 0x006db6f4: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006db6f8: move $s0, $v0
    if (s0 <= 0) goto label_0x6db778;                           // 0x006db6fc: blez $s0, 0x6db778
    v1 = sp + s0;                                               // 0x006db700: addu $v1, $sp, $s0
    goto label_0x6db71c;                                        // 0x006db704: b 0x6db71c
    v0 = *(int8_t*)(v1);                                        // 0x006db708: lb $v0, 0($v1)
    /* nop */                                                   // 0x006db70c: nop 
label_0x6db710:
    if (s0 < 0) goto label_0x6db728;                            // 0x006db710: bltz $s0, 0x6db728
    v1 = sp + s0;                                               // 0x006db714: addu $v1, $sp, $s0
    v0 = *(int8_t*)(v1);                                        // 0x006db718: lb $v0, 0($v1)
label_0x6db71c:
    v0 = (v0 < 0x21) ? 1 : 0;                                   // 0x006db71c: slti $v0, $v0, 0x21
    if (v0 != 0) { s0 = s0 + -1; goto label_0x6db710; }         // 0x006db720: bnezl $v0, 0x6db710
    /* (delay slot executed only when the branch above is taken) */  // 0x006db724: addiu $s0, $s0, -1
label_0x6db728:
    s0 = s0 + 1;                                                // 0x006db728: addiu $s0, $s0, 1
    v0 = 0xa;                                                   // 0x006db72c: addiu $v0, $zero, 0xa
    v1 = sp + s0;                                               // 0x006db730: addu $v1, $sp, $s0
    a0 = s0 + sp;                                               // 0x006db734: addu $a0, $s0, $sp
    *(uint8_t*)(v1) = v0;                                       // 0x006db738: sb $v0, 0($v1)
    goto label_0x6db778;                                        // 0x006db73c: b 0x6db778
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006db740: sb $zero, 1($a0)
label_0x6db744:
    a0 = s4;                                                    // 0x006db744: move $a0, $s4
    a1 = sp;                                                    // 0x006db748: move $a1, $sp
    func_006c2d48();  // 6c2d48                                 // 0x006db74c: jal 0x6c2d48
    a2 = 0xfe;                                                  // 0x006db750: addiu $a2, $zero, 0xfe
    s0 = v0;                                                    // 0x006db754: move $s0, $v0
    if (s0 > 0) goto label_0x6db63c;                            // 0x006db758: bgtz $s0, 0x6db63c
    v1 = sp + s0;                                               // 0x006db75c: addu $v1, $sp, $s0
    goto label_0x6db778;                                        // 0x006db760: b 0x6db778
    /* nop */                                                   // 0x006db764: nop 
label_0x6db768:
    *(uint32_t*)((sp) + 0x100) = s3;                            // 0x006db768: sw $s3, 0x100($sp)
    s5 = s2;                                                    // 0x006db76c: move $s5, $s2
    s1 = 0x71 << 16;                                            // 0x006db770: lui $s1, 0x71
    s2 = v0;                                                    // 0x006db774: move $s2, $v0
label_0x6db778:
    func_0010ae00();  // 10ae00                                 // 0x006db778: jal 0x10ae00
    a0 = *(int32_t*)((s6) + 4);                                 // 0x006db77c: lw $a0, 4($s6)
    s0 = v0;                                                    // 0x006db780: move $s0, $v0
    a1 = s1 + -0x3c38;                                          // 0x006db784: addiu $a1, $s1, -0x3c38
    a0 = sp;                                                    // 0x006db788: move $a0, $sp
    func_0010b0e8();  // 10b0e8                                 // 0x006db78c: jal 0x10b0e8
    a2 = 9;                                                     // 0x006db790: addiu $a2, $zero, 9
    if (v0 != 0) goto label_0x6db7d4;                           // 0x006db794: bnez $v0, 0x6db7d4
    a0 = 9;                                                     // 0x006db798: addiu $a0, $zero, 9
    a0 = *(int32_t*)((s6) + 4);                                 // 0x006db79c: lw $a0, 4($s6)
    a1 = sp | 9;                                                // 0x006db7a0: ori $a1, $sp, 9
    func_0010b0e8();  // 10b0e8                                 // 0x006db7a4: jal 0x10b0e8
    a2 = s0;                                                    // 0x006db7a8: move $a2, $s0
    if (v0 != 0) goto label_0x6db7d4;                           // 0x006db7ac: bnez $v0, 0x6db7d4
    a0 = 9;                                                     // 0x006db7b0: addiu $a0, $zero, 9
    a0 = s0 + 9;                                                // 0x006db7b4: addiu $a0, $s0, 9
    v0 = 0x71 << 16;                                            // 0x006db7b8: lui $v0, 0x71
    a1 = 0x0070c3c0;  // v0 + -0x3c40                           // 0x006db7bc: addiu $a1, $v0, -0x3c40
    a0 = sp + a0;                                               // 0x006db7c0: addu $a0, $sp, $a0
    func_0010b0e8();  // 10b0e8                                 // 0x006db7c4: jal 0x10b0e8
    a2 = 6;                                                     // 0x006db7c8: addiu $a2, $zero, 6
    if (v0 == 0) goto label_0x6db7e0;                           // 0x006db7cc: beqz $v0, 0x6db7e0
    a0 = 9;                                                     // 0x006db7d0: addiu $a0, $zero, 9
label_0x6db7d4:
    a1 = 0x6d;                                                  // 0x006db7d4: addiu $a1, $zero, 0x6d
    goto label_0x6db814;                                        // 0x006db7d8: b 0x6db814
    a2 = 0x66;                                                  // 0x006db7dc: addiu $a2, $zero, 0x66
label_0x6db7e0:
    func_006d2d00();  // 6d2d00                                 // 0x006db7e0: jal 0x6d2d00
    a0 = s7;                                                    // 0x006db7e4: move $a0, $s7
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006db7e8: lw $a1, 4($s2)
    a0 = s7;                                                    // 0x006db7ec: move $a0, $s7
    t0 = *(int32_t*)((sp) + 0x100);                             // 0x006db7f0: lw $t0, 0x100($sp)
    a2 = sp + 0x100;                                            // 0x006db7f4: addiu $a2, $sp, 0x100
    func_006d2d18();  // 6d2d18                                 // 0x006db7f8: jal 0x6d2d18
    a3 = a1;                                                    // 0x006db7fc: move $a3, $a1
    if (v0 >= 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6db828; }  // 0x006db800: bgezl $v0, 0x6db828
    /* (delay slot executed only when the branch above is taken) */  // 0x006db804: lw $v0, 4($s2)
    a0 = 9;                                                     // 0x006db808: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db80c: addiu $a1, $zero, 0x6d
    a2 = 0x64;                                                  // 0x006db810: addiu $a2, $zero, 0x64
label_0x6db814:
    a3 = 0;                                                     // 0x006db814: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006db818: jal 0x6d3230
    t0 = 0;                                                     // 0x006db81c: move $t0, $zero
    goto label_0x6db8f4;                                        // 0x006db820: b 0x6db8f4
    /* nop */                                                   // 0x006db824: nop 
label_0x6db828:
    a0 = s7;                                                    // 0x006db828: move $a0, $s7
    a1 = *(int32_t*)((sp) + 0x100);                             // 0x006db82c: lw $a1, 0x100($sp)
    a2 = sp + 0x104;                                            // 0x006db830: addiu $a2, $sp, 0x104
    func_006d30c8();  // 6d30c8                                 // 0x006db834: jal 0x6d30c8
    a1 = v0 + a1;                                               // 0x006db838: addu $a1, $v0, $a1
    if (v0 < 0) goto label_0x6db8dc;                            // 0x006db83c: bltz $v0, 0x6db8dc
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006db840: lw $v0, 0x100($sp)
    v1 = *(int32_t*)((sp) + 0x104);                             // 0x006db844: lw $v1, 0x104($sp)
    v0 = v0 + v1;                                               // 0x006db848: addu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6db8f4;                           // 0x006db84c: beqz $v0, 0x6db8f4
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x006db850: sw $v0, 0x100($sp)
    a1 = v0;                                                    // 0x006db854: move $a1, $v0
    v1 = *(int32_t*)((s6) + 4);                                 // 0x006db858: lw $v1, 4($s6)
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x006db85c: lw $v0, 0x108($sp)
    a0 = s6;                                                    // 0x006db860: move $a0, $s6
    *(uint32_t*)(v0) = v1;                                      // 0x006db864: sw $v1, 0($v0)
    v1 = *(int32_t*)((sp) + 0x10c);                             // 0x006db868: lw $v1, 0x10c($sp)
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006db86c: lw $v0, 4($s5)
    *(uint32_t*)(v1) = v0;                                      // 0x006db870: sw $v0, 0($v1)
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x006db874: lw $v0, 0x110($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006db878: lw $v1, 4($s2)
    *(uint32_t*)(v0) = v1;                                      // 0x006db87c: sw $v1, 0($v0)
    v1 = *(int32_t*)((sp) + 0x114);                             // 0x006db880: lw $v1, 0x114($sp)
    func_006defa8();  // 6defa8                                 // 0x006db884: jal 0x6defa8
    *(uint64_t*)(v1) = a1;                                      // 0x006db888: sd $a1, 0($v1)
    func_006defa8();  // 6defa8                                 // 0x006db88c: jal 0x6defa8
    a0 = s5;                                                    // 0x006db890: move $a0, $s5
    func_006defa8();  // 6defa8                                 // 0x006db894: jal 0x6defa8
    a0 = s2;                                                    // 0x006db898: move $a0, $s2
    func_006d2990();  // 6d2990                                 // 0x006db89c: jal 0x6d2990
    a0 = s7;                                                    // 0x006db8a0: move $a0, $s7
    goto label_0x6db930;                                        // 0x006db8a4: b 0x6db930
    v0 = 1;                                                     // 0x006db8a8: addiu $v0, $zero, 1
label_0x6db8ac:
    a0 = 9;                                                     // 0x006db8ac: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db8b0: addiu $a1, $zero, 0x6d
    goto label_0x6db8c8;                                        // 0x006db8b4: b 0x6db8c8
    a2 = 0x6c;                                                  // 0x006db8b8: addiu $a2, $zero, 0x6c
label_0x6db8bc:
    a0 = 9;                                                     // 0x006db8bc: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db8c0: addiu $a1, $zero, 0x6d
    a2 = 0x21;                                                  // 0x006db8c4: addiu $a2, $zero, 0x21
label_0x6db8c8:
    a3 = 0;                                                     // 0x006db8c8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006db8cc: jal 0x6d3230
    t0 = 0;                                                     // 0x006db8d0: move $t0, $zero
    goto label_0x6db8f4;                                        // 0x006db8d4: b 0x6db8f4
    /* nop */                                                   // 0x006db8d8: nop 
label_0x6db8dc:
    a0 = 9;                                                     // 0x006db8dc: addiu $a0, $zero, 9
    a1 = 0x6d;                                                  // 0x006db8e0: addiu $a1, $zero, 0x6d
    a2 = 0x64;                                                  // 0x006db8e4: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006db8e8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006db8ec: jal 0x6d3230
    t0 = 0;                                                     // 0x006db8f0: move $t0, $zero
label_0x6db8f4:
    if (s7 == 0) goto label_0x6db904;                           // 0x006db8f4: beqz $s7, 0x6db904
    /* nop */                                                   // 0x006db8f8: nop 
    func_006d2990();  // 6d2990                                 // 0x006db8fc: jal 0x6d2990
    a0 = s7;                                                    // 0x006db900: move $a0, $s7
label_0x6db904:
    if (s6 == 0) goto label_0x6db91c;                           // 0x006db904: beqz $s6, 0x6db91c
    /* nop */                                                   // 0x006db908: nop 
    func_006ca438();  // 6ca438                                 // 0x006db90c: jal 0x6ca438
    a0 = s6;                                                    // 0x006db910: move $a0, $s6
    func_006ca438();  // 6ca438                                 // 0x006db914: jal 0x6ca438
    a0 = s5;                                                    // 0x006db918: move $a0, $s5
label_0x6db91c:
    if (s2 == 0) goto label_0x6db930;                           // 0x006db91c: beqz $s2, 0x6db930
    v0 = 0;                                                     // 0x006db920: move $v0, $zero
    func_006ca438();  // 6ca438                                 // 0x006db924: jal 0x6ca438
    a0 = s2;                                                    // 0x006db928: move $a0, $s2
    v0 = 0;                                                     // 0x006db92c: move $v0, $zero
label_0x6db930:
    ra = *(int64_t*)((sp) + 0x1b0);                             // 0x006db930: ld $ra, 0x1b0($sp)
    fp = *(int64_t*)((sp) + 0x1a0);                             // 0x006db934: ld $fp, 0x1a0($sp)
    s7 = *(int64_t*)((sp) + 0x190);                             // 0x006db938: ld $s7, 0x190($sp)
    s6 = *(int64_t*)((sp) + 0x180);                             // 0x006db93c: ld $s6, 0x180($sp)
    s5 = *(int64_t*)((sp) + 0x170);                             // 0x006db940: ld $s5, 0x170($sp)
    s4 = *(int64_t*)((sp) + 0x160);                             // 0x006db944: ld $s4, 0x160($sp)
    s3 = *(int64_t*)((sp) + 0x150);                             // 0x006db948: ld $s3, 0x150($sp)
    s2 = *(int64_t*)((sp) + 0x140);                             // 0x006db94c: ld $s2, 0x140($sp)
    s1 = *(int64_t*)((sp) + 0x130);                             // 0x006db950: ld $s1, 0x130($sp)
    s0 = *(int64_t*)((sp) + 0x120);                             // 0x006db954: ld $s0, 0x120($sp)
    return;                                                     // 0x006db958: jr $ra
    sp = sp + 0x1c0;                                            // 0x006db95c: addiu $sp, $sp, 0x1c0
}