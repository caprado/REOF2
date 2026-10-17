void func_00688580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00688580: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00688584: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00688588: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x0068858c: lbu $v1, 5($a0)
    if (v1 != 0) goto label_0x688824;                           // 0x00688590: bnez $v1, 0x688824
    /* nop */                                                   // 0x00688594: nop 
    v1 = *(uint8_t*)((a0) + 0xbb3);                             // 0x00688598: lbu $v1, 0xbb3($a0)
    v1 = v1 & 1;                                                // 0x0068859c: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6885b0;                           // 0x006885a0: beqz $v1, 0x6885b0
    /* nop */                                                   // 0x006885a4: nop 
    goto label_0x688828;                                        // 0x006885a8: b 0x688828
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006885ac: ld $ra, 0x10($sp)
label_0x6885b0:
    a2 = *(uint8_t*)((a0) + 4);                                 // 0x006885b0: lbu $a2, 4($a0)
    v1 = 6;                                                     // 0x006885b4: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x688824;                          // 0x006885b8: beq $a2, $v1, 0x688824
    /* nop */                                                   // 0x006885bc: nop 
    v1 = 9;                                                     // 0x006885c0: addiu $v1, $zero, 9
    if (a2 != v1) goto label_0x6885d4;                          // 0x006885c4: bne $a2, $v1, 0x6885d4
    /* nop */                                                   // 0x006885c8: nop 
    goto label_0x688824;                                        // 0x006885cc: b 0x688824
    /* nop */                                                   // 0x006885d0: nop 
label_0x6885d4:
    a3 = *(int8_t*)((a0) + 0x211);                              // 0x006885d4: lb $a3, 0x211($a0)
    v1 = a3 & 8;                                                // 0x006885d8: andi $v1, $a3, 8
    if (v1 != 0) goto label_0x688824;                           // 0x006885dc: bnez $v1, 0x688824
    /* nop */                                                   // 0x006885e0: nop 
    a2 = *(int8_t*)((a0) + 0x1f1);                              // 0x006885e4: lb $a2, 0x1f1($a0)
    v1 = a2 & 8;                                                // 0x006885e8: andi $v1, $a2, 8
    if (v1 != 0) goto label_0x688824;                           // 0x006885ec: bnez $v1, 0x688824
    /* nop */                                                   // 0x006885f0: nop 
    v1 = a3 & 0x10;                                             // 0x006885f4: andi $v1, $a3, 0x10
    if (v1 != 0) goto label_0x688824;                           // 0x006885f8: bnez $v1, 0x688824
    /* nop */                                                   // 0x006885fc: nop 
    v1 = a2 & 0x10;                                             // 0x00688600: andi $v1, $a2, 0x10
    if (v1 != 0) goto label_0x688824;                           // 0x00688604: bnez $v1, 0x688824
    /* nop */                                                   // 0x00688608: nop 
    v0 = *(int16_t*)(a1);                                       // 0x0068860c: lh $v0, 0($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x00688610: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x688624;                           // 0x00688614: bnez $v0, 0x688624
    /* nop */                                                   // 0x00688618: nop 
    v0 = 0x2fff;                                                // 0x0068861c: addiu $v0, $zero, 0x2fff
    *(uint16_t*)(a1) = v0;                                      // 0x00688620: sh $v0, 0($a1)
label_0x688624:
    v0 = *(int16_t*)(a1);                                       // 0x00688624: lh $v0, 0($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x00688628: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x68863c;                           // 0x0068862c: beqz $at, 0x68863c
    /* nop */                                                   // 0x00688630: nop 
    v0 = -0x2fff;                                               // 0x00688634: addiu $v0, $zero, -0x2fff
    *(uint16_t*)(a1) = v0;                                      // 0x00688638: sh $v0, 0($a1)
label_0x68863c:
    v0 = *(int16_t*)((a1) + 2);                                 // 0x0068863c: lh $v0, 2($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x00688640: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x688654;                           // 0x00688644: bnez $v0, 0x688654
    /* nop */                                                   // 0x00688648: nop 
    v0 = 0x2fff;                                                // 0x0068864c: addiu $v0, $zero, 0x2fff
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00688650: sh $v0, 2($a1)
label_0x688654:
    v0 = *(int16_t*)((a1) + 2);                                 // 0x00688654: lh $v0, 2($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x00688658: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x68866c;                           // 0x0068865c: beqz $at, 0x68866c
    /* nop */                                                   // 0x00688660: nop 
    v0 = -0x2fff;                                               // 0x00688664: addiu $v0, $zero, -0x2fff
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00688668: sh $v0, 2($a1)
label_0x68866c:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x0068866c: lh $v0, 4($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x00688670: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x688684;                           // 0x00688674: bnez $v0, 0x688684
    /* nop */                                                   // 0x00688678: nop 
    v0 = 0x2fff;                                                // 0x0068867c: addiu $v0, $zero, 0x2fff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x00688680: sh $v0, 4($a1)
label_0x688684:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x00688684: lh $v0, 4($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x00688688: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x68869c;                           // 0x0068868c: beqz $at, 0x68869c
    /* nop */                                                   // 0x00688690: nop 
    v0 = -0x2fff;                                               // 0x00688694: addiu $v0, $zero, -0x2fff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x00688698: sh $v0, 4($a1)
label_0x68869c:
    v1 = *(int16_t*)((a1) + 2);                                 // 0x0068869c: lh $v1, 2($a1)
    v0 = *(int16_t*)((a0) + 0xcfa);                             // 0x006886a0: lh $v0, 0xcfa($a0)
    v0 = v1 - v0;                                               // 0x006886a4: subu $v0, $v1, $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x006886a8: dsll32 $a2, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006886ac: dsra32 $a2, $a2, 0x10
    at = (a2 < 0x401) ? 1 : 0;                                  // 0x006886b0: slti $at, $a2, 0x401
    if (at == 0) goto label_0x6886d0;                           // 0x006886b4: beqz $at, 0x6886d0
    /* nop */                                                   // 0x006886b8: nop 
    v0 = (a2 < -0x400) ? 1 : 0;                                 // 0x006886bc: slti $v0, $a2, -0x400
    if (v0 != 0) goto label_0x6886d0;                           // 0x006886c0: bnez $v0, 0x6886d0
    /* nop */                                                   // 0x006886c4: nop 
    goto label_0x6886f4;                                        // 0x006886c8: b 0x6886f4
    *(uint16_t*)((a0) + 0xcfa) = v1;                            // 0x006886cc: sh $v1, 0xcfa($a0)
label_0x6886d0:
    if (a2 <= 0) goto label_0x6886e8;                           // 0x006886d0: blez $a2, 0x6886e8
    /* nop */                                                   // 0x006886d4: nop 
    v0 = *(int16_t*)((a0) + 0xcfa);                             // 0x006886d8: lh $v0, 0xcfa($a0)
    v0 = v0 + 0x400;                                            // 0x006886dc: addiu $v0, $v0, 0x400
    goto label_0x6886f4;                                        // 0x006886e0: b 0x6886f4
    *(uint16_t*)((a0) + 0xcfa) = v0;                            // 0x006886e4: sh $v0, 0xcfa($a0)
label_0x6886e8:
    v0 = *(int16_t*)((a0) + 0xcfa);                             // 0x006886e8: lh $v0, 0xcfa($a0)
    v0 = v0 + -0x400;                                           // 0x006886ec: addiu $v0, $v0, -0x400
    *(uint16_t*)((a0) + 0xcfa) = v0;                            // 0x006886f0: sh $v0, 0xcfa($a0)
label_0x6886f4:
    v1 = *(int16_t*)((a0) + 0xcf8);                             // 0x006886f4: lh $v1, 0xcf8($a0)
    v0 = 0x4780 << 16;                                          // 0x006886f8: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x006886fc: mtc1 $v0, $f3
    v0 = 0x3f00 << 16;                                          // 0x00688700: lui $v0, 0x3f00
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00688704: mtc1 $v0, $f2
    *(uint16_t*)(a1) = v1;                                      // 0x00688708: sh $v1, 0($a1)
    v0 = *(int16_t*)((a0) + 0xcfa);                             // 0x0068870c: lh $v0, 0xcfa($a0)
    *(uint16_t*)((a1) + 2) = v0;                                // 0x00688710: sh $v0, 2($a1)
    v0 = *(int16_t*)((a0) + 0xcfc);                             // 0x00688714: lh $v0, 0xcfc($a0)
    *(uint16_t*)((a1) + 4) = v0;                                // 0x00688718: sh $v0, 4($a1)
    a0 = *(int32_t*)((a0) + 0x34);                              // 0x0068871c: lw $a0, 0x34($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00688720: lwc1 $f0, -0x7e10($gp)
    v0 = *(int16_t*)(a1);                                       // 0x00688724: lh $v0, 0($a1)
    v1 = *(int32_t*)((a0) + 0x870);                             // 0x00688728: lw $v1, 0x870($a0)
    s0 = a0 + 0x820;                                            // 0x0068872c: addiu $s0, $a0, 0x820
    FPU_F1 = *(float*)((v1) + 0x110);  // Load float            // 0x00688730: lwc1 $f1, 0x110($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00688734: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00688738: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x0068873c: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00688740: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00688744: mfc1 $v1, $f0
    /* nop */                                                   // 0x00688748: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068874c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00688750: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x00688754: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x00688758: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068875c: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x00688760: addu $v0, $v0, $v1
    *(uint16_t*)(a1) = v0;                                      // 0x00688764: sh $v0, 0($a1)
    v1 = *(int32_t*)((a0) + 0x870);                             // 0x00688768: lw $v1, 0x870($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0068876c: lwc1 $f0, -0x7e10($gp)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x00688770: lh $v0, 2($a1)
    FPU_F1 = *(float*)((v1) + 0x114);  // Load float            // 0x00688774: lwc1 $f1, 0x114($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00688778: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068877c: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00688780: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00688784: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00688788: mfc1 $v1, $f0
    /* nop */                                                   // 0x0068878c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00688790: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00688794: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x00688798: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068879c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006887a0: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006887a4: addu $v0, $v0, $v1
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006887a8: sh $v0, 2($a1)
    v1 = *(int32_t*)((a0) + 0x870);                             // 0x006887ac: lw $v1, 0x870($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006887b0: lwc1 $f0, -0x7e10($gp)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006887b4: lh $v0, 4($a1)
    FPU_F1 = *(float*)((v1) + 0x118);  // Load float            // 0x006887b8: lwc1 $f1, 0x118($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x006887bc: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006887c0: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006887c4: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006887c8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006887cc: mfc1 $v1, $f0
    /* nop */                                                   // 0x006887d0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x006887d4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006887d8: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x006887dc: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x006887e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006887e4: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006887e8: addu $v0, $v0, $v1
    *(uint16_t*)((a1) + 4) = v0;                                // 0x006887ec: sh $v0, 4($a1)
    v0 = *(int32_t*)((a0) + 0x870);                             // 0x006887f0: lw $v0, 0x870($a0)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x006887f4: lh $v1, 2($a1)
    a2 = *(int16_t*)((a1) + 4);                                 // 0x006887f8: lh $a2, 4($a1)
    a0 = *(int16_t*)(a1);                                       // 0x006887fc: lh $a0, 0($a1)
    a3 = v0 + 0x40;                                             // 0x00688800: addiu $a3, $v0, 0x40
    func_00343310();  // 343310                                 // 0x00688804: jal 0x343310
    a1 = v1;                                                    // 0x00688808: move $a1, $v1
    a1 = *(int32_t*)((s0) + 0x2c);                              // 0x0068880c: lw $a1, 0x2c($s0)
    FPU_F12 = *(float*)((a1) + 0x104);  // Load float           // 0x00688810: lwc1 $f12, 0x104($a1)
    FPU_F13 = *(float*)((a1) + 0x108);  // Load float           // 0x00688814: lwc1 $f13, 0x108($a1)
    FPU_F14 = *(float*)((a1) + 0x10c);  // Load float           // 0x00688818: lwc1 $f14, 0x10c($a1)
    func_001930f0();  // 1930f0                                 // 0x0068881c: jal 0x1930f0
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x00688820: lw $a0, 0x50($s0)
label_0x688824:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00688824: ld $ra, 0x10($sp)
label_0x688828:
    s0 = *(vec128_t*)(sp);                                      // 0x00688828: lq $s0, 0($sp)
    return;                                                     // 0x0068882c: jr $ra
    sp = sp + 0x20;                                             // 0x00688830: addiu $sp, $sp, 0x20
}