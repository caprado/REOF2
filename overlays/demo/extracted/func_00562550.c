void func_00562550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562550: addiu $sp, $sp, -0x20
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x00562554: sltiu $at, $a1, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562558: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056255c: sq $s0, 0($sp)
    if (at == 0) goto label_0x562710;                           // 0x00562560: beqz $at, 0x562710
    s0 = a0;                                                    // 0x00562564: move $s0, $a0
    a0 = 0x57 << 16;                                            // 0x00562568: lui $a0, 0x57
    v1 = a1 << 2;                                               // 0x0056256c: sll $v1, $a1, 2
    a0 = 0x0056ca30;  // a0 + -0x35d0                           // 0x00562570: addiu $a0, $a0, -0x35d0
    v1 = v1 + a0;                                               // 0x00562574: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00562578: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0056257c: jr $v1
    /* nop */                                                   // 0x00562580: nop 
label_0x562584:
    func_00561230();  // 561230                                 // 0x00562584: jal 0x561230
    a0 = a2;                                                    // 0x00562588: move $a0, $a2
    goto label_0x562710;                                        // 0x0056258c: b 0x562710
    a1 = v0;                                                    // 0x00562590: move $a1, $v0
label_0x562594:
    func_005620f0();  // 5620f0                                 // 0x00562594: jal 0x5620f0
    a0 = a2;                                                    // 0x00562598: move $a0, $a2
    goto label_0x562710;                                        // 0x0056259c: b 0x562710
    a1 = v0;                                                    // 0x005625a0: move $a1, $v0
label_0x5625a4:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005625a4: lw $v1, -0x6064($gp)
    a1 = *(int32_t*)((v1) + 0x1dc);                             // 0x005625a8: lw $a1, 0x1dc($v1)
    at = (a1 < 5) ? 1 : 0;                                      // 0x005625ac: slti $at, $a1, 5
    if (at == 0) goto label_0x5625c4;                           // 0x005625b0: beqz $at, 0x5625c4
    /* nop */                                                   // 0x005625b4: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005625b8: mtc1 $zero, $f1
    goto label_0x5625e0;                                        // 0x005625bc: b 0x5625e0
    v1 = a1 + -5;                                               // 0x005625c0: addiu $v1, $a1, -5
label_0x5625c4:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005625c4: mtc1 $a1, $f0
    v1 = 0x40a0 << 16;                                          // 0x005625c8: lui $v1, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005625cc: mtc1 $v1, $f1
    /* nop */                                                   // 0x005625d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005625d4: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005625d8: div.s $f1, $f1, $f0
    v1 = a1 + -5;                                               // 0x005625dc: addiu $v1, $a1, -5
label_0x5625e0:
    if (v1 > 0) goto label_0x5625f8;                            // 0x005625e0: bgtz $v1, 0x5625f8
    v1 = 0x4348 << 16;                                          // 0x005625e4: lui $v1, 0x4348
    v1 = 0x4348 << 16;                                          // 0x005625e8: lui $v1, 0x4348
    *(uint32_t*)((s0) + 0x178) = v1;                            // 0x005625ec: sw $v1, 0x178($s0)
    goto label_0x562630;                                        // 0x005625f0: b 0x562630
    *(uint32_t*)((s0) + 0x17c) = 0;                             // 0x005625f4: sw $zero, 0x17c($s0)
label_0x5625f8:
    a0 = a1 + -1;                                               // 0x005625f8: addiu $a0, $a1, -1
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005625fc: mtc1 $v1, $f2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00562600: mtc1 $a0, $f0
    /* nop */                                                   // 0x00562604: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00562608: mul.s $f1, $f2, $f1
    v1 = 0x4080 << 16;                                          // 0x0056260c: lui $v1, 0x4080
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x00562610: sub.s $f2, $f2, $f1
    *(float*)((s0) + 0x178) = FPU_F1;  // Store float           // 0x00562614: swc1 $f1, 0x178($s0)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00562618: cvt.s.w $f1, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056261c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00562620: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00562624: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x00562628: div.s $f0, $f2, $f0
    *(float*)((s0) + 0x17c) = FPU_F0;  // Store float           // 0x0056262c: swc1 $f0, 0x17c($s0)
label_0x562630:
    goto label_0x5627a4;                                        // 0x00562630: b 0x5627a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562634: ld $ra, 0x10($sp)
label_0x562638:
    a1 = *(int32_t*)((s0) + 0x1ac);                             // 0x00562638: lw $a1, 0x1ac($s0)
    func_00561850();  // 561850                                 // 0x0056263c: jal 0x561850
    a0 = *(int32_t*)((s0) + 0x1a8);                             // 0x00562640: lw $a0, 0x1a8($s0)
    goto label_0x562710;                                        // 0x00562644: b 0x562710
    a1 = v0;                                                    // 0x00562648: move $a1, $v0
label_0x56264c:
    *(uint32_t*)((s0) + 0x610) = 0;                             // 0x0056264c: sw $zero, 0x610($s0)
    *(uint32_t*)((s0) + 0x614) = 0;                             // 0x00562650: sw $zero, 0x614($s0)
    a0 = *(int32_t*)((s0) + 0x1a8);                             // 0x00562654: lw $a0, 0x1a8($s0)
    func_00561c30();  // 561c30                                 // 0x00562658: jal 0x561c30
    a1 = a2;                                                    // 0x0056265c: move $a1, $a2
    goto label_0x562710;                                        // 0x00562660: b 0x562710
    a1 = v0;                                                    // 0x00562664: move $a1, $v0
label_0x562668:
    *(uint32_t*)((s0) + 0x1f0) = 0;                             // 0x00562668: sw $zero, 0x1f0($s0)
    *(uint32_t*)((s0) + 0x1f4) = 0;                             // 0x0056266c: sw $zero, 0x1f4($s0)
    a0 = *(int32_t*)((s0) + 0x1a8);                             // 0x00562670: lw $a0, 0x1a8($s0)
    func_00561e20();  // 561e20                                 // 0x00562674: jal 0x561e20
    a1 = a2;                                                    // 0x00562678: move $a1, $a2
    at = (v0 < 9) ? 1 : 0;                                      // 0x0056267c: slti $at, $v0, 9
    if (at == 0) goto label_0x562694;                           // 0x00562680: beqz $at, 0x562694
    /* nop */                                                   // 0x00562684: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00562688: mtc1 $zero, $f1
    goto label_0x5626b0;                                        // 0x0056268c: b 0x5626b0
    v1 = v0 + -8;                                               // 0x00562690: addiu $v1, $v0, -8
label_0x562694:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00562694: mtc1 $v0, $f0
    v1 = 0x4100 << 16;                                          // 0x00562698: lui $v1, 0x4100
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056269c: mtc1 $v1, $f1
    /* nop */                                                   // 0x005626a0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005626a4: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005626a8: div.s $f1, $f1, $f0
    v1 = v0 + -8;                                               // 0x005626ac: addiu $v1, $v0, -8
label_0x5626b0:
    if (v1 > 0) goto label_0x5626c8;                            // 0x005626b0: bgtz $v1, 0x5626c8
    v1 = 0x42f0 << 16;                                          // 0x005626b4: lui $v1, 0x42f0
    v1 = 0x42f0 << 16;                                          // 0x005626b8: lui $v1, 0x42f0
    *(uint32_t*)((s0) + 0x178) = v1;                            // 0x005626bc: sw $v1, 0x178($s0)
    goto label_0x562700;                                        // 0x005626c0: b 0x562700
    *(uint32_t*)((s0) + 0x17c) = 0;                             // 0x005626c4: sw $zero, 0x17c($s0)
label_0x5626c8:
    a0 = v0 + -1;                                               // 0x005626c8: addiu $a0, $v0, -1
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005626cc: mtc1 $v1, $f2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005626d0: mtc1 $a0, $f0
    /* nop */                                                   // 0x005626d4: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005626d8: mul.s $f1, $f2, $f1
    v1 = 0x40e0 << 16;                                          // 0x005626dc: lui $v1, 0x40e0
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x005626e0: sub.s $f2, $f2, $f1
    *(float*)((s0) + 0x178) = FPU_F1;  // Store float           // 0x005626e4: swc1 $f1, 0x178($s0)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005626e8: cvt.s.w $f1, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005626ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x005626f0: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005626f4: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x005626f8: div.s $f0, $f2, $f0
    *(float*)((s0) + 0x17c) = FPU_F0;  // Store float           // 0x005626fc: swc1 $f0, 0x17c($s0)
label_0x562700:
    v1 = (int64_t)v0 << 0x30;                                   // 0x00562700: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00562704: dsra32 $v1, $v1, 0x10
    goto label_0x5627a0;                                        // 0x00562708: b 0x5627a0
    *(uint32_t*)((s0) + 0x160) = v1;                            // 0x0056270c: sw $v1, 0x160($s0)
label_0x562710:
    at = (a1 < 0xe) ? 1 : 0;                                    // 0x00562710: slti $at, $a1, 0xe
    if (at == 0) goto label_0x562728;                           // 0x00562714: beqz $at, 0x562728
    /* nop */                                                   // 0x00562718: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0056271c: mtc1 $zero, $f1
    goto label_0x562744;                                        // 0x00562720: b 0x562744
    v1 = a1 + -0xd;                                             // 0x00562724: addiu $v1, $a1, -0xd
label_0x562728:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00562728: mtc1 $a1, $f0
    v1 = 0x4150 << 16;                                          // 0x0056272c: lui $v1, 0x4150
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00562730: mtc1 $v1, $f1
    /* nop */                                                   // 0x00562734: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00562738: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0056273c: div.s $f1, $f1, $f0
    v1 = a1 + -0xd;                                             // 0x00562740: addiu $v1, $a1, -0xd
label_0x562744:
    if (v1 > 0) goto label_0x56275c;                            // 0x00562744: bgtz $v1, 0x56275c
    v1 = 0x4348 << 16;                                          // 0x00562748: lui $v1, 0x4348
    v1 = 0x4348 << 16;                                          // 0x0056274c: lui $v1, 0x4348
    *(uint32_t*)((s0) + 0x178) = v1;                            // 0x00562750: sw $v1, 0x178($s0)
    goto label_0x562794;                                        // 0x00562754: b 0x562794
    *(uint32_t*)((s0) + 0x17c) = 0;                             // 0x00562758: sw $zero, 0x17c($s0)
label_0x56275c:
    a0 = a1 + -1;                                               // 0x0056275c: addiu $a0, $a1, -1
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00562760: mtc1 $v1, $f2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00562764: mtc1 $a0, $f0
    /* nop */                                                   // 0x00562768: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0056276c: mul.s $f1, $f2, $f1
    v1 = 0x4140 << 16;                                          // 0x00562770: lui $v1, 0x4140
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x00562774: sub.s $f2, $f2, $f1
    *(float*)((s0) + 0x178) = FPU_F1;  // Store float           // 0x00562778: swc1 $f1, 0x178($s0)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056277c: cvt.s.w $f1, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00562780: mtc1 $v1, $f0
    /* nop */                                                   // 0x00562784: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00562788: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x0056278c: div.s $f0, $f2, $f0
    *(float*)((s0) + 0x17c) = FPU_F0;  // Store float           // 0x00562790: swc1 $f0, 0x17c($s0)
label_0x562794:
    v1 = (int64_t)a1 << 0x30;                                   // 0x00562794: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00562798: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0x160) = v1;                            // 0x0056279c: sw $v1, 0x160($s0)
label_0x5627a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005627a0: ld $ra, 0x10($sp)
label_0x5627a4:
    s0 = *(vec128_t*)(sp);                                      // 0x005627a4: lq $s0, 0($sp)
    return;                                                     // 0x005627a8: jr $ra
    sp = sp + 0x20;                                             // 0x005627ac: addiu $sp, $sp, 0x20
}