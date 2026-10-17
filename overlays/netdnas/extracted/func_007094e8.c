void func_007094e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x007094e8: addiu $sp, $sp, -0xe0
    v1 = -0x201;                                                // 0x007094ec: addiu $v1, $zero, -0x201
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x007094f0: sd $s1, 0x98($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x007094f4: sd $s4, 0xb0($sp)
    s4 = a0;                                                    // 0x007094f8: move $s4, $a0
    *(uint64_t*)((sp) + 0xb8) = s5;                             // 0x007094fc: sd $s5, 0xb8($sp)
    s5 = t0;                                                    // 0x00709500: move $s5, $t0
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x00709504: sd $s6, 0xc0($sp)
    s6 = t1;                                                    // 0x00709508: move $s6, $t1
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x0070950c: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00709510: sd $s2, 0xa0($sp)
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00709514: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0xc8) = s7;                             // 0x00709518: sd $s7, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x0070951c: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xd8) = ra;                             // 0x00709520: sd $ra, 0xd8($sp)
    *(uint32_t*)((sp) + 0x64) = t3;                             // 0x00709524: sw $t3, 0x64($sp)
    *(uint32_t*)(t3) = 0;                                       // 0x00709528: sw $zero, 0($t3)
    *(uint32_t*)((sp) + 0x40) = a2;                             // 0x0070952c: sw $a2, 0x40($sp)
    v0 = *(int32_t*)(s4);                                       // 0x00709530: lw $v0, 0($s4)
    *(uint32_t*)((sp) + 0x5c) = a1;                             // 0x00709534: sw $a1, 0x5c($sp)
    v0 = v0 & v1;                                               // 0x00709538: and $v0, $v0, $v1
    *(uint32_t*)((sp) + 0x44) = a3;                             // 0x0070953c: sw $a3, 0x44($sp)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x00709540: sw $v0, 0x68($sp)
    *(uint32_t*)((sp) + 0x60) = t2;                             // 0x00709544: sw $t2, 0x60($sp)
    func_0070a150();  // 70a150                                 // 0x00709548: jal 0x70a150
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x0070954c: sw $zero, 0x50($sp)
    s1 = v0;                                                    // 0x00709550: move $s1, $v0
    v0 = -1;                                                    // 0x00709554: addiu $v0, $zero, -1
    *(uint32_t*)((sp) + 0x6c) = 0;                              // 0x00709558: sw $zero, 0x6c($sp)
    if (s5 == 0) goto label_0x7095f4;                           // 0x0070955c: beqz $s5, 0x7095f4
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x00709560: sw $v0, 0x70($sp)
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x00709564: lw $v0, 0x40($sp)
    if (v0 == 0) { v1 = *(int32_t*)(s5); goto label_0x709584; } // 0x00709568: beqzl $v0, 0x709584
    /* (delay slot executed only when the branch above is taken) */  // 0x0070956c: lw $v1, 0($s5)
    v0 = *(int32_t*)(s4);                                       // 0x00709570: lw $v0, 0($s4)
    v0 = v0 & 0x8800;                                           // 0x00709574: andi $v0, $v0, 0x8800
    if (v0 == 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x7095f8; }  // 0x00709578: beqzl $v0, 0x7095f8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070957c: lw $v0, 0xc($s4)
    v1 = *(int32_t*)(s5);                                       // 0x00709580: lw $v1, 0($s5)
label_0x709584:
    a0 = s5;                                                    // 0x00709584: move $a0, $s5
    a1 = sp + 0x40;                                             // 0x00709588: addiu $a1, $sp, 0x40
    v0 = *(int32_t*)(v1);                                       // 0x0070958c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00709590: jalr $v0
    a2 = sp + 0x44;                                             // 0x00709594: addiu $a2, $sp, 0x44
    s0 = v0;                                                    // 0x00709598: move $s0, $v0
    if (s0 != 0) goto label_0x709b54;                           // 0x0070959c: bnez $s0, 0x709b54
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x007095a0: lw $a2, 0x50($sp)
    t0 = *(int32_t*)((sp) + 0x40);                              // 0x007095a4: lw $t0, 0x40($sp)
    a0 = s6;                                                    // 0x007095a8: move $a0, $s6
    t1 = *(int32_t*)((sp) + 0x44);                              // 0x007095ac: lw $t1, 0x44($sp)
    a1 = sp + 0x48;                                             // 0x007095b0: addiu $a1, $sp, 0x48
    a2 = sp + 0x4c;                                             // 0x007095b4: addiu $a2, $sp, 0x4c
    func_00709cf8();  // 709cf8                                 // 0x007095b8: jal 0x709cf8
    a3 = sp + 0x10;                                             // 0x007095bc: addiu $a3, $sp, 0x10
    if (v0 == 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x7095f8; }  // 0x007095c0: beqzl $v0, 0x7095f8
    /* (delay slot executed only when the branch above is taken) */  // 0x007095c4: lw $v0, 0xc($s4)
    v0 = *(int32_t*)(s4);                                       // 0x007095c8: lw $v0, 0($s4)
    v0 = v0 & 0x8000;                                           // 0x007095cc: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x7095f4;                           // 0x007095d0: beqz $v0, 0x7095f4
    a0 = s5;                                                    // 0x007095d4: move $a0, $s5
    a3 = *(int32_t*)(s6);                                       // 0x007095d8: lw $a3, 0($s6)
    a1 = sp + 0x40;                                             // 0x007095dc: addiu $a1, $sp, 0x40
    func_0070b0f0();  // 70b0f0                                 // 0x007095e0: jal 0x70b0f0
    a2 = sp + 0x44;                                             // 0x007095e4: addiu $a2, $sp, 0x44
    s0 = v0;                                                    // 0x007095e8: move $s0, $v0
    if (s0 != 0) { a2 = *(int32_t*)((sp) + 0x50); goto label_0x709b54; }  // 0x007095ec: bnezl $s0, 0x709b54
    /* (delay slot executed only when the branch above is taken) */  // 0x007095f0: lw $a2, 0x50($sp)
label_0x7095f4:
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x007095f4: lw $v0, 0xc($s4)
label_0x7095f8:
    a0 = 0x74 << 16;                                            // 0x007095f8: lui $a0, 0x74
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x007095fc: lw $v1, 0x60($sp)
    a0 = 0x00745690;  // a0 + 0x5690                            // 0x00709600: addiu $a0, $a0, 0x5690
    v0 = v0 << 2;                                               // 0x00709604: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00709608: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x0070960c: lw $v1, 0($v0)
    if (v1 != a0) goto label_0x709620;                          // 0x00709610: bne $v1, $a0, 0x709620
    t0 = *(int32_t*)((sp) + 0x40);                              // 0x00709614: lw $t0, 0x40($sp)
    goto label_0x709cc4;                                        // 0x00709618: b 0x709cc4
    *(uint32_t*)(s6) = 0;                                       // 0x0070961c: sw $zero, 0($s6)
label_0x709620:
    a0 = s6;                                                    // 0x00709620: move $a0, $s6
    t1 = *(int32_t*)((sp) + 0x44);                              // 0x00709624: lw $t1, 0x44($sp)
    a1 = sp + 0x48;                                             // 0x00709628: addiu $a1, $sp, 0x48
    a2 = sp + 0x4c;                                             // 0x0070962c: addiu $a2, $sp, 0x4c
    func_00709cf8();  // 709cf8                                 // 0x00709630: jal 0x709cf8
    a3 = sp + 0x10;                                             // 0x00709634: addiu $a3, $sp, 0x10
    s0 = v0;                                                    // 0x00709638: move $s0, $v0
    if (s0 == 0) goto label_0x7096a0;                           // 0x0070963c: beqz $s0, 0x7096a0
    v0 = 0x800;                                                 // 0x00709640: addiu $v0, $zero, 0x800
    if (s0 != v0) goto label_0x709698;                          // 0x00709644: bne $s0, $v0, 0x709698
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x00709648: lw $a2, 0x68($sp)
    v0 = a2 & 0x800;                                            // 0x0070964c: andi $v0, $a2, 0x800
    if (v0 == 0) goto label_0x709698;                           // 0x00709650: beqz $v0, 0x709698
    a3 = *(int32_t*)((sp) + 0x40);                              // 0x00709654: lw $a3, 0x40($sp)
    a0 = s6;                                                    // 0x00709658: move $a0, $s6
    a2 = *(int32_t*)((sp) + 0x60);                              // 0x0070965c: lw $a2, 0x60($sp)
    v0 = sp + 0x50;                                             // 0x00709660: addiu $v0, $sp, 0x50
    t0 = *(int32_t*)((sp) + 0x44);                              // 0x00709664: lw $t0, 0x44($sp)
    a1 = s4;                                                    // 0x00709668: move $a1, $s4
    t2 = *(int32_t*)((sp) + 0x48);                              // 0x0070966c: lw $t2, 0x48($sp)
    t1 = s5;                                                    // 0x00709670: move $t1, $s5
    t3 = sp + 0x10;                                             // 0x00709674: addiu $t3, $sp, 0x10
    func_00709f38();  // 709f38                                 // 0x00709678: jal 0x709f38
    *(uint32_t*)(sp) = v0;                                      // 0x0070967c: sw $v0, 0($sp)
    a1 = s4;                                                    // 0x00709680: move $a1, $s4
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x00709684: lw $a2, 0x50($sp)
    a0 = v0;                                                    // 0x00709688: move $a0, $v0
    goto label_0x709b60;                                        // 0x0070968c: b 0x709b60
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x00709690: lw $t0, 0x64($sp)
    /* nop */                                                   // 0x00709694: nop 
label_0x709698:
    if (s1 == 0) goto label_0x709b54;                           // 0x00709698: beqz $s1, 0x709b54
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x0070969c: lw $a2, 0x50($sp)
label_0x7096a0:
    t0 = *(int32_t*)(s6);                                       // 0x007096a0: lw $t0, 0($s6)
    if (t0 != 0) goto label_0x7096bc;                           // 0x007096a4: bnez $t0, 0x7096bc
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x007096a8: lw $v1, 0x68($sp)
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x007096ac: lw $v0, 0x4c($sp)
    v0 = v0 + 4;                                                // 0x007096b0: addiu $v0, $v0, 4
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x007096b4: sw $v0, 0x6c($sp)
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x007096b8: lw $v1, 0x68($sp)
label_0x7096bc:
    a0 = 0x102;                                                 // 0x007096bc: addiu $a0, $zero, 0x102
    a3 = *(int32_t*)((sp) + 0x40);                              // 0x007096c0: lw $a3, 0x40($sp)
    v0 = v1 & 0x1ff;                                            // 0x007096c4: andi $v0, $v1, 0x1ff
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x007096c8: lw $v1, 0x10($sp)
    a1 = a3;                                                    // 0x007096cc: move $a1, $a3
    if (v0 == a0) goto label_0x709b30;                          // 0x007096d0: beq $v0, $a0, 0x709b30
    s1 = v1 - a3;                                               // 0x007096d4: subu $s1, $v1, $a3
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x007096d8: lw $a2, 0x68($sp)
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x007096dc: lw $a0, 0x48($sp)
    v0 = a2 & 0xff;                                             // 0x007096e0: andi $v0, $a2, 0xff
    if (a0 == v0) goto label_0x709774;                          // 0x007096e4: beq $a0, $v0, 0x709774
    v1 = a2 & 0x4420;                                           // 0x007096e8: andi $v1, $a2, 0x4420
    v0 = 0x4420;                                                // 0x007096ec: addiu $v0, $zero, 0x4420
    if (v1 != v0) { v0 = *(int32_t*)(s4); goto label_0x709750; }  // 0x007096f0: bnel $v1, $v0, 0x709750
    /* (delay slot executed only when the branch above is taken) */  // 0x007096f4: lw $v0, 0($s4)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x007096f8: lw $v0, 0x14($s4)
    v0 = v0 & 0x20;                                             // 0x007096fc: andi $v0, $v0, 0x20
    if (v0 != 0) { v0 = *(int32_t*)(s4); goto label_0x709750; } // 0x00709700: bnezl $v0, 0x709750
    /* (delay slot executed only when the branch above is taken) */  // 0x00709704: lw $v0, 0($s4)
    v0 = a2 & 0xdf;                                             // 0x00709708: andi $v0, $a2, 0xdf
    if (a0 != v0) { v0 = *(int32_t*)(s4); goto label_0x709750; }  // 0x0070970c: bnel $a0, $v0, 0x709750
    /* (delay slot executed only when the branch above is taken) */  // 0x00709710: lw $v0, 0($s4)
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x00709714: lw $a1, 0x5c($sp)
    a2 = a3;                                                    // 0x00709718: move $a2, $a3
    t2 = *(int32_t*)((sp) + 0x60);                              // 0x0070971c: lw $t2, 0x60($sp)
    a0 = s4 + 0x14;                                             // 0x00709720: addiu $a0, $s4, 0x14
    a3 = t0;                                                    // 0x00709724: move $a3, $t0
    t0 = s5;                                                    // 0x00709728: move $t0, $s5
    t1 = sp + 0x54;                                             // 0x0070972c: addiu $t1, $sp, 0x54
    func_007094e8();  // 7094e8                                 // 0x00709730: jal 0x7094e8
    t3 = sp + 0x50;                                             // 0x00709734: addiu $t3, $sp, 0x50
    s0 = v0;                                                    // 0x00709738: move $s0, $v0
    if (s0 == 0) goto label_0x709770;                           // 0x0070973c: beqz $s0, 0x709770
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x00709740: lw $a2, 0x50($sp)
    goto label_0x709b58;                                        // 0x00709744: b 0x709b58
    a0 = s0;                                                    // 0x00709748: move $a0, $s0
    /* nop */                                                   // 0x0070974c: nop 
label_0x709750:
    v0 = v0 & 0x200;                                            // 0x00709750: andi $v0, $v0, 0x200
    if (v0 != 0) { *(uint32_t*)(s6) = 0; goto label_0x709cc4; } // 0x00709754: bnezl $v0, 0x709cc4
    /* (delay slot executed only when the branch above is taken) */  // 0x00709758: sw $zero, 0($s6)
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x0070975c: lw $a2, 0x50($sp)
    a1 = s4;                                                    // 0x00709760: move $a1, $s4
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x00709764: lw $t0, 0x64($sp)
    goto label_0x709b60;                                        // 0x00709768: b 0x709b60
    a0 = 0x807;                                                 // 0x0070976c: addiu $a0, $zero, 0x807
label_0x709770:
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x00709770: lw $a0, 0x48($sp)
label_0x709774:
    v0 = a0 & 0x20;                                             // 0x00709774: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x709b80;                           // 0x00709778: beqz $v0, 0x709b80
    a1 = s4;                                                    // 0x0070977c: move $a1, $s4
    func_00705d70();  // 705d70                                 // 0x00709780: jal 0x705d70
    a0 = sp + 0x58;                                             // 0x00709784: addiu $a0, $sp, 0x58
    s2 = 1;                                                     // 0x00709788: addiu $s2, $zero, 1
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x0070978c: lw $a1, 0x58($sp)
    v0 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x00709790: sltu $v0, $s2, $a1
    if (v0 == 0) { v0 = *(int32_t*)(s6); goto label_0x70981c; } // 0x00709794: beqzl $v0, 0x70981c
    /* (delay slot executed only when the branch above is taken) */  // 0x00709798: lw $v0, 0($s6)
    a0 = s4 + 0x14;                                             // 0x0070979c: addiu $a0, $s4, 0x14
    v1 = 0x103;                                                 // 0x007097a0: addiu $v1, $zero, 0x103
    v0 = *(int32_t*)(a0);                                       // 0x007097a4: lw $v0, 0($a0)
    if (v0 == v1) goto label_0x7097c8;                          // 0x007097a8: beq $v0, $v1, 0x7097c8
    a3 = *(int32_t*)((sp) + 0x60);                              // 0x007097ac: lw $a3, 0x60($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x007097b0: lw $v0, 0xc($a0)
    v0 = v0 << 2;                                               // 0x007097b4: sll $v0, $v0, 2
    v0 = v0 + a3;                                               // 0x007097b8: addu $v0, $v0, $a3
    v1 = *(int32_t*)(v0);                                       // 0x007097bc: lw $v1, 0($v0)
    if (v1 != 0) { v0 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0; goto label_0x709810; }  // 0x007097c0: bnezl $v1, 0x709810
    /* (delay slot executed only when the branch above is taken) */  // 0x007097c4: sltu $v0, $s2, $a1
label_0x7097c8:
    s2 = s2 + 1;                                                // 0x007097c8: addiu $s2, $s2, 1
label_0x7097cc:
    v0 = s2 << 2;                                               // 0x007097cc: sll $v0, $s2, 2
    v1 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x007097d0: sltu $v1, $s2, $a1
    if (v1 == 0) goto label_0x709818;                           // 0x007097d4: beqz $v1, 0x709818
    v0 = v0 + s2;                                               // 0x007097d8: addu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x007097dc: sll $v0, $v0, 2
    a0 = 0x103;                                                 // 0x007097e0: addiu $a0, $zero, 0x103
    v0 = v0 + s4;                                               // 0x007097e4: addu $v0, $v0, $s4
    v1 = *(int32_t*)(v0);                                       // 0x007097e8: lw $v1, 0($v0)
    if (v1 == a0) goto label_0x7097c8;                          // 0x007097ec: beq $v1, $a0, 0x7097c8
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x007097f0: lw $v1, 0x60($sp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x007097f4: lw $v0, 0xc($v0)
    v0 = v0 << 2;                                               // 0x007097f8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x007097fc: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x00709800: lw $v1, 0($v0)
    if (v1 == 0) { s2 = s2 + 1; goto label_0x7097cc; }          // 0x00709804: beqzl $v1, 0x7097cc
    /* (delay slot executed only when the branch above is taken) */  // 0x00709808: addiu $s2, $s2, 1
    v0 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x0070980c: sltu $v0, $s2, $a1
label_0x709810:
    if (v0 != 0) { a0 = *(int32_t*)(s6); goto label_0x709838; } // 0x00709810: bnezl $v0, 0x709838
    /* (delay slot executed only when the branch above is taken) */  // 0x00709814: lw $a0, 0($s6)
label_0x709818:
    v0 = *(int32_t*)(s6);                                       // 0x00709818: lw $v0, 0($s6)
label_0x70981c:
    if (v0 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x709b84; }  // 0x0070981c: bnezl $v0, 0x709b84
    /* (delay slot executed only when the branch above is taken) */  // 0x00709820: lw $v0, 0xc($s4)
    a1 = *(int32_t*)((sp) + 0x40);                              // 0x00709824: lw $a1, 0x40($sp)
    a0 = s6;                                                    // 0x00709828: move $a0, $s6
    goto label_0x709b40;                                        // 0x0070982c: b 0x709b40
    a2 = *(int32_t*)((sp) + 0x44);                              // 0x00709830: lw $a2, 0x44($sp)
    /* nop */                                                   // 0x00709834: nop 
label_0x709838:
    if (a0 != 0) goto label_0x709854;                           // 0x00709838: bnez $a0, 0x709854
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x0070983c: lw $v1, 0x68($sp)
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x00709840: lw $v0, 0x44($sp)
    a3 = *(int32_t*)((sp) + 0x6c);                              // 0x00709844: lw $a3, 0x6c($sp)
    v0 = v0 - a3;                                               // 0x00709848: subu $v0, $v0, $a3
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0070984c: sw $v0, 0x14($sp)
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x00709850: lw $v1, 0x68($sp)
label_0x709854:
    v0 = v1 & 0xc0;                                             // 0x00709854: andi $v0, $v1, 0xc0
    if (v0 == 0) goto label_0x709868;                           // 0x00709858: beqz $v0, 0x709868
    t4 = 0;                                                     // 0x0070985c: move $t4, $zero
    v0 = v1 & 0x1000;                                           // 0x00709860: andi $v0, $v1, 0x1000
    t4 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00709864: sltiu $t4, $v0, 1
label_0x709868:
    if (s5 == 0) { s2 = 0; goto label_0x709888; }               // 0x00709868: beqzl $s5, 0x709888
    /* (delay slot executed only when the branch above is taken) */  // 0x0070986c: move $s2, $zero
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x00709870: lw $v0, 0x14($s5)
    a2 = *(int32_t*)((s5) + 4);                                 // 0x00709874: lw $a2, 4($s5)
    v0 = v0 + s1;                                               // 0x00709878: addu $v0, $v0, $s1
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x0070987c: sw $a2, 0x10($sp)
    s2 = v0;                                                    // 0x00709880: move $s2, $v0
    *(uint32_t*)((s5) + 0x14) = v0;                             // 0x00709884: sw $v0, 0x14($s5)
label_0x709888:
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x00709888: lw $a2, 0x68($sp)
    s7 = 0;                                                     // 0x0070988c: move $s7, $zero
    s3 = 1;                                                     // 0x00709890: addiu $s3, $zero, 1
    goto label_0x70995c;                                        // 0x00709894: b 0x70995c
    fp = a2 & 0x400;                                            // 0x00709898: andi $fp, $a2, 0x400
    /* nop */                                                   // 0x0070989c: nop 
label_0x7098a0:
    v0 = ((unsigned)s7 < (unsigned)v0) ? 1 : 0;                 // 0x007098a0: sltu $v0, $s7, $v0
    if (v0 == 0) goto label_0x7099d4;                           // 0x007098a4: beqz $v0, 0x7099d4
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x007098a8: lw $a2, 0x10($sp)
label_0x7098ac:
    if (s5 == 0) goto label_0x7098c8;                           // 0x007098ac: beqz $s5, 0x7098c8
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x007098b0: lw $v0, 0x14($sp)
    v1 = *(int32_t*)((s5) + 0x10);                              // 0x007098b4: lw $v1, 0x10($s5)
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x007098b8: lw $v0, 0x14($s5)
    goto label_0x7098cc;                                        // 0x007098bc: b 0x7098cc
    a3 = v1 - v0;                                               // 0x007098c0: subu $a3, $v1, $v0
    /* nop */                                                   // 0x007098c4: nop 
label_0x7098c8:
    a3 = v0 - s2;                                               // 0x007098c8: subu $a3, $v0, $s2
label_0x7098cc:
    a1 = s3 << 2;                                               // 0x007098cc: sll $a1, $s3, 2
    t2 = *(int32_t*)((sp) + 0x60);                              // 0x007098d0: lw $t2, 0x60($sp)
    s1 = a1;                                                    // 0x007098d4: move $s1, $a1
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x007098d8: lw $a1, 0x5c($sp)
    a0 = s1 + s3;                                               // 0x007098dc: addu $a0, $s1, $s3
    a2 = a2 + s2;                                               // 0x007098e0: addu $a2, $a2, $s2
    a0 = a0 << 2;                                               // 0x007098e4: sll $a0, $a0, 2
    t0 = s5;                                                    // 0x007098e8: move $t0, $s5
    a0 = s4 + a0;                                               // 0x007098ec: addu $a0, $s4, $a0
    t1 = sp + 0x54;                                             // 0x007098f0: addiu $t1, $sp, 0x54
    t3 = sp + 0x50;                                             // 0x007098f4: addiu $t3, $sp, 0x50
    func_007094e8();  // 7094e8                                 // 0x007098f8: jal 0x7094e8
    *(vec128_t*)((sp) + 0x80) = t4;                             // 0x007098fc: sq $t4, 0x80($sp)
    s0 = v0;                                                    // 0x00709900: move $s0, $v0
    if (s0 != 0) goto label_0x709c68;                           // 0x00709904: bnez $s0, 0x709c68
    t4 = *(vec128_t*)((sp) + 0x80);                             // 0x00709908: lq $t4, 0x80($sp)
    if (s5 == 0) goto label_0x709928;                           // 0x0070990c: beqz $s5, 0x709928
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x00709910: lw $v0, 0x54($sp)
    a2 = *(int32_t*)((s5) + 4);                                 // 0x00709914: lw $a2, 4($s5)
    s2 = *(int32_t*)((s5) + 0x14);                              // 0x00709918: lw $s2, 0x14($s5)
    goto label_0x70992c;                                        // 0x0070991c: b 0x70992c
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x00709920: sw $a2, 0x10($sp)
    /* nop */                                                   // 0x00709924: nop 
label_0x709928:
    s2 = s2 + v0;                                               // 0x00709928: addu $s2, $s2, $v0
label_0x70992c:
    if (t4 != 0) goto label_0x7099d0;                           // 0x0070992c: bnez $t4, 0x7099d0
    s7 = s7 + v0;                                               // 0x00709930: addu $s7, $s7, $v0
    if (fp != 0) goto label_0x70995c;                           // 0x00709934: bnez $fp, 0x70995c
    a0 = sp + 0x58;                                             // 0x00709938: addiu $a0, $sp, 0x58
    a1 = s1 + s3;                                               // 0x0070993c: addu $a1, $s1, $s3
    a1 = a1 << 2;                                               // 0x00709940: sll $a1, $a1, 2
    *(vec128_t*)((sp) + 0x80) = t4;                             // 0x00709944: sq $t4, 0x80($sp)
    func_00705d70();  // 705d70                                 // 0x00709948: jal 0x705d70
    a1 = s4 + a1;                                               // 0x0070994c: addu $a1, $s4, $a1
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x00709950: lw $v0, 0x58($sp)
    t4 = *(vec128_t*)((sp) + 0x80);                             // 0x00709954: lq $t4, 0x80($sp)
    s3 = s3 + v0;                                               // 0x00709958: addu $s3, $s3, $v0
label_0x70995c:
    if (t4 != 0) goto label_0x7098ac;                           // 0x0070995c: bnez $t4, 0x7098ac
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x00709960: lw $a2, 0x10($sp)
    if (fp == 0) goto label_0x709978;                           // 0x00709964: beqz $fp, 0x709978
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x00709968: lw $a3, 0x70($sp)
    a3 = a3 + 1;                                                // 0x0070996c: addiu $a3, $a3, 1
    goto label_0x709998;                                        // 0x00709970: b 0x709998
    *(uint32_t*)((sp) + 0x70) = a3;                             // 0x00709974: sw $a3, 0x70($sp)
label_0x709978:
    v0 = s3 << 2;                                               // 0x00709978: sll $v0, $s3, 2
    a0 = 0x103;                                                 // 0x0070997c: addiu $a0, $zero, 0x103
    v0 = v0 + s3;                                               // 0x00709980: addu $v0, $v0, $s3
    v0 = v0 << 2;                                               // 0x00709984: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x00709988: addu $v0, $v0, $s4
    v1 = *(int32_t*)(v0);                                       // 0x0070998c: lw $v1, 0($v0)
    if (v1 == a0) { a0 = *(int32_t*)(s6); goto label_0x7099d4; }  // 0x00709990: beql $v1, $a0, 0x7099d4
    /* (delay slot executed only when the branch above is taken) */  // 0x00709994: lw $a0, 0($s6)
label_0x709998:
    a0 = *(int32_t*)(s6);                                       // 0x00709998: lw $a0, 0($s6)
    if (a0 != 0) goto label_0x7098a0;                           // 0x0070999c: bnez $a0, 0x7098a0
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x007099a0: lw $v0, 0x14($sp)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x007099a4: lw $v0, 0x10($sp)
    a2 = v0;                                                    // 0x007099a8: move $a2, $v0
    v1 = a2 + s2;                                               // 0x007099ac: addu $v1, $a2, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x007099b0: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x7098ac;                           // 0x007099b4: bnez $v0, 0x7098ac
    /* nop */                                                   // 0x007099b8: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x007099bc: lbu $v0, 1($v1)
    if (v0 != 0) goto label_0x7098ac;                           // 0x007099c0: bnez $v0, 0x7098ac
    /* nop */                                                   // 0x007099c4: nop 
    goto label_0x7099d4;                                        // 0x007099c8: b 0x7099d4
    /* nop */                                                   // 0x007099cc: nop 
label_0x7099d0:
    a0 = *(int32_t*)(s6);                                       // 0x007099d0: lw $a0, 0($s6)
label_0x7099d4:
    if (a0 != 0) goto label_0x709a08;                           // 0x007099d4: bnez $a0, 0x709a08
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x007099d8: lw $v0, 0x14($sp)
    if (s5 == 0) goto label_0x7099f4;                           // 0x007099dc: beqz $s5, 0x7099f4
    v1 = 2;                                                     // 0x007099e0: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x007099e4: lw $v0, 0x14($s5)
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x007099e8: sw $v1, 0x6c($sp)
    v0 = v0 + v1;                                               // 0x007099ec: addu $v0, $v0, $v1
    *(uint32_t*)((s5) + 0x14) = v0;                             // 0x007099f0: sw $v0, 0x14($s5)
label_0x7099f4:
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x007099f4: lw $a2, 0x6c($sp)
    *(uint32_t*)((sp) + 0x14) = s2;                             // 0x007099f8: sw $s2, 0x14($sp)
    v0 = s2 + a2;                                               // 0x007099fc: addu $v0, $s2, $a2
    goto label_0x709a20;                                        // 0x00709a00: b 0x709a20
    *(uint32_t*)(s6) = v0;                                      // 0x00709a04: sw $v0, 0($s6)
label_0x709a08:
    if (s7 == v0) goto label_0x709a20;                          // 0x00709a08: beq $s7, $v0, 0x709a20
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x00709a0c: lw $a2, 0x50($sp)
    a1 = s4;                                                    // 0x00709a10: move $a1, $s4
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x00709a14: lw $a3, 0x70($sp)
    goto label_0x709c78;                                        // 0x00709a18: b 0x709c78
    a0 = 0x806;                                                 // 0x00709a1c: addiu $a0, $zero, 0x806
label_0x709a20:
    if (t4 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x709b84; }  // 0x00709a20: bnezl $t4, 0x709b84
    /* (delay slot executed only when the branch above is taken) */  // 0x00709a24: lw $v0, 0xc($s4)
    a3 = *(int32_t*)((sp) + 0x68);                              // 0x00709a28: lw $a3, 0x68($sp)
    v0 = a3 & 0x400;                                            // 0x00709a2c: andi $v0, $a3, 0x400
    if (v0 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x709b84; }  // 0x00709a30: bnezl $v0, 0x709b84
    /* (delay slot executed only when the branch above is taken) */  // 0x00709a34: lw $v0, 0xc($s4)
    a1 = s3 << 2;                                               // 0x00709a38: sll $a1, $s3, 2
    v0 = 0x103;                                                 // 0x00709a3c: addiu $v0, $zero, 0x103
    v1 = a1 + s3;                                               // 0x00709a40: addu $v1, $a1, $s3
    v1 = v1 << 2;                                               // 0x00709a44: sll $v1, $v1, 2
    v1 = v1 + s4;                                               // 0x00709a48: addu $v1, $v1, $s4
    a0 = *(int32_t*)(v1);                                       // 0x00709a4c: lw $a0, 0($v1)
    if (a0 == v0) goto label_0x709b80;                          // 0x00709a50: beq $a0, $v0, 0x709b80
    v0 = 0x74 << 16;                                            // 0x00709a54: lui $v0, 0x74
    s2 = 0x103;                                                 // 0x00709a58: addiu $s2, $zero, 0x103
    s1 = 0x00745690;  // v0 + 0x5690                            // 0x00709a5c: addiu $s1, $v0, 0x5690
    v0 = a1 + s3;                                               // 0x00709a60: addu $v0, $a1, $s3
    /* nop */                                                   // 0x00709a64: nop 
label_0x709a68:
    v0 = v0 << 2;                                               // 0x00709a68: sll $v0, $v0, 2
    s0 = v0 + s4;                                               // 0x00709a6c: addu $s0, $v0, $s4
    v1 = *(int32_t*)(s0);                                       // 0x00709a70: lw $v1, 0($s0)
    v1 = v1 & 0x200;                                            // 0x00709a74: andi $v1, $v1, 0x200
    if (v1 != 0) { a1 = a1 + s3; goto label_0x709af0; }         // 0x00709a78: bnezl $v1, 0x709af0
    /* (delay slot executed only when the branch above is taken) */  // 0x00709a7c: addu $a1, $a1, $s3
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00709a80: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x00709a84: lw $v1, 0x60($sp)
    v0 = v0 << 2;                                               // 0x00709a88: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00709a8c: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x00709a90: lw $v1, 0($v0)
    if (v1 == s1) { a1 = a1 + s3; goto label_0x709af0; }        // 0x00709a94: beql $v1, $s1, 0x709af0
    /* (delay slot executed only when the branch above is taken) */  // 0x00709a98: addu $a1, $a1, $s3
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00709a9c: lw $a0, 0x10($s0)
    if (a0 == 0) { v0 = *(int32_t*)((sp) + 0x50); goto label_0x709ad0; }  // 0x00709aa0: beqzl $a0, 0x709ad0
    /* (delay slot executed only when the branch above is taken) */  // 0x00709aa4: lw $v0, 0x50($sp)
    func_007143e8();  // 7143e8                                 // 0x00709aa8: jal 0x7143e8
    /* nop */                                                   // 0x00709aac: nop 
    func_00714330();  // 714330                                 // 0x00709ab0: jal 0x714330
    a0 = v0 + 1;                                                // 0x00709ab4: addiu $a0, $v0, 1
    if (v0 == 0) goto label_0x709ad0;                           // 0x00709ab8: beqz $v0, 0x709ad0
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x00709abc: sw $v0, 0x50($sp)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00709ac0: lw $a1, 0x10($s0)
    func_00714400();  // 714400                                 // 0x00709ac4: jal 0x714400
    a0 = v0;                                                    // 0x00709ac8: move $a0, $v0
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x00709acc: lw $v0, 0x50($sp)
label_0x709ad0:
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x00709ad0: lw $a3, 0x70($sp)
    a1 = s4;                                                    // 0x00709ad4: move $a1, $s4
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x00709ad8: lw $t0, 0x64($sp)
    a2 = v0;                                                    // 0x00709adc: move $a2, $v0
    func_00706550();  // 706550                                 // 0x00709ae0: jal 0x706550
    a0 = 0x805;                                                 // 0x00709ae4: addiu $a0, $zero, 0x805
    goto label_0x709ccc;                                        // 0x00709ae8: b 0x709ccc
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00709aec: ld $s0, 0x90($sp)
label_0x709af0:
    a0 = sp + 0x58;                                             // 0x00709af0: addiu $a0, $sp, 0x58
    a1 = a1 << 2;                                               // 0x00709af4: sll $a1, $a1, 2
    func_00705d70();  // 705d70                                 // 0x00709af8: jal 0x705d70
    a1 = s4 + a1;                                               // 0x00709afc: addu $a1, $s4, $a1
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x00709b00: lw $v0, 0x58($sp)
    s3 = s3 + v0;                                               // 0x00709b04: addu $s3, $s3, $v0
    v1 = s3 << 2;                                               // 0x00709b08: sll $v1, $s3, 2
    a1 = v1;                                                    // 0x00709b0c: move $a1, $v1
    v0 = a1 + s3;                                               // 0x00709b10: addu $v0, $a1, $s3
    v0 = v0 << 2;                                               // 0x00709b14: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x00709b18: addu $v0, $v0, $s4
    v1 = *(int32_t*)(v0);                                       // 0x00709b1c: lw $v1, 0($v0)
    if (v1 != s2) { v0 = a1 + s3; goto label_0x709a68; }        // 0x00709b20: bnel $v1, $s2, 0x709a68
    /* (delay slot executed only when the branch above is taken) */  // 0x00709b24: addu $v0, $a1, $s3
    goto label_0x709b84;                                        // 0x00709b28: b 0x709b84
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x00709b2c: lw $v0, 0xc($s4)
label_0x709b30:
    if (t0 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x709b84; }  // 0x00709b30: bnezl $t0, 0x709b84
    /* (delay slot executed only when the branch above is taken) */  // 0x00709b34: lw $v0, 0xc($s4)
    a2 = *(int32_t*)((sp) + 0x44);                              // 0x00709b38: lw $a2, 0x44($sp)
    a0 = s6;                                                    // 0x00709b3c: move $a0, $s6
label_0x709b40:
    func_007063e0();  // 7063e0                                 // 0x00709b40: jal 0x7063e0
    /* nop */                                                   // 0x00709b44: nop 
    s0 = v0;                                                    // 0x00709b48: move $s0, $v0
    if (s0 == 0) goto label_0x709b70;                           // 0x00709b4c: beqz $s0, 0x709b70
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x00709b50: lw $a2, 0x50($sp)
label_0x709b54:
    a0 = s0;                                                    // 0x00709b54: move $a0, $s0
label_0x709b58:
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x00709b58: lw $t0, 0x64($sp)
    a1 = s4;                                                    // 0x00709b5c: move $a1, $s4
label_0x709b60:
    func_00706550();  // 706550                                 // 0x00709b60: jal 0x706550
    a3 = -1;                                                    // 0x00709b64: addiu $a3, $zero, -1
    goto label_0x709ccc;                                        // 0x00709b68: b 0x709ccc
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00709b6c: ld $s0, 0x90($sp)
label_0x709b70:
    v0 = *(int32_t*)(s6);                                       // 0x00709b70: lw $v0, 0($s6)
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x00709b74: lw $a2, 0x6c($sp)
    v0 = v0 - a2;                                               // 0x00709b78: subu $v0, $v0, $a2
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x00709b7c: sw $v0, 0x14($sp)
label_0x709b80:
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x00709b80: lw $v0, 0xc($s4)
label_0x709b84:
    a3 = *(int32_t*)((sp) + 0x60);                              // 0x00709b84: lw $a3, 0x60($sp)
    v0 = v0 << 2;                                               // 0x00709b88: sll $v0, $v0, 2
    v0 = v0 + a3;                                               // 0x00709b8c: addu $v0, $v0, $a3
    a1 = *(int32_t*)(v0);                                       // 0x00709b90: lw $a1, 0($v0)
    if (a1 == 0) { a0 = *(int32_t*)(s4); goto label_0x709c8c; } // 0x00709b94: beqzl $a1, 0x709c8c
    /* (delay slot executed only when the branch above is taken) */  // 0x00709b98: lw $a0, 0($s4)
    t0 = *(int32_t*)((s4) + 4);                                 // 0x00709b9c: lw $t0, 4($s4)
    if (t0 == 0) goto label_0x709c38;                           // 0x00709ba0: beqz $t0, 0x709c38
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x00709ba4: lw $a2, 0x40($sp)
    a0 = sp + 0x20;                                             // 0x00709ba8: addiu $a0, $sp, 0x20
    a3 = *(int32_t*)(s6);                                       // 0x00709bac: lw $a3, 0($s6)
    v0 = a2 + 1;                                                // 0x00709bb0: addiu $v0, $a2, 1
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x00709bb4: lw $v1, 0x48($sp)
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00709bb8: sw $v0, 0x24($sp)
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x00709bbc: lw $v0, 0x5c($sp)
    *(uint32_t*)((sp) + 0x20) = v1;                             // 0x00709bc0: sw $v1, 0x20($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00709bc4: sw $v0, 0x28($sp)
    *(uint32_t*)((sp) + 0x34) = a2;                             // 0x00709bc8: sw $a2, 0x34($sp)
    *(uint32_t*)((sp) + 0x38) = a3;                             // 0x00709bcc: sw $a3, 0x38($sp)
    /* ldl $v1, 0x17($sp) */                                    // 0x00709bd0: ldl $v1, 0x17($sp)
    /* ldr $v1, 0x10($sp) */                                    // 0x00709bd4: ldr $v1, 0x10($sp)
    /* sdl $v1, 0x33($sp) */                                    // 0x00709bd8: sdl $v1, 0x33($sp)
    /* sdr $v1, 0x2c($sp) */                                    // 0x00709bdc: sdr $v1, 0x2c($sp)
    /* call function at address in t0 */                        // 0x00709be0: jalr $t0
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x00709be4: sw $zero, 0x3c($sp)
    s0 = v0;                                                    // 0x00709be8: move $s0, $v0
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x00709bec: lw $v0, 0x3c($sp)
    a0 = sp + 0x50;                                             // 0x00709bf0: addiu $a0, $sp, 0x50
    func_00706720();  // 706720                                 // 0x00709bf4: jal 0x706720
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x00709bf8: sw $v0, 0x50($sp)
    if (s0 != 0) goto label_0x709c6c;                           // 0x00709bfc: bnez $s0, 0x709c6c
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x00709c00: lw $a2, 0x50($sp)
    if (s5 == 0) goto label_0x709c8c;                           // 0x00709c04: beqz $s5, 0x709c8c
    a0 = *(int32_t*)(s4);                                       // 0x00709c08: lw $a0, 0($s4)
    v0 = a0 & 0x20;                                             // 0x00709c0c: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x709c24;                           // 0x00709c10: beqz $v0, 0x709c24
    v0 = 0x103;                                                 // 0x00709c14: addiu $v0, $zero, 0x103
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x00709c18: lw $v1, 0x14($s4)
    if (v1 != v0) goto label_0x709c90;                          // 0x00709c1c: bne $v1, $v0, 0x709c90
    v0 = a0 & 0x8000;                                           // 0x00709c20: andi $v0, $a0, 0x8000
label_0x709c24:
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x00709c24: lw $v0, 0x14($s5)
label_0x709c28:
    v1 = *(int32_t*)(s6);                                       // 0x00709c28: lw $v1, 0($s6)
    v0 = v0 + v1;                                               // 0x00709c2c: addu $v0, $v0, $v1
    goto label_0x709c88;                                        // 0x00709c30: b 0x709c88
    *(uint32_t*)((s5) + 0x14) = v0;                             // 0x00709c34: sw $v0, 0x14($s5)
label_0x709c38:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x00709c38: lw $v1, 0x40($sp)
    *(uint32_t*)(a1) = v1;                                      // 0x00709c3c: sw $v1, 0($a1)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x00709c40: lw $v0, 0xc($s4)
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x00709c44: lw $v1, 0x60($sp)
    v0 = v0 << 2;                                               // 0x00709c48: sll $v0, $v0, 2
    a0 = *(int32_t*)(s6);                                       // 0x00709c4c: lw $a0, 0($s6)
    v0 = v0 + v1;                                               // 0x00709c50: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x00709c54: lw $v1, 0($v0)
    if (s5 == 0) goto label_0x709c88;                           // 0x00709c58: beqz $s5, 0x709c88
    *(uint32_t*)((v1) + 4) = a0;                                // 0x00709c5c: sw $a0, 4($v1)
    goto label_0x709c28;                                        // 0x00709c60: b 0x709c28
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x00709c64: lw $v0, 0x14($s5)
label_0x709c68:
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x00709c68: lw $a2, 0x50($sp)
label_0x709c6c:
    a0 = s0;                                                    // 0x00709c6c: move $a0, $s0
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x00709c70: lw $a3, 0x70($sp)
    a1 = s4;                                                    // 0x00709c74: move $a1, $s4
label_0x709c78:
    func_00706550();  // 706550                                 // 0x00709c78: jal 0x706550
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x00709c7c: lw $t0, 0x64($sp)
    goto label_0x709ccc;                                        // 0x00709c80: b 0x709ccc
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00709c84: ld $s0, 0x90($sp)
label_0x709c88:
    a0 = *(int32_t*)(s4);                                       // 0x00709c88: lw $a0, 0($s4)
label_0x709c8c:
    v0 = a0 & 0x8000;                                           // 0x00709c8c: andi $v0, $a0, 0x8000
label_0x709c90:
    if (v0 == 0) goto label_0x709cc4;                           // 0x00709c90: beqz $v0, 0x709cc4
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x00709c94: lw $v0, 0x40($sp)
    a0 = s5;                                                    // 0x00709c98: move $a0, $s5
    a3 = *(int32_t*)(s6);                                       // 0x00709c9c: lw $a3, 0($s6)
    a1 = sp + 0x40;                                             // 0x00709ca0: addiu $a1, $sp, 0x40
    v1 = *(int32_t*)(s5);                                       // 0x00709ca4: lw $v1, 0($s5)
    a3 = v0 + a3;                                               // 0x00709ca8: addu $a3, $v0, $a3
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x00709cac: sw $a3, 0x40($sp)
    v0 = *(int32_t*)(v1);                                       // 0x00709cb0: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00709cb4: jalr $v0
    a2 = sp + 0x44;                                             // 0x00709cb8: addiu $a2, $sp, 0x44
    if (v0 != 0) goto label_0x709ccc;                           // 0x00709cbc: bnez $v0, 0x709ccc
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00709cc0: ld $s0, 0x90($sp)
label_0x709cc4:
    v0 = 0;                                                     // 0x00709cc4: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00709cc8: ld $s0, 0x90($sp)
label_0x709ccc:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00709ccc: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00709cd0: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00709cd4: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x00709cd8: ld $s4, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xb8);                              // 0x00709cdc: ld $s5, 0xb8($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x00709ce0: ld $s6, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xc8);                              // 0x00709ce4: ld $s7, 0xc8($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x00709ce8: ld $fp, 0xd0($sp)
    ra = *(int64_t*)((sp) + 0xd8);                              // 0x00709cec: ld $ra, 0xd8($sp)
    return;                                                     // 0x00709cf0: jr $ra
    sp = sp + 0xe0;                                             // 0x00709cf4: addiu $sp, $sp, 0xe0
}