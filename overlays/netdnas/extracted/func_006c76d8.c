void func_006c76d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x220;                                           // 0x006c76d8: addiu $sp, $sp, -0x220
    *(uint64_t*)((sp) + 0x1e0) = s6;                            // 0x006c76dc: sd $s6, 0x1e0($sp)
    *(uint64_t*)((sp) + 0x1b0) = s3;                            // 0x006c76e0: sd $s3, 0x1b0($sp)
    s6 = t2;                                                    // 0x006c76e4: move $s6, $t2
    *(uint64_t*)((sp) + 0x1a0) = s2;                            // 0x006c76e8: sd $s2, 0x1a0($sp)
    s3 = a3;                                                    // 0x006c76ec: move $s3, $a3
    *(uint64_t*)((sp) + 0x190) = s1;                            // 0x006c76f0: sd $s1, 0x190($sp)
    s2 = a1;                                                    // 0x006c76f4: move $s2, $a1
    *(uint64_t*)((sp) + 0x210) = ra;                            // 0x006c76f8: sd $ra, 0x210($sp)
    s1 = t1;                                                    // 0x006c76fc: move $s1, $t1
    *(uint64_t*)((sp) + 0x200) = fp;                            // 0x006c7700: sd $fp, 0x200($sp)
    *(uint64_t*)((sp) + 0x1f0) = s7;                            // 0x006c7704: sd $s7, 0x1f0($sp)
    *(uint64_t*)((sp) + 0x1d0) = s5;                            // 0x006c7708: sd $s5, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1c0) = s4;                            // 0x006c770c: sd $s4, 0x1c0($sp)
    *(uint64_t*)((sp) + 0x180) = s0;                            // 0x006c7710: sd $s0, 0x180($sp)
    *(uint32_t*)((sp) + 0x140) = a0;                            // 0x006c7714: sw $a0, 0x140($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006c7718: lw $v1, 0($s1)
    *(uint32_t*)((sp) + 0x144) = a2;                            // 0x006c771c: sw $a2, 0x144($sp)
    v0 = *(int64_t*)(v1);                                       // 0x006c7720: ld $v0, 0($v1)
    *(uint32_t*)((sp) + 0x148) = t0;                            // 0x006c7724: sw $t0, 0x148($sp)
    *(uint32_t*)((sp) + 0x14c) = t3;                            // 0x006c7728: sw $t3, 0x14c($sp)
    v0 = v0 & 1;                                                // 0x006c772c: andi $v0, $v0, 1
    *(uint32_t*)((sp) + 0x154) = 0;                             // 0x006c7730: sw $zero, 0x154($sp)
    if (v0 != 0) goto label_0x6c7744;                           // 0x006c7734: bnez $v0, 0x6c7744
    *(uint32_t*)((sp) + 0x158) = 0;                             // 0x006c7738: sw $zero, 0x158($sp)
    goto label_0x6c7c20;                                        // 0x006c773c: b 0x6c7c20
    v0 = 0;                                                     // 0x006c7740: move $v0, $zero
label_0x6c7744:
    v0 = *(int32_t*)(s6);                                       // 0x006c7744: lw $v0, 0($s6)
    v1 = 0x14;                                                  // 0x006c7748: addiu $v1, $zero, 0x14
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c774c: lw $a0, 0x144($sp)
    v0 = v0 + 1;                                                // 0x006c7750: addiu $v0, $v0, 1
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c7754: mult $v1, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c7758: addiu $v0, $v0, 1
    *(uint32_t*)(s6) = v0;                                      // 0x006c775c: sw $v0, 0($s6)
    v1 = v1 + 4;                                                // 0x006c7760: addiu $v1, $v1, 4
    func_006c4338();  // 6c4338                                 // 0x006c7764: jal 0x6c4338
    s7 = s6 + v1;                                               // 0x006c7768: addu $s7, $s6, $v1
    a0 = *(int32_t*)((sp) + 0x148);                             // 0x006c776c: lw $a0, 0x148($sp)
    func_006c4338();  // 6c4338                                 // 0x006c7770: jal 0x6c4338
    s0 = v0;                                                    // 0x006c7774: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((sp) + 0x150) = v0; goto label_0x6c779c; }  // 0x006c7778: bnezl $s0, 0x6c779c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c777c: sw $v0, 0x150($sp)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x150) = v0; goto label_0x6c779c; }  // 0x006c7780: bnezl $v0, 0x6c779c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7784: sw $v0, 0x150($sp)
    a0 = s7;                                                    // 0x006c7788: move $a0, $s7
    func_006c48d8();  // 6c48d8                                 // 0x006c778c: jal 0x6c48d8
    a1 = 1;                                                     // 0x006c7790: addiu $a1, $zero, 1
    goto label_0x6c7c20;                                        // 0x006c7794: b 0x6c7c20
    v0 = 1;                                                     // 0x006c7798: addiu $v0, $zero, 1
label_0x6c779c:
    v1 = *(int32_t*)((sp) + 0x150);                             // 0x006c779c: lw $v1, 0x150($sp)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c77a0: slt $v0, $v0, $s0
    if (v0 != 0) v1 = s0;                                       // 0x006c77a4: movn $v1, $s0, $v0
    v0 = *(int32_t*)((sp) + 0x14c);                             // 0x006c77a8: lw $v0, 0x14c($sp)
    if (v0 == 0) goto label_0x6c77bc;                           // 0x006c77ac: beqz $v0, 0x6c77bc
    *(uint32_t*)((sp) + 0x150) = v1;                            // 0x006c77b0: sw $v1, 0x150($sp)
    goto label_0x6c77e4;                                        // 0x006c77b4: b 0x6c77e4
    s5 = v0;                                                    // 0x006c77b8: move $s5, $v0
label_0x6c77bc:
    func_006c56d0();  // 6c56d0                                 // 0x006c77bc: jal 0x6c56d0
    /* nop */                                                   // 0x006c77c0: nop 
    s5 = v0;                                                    // 0x006c77c4: move $s5, $v0
    if (s5 == 0) goto label_0x6c7b84;                           // 0x006c77c8: beqz $s5, 0x6c7b84
    a0 = s5;                                                    // 0x006c77cc: move $a0, $s5
    a1 = s1;                                                    // 0x006c77d0: move $a1, $s1
    func_006c8d38();  // 6c8d38                                 // 0x006c77d4: jal 0x6c8d38
    a2 = s6;                                                    // 0x006c77d8: move $a2, $s6
    if (v0 == 0) goto label_0x6c7b88;                           // 0x006c77dc: beqz $v0, 0x6c7b88
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c77e0: lw $v1, 0x14c($sp)
label_0x6c77e4:
    v1 = 1;                                                     // 0x006c77e4: addiu $v1, $zero, 1
    a0 = sp;                                                    // 0x006c77e8: move $a0, $sp
    func_006c4550();  // 6c4550                                 // 0x006c77ec: jal 0x6c4550
    *(uint32_t*)((sp) + 0x158) = v1;                            // 0x006c77f0: sw $v1, 0x158($sp)
    s4 = sp + 0x64;                                             // 0x006c77f4: addiu $s4, $sp, 0x64
    func_006c4550();  // 6c4550                                 // 0x006c77f8: jal 0x6c4550
    a0 = s4;                                                    // 0x006c77fc: move $a0, $s4
    v0 = sp + 0x14;                                             // 0x006c7800: addiu $v0, $sp, 0x14
    *(uint32_t*)((sp) + 0x160) = v0;                            // 0x006c7804: sw $v0, 0x160($sp)
    fp = v0;                                                    // 0x006c7808: move $fp, $v0
    func_006c4550();  // 6c4550                                 // 0x006c780c: jal 0x6c4550
    a0 = v0;                                                    // 0x006c7810: move $a0, $v0
    v1 = sp + 0x50;                                             // 0x006c7814: addiu $v1, $sp, 0x50
    *(uint32_t*)((sp) + 0x168) = v1;                            // 0x006c7818: sw $v1, 0x168($sp)
    func_006c4550();  // 6c4550                                 // 0x006c781c: jal 0x6c4550
    a0 = v1;                                                    // 0x006c7820: move $a0, $v1
    a0 = s2;                                                    // 0x006c7824: move $a0, $s2
    func_006c4b40();  // 6c4b40                                 // 0x006c7828: jal 0x6c4b40
    a1 = s1;                                                    // 0x006c782c: move $a1, $s1
    if (v0 < 0) goto label_0x6c784c;                            // 0x006c7830: bltz $v0, 0x6c784c
    a0 = *(int32_t*)((sp) + 0x168);                             // 0x006c7834: lw $a0, 0x168($sp)
    a1 = s2;                                                    // 0x006c7838: move $a1, $s2
    a2 = s1;                                                    // 0x006c783c: move $a2, $s1
    func_006c3ed8();  // 6c3ed8                                 // 0x006c7840: jal 0x6c3ed8
    a3 = s6;                                                    // 0x006c7844: move $a3, $s6
    s2 = *(int32_t*)((sp) + 0x168);                             // 0x006c7848: lw $s2, 0x168($sp)
label_0x6c784c:
    a0 = s3;                                                    // 0x006c784c: move $a0, $s3
    func_006c4b40();  // 6c4b40                                 // 0x006c7850: jal 0x6c4b40
    a1 = s1;                                                    // 0x006c7854: move $a1, $s1
    if (v0 < 0) goto label_0x6c7878;                            // 0x006c7858: bltz $v0, 0x6c7878
    a0 = *(int32_t*)((sp) + 0x160);                             // 0x006c785c: lw $a0, 0x160($sp)
    a1 = s3;                                                    // 0x006c7860: move $a1, $s3
    a2 = s1;                                                    // 0x006c7864: move $a2, $s1
    func_006c3ed8();  // 6c3ed8                                 // 0x006c7868: jal 0x6c3ed8
    a3 = s6;                                                    // 0x006c786c: move $a3, $s6
    goto label_0x6c787c;                                        // 0x006c7870: b 0x6c787c
    s0 = *(int32_t*)((sp) + 0x160);                             // 0x006c7874: lw $s0, 0x160($sp)
label_0x6c7878:
    s0 = s3;                                                    // 0x006c7878: move $s0, $s3
label_0x6c787c:
    v0 = s5 + 0xc;                                              // 0x006c787c: addiu $v0, $s5, 0xc
    a1 = s2;                                                    // 0x006c7880: move $a1, $s2
    *(uint32_t*)((sp) + 0x164) = v0;                            // 0x006c7884: sw $v0, 0x164($sp)
    a0 = sp + 0x50;                                             // 0x006c7888: addiu $a0, $sp, 0x50
    a2 = v0;                                                    // 0x006c788c: move $a2, $v0
    a3 = s5;                                                    // 0x006c7890: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c7894: jal 0x6c5298
    t0 = s6;                                                    // 0x006c7898: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b84;                           // 0x006c789c: beqz $v0, 0x6c7b84
    a0 = *(int32_t*)((sp) + 0x160);                             // 0x006c78a0: lw $a0, 0x160($sp)
    a1 = s0;                                                    // 0x006c78a4: move $a1, $s0
    a2 = *(int32_t*)((sp) + 0x164);                             // 0x006c78a8: lw $a2, 0x164($sp)
    a3 = s5;                                                    // 0x006c78ac: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c78b0: jal 0x6c5298
    t0 = s6;                                                    // 0x006c78b4: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b84;                           // 0x006c78b8: beqz $v0, 0x6c7b84
    a1 = *(int32_t*)((sp) + 0x168);                             // 0x006c78bc: lw $a1, 0x168($sp)
    a0 = s4;                                                    // 0x006c78c0: move $a0, $s4
    a2 = fp;                                                    // 0x006c78c4: move $a2, $fp
    a3 = s5;                                                    // 0x006c78c8: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c78cc: jal 0x6c5298
    t0 = s6;                                                    // 0x006c78d0: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b84;                           // 0x006c78d4: beqz $v0, 0x6c7b84
    v1 = sp + 0x28;                                             // 0x006c78d8: addiu $v1, $sp, 0x28
    v0 = -0x14;                                                 // 0x006c78dc: addiu $v0, $zero, -0x14
    *(uint32_t*)((sp) + 0x16c) = v1;                            // 0x006c78e0: sw $v1, 0x16c($sp)
    s4 = sp + -0x50;                                            // 0x006c78e4: addiu $s4, $sp, -0x50
    v1 = sp + -0x3c;                                            // 0x006c78e8: addiu $v1, $sp, -0x3c
    *(uint32_t*)((sp) + 0x15c) = 0;                             // 0x006c78ec: sw $zero, 0x15c($sp)
    *(uint32_t*)((sp) + 0x170) = v0;                            // 0x006c78f0: sw $v0, 0x170($sp)
    s3 = sp;                                                    // 0x006c78f4: move $s3, $sp
    *(uint32_t*)((sp) + 0x174) = v1;                            // 0x006c78f8: sw $v1, 0x174($sp)
    fp = *(int32_t*)((sp) + 0x160);                             // 0x006c78fc: lw $fp, 0x160($sp)
label_0x6c7900:
    v1 = *(int32_t*)((sp) + 0x15c);                             // 0x006c7900: lw $v1, 0x15c($sp)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c7904: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6c795c;                           // 0x006c7908: bnez $v0, 0x6c795c
    v0 = *(int32_t*)((sp) + 0x16c);                             // 0x006c790c: lw $v0, 0x16c($sp)
    func_006c4550();  // 6c4550                                 // 0x006c7910: jal 0x6c4550
    a0 = s3;                                                    // 0x006c7914: move $a0, $s3
    func_006c4550();  // 6c4550                                 // 0x006c7918: jal 0x6c4550
    a0 = fp;                                                    // 0x006c791c: move $a0, $fp
    a0 = s3;                                                    // 0x006c7920: move $a0, $s3
    a1 = sp + 0x50;                                             // 0x006c7924: addiu $a1, $sp, 0x50
    a2 = s4;                                                    // 0x006c7928: move $a2, $s4
    a3 = s5;                                                    // 0x006c792c: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c7930: jal 0x6c5298
    t0 = s6;                                                    // 0x006c7934: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b84;                           // 0x006c7938: beqz $v0, 0x6c7b84
    a1 = *(int32_t*)((sp) + 0x168);                             // 0x006c793c: lw $a1, 0x168($sp)
    a0 = fp;                                                    // 0x006c7940: move $a0, $fp
    a2 = *(int32_t*)((sp) + 0x174);                             // 0x006c7944: lw $a2, 0x174($sp)
    a3 = s5;                                                    // 0x006c7948: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c794c: jal 0x6c5298
    t0 = s6;                                                    // 0x006c7950: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b84;                           // 0x006c7954: beqz $v0, 0x6c7b84
    v0 = *(int32_t*)((sp) + 0x16c);                             // 0x006c7958: lw $v0, 0x16c($sp)
label_0x6c795c:
    s2 = 2;                                                     // 0x006c795c: addiu $s2, $zero, 2
    v1 = *(int32_t*)((sp) + 0x170);                             // 0x006c7960: lw $v1, 0x170($sp)
    s0 = s3 + 0x28;                                             // 0x006c7964: addiu $s0, $s3, 0x28
    s1 = v0 + v1;                                               // 0x006c7968: addu $s1, $v0, $v1
    /* nop */                                                   // 0x006c796c: nop 
label_0x6c7970:
    func_006c4550();  // 6c4550                                 // 0x006c7970: jal 0x6c4550
    a0 = s0;                                                    // 0x006c7974: move $a0, $s0
    a2 = *(int32_t*)((sp) + 0x160);                             // 0x006c7978: lw $a2, 0x160($sp)
    a0 = s0;                                                    // 0x006c797c: move $a0, $s0
    a1 = s1;                                                    // 0x006c7980: move $a1, $s1
    a3 = s5;                                                    // 0x006c7984: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c7988: jal 0x6c5298
    t0 = s6;                                                    // 0x006c798c: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b88;                           // 0x006c7990: beqz $v0, 0x6c7b88
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7994: lw $v1, 0x14c($sp)
    s2 = s2 + 1;                                                // 0x006c7998: addiu $s2, $s2, 1
    s1 = s1 + 0x14;                                             // 0x006c799c: addiu $s1, $s1, 0x14
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x006c79a0: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x6c7970;                           // 0x006c79a4: bnez $v0, 0x6c7970
    s0 = s0 + 0x14;                                             // 0x006c79a8: addiu $s0, $s0, 0x14
    v0 = *(int32_t*)((sp) + 0x15c);                             // 0x006c79ac: lw $v0, 0x15c($sp)
    s4 = s4 + 0x50;                                             // 0x006c79b0: addiu $s4, $s4, 0x50
    v1 = *(int32_t*)((sp) + 0x170);                             // 0x006c79b4: lw $v1, 0x170($sp)
    fp = fp + 0x50;                                             // 0x006c79b8: addiu $fp, $fp, 0x50
    v0 = v0 + 1;                                                // 0x006c79bc: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x15c) = v0;                            // 0x006c79c0: sw $v0, 0x15c($sp)
    v1 = v1 + 0x50;                                             // 0x006c79c4: addiu $v1, $v1, 0x50
    v0 = *(int32_t*)((sp) + 0x174);                             // 0x006c79c8: lw $v0, 0x174($sp)
    *(uint32_t*)((sp) + 0x170) = v1;                            // 0x006c79cc: sw $v1, 0x170($sp)
    v0 = v0 + 0x50;                                             // 0x006c79d0: addiu $v0, $v0, 0x50
    v1 = *(int32_t*)((sp) + 0x15c);                             // 0x006c79d4: lw $v1, 0x15c($sp)
    *(uint32_t*)((sp) + 0x174) = v0;                            // 0x006c79d8: sw $v0, 0x174($sp)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006c79dc: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x6c7900;                           // 0x006c79e0: bnez $v0, 0x6c7900
    s3 = s3 + 0x50;                                             // 0x006c79e4: addiu $s3, $s3, 0x50
    func_006c4248();  // 6c4248                                 // 0x006c79e8: jal 0x6c4248
    fp = 1;                                                     // 0x006c79ec: addiu $fp, $zero, 1
    v1 = *(int32_t*)((sp) + 0x150);                             // 0x006c79f0: lw $v1, 0x150($sp)
    a1 = v0;                                                    // 0x006c79f4: move $a1, $v0
    v0 = 4;                                                     // 0x006c79f8: addiu $v0, $zero, 4
    a2 = *(int32_t*)((sp) + 0x164);                             // 0x006c79fc: lw $a2, 0x164($sp)
    s4 = v1 + -1;                                               // 0x006c7a00: addiu $s4, $v1, -1
    *(uint32_t*)((sp) + 0x158) = v0;                            // 0x006c7a04: sw $v0, 0x158($sp)
    a0 = s7;                                                    // 0x006c7a08: move $a0, $s7
    a3 = s5;                                                    // 0x006c7a0c: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c7a10: jal 0x6c5298
    t0 = s6;                                                    // 0x006c7a14: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b84;                           // 0x006c7a18: beqz $v0, 0x6c7b84
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c7a1c: lw $a0, 0x144($sp)
    goto label_0x6c7b0c;                                        // 0x006c7a20: b 0x6c7b0c
    /* nop */                                                   // 0x006c7a24: nop 
label_0x6c7a28:
    v0 = s4 + -1;                                               // 0x006c7a28: addiu $v0, $s4, -1
label_0x6c7a2c:
    if (v0 < 0) goto label_0x6c7a78;                            // 0x006c7a2c: bltz $v0, 0x6c7a78
    s3 = 1;                                                     // 0x006c7a30: addiu $s3, $zero, 1
    s0 = v0;                                                    // 0x006c7a34: move $s0, $v0
label_0x6c7a38:
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c7a38: lw $a0, 0x144($sp)
    a1 = s0;                                                    // 0x006c7a3c: move $a1, $s0
    s2 = s2 << 1;                                               // 0x006c7a40: sll $s2, $s2, 1
    func_006c4d90();  // 6c4d90                                 // 0x006c7a44: jal 0x6c4d90
    s1 = s1 << 1;                                               // 0x006c7a48: sll $s1, $s1, 1
    s3 = s3 + 1;                                                // 0x006c7a4c: addiu $s3, $s3, 1
    a0 = *(int32_t*)((sp) + 0x148);                             // 0x006c7a50: lw $a0, 0x148($sp)
    s2 = s2 | v0;                                               // 0x006c7a54: or $s2, $s2, $v0
    func_006c4d90();  // 6c4d90                                 // 0x006c7a58: jal 0x6c4d90
    a1 = s0;                                                    // 0x006c7a5c: move $a1, $s0
    s1 = s1 | v0;                                               // 0x006c7a60: or $s1, $s1, $v0
    v0 = (s3 < 2) ? 1 : 0;                                      // 0x006c7a64: slti $v0, $s3, 2
    if (v0 == 0) goto label_0x6c7a78;                           // 0x006c7a68: beqz $v0, 0x6c7a78
    v0 = s4 - s3;                                               // 0x006c7a6c: subu $v0, $s4, $s3
    if (v0 >= 0) goto label_0x6c7a38;                           // 0x006c7a70: bgez $v0, 0x6c7a38
    s0 = v0;                                                    // 0x006c7a74: move $s0, $v0
label_0x6c7a78:
    if (fp != 0) goto label_0x6c7abc;                           // 0x006c7a78: bnez $fp, 0x6c7abc
    /* nop */                                                   // 0x006c7a7c: nop 
    if (s3 <= 0) goto label_0x6c7abc;                           // 0x006c7a80: blez $s3, 0x6c7abc
    s0 = 0;                                                     // 0x006c7a84: move $s0, $zero
    a0 = s7;                                                    // 0x006c7a88: move $a0, $s7
    /* nop */                                                   // 0x006c7a8c: nop 
label_0x6c7a90:
    a1 = s7;                                                    // 0x006c7a90: move $a1, $s7
    a2 = s7;                                                    // 0x006c7a94: move $a2, $s7
    a3 = s5;                                                    // 0x006c7a98: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c7a9c: jal 0x6c5298
    t0 = s6;                                                    // 0x006c7aa0: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b88;                           // 0x006c7aa4: beqz $v0, 0x6c7b88
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7aa8: lw $v1, 0x14c($sp)
    s0 = s0 + 1;                                                // 0x006c7aac: addiu $s0, $s0, 1
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006c7ab0: slt $v0, $s0, $s3
    if (v0 != 0) goto label_0x6c7a90;                           // 0x006c7ab4: bnez $v0, 0x6c7a90
    a0 = s7;                                                    // 0x006c7ab8: move $a0, $s7
label_0x6c7abc:
    if (s2 != 0) goto label_0x6c7acc;                           // 0x006c7abc: bnez $s2, 0x6c7acc
    v0 = 0x50;                                                  // 0x006c7ac0: addiu $v0, $zero, 0x50
    if (s1 == 0) { s4 = s4 - s3; goto label_0x6c7b00; }         // 0x006c7ac4: beqzl $s1, 0x6c7b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7ac8: subu $s4, $s4, $s3
label_0x6c7acc:
    a2 = 0x14;                                                  // 0x006c7acc: addiu $a2, $zero, 0x14
    v1 = lo = (uint64_t)s2 * v0; hi = high32;                   // 0x006c7ad0: mult $v1, $s2, $v0
    a2 = lo = (uint64_t)s1 * a2; hi = high32;                   // 0x006c7ad4: mult $a2, $s1, $a2
    a0 = s7;                                                    // 0x006c7ad8: move $a0, $s7
    a1 = s7;                                                    // 0x006c7adc: move $a1, $s7
    a3 = s5;                                                    // 0x006c7ae0: move $a3, $s5
    t0 = s6;                                                    // 0x006c7ae4: move $t0, $s6
    v0 = v1 + sp;                                               // 0x006c7ae8: addu $v0, $v1, $sp
    func_006c5298();  // 6c5298                                 // 0x006c7aec: jal 0x6c5298
    a2 = v0 + a2;                                               // 0x006c7af0: addu $a2, $v0, $a2
    if (v0 == 0) goto label_0x6c7b88;                           // 0x006c7af4: beqz $v0, 0x6c7b88
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7af8: lw $v1, 0x14c($sp)
    s4 = s4 - s3;                                               // 0x006c7afc: subu $s4, $s4, $s3
label_0x6c7b00:
    if (s4 < 0) goto label_0x6c7b68;                            // 0x006c7b00: bltz $s4, 0x6c7b68
    fp = 0;                                                     // 0x006c7b04: move $fp, $zero
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c7b08: lw $a0, 0x144($sp)
label_0x6c7b0c:
    func_006c4d90();  // 6c4d90                                 // 0x006c7b0c: jal 0x6c4d90
    a1 = s4;                                                    // 0x006c7b10: move $a1, $s4
    a0 = *(int32_t*)((sp) + 0x148);                             // 0x006c7b14: lw $a0, 0x148($sp)
    s2 = v0;                                                    // 0x006c7b18: move $s2, $v0
    func_006c4d90();  // 6c4d90                                 // 0x006c7b1c: jal 0x6c4d90
    a1 = s4;                                                    // 0x006c7b20: move $a1, $s4
    if (s2 != 0) goto label_0x6c7a28;                           // 0x006c7b24: bnez $s2, 0x6c7a28
    s1 = v0;                                                    // 0x006c7b28: move $s1, $v0
    if (s1 != 0) { v0 = s4 + -1; goto label_0x6c7a2c; }         // 0x006c7b2c: bnezl $s1, 0x6c7a2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7b30: addiu $v0, $s4, -1
    if (fp != 0) { s4 = s4 + -1; goto label_0x6c7b60; }         // 0x006c7b34: bnezl $fp, 0x6c7b60
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7b38: addiu $s4, $s4, -1
    a0 = s7;                                                    // 0x006c7b3c: move $a0, $s7
    a1 = s7;                                                    // 0x006c7b40: move $a1, $s7
    a2 = s7;                                                    // 0x006c7b44: move $a2, $s7
    a3 = s5;                                                    // 0x006c7b48: move $a3, $s5
    func_006c5298();  // 6c5298                                 // 0x006c7b4c: jal 0x6c5298
    t0 = s6;                                                    // 0x006c7b50: move $t0, $s6
    if (v0 == 0) goto label_0x6c7b88;                           // 0x006c7b54: beqz $v0, 0x6c7b88
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7b58: lw $v1, 0x14c($sp)
    s4 = s4 + -1;                                               // 0x006c7b5c: addiu $s4, $s4, -1
label_0x6c7b60:
    if (s4 >= 0) goto label_0x6c7b0c;                           // 0x006c7b60: bgez $s4, 0x6c7b0c
    a0 = *(int32_t*)((sp) + 0x144);                             // 0x006c7b64: lw $a0, 0x144($sp)
label_0x6c7b68:
    a0 = *(int32_t*)((sp) + 0x140);                             // 0x006c7b68: lw $a0, 0x140($sp)
    a1 = s7;                                                    // 0x006c7b6c: move $a1, $s7
    a2 = s5;                                                    // 0x006c7b70: move $a2, $s5
    func_006c54a0();  // 6c54a0                                 // 0x006c7b74: jal 0x6c54a0
    a3 = s6;                                                    // 0x006c7b78: move $a3, $s6
    v0 = 1;                                                     // 0x006c7b7c: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x154) = v0;                            // 0x006c7b80: sw $v0, 0x154($sp)
label_0x6c7b84:
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x006c7b84: lw $v1, 0x14c($sp)
label_0x6c7b88:
    if (v1 != 0) { v0 = *(int32_t*)(s6); goto label_0x6c7ba4; } // 0x006c7b88: bnezl $v1, 0x6c7ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7b8c: lw $v0, 0($s6)
    if (s5 == 0) { v0 = *(int32_t*)(s6); goto label_0x6c7ba4; } // 0x006c7b90: beqzl $s5, 0x6c7ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7b94: lw $v0, 0($s6)
    func_006c5760();  // 6c5760                                 // 0x006c7b98: jal 0x6c5760
    a0 = s5;                                                    // 0x006c7b9c: move $a0, $s5
    v0 = *(int32_t*)(s6);                                       // 0x006c7ba0: lw $v0, 0($s6)
label_0x6c7ba4:
    v0 = v0 + -2;                                               // 0x006c7ba4: addiu $v0, $v0, -2
    *(uint32_t*)(s6) = v0;                                      // 0x006c7ba8: sw $v0, 0($s6)
    v0 = *(int32_t*)((sp) + 0x158);                             // 0x006c7bac: lw $v0, 0x158($sp)
    if (v0 == 0) goto label_0x6c7c1c;                           // 0x006c7bb0: beqz $v0, 0x6c7c1c
    s3 = 0;                                                     // 0x006c7bb4: move $s3, $zero
    s4 = 0x50;                                                  // 0x006c7bb8: addiu $s4, $zero, 0x50
    s2 = 0x14;                                                  // 0x006c7bbc: addiu $s2, $zero, 0x14
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c7bc0: lw $v1, 0x158($sp)
    /* nop */                                                   // 0x006c7bc4: nop 
label_0x6c7bc8:
    if (v1 == 0) goto label_0x6c7c04;                           // 0x006c7bc8: beqz $v1, 0x6c7c04
    s0 = 0;                                                     // 0x006c7bcc: move $s0, $zero
    s1 = s3 + 1;                                                // 0x006c7bd0: addiu $s1, $s3, 1
    v1 = lo = (uint64_t)s3 * s4; hi = high32;                   // 0x006c7bd4: mult $v1, $s3, $s4
label_0x6c7bd8:
    a0 = lo = (uint64_t)s0 * s2; hi = high32;                   // 0x006c7bd8: mult $a0, $s0, $s2
    s0 = s0 + 1;                                                // 0x006c7bdc: addiu $s0, $s0, 1
    v0 = v1 + sp;                                               // 0x006c7be0: addu $v0, $v1, $sp
    func_006c4380();  // 6c4380                                 // 0x006c7be4: jal 0x6c4380
    a0 = v0 + a0;                                               // 0x006c7be8: addu $a0, $v0, $a0
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c7bec: lw $v1, 0x158($sp)
    v0 = (s0 < v1) ? 1 : 0;                                     // 0x006c7bf0: slt $v0, $s0, $v1
    if (v0 != 0) { v1 = lo = (uint64_t)s3 * s4; hi = high32; goto label_0x6c7bd8; }  // 0x006c7bf4: bnezl $v0, 0x6c7bd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7bf8: mult $v1, $s3, $s4
    goto label_0x6c7c10;                                        // 0x006c7bfc: b 0x6c7c10
    s3 = s1;                                                    // 0x006c7c00: move $s3, $s1
label_0x6c7c04:
    s1 = s3 + 1;                                                // 0x006c7c04: addiu $s1, $s3, 1
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c7c08: lw $v1, 0x158($sp)
    s3 = s1;                                                    // 0x006c7c0c: move $s3, $s1
label_0x6c7c10:
    v0 = (s3 < v1) ? 1 : 0;                                     // 0x006c7c10: slt $v0, $s3, $v1
    if (v0 != 0) goto label_0x6c7bc8;                           // 0x006c7c14: bnez $v0, 0x6c7bc8
    v1 = *(int32_t*)((sp) + 0x158);                             // 0x006c7c18: lw $v1, 0x158($sp)
label_0x6c7c1c:
    v0 = *(int32_t*)((sp) + 0x154);                             // 0x006c7c1c: lw $v0, 0x154($sp)
label_0x6c7c20:
    ra = *(int64_t*)((sp) + 0x210);                             // 0x006c7c20: ld $ra, 0x210($sp)
    fp = *(int64_t*)((sp) + 0x200);                             // 0x006c7c24: ld $fp, 0x200($sp)
    s7 = *(int64_t*)((sp) + 0x1f0);                             // 0x006c7c28: ld $s7, 0x1f0($sp)
    s6 = *(int64_t*)((sp) + 0x1e0);                             // 0x006c7c2c: ld $s6, 0x1e0($sp)
    s5 = *(int64_t*)((sp) + 0x1d0);                             // 0x006c7c30: ld $s5, 0x1d0($sp)
    s4 = *(int64_t*)((sp) + 0x1c0);                             // 0x006c7c34: ld $s4, 0x1c0($sp)
    s3 = *(int64_t*)((sp) + 0x1b0);                             // 0x006c7c38: ld $s3, 0x1b0($sp)
    s2 = *(int64_t*)((sp) + 0x1a0);                             // 0x006c7c3c: ld $s2, 0x1a0($sp)
    s1 = *(int64_t*)((sp) + 0x190);                             // 0x006c7c40: ld $s1, 0x190($sp)
    s0 = *(int64_t*)((sp) + 0x180);                             // 0x006c7c44: ld $s0, 0x180($sp)
    return;                                                     // 0x006c7c48: jr $ra
    sp = sp + 0x220;                                            // 0x006c7c4c: addiu $sp, $sp, 0x220
}