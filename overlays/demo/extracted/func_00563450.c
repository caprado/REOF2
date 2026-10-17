void func_00563450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00563450: addiu $sp, $sp, -0x80
    a1 = 0x18;                                                  // 0x00563454: addiu $a1, $zero, 0x18
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00563458: sd $ra, 0x60($sp)
    a2 = -1;                                                    // 0x0056345c: addiu $a2, $zero, -1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00563460: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00563464: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00563468: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0056346c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00563470: sq $s2, 0x20($sp)
    a0 = 0x57 << 16;                                            // 0x00563474: lui $a0, 0x57
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00563478: sq $s1, 0x10($sp)
    a0 = 0x0056b440;  // a0 + -0x4bc0                           // 0x0056347c: addiu $a0, $a0, -0x4bc0
    func_0055f750();  // 55f750                                 // 0x00563480: jal 0x55f750
    *(vec128_t*)(sp) = s0;                                      // 0x00563484: sq $s0, 0($sp)
    a0 = 0x57 << 16;                                            // 0x00563488: lui $a0, 0x57
    a1 = 3;                                                     // 0x0056348c: addiu $a1, $zero, 3
    a0 = 0x0056b56c;  // a0 + -0x4a94                           // 0x00563490: addiu $a0, $a0, -0x4a94
    func_0055f750();  // 55f750                                 // 0x00563494: jal 0x55f750
    a2 = -1;                                                    // 0x00563498: addiu $a2, $zero, -1
    func_001b5010();  // 1b5010                                 // 0x0056349c: jal 0x1b5010
    a0 = -2;                                                    // 0x005634a0: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x005634a4: jal 0x1b5040
    a0 = 0;                                                     // 0x005634a8: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x005634ac: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005634b0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005634b4: ori $a0, $v0, 0x8080
    func_001c1e80();  // 1c1e80                                 // 0x005634b8: jal 0x1c1e80
    /* nop */                                                   // 0x005634bc: nop 
    s0 = v0;                                                    // 0x005634c0: move $s0, $v0
    func_001b5010();  // 1b5010                                 // 0x005634c4: jal 0x1b5010
    a0 = -2;                                                    // 0x005634c8: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x005634cc: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x005634d0: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x005634d4: jal 0x1b5040
    a0 = 0;                                                     // 0x005634d8: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x005634dc: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005634e0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005634e4: ori $a0, $v0, 0x8080
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005634e8: lw $v0, -0x6064($gp)
    v0 = *(uint16_t*)((v0) + 4);                                // 0x005634ec: lhu $v0, 4($v0)
    s2 = v0 << 2;                                               // 0x005634f0: sll $s2, $v0, 2
    v0 = s2 + s0;                                               // 0x005634f4: addu $v0, $s2, $s0
    a0 = *(int32_t*)((v0) + 4);                                 // 0x005634f8: lw $a0, 4($v0)
    func_001b6150();  // 1b6150                                 // 0x005634fc: jal 0x1b6150
    s1 = v0 + 4;                                                // 0x00563500: addiu $s1, $v0, 4
    v1 = v0 << 1;                                               // 0x00563504: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x00563508: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x0056350c: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x00563510: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x00563514: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x563528;                           // 0x00563518: bgez $v0, 0x563528
    a0 = v0 >> 1;                                               // 0x0056351c: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x00563520: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x00563524: sra $a0, $v0, 1
label_0x563528:
    v0 = 0x57 << 16;                                            // 0x00563528: lui $v0, 0x57
    v0 = 0x0056b162;  // v0 + -0x4e9e                           // 0x0056352c: addiu $v0, $v0, -0x4e9e
    v0 = v0 + s2;                                               // 0x00563530: addu $v0, $v0, $s2
    func_001b4ff0();  // 1b4ff0                                 // 0x00563534: jal 0x1b4ff0
    a1 = *(int16_t*)(v0);                                       // 0x00563538: lh $a1, 0($v0)
    func_001b5090();  // 1b5090                                 // 0x0056353c: jal 0x1b5090
    a0 = *(int32_t*)(s1);                                       // 0x00563540: lw $a0, 0($s1)
    func_001b4fd0();  // 1b4fd0                                 // 0x00563544: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x00563548: addiu $a0, $zero, 0x12
    s3 = g_002496c8;  // Global at 0x002496c8 (gp-0x7a28)       // 0x0056354c: lh $s3, -0x7a28($gp)
    a2 = 0x57 << 16;                                            // 0x00563550: lui $a2, 0x57
    s1 = g_002496ca;  // Global at 0x002496ca (gp-0x7a26)       // 0x00563554: lh $s1, -0x7a26($gp)
    a2 = 0x0056b560;  // a2 + -0x4aa0                           // 0x00563558: addiu $a2, $a2, -0x4aa0
    a1 = sp + 0x70;                                             // 0x0056355c: addiu $a1, $sp, 0x70
    a0 = 3;                                                     // 0x00563560: addiu $a0, $zero, 3
label_0x563564:
    v1 = *(int16_t*)(a2);                                       // 0x00563564: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00563568: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0056356c: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x00563570: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x00563574: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00563578: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x563564;                            // 0x0056357c: bgtz $a0, 0x563564
    a1 = a1 + 4;                                                // 0x00563580: addiu $a1, $a1, 4
    s5 = sp + 0x74;                                             // 0x00563584: addiu $s5, $sp, 0x74
    v0 = s3 + -0x14;                                            // 0x00563588: addiu $v0, $s3, -0x14
    *(uint16_t*)(s5) = v0;                                      // 0x0056358c: sh $v0, 0($s5)
    s2 = sp + 0x76;                                             // 0x00563590: addiu $s2, $sp, 0x76
    v0 = s1 + 1;                                                // 0x00563594: addiu $v0, $s1, 1
    a0 = sp + 0x70;                                             // 0x00563598: addiu $a0, $sp, 0x70
    *(uint16_t*)(s2) = v0;                                      // 0x0056359c: sh $v0, 0($s2)
    a1 = 1;                                                     // 0x005635a0: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x005635a4: jal 0x55f750
    a2 = -1;                                                    // 0x005635a8: addiu $a2, $zero, -1
    a0 = s3;                                                    // 0x005635ac: move $a0, $s3
    func_001b4ff0();  // 1b4ff0                                 // 0x005635b0: jal 0x1b4ff0
    a1 = s1;                                                    // 0x005635b4: move $a1, $s1
    func_001b5090();  // 1b5090                                 // 0x005635b8: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x005635bc: lw $a0, 0x28($s0)
    s3 = g_002496cc;  // Global at 0x002496cc (gp-0x7a24)       // 0x005635c0: lh $s3, -0x7a24($gp)
    a2 = 0x57 << 16;                                            // 0x005635c4: lui $a2, 0x57
    s1 = g_002496ce;  // Global at 0x002496ce (gp-0x7a22)       // 0x005635c8: lh $s1, -0x7a22($gp)
    a2 = 0x0056b354;  // a2 + -0x4cac                           // 0x005635cc: addiu $a2, $a2, -0x4cac
    a1 = sp + 0x70;                                             // 0x005635d0: addiu $a1, $sp, 0x70
    a0 = 3;                                                     // 0x005635d4: addiu $a0, $zero, 3
label_0x5635d8:
    v1 = *(int16_t*)(a2);                                       // 0x005635d8: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005635dc: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x005635e0: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x005635e4: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x005635e8: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005635ec: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x5635d8;                            // 0x005635f0: bgtz $a0, 0x5635d8
    a1 = a1 + 4;                                                // 0x005635f4: addiu $a1, $a1, 4
    v1 = s3 + -0x14;                                            // 0x005635f8: addiu $v1, $s3, -0x14
    v0 = s1 + 1;                                                // 0x005635fc: addiu $v0, $s1, 1
    *(uint16_t*)(s5) = v1;                                      // 0x00563600: sh $v1, 0($s5)
    a0 = sp + 0x70;                                             // 0x00563604: addiu $a0, $sp, 0x70
    *(uint16_t*)(s2) = v0;                                      // 0x00563608: sh $v0, 0($s2)
    a1 = 1;                                                     // 0x0056360c: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563610: jal 0x55f750
    a2 = -1;                                                    // 0x00563614: addiu $a2, $zero, -1
    a0 = s3;                                                    // 0x00563618: move $a0, $s3
    func_001b4ff0();  // 1b4ff0                                 // 0x0056361c: jal 0x1b4ff0
    a1 = s1;                                                    // 0x00563620: move $a1, $s1
    func_001b5090();  // 1b5090                                 // 0x00563624: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00563628: lw $a0, 0x14($s0)
    func_001b4fd0();  // 1b4fd0                                 // 0x0056362c: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00563630: addiu $a0, $zero, 0x14
    s0 = 0x86;                                                  // 0x00563634: addiu $s0, $zero, 0x86
    a0 = 0x28;                                                  // 0x00563638: addiu $a0, $zero, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x0056363c: jal 0x1b4ff0
    a1 = s0;                                                    // 0x00563640: move $a1, $s0
    v0 = 0x8080 << 16;                                          // 0x00563644: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00563648: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0056364c: ori $a0, $v0, 0x8080
    a0 = 0x57 << 16;                                            // 0x00563650: lui $a0, 0x57
    a1 = 0x28;                                                  // 0x00563654: addiu $a1, $zero, 0x28
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00563658: addiu $a0, $a0, -0x3570
    a2 = s0;                                                    // 0x0056365c: move $a2, $s0
    func_005631e0();  // 5631e0                                 // 0x00563660: jal 0x5631e0
    a3 = 0x14;                                                  // 0x00563664: addiu $a3, $zero, 0x14
    a0 = 0x28;                                                  // 0x00563668: addiu $a0, $zero, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x0056366c: jal 0x1b4ff0
    a1 = 0x9a;                                                  // 0x00563670: addiu $a1, $zero, 0x9a
    a0 = 0x57 << 16;                                            // 0x00563674: lui $a0, 0x57
    a1 = 0x28;                                                  // 0x00563678: addiu $a1, $zero, 0x28
    a0 = 0x0056cb90;  // a0 + -0x3470                           // 0x0056367c: addiu $a0, $a0, -0x3470
    a2 = 0x9a;                                                  // 0x00563680: addiu $a2, $zero, 0x9a
    func_005631e0();  // 5631e0                                 // 0x00563684: jal 0x5631e0
    a3 = 0x14;                                                  // 0x00563688: addiu $a3, $zero, 0x14
    v0 = *(int32_t*)((s4) + 0x1f4);                             // 0x0056368c: lw $v0, 0x1f4($s4)
    s0 = s0 + 0x28;                                             // 0x00563690: addiu $s0, $s0, 0x28
    s3 = 0;                                                     // 0x00563694: move $s3, $zero
    goto label_0x563714;                                        // 0x00563698: b 0x563714
    s5 = v0 + 2;                                                // 0x0056369c: addiu $s5, $v0, 2
label_0x5636a0:
    v0 = *(int32_t*)((s4) + 0x160);                             // 0x005636a0: lw $v0, 0x160($s4)
    s1 = s5 + s3;                                               // 0x005636a4: addu $s1, $s5, $s3
    at = (s1 < v0) ? 1 : 0;                                     // 0x005636a8: slt $at, $s1, $v0
    if (at == 0) goto label_0x563734;                           // 0x005636ac: beqz $at, 0x563734
    v0 = (s3 < 6) ? 1 : 0;                                      // 0x005636b0: slti $v0, $s3, 6
    a0 = 0x28;                                                  // 0x005636b4: addiu $a0, $zero, 0x28
    func_001b4ff0();  // 1b4ff0                                 // 0x005636b8: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005636bc: move $a1, $s0
    v0 = *(int32_t*)((s4) + 0x1f0);                             // 0x005636c0: lw $v0, 0x1f0($s4)
    if (s3 != v0) goto label_0x5636e4;                          // 0x005636c4: bne $s3, $v0, 0x5636e4
    v0 = 0x8080 << 16;                                          // 0x005636c8: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x005636cc: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x005636d0: jal 0x1b5050
    a0 = 0x80008000;  // v0 | 0x8000                            // 0x005636d4: ori $a0, $v0, 0x8000
    goto label_0x5636ec;                                        // 0x005636d8: b 0x5636ec
    /* nop */                                                   // 0x005636dc: nop 
    v0 = 0x8080 << 16;                                          // 0x005636e0: lui $v0, 0x8080
label_0x5636e4:
    func_001b5050();  // 1b5050                                 // 0x005636e4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005636e8: ori $a0, $v0, 0x8080
label_0x5636ec:
    v0 = 0x57 << 16;                                            // 0x005636ec: lui $v0, 0x57
    v1 = s1 << 8;                                               // 0x005636f0: sll $v1, $s1, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x005636f4: addiu $v0, $v0, -0x3570
    a1 = 0x28;                                                  // 0x005636f8: addiu $a1, $zero, 0x28
    a0 = v0 + v1;                                               // 0x005636fc: addu $a0, $v0, $v1
    a2 = s0;                                                    // 0x00563700: move $a2, $s0
    func_005631e0();  // 5631e0                                 // 0x00563704: jal 0x5631e0
    a3 = 0x14;                                                  // 0x00563708: addiu $a3, $zero, 0x14
    s0 = s0 + 0x14;                                             // 0x0056370c: addiu $s0, $s0, 0x14
    s3 = s3 + 1;                                                // 0x00563710: addiu $s3, $s3, 1
label_0x563714:
    v0 = (s3 < 6) ? 1 : 0;                                      // 0x00563714: slti $v0, $s3, 6
    if (v0 != 0) goto label_0x5636a0;                           // 0x00563718: bnez $v0, 0x5636a0
    /* nop */                                                   // 0x0056371c: nop 
    goto label_0x563730;                                        // 0x00563720: b 0x563730
    /* nop */                                                   // 0x00563724: nop 
label_0x563728:
    s0 = s0 + 0x14;                                             // 0x00563728: addiu $s0, $s0, 0x14
    s3 = s3 + 1;                                                // 0x0056372c: addiu $s3, $s3, 1
label_0x563730:
    v0 = (s3 < 6) ? 1 : 0;                                      // 0x00563730: slti $v0, $s3, 6
label_0x563734:
    /* nop */                                                   // 0x00563734: nop 
    /* nop */                                                   // 0x00563738: nop 
    if (v0 != 0) goto label_0x563728;                           // 0x0056373c: bnez $v0, 0x563728
    /* nop */                                                   // 0x00563740: nop 
    v0 = 0x8080 << 16;                                          // 0x00563744: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00563748: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0056374c: ori $a0, $v0, 0x8080
    a1 = *(int32_t*)((s4) + 0x1f4);                             // 0x00563750: lw $a1, 0x1f4($s4)
    a0 = *(int32_t*)((s4) + 0x1f0);                             // 0x00563754: lw $a0, 0x1f0($s4)
    v1 = *(int32_t*)((s4) + 0x1ec);                             // 0x00563758: lw $v1, 0x1ec($s4)
    a0 = a1 + a0;                                               // 0x0056375c: addu $a0, $a1, $a0
    at = (a0 < v1) ? 1 : 0;                                     // 0x00563760: slt $at, $a0, $v1
    if (at == 0) goto label_0x5637a4;                           // 0x00563764: beqz $at, 0x5637a4
    /* nop */                                                   // 0x00563768: nop 
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056376c: lw $a1, -0x6064($gp)
    a0 = a0 << 2;                                               // 0x00563770: sll $a0, $a0, 2
    v1 = -1;                                                    // 0x00563774: addiu $v1, $zero, -1
    a0 = a0 + a1;                                               // 0x00563778: addu $a0, $a0, $a1
    s1 = *(int32_t*)((a0) + 0x1fc);                             // 0x0056377c: lw $s1, 0x1fc($a0)
    if (s1 == v1) goto label_0x5637a4;                          // 0x00563780: beq $s1, $v1, 0x5637a4
    /* nop */                                                   // 0x00563784: nop 
    a1 = s0 + 0x1e;                                             // 0x00563788: addiu $a1, $s0, 0x1e
    func_001b4ff0();  // 1b4ff0                                 // 0x0056378c: jal 0x1b4ff0
    a0 = 0x28;                                                  // 0x00563790: addiu $a0, $zero, 0x28
    func_001c1b70();  // 1c1b70                                 // 0x00563794: jal 0x1c1b70
    a0 = s1;                                                    // 0x00563798: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x0056379c: jal 0x1b5090
    a0 = v0;                                                    // 0x005637a0: move $a0, $v0
label_0x5637a4:
    a3 = 0x57 << 16;                                            // 0x005637a4: lui $a3, 0x57
    a2 = sp + 0x70;                                             // 0x005637a8: addiu $a2, $sp, 0x70
    a3 = 0x0056b590;  // a3 + -0x4a70                           // 0x005637ac: addiu $a3, $a3, -0x4a70
    a1 = 3;                                                     // 0x005637b0: addiu $a1, $zero, 3
label_0x5637b4:
    a0 = *(int16_t*)(a3);                                       // 0x005637b4: lh $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005637b8: addiu $a1, $a1, -1
    v1 = *(int16_t*)((a3) + 2);                                 // 0x005637bc: lh $v1, 2($a3)
    *(uint16_t*)(a2) = a0;                                      // 0x005637c0: sh $a0, 0($a2)
    a3 = a3 + 4;                                                // 0x005637c4: addiu $a3, $a3, 4
    *(uint16_t*)((a2) + 2) = v1;                                // 0x005637c8: sh $v1, 2($a2)
    if (a1 > 0) goto label_0x5637b4;                            // 0x005637cc: bgtz $a1, 0x5637b4
    a2 = a2 + 4;                                                // 0x005637d0: addiu $a2, $a2, 4
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005637d4: lw $v1, -0x6064($gp)
    FPU_F0 = *(float*)((v1) + 0x178);  // Load float            // 0x005637d8: lwc1 $f0, 0x178($v1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005637dc: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005637e0: mfc1 $s0, $f0
    /* nop */                                                   // 0x005637e4: nop 
    if (s0 < 0) goto label_0x563870;                            // 0x005637e8: bltz $s0, 0x563870
    /* nop */                                                   // 0x005637ec: nop 
    FPU_F1 = *(float*)((v1) + 0x1f4);  // Load float            // 0x005637f0: lwc1 $f1, 0x1f4($v1)
    s1 = sp + 0x7a;                                             // 0x005637f4: addiu $s1, $sp, 0x7a
    FPU_F0 = *(float*)((v1) + 0x17c);  // Load float            // 0x005637f8: lwc1 $f0, 0x17c($v1)
    v0 = 0x10;                                                  // 0x005637fc: addiu $v0, $zero, 0x10
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00563800: cvt.s.w $f1, $f1
    v1 = *(int16_t*)(s2);                                       // 0x00563804: lh $v1, 0($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00563808: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056380c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00563810: mfc1 $a0, $f0
    /* nop */                                                   // 0x00563814: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x00563818: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0056381c: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x00563820: addu $v1, $v1, $a0
    *(uint16_t*)(s2) = v1;                                      // 0x00563824: sh $v1, 0($s2)
    *(uint16_t*)(s1) = v0;                                      // 0x00563828: sh $v0, 0($s1)
label_0x56382c:
    a0 = sp + 0x70;                                             // 0x0056382c: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x00563830: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x00563834: jal 0x55f750
    a2 = -1;                                                    // 0x00563838: addiu $a2, $zero, -1
    v1 = s0 + -0x10;                                            // 0x0056383c: addiu $v1, $s0, -0x10
    if (v1 > 0) goto label_0x56385c;                            // 0x00563840: bgtz $v1, 0x56385c
    /* nop */                                                   // 0x00563844: nop 
    if (s0 <= 0) goto label_0x563870;                           // 0x00563848: blez $s0, 0x563870
    /* nop */                                                   // 0x0056384c: nop 
    *(uint16_t*)(s1) = s0;                                      // 0x00563850: sh $s0, 0($s1)
    goto label_0x563860;                                        // 0x00563854: b 0x563860
    s0 = 0;                                                     // 0x00563858: move $s0, $zero
label_0x56385c:
    s0 = s0 + -0x10;                                            // 0x0056385c: addiu $s0, $s0, -0x10
label_0x563860:
    v0 = *(int16_t*)(s2);                                       // 0x00563860: lh $v0, 0($s2)
    v0 = v0 + 0x10;                                             // 0x00563864: addiu $v0, $v0, 0x10
    goto label_0x56382c;                                        // 0x00563868: b 0x56382c
    *(uint16_t*)(s2) = v0;                                      // 0x0056386c: sh $v0, 0($s2)
label_0x563870:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00563870: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00563874: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00563878: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056387c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00563880: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00563884: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00563888: lq $s0, 0($sp)
    return;                                                     // 0x0056388c: jr $ra
    sp = sp + 0x80;                                             // 0x00563890: addiu $sp, $sp, 0x80
}