void func_005825d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005825d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005825d4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005825d8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005825dc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005825e0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005825e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005825e8: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x005825ec: move $s2, $zero
    func_00614680();  // 614680                                 // 0x005825f0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005825f4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005825f8: move $s0, $v0
    *(uint32_t*)((s4) + 0x11c) = s0;                            // 0x005825fc: sw $s0, 0x11c($s4)
    v0 = 1;                                                     // 0x00582600: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s4) + 0xb36);                             // 0x00582604: lbu $v1, 0xb36($s4)
    if (v1 != v0) goto label_0x58261c;                          // 0x00582608: bne $v1, $v0, 0x58261c
    /* nop */                                                   // 0x0058260c: nop 
    *(uint8_t*)((s4) + 0xb36) = 0;                              // 0x00582610: sb $zero, 0xb36($s4)
    v0 = 6;                                                     // 0x00582614: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x00582618: sb $v0, 0xb36($s0)
label_0x58261c:
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0058261c: lb $a1, 3($s0)
    func_0057dfe0();  // 57dfe0                                 // 0x00582620: jal 0x57dfe0
    a0 = s4;                                                    // 0x00582624: move $a0, $s4
    v0 = v0 & 0xffff;                                           // 0x00582628: andi $v0, $v0, 0xffff
    a0 = s4;                                                    // 0x0058262c: move $a0, $s4
    v0 = v0 + 0x4000;                                           // 0x00582630: addiu $v0, $v0, 0x4000
    v1 = v0 & 0xffff;                                           // 0x00582634: andi $v1, $v0, 0xffff
    v1 = (unsigned)v1 >> 0xf;                                   // 0x00582638: srl $v1, $v1, 0xf
    v0 = 0x73 << 16;                                            // 0x0058263c: lui $v0, 0x73
    *(uint8_t*)((s4) + 0xb37) = v1;                             // 0x00582640: sb $v1, 0xb37($s4)
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x00582644: addiu $v0, $v0, 0x74f0
    v1 = *(uint8_t*)((s4) + 0x141);                             // 0x00582648: lbu $v1, 0x141($s4)
    v1 = v1 << 2;                                               // 0x0058264c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00582650: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00582654: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00582658: jalr $v0
    a1 = 0x17;                                                  // 0x0058265c: addiu $a1, $zero, 0x17
    a0 = s4;                                                    // 0x00582660: move $a0, $s4
    a1 = 6;                                                     // 0x00582664: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x00582668: jal 0x1b8a80
    a2 = 0;                                                     // 0x0058266c: move $a2, $zero
    v0 = *(int32_t*)((s4) + 0x138);                             // 0x00582670: lw $v0, 0x138($s4)
    if (v0 <= 0) goto label_0x582688;                           // 0x00582674: blez $v0, 0x582688
    a1 = s0;                                                    // 0x00582678: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x0058267c: jal 0x63aa90
    a0 = s0;                                                    // 0x00582680: move $a0, $s0
    a1 = s0;                                                    // 0x00582684: move $a1, $s0
label_0x582688:
    a0 = s4;                                                    // 0x00582688: move $a0, $s4
    func_00615a40();  // 615a40                                 // 0x0058268c: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x00582690: addiu $a2, $zero, 0x3e8
    s3 = (int64_t)v0 << 0x38;                                   // 0x00582694: dsll32 $s3, $v0, 0x18
    a1 = 1;                                                     // 0x00582698: addiu $a1, $zero, 1
    s3 = (int64_t)s3 >> 0x38;                                   // 0x0058269c: dsra32 $s3, $s3, 0x18
    if (s3 != a1) goto label_0x5826cc;                          // 0x005826a0: bne $s3, $a1, 0x5826cc
    /* nop */                                                   // 0x005826a4: nop 
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005826a8: lbu $a0, 0xbb0($s4)
    v0 = 0x76 << 16;                                            // 0x005826ac: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005826b0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005826b4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005826b8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005826bc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005826c0: addu $v0, $v0, $v1
    goto label_0x5826f8;                                        // 0x005826c4: b 0x5826f8
    *(uint8_t*)(v0) = a1;                                       // 0x005826c8: sb $a1, 0($v0)
label_0x5826cc:
    a1 = 2;                                                     // 0x005826cc: addiu $a1, $zero, 2
    if (s3 != a1) goto label_0x5826f8;                          // 0x005826d0: bne $s3, $a1, 0x5826f8
    /* nop */                                                   // 0x005826d4: nop 
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005826d8: lbu $a0, 0xbb0($s4)
    v0 = 0x76 << 16;                                            // 0x005826dc: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005826e0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005826e4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005826e8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005826ec: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005826f0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005826f4: sb $a1, 0($v0)
label_0x5826f8:
    if (s3 == 0) goto label_0x582704;                           // 0x005826f8: beqz $s3, 0x582704
    v0 = 2;                                                     // 0x005826fc: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 0x140) = v0;                             // 0x00582700: sb $v0, 0x140($s4)
label_0x582704:
    v0 = *(uint8_t*)((s4) + 8);                                 // 0x00582704: lbu $v0, 8($s4)
    *(uint8_t*)((s4) + 0xbfc) = v0;                             // 0x00582708: sb $v0, 0xbfc($s4)
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x0058270c: lbu $v0, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = v0;                             // 0x00582710: sb $v0, 0xbfd($s4)
    v0 = *(int16_t*)((s4) + 0x540);                             // 0x00582714: lh $v0, 0x540($s4)
    if (v0 <= 0) goto label_0x58272c;                           // 0x00582718: blez $v0, 0x58272c
    /* nop */                                                   // 0x0058271c: nop 
    a1 = *(uint8_t*)((s4) + 0xc41);                             // 0x00582720: lbu $a1, 0xc41($s4)
    func_006140b0();  // 6140b0                                 // 0x00582724: jal 0x6140b0
    a0 = s4;                                                    // 0x00582728: move $a0, $s4
label_0x58272c:
    v0 = *(uint8_t*)((s4) + 8);                                 // 0x0058272c: lbu $v0, 8($s4)
    a0 = 2;                                                     // 0x00582730: addiu $a0, $zero, 2
    if (v0 != a0) goto label_0x5827dc;                          // 0x00582734: bne $v0, $a0, 0x5827dc
    a2 = 3;                                                     // 0x00582738: addiu $a2, $zero, 3
    v0 = *(uint8_t*)((s4) + 0x115);                             // 0x0058273c: lbu $v0, 0x115($s4)
    v0 = v0 | 1;                                                // 0x00582740: ori $v0, $v0, 1
    *(uint8_t*)((s4) + 0x115) = v0;                             // 0x00582744: sb $v0, 0x115($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x00582748: lbu $v1, 9($s4)
    if (v1 == a0) goto label_0x582768;                          // 0x0058274c: beq $v1, $a0, 0x582768
    v0 = 4;                                                     // 0x00582750: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x582768;                          // 0x00582754: beq $v1, $v0, 0x582768
    /* nop */                                                   // 0x00582758: nop 
    v0 = 6;                                                     // 0x0058275c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5827b4;                          // 0x00582760: bne $v1, $v0, 0x5827b4
    /* nop */                                                   // 0x00582764: nop 
label_0x582768:
    v0 = *(uint8_t*)((s4) + 0xa);                               // 0x00582768: lbu $v0, 0xa($s4)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0058276c: slti $at, $v0, 2
    if (at == 0) goto label_0x5827a4;                           // 0x00582770: beqz $at, 0x5827a4
    a0 = 0x00249778;  // gp-0x7978                              // 0x00582774: addiu $a0, $gp, -0x7978
    v1 = *(int32_t*)((s4) + 0xb3c);                             // 0x00582778: lw $v1, 0xb3c($s4)
    if (v1 == 0) goto label_0x582790;                           // 0x0058277c: beqz $v1, 0x582790
    v0 = 6;                                                     // 0x00582780: addiu $v0, $zero, 6
    v0 = 6;                                                     // 0x00582784: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x00582788: sb $v0, 0xb36($v1)
    v0 = 6;                                                     // 0x0058278c: addiu $v0, $zero, 6
label_0x582790:
    a0 = s4;                                                    // 0x00582790: move $a0, $s4
    func_0063adb0();  // 63adb0                                 // 0x00582794: jal 0x63adb0
    *(uint8_t*)((s4) + 0xb36) = v0;                             // 0x00582798: sb $v0, 0xb36($s4)
    goto label_0x582a1c;                                        // 0x0058279c: b 0x582a1c
    v0 = 0;                                                     // 0x005827a0: move $v0, $zero
label_0x5827a4:
    func_0057c2b0();  // 57c2b0                                 // 0x005827a4: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x005827a8: addiu $a1, $s4, 0xcf0
    goto label_0x5828e4;                                        // 0x005827ac: b 0x5828e4
    s2 = 1;                                                     // 0x005827b0: addiu $s2, $zero, 1
label_0x5827b4:
    if (v1 != 0) goto label_0x5827cc;                           // 0x005827b4: bnez $v1, 0x5827cc
    v0 = 3;                                                     // 0x005827b8: addiu $v0, $zero, 3
    v0 = 3;                                                     // 0x005827bc: addiu $v0, $zero, 3
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x005827c0: sb $v0, 8($s4)
    goto label_0x5828e4;                                        // 0x005827c4: b 0x5828e4
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005827c8: sb $v0, 9($s4)
label_0x5827cc:
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x005827cc: sb $v0, 8($s4)
    v0 = *(uint8_t*)((s4) + 0x140);                             // 0x005827d0: lbu $v0, 0x140($s4)
    goto label_0x5828e4;                                        // 0x005827d4: b 0x5828e4
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005827d8: sb $v0, 9($s4)
label_0x5827dc:
    if (v0 != a2) goto label_0x582828;                          // 0x005827dc: bne $v0, $a2, 0x582828
    a1 = 4;                                                     // 0x005827e0: addiu $a1, $zero, 4
    if (s3 == 0) goto label_0x582818;                           // 0x005827e4: beqz $s3, 0x582818
    a0 = 0x00249778;  // gp-0x7978                              // 0x005827e8: addiu $a0, $gp, -0x7978
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005827ec: lbu $v1, 9($s4)
    if (v1 == 0) goto label_0x582800;                           // 0x005827f0: beqz $v1, 0x582800
    v0 = 1;                                                     // 0x005827f4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x582814;                          // 0x005827f8: bne $v1, $v0, 0x582814
    /* nop */                                                   // 0x005827fc: nop 
label_0x582800:
    v1 = 3;                                                     // 0x00582800: addiu $v1, $zero, 3
    v0 = 2;                                                     // 0x00582804: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x00582808: sb $v1, 8($s4)
    goto label_0x5828e4;                                        // 0x0058280c: b 0x5828e4
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x00582810: sb $v0, 9($s4)
label_0x582814:
    a0 = 0x00249778;  // gp-0x7978                              // 0x00582814: addiu $a0, $gp, -0x7978
label_0x582818:
    func_0057c2b0();  // 57c2b0                                 // 0x00582818: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x0058281c: addiu $a1, $s4, 0xcf0
    goto label_0x5828e4;                                        // 0x00582820: b 0x5828e4
    s2 = 1;                                                     // 0x00582824: addiu $s2, $zero, 1
label_0x582828:
    if (v0 != a1) goto label_0x5828bc;                          // 0x00582828: bne $v0, $a1, 0x5828bc
    a0 = 1;                                                     // 0x0058282c: addiu $a0, $zero, 1
    if (s3 != a0) goto label_0x5828a8;                          // 0x00582830: bne $s3, $a0, 0x5828a8
    /* nop */                                                   // 0x00582834: nop 
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x00582838: lbu $v1, 9($s4)
    if (v1 == 0) goto label_0x582858;                           // 0x0058283c: beqz $v1, 0x582858
    v0 = 4;                                                     // 0x00582840: addiu $v0, $zero, 4
    if (v1 == a2) goto label_0x582854;                          // 0x00582844: beq $v1, $a2, 0x582854
    v0 = 6;                                                     // 0x00582848: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x58286c;                          // 0x0058284c: bne $v1, $v0, 0x58286c
    /* nop */                                                   // 0x00582850: nop 
label_0x582854:
    v0 = 4;                                                     // 0x00582854: addiu $v0, $zero, 4
label_0x582858:
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x00582858: sb $v0, 8($s4)
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x0058285c: lbu $v0, 9($s4)
    v0 = v0 + 2;                                                // 0x00582860: addiu $v0, $v0, 2
    goto label_0x5828e4;                                        // 0x00582864: b 0x5828e4
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x00582868: sb $v0, 9($s4)
label_0x58286c:
    if (v1 == a0) goto label_0x582884;                          // 0x0058286c: beq $v1, $a0, 0x582884
    /* nop */                                                   // 0x00582870: nop 
    if (v1 == a1) goto label_0x582884;                          // 0x00582874: beq $v1, $a1, 0x582884
    v0 = 7;                                                     // 0x00582878: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x582898;                          // 0x0058287c: bne $v1, $v0, 0x582898
    a0 = 0x00249778;  // gp-0x7978                              // 0x00582880: addiu $a0, $gp, -0x7978
label_0x582884:
    v1 = 3;                                                     // 0x00582884: addiu $v1, $zero, 3
    v0 = 2;                                                     // 0x00582888: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x0058288c: sb $v1, 8($s4)
    goto label_0x5828e4;                                        // 0x00582890: b 0x5828e4
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x00582894: sb $v0, 9($s4)
label_0x582898:
    func_0057c2b0();  // 57c2b0                                 // 0x00582898: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x0058289c: addiu $a1, $s4, 0xcf0
    goto label_0x5828e4;                                        // 0x005828a0: b 0x5828e4
    s2 = 1;                                                     // 0x005828a4: addiu $s2, $zero, 1
label_0x5828a8:
    a0 = 0x00249778;  // gp-0x7978                              // 0x005828a8: addiu $a0, $gp, -0x7978
    func_0057c2b0();  // 57c2b0                                 // 0x005828ac: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x005828b0: addiu $a1, $s4, 0xcf0
    goto label_0x5828e4;                                        // 0x005828b4: b 0x5828e4
    s2 = 1;                                                     // 0x005828b8: addiu $s2, $zero, 1
label_0x5828bc:
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x005828bc: lbu $v1, 9($s4)
    v0 = 6;                                                     // 0x005828c0: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5828d8;                          // 0x005828c4: bne $v1, $v0, 0x5828d8
    /* nop */                                                   // 0x005828c8: nop 
    *(uint8_t*)((s4) + 8) = a2;                                 // 0x005828cc: sb $a2, 8($s4)
    goto label_0x5828e4;                                        // 0x005828d0: b 0x5828e4
    *(uint8_t*)((s4) + 9) = a2;                                 // 0x005828d4: sb $a2, 9($s4)
label_0x5828d8:
    *(uint8_t*)((s4) + 8) = a2;                                 // 0x005828d8: sb $a2, 8($s4)
    v0 = *(uint8_t*)((s4) + 0x140);                             // 0x005828dc: lbu $v0, 0x140($s4)
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x005828e0: sb $v0, 9($s4)
label_0x5828e4:
    s0 = (int64_t)s2 << 0x38;                                   // 0x005828e4: dsll32 $s0, $s2, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005828e8: dsra32 $s0, $s0, 0x18
    if (s0 != 0) goto label_0x5828fc;                           // 0x005828ec: bnez $s0, 0x5828fc
    v0 = 1;                                                     // 0x005828f0: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x005828f4: sb $zero, 0xa($s4)
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x005828f8: sb $zero, 0xb($s4)
label_0x5828fc:
    if (s3 == v0) goto label_0x582930;                          // 0x005828fc: beq $s3, $v0, 0x582930
    /* nop */                                                   // 0x00582900: nop 
    v0 = 2;                                                     // 0x00582904: addiu $v0, $zero, 2
    if (s3 != v0) goto label_0x582a18;                          // 0x00582908: bne $s3, $v0, 0x582a18
    v0 = s0 + 1;                                                // 0x0058290c: addiu $v0, $s0, 1
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x00582910: lbu $a0, 0xbb0($s4)
    v1 = 0x38 << 16;                                            // 0x00582914: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x00582918: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x0058291c: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x00582920: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00582924: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x582a14;                          // 0x00582928: beq $v1, $v0, 0x582a14
    /* nop */                                                   // 0x0058292c: nop 
label_0x582930:
    v0 = *(uint8_t*)((s4) + 0x188);                             // 0x00582930: lbu $v0, 0x188($s4)
    if (v0 == 0) goto label_0x582954;                           // 0x00582934: beqz $v0, 0x582954
    v0 = 1;                                                     // 0x00582938: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x58294c;                          // 0x0058293c: bne $s3, $v0, 0x58294c
    s1 = 6;                                                     // 0x00582940: daddiu $s1, $zero, 6
    goto label_0x582a08;                                        // 0x00582944: b 0x582a08
    s1 = 8;                                                     // 0x00582948: daddiu $s1, $zero, 8
label_0x58294c:
    goto label_0x582a0c;                                        // 0x0058294c: b 0x582a0c
    a0 = s4;                                                    // 0x00582950: move $a0, $s4
label_0x582954:
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x00582954: lbu $a0, 8($s4)
    v1 = 3;                                                     // 0x00582958: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x5829c8;                          // 0x0058295c: bne $a0, $v1, 0x5829c8
    v0 = 4;                                                     // 0x00582960: addiu $v0, $zero, 4
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x00582964: lbu $v0, 9($s4)
    if (v0 != v1) goto label_0x582988;                          // 0x00582968: bne $v0, $v1, 0x582988
    v0 = 1;                                                     // 0x0058296c: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x582980;                          // 0x00582970: bne $s3, $v0, 0x582980
    s1 = 0;                                                     // 0x00582974: move $s1, $zero
    goto label_0x582a08;                                        // 0x00582978: b 0x582a08
    s1 = 2;                                                     // 0x0058297c: daddiu $s1, $zero, 2
label_0x582980:
    goto label_0x582a08;                                        // 0x00582980: b 0x582a08
    /* nop */                                                   // 0x00582984: nop 
label_0x582988:
    v0 = *(uint8_t*)((s4) + 0xb37);                             // 0x00582988: lbu $v0, 0xb37($s4)
    if (v0 != 0) goto label_0x5829b0;                           // 0x0058298c: bnez $v0, 0x5829b0
    v0 = 1;                                                     // 0x00582990: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x00582994: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x5829a8;                          // 0x00582998: bne $s3, $v0, 0x5829a8
    s1 = 0;                                                     // 0x0058299c: move $s1, $zero
    goto label_0x582a08;                                        // 0x005829a0: b 0x582a08
    s1 = 2;                                                     // 0x005829a4: daddiu $s1, $zero, 2
label_0x5829a8:
    goto label_0x582a08;                                        // 0x005829a8: b 0x582a08
    /* nop */                                                   // 0x005829ac: nop 
label_0x5829b0:
    if (s3 != v0) goto label_0x5829c0;                          // 0x005829b0: bne $s3, $v0, 0x5829c0
    s1 = v1 & 0xff;                                             // 0x005829b4: andi $s1, $v1, 0xff
    goto label_0x582a08;                                        // 0x005829b8: b 0x582a08
    s1 = 5;                                                     // 0x005829bc: daddiu $s1, $zero, 5
label_0x5829c0:
    goto label_0x582a08;                                        // 0x005829c0: b 0x582a08
    /* nop */                                                   // 0x005829c4: nop 
label_0x5829c8:
    if (a0 != v0) goto label_0x582a08;                          // 0x005829c8: bne $a0, $v0, 0x582a08
    /* nop */                                                   // 0x005829cc: nop 
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x005829d0: lbu $v0, 9($s4)
    at = (v0 < 3) ? 1 : 0;                                      // 0x005829d4: slti $at, $v0, 3
    if (at == 0) goto label_0x5829fc;                           // 0x005829d8: beqz $at, 0x5829fc
    v0 = 1;                                                     // 0x005829dc: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005829e0: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x5829f4;                          // 0x005829e4: bne $s3, $v0, 0x5829f4
    s1 = 0;                                                     // 0x005829e8: move $s1, $zero
    goto label_0x582a08;                                        // 0x005829ec: b 0x582a08
    s1 = 2;                                                     // 0x005829f0: daddiu $s1, $zero, 2
label_0x5829f4:
    goto label_0x582a08;                                        // 0x005829f4: b 0x582a08
    /* nop */                                                   // 0x005829f8: nop 
label_0x5829fc:
    if (s3 != v0) goto label_0x582a08;                          // 0x005829fc: bne $s3, $v0, 0x582a08
    s1 = v1 & 0xff;                                             // 0x00582a00: andi $s1, $v1, 0xff
    s1 = 5;                                                     // 0x00582a04: daddiu $s1, $zero, 5
label_0x582a08:
    a0 = s4;                                                    // 0x00582a08: move $a0, $s4
label_0x582a0c:
    func_0057c6c0();  // 57c6c0                                 // 0x00582a0c: jal 0x57c6c0
    a1 = s1;                                                    // 0x00582a10: move $a1, $s1
label_0x582a14:
    v0 = s0 + 1;                                                // 0x00582a14: addiu $v0, $s0, 1
label_0x582a18:
    v0 = v0 & 0xff;                                             // 0x00582a18: andi $v0, $v0, 0xff
label_0x582a1c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00582a1c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00582a20: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00582a24: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00582a28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00582a2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582a30: lq $s0, 0($sp)
    return;                                                     // 0x00582a34: jr $ra
    sp = sp + 0x60;                                             // 0x00582a38: addiu $sp, $sp, 0x60
}