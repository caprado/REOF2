void func_005625c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005625c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005625c4: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x005625c8: jal 0x563140
    /* nop */                                                   // 0x005625cc: nop 
    func_00575b30();  // 575b30                                 // 0x005625d0: jal 0x575b30
    a0 = 0;                                                     // 0x005625d4: move $a0, $zero
    if (v0 == 0) goto label_0x5627c4;                           // 0x005625d8: beqz $v0, 0x5627c4
    /* nop */                                                   // 0x005625dc: nop 
    a0 = *(uint16_t*)(v0);                                      // 0x005625e0: lhu $a0, 0($v0)
    a3 = 3;                                                     // 0x005625e4: addiu $a3, $zero, 3
    if (a0 == a3) goto label_0x562794;                          // 0x005625e8: beq $a0, $a3, 0x562794
    a2 = 2;                                                     // 0x005625ec: addiu $a2, $zero, 2
    if (a0 == a2) goto label_0x5626cc;                          // 0x005625f0: beq $a0, $a2, 0x5626cc
    v1 = 1;                                                     // 0x005625f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5626ac;                          // 0x005625f8: beq $a0, $v1, 0x5626ac
    /* nop */                                                   // 0x005625fc: nop 
    if (a0 == 0) goto label_0x562610;                           // 0x00562600: beqz $a0, 0x562610
    /* nop */                                                   // 0x00562604: nop 
    goto label_0x5627c8;                                        // 0x00562608: b 0x5627c8
    ra = *(int64_t*)(sp);                                       // 0x0056260c: ld $ra, 0($sp)
label_0x562610:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562610: lw $v1, -0x5d94($gp)
    at = 7 << 16;                                               // 0x00562614: lui $at, 7
    *(uint8_t*)((v1) + 0x2e) = a3;                              // 0x00562618: sb $a3, 0x2e($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056261c: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00562620: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a2;                           // 0x00562624: sb $a2, -0x717b($at)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562628: lw $a1, -0x5d94($gp)
    v1 = *(uint8_t*)((a1) + 0x37);                              // 0x0056262c: lbu $v1, 0x37($a1)
    if (v1 == 0) goto label_0x5627c4;                           // 0x00562630: beqz $v1, 0x5627c4
    /* nop */                                                   // 0x00562634: nop 
    v1 = *(uint16_t*)((a1) + 0x18);                             // 0x00562638: lhu $v1, 0x18($a1)
    v1 = v1 & 0x20;                                             // 0x0056263c: andi $v1, $v1, 0x20
    v1 = v1 >> 5;                                               // 0x00562640: sra $v1, $v1, 5
    if (v1 == 0) goto label_0x5627c4;                           // 0x00562644: beqz $v1, 0x5627c4
    /* nop */                                                   // 0x00562648: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056264c: lw $a0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00562650: lui $at, 5
    at = a0 + at;                                               // 0x00562654: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x00562658: lhu $v1, -0x75c($at)
    v1 = v1 & 0x8000;                                           // 0x0056265c: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5627c4;                           // 0x00562660: beqz $v1, 0x5627c4
    at = 6 << 16;                                               // 0x00562664: lui $at, 6
    at = a0 + at;                                               // 0x00562668: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdcb);                             // 0x0056266c: lbu $v1, 0xdcb($at)
    if (v1 != 0) goto label_0x5627c4;                           // 0x00562670: bnez $v1, 0x5627c4
    /* nop */                                                   // 0x00562674: nop 
    v1 = *(uint8_t*)((a1) + 0x34);                              // 0x00562678: lbu $v1, 0x34($a1)
    if (v1 != 0) goto label_0x5627c4;                           // 0x0056267c: bnez $v1, 0x5627c4
    /* nop */                                                   // 0x00562680: nop 
    v0 = 4;                                                     // 0x00562684: addiu $v0, $zero, 4
    func_00575b20();  // 575b20                                 // 0x00562688: jal 0x575b20
    *(uint8_t*)((a1) + 0x2e) = v0;                              // 0x0056268c: sb $v0, 0x2e($a1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562690: lw $v1, -0x5d94($gp)
    a1 = 1;                                                     // 0x00562694: addiu $a1, $zero, 1
    a0 = 6;                                                     // 0x00562698: addiu $a0, $zero, 6
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x0056269c: sb $a1, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005626a0: lw $v1, -0x5d94($gp)
    goto label_0x5627c4;                                        // 0x005626a4: b 0x5627c4
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005626a8: sb $a0, 2($v1)
label_0x5626ac:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005626ac: lw $v1, -0x5d94($gp)
    a0 = 5;                                                     // 0x005626b0: addiu $a0, $zero, 5
    at = 7 << 16;                                               // 0x005626b4: lui $at, 7
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x005626b8: sb $a0, 0x2e($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005626bc: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005626c0: addu $at, $v1, $at
    goto label_0x5627c4;                                        // 0x005626c4: b 0x5627c4
    *(uint8_t*)((at) + -0x717b) = a3;                           // 0x005626c8: sb $a3, -0x717b($at)
label_0x5626cc:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005626cc: lw $a0, -0x5d94($gp)
    a1 = 6;                                                     // 0x005626d0: addiu $a1, $zero, 6
    at = 6 << 16;                                               // 0x005626d4: lui $at, 6
    v1 = 0xc;                                                   // 0x005626d8: addiu $v1, $zero, 0xc
    at = 0x00068e85;  // at | 0x8e85                            // 0x005626dc: ori $at, $at, 0x8e85
    *(uint8_t*)((a0) + 0x2e) = a1;                              // 0x005626e0: sb $a1, 0x2e($a0)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005626e4: lw $a0, -0x5d98($gp)
    a1 = a0 + at;                                               // 0x005626e8: addu $a1, $a0, $at
    a0 = *(uint8_t*)(a1);                                       // 0x005626ec: lbu $a0, 0($a1)
    if (a0 == v1) goto label_0x562724;                          // 0x005626f0: beq $a0, $v1, 0x562724
    v1 = 2;                                                     // 0x005626f4: addiu $v1, $zero, 2
    if (a0 == a3) goto label_0x562720;                          // 0x005626f8: beq $a0, $a3, 0x562720
    /* nop */                                                   // 0x005626fc: nop 
    if (a0 == a2) goto label_0x562720;                          // 0x00562700: beq $a0, $a2, 0x562720
    v1 = 1;                                                     // 0x00562704: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x562720;                          // 0x00562708: beq $a0, $v1, 0x562720
    /* nop */                                                   // 0x0056270c: nop 
    if (a0 == 0) goto label_0x562720;                           // 0x00562710: beqz $a0, 0x562720
    /* nop */                                                   // 0x00562714: nop 
    goto label_0x56272c;                                        // 0x00562718: b 0x56272c
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056271c: lw $a1, -0x5d94($gp)
label_0x562720:
    v1 = 2;                                                     // 0x00562720: addiu $v1, $zero, 2
label_0x562724:
    *(uint8_t*)(a1) = v1;                                       // 0x00562724: sb $v1, 0($a1)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562728: lw $a1, -0x5d94($gp)
label_0x56272c:
    a0 = 1;                                                     // 0x0056272c: addiu $a0, $zero, 1
    a2 = *(uint8_t*)((a1) + 0x2f);                              // 0x00562730: lbu $a2, 0x2f($a1)
    if (a2 != a0) goto label_0x562748;                          // 0x00562734: bne $a2, $a0, 0x562748
    /* nop */                                                   // 0x00562738: nop 
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x0056273c: lbu $v1, 0x30($a1)
    if (v1 == a0) goto label_0x562760;                          // 0x00562740: beq $v1, $a0, 0x562760
    /* nop */                                                   // 0x00562744: nop 
label_0x562748:
    a0 = 2;                                                     // 0x00562748: addiu $a0, $zero, 2
    if (a2 != a0) goto label_0x562770;                          // 0x0056274c: bne $a2, $a0, 0x562770
    /* nop */                                                   // 0x00562750: nop 
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x00562754: lbu $v1, 0x30($a1)
    if (v1 != a0) goto label_0x562770;                          // 0x00562758: bne $v1, $a0, 0x562770
    /* nop */                                                   // 0x0056275c: nop 
label_0x562760:
    func_0056e130();  // 56e130                                 // 0x00562760: jal 0x56e130
    /* nop */                                                   // 0x00562764: nop 
    goto label_0x5627c4;                                        // 0x00562768: b 0x5627c4
    /* nop */                                                   // 0x0056276c: nop 
label_0x562770:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562770: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00562774: lui $at, 6
    at = v1 + at;                                               // 0x00562778: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcc) = 0;                              // 0x0056277c: sb $zero, 0xdcc($at)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562780: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00562784: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00562788: addiu $v1, $v1, 1
    goto label_0x5627c4;                                        // 0x0056278c: b 0x5627c4
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00562790: sb $v1, 2($a0)
label_0x562794:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562794: lw $v1, -0x5d94($gp)
    a1 = 6;                                                     // 0x00562798: addiu $a1, $zero, 6
    at = 7 << 16;                                               // 0x0056279c: lui $at, 7
    a0 = 2;                                                     // 0x005627a0: addiu $a0, $zero, 2
    *(uint8_t*)((v1) + 0x2e) = a1;                              // 0x005627a4: sb $a1, 0x2e($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005627a8: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005627ac: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a0;                           // 0x005627b0: sb $a0, -0x717b($at)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005627b4: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005627b8: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x005627bc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x005627c0: sb $v1, 2($a0)
label_0x5627c4:
    ra = *(int64_t*)(sp);                                       // 0x005627c4: ld $ra, 0($sp)
label_0x5627c8:
    return;                                                     // 0x005627c8: jr $ra
    sp = sp + 0x10;                                             // 0x005627cc: addiu $sp, $sp, 0x10
}