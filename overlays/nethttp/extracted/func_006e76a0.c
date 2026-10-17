void func_006e76a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006e76a0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006e76a4: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006e76a8: sd $s6, 0x80($sp)
    s7 = 0;                                                     // 0x006e76ac: move $s7, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006e76b0: sd $s5, 0x70($sp)
    s6 = 0;                                                     // 0x006e76b4: move $s6, $zero
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006e76b8: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006e76bc: sd $s3, 0x50($sp)
    s4 = 0;                                                     // 0x006e76c0: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e76c4: sd $s0, 0x20($sp)
    s3 = 0;                                                     // 0x006e76c8: move $s3, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006e76cc: sd $ra, 0xa0($sp)
    s0 = a0;                                                    // 0x006e76d0: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006e76d4: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006e76d8: sd $s1, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006e76dc: lw $v0, 0x3c($s0)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006e76e0: lw $a0, 0x30($s0)
    s2 = *(int32_t*)((v0) + 4);                                 // 0x006e76e4: lw $s2, 4($v0)
    v0 = 0x1050;                                                // 0x006e76e8: addiu $v0, $zero, 0x1050
    if (a0 != v0) goto label_0x6e77ac;                          // 0x006e76ec: bne $a0, $v0, 0x6e77ac
    s5 = s2 + 2;                                                // 0x006e76f0: addiu $s5, $s2, 2
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x006e76f4: lw $a1, 0x40($s0)
    a2 = 0x21;                                                  // 0x006e76f8: addiu $a2, $zero, 0x21
    a0 = s0;                                                    // 0x006e76fc: move $a0, $s0
    a2 = a2 - a1;                                               // 0x006e7700: subu $a2, $a2, $a1
    func_006ee0d8();  // 6ee0d8                                 // 0x006e7704: jal 0x6ee0d8
    a1 = s2 + a1;                                               // 0x006e7708: addu $a1, $s2, $a1
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x006e770c: lw $a0, 0x40($s0)
    v1 = 0x11;                                                  // 0x006e7710: addiu $v1, $zero, 0x11
    s1 = v0;                                                    // 0x006e7714: move $s1, $v0
    v1 = v1 - a0;                                               // 0x006e7718: subu $v1, $v1, $a0
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006e771c: slt $v1, $s1, $v1
    if (v1 == 0) goto label_0x6e773c;                           // 0x006e7720: beqz $v1, 0x6e773c
    a0 = s0;                                                    // 0x006e7724: move $a0, $s0
    a2 = s1;                                                    // 0x006e7728: move $a2, $s1
    func_006eed98();  // 6eed98                                 // 0x006e772c: jal 0x6eed98
    a1 = 0x64;                                                  // 0x006e7730: addiu $a1, $zero, 0x64
    goto label_0x6e7ac8;                                        // 0x006e7734: b 0x6e7ac8
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006e7738: ld $ra, 0xa0($sp)
label_0x6e773c:
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006e773c: lbu $v1, 1($s2)
    v0 = 1;                                                     // 0x006e7740: addiu $v0, $zero, 1
    if (v1 == v0) { v0 = *(int32_t*)((s0) + 0x84); goto label_0x6e7774; }  // 0x006e7744: beql $v1, $v0, 0x6e7774
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7748: lw $v0, 0x84($s0)
    func_006eef28();  // 6eef28                                 // 0x006e774c: jal 0x6eef28
    a1 = 6;                                                     // 0x006e7750: addiu $a1, $zero, 6
    a0 = 0x14;                                                  // 0x006e7754: addiu $a0, $zero, 0x14
    a1 = 0x64;                                                  // 0x006e7758: addiu $a1, $zero, 0x64
    a2 = 0x66;                                                  // 0x006e775c: addiu $a2, $zero, 0x66
    a3 = 0;                                                     // 0x006e7760: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e7764: jal 0x6d3230
    t0 = 0;                                                     // 0x006e7768: move $t0, $zero
    goto label_0x6e7ac4;                                        // 0x006e776c: b 0x6e7ac4
    v0 = -1;                                                    // 0x006e7770: addiu $v0, $zero, -1
label_0x6e7774:
    if (v0 == 0) goto label_0x6e7798;                           // 0x006e7774: beqz $v0, 0x6e7798
    s7 = s1 + -1;                                               // 0x006e7778: addiu $s7, $s1, -1
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e777c: lw $v1, 4($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006e7780: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6e779c;                           // 0x006e7784: beqz $v0, 0x6e779c
    v0 = 0x1090;                                                // 0x006e7788: addiu $v0, $zero, 0x1090
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006e778c: lw $v0, 4($v1)
    if (v0 != 0) goto label_0x6e77a4;                           // 0x006e7790: bnez $v0, 0x6e77a4
    v0 = 0x1052;                                                // 0x006e7794: addiu $v0, $zero, 0x1052
label_0x6e7798:
    v0 = 0x1090;                                                // 0x006e7798: addiu $v0, $zero, 0x1090
label_0x6e779c:
    goto label_0x6e77a8;                                        // 0x006e779c: b 0x6e77a8
    a0 = 0x1090;                                                // 0x006e77a0: addiu $a0, $zero, 0x1090
label_0x6e77a4:
    a0 = 0x1052;                                                // 0x006e77a4: addiu $a0, $zero, 0x1052
label_0x6e77a8:
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e77a8: sw $v0, 0x30($s0)
label_0x6e77ac:
    v0 = 0x1090;                                                // 0x006e77ac: addiu $v0, $zero, 0x1090
    if (a0 != v0) goto label_0x6e78fc;                          // 0x006e77b0: bne $a0, $v0, 0x6e78fc
    v0 = 0x1051;                                                // 0x006e77b4: addiu $v0, $zero, 0x1051
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e77b8: lw $v0, 0xdc($s0)
    s1 = 0;                                                     // 0x006e77bc: move $s1, $zero
    *(uint32_t*)(sp) = 0;                                       // 0x006e77c0: sw $zero, 0($sp)
    v0 = *(int32_t*)((v0) + 0xdc);                              // 0x006e77c4: lw $v0, 0xdc($v0)
    if (v0 == 0) goto label_0x6e77e4;                           // 0x006e77c8: beqz $v0, 0x6e77e4
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006e77cc: sw $zero, 4($sp)
    a0 = s0;                                                    // 0x006e77d0: move $a0, $s0
    a1 = sp;                                                    // 0x006e77d4: move $a1, $sp
    /* call function at address in v0 */                        // 0x006e77d8: jalr $v0
    a2 = sp | 4;                                                // 0x006e77dc: ori $a2, $sp, 4
    s1 = v0;                                                    // 0x006e77e0: move $s1, $v0
label_0x6e77e4:
    if (s1 >= 0) goto label_0x6e77fc;                           // 0x006e77e4: bgez $s1, 0x6e77fc
    v0 = 1;                                                     // 0x006e77e8: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x006e77ec: addiu $v1, $zero, 4
    v0 = -1;                                                    // 0x006e77f0: addiu $v0, $zero, -1
    goto label_0x6e7ac4;                                        // 0x006e77f4: b 0x6e7ac4
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006e77f8: sw $v1, 0x18($s0)
label_0x6e77fc:
    if (s1 != v0) goto label_0x6e78a4;                          // 0x006e77fc: bne $s1, $v0, 0x6e78a4
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006e7800: sw $v0, 0x18($s0)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006e7804: lw $v1, 4($sp)
    if (v1 == 0) goto label_0x6e7858;                           // 0x006e7808: beqz $v1, 0x6e7858
    a1 = *(int32_t*)(sp);                                       // 0x006e780c: lw $a1, 0($sp)
    if (a1 == 0) goto label_0x6e7858;                           // 0x006e7810: beqz $a1, 0x6e7858
    v0 = 0x1052;                                                // 0x006e7814: addiu $v0, $zero, 0x1052
    a0 = s0;                                                    // 0x006e7818: move $a0, $s0
    func_006ed830();  // 6ed830                                 // 0x006e781c: jal 0x6ed830
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e7820: sw $v0, 0x30($s0)
    if (v0 == 0) goto label_0x6e783c;                           // 0x006e7824: beqz $v0, 0x6e783c
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006e7828: lw $a1, 4($sp)
    func_006eda88();  // 6eda88                                 // 0x006e782c: jal 0x6eda88
    a0 = s0;                                                    // 0x006e7830: move $a0, $s0
    if (v0 != 0) goto label_0x6e7840;                           // 0x006e7834: bnez $v0, 0x6e7840
    /* nop */                                                   // 0x006e7838: nop 
label_0x6e783c:
    s1 = 0;                                                     // 0x006e783c: move $s1, $zero
label_0x6e7840:
    func_006cbd40();  // 6cbd40                                 // 0x006e7840: jal 0x6cbd40
    a0 = *(int32_t*)(sp);                                       // 0x006e7844: lw $a0, 0($sp)
    func_006ccd18();  // 6ccd18                                 // 0x006e7848: jal 0x6ccd18
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006e784c: lw $a0, 4($sp)
    goto label_0x6e78a4;                                        // 0x006e7850: b 0x6e78a4
    /* nop */                                                   // 0x006e7854: nop 
label_0x6e7858:
    v0 = 1;                                                     // 0x006e7858: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x6e78a4;                          // 0x006e785c: bne $s1, $v0, 0x6e78a4
    a0 = *(int32_t*)(sp);                                       // 0x006e7860: lw $a0, 0($sp)
    if (a0 == 0) goto label_0x6e7878;                           // 0x006e7864: beqz $a0, 0x6e7878
    /* nop */                                                   // 0x006e7868: nop 
    func_006cbd40();  // 6cbd40                                 // 0x006e786c: jal 0x6cbd40
    /* nop */                                                   // 0x006e7870: nop 
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006e7874: lw $v1, 4($sp)
label_0x6e7878:
    if (v1 == 0) goto label_0x6e788c;                           // 0x006e7878: beqz $v1, 0x6e788c
    a0 = 0x14;                                                  // 0x006e787c: addiu $a0, $zero, 0x14
    func_006ccd18();  // 6ccd18                                 // 0x006e7880: jal 0x6ccd18
    a0 = v1;                                                    // 0x006e7884: move $a0, $v1
    a0 = 0x14;                                                  // 0x006e7888: addiu $a0, $zero, 0x14
label_0x6e788c:
    a1 = 0x64;                                                  // 0x006e788c: addiu $a1, $zero, 0x64
    a2 = 0x6a;                                                  // 0x006e7890: addiu $a2, $zero, 0x6a
    a3 = 0;                                                     // 0x006e7894: move $a3, $zero
    t0 = 0;                                                     // 0x006e7898: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006e789c: jal 0x6d3230
    s1 = 0;                                                     // 0x006e78a0: move $s1, $zero
label_0x6e78a4:
    if (s1 != 0) { a0 = *(int32_t*)((s0) + 0x30); goto label_0x6e78f8; }  // 0x006e78a4: bnezl $s1, 0x6e78f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e78a8: lw $a0, 0x30($s0)
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006e78ac: sw $s2, 8($sp)
    v0 = 0x1051;                                                // 0x006e78b0: addiu $v0, $zero, 0x1051
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e78b4: sw $v0, 0x30($s0)
    a1 = 2;                                                     // 0x006e78b8: addiu $a1, $zero, 2
    *(uint8_t*)(s2) = 0;                                        // 0x006e78bc: sb $zero, 0($s2)
    a0 = 3;                                                     // 0x006e78c0: addiu $a0, $zero, 3
    s6 = 1;                                                     // 0x006e78c4: addiu $s6, $zero, 1
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006e78c8: lw $v1, 8($sp)
    v0 = v1 + 1;                                                // 0x006e78cc: addiu $v0, $v1, 1
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e78d0: sw $v0, 8($sp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006e78d4: sb $zero, 1($v1)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006e78d8: lw $v0, 8($sp)
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x006e78dc: sb $a1, 1($v0)
    *(uint32_t*)((s0) + 0x40) = a0;                             // 0x006e78e0: sw $a0, 0x40($s0)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006e78e4: lw $a0, 0x30($s0)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006e78e8: lw $v0, 8($sp)
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006e78ec: sw $zero, 0x44($s0)
    v0 = v0 + 2;                                                // 0x006e78f0: addiu $v0, $v0, 2
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e78f4: sw $v0, 8($sp)
label_0x6e78f8:
    v0 = 0x1051;                                                // 0x006e78f8: addiu $v0, $zero, 0x1051
label_0x6e78fc:
    if (a0 != v0) goto label_0x6e7968;                          // 0x006e78fc: bne $a0, $v0, 0x6e7968
    v0 = 0x1052;                                                // 0x006e7900: addiu $v0, $zero, 0x1052
    func_006eee48();  // 6eee48                                 // 0x006e7904: jal 0x6eee48
    a0 = s0;                                                    // 0x006e7908: move $a0, $s0
    s1 = v0;                                                    // 0x006e790c: move $s1, $v0
    v0 = 1;                                                     // 0x006e7910: addiu $v0, $zero, 1
    if (s6 != v0) goto label_0x6e7ac4;                          // 0x006e7914: bne $s6, $v0, 0x6e7ac4
    v0 = s1;                                                    // 0x006e7918: move $v0, $s1
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006e791c: lw $v0, 0xc4($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6e7934; }  // 0x006e7920: beqzl $v0, 0x6e7934
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7924: lw $v0, 0xdc($s0)
    s3 = v0;                                                    // 0x006e7928: move $s3, $v0
    goto label_0x6e7948;                                        // 0x006e792c: b 0x6e7948
    s4 = *(int32_t*)((s0) + 0xc8);                              // 0x006e7930: lw $s4, 0xc8($s0)
label_0x6e7934:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e7934: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6e7948;                           // 0x006e7938: beqz $v1, 0x6e7948
    /* nop */                                                   // 0x006e793c: nop 
    s4 = *(int32_t*)((v0) + 0x84);                              // 0x006e7940: lw $s4, 0x84($v0)
    s3 = v1;                                                    // 0x006e7944: move $s3, $v1
label_0x6e7948:
    if (s3 == 0) goto label_0x6e7960;                           // 0x006e7948: beqz $s3, 0x6e7960
    a0 = s0;                                                    // 0x006e794c: move $a0, $s0
    a3 = s4;                                                    // 0x006e7950: move $a3, $s4
    a1 = 0x4008;                                                // 0x006e7954: addiu $a1, $zero, 0x4008
    /* call function at address in s3 */                        // 0x006e7958: jalr $s3
    a2 = 2;                                                     // 0x006e795c: addiu $a2, $zero, 2
label_0x6e7960:
    goto label_0x6e7ac4;                                        // 0x006e7960: b 0x6e7ac4
    v0 = s1;                                                    // 0x006e7964: move $v0, $s1
label_0x6e7968:
    if (a0 != v0) goto label_0x6e7ab0;                          // 0x006e7968: bne $a0, $v0, 0x6e7ab0
    /* nop */                                                   // 0x006e796c: nop 
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e7970: lw $v0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e7974: lw $a0, 0x128($s0)
    func_006d1d18();  // 6d1d18                                 // 0x006e7978: jal 0x6d1d18
    a1 = *(int32_t*)((v0) + 0x100);                             // 0x006e797c: lw $a1, 0x100($v0)
    if (v0 == 0) goto label_0x6e7ac4;                           // 0x006e7980: beqz $v0, 0x6e7ac4
    v0 = -1;                                                    // 0x006e7984: addiu $v0, $zero, -1
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006e7988: lw $a1, 0x50($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e798c: lw $a0, 0x128($s0)
    a2 = *(int32_t*)((a1) + 0xa4);                              // 0x006e7990: lw $a2, 0xa4($a1)
    func_006d1e00();  // 6d1e00                                 // 0x006e7994: jal 0x6d1e00
    a1 = a1 + 0xa8;                                             // 0x006e7998: addiu $a1, $a1, 0xa8
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e799c: lw $a0, 0x128($s0)
    a1 = s5;                                                    // 0x006e79a0: move $a1, $s5
    func_006d1e00();  // 6d1e00                                 // 0x006e79a4: jal 0x6d1e00
    a2 = s7;                                                    // 0x006e79a8: move $a2, $s7
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006e79ac: lw $a0, 0xb0($s0)
    a1 = sp | 8;                                                // 0x006e79b0: ori $a1, $sp, 8
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006e79b4: sw $s2, 8($sp)
    v0 = *(int32_t*)((a0) + 0x90);                              // 0x006e79b8: lw $v0, 0x90($a0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e79bc: lw $v1, 4($v0)
    func_006cbe18();  // 6cbe18                                 // 0x006e79c0: jal 0x6cbe18
    a0 = *(int32_t*)(v1);                                       // 0x006e79c4: lw $a0, 0($v1)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e79c8: lw $a0, 0x128($s0)
    a2 = v0;                                                    // 0x006e79cc: move $a2, $v0
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e79d0: sw $v0, 0x10($sp)
    func_006d1e00();  // 6d1e00                                 // 0x006e79d4: jal 0x6d1e00
    a1 = s2;                                                    // 0x006e79d8: move $a1, $s2
    v1 = s2 + 6;                                                // 0x006e79dc: addiu $v1, $s2, 6
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006e79e0: sw $s2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006e79e4: sw $v1, 0xc($sp)
    v0 = 8;                                                     // 0x006e79e8: addiu $v0, $zero, 8
    *(uint8_t*)(s2) = v0;                                       // 0x006e79ec: sb $v0, 0($s2)
    v1 = s2 + 1;                                                // 0x006e79f0: addiu $v1, $s2, 1
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006e79f4: sw $v1, 8($sp)
    v0 = 1;                                                     // 0x006e79f8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006e79fc: sb $v0, 1($s2)
    v1 = s2 + 2;                                                // 0x006e7a00: addiu $v1, $s2, 2
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006e7a04: sw $v1, 8($sp)
    a1 = sp | 0xc;                                              // 0x006e7a08: ori $a1, $sp, 0xc
    v0 = *(int32_t*)((s0) + 0x84);                              // 0x006e7a0c: lw $v0, 0x84($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e7a10: lw $v1, 4($v0)
    func_006cbe18();  // 6cbe18                                 // 0x006e7a14: jal 0x6cbe18
    a0 = *(int32_t*)(v1);                                       // 0x006e7a18: lw $a0, 0($v1)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006e7a1c: lw $a1, 8($sp)
    v1 = (unsigned)v0 >> 8;                                     // 0x006e7a20: srl $v1, $v0, 8
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e7a24: sw $v0, 0x10($sp)
    a2 = sp + 0x10;                                             // 0x006e7a28: addiu $a2, $sp, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006e7a2c: sb $v1, 0($a1)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006e7a30: lw $a0, 8($sp)
    v0 = *(uint8_t*)((sp) + 0x10);                              // 0x006e7a34: lbu $v0, 0x10($sp)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006e7a38: sb $v0, 1($a0)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006e7a3c: lw $v1, 8($sp)
    a3 = *(int32_t*)((s0) + 0x84);                              // 0x006e7a40: lw $a3, 0x84($s0)
    v1 = v1 + 2;                                                // 0x006e7a44: addiu $v1, $v1, 2
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x006e7a48: lw $a1, 0xc($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006e7a4c: sw $v1, 8($sp)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006e7a50: lw $v0, 4($a3)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e7a54: lw $a0, 0x128($s0)
    func_006da788();  // 6da788                                 // 0x006e7a58: jal 0x6da788
    a3 = *(int32_t*)((v0) + 4);                                 // 0x006e7a5c: lw $a3, 4($v0)
    if (v0 <= 0) goto label_0x6e7ac0;                           // 0x006e7a60: blez $v0, 0x6e7ac0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e7a64: lw $v0, 0x10($sp)
    a1 = 0x1053;                                                // 0x006e7a68: addiu $a1, $zero, 0x1053
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006e7a6c: lw $v1, 8($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x006e7a70: srl $v0, $v0, 8
    *(uint8_t*)(v1) = v0;                                       // 0x006e7a74: sb $v0, 0($v1)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006e7a78: lw $a0, 8($sp)
    v0 = *(uint8_t*)((sp) + 0x10);                              // 0x006e7a7c: lbu $v0, 0x10($sp)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006e7a80: sb $v0, 1($a0)
    *(uint32_t*)((s0) + 0x30) = a1;                             // 0x006e7a84: sw $a1, 0x30($s0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006e7a88: lw $v1, 0xc($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006e7a8c: lw $a0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006e7a90: lw $v0, 8($sp)
    v1 = v1 + a0;                                               // 0x006e7a94: addu $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006e7a98: sw $zero, 0x44($s0)
    v0 = v0 + 2;                                                // 0x006e7a9c: addiu $v0, $v0, 2
    a0 = v1 - s2;                                               // 0x006e7aa0: subu $a0, $v1, $s2
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e7aa4: sw $v0, 8($sp)
    *(uint32_t*)((s0) + 0x40) = a0;                             // 0x006e7aa8: sw $a0, 0x40($s0)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006e7aac: sw $v1, 0xc($sp)
label_0x6e7ab0:
    func_006eee48();  // 6eee48                                 // 0x006e7ab0: jal 0x6eee48
    a0 = s0;                                                    // 0x006e7ab4: move $a0, $s0
    goto label_0x6e7ac8;                                        // 0x006e7ab8: b 0x6e7ac8
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006e7abc: ld $ra, 0xa0($sp)
label_0x6e7ac0:
    v0 = -1;                                                    // 0x006e7ac0: addiu $v0, $zero, -1
label_0x6e7ac4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006e7ac4: ld $ra, 0xa0($sp)
label_0x6e7ac8:
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006e7ac8: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006e7acc: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006e7ad0: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006e7ad4: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006e7ad8: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006e7adc: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006e7ae0: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e7ae4: ld $s0, 0x20($sp)
    return;                                                     // 0x006e7ae8: jr $ra
    sp = sp + 0xb0;                                             // 0x006e7aec: addiu $sp, $sp, 0xb0
}