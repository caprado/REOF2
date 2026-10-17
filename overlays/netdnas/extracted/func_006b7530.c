void func_006b7530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x10;                                                  // 0x006b7530: addiu $v1, $zero, 0x10
    v0 = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x006b7534: sltiu $v0, $a0, 0x10
    if (v0 != 0) a0 = v1;                                       // 0x006b7538: movn $a0, $v1, $v0
    sp = sp + -0x40;                                            // 0x006b753c: addiu $sp, $sp, -0x40
    a0 = a0 + -1;                                               // 0x006b7540: addiu $a0, $a0, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b7544: sd $s1, 8($sp)
    a0 = (unsigned)a0 >> 1;                                     // 0x006b7548: srl $a0, $a0, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006b754c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b7550: sd $s2, 0x10($sp)
    s1 = 1;                                                     // 0x006b7554: addiu $s1, $zero, 1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b7558: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b755c: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b7560: sd $s5, 0x28($sp)
    if (a0 == 0) goto label_0x6b758c;                           // 0x006b7564: beqz $a0, 0x6b758c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b7568: sd $ra, 0x30($sp)
    /* nop */                                                   // 0x006b756c: nop 
label_0x6b7570:
    a0 = (unsigned)a0 >> 1;                                     // 0x006b7570: srl $a0, $a0, 1
    /* nop */                                                   // 0x006b7574: nop 
    /* nop */                                                   // 0x006b7578: nop 
    /* nop */                                                   // 0x006b757c: nop 
    /* nop */                                                   // 0x006b7580: nop 
    if (a0 != 0) goto label_0x6b7570;                           // 0x006b7584: bnez $a0, 0x6b7570
    s1 = s1 + 1;                                                // 0x006b7588: addiu $s1, $s1, 1
label_0x6b758c:
    s5 = 0x76 << 16;                                            // 0x006b758c: lui $s5, 0x76
    s3 = s1 << 2;                                               // 0x006b7590: sll $s3, $s1, 2
    v0 = g_0076192c;  // Global at 0x0076192c                   // 0x006b7594: lw $v0, 0x192c($s5)
    v0 = s3 + v0;                                               // 0x006b7598: addu $v0, $s3, $v0
    v1 = *(int32_t*)(v0);                                       // 0x006b759c: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6b77a0;                           // 0x006b75a0: bnez $v1, 0x6b77a0
    v0 = g_0076192c;  // Global at 0x0076192c                   // 0x006b75a4: lw $v0, 0x192c($s5)
    s4 = 0x76 << 16;                                            // 0x006b75a8: lui $s4, 0x76
    s0 = 0x0076190c;  // s4 + 0x190c                            // 0x006b75ac: addiu $s0, $s4, 0x190c
    func_006b7320();  // 6b7320                                 // 0x006b75b0: jal 0x6b7320
    a0 = g_0076190c;  // Global at 0x0076190c                   // 0x006b75b4: lw $a0, 0($s0)
    s2 = v0;                                                    // 0x006b75b8: move $s2, $v0
    if (s2 == 0) goto label_0x6b7794;                           // 0x006b75bc: beqz $s2, 0x6b7794
    a2 = 0;                                                     // 0x006b75c0: move $a2, $zero
    a2 = g_0076190c;  // Global at 0x0076190c                   // 0x006b75c4: lw $a2, 0($s0)
    a0 = 0x76 << 16;                                            // 0x006b75c8: lui $a0, 0x76
    a0 = 0x0076197c;  // a0 + 0x197c                            // 0x006b75cc: addiu $a0, $a0, 0x197c
    a1 = 1;                                                     // 0x006b75d0: addiu $a1, $zero, 1
    v0 = (unsigned)a2 >> s1;                                    // 0x006b75d4: srlv $v0, $a2, $s1
    v1 = g_0076197c;  // Global at 0x0076197c                   // 0x006b75d8: lw $v1, 0($a0)
    v0 = v0 + 0x1f;                                             // 0x006b75dc: addiu $v0, $v0, 0x1f
    a1 = a1 << s1;                                              // 0x006b75e0: sllv $a1, $a1, $s1
    v0 = (unsigned)v0 >> 5;                                     // 0x006b75e4: srl $v0, $v0, 5
    v1 = v1 - a2;                                               // 0x006b75e8: subu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x006b75ec: sll $v0, $v0, 2
    g_0076197c = v1;  // Global at 0x0076197c                   // 0x006b75f0: sw $v1, 0($a0)
    s0 = v0 + 0x10;                                             // 0x006b75f4: addiu $s0, $v0, 0x10
    v0 = s0 << 1;                                               // 0x006b75f8: sll $v0, $s0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006b75fc: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6b7630;                           // 0x006b7600: beqz $v0, 0x6b7630
    t0 = s2;                                                    // 0x006b7604: move $t0, $s2
    func_006b78b0();  // 6b78b0                                 // 0x006b7608: jal 0x6b78b0
    a0 = s0;                                                    // 0x006b760c: move $a0, $s0
    t0 = v0;                                                    // 0x006b7610: move $t0, $v0
    if (t0 != 0) { v0 = 1; goto label_0x6b7634; }               // 0x006b7614: bnezl $t0, 0x6b7634
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7618: addiu $v0, $zero, 1
    func_006b8150();  // 6b8150                                 // 0x006b761c: jal 0x6b8150
    a0 = s2;                                                    // 0x006b7620: move $a0, $s2
    goto label_0x6b7794;                                        // 0x006b7624: b 0x6b7794
    a2 = 0;                                                     // 0x006b7628: move $a2, $zero
    /* nop */                                                   // 0x006b762c: nop 
label_0x6b7630:
    v0 = 1;                                                     // 0x006b7630: addiu $v0, $zero, 1
label_0x6b7634:
    *(uint16_t*)((t0) + 0xa) = s1;                              // 0x006b7634: sh $s1, 0xa($t0)
    v0 = v0 << s1;                                              // 0x006b7638: sllv $v0, $v0, $s1
    a2 = 0;                                                     // 0x006b763c: move $a2, $zero
    *(uint16_t*)((t0) + 8) = v0;                                // 0x006b7640: sh $v0, 8($t0)
    v1 = g_0076190c;  // Global at 0x0076190c                   // 0x006b7644: lw $v1, 0x190c($s4)
    *(uint32_t*)((t0) + 4) = s2;                                // 0x006b7648: sw $s2, 4($t0)
    v1 = (unsigned)v1 >> s1;                                    // 0x006b764c: srlv $v1, $v1, $s1
    a3 = v1 & 0xffff;                                           // 0x006b7650: andi $a3, $v1, 0xffff
    *(uint16_t*)((t0) + 0xe) = v1;                              // 0x006b7654: sh $v1, 0xe($t0)
    v0 = ((unsigned)a3 < (unsigned)0x20) ? 1 : 0;               // 0x006b7658: sltiu $v0, $a3, 0x20
    if (v0 != 0) goto label_0x6b7688;                           // 0x006b765c: bnez $v0, 0x6b7688
    *(uint16_t*)((t0) + 0xc) = v1;                              // 0x006b7660: sh $v1, 0xc($t0)
    a0 = -1;                                                    // 0x006b7664: addiu $a0, $zero, -1
label_0x6b7668:
    v0 = (unsigned)a2 >> 5;                                     // 0x006b7668: srl $v0, $a2, 5
    a2 = a2 + 0x20;                                             // 0x006b766c: addiu $a2, $a2, 0x20
    v0 = v0 << 2;                                               // 0x006b7670: sll $v0, $v0, 2
    v1 = a3 - a2;                                               // 0x006b7674: subu $v1, $a3, $a2
    v0 = v0 + t0;                                               // 0x006b7678: addu $v0, $v0, $t0
    v1 = ((unsigned)v1 < (unsigned)0x20) ? 1 : 0;               // 0x006b767c: sltiu $v1, $v1, 0x20
    if (v1 == 0) goto label_0x6b7668;                           // 0x006b7680: beqz $v1, 0x6b7668
    *(uint32_t*)((v0) + 0x10) = a0;                             // 0x006b7684: sw $a0, 0x10($v0)
label_0x6b7688:
    v0 = (a2 < a3) ? 1 : 0;                                     // 0x006b7688: slt $v0, $a2, $a3
    if (v0 == 0) { v0 = *(int32_t*)((t0) + 4); goto label_0x6b76cc; }  // 0x006b768c: beqzl $v0, 0x6b76cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7690: lw $v0, 4($t0)
    t1 = 1;                                                     // 0x006b7694: addiu $t1, $zero, 1
label_0x6b7698:
    v1 = (unsigned)a2 >> 5;                                     // 0x006b7698: srl $v1, $a2, 5
    a0 = a2 & 0x1f;                                             // 0x006b769c: andi $a0, $a2, 0x1f
    v1 = v1 << 2;                                               // 0x006b76a0: sll $v1, $v1, 2
    a0 = t1 << a0;                                              // 0x006b76a4: sllv $a0, $t1, $a0
    v1 = v1 + 0x10;                                             // 0x006b76a8: addiu $v1, $v1, 0x10
    a2 = a2 + 1;                                                // 0x006b76ac: addiu $a2, $a2, 1
    v1 = t0 + v1;                                               // 0x006b76b0: addu $v1, $t0, $v1
    a1 = (a2 < a3) ? 1 : 0;                                     // 0x006b76b4: slt $a1, $a2, $a3
    v0 = *(int32_t*)(v1);                                       // 0x006b76b8: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x006b76bc: or $v0, $v0, $a0
    if (a1 != 0) goto label_0x6b7698;                           // 0x006b76c0: bnez $a1, 0x6b7698
    *(uint32_t*)(v1) = v0;                                      // 0x006b76c4: sw $v0, 0($v1)
    v0 = *(int32_t*)((t0) + 4);                                 // 0x006b76c8: lw $v0, 4($t0)
label_0x6b76cc:
    if (t0 != v0) { v0 = 0x76 << 16; goto label_0x6b7740; }     // 0x006b76cc: bnel $t0, $v0, 0x6b7740
    /* (delay slot executed only when the branch above is taken) */  // 0x006b76d0: lui $v0, 0x76
    if (s0 <= 0) goto label_0x6b773c;                           // 0x006b76d4: blez $s0, 0x6b773c
    a2 = 0;                                                     // 0x006b76d8: move $a2, $zero
    a1 = 1;                                                     // 0x006b76dc: addiu $a1, $zero, 1
    a3 = a1 << s1;                                              // 0x006b76e0: sllv $a3, $a1, $s1
    /* nop */                                                   // 0x006b76e4: nop 
label_0x6b76e8:
    v1 = (unsigned)a2 >> 5;                                     // 0x006b76e8: srl $v1, $a2, 5
    a0 = a2 & 0x1f;                                             // 0x006b76ec: andi $a0, $a2, 0x1f
    v1 = v1 << 2;                                               // 0x006b76f0: sll $v1, $v1, 2
    a0 = a1 << a0;                                              // 0x006b76f4: sllv $a0, $a1, $a0
    v1 = v1 + 0x10;                                             // 0x006b76f8: addiu $v1, $v1, 0x10
    a0 = ~a0;                                                   // 0x006b76fc: not $a0, $a0
    v1 = t0 + v1;                                               // 0x006b7700: addu $v1, $t0, $v1
    s0 = s0 - a3;                                               // 0x006b7704: subu $s0, $s0, $a3
    v0 = *(int32_t*)(v1);                                       // 0x006b7708: lw $v0, 0($v1)
    a2 = a2 + 1;                                                // 0x006b770c: addiu $a2, $a2, 1
    v0 = v0 & a0;                                               // 0x006b7710: and $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006b7714: sw $v0, 0($v1)
    a0 = *(uint16_t*)((t0) + 0xc);                              // 0x006b7718: lhu $a0, 0xc($t0)
    v0 = *(uint16_t*)((t0) + 0xe);                              // 0x006b771c: lhu $v0, 0xe($t0)
    at = 0 | 0xffff;                                            // 0x006b7720: ori $at, $zero, 0xffff
    a0 = at + a0;                                               // 0x006b7724: addu $a0, $at, $a0
    at = 0 | 0xffff;                                            // 0x006b7728: ori $at, $zero, 0xffff
    v0 = at + v0;                                               // 0x006b772c: addu $v0, $at, $v0
    *(uint16_t*)((t0) + 0xc) = a0;                              // 0x006b7730: sh $a0, 0xc($t0)
    if (s0 > 0) goto label_0x6b76e8;                            // 0x006b7734: bgtz $s0, 0x6b76e8
    *(uint16_t*)((t0) + 0xe) = v0;                              // 0x006b7738: sh $v0, 0xe($t0)
label_0x6b773c:
    v0 = 0x76 << 16;                                            // 0x006b773c: lui $v0, 0x76
label_0x6b7740:
    a0 = 0x76 << 16;                                            // 0x006b7740: lui $a0, 0x76
    v1 = g_00761920;  // Global at 0x00761920                   // 0x006b7744: lw $v1, 0x1920($v0)
    a2 = 0x76 << 16;                                            // 0x006b7748: lui $a2, 0x76
    a3 = g_00761910;  // Global at 0x00761910                   // 0x006b774c: lw $a3, 0x1910($a0)
    a1 = s5 + 0x192c;                                           // 0x006b7750: addiu $a1, $s5, 0x192c
    v0 = g_00761924;  // Global at 0x00761924                   // 0x006b7754: lw $v0, 0x1924($a2)
    a2 = 1;                                                     // 0x006b7758: addiu $a2, $zero, 1
    v1 = s2 + v1;                                               // 0x006b775c: addu $v1, $s2, $v1
    a0 = *(int32_t*)(a1);                                       // 0x006b7760: lw $a0, 0($a1)
    v1 = (unsigned)v1 >> a3;                                    // 0x006b7764: srlv $v1, $v1, $a3
    v1 = v1 - v0;                                               // 0x006b7768: subu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x006b776c: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006b7770: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = t0;                                      // 0x006b7774: sw $t0, 0($v1)
    v0 = *(int32_t*)(a1);                                       // 0x006b7778: lw $v0, 0($a1)
    v0 = s3 + v0;                                               // 0x006b777c: addu $v0, $s3, $v0
    v1 = *(int32_t*)(v0);                                       // 0x006b7780: lw $v1, 0($v0)
    *(uint32_t*)(t0) = v1;                                      // 0x006b7784: sw $v1, 0($t0)
    v0 = *(int32_t*)(a1);                                       // 0x006b7788: lw $v0, 0($a1)
    v0 = s3 + v0;                                               // 0x006b778c: addu $v0, $s3, $v0
    *(uint32_t*)(v0) = t0;                                      // 0x006b7790: sw $t0, 0($v0)
label_0x6b7794:
    if (a2 == 0) goto label_0x6b7888;                           // 0x006b7794: beqz $a2, 0x6b7888
    v0 = 0;                                                     // 0x006b7798: move $v0, $zero
    v0 = *(int32_t*)((s5) + 0x192c);                            // 0x006b779c: lw $v0, 0x192c($s5)
label_0x6b77a0:
    v0 = s3 + v0;                                               // 0x006b77a0: addu $v0, $s3, $v0
    s0 = *(int32_t*)(v0);                                       // 0x006b77a4: lw $s0, 0($v0)
    a2 = s0 + 0x10;                                             // 0x006b77a8: addiu $a2, $s0, 0x10
    v1 = *(int32_t*)(a2);                                       // 0x006b77ac: lw $v1, 0($a2)
    if (v1 != 0) goto label_0x6b77d4;                           // 0x006b77b0: bnez $v1, 0x6b77d4
    a0 = 1;                                                     // 0x006b77b4: addiu $a0, $zero, 1
label_0x6b77b8:
    a2 = a2 + 4;                                                // 0x006b77b8: addiu $a2, $a2, 4
    v1 = *(int32_t*)(a2);                                       // 0x006b77bc: lw $v1, 0($a2)
    /* nop */                                                   // 0x006b77c0: nop 
    /* nop */                                                   // 0x006b77c4: nop 
    /* nop */                                                   // 0x006b77c8: nop 
    if (v1 == 0) goto label_0x6b77b8;                           // 0x006b77cc: beqz $v1, 0x6b77b8
    a0 = 1;                                                     // 0x006b77d0: addiu $a0, $zero, 1
label_0x6b77d4:
    v0 = v1 & a0;                                               // 0x006b77d4: and $v0, $v1, $a0
    if (v0 != 0) goto label_0x6b77fc;                           // 0x006b77d8: bnez $v0, 0x6b77fc
    s1 = 0;                                                     // 0x006b77dc: move $s1, $zero
label_0x6b77e0:
    a0 = a0 << 1;                                               // 0x006b77e0: sll $a0, $a0, 1
    v0 = v1 & a0;                                               // 0x006b77e4: and $v0, $v1, $a0
    /* nop */                                                   // 0x006b77e8: nop 
    /* nop */                                                   // 0x006b77ec: nop 
    /* nop */                                                   // 0x006b77f0: nop 
    if (v0 == 0) goto label_0x6b77e0;                           // 0x006b77f4: beqz $v0, 0x6b77e0
    s1 = s1 + 1;                                                // 0x006b77f8: addiu $s1, $s1, 1
label_0x6b77fc:
    v0 = v1 ^ a0;                                               // 0x006b77fc: xor $v0, $v1, $a0
    *(uint32_t*)(a2) = v0;                                      // 0x006b7800: sw $v0, 0($a2)
    v1 = *(uint16_t*)((s0) + 0xc);                              // 0x006b7804: lhu $v1, 0xc($s0)
    at = 0 | 0xffff;                                            // 0x006b7808: ori $at, $zero, 0xffff
    v1 = at + v1;                                               // 0x006b780c: addu $v1, $at, $v1
    v0 = v1 & 0xffff;                                           // 0x006b7810: andi $v0, $v1, 0xffff
    if (v0 != 0) goto label_0x6b7830;                           // 0x006b7814: bnez $v0, 0x6b7830
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006b7818: sh $v1, 0xc($s0)
    v0 = *(int32_t*)((s5) + 0x192c);                            // 0x006b781c: lw $v0, 0x192c($s5)
    v1 = *(int32_t*)(s0);                                       // 0x006b7820: lw $v1, 0($s0)
    v0 = s3 + v0;                                               // 0x006b7824: addu $v0, $s3, $v0
    *(uint32_t*)(v0) = v1;                                      // 0x006b7828: sw $v1, 0($v0)
    *(uint32_t*)(s0) = 0;                                       // 0x006b782c: sw $zero, 0($s0)
label_0x6b7830:
    v0 = a2 - s0;                                               // 0x006b7830: subu $v0, $a2, $s0
    v1 = 0x76 << 16;                                            // 0x006b7834: lui $v1, 0x76
    v0 = v0 << 3;                                               // 0x006b7838: sll $v0, $v0, 3
    a0 = g_00761964;  // Global at 0x00761964                   // 0x006b783c: lw $a0, 0x1964($v1)
    v0 = v0 + -0x80;                                            // 0x006b7840: addiu $v0, $v0, -0x80
    v1 = *(uint16_t*)((s0) + 0xa);                              // 0x006b7844: lhu $v1, 0xa($s0)
    s1 = s1 + v0;                                               // 0x006b7848: addu $s1, $s1, $v0
    if (a0 == 0) goto label_0x6b7868;                           // 0x006b784c: beqz $a0, 0x6b7868
    s1 = s1 << v1;                                              // 0x006b7850: sllv $s1, $s1, $v1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b7854: lw $a0, 4($s0)
    a1 = 0xd0;                                                  // 0x006b7858: addiu $a1, $zero, 0xd0
    a2 = *(uint16_t*)((s0) + 8);                                // 0x006b785c: lhu $a2, 8($s0)
    func_00107c70();  // 107c70                                 // 0x006b7860: jal 0x107c70
    a0 = a0 + s1;                                               // 0x006b7864: addu $a0, $a0, $s1
label_0x6b7868:
    v1 = 0x76 << 16;                                            // 0x006b7868: lui $v1, 0x76
    a0 = *(uint16_t*)((s0) + 8);                                // 0x006b786c: lhu $a0, 8($s0)
    v1 = 0x0076197c;  // v1 + 0x197c                            // 0x006b7870: addiu $v1, $v1, 0x197c
    v0 = g_0076197c;  // Global at 0x0076197c                   // 0x006b7874: lw $v0, 0($v1)
    v0 = v0 + a0;                                               // 0x006b7878: addu $v0, $v0, $a0
    g_0076197c = v0;  // Global at 0x0076197c                   // 0x006b787c: sw $v0, 0($v1)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b7880: lw $v0, 4($s0)
    v0 = v0 + s1;                                               // 0x006b7884: addu $v0, $v0, $s1
label_0x6b7888:
    s0 = *(int64_t*)(sp);                                       // 0x006b7888: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b788c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b7890: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b7894: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b7898: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b789c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b78a0: ld $ra, 0x30($sp)
    return;                                                     // 0x006b78a4: jr $ra
    sp = sp + 0x40;                                             // 0x006b78a8: addiu $sp, $sp, 0x40
}