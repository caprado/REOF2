void func_0070a438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070a438: addiu $sp, $sp, -0x60
    v0 = -1;                                                    // 0x0070a43c: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0070a440: sd $s7, 0x48($sp)
    s7 = a3;                                                    // 0x0070a444: move $s7, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070a448: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0070a44c: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070a450: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x0070a454: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070a458: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x0070a45c: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070a460: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070a464: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070a468: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070a46c: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0070a470: sd $fp, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0070a474: sd $ra, 0x58($sp)
    *(uint32_t*)(s7) = 0;                                       // 0x0070a478: sw $zero, 0($s7)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x0070a47c: sw $v0, 0xc($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x0070a480: lw $v1, 4($s2)
    *(uint32_t*)(sp) = 0;                                       // 0x0070a484: sw $zero, 0($sp)
    goto label_0x70a768;                                        // 0x0070a488: b 0x70a768
    *(uint32_t*)((sp) + 8) = v1;                                // 0x0070a48c: sw $v1, 8($sp)
label_0x70a490:
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x0070a490: lw $v0, 0xc($s3)
    v0 = v0 << 2;                                               // 0x0070a494: sll $v0, $v0, 2
    v0 = v0 + s6;                                               // 0x0070a498: addu $v0, $v0, $s6
    v0 = *(int32_t*)(v0);                                       // 0x0070a49c: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x70a4d8;                           // 0x0070a4a0: beqz $v0, 0x70a4d8
    a0 = s2;                                                    // 0x0070a4a4: move $a0, $s2
    t0 = *(int32_t*)((v0) + 4);                                 // 0x0070a4a8: lw $t0, 4($v0)
    a3 = *(int32_t*)(v0);                                       // 0x0070a4ac: lw $a3, 0($v0)
    a1 = 0x100;                                                 // 0x0070a4b0: addiu $a1, $zero, 0x100
    a2 = 0;                                                     // 0x0070a4b4: move $a2, $zero
label_0x70a4b8:
    func_00705a98();  // 705a98                                 // 0x0070a4b8: jal 0x705a98
    /* nop */                                                   // 0x0070a4bc: nop 
    s1 = v0;                                                    // 0x0070a4c0: move $s1, $v0
    if (s1 == 0) goto label_0x70a820;                           // 0x0070a4c4: beqz $s1, 0x70a820
    a2 = *(int32_t*)(sp);                                       // 0x0070a4c8: lw $a2, 0($sp)
    goto label_0x70a8e4;                                        // 0x0070a4cc: b 0x70a8e4
    a0 = s1;                                                    // 0x0070a4d0: move $a0, $s1
    /* nop */                                                   // 0x0070a4d4: nop 
label_0x70a4d8:
    v0 = s5 & 0x20;                                             // 0x0070a4d8: andi $v0, $s5, 0x20
label_0x70a4dc:
    if (v0 != 0) goto label_0x70a508;                           // 0x0070a4dc: bnez $v0, 0x70a508
    v0 = s5 & 0xc0;                                             // 0x0070a4e0: andi $v0, $s5, 0xc0
    v0 = *(int32_t*)(s3);                                       // 0x0070a4e4: lw $v0, 0($s3)
    v0 = v0 & 0x200;                                            // 0x0070a4e8: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x70a904;                           // 0x0070a4ec: bnez $v0, 0x70a904
    v0 = 0;                                                     // 0x0070a4f0: move $v0, $zero
    a2 = *(int32_t*)(sp);                                       // 0x0070a4f4: lw $a2, 0($sp)
    a1 = s3;                                                    // 0x0070a4f8: move $a1, $s3
    t0 = s7;                                                    // 0x0070a4fc: move $t0, $s7
    goto label_0x70a8ec;                                        // 0x0070a500: b 0x70a8ec
    a0 = 0x809;                                                 // 0x0070a504: addiu $a0, $zero, 0x809
label_0x70a508:
    if (v0 == 0) goto label_0x70a570;                           // 0x0070a508: beqz $v0, 0x70a570
    v0 = s5 & 0x1000;                                           // 0x0070a50c: andi $v0, $s5, 0x1000
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0x14); goto label_0x70a574; }  // 0x0070a510: bnezl $v0, 0x70a574
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a514: lw $v0, 0x14($s3)
    a1 = s5 & 0x1ff;                                            // 0x0070a518: andi $a1, $s5, 0x1ff
    a0 = s2;                                                    // 0x0070a51c: move $a0, $s2
    func_0070ab10();  // 70ab10                                 // 0x0070a520: jal 0x70ab10
    a2 = s3;                                                    // 0x0070a524: move $a2, $s3
    s1 = v0;                                                    // 0x0070a528: move $s1, $v0
    if (s1 != 0) goto label_0x70a8e0;                           // 0x0070a52c: bnez $s1, 0x70a8e0
    a2 = *(int32_t*)(sp);                                       // 0x0070a530: lw $a2, 0($sp)
    a2 = s6;                                                    // 0x0070a534: move $a2, $s6
    a0 = s2;                                                    // 0x0070a538: move $a0, $s2
    a1 = s3 + 0x14;                                             // 0x0070a53c: addiu $a1, $s3, 0x14
    func_0070a438();  // 70a438                                 // 0x0070a540: jal 0x70a438
    a3 = sp;                                                    // 0x0070a544: move $a3, $sp
    s1 = v0;                                                    // 0x0070a548: move $s1, $v0
    if (s1 != 0) { a2 = *(int32_t*)(sp); goto label_0x70a8e0; } // 0x0070a54c: bnezl $s1, 0x70a8e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a550: lw $a2, 0($sp)
    a0 = s2;                                                    // 0x0070a554: move $a0, $s2
    a1 = 0x103;                                                 // 0x0070a558: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x0070a55c: move $a2, $zero
    a3 = 0;                                                     // 0x0070a560: move $a3, $zero
    goto label_0x70a4b8;                                        // 0x0070a564: b 0x70a4b8
    t0 = 0;                                                     // 0x0070a568: move $t0, $zero
    /* nop */                                                   // 0x0070a56c: nop 
label_0x70a570:
    v0 = *(int32_t*)((s3) + 0x14);                              // 0x0070a570: lw $v0, 0x14($s3)
label_0x70a574:
    s0 = 0x103;                                                 // 0x0070a574: addiu $s0, $zero, 0x103
    if (v0 != s0) goto label_0x70a5a8;                          // 0x0070a578: bne $v0, $s0, 0x70a5a8
    v0 = s5 & 0x400;                                            // 0x0070a57c: andi $v0, $s5, 0x400
    v0 = *(int32_t*)(s3);                                       // 0x0070a580: lw $v0, 0($s3)
    v0 = v0 & 0x200;                                            // 0x0070a584: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x70a904;                           // 0x0070a588: bnez $v0, 0x70a904
    v0 = 0;                                                     // 0x0070a58c: move $v0, $zero
    a2 = *(int32_t*)(sp);                                       // 0x0070a590: lw $a2, 0($sp)
    a1 = s3;                                                    // 0x0070a594: move $a1, $s3
    t0 = s7;                                                    // 0x0070a598: move $t0, $s7
    goto label_0x70a8ec;                                        // 0x0070a59c: b 0x70a8ec
    a0 = 0x809;                                                 // 0x0070a5a0: addiu $a0, $zero, 0x809
    /* nop */                                                   // 0x0070a5a4: nop 
label_0x70a5a8:
    if (v0 == 0) goto label_0x70a690;                           // 0x0070a5a8: beqz $v0, 0x70a690
    v0 = s5 + -0x30;                                            // 0x0070a5ac: addiu $v0, $s5, -0x30
    v0 = *(int32_t*)((s3) + 8);                                 // 0x0070a5b0: lw $v0, 8($s3)
    if (v0 == 0) goto label_0x70a888;                           // 0x0070a5b4: beqz $v0, 0x70a888
    s4 = s5 & 0x1ff;                                            // 0x0070a5b8: andi $s4, $s5, 0x1ff
    a0 = s2;                                                    // 0x0070a5bc: move $a0, $s2
    a1 = s4;                                                    // 0x0070a5c0: move $a1, $s4
    func_0070ab10();  // 70ab10                                 // 0x0070a5c4: jal 0x70ab10
    a2 = s3;                                                    // 0x0070a5c8: move $a2, $s3
    s1 = v0;                                                    // 0x0070a5cc: move $s1, $v0
    if (s1 != 0) goto label_0x70a8e0;                           // 0x0070a5d0: bnez $s1, 0x70a8e0
    a2 = *(int32_t*)(sp);                                       // 0x0070a5d4: lw $a2, 0($sp)
    fp = s3 + 0x14;                                             // 0x0070a5d8: addiu $fp, $s3, 0x14
    a0 = s2;                                                    // 0x0070a5dc: move $a0, $s2
label_0x70a5e0:
    a1 = fp;                                                    // 0x0070a5e0: move $a1, $fp
    a2 = s6;                                                    // 0x0070a5e4: move $a2, $s6
    func_0070a438();  // 70a438                                 // 0x0070a5e8: jal 0x70a438
    a3 = sp;                                                    // 0x0070a5ec: move $a3, $sp
    a0 = s2;                                                    // 0x0070a5f0: move $a0, $s2
    s1 = v0;                                                    // 0x0070a5f4: move $s1, $v0
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x0070a5f8: lw $v0, 0xc($sp)
    a1 = s4;                                                    // 0x0070a5fc: move $a1, $s4
    a2 = 0;                                                     // 0x0070a600: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0070a604: addiu $v0, $v0, 1
    if (s1 != 0) goto label_0x70a8ac;                           // 0x0070a608: bnez $s1, 0x70a8ac
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x0070a60c: sw $v0, 0xc($sp)
    v1 = *(int32_t*)((s3) + 0xc);                               // 0x0070a610: lw $v1, 0xc($s3)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x0070a614: lw $v0, 8($s3)
    v1 = v1 << 2;                                               // 0x0070a618: sll $v1, $v1, 2
    s0 = *(int32_t*)((s2) + 4);                                 // 0x0070a61c: lw $s0, 4($s2)
    v1 = v1 + s6;                                               // 0x0070a620: addu $v1, $v1, $s6
    /* call function at address in v0 */                        // 0x0070a624: jalr $v0
    a3 = *(int32_t*)(v1);                                       // 0x0070a628: lw $a3, 0($v1)
    s1 = v0;                                                    // 0x0070a62c: move $s1, $v0
    if (s1 != 0) { v0 = *(int32_t*)((s2) + 0x18); goto label_0x70a8a0; }  // 0x0070a630: bnezl $s1, 0x70a8a0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a634: lw $v0, 0x18($s2)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0070a638: lw $v0, 4($s2)
    v1 = v0 << 2;                                               // 0x0070a63c: sll $v1, $v0, 2
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0070a640: sltu $v0, $s0, $v0
    if (v0 == 0) goto label_0x70a5e0;                           // 0x0070a644: beqz $v0, 0x70a5e0
    a0 = s2;                                                    // 0x0070a648: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0070a64c: lw $v0, 0xc($s2)
    v0 = v0 + v1;                                               // 0x0070a650: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + -4);                                // 0x0070a654: lw $a0, -4($v0)
    v0 = 0x103;                                                 // 0x0070a658: addiu $v0, $zero, 0x103
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0070a65c: lw $v1, 8($a0)
    if (v1 != v0) { a0 = s2; goto label_0x70a5e0; }             // 0x0070a660: bnel $v1, $v0, 0x70a5e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a664: move $a0, $s2
    v0 = 0x431;                                                 // 0x0070a668: addiu $v0, $zero, 0x431
    if (s5 == v0) goto label_0x70a680;                          // 0x0070a66c: beq $s5, $v0, 0x70a680
    v1 = s5 & 0x3020;                                           // 0x0070a670: andi $v1, $s5, 0x3020
    v0 = 0x3020;                                                // 0x0070a674: addiu $v0, $zero, 0x3020
    if (v1 != v0) { v0 = 0; goto label_0x70a688; }              // 0x0070a678: bnel $v1, $v0, 0x70a688
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a67c: move $v0, $zero
label_0x70a680:
    v0 = 0x74 << 16;                                            // 0x0070a680: lui $v0, 0x74
    v0 = 0x00745699;  // v0 + 0x5699                            // 0x0070a684: addiu $v0, $v0, 0x5699
label_0x70a688:
    goto label_0x70a820;                                        // 0x0070a688: b 0x70a820
    *(uint32_t*)(a0) = v0;                                      // 0x0070a68c: sw $v0, 0($a0)
label_0x70a690:
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0070a690: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x70a6a8;                           // 0x0070a694: bnez $v0, 0x70a6a8
    a0 = s2;                                                    // 0x0070a698: move $a0, $s2
    v0 = s5 & 0x1000;                                           // 0x0070a69c: andi $v0, $s5, 0x1000
    if (v0 == 0) goto label_0x70a824;                           // 0x0070a6a0: beqz $v0, 0x70a824
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070a6a4: lw $v0, 8($sp)
label_0x70a6a8:
    a1 = s5 & 0x1ff;                                            // 0x0070a6a8: andi $a1, $s5, 0x1ff
    func_0070ab10();  // 70ab10                                 // 0x0070a6ac: jal 0x70ab10
    a2 = s3;                                                    // 0x0070a6b0: move $a2, $s3
    s1 = v0;                                                    // 0x0070a6b4: move $s1, $v0
    if (s1 != 0) { a2 = *(int32_t*)(sp); goto label_0x70a8e0; } // 0x0070a6b8: bnezl $s1, 0x70a8e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a6bc: lw $a2, 0($sp)
    v0 = *(int32_t*)((s3) + 0x14);                              // 0x0070a6c0: lw $v0, 0x14($s3)
    if (v0 == s0) goto label_0x70a734;                          // 0x0070a6c4: beq $v0, $s0, 0x70a734
    s4 = 1;                                                     // 0x0070a6c8: addiu $s4, $zero, 1
    s0 = 4;                                                     // 0x0070a6cc: addiu $s0, $zero, 4
    fp = 0x103;                                                 // 0x0070a6d0: addiu $fp, $zero, 0x103
    s0 = s0 + s4;                                               // 0x0070a6d4: addu $s0, $s0, $s4
label_0x70a6d8:
    a0 = s2;                                                    // 0x0070a6d8: move $a0, $s2
    s0 = s0 << 2;                                               // 0x0070a6dc: sll $s0, $s0, 2
    a2 = s6;                                                    // 0x0070a6e0: move $a2, $s6
    s0 = s3 + s0;                                               // 0x0070a6e4: addu $s0, $s3, $s0
    a3 = sp;                                                    // 0x0070a6e8: move $a3, $sp
    func_0070a438();  // 70a438                                 // 0x0070a6ec: jal 0x70a438
    a1 = s0;                                                    // 0x0070a6f0: move $a1, $s0
    a1 = s0;                                                    // 0x0070a6f4: move $a1, $s0
    s1 = v0;                                                    // 0x0070a6f8: move $s1, $v0
    if (s1 != 0) goto label_0x70a8dc;                           // 0x0070a6fc: bnez $s1, 0x70a8dc
    a0 = sp + 4;                                                // 0x0070a700: addiu $a0, $sp, 4
    func_00705d70();  // 705d70                                 // 0x0070a704: jal 0x705d70
    /* nop */                                                   // 0x0070a708: nop 
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0070a70c: lw $v0, 4($sp)
    s4 = s4 + v0;                                               // 0x0070a710: addu $s4, $s4, $v0
    v1 = s4 << 2;                                               // 0x0070a714: sll $v1, $s4, 2
    s0 = v1;                                                    // 0x0070a718: move $s0, $v1
    v0 = s0 + s4;                                               // 0x0070a71c: addu $v0, $s0, $s4
    v0 = v0 << 2;                                               // 0x0070a720: sll $v0, $v0, 2
    v0 = v0 + s3;                                               // 0x0070a724: addu $v0, $v0, $s3
    v1 = *(int32_t*)(v0);                                       // 0x0070a728: lw $v1, 0($v0)
    if (v1 != fp) { s0 = s0 + s4; goto label_0x70a6d8; }        // 0x0070a72c: bnel $v1, $fp, 0x70a6d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a730: addu $s0, $s0, $s4
label_0x70a734:
    v0 = 0x31;                                                  // 0x0070a734: addiu $v0, $zero, 0x31
    if (s5 == v0) goto label_0x70a74c;                          // 0x0070a738: beq $s5, $v0, 0x70a74c
    v1 = s5 & 0x3020;                                           // 0x0070a73c: andi $v1, $s5, 0x3020
    v0 = 0x3020;                                                // 0x0070a740: addiu $v0, $zero, 0x3020
    if (v1 != v0) { a3 = 0; goto label_0x70a754; }              // 0x0070a744: bnel $v1, $v0, 0x70a754
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a748: move $a3, $zero
label_0x70a74c:
    v0 = 0x74 << 16;                                            // 0x0070a74c: lui $v0, 0x74
    a3 = 0x00745699;  // v0 + 0x5699                            // 0x0070a750: addiu $a3, $v0, 0x5699
label_0x70a754:
    a0 = s2;                                                    // 0x0070a754: move $a0, $s2
    a1 = 0x103;                                                 // 0x0070a758: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x0070a75c: move $a2, $zero
    goto label_0x70a4b8;                                        // 0x0070a760: b 0x70a4b8
    t0 = 0;                                                     // 0x0070a764: move $t0, $zero
label_0x70a768:
    a1 = *(int32_t*)(s3);                                       // 0x0070a768: lw $a1, 0($s3)
    v0 = -0x201;                                                // 0x0070a76c: addiu $v0, $zero, -0x201
    v1 = *(int32_t*)((s3) + 8);                                 // 0x0070a770: lw $v1, 8($s3)
    if (v1 == 0) goto label_0x70a490;                           // 0x0070a774: beqz $v1, 0x70a490
    s5 = a1 & v0;                                               // 0x0070a778: and $s5, $a1, $v0
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x0070a77c: lw $v0, 0xc($s3)
    s0 = a1 & 0x1ff;                                            // 0x0070a780: andi $s0, $a1, 0x1ff
    a0 = s2;                                                    // 0x0070a784: move $a0, $s2
    a1 = s0;                                                    // 0x0070a788: move $a1, $s0
    v0 = v0 << 2;                                               // 0x0070a78c: sll $v0, $v0, 2
    a2 = 0;                                                     // 0x0070a790: move $a2, $zero
    v0 = v0 + s6;                                               // 0x0070a794: addu $v0, $v0, $s6
    /* call function at address in v1 */                        // 0x0070a798: jalr $v1
    a3 = *(int32_t*)(v0);                                       // 0x0070a79c: lw $a3, 0($v0)
    s1 = v0;                                                    // 0x0070a7a0: move $s1, $v0
    if (s1 != 0) { v0 = *(int32_t*)((s2) + 0x18); goto label_0x70a8d0; }  // 0x0070a7a4: bnezl $s1, 0x70a8d0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a7a8: lw $v0, 0x18($s2)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x0070a7ac: lw $a2, 4($s2)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x0070a7b0: lw $v1, 8($sp)
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x0070a7b4: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x70a4dc;                           // 0x0070a7b8: beqz $v0, 0x70a4dc
    v0 = s5 & 0x20;                                             // 0x0070a7bc: andi $v0, $s5, 0x20
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0070a7c0: lw $v0, 0xc($s2)
    a0 = a2 << 2;                                               // 0x0070a7c4: sll $a0, $a2, 2
    a1 = 0x103;                                                 // 0x0070a7c8: addiu $a1, $zero, 0x103
    v0 = v0 + a0;                                               // 0x0070a7cc: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x0070a7d0: lw $v1, -4($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x0070a7d4: lw $a0, 8($v1)
    if (a0 != a1) goto label_0x70a824;                          // 0x0070a7d8: bne $a0, $a1, 0x70a824
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070a7dc: lw $v0, 8($sp)
    v0 = a2 + -1;                                               // 0x0070a7e0: addiu $v0, $a2, -1
    a2 = s3;                                                    // 0x0070a7e4: move $a2, $s3
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0070a7e8: sw $v0, 4($s2)
    a1 = s0;                                                    // 0x0070a7ec: move $a1, $s0
    func_0070ab10();  // 70ab10                                 // 0x0070a7f0: jal 0x70ab10
    a0 = s2;                                                    // 0x0070a7f4: move $a0, $s2
    s1 = v0;                                                    // 0x0070a7f8: move $s1, $v0
    if (s1 != 0) { a2 = *(int32_t*)(sp); goto label_0x70a8e0; } // 0x0070a7fc: bnezl $s1, 0x70a8e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a800: lw $a2, 0($sp)
    a0 = s2;                                                    // 0x0070a804: move $a0, $s2
    a1 = 0x103;                                                 // 0x0070a808: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x0070a80c: move $a2, $zero
    a3 = 0;                                                     // 0x0070a810: move $a3, $zero
    goto label_0x70a4b8;                                        // 0x0070a814: b 0x70a4b8
    t0 = 0;                                                     // 0x0070a818: move $t0, $zero
    /* nop */                                                   // 0x0070a81c: nop 
label_0x70a820:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070a820: lw $v0, 8($sp)
label_0x70a824:
    if (v0 != 0) goto label_0x70a904;                           // 0x0070a824: bnez $v0, 0x70a904
    v0 = 0;                                                     // 0x0070a828: move $v0, $zero
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0070a82c: lw $a0, 4($s2)
    if (a0 == 0) goto label_0x70a868;                           // 0x0070a830: beqz $a0, 0x70a868
    a1 = 0x103;                                                 // 0x0070a834: addiu $a1, $zero, 0x103
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0070a838: lw $v0, 0xc($s2)
    a0 = a0 << 2;                                               // 0x0070a83c: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x0070a840: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x0070a844: lw $v1, -4($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x0070a848: lw $a0, 8($v1)
    if (a0 != a1) goto label_0x70a868;                          // 0x0070a84c: bne $a0, $a1, 0x70a868
    /* nop */                                                   // 0x0070a850: nop 
    func_0070abf0();  // 70abf0                                 // 0x0070a854: jal 0x70abf0
    a0 = s2;                                                    // 0x0070a858: move $a0, $s2
    s1 = v0;                                                    // 0x0070a85c: move $s1, $v0
    if (s1 != 0) goto label_0x70a8e0;                           // 0x0070a860: bnez $s1, 0x70a8e0
    a2 = *(int32_t*)(sp);                                       // 0x0070a864: lw $a2, 0($sp)
label_0x70a868:
    func_0070ac40();  // 70ac40                                 // 0x0070a868: jal 0x70ac40
    a0 = s2;                                                    // 0x0070a86c: move $a0, $s2
    s1 = v0;                                                    // 0x0070a870: move $s1, $v0
    if (s1 == 0) goto label_0x70a900;                           // 0x0070a874: beqz $s1, 0x70a900
    a2 = *(int32_t*)(sp);                                       // 0x0070a878: lw $a2, 0($sp)
    goto label_0x70a8e4;                                        // 0x0070a87c: b 0x70a8e4
    a0 = s1;                                                    // 0x0070a880: move $a0, $s1
    /* nop */                                                   // 0x0070a884: nop 
label_0x70a888:
    a2 = *(int32_t*)(sp);                                       // 0x0070a888: lw $a2, 0($sp)
    a1 = s3;                                                    // 0x0070a88c: move $a1, $s3
    t0 = s7;                                                    // 0x0070a890: move $t0, $s7
    goto label_0x70a8ec;                                        // 0x0070a894: b 0x70a8ec
    a0 = 0x804;                                                 // 0x0070a898: addiu $a0, $zero, 0x804
    /* nop */                                                   // 0x0070a89c: nop 
label_0x70a8a0:
    a0 = sp;                                                    // 0x0070a8a0: move $a0, $sp
    func_00706720();  // 706720                                 // 0x0070a8a4: jal 0x706720
    *(uint32_t*)(sp) = v0;                                      // 0x0070a8a8: sw $v0, 0($sp)
label_0x70a8ac:
    a2 = *(int32_t*)(sp);                                       // 0x0070a8ac: lw $a2, 0($sp)
    a0 = s1;                                                    // 0x0070a8b0: move $a0, $s1
    a3 = *(int32_t*)((sp) + 0xc);                               // 0x0070a8b4: lw $a3, 0xc($sp)
    a1 = s3;                                                    // 0x0070a8b8: move $a1, $s3
    func_00706550();  // 706550                                 // 0x0070a8bc: jal 0x706550
    t0 = s7;                                                    // 0x0070a8c0: move $t0, $s7
    goto label_0x70a908;                                        // 0x0070a8c4: b 0x70a908
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070a8c8: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0070a8cc: nop 
label_0x70a8d0:
    a0 = sp;                                                    // 0x0070a8d0: move $a0, $sp
    func_00706720();  // 706720                                 // 0x0070a8d4: jal 0x706720
    *(uint32_t*)(sp) = v0;                                      // 0x0070a8d8: sw $v0, 0($sp)
label_0x70a8dc:
    a2 = *(int32_t*)(sp);                                       // 0x0070a8dc: lw $a2, 0($sp)
label_0x70a8e0:
    a0 = s1;                                                    // 0x0070a8e0: move $a0, $s1
label_0x70a8e4:
    a1 = s3;                                                    // 0x0070a8e4: move $a1, $s3
    t0 = s7;                                                    // 0x0070a8e8: move $t0, $s7
label_0x70a8ec:
    func_00706550();  // 706550                                 // 0x0070a8ec: jal 0x706550
    a3 = -1;                                                    // 0x0070a8f0: addiu $a3, $zero, -1
    goto label_0x70a908;                                        // 0x0070a8f4: b 0x70a908
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070a8f8: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0070a8fc: nop 
label_0x70a900:
    v0 = 0;                                                     // 0x0070a900: move $v0, $zero
label_0x70a904:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070a904: ld $s0, 0x10($sp)
label_0x70a908:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070a908: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070a90c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070a910: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070a914: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070a918: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0070a91c: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0070a920: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0070a924: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0070a928: ld $ra, 0x58($sp)
    return;                                                     // 0x0070a92c: jr $ra
    sp = sp + 0x60;                                             // 0x0070a930: addiu $sp, $sp, 0x60
}