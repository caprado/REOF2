void func_0056d500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056d500: addiu $sp, $sp, -0x10
    v0 = 5;                                                     // 0x0056d504: addiu $v0, $zero, 5
    *(uint64_t*)(sp) = ra;                                      // 0x0056d508: sd $ra, 0($sp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d50c: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 0x30);                              // 0x0056d510: lbu $v1, 0x30($v1)
    if (v1 == v0) goto label_0x56d568;                          // 0x0056d514: beq $v1, $v0, 0x56d568
    v0 = 4;                                                     // 0x0056d518: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x56d540;                          // 0x0056d51c: beq $v1, $v0, 0x56d540
    /* nop */                                                   // 0x0056d520: nop 
    v0 = 2;                                                     // 0x0056d524: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x56d540;                          // 0x0056d528: beq $v1, $v0, 0x56d540
    v0 = 1;                                                     // 0x0056d52c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x56d540;                          // 0x0056d530: beq $v1, $v0, 0x56d540
    /* nop */                                                   // 0x0056d534: nop 
    goto label_0x56d584;                                        // 0x0056d538: b 0x56d584
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d53c: lw $a1, -0x5d94($gp)
label_0x56d540:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d540: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056d544: lui $a1, 0x5f
    a1 = 0x005f1b50;  // a1 + 0x1b50                            // 0x0056d548: addiu $a1, $a1, 0x1b50
    a2 = 2;                                                     // 0x0056d54c: addiu $a2, $zero, 2
    func_0010b0e8();  // 10b0e8                                 // 0x0056d550: jal 0x10b0e8
    a0 = v0 + 0x21e;                                            // 0x0056d554: addiu $a0, $v0, 0x21e
    if (v0 == 0) goto label_0x56d580;                           // 0x0056d558: beqz $v0, 0x56d580
    /* nop */                                                   // 0x0056d55c: nop 
    goto label_0x56d764;                                        // 0x0056d560: b 0x56d764
    v0 = -1;                                                    // 0x0056d564: addiu $v0, $zero, -1
label_0x56d568:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d568: lw $v0, -0x5d8c($gp)
    a1 = 0x5f << 16;                                            // 0x0056d56c: lui $a1, 0x5f
    a1 = 0x005f1b50;  // a1 + 0x1b50                            // 0x0056d570: addiu $a1, $a1, 0x1b50
    a2 = 2;                                                     // 0x0056d574: addiu $a2, $zero, 2
    func_0010b0e8();  // 10b0e8                                 // 0x0056d578: jal 0x10b0e8
    a0 = v0 + 0x21e;                                            // 0x0056d57c: addiu $a0, $v0, 0x21e
label_0x56d580:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d580: lw $a1, -0x5d94($gp)
label_0x56d584:
    v0 = *(uint8_t*)((a1) + 0x30);                              // 0x0056d584: lbu $v0, 0x30($a1)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x0056d588: sltiu $at, $v0, 8
    if (at == 0) goto label_0x56d760;                           // 0x0056d58c: beqz $at, 0x56d760
    v1 = 0x5f << 16;                                            // 0x0056d590: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x0056d594: sll $v0, $v0, 2
    v1 = 0x005f1b60;  // v1 + 0x1b60                            // 0x0056d598: addiu $v1, $v1, 0x1b60
    v0 = v0 + v1;                                               // 0x0056d59c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056d5a0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0056d5a4: jr $v0
    /* nop */                                                   // 0x0056d5a8: nop 
    func_0056f320();  // 56f320                                 // 0x0056d5ac: jal 0x56f320
    /* nop */                                                   // 0x0056d5b0: nop 
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d5b4: lw $v0, -0x5d8c($gp)
    a0 = 0x5f << 16;                                            // 0x0056d5b8: lui $a0, 0x5f
    a0 = 0x005f1850;  // a0 + 0x1850                            // 0x0056d5bc: addiu $a0, $a0, 0x1850
    func_0056f110();  // 56f110                                 // 0x0056d5c0: jal 0x56f110
    a1 = v0 + 0x11;                                             // 0x0056d5c4: addiu $a1, $v0, 0x11
    if (v0 >= 0) goto label_0x56d5d8;                           // 0x0056d5c8: bgez $v0, 0x56d5d8
    /* nop */                                                   // 0x0056d5cc: nop 
    goto label_0x56d764;                                        // 0x0056d5d0: b 0x56d764
    v0 = -2;                                                    // 0x0056d5d4: addiu $v0, $zero, -2
label_0x56d5d8:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d5d8: lw $a1, -0x5d94($gp)
    v0 = 2;                                                     // 0x0056d5dc: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x0056d5e0: lbu $v1, 0x30($a1)
    if (v1 == v0) goto label_0x56d654;                          // 0x0056d5e4: beq $v1, $v0, 0x56d654
    v0 = 1;                                                     // 0x0056d5e8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x56d5fc;                          // 0x0056d5ec: beq $v1, $v0, 0x56d5fc
    /* nop */                                                   // 0x0056d5f0: nop 
    goto label_0x56d678;                                        // 0x0056d5f4: b 0x56d678
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d5f8: lw $v0, -0x5d8c($gp)
label_0x56d5fc:
    v0 = *(uint8_t*)((a1) + 0x55d);                             // 0x0056d5fc: lbu $v0, 0x55d($a1)
    if (v0 == 0) goto label_0x56d634;                           // 0x0056d600: beqz $v0, 0x56d634
    a0 = a1 + 0x55d;                                            // 0x0056d604: addiu $a0, $a1, 0x55d
    func_0010ab20();  // 10ab20                                 // 0x0056d608: jal 0x10ab20
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d60c: lw $a1, -0x5d8c($gp)
    if (v0 == 0) goto label_0x56d634;                           // 0x0056d610: beqz $v0, 0x56d634
    /* nop */                                                   // 0x0056d614: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d618: lw $v0, -0x5d94($gp)
    a0 = 0x5f << 16;                                            // 0x0056d61c: lui $a0, 0x5f
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056d620: addiu $a0, $a0, 0x1848
    func_0056f110();  // 56f110                                 // 0x0056d624: jal 0x56f110
    a1 = v0 + 0x55d;                                            // 0x0056d628: addiu $a1, $v0, 0x55d
    goto label_0x56d644;                                        // 0x0056d62c: b 0x56d644
    /* nop */                                                   // 0x0056d630: nop 
label_0x56d634:
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d634: lw $a1, -0x5d8c($gp)
    a0 = 0x5f << 16;                                            // 0x0056d638: lui $a0, 0x5f
    func_0056f110();  // 56f110                                 // 0x0056d63c: jal 0x56f110
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056d640: addiu $a0, $a0, 0x1848
label_0x56d644:
    if (v0 >= 0) goto label_0x56d674;                           // 0x0056d644: bgez $v0, 0x56d674
    /* nop */                                                   // 0x0056d648: nop 
    goto label_0x56d764;                                        // 0x0056d64c: b 0x56d764
    v0 = -2;                                                    // 0x0056d650: addiu $v0, $zero, -2
label_0x56d654:
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d654: lw $a1, -0x5d8c($gp)
    a0 = 0x5f << 16;                                            // 0x0056d658: lui $a0, 0x5f
    func_0056f110();  // 56f110                                 // 0x0056d65c: jal 0x56f110
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056d660: addiu $a0, $a0, 0x1848
    if (v0 >= 0) goto label_0x56d674;                           // 0x0056d664: bgez $v0, 0x56d674
    /* nop */                                                   // 0x0056d668: nop 
    goto label_0x56d764;                                        // 0x0056d66c: b 0x56d764
    v0 = -2;                                                    // 0x0056d670: addiu $v0, $zero, -2
label_0x56d674:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d674: lw $v0, -0x5d8c($gp)
label_0x56d678:
    func_0056da90();  // 56da90                                 // 0x0056d678: jal 0x56da90
    a0 = v0 + 0x1c;                                             // 0x0056d67c: addiu $a0, $v0, 0x1c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d680: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056d684: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056d688: ori $at, $at, 0xf97c
    func_0056f080();  // 56f080                                 // 0x0056d68c: jal 0x56f080
    a0 = v0 + at;                                               // 0x0056d690: addu $a0, $v0, $at
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d694: lw $v1, -0x5d98($gp)
    v0 = 1;                                                     // 0x0056d698: addiu $v0, $zero, 1
    at = 6 << 16;                                               // 0x0056d69c: lui $at, 6
    g_0024b328 = v0;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x0056d6a0: sb $v0, -0x5dc8($gp)
    at = v1 + at;                                               // 0x0056d6a4: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + 0xdcd);                             // 0x0056d6a8: lbu $v0, 0xdcd($at)
    at = 6 << 16;                                               // 0x0056d6ac: lui $at, 6
    v0 = v0 + 1;                                                // 0x0056d6b0: addiu $v0, $v0, 1
    at = v1 + at;                                               // 0x0056d6b4: addu $at, $v1, $at
    func_0056d880();  // 56d880                                 // 0x0056d6b8: jal 0x56d880
    *(uint8_t*)((at) + 0xdcd) = v0;                             // 0x0056d6bc: sb $v0, 0xdcd($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d6c0: lw $v1, -0x5d94($gp)
    a0 = 0xff00 << 16;                                          // 0x0056d6c4: lui $a0, 0xff00
    v0 = 1;                                                     // 0x0056d6c8: addiu $v0, $zero, 1
    goto label_0x56d764;                                        // 0x0056d6cc: b 0x56d764
    *(uint32_t*)((v1) + 0x14) = a0;                             // 0x0056d6d0: sw $a0, 0x14($v1)
    v0 = *(uint8_t*)((a1) + 0x55d);                             // 0x0056d6d4: lbu $v0, 0x55d($a1)
    if (v0 == 0) goto label_0x56d700;                           // 0x0056d6d8: beqz $v0, 0x56d700
    a0 = a1 + 0x55d;                                            // 0x0056d6dc: addiu $a0, $a1, 0x55d
    func_0010ab20();  // 10ab20                                 // 0x0056d6e0: jal 0x10ab20
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d6e4: lw $a1, -0x5d8c($gp)
    if (v0 == 0) goto label_0x56d700;                           // 0x0056d6e8: beqz $v0, 0x56d700
    /* nop */                                                   // 0x0056d6ec: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d6f0: lw $v0, -0x5d94($gp)
    a0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d6f4: lw $a0, -0x5d8c($gp)
    func_0010ac68();  // 10ac68                                 // 0x0056d6f8: jal 0x10ac68
    a1 = v0 + 0x55d;                                            // 0x0056d6fc: addiu $a1, $v0, 0x55d
label_0x56d700:
    a0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d700: lw $a0, -0x5d8c($gp)
    goto label_0x56d734;                                        // 0x0056d704: b 0x56d734
    a1 = 0;                                                     // 0x0056d708: move $a1, $zero
label_0x56d70c:
    v1 = v0 - v1;                                               // 0x0056d70c: subu $v1, $v0, $v1
    v0 = v1 << 3;                                               // 0x0056d710: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x0056d714: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0056d718: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x0056d71c: addu $v0, $a0, $v0
    v0 = *(uint8_t*)((v0) + 0x22f);                             // 0x0056d720: lbu $v0, 0x22f($v0)
    if (v0 == 0) goto label_0x56d748;                           // 0x0056d724: beqz $v0, 0x56d748
    v0 = a1 + 1;                                                // 0x0056d728: addiu $v0, $a1, 1
    a1 = (int64_t)v0 << 0x38;                                   // 0x0056d72c: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0056d730: dsra32 $a1, $a1, 0x18
label_0x56d734:
    v1 = (int64_t)a1 << 0x38;                                   // 0x0056d734: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056d738: dsra32 $v1, $v1, 0x18
    v0 = (v1 < 0xa) ? 1 : 0;                                    // 0x0056d73c: slti $v0, $v1, 0xa
    if (v0 != 0) goto label_0x56d70c;                           // 0x0056d740: bnez $v0, 0x56d70c
    v0 = v1 << 3;                                               // 0x0056d744: sll $v0, $v1, 3
label_0x56d748:
    func_0056d970();  // 56d970                                 // 0x0056d748: jal 0x56d970
    a0 = 5;                                                     // 0x0056d74c: addiu $a0, $zero, 5
    goto label_0x56d764;                                        // 0x0056d750: b 0x56d764
    v0 = 0;                                                     // 0x0056d754: move $v0, $zero
    goto label_0x56d764;                                        // 0x0056d758: b 0x56d764
    v0 = 2;                                                     // 0x0056d75c: addiu $v0, $zero, 2
label_0x56d760:
    v0 = -9;                                                    // 0x0056d760: addiu $v0, $zero, -9
label_0x56d764:
    ra = *(int64_t*)(sp);                                       // 0x0056d764: ld $ra, 0($sp)
    return;                                                     // 0x0056d768: jr $ra
    sp = sp + 0x10;                                             // 0x0056d76c: addiu $sp, $sp, 0x10
}