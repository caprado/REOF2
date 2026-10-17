void func_0057c370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xf0;                                            // 0x0057c370: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0057c374: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0057c378: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0057c37c: sq $s6, 0x70($sp)
    s7 = sp + 0xe8;                                             // 0x0057c380: addiu $s7, $sp, 0xe8
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0057c384: sq $s5, 0x60($sp)
    s6 = a1;                                                    // 0x0057c388: move $s6, $a1
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0057c38c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0057c390: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0057c394: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057c398: sq $s2, 0x30($sp)
    s3 = a2;                                                    // 0x0057c39c: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057c3a0: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x0057c3a4: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057c3a8: sq $s0, 0x10($sp)
    goto label_0x57c680;                                        // 0x0057c3ac: b 0x57c680
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057c3b0: swc1 $f20, 0($sp)
label_0x57c3b4:
    v1 = a0 << 2;                                               // 0x0057c3b4: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0057c3b8: addu $v1, $v1, $a0
    s0 = v1 << 2;                                               // 0x0057c3bc: sll $s0, $v1, 2
    s1 = s3 + s0;                                               // 0x0057c3c0: addu $s1, $s3, $s0
    a0 = *(uint8_t*)((s1) + 0x10);                              // 0x0057c3c4: lbu $a0, 0x10($s1)
    if (a0 == 0) goto label_0x57c678;                           // 0x0057c3c8: beqz $a0, 0x57c678
    a1 = s1 + 0x10;                                             // 0x0057c3cc: addiu $a1, $s1, 0x10
    v1 = 3;                                                     // 0x0057c3d0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x57c5a4;                          // 0x0057c3d4: beq $a0, $v1, 0x57c5a4
    /* nop */                                                   // 0x0057c3d8: nop 
    v0 = 2;                                                     // 0x0057c3dc: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x57c424;                          // 0x0057c3e0: beq $a0, $v0, 0x57c424
    v0 = a0 + 1;                                                // 0x0057c3e4: addiu $v0, $a0, 1
    v0 = 1;                                                     // 0x0057c3e8: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x57c3fc;                          // 0x0057c3ec: beq $a0, $v0, 0x57c3fc
    /* nop */                                                   // 0x0057c3f0: nop 
    goto label_0x57c66c;                                        // 0x0057c3f4: b 0x57c66c
    a2 = s3 + s0;                                               // 0x0057c3f8: addu $a2, $s3, $s0
label_0x57c3fc:
    v0 = *(uint8_t*)((s1) + 0x12);                              // 0x0057c3fc: lbu $v0, 0x12($s1)
    v0 = v0 + -1;                                               // 0x0057c400: addiu $v0, $v0, -1
    *(uint8_t*)((s1) + 0x12) = v0;                              // 0x0057c404: sb $v0, 0x12($s1)
    v0 = v0 & 0xff;                                             // 0x0057c408: andi $v0, $v0, 0xff
    if (v0 > 0) goto label_0x57c668;                            // 0x0057c40c: bgtz $v0, 0x57c668
    /* nop */                                                   // 0x0057c410: nop 
    v0 = *(uint8_t*)(a1);                                       // 0x0057c414: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x0057c418: addiu $v0, $v0, 1
    goto label_0x57c668;                                        // 0x0057c41c: b 0x57c668
    *(uint8_t*)(a1) = v0;                                       // 0x0057c420: sb $v0, 0($a1)
label_0x57c424:
    *(uint8_t*)(a1) = v0;                                       // 0x0057c424: sb $v0, 0($a1)
    a0 = sp + 0xa0;                                             // 0x0057c428: addiu $a0, $sp, 0xa0
    func_001911e0();  // 1911e0                                 // 0x0057c42c: jal 0x1911e0
    a1 = s4 + 0x50;                                             // 0x0057c430: addiu $a1, $s4, 0x50
    a0 = sp + 0xe0;                                             // 0x0057c434: addiu $a0, $sp, 0xe0
    a1 = s4 + 0x12c;                                            // 0x0057c438: addiu $a1, $s4, 0x12c
    func_00191780();  // 191780                                 // 0x0057c43c: jal 0x191780
    a2 = sp + 0xa0;                                             // 0x0057c440: addiu $a2, $sp, 0xa0
    func_00191e50();  // 191e50                                 // 0x0057c444: jal 0x191e50
    FPU_F12 = *(float*)((sp) + 0xe0);  // Load float            // 0x0057c448: lwc1 $f12, 0xe0($sp)
    FPU_F12 = *(float*)(s7);  // Load float                     // 0x0057c44c: lwc1 $f12, 0($s7)
    func_00191e50();  // 191e50                                 // 0x0057c450: jal 0x191e50
    FPU_F20 = FPU_F0;                                           // 0x0057c454: mov.s $f20, $f0
    v0 = s5 << 1;                                               // 0x0057c458: sll $v0, $s5, 1
    v1 = s1 + 2;                                                // 0x0057c45c: addiu $v1, $s1, 2
    v0 = v0 + s5;                                               // 0x0057c460: addu $v0, $v0, $s5
    v0 = v0 << 1;                                               // 0x0057c464: sll $v0, $v0, 1
    v0 = s6 + v0;                                               // 0x0057c468: addu $v0, $s6, $v0
    a0 = *(int16_t*)(v0);                                       // 0x0057c46c: lh $a0, 0($v0)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0057c470: c.le.s $f20, $f0
    *(uint16_t*)(s1) = a0;                                      // 0x0057c474: sh $a0, 0($s1)
    a0 = *(int16_t*)((v0) + 2);                                 // 0x0057c478: lh $a0, 2($v0)
    if (FPU_cond) goto label_0x57c4d4;                          // 0x0057c47c: bc1t 0x57c4d4
    *(uint16_t*)((s1) + 2) = a0;                                // 0x0057c480: sh $a0, 2($s1)
    a0 = *(int16_t*)(s1);                                       // 0x0057c484: lh $a0, 0($s1)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x0057c488: lwc1 $f0, 0xe0($sp)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057c48c: mtc1 $a0, $f1
    /* nop */                                                   // 0x0057c490: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057c494: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0057c498: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c49c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c4a0: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057c4a4: nop 
    *(uint16_t*)(s1) = a0;                                      // 0x0057c4a8: sh $a0, 0($s1)
    a0 = *(int16_t*)(v1);                                       // 0x0057c4ac: lh $a0, 0($v1)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x0057c4b0: lwc1 $f0, 0($s7)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057c4b4: mtc1 $a0, $f1
    /* nop */                                                   // 0x0057c4b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057c4bc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0057c4c0: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c4c4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c4c8: mfc1 $a0, $f0
    goto label_0x57c524;                                        // 0x0057c4cc: b 0x57c524
    *(uint16_t*)(v1) = a0;                                      // 0x0057c4d0: sh $a0, 0($v1)
label_0x57c4d4:
    a0 = *(int16_t*)(v1);                                       // 0x0057c4d4: lh $a0, 0($v1)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x0057c4d8: lwc1 $f0, 0xe0($sp)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057c4dc: mtc1 $a0, $f1
    /* nop */                                                   // 0x0057c4e0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057c4e4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0057c4e8: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c4ec: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c4f0: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057c4f4: nop 
    *(uint16_t*)(v1) = a0;                                      // 0x0057c4f8: sh $a0, 0($v1)
    a0 = *(int16_t*)(s1);                                       // 0x0057c4fc: lh $a0, 0($s1)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x0057c500: lwc1 $f0, 0($s7)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057c504: mtc1 $a0, $f1
    /* nop */                                                   // 0x0057c508: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057c50c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0057c510: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c514: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c518: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057c51c: nop 
    *(uint16_t*)(s1) = a0;                                      // 0x0057c520: sh $a0, 0($s1)
label_0x57c524:
    a1 = *(int16_t*)(s1);                                       // 0x0057c524: lh $a1, 0($s1)
    a0 = *(int16_t*)((v0) + 4);                                 // 0x0057c528: lh $a0, 4($v0)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0057c52c: div $zero, $a1, $a0
    /* nop */                                                   // 0x0057c530: nop 
    /* nop */                                                   // 0x0057c534: nop 
    a0 = lo;                                                    // 0x0057c538: mflo $a0
    a0 = -a0;                                                   // 0x0057c53c: negu $a0, $a0
    *(uint16_t*)((s1) + 8) = a0;                                // 0x0057c540: sh $a0, 8($s1)
    v1 = *(int16_t*)(v1);                                       // 0x0057c544: lh $v1, 0($v1)
    v0 = *(int16_t*)((v0) + 4);                                 // 0x0057c548: lh $v0, 4($v0)
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x0057c54c: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x0057c550: nop 
    /* nop */                                                   // 0x0057c554: nop 
    v0 = lo1;                                                   // 0x0057c558: mflo1 $v0
    v0 = -v0;                                                   // 0x0057c55c: negu $v0, $v0
    *(uint16_t*)((s1) + 0xa) = v0;                              // 0x0057c560: sh $v0, 0xa($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057c564: lbu $v1, -0x5f20($gp)
    v0 = *(int16_t*)((s1) + 8);                                 // 0x0057c568: lh $v0, 8($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057c56c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057c570: dsra32 $v1, $v1, 0x10
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0057c574: div $zero, $v0, $v1
    /* nop */                                                   // 0x0057c578: nop 
    /* nop */                                                   // 0x0057c57c: nop 
    v0 = lo;                                                    // 0x0057c580: mflo $v0
    *(uint16_t*)((s1) + 8) = v0;                                // 0x0057c584: sh $v0, 8($s1)
    v0 = *(int16_t*)((s1) + 0xa);                               // 0x0057c588: lh $v0, 0xa($s1)
    lo1 = v0 / v1; hi1 = v0 % v1;                               // 0x0057c58c: div1 $zero, $v0, $v1
    /* nop */                                                   // 0x0057c590: nop 
    /* nop */                                                   // 0x0057c594: nop 
    v0 = lo1;                                                   // 0x0057c598: mflo1 $v0
    goto label_0x57c668;                                        // 0x0057c59c: b 0x57c668
    *(uint16_t*)((s1) + 0xa) = v0;                              // 0x0057c5a0: sh $v0, 0xa($s1)
label_0x57c5a4:
    a0 = *(int16_t*)(s1);                                       // 0x0057c5a4: lh $a0, 0($s1)
    if (a0 == 0) goto label_0x57c5f4;                           // 0x0057c5a8: beqz $a0, 0x57c5f4
    /* nop */                                                   // 0x0057c5ac: nop 
    v1 = *(int16_t*)((s1) + 8);                                 // 0x0057c5b0: lh $v1, 8($s1)
    v1 = a0 + v1;                                               // 0x0057c5b4: addu $v1, $a0, $v1
    *(uint16_t*)(s1) = v1;                                      // 0x0057c5b8: sh $v1, 0($s1)
    v1 = *(int16_t*)((s1) + 8);                                 // 0x0057c5bc: lh $v1, 8($s1)
    if (v1 <= 0) goto label_0x57c5dc;                           // 0x0057c5c0: blez $v1, 0x57c5dc
    /* nop */                                                   // 0x0057c5c4: nop 
    v1 = *(int16_t*)(s1);                                       // 0x0057c5c8: lh $v1, 0($s1)
    if (v1 <= 0) goto label_0x57c5f4;                           // 0x0057c5cc: blez $v1, 0x57c5f4
    /* nop */                                                   // 0x0057c5d0: nop 
    goto label_0x57c5f4;                                        // 0x0057c5d4: b 0x57c5f4
    *(uint16_t*)(s1) = 0;                                       // 0x0057c5d8: sh $zero, 0($s1)
label_0x57c5dc:
    if (v1 >= 0) goto label_0x57c5f4;                           // 0x0057c5dc: bgez $v1, 0x57c5f4
    /* nop */                                                   // 0x0057c5e0: nop 
    v1 = *(int16_t*)(s1);                                       // 0x0057c5e4: lh $v1, 0($s1)
    if (v1 >= 0) goto label_0x57c5f4;                           // 0x0057c5e8: bgez $v1, 0x57c5f4
    /* nop */                                                   // 0x0057c5ec: nop 
    *(uint16_t*)(s1) = 0;                                       // 0x0057c5f0: sh $zero, 0($s1)
label_0x57c5f4:
    a1 = *(int16_t*)((s1) + 2);                                 // 0x0057c5f4: lh $a1, 2($s1)
    if (a1 == 0) goto label_0x57c648;                           // 0x0057c5f8: beqz $a1, 0x57c648
    a2 = s1 + 2;                                                // 0x0057c5fc: addiu $a2, $s1, 2
    a0 = s3 + s0;                                               // 0x0057c600: addu $a0, $s3, $s0
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x0057c604: lh $v1, 0xa($a0)
    v1 = a1 + v1;                                               // 0x0057c608: addu $v1, $a1, $v1
    *(uint16_t*)(a2) = v1;                                      // 0x0057c60c: sh $v1, 0($a2)
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x0057c610: lh $v1, 0xa($a0)
    if (v1 <= 0) goto label_0x57c630;                           // 0x0057c614: blez $v1, 0x57c630
    /* nop */                                                   // 0x0057c618: nop 
    v1 = *(int16_t*)(a2);                                       // 0x0057c61c: lh $v1, 0($a2)
    if (v1 <= 0) goto label_0x57c648;                           // 0x0057c620: blez $v1, 0x57c648
    /* nop */                                                   // 0x0057c624: nop 
    goto label_0x57c648;                                        // 0x0057c628: b 0x57c648
    *(uint16_t*)(a2) = 0;                                       // 0x0057c62c: sh $zero, 0($a2)
label_0x57c630:
    if (v1 >= 0) goto label_0x57c648;                           // 0x0057c630: bgez $v1, 0x57c648
    /* nop */                                                   // 0x0057c634: nop 
    v1 = *(int16_t*)(a2);                                       // 0x0057c638: lh $v1, 0($a2)
    if (v1 >= 0) goto label_0x57c648;                           // 0x0057c63c: bgez $v1, 0x57c648
    /* nop */                                                   // 0x0057c640: nop 
    *(uint16_t*)(a2) = 0;                                       // 0x0057c644: sh $zero, 0($a2)
label_0x57c648:
    v1 = *(int16_t*)(s1);                                       // 0x0057c648: lh $v1, 0($s1)
    if (v1 != 0) goto label_0x57c668;                           // 0x0057c64c: bnez $v1, 0x57c668
    /* nop */                                                   // 0x0057c650: nop 
    v1 = *(int16_t*)(a2);                                       // 0x0057c654: lh $v1, 0($a2)
    if (v1 != 0) goto label_0x57c668;                           // 0x0057c658: bnez $v1, 0x57c668
    v1 = s0 + s3;                                               // 0x0057c65c: addu $v1, $s0, $s3
    goto label_0x57c690;                                        // 0x0057c660: b 0x57c690
    *(uint8_t*)((v1) + 0x10) = 0;                               // 0x0057c664: sb $zero, 0x10($v1)
label_0x57c668:
    a2 = s3 + s0;                                               // 0x0057c668: addu $a2, $s3, $s0
label_0x57c66c:
    a1 = *(uint8_t*)((a2) + 0x11);                              // 0x0057c66c: lbu $a1, 0x11($a2)
    func_0055ef20();  // 55ef20                                 // 0x0057c670: jal 0x55ef20
    a0 = s4;                                                    // 0x0057c674: move $a0, $s4
label_0x57c678:
    v1 = s2 + 1;                                                // 0x0057c678: addiu $v1, $s2, 1
    s2 = v1 & 0xff;                                             // 0x0057c67c: andi $s2, $v1, 0xff
label_0x57c680:
    s5 = s2 & 0xff;                                             // 0x0057c680: andi $s5, $s2, 0xff
    v1 = (s5 < 2) ? 1 : 0;                                      // 0x0057c684: slti $v1, $s5, 2
    if (v1 != 0) goto label_0x57c3b4;                           // 0x0057c688: bnez $v1, 0x57c3b4
    a0 = s2 & 0xff;                                             // 0x0057c68c: andi $a0, $s2, 0xff
label_0x57c690:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0057c690: ld $ra, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057c694: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0057c698: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0057c69c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0057c6a0: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0057c6a4: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0057c6a8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057c6ac: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057c6b0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c6b4: lq $s0, 0x10($sp)
    return;                                                     // 0x0057c6b8: jr $ra
    sp = sp + 0xf0;                                             // 0x0057c6bc: addiu $sp, $sp, 0xf0
}