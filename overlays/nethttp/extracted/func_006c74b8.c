void func_006c74b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x220;                                           // 0x006c74b8: addiu $sp, $sp, -0x220
    *(uint64_t*)((sp) + 0x1e0) = s6;                            // 0x006c74bc: sd $s6, 0x1e0($sp)
    *(uint64_t*)((sp) + 0x1b0) = s3;                            // 0x006c74c0: sd $s3, 0x1b0($sp)
    s6 = t2;                                                    // 0x006c74c4: move $s6, $t2
    *(uint64_t*)((sp) + 0x1a0) = s2;                            // 0x006c74c8: sd $s2, 0x1a0($sp)
    s3 = a3;                                                    // 0x006c74cc: move $s3, $a3
    *(uint64_t*)((sp) + 0x190) = s1;                            // 0x006c74d0: sd $s1, 0x190($sp)
    s2 = a1;                                                    // 0x006c74d4: move $s2, $a1
    *(uint64_t*)((sp) + 0x210) = ra;                            // 0x006c74d8: sd $ra, 0x210($sp)
    s1 = t1;                                                    // 0x006c74dc: move $s1, $t1
    *(uint64_t*)((sp) + 0x200) = fp;                            // 0x006c74e0: sd $fp, 0x200($sp)
    *(uint64_t*)((sp) + 0x1f0) = s7;                            // 0x006c74e4: sd $s7, 0x1f0($sp)
    *(uint64_t*)((sp) + 0x1d0) = s5;                            // 0x006c74e8: sd $s5, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1c0) = s4;                            // 0x006c74ec: sd $s4, 0x1c0($sp)
    *(uint64_t*)((sp) + 0x180) = s0;                            // 0x006c74f0: sd $s0, 0x180($sp)
    *(uint32_t*)((sp) + 0x140) = a0;                            // 0x006c74f4: sw $a0, 0x140($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006c74f8: lw $v1, 0($s1)
    *(uint32_t*)((sp) + 0x144) = a2;                            // 0x006c74fc: sw $a2, 0x144($sp)
    v0 = *(int64_t*)(v1);                                       // 0x006c7500: ld $v0, 0($v1)
    *(uint32_t*)((sp) + 0x148) = t0;                            // 0x006c7504: sw $t0, 0x148($sp)
    *(uint32_t*)((sp) + 0x14c) = t3;                            // 0x006c7508: sw $t3, 0x14c($sp)
    v0 = v0 & 1;                                                // 0x006c750c: andi $v0, $v0, 1
    *(uint32_t*)((sp) + 0x154) = 0;                             // 0x006c7510: sw $zero, 0x154($sp)
    if (v0 != 0) goto label_0x6c7524;                           // 0x006c7514: bnez $v0, 0x6c7524
    *(uint32_t*)((sp) + 0x158) = 0;                             // 0x006c7518: sw $zero, 0x158($sp)
    goto label_0x6c7a00;                                        // 0x006c751c: b 0x6c7a00
    v0 = 0;                                                     // 0x006c7520: move $v0, $zero
label_0x6c7524:
    v0 = *(int32_t*)(s6);                                       // 0x006c7524: lw $v0, 0($s6)
    v1 = 0x14;                                                  // 0x006c7528: addiu $v1, $zero, 0x14
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c752c: lw $a0, 0x144($sp)
    v0 = v0 + 1;                                                // 0x006c7530: addiu $v0, $v0, 1
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c7534: mult $v1, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c7538: addiu $v0, $v0, 1
    *(uint32_t*)(s6) = v0;                                      // 0x006c753c: sw $v0, 0($s6)
    v1 = v1 + 4;                                                // 0x006c7540: addiu $v1, $v1, 4
    func_006c4118();  // 6c4118                                 // 0x006c7544: jal 0x6c4118
    s7 = s6 + v1;                                               // 0x006c7548: addu $s7, $s6, $v1
    a0 = *(int32_t*)((sp) + 0x148);                             // 0x006c754c: lw $a0, 0x148($sp)
    func_006c4118();  // 6c4118                                 // 0x006c7550: jal 0x6c4118
    s0 = v0;                                                    // 0x006c7554: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((sp) + 0x150) = v0; goto label_0x6c757c; }  // 0x006c7558: bnezl $s0, 0x6c757c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c755c: sw $v0, 0x150($sp)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x150) = v0; goto label_0x6c757c; }  // 0x006c7560: bnezl $v0, 0x6c757c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7564: sw $v0, 0x150($sp)
    a0 = s7;                                                    // 0x006c7568: move $a0, $s7
    func_006c46b8();  // 6c46b8                                 // 0x006c756c: jal 0x6c46b8
    a1 = 1;                                                     // 0x006c7570: addiu $a1, $zero, 1
    goto label_0x6c7a00;                                        // 0x006c7574: b 0x6c7a00
    v0 = 1;                                                     // 0x006c7578: addiu $v0, $zero, 1
label_0x6c757c:
    v1 = *(int32_t*)((sp) + 0x150);                             // 0x006c757c: lw $v1, 0x150($sp)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c7580: slt $v0, $v0, $s0
    if (v0 != 0) v1 = s0;                                       // 0x006c7584: movn $v1, $s0, $v0
    v0 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7588: lw $v0, 0x14c($sp)
    if (v0 == 0) goto label_0x6c759c;                           // 0x006c758c: beqz $v0, 0x6c759c
    *(uint32_t*)((sp) + 0x150) = v1;                            // 0x006c7590: sw $v1, 0x150($sp)
    goto label_0x6c75c4;                                        // 0x006c7594: b 0x6c75c4
    s5 = v0;                                                    // 0x006c7598: move $s5, $v0
label_0x6c759c:
    func_006c54b0();  // 6c54b0                                 // 0x006c759c: jal 0x6c54b0
    /* nop */                                                   // 0x006c75a0: nop 
    s5 = v0;                                                    // 0x006c75a4: move $s5, $v0
    if (s5 == 0) goto label_0x6c7964;                           // 0x006c75a8: beqz $s5, 0x6c7964
    a0 = s5;                                                    // 0x006c75ac: move $a0, $s5
    a1 = s1;                                                    // 0x006c75b0: move $a1, $s1
    func_006c8b18();  // 6c8b18                                 // 0x006c75b4: jal 0x6c8b18
    a2 = s6;                                                    // 0x006c75b8: move $a2, $s6
    if (v0 == 0) goto label_0x6c7968;                           // 0x006c75bc: beqz $v0, 0x6c7968
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c75c0: lw $v1, 0x14c($sp)
label_0x6c75c4:
    v1 = 1;                                                     // 0x006c75c4: addiu $v1, $zero, 1
    a0 = sp;                                                    // 0x006c75c8: move $a0, $sp
    func_006c4330();  // 6c4330                                 // 0x006c75cc: jal 0x6c4330
    *(uint32_t*)((sp) + 0x158) = v1;                            // 0x006c75d0: sw $v1, 0x158($sp)
    s4 = sp + 0x64;                                             // 0x006c75d4: addiu $s4, $sp, 0x64
    func_006c4330();  // 6c4330                                 // 0x006c75d8: jal 0x6c4330
    a0 = s4;                                                    // 0x006c75dc: move $a0, $s4
    v0 = sp + 0x14;                                             // 0x006c75e0: addiu $v0, $sp, 0x14
    *(uint32_t*)((sp) + 0x160) = v0;                            // 0x006c75e4: sw $v0, 0x160($sp)
    fp = v0;                                                    // 0x006c75e8: move $fp, $v0
    func_006c4330();  // 6c4330                                 // 0x006c75ec: jal 0x6c4330
    a0 = v0;                                                    // 0x006c75f0: move $a0, $v0
    v1 = sp + 0x50;                                             // 0x006c75f4: addiu $v1, $sp, 0x50
    *(uint32_t*)((sp) + 0x168) = v1;                            // 0x006c75f8: sw $v1, 0x168($sp)
    func_006c4330();  // 6c4330                                 // 0x006c75fc: jal 0x6c4330
    a0 = v1;                                                    // 0x006c7600: move $a0, $v1
    a0 = s2;                                                    // 0x006c7604: move $a0, $s2
    func_006c4920();  // 6c4920                                 // 0x006c7608: jal 0x6c4920
    a1 = s1;                                                    // 0x006c760c: move $a1, $s1
    if (v0 < 0) goto label_0x6c762c;                            // 0x006c7610: bltz $v0, 0x6c762c
    a0 = *(int32_t*)((sp) + 0x168);                             // 0x006c7614: lw $a0, 0x168($sp)
    a1 = s2;                                                    // 0x006c7618: move $a1, $s2
    a2 = s1;                                                    // 0x006c761c: move $a2, $s1
    func_006c3cb8();  // 6c3cb8                                 // 0x006c7620: jal 0x6c3cb8
    a3 = s6;                                                    // 0x006c7624: move $a3, $s6
    s2 = *(int32_t*)((sp) + 0x168);                             // 0x006c7628: lw $s2, 0x168($sp)
label_0x6c762c:
    a0 = s3;                                                    // 0x006c762c: move $a0, $s3
    func_006c4920();  // 6c4920                                 // 0x006c7630: jal 0x6c4920
    a1 = s1;                                                    // 0x006c7634: move $a1, $s1
    if (v0 < 0) goto label_0x6c7658;                            // 0x006c7638: bltz $v0, 0x6c7658
    a0 = *(int32_t*)((sp) + 0x160);                             // 0x006c763c: lw $a0, 0x160($sp)
    a1 = s3;                                                    // 0x006c7640: move $a1, $s3
    a2 = s1;                                                    // 0x006c7644: move $a2, $s1
    func_006c3cb8();  // 6c3cb8                                 // 0x006c7648: jal 0x6c3cb8
    a3 = s6;                                                    // 0x006c764c: move $a3, $s6
    goto label_0x6c765c;                                        // 0x006c7650: b 0x6c765c
    s0 = *(int32_t*)((sp) + 0x160);                             // 0x006c7654: lw $s0, 0x160($sp)
label_0x6c7658:
    s0 = s3;                                                    // 0x006c7658: move $s0, $s3
label_0x6c765c:
    v0 = s5 + 0xc;                                              // 0x006c765c: addiu $v0, $s5, 0xc
    a1 = s2;                                                    // 0x006c7660: move $a1, $s2
    *(uint32_t*)((sp) + 0x164) = v0;                            // 0x006c7664: sw $v0, 0x164($sp)
    a0 = sp + 0x50;                                             // 0x006c7668: addiu $a0, $sp, 0x50
    a2 = v0;                                                    // 0x006c766c: move $a2, $v0
    a3 = s5;                                                    // 0x006c7670: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c7674: jal 0x6c5078
    t0 = s6;                                                    // 0x006c7678: move $t0, $s6
    if (v0 == 0) goto label_0x6c7964;                           // 0x006c767c: beqz $v0, 0x6c7964
    a0 = *(int32_t*)((sp) + 0x160);                             // 0x006c7680: lw $a0, 0x160($sp)
    a1 = s0;                                                    // 0x006c7684: move $a1, $s0
    a2 = *(int32_t*)((sp) + 0x164);                             // 0x006c7688: lw $a2, 0x164($sp)
    a3 = s5;                                                    // 0x006c768c: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c7690: jal 0x6c5078
    t0 = s6;                                                    // 0x006c7694: move $t0, $s6
    if (v0 == 0) goto label_0x6c7964;                           // 0x006c7698: beqz $v0, 0x6c7964
    a1 = *(int32_t*)((sp) + 0x168);                             // 0x006c769c: lw $a1, 0x168($sp)
    a0 = s4;                                                    // 0x006c76a0: move $a0, $s4
    a2 = fp;                                                    // 0x006c76a4: move $a2, $fp
    a3 = s5;                                                    // 0x006c76a8: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c76ac: jal 0x6c5078
    t0 = s6;                                                    // 0x006c76b0: move $t0, $s6
    if (v0 == 0) goto label_0x6c7964;                           // 0x006c76b4: beqz $v0, 0x6c7964
    v1 = sp + 0x28;                                             // 0x006c76b8: addiu $v1, $sp, 0x28
    v0 = -0x14;                                                 // 0x006c76bc: addiu $v0, $zero, -0x14
    *(uint32_t*)((sp) + 0x16c) = v1;                            // 0x006c76c0: sw $v1, 0x16c($sp)
    s4 = sp + -0x50;                                            // 0x006c76c4: addiu $s4, $sp, -0x50
    v1 = sp + -0x3c;                                            // 0x006c76c8: addiu $v1, $sp, -0x3c
    *(uint32_t*)((sp) + 0x15c) = 0;                             // 0x006c76cc: sw $zero, 0x15c($sp)
    *(uint32_t*)((sp) + 0x170) = v0;                            // 0x006c76d0: sw $v0, 0x170($sp)
    s3 = sp;                                                    // 0x006c76d4: move $s3, $sp
    *(uint32_t*)((sp) + 0x174) = v1;                            // 0x006c76d8: sw $v1, 0x174($sp)
    fp = *(int32_t*)((sp) + 0x160);                             // 0x006c76dc: lw $fp, 0x160($sp)
label_0x6c76e0:
    v1 = *(int32_t*)((sp) + 0x15c);                             // 0x006c76e0: lw $v1, 0x15c($sp)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c76e4: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6c773c;                           // 0x006c76e8: bnez $v0, 0x6c773c
    v0 = *(int32_t*)((sp) + 0x16c);                             // 0x006c76ec: lw $v0, 0x16c($sp)
    func_006c4330();  // 6c4330                                 // 0x006c76f0: jal 0x6c4330
    a0 = s3;                                                    // 0x006c76f4: move $a0, $s3
    func_006c4330();  // 6c4330                                 // 0x006c76f8: jal 0x6c4330
    a0 = fp;                                                    // 0x006c76fc: move $a0, $fp
    a0 = s3;                                                    // 0x006c7700: move $a0, $s3
    a1 = sp + 0x50;                                             // 0x006c7704: addiu $a1, $sp, 0x50
    a2 = s4;                                                    // 0x006c7708: move $a2, $s4
    a3 = s5;                                                    // 0x006c770c: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c7710: jal 0x6c5078
    t0 = s6;                                                    // 0x006c7714: move $t0, $s6
    if (v0 == 0) goto label_0x6c7964;                           // 0x006c7718: beqz $v0, 0x6c7964
    a1 = *(int32_t*)((sp) + 0x168);                             // 0x006c771c: lw $a1, 0x168($sp)
    a0 = fp;                                                    // 0x006c7720: move $a0, $fp
    a2 = *(int32_t*)((sp) + 0x174);                             // 0x006c7724: lw $a2, 0x174($sp)
    a3 = s5;                                                    // 0x006c7728: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c772c: jal 0x6c5078
    t0 = s6;                                                    // 0x006c7730: move $t0, $s6
    if (v0 == 0) goto label_0x6c7964;                           // 0x006c7734: beqz $v0, 0x6c7964
    v0 = *(int32_t*)((sp) + 0x16c);                             // 0x006c7738: lw $v0, 0x16c($sp)
label_0x6c773c:
    s2 = 2;                                                     // 0x006c773c: addiu $s2, $zero, 2
    v1 = *(int32_t*)((sp) + 0x170);                             // 0x006c7740: lw $v1, 0x170($sp)
    s0 = s3 + 0x28;                                             // 0x006c7744: addiu $s0, $s3, 0x28
    s1 = v0 + v1;                                               // 0x006c7748: addu $s1, $v0, $v1
    /* nop */                                                   // 0x006c774c: nop 
label_0x6c7750:
    func_006c4330();  // 6c4330                                 // 0x006c7750: jal 0x6c4330
    a0 = s0;                                                    // 0x006c7754: move $a0, $s0
    a2 = *(int32_t*)((sp) + 0x160);                             // 0x006c7758: lw $a2, 0x160($sp)
    a0 = s0;                                                    // 0x006c775c: move $a0, $s0
    a1 = s1;                                                    // 0x006c7760: move $a1, $s1
    a3 = s5;                                                    // 0x006c7764: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c7768: jal 0x6c5078
    t0 = s6;                                                    // 0x006c776c: move $t0, $s6
    if (v0 == 0) goto label_0x6c7968;                           // 0x006c7770: beqz $v0, 0x6c7968
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7774: lw $v1, 0x14c($sp)
    s2 = s2 + 1;                                                // 0x006c7778: addiu $s2, $s2, 1
    s1 = s1 + 0x14;                                             // 0x006c777c: addiu $s1, $s1, 0x14
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x006c7780: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x6c7750;                           // 0x006c7784: bnez $v0, 0x6c7750
    s0 = s0 + 0x14;                                             // 0x006c7788: addiu $s0, $s0, 0x14
    v0 = *(int32_t*)((sp) + 0x15c);                             // 0x006c778c: lw $v0, 0x15c($sp)
    s4 = s4 + 0x50;                                             // 0x006c7790: addiu $s4, $s4, 0x50
    v1 = *(int32_t*)((sp) + 0x170);                             // 0x006c7794: lw $v1, 0x170($sp)
    fp = fp + 0x50;                                             // 0x006c7798: addiu $fp, $fp, 0x50
    v0 = v0 + 1;                                                // 0x006c779c: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x15c) = v0;                            // 0x006c77a0: sw $v0, 0x15c($sp)
    v1 = v1 + 0x50;                                             // 0x006c77a4: addiu $v1, $v1, 0x50
    v0 = *(int32_t*)((sp) + 0x174);                             // 0x006c77a8: lw $v0, 0x174($sp)
    *(uint32_t*)((sp) + 0x170) = v1;                            // 0x006c77ac: sw $v1, 0x170($sp)
    v0 = v0 + 0x50;                                             // 0x006c77b0: addiu $v0, $v0, 0x50
    v1 = *(int32_t*)((sp) + 0x15c);                             // 0x006c77b4: lw $v1, 0x15c($sp)
    *(uint32_t*)((sp) + 0x174) = v0;                            // 0x006c77b8: sw $v0, 0x174($sp)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006c77bc: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x6c76e0;                           // 0x006c77c0: bnez $v0, 0x6c76e0
    s3 = s3 + 0x50;                                             // 0x006c77c4: addiu $s3, $s3, 0x50
    func_006c4028();  // 6c4028                                 // 0x006c77c8: jal 0x6c4028
    fp = 1;                                                     // 0x006c77cc: addiu $fp, $zero, 1
    v1 = *(int32_t*)((sp) + 0x150);                             // 0x006c77d0: lw $v1, 0x150($sp)
    a1 = v0;                                                    // 0x006c77d4: move $a1, $v0
    v0 = 4;                                                     // 0x006c77d8: addiu $v0, $zero, 4
    a2 = *(int32_t*)((sp) + 0x164);                             // 0x006c77dc: lw $a2, 0x164($sp)
    s4 = v1 + -1;                                               // 0x006c77e0: addiu $s4, $v1, -1
    *(uint32_t*)((sp) + 0x158) = v0;                            // 0x006c77e4: sw $v0, 0x158($sp)
    a0 = s7;                                                    // 0x006c77e8: move $a0, $s7
    a3 = s5;                                                    // 0x006c77ec: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c77f0: jal 0x6c5078
    t0 = s6;                                                    // 0x006c77f4: move $t0, $s6
    if (v0 == 0) goto label_0x6c7964;                           // 0x006c77f8: beqz $v0, 0x6c7964
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c77fc: lw $a0, 0x144($sp)
    goto label_0x6c78ec;                                        // 0x006c7800: b 0x6c78ec
    /* nop */                                                   // 0x006c7804: nop 
label_0x6c7808:
    v0 = s4 + -1;                                               // 0x006c7808: addiu $v0, $s4, -1
label_0x6c780c:
    if (v0 < 0) goto label_0x6c7858;                            // 0x006c780c: bltz $v0, 0x6c7858
    s3 = 1;                                                     // 0x006c7810: addiu $s3, $zero, 1
    s0 = v0;                                                    // 0x006c7814: move $s0, $v0
label_0x6c7818:
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c7818: lw $a0, 0x144($sp)
    a1 = s0;                                                    // 0x006c781c: move $a1, $s0
    s2 = s2 << 1;                                               // 0x006c7820: sll $s2, $s2, 1
    func_006c4b70();  // 6c4b70                                 // 0x006c7824: jal 0x6c4b70
    s1 = s1 << 1;                                               // 0x006c7828: sll $s1, $s1, 1
    s3 = s3 + 1;                                                // 0x006c782c: addiu $s3, $s3, 1
    a0 = *(int32_t*)((sp) + 0x148);                             // 0x006c7830: lw $a0, 0x148($sp)
    s2 = s2 | v0;                                               // 0x006c7834: or $s2, $s2, $v0
    func_006c4b70();  // 6c4b70                                 // 0x006c7838: jal 0x6c4b70
    a1 = s0;                                                    // 0x006c783c: move $a1, $s0
    s1 = s1 | v0;                                               // 0x006c7840: or $s1, $s1, $v0
    v0 = (s3 < 2) ? 1 : 0;                                      // 0x006c7844: slti $v0, $s3, 2
    if (v0 == 0) goto label_0x6c7858;                           // 0x006c7848: beqz $v0, 0x6c7858
    v0 = s4 - s3;                                               // 0x006c784c: subu $v0, $s4, $s3
    if (v0 >= 0) goto label_0x6c7818;                           // 0x006c7850: bgez $v0, 0x6c7818
    s0 = v0;                                                    // 0x006c7854: move $s0, $v0
label_0x6c7858:
    if (fp != 0) goto label_0x6c789c;                           // 0x006c7858: bnez $fp, 0x6c789c
    /* nop */                                                   // 0x006c785c: nop 
    if (s3 <= 0) goto label_0x6c789c;                           // 0x006c7860: blez $s3, 0x6c789c
    s0 = 0;                                                     // 0x006c7864: move $s0, $zero
    a0 = s7;                                                    // 0x006c7868: move $a0, $s7
    /* nop */                                                   // 0x006c786c: nop 
label_0x6c7870:
    a1 = s7;                                                    // 0x006c7870: move $a1, $s7
    a2 = s7;                                                    // 0x006c7874: move $a2, $s7
    a3 = s5;                                                    // 0x006c7878: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c787c: jal 0x6c5078
    t0 = s6;                                                    // 0x006c7880: move $t0, $s6
    if (v0 == 0) goto label_0x6c7968;                           // 0x006c7884: beqz $v0, 0x6c7968
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7888: lw $v1, 0x14c($sp)
    s0 = s0 + 1;                                                // 0x006c788c: addiu $s0, $s0, 1
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006c7890: slt $v0, $s0, $s3
    if (v0 != 0) goto label_0x6c7870;                           // 0x006c7894: bnez $v0, 0x6c7870
    a0 = s7;                                                    // 0x006c7898: move $a0, $s7
label_0x6c789c:
    if (s2 != 0) goto label_0x6c78ac;                           // 0x006c789c: bnez $s2, 0x6c78ac
    v0 = 0x50;                                                  // 0x006c78a0: addiu $v0, $zero, 0x50
    if (s1 == 0) { s4 = s4 - s3; goto label_0x6c78e0; }         // 0x006c78a4: beqzl $s1, 0x6c78e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c78a8: subu $s4, $s4, $s3
label_0x6c78ac:
    a2 = 0x14;                                                  // 0x006c78ac: addiu $a2, $zero, 0x14
    v1 = lo = (uint64_t)s2 * v0; hi = high32;                   // 0x006c78b0: mult $v1, $s2, $v0
    a2 = lo = (uint64_t)s1 * a2; hi = high32;                   // 0x006c78b4: mult $a2, $s1, $a2
    a0 = s7;                                                    // 0x006c78b8: move $a0, $s7
    a1 = s7;                                                    // 0x006c78bc: move $a1, $s7
    a3 = s5;                                                    // 0x006c78c0: move $a3, $s5
    t0 = s6;                                                    // 0x006c78c4: move $t0, $s6
    v0 = v1 + sp;                                               // 0x006c78c8: addu $v0, $v1, $sp
    func_006c5078();  // 6c5078                                 // 0x006c78cc: jal 0x6c5078
    a2 = v0 + a2;                                               // 0x006c78d0: addu $a2, $v0, $a2
    if (v0 == 0) goto label_0x6c7968;                           // 0x006c78d4: beqz $v0, 0x6c7968
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c78d8: lw $v1, 0x14c($sp)
    s4 = s4 - s3;                                               // 0x006c78dc: subu $s4, $s4, $s3
label_0x6c78e0:
    if (s4 < 0) goto label_0x6c7948;                            // 0x006c78e0: bltz $s4, 0x6c7948
    fp = 0;                                                     // 0x006c78e4: move $fp, $zero
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c78e8: lw $a0, 0x144($sp)
label_0x6c78ec:
    func_006c4b70();  // 6c4b70                                 // 0x006c78ec: jal 0x6c4b70
    a1 = s4;                                                    // 0x006c78f0: move $a1, $s4
    a0 = *(int32_t*)((sp) + 0x148);                             // 0x006c78f4: lw $a0, 0x148($sp)
    s2 = v0;                                                    // 0x006c78f8: move $s2, $v0
    func_006c4b70();  // 6c4b70                                 // 0x006c78fc: jal 0x6c4b70
    a1 = s4;                                                    // 0x006c7900: move $a1, $s4
    if (s2 != 0) goto label_0x6c7808;                           // 0x006c7904: bnez $s2, 0x6c7808
    s1 = v0;                                                    // 0x006c7908: move $s1, $v0
    if (s1 != 0) { v0 = s4 + -1; goto label_0x6c780c; }         // 0x006c790c: bnezl $s1, 0x6c780c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7910: addiu $v0, $s4, -1
    if (fp != 0) { s4 = s4 + -1; goto label_0x6c7940; }         // 0x006c7914: bnezl $fp, 0x6c7940
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7918: addiu $s4, $s4, -1
    a0 = s7;                                                    // 0x006c791c: move $a0, $s7
    a1 = s7;                                                    // 0x006c7920: move $a1, $s7
    a2 = s7;                                                    // 0x006c7924: move $a2, $s7
    a3 = s5;                                                    // 0x006c7928: move $a3, $s5
    func_006c5078();  // 6c5078                                 // 0x006c792c: jal 0x6c5078
    t0 = s6;                                                    // 0x006c7930: move $t0, $s6
    if (v0 == 0) goto label_0x6c7968;                           // 0x006c7934: beqz $v0, 0x6c7968
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7938: lw $v1, 0x14c($sp)
    s4 = s4 + -1;                                               // 0x006c793c: addiu $s4, $s4, -1
label_0x6c7940:
    if (s4 >= 0) goto label_0x6c78ec;                           // 0x006c7940: bgez $s4, 0x6c78ec
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c7944: lw $a0, 0x144($sp)
label_0x6c7948:
    a0 = *(int32_t*)((sp) + 0x140);                             // 0x006c7948: lw $a0, 0x140($sp)
    a1 = s7;                                                    // 0x006c794c: move $a1, $s7
    a2 = s5;                                                    // 0x006c7950: move $a2, $s5
    func_006c5280();  // 6c5280                                 // 0x006c7954: jal 0x6c5280
    a3 = s6;                                                    // 0x006c7958: move $a3, $s6
    v0 = 1;                                                     // 0x006c795c: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x154) = v0;                            // 0x006c7960: sw $v0, 0x154($sp)
label_0x6c7964:
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7964: lw $v1, 0x14c($sp)
label_0x6c7968:
    if (v1 != 0) { v0 = *(int32_t*)(s6); goto label_0x6c7984; } // 0x006c7968: bnezl $v1, 0x6c7984
    /* (delay slot executed only when the branch above is taken) */  // 0x006c796c: lw $v0, 0($s6)
    if (s5 == 0) { v0 = *(int32_t*)(s6); goto label_0x6c7984; } // 0x006c7970: beqzl $s5, 0x6c7984
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7974: lw $v0, 0($s6)
    func_006c5540();  // 6c5540                                 // 0x006c7978: jal 0x6c5540
    a0 = s5;                                                    // 0x006c797c: move $a0, $s5
    v0 = *(int32_t*)(s6);                                       // 0x006c7980: lw $v0, 0($s6)
label_0x6c7984:
    v0 = v0 + -2;                                               // 0x006c7984: addiu $v0, $v0, -2
    *(uint32_t*)(s6) = v0;                                      // 0x006c7988: sw $v0, 0($s6)
    v0 = *(int32_t*)((sp) + 0x158);                             // 0x006c798c: lw $v0, 0x158($sp)
    if (v0 == 0) goto label_0x6c79fc;                           // 0x006c7990: beqz $v0, 0x6c79fc
    s3 = 0;                                                     // 0x006c7994: move $s3, $zero
    s4 = 0x50;                                                  // 0x006c7998: addiu $s4, $zero, 0x50
    s2 = 0x14;                                                  // 0x006c799c: addiu $s2, $zero, 0x14
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c79a0: lw $v1, 0x158($sp)
    /* nop */                                                   // 0x006c79a4: nop 
label_0x6c79a8:
    if (v1 == 0) goto label_0x6c79e4;                           // 0x006c79a8: beqz $v1, 0x6c79e4
    s0 = 0;                                                     // 0x006c79ac: move $s0, $zero
    s1 = s3 + 1;                                                // 0x006c79b0: addiu $s1, $s3, 1
    v1 = lo = (uint64_t)s3 * s4; hi = high32;                   // 0x006c79b4: mult $v1, $s3, $s4
label_0x6c79b8:
    a0 = lo = (uint64_t)s0 * s2; hi = high32;                   // 0x006c79b8: mult $a0, $s0, $s2
    s0 = s0 + 1;                                                // 0x006c79bc: addiu $s0, $s0, 1
    v0 = v1 + sp;                                               // 0x006c79c0: addu $v0, $v1, $sp
    func_006c4160();  // 6c4160                                 // 0x006c79c4: jal 0x6c4160
    a0 = v0 + a0;                                               // 0x006c79c8: addu $a0, $v0, $a0
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c79cc: lw $v1, 0x158($sp)
    v0 = (s0 < v1) ? 1 : 0;                                     // 0x006c79d0: slt $v0, $s0, $v1
    if (v0 != 0) { v1 = lo = (uint64_t)s3 * s4; hi = high32; goto label_0x6c79b8; }  // 0x006c79d4: bnezl $v0, 0x6c79b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c79d8: mult $v1, $s3, $s4
    goto label_0x6c79f0;                                        // 0x006c79dc: b 0x6c79f0
    s3 = s1;                                                    // 0x006c79e0: move $s3, $s1
label_0x6c79e4:
    s1 = s3 + 1;                                                // 0x006c79e4: addiu $s1, $s3, 1
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c79e8: lw $v1, 0x158($sp)
    s3 = s1;                                                    // 0x006c79ec: move $s3, $s1
label_0x6c79f0:
    v0 = (s3 < v1) ? 1 : 0;                                     // 0x006c79f0: slt $v0, $s3, $v1
    if (v0 != 0) goto label_0x6c79a8;                           // 0x006c79f4: bnez $v0, 0x6c79a8
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c79f8: lw $v1, 0x158($sp)
label_0x6c79fc:
    v0 = *(int32_t*)((sp) + 0x154);                             // 0x006c79fc: lw $v0, 0x154($sp)
label_0x6c7a00:
    ra = *(int64_t*)((sp) + 0x210);                             // 0x006c7a00: ld $ra, 0x210($sp)
    fp = *(int64_t*)((sp) + 0x200);                             // 0x006c7a04: ld $fp, 0x200($sp)
    s7 = *(int64_t*)((sp) + 0x1f0);                             // 0x006c7a08: ld $s7, 0x1f0($sp)
    s6 = *(int64_t*)((sp) + 0x1e0);                             // 0x006c7a0c: ld $s6, 0x1e0($sp)
    s5 = *(int64_t*)((sp) + 0x1d0);                             // 0x006c7a10: ld $s5, 0x1d0($sp)
    s4 = *(int64_t*)((sp) + 0x1c0);                             // 0x006c7a14: ld $s4, 0x1c0($sp)
    s3 = *(int64_t*)((sp) + 0x1b0);                             // 0x006c7a18: ld $s3, 0x1b0($sp)
    s2 = *(int64_t*)((sp) + 0x1a0);                             // 0x006c7a1c: ld $s2, 0x1a0($sp)
    s1 = *(int64_t*)((sp) + 0x190);                             // 0x006c7a20: ld $s1, 0x190($sp)
    s0 = *(int64_t*)((sp) + 0x180);                             // 0x006c7a24: ld $s0, 0x180($sp)
    return;                                                     // 0x006c7a28: jr $ra
    sp = sp + 0x220;                                            // 0x006c7a2c: addiu $sp, $sp, 0x220
}