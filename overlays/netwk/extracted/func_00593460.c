void func_00593460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00593460: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00593464: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00593468: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059346c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00593470: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00593474: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00593478: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059347c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00593480: sq $s1, 0x10($sp)
    if (a0 == 0) goto label_0x5935a4;                           // 0x00593484: beqz $a0, 0x5935a4
    *(vec128_t*)(sp) = s0;                                      // 0x00593488: sq $s0, 0($sp)
    v1 = (a0 < 0xe) ? 1 : 0;                                    // 0x0059348c: slti $v1, $a0, 0xe
    if (v1 != 0) goto label_0x5934a0;                           // 0x00593490: bnez $v1, 0x5934a0
    /* nop */                                                   // 0x00593494: nop 
    goto label_0x5935a8;                                        // 0x00593498: b 0x5935a8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0059349c: ld $ra, 0x80($sp)
label_0x5934a0:
    v0 = a0 << 1;                                               // 0x005934a0: sll $v0, $a0, 1
    a1 = 0x5e << 16;                                            // 0x005934a4: lui $a1, 0x5e
    v0 = v0 + a0;                                               // 0x005934a8: addu $v0, $v0, $a0
    v1 = 0x5e << 16;                                            // 0x005934ac: lui $v1, 0x5e
    a3 = v0 << 2;                                               // 0x005934b0: sll $a3, $v0, 2
    a1 = 0x005e5530;  // a1 + 0x5530                            // 0x005934b4: addiu $a1, $a1, 0x5530
    v0 = 0x5e << 16;                                            // 0x005934b8: lui $v0, 0x5e
    a2 = a1 + a3;                                               // 0x005934bc: addu $a2, $a1, $a3
    v1 = 0x005e5532;  // v1 + 0x5532                            // 0x005934c0: addiu $v1, $v1, 0x5532
    v0 = 0x005e5536;  // v0 + 0x5536                            // 0x005934c4: addiu $v0, $v0, 0x5536
    a1 = v1 + a3;                                               // 0x005934c8: addu $a1, $v1, $a3
    s6 = *(int16_t*)(a2);                                       // 0x005934cc: lh $s6, 0($a2)
    v1 = v0 + a3;                                               // 0x005934d0: addu $v1, $v0, $a3
    s5 = *(int16_t*)(a1);                                       // 0x005934d4: lh $s5, 0($a1)
    v0 = 0x5e << 16;                                            // 0x005934d8: lui $v0, 0x5e
    s2 = *(int16_t*)(v1);                                       // 0x005934dc: lh $s2, 0($v1)
    v0 = 0x005e5538;  // v0 + 0x5538                            // 0x005934e0: addiu $v0, $v0, 0x5538
    v0 = v0 + a3;                                               // 0x005934e4: addu $v0, $v0, $a3
    s0 = *(int16_t*)(v0);                                       // 0x005934e8: lh $s0, 0($v0)
    v1 = a0 << 2;                                               // 0x005934ec: sll $v1, $a0, 2
    v0 = 0x5e << 16;                                            // 0x005934f0: lui $v0, 0x5e
    v0 = 0x005e553a;  // v0 + 0x553a                            // 0x005934f4: addiu $v0, $v0, 0x553a
    v0 = v0 + a3;                                               // 0x005934f8: addu $v0, $v0, $a3
    s4 = *(int16_t*)(v0);                                       // 0x005934fc: lh $s4, 0($v0)
    v0 = 0x5e << 16;                                            // 0x00593500: lui $v0, 0x5e
    v0 = 0x005e54f0;  // v0 + 0x54f0                            // 0x00593504: addiu $v0, $v0, 0x54f0
    v1 = v0 + v1;                                               // 0x00593508: addu $v1, $v0, $v1
    v0 = 0x5e << 16;                                            // 0x0059350c: lui $v0, 0x5e
    s3 = *(int32_t*)(v1);                                       // 0x00593510: lw $s3, 0($v1)
    v0 = 0x005e5534;  // v0 + 0x5534                            // 0x00593514: addiu $v0, $v0, 0x5534
    v0 = v0 + a3;                                               // 0x00593518: addu $v0, $v0, $a3
    s1 = *(int16_t*)(v0);                                       // 0x0059351c: lh $s1, 0($v0)
    a0 = s1;                                                    // 0x00593520: move $a0, $s1
    func_001b70c0();  // 1b70c0                                 // 0x00593524: jal 0x1b70c0
    a1 = s1;                                                    // 0x00593528: move $a1, $s1
    s7 = (int64_t)s2 << 0x30;                                   // 0x0059352c: dsll32 $s7, $s2, 0x10
    s0 = (int64_t)s0 << 0x30;                                   // 0x00593530: dsll32 $s0, $s0, 0x10
    s2 = (int64_t)s6 << 0x30;                                   // 0x00593534: dsll32 $s2, $s6, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00593538: dsra32 $s0, $s0, 0x10
    s7 = (int64_t)s7 >> 0x30;                                   // 0x0059353c: dsra32 $s7, $s7, 0x10
    goto label_0x593598;                                        // 0x00593540: b 0x593598
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00593544: dsra32 $s2, $s2, 0x10
label_0x593548:
    v0 = -1;                                                    // 0x00593548: addiu $v0, $zero, -1
    if (s2 != v0) goto label_0x593564;                          // 0x0059354c: bne $s2, $v0, 0x593564
    /* nop */                                                   // 0x00593550: nop 
    func_00592e30();  // 592e30                                 // 0x00593554: jal 0x592e30
    a1 = s1;                                                    // 0x00593558: move $a1, $s1
    s6 = (int64_t)v0 << 0x30;                                   // 0x0059355c: dsll32 $s6, $v0, 0x10
    s6 = (int64_t)s6 >> 0x30;                                   // 0x00593560: dsra32 $s6, $s6, 0x10
label_0x593564:
    a0 = *(int32_t*)(s3);                                       // 0x00593564: lw $a0, 0($s3)
    a1 = (int64_t)s6 << 0x30;                                   // 0x00593568: dsll32 $a1, $s6, 0x10
    a2 = (int64_t)s5 << 0x30;                                   // 0x0059356c: dsll32 $a2, $s5, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00593570: dsra32 $a1, $a1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00593574: dsra32 $a2, $a2, 0x10
    a3 = s7;                                                    // 0x00593578: move $a3, $s7
    t0 = s0;                                                    // 0x0059357c: move $t0, $s0
    func_00592ee0();  // 592ee0                                 // 0x00593580: jal 0x592ee0
    t1 = s1;                                                    // 0x00593584: move $t1, $s1
    v1 = s5 + s4;                                               // 0x00593588: addu $v1, $s5, $s4
    s3 = s3 + 4;                                                // 0x0059358c: addiu $s3, $s3, 4
    s5 = (int64_t)v1 << 0x30;                                   // 0x00593590: dsll32 $s5, $v1, 0x10
    s5 = (int64_t)s5 >> 0x30;                                   // 0x00593594: dsra32 $s5, $s5, 0x10
label_0x593598:
    a0 = *(int32_t*)(s3);                                       // 0x00593598: lw $a0, 0($s3)
    if (a0 != 0) goto label_0x593548;                           // 0x0059359c: bnez $a0, 0x593548
    /* nop */                                                   // 0x005935a0: nop 
label_0x5935a4:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005935a4: ld $ra, 0x80($sp)
label_0x5935a8:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005935a8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005935ac: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005935b0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005935b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005935b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005935bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005935c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005935c4: lq $s0, 0($sp)
    return;                                                     // 0x005935c8: jr $ra
    sp = sp + 0x90;                                             // 0x005935cc: addiu $sp, $sp, 0x90
}