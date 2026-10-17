void func_007e4640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e4640: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e4644: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e4648: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e464c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007e4650: move $s2, $a0
    s1 = a1;                                                    // 0x007e4654: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007e4658: sq $s0, 0($sp)
    a0 = s1;                                                    // 0x007e465c: move $a0, $s1
    func_00588d30();  // 588d30                                 // 0x007e4660: jal 0x588d30
    a1 = 4;                                                     // 0x007e4664: addiu $a1, $zero, 4
    if (v0 == 0) goto label_0x7e493c;                           // 0x007e4668: beqz $v0, 0x7e493c
    /* nop */                                                   // 0x007e466c: nop 
    a2 = *(int32_t*)((s2) + 0xbb8);                             // 0x007e4670: lw $a2, 0xbb8($s2)
    v0 = a2 & 2;                                                // 0x007e4674: andi $v0, $a2, 2
    if (v0 == 0) goto label_0x7e46b8;                           // 0x007e4678: beqz $v0, 0x7e46b8
    v0 = a2 & 1;                                                // 0x007e467c: andi $v0, $a2, 1
    a1 = s1 & 0xff;                                             // 0x007e4680: andi $a1, $s1, 0xff
    v1 = 0x39 << 16;                                            // 0x007e4684: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x007e4688: sll $a0, $a1, 4
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x007e468c: addiu $v1, $v1, 0x7b46
    a0 = a0 - a1;                                               // 0x007e4690: subu $a0, $a0, $a1
    v0 = 0x137;                                                 // 0x007e4694: addiu $v0, $zero, 0x137
    a0 = a0 << 2;                                               // 0x007e4698: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e469c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x007e46a0: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x7e46b4;                          // 0x007e46a4: bne $v1, $v0, 0x7e46b4
    v0 = 1;                                                     // 0x007e46a8: addiu $v0, $zero, 1
    goto label_0x7e4944;                                        // 0x007e46ac: b 0x7e4944
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e46b0: ld $ra, 0x30($sp)
label_0x7e46b4:
    v0 = a2 & 1;                                                // 0x007e46b4: andi $v0, $a2, 1
label_0x7e46b8:
    if (v0 == 0) goto label_0x7e4760;                           // 0x007e46b8: beqz $v0, 0x7e4760
    v1 = 0x7f << 16;                                            // 0x007e46bc: lui $v1, 0x7f
    a1 = s1 & 0xff;                                             // 0x007e46c0: andi $a1, $s1, 0xff
    v1 = 0x007eff40;  // v1 + -0xc0                             // 0x007e46c4: addiu $v1, $v1, -0xc0
    a0 = a1 << 4;                                               // 0x007e46c8: sll $a0, $a1, 4
    a3 = g_007eff40;  // Global at 0x007eff40                   // 0x007e46cc: ld $a3, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007e46d0: lwc1 $f0, 8($v1)
    a0 = a0 - a1;                                               // 0x007e46d4: subu $a0, $a0, $a1
    t0 = sp + 0x60;                                             // 0x007e46d8: addiu $t0, $sp, 0x60
    a2 = a0 << 2;                                               // 0x007e46dc: sll $a2, $a0, 2
    a1 = 0x7f << 16;                                            // 0x007e46e0: lui $a1, 0x7f
    v0 = 0;                                                     // 0x007e46e4: move $v0, $zero
    a1 = 0x007efef0;  // a1 + -0x110                            // 0x007e46e8: addiu $a1, $a1, -0x110
    a0 = 5;                                                     // 0x007e46ec: addiu $a0, $zero, 5
    v1 = 0x39 << 16;                                            // 0x007e46f0: lui $v1, 0x39
    *(uint64_t*)(t0) = a3;                                      // 0x007e46f4: sd $a3, 0($t0)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e46f8: addiu $v1, $v1, 0x7b40
    v1 = v1 + a2;                                               // 0x007e46fc: addu $v1, $v1, $a2
    t1 = v1 + 6;                                                // 0x007e4700: addiu $t1, $v1, 6
    goto label_0x7e4754;                                        // 0x007e4704: b 0x7e4754
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x007e4708: swc1 $f0, 8($t0)
label_0x7e470c:
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007e470c: lbu $v1, 0xbb0($s2)
    v1 = v1 << 2;                                               // 0x007e4710: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x007e4714: addu $v1, $a1, $v1
    v1 = *(uint16_t*)((v1) + 2);                                // 0x007e4718: lhu $v1, 2($v1)
    v1 = v1 & 1;                                                // 0x007e471c: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x7e4730;                           // 0x007e4720: beqz $v1, 0x7e4730
    a2 = *(uint16_t*)(t1);                                      // 0x007e4724: lhu $a2, 0($t1)
    goto label_0x7e4734;                                        // 0x007e4728: b 0x7e4734
    v1 = a0 - v0;                                               // 0x007e472c: subu $v1, $a0, $v0
label_0x7e4730:
    v1 = v0;                                                    // 0x007e4730: move $v1, $v0
label_0x7e4734:
    v1 = v1 << 1;                                               // 0x007e4734: sll $v1, $v1, 1
    v1 = v1 + sp;                                               // 0x007e4738: addu $v1, $v1, $sp
    v1 = *(int16_t*)((v1) + 0x60);                              // 0x007e473c: lh $v1, 0x60($v1)
    if (a2 != v1) goto label_0x7e4750;                          // 0x007e4740: bne $a2, $v1, 0x7e4750
    /* nop */                                                   // 0x007e4744: nop 
    goto label_0x7e4940;                                        // 0x007e4748: b 0x7e4940
    v0 = 1;                                                     // 0x007e474c: addiu $v0, $zero, 1
label_0x7e4750:
    v0 = v0 + 1;                                                // 0x007e4750: addiu $v0, $v0, 1
label_0x7e4754:
    v1 = (v0 < 6) ? 1 : 0;                                      // 0x007e4754: slti $v1, $v0, 6
    if (v1 != 0) goto label_0x7e470c;                           // 0x007e4758: bnez $v1, 0x7e470c
    /* nop */                                                   // 0x007e475c: nop 
label_0x7e4760:
    v0 = *(int32_t*)((s2) + 0xbbc);                             // 0x007e4760: lw $v0, 0xbbc($s2)
    v0 = v0 & 0x1000;                                           // 0x007e4764: andi $v0, $v0, 0x1000
    if (v0 != 0) goto label_0x7e4848;                           // 0x007e4768: bnez $v0, 0x7e4848
    /* nop */                                                   // 0x007e476c: nop 
    v0 = *(uint16_t*)((s2) + 0xbca);                            // 0x007e4770: lhu $v0, 0xbca($s2)
    if (v0 != 0) goto label_0x7e4848;                           // 0x007e4774: bnez $v0, 0x7e4848
    /* nop */                                                   // 0x007e4778: nop 
    v0 = *(uint16_t*)((s2) + 0xbcc);                            // 0x007e477c: lhu $v0, 0xbcc($s2)
    if (v0 != 0) goto label_0x7e4848;                           // 0x007e4780: bnez $v0, 0x7e4848
    /* nop */                                                   // 0x007e4784: nop 
    v0 = *(uint16_t*)((s2) + 0xbce);                            // 0x007e4788: lhu $v0, 0xbce($s2)
    if (v0 != 0) goto label_0x7e4848;                           // 0x007e478c: bnez $v0, 0x7e4848
    /* nop */                                                   // 0x007e4790: nop 
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007e4794: lbu $v1, 0xbb0($s2)
    v0 = 0x7f << 16;                                            // 0x007e4798: lui $v0, 0x7f
    v0 = 0x007efef0;  // v0 + -0x110                            // 0x007e479c: addiu $v0, $v0, -0x110
    v1 = v1 << 2;                                               // 0x007e47a0: sll $v1, $v1, 2
    func_0063bd60();  // 63bd60                                 // 0x007e47a4: jal 0x63bd60
    s0 = v0 + v1;                                               // 0x007e47a8: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x007e47ac: lb $v0, 0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e47b0: mtc1 $v0, $f1
    /* nop */                                                   // 0x007e47b4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e47b8: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x007e47bc: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x7e4848;                          // 0x007e47c0: bc1t 0x7e4848
    /* nop */                                                   // 0x007e47c4: nop 
    FPU_F0 = *(float*)((gp) + -0x6598);  // Load float          // 0x007e47c8: lwc1 $f0, -0x6598($gp)
    a0 = s1 & 0xff;                                             // 0x007e47cc: andi $a0, $s1, 0xff
    v1 = a0 << 4;                                               // 0x007e47d0: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x007e47d4: lui $v0, 0x39
    a0 = v1 - a0;                                               // 0x007e47d8: subu $a0, $v1, $a0
    a1 = sp + 0x6c;                                             // 0x007e47dc: addiu $a1, $sp, 0x6c
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e47e0: addiu $v0, $v0, 0x7b40
    a0 = a0 << 2;                                               // 0x007e47e4: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x007e47e8: addu $v0, $v0, $a0
    a2 = 0;                                                     // 0x007e47ec: move $a2, $zero
    v1 = 1;                                                     // 0x007e47f0: addiu $v1, $zero, 1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x007e47f4: swc1 $f0, 0($a1)
    goto label_0x7e483c;                                        // 0x007e47f8: b 0x7e483c
    a1 = v0 + 6;                                                // 0x007e47fc: addiu $a1, $v0, 6
label_0x7e4800:
    v0 = *(uint16_t*)((s0) + 2);                                // 0x007e4800: lhu $v0, 2($s0)
    v0 = v0 & 2;                                                // 0x007e4804: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e4818;                           // 0x007e4808: beqz $v0, 0x7e4818
    a0 = *(uint16_t*)(a1);                                      // 0x007e480c: lhu $a0, 0($a1)
    goto label_0x7e481c;                                        // 0x007e4810: b 0x7e481c
    v0 = v1 - a2;                                               // 0x007e4814: subu $v0, $v1, $a2
label_0x7e4818:
    v0 = a2;                                                    // 0x007e4818: move $v0, $a2
label_0x7e481c:
    v0 = v0 << 1;                                               // 0x007e481c: sll $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x007e4820: addu $v0, $v0, $sp
    v0 = *(int16_t*)((v0) + 0x6c);                              // 0x007e4824: lh $v0, 0x6c($v0)
    if (a0 != v0) goto label_0x7e4838;                          // 0x007e4828: bne $a0, $v0, 0x7e4838
    /* nop */                                                   // 0x007e482c: nop 
    goto label_0x7e4940;                                        // 0x007e4830: b 0x7e4940
    v0 = 1;                                                     // 0x007e4834: addiu $v0, $zero, 1
label_0x7e4838:
    a2 = a2 + 1;                                                // 0x007e4838: addiu $a2, $a2, 1
label_0x7e483c:
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x007e483c: slti $v0, $a2, 2
    if (v0 != 0) goto label_0x7e4800;                           // 0x007e4840: bnez $v0, 0x7e4800
    /* nop */                                                   // 0x007e4844: nop 
label_0x7e4848:
    a0 = *(int16_t*)((s2) + 0x540);                             // 0x007e4848: lh $a0, 0x540($s2)
    v0 = 0x42c8 << 16;                                          // 0x007e484c: lui $v0, 0x42c8
    v1 = *(int16_t*)((s2) + 0x542);                             // 0x007e4850: lh $v1, 0x542($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e4854: mtc1 $v0, $f0
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007e4858: lbu $a1, 0xbb0($s2)
    v0 = 0x7f << 16;                                            // 0x007e485c: lui $v0, 0x7f
    v0 = 0x007efef1;  // v0 + -0x10f                            // 0x007e4860: addiu $v0, $v0, -0x10f
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x007e4864: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007e4868: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e486c: cvt.s.w $f2, $f2
    t1 = a1 << 2;                                               // 0x007e4870: sll $t1, $a1, 2
    v0 = v0 + t1;                                               // 0x007e4874: addu $v0, $v0, $t1
    v0 = *(int8_t*)(v0);                                        // 0x007e4878: lb $v0, 0($v0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e487c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x007e4880: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x007e4884: mul.s $f1, $f0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e4888: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e488c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e4890: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e4894: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e4940;                         // 0x007e4898: bc1f 0x7e4940
    v0 = 0;                                                     // 0x007e489c: move $v0, $zero
    v0 = 0x7f << 16;                                            // 0x007e48a0: lui $v0, 0x7f
    v1 = 0x39 << 16;                                            // 0x007e48a4: lui $v1, 0x39
    v0 = 0x007eff50;  // v0 + -0xb0                             // 0x007e48a8: addiu $v0, $v0, -0xb0
    a0 = s1 & 0xff;                                             // 0x007e48ac: andi $a0, $s1, 0xff
    a2 = g_007eff50;  // Global at 0x007eff50                   // 0x007e48b0: lq $a2, 0($v0)
    FPU_F0 = *(float*)((v0) + 0x10);  // Load float             // 0x007e48b4: lwc1 $f0, 0x10($v0)
    a3 = sp + 0x40;                                             // 0x007e48b8: addiu $a3, $sp, 0x40
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e48bc: addiu $v1, $v1, 0x7b40
    t0 = 0;                                                     // 0x007e48c0: move $t0, $zero
    v0 = a0 << 4;                                               // 0x007e48c4: sll $v0, $a0, 4
    *(vec128_t*)(a3) = a2;                                      // 0x007e48c8: sq $a2, 0($a3)
    a1 = v0 - a0;                                               // 0x007e48cc: subu $a1, $v0, $a0
    v0 = 0x7f << 16;                                            // 0x007e48d0: lui $v0, 0x7f
    v0 = 0x007efef0;  // v0 + -0x110                            // 0x007e48d4: addiu $v0, $v0, -0x110
    a0 = v0 + t1;                                               // 0x007e48d8: addu $a0, $v0, $t1
    v0 = a1 << 2;                                               // 0x007e48dc: sll $v0, $a1, 2
    v0 = v1 + v0;                                               // 0x007e48e0: addu $v0, $v1, $v0
    v1 = 9;                                                     // 0x007e48e4: addiu $v1, $zero, 9
    t1 = v0 + 6;                                                // 0x007e48e8: addiu $t1, $v0, 6
    goto label_0x7e4930;                                        // 0x007e48ec: b 0x7e4930
    *(float*)((a3) + 0x10) = FPU_F0;  // Store float            // 0x007e48f0: swc1 $f0, 0x10($a3)
label_0x7e48f4:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x007e48f4: lhu $v0, 2($a0)
    v0 = v0 & 4;                                                // 0x007e48f8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x7e490c;                           // 0x007e48fc: beqz $v0, 0x7e490c
    a1 = *(uint16_t*)(t1);                                      // 0x007e4900: lhu $a1, 0($t1)
    goto label_0x7e4910;                                        // 0x007e4904: b 0x7e4910
    v0 = v1 - t0;                                               // 0x007e4908: subu $v0, $v1, $t0
label_0x7e490c:
    v0 = t0;                                                    // 0x007e490c: move $v0, $t0
label_0x7e4910:
    v0 = v0 << 1;                                               // 0x007e4910: sll $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x007e4914: addu $v0, $v0, $sp
    v0 = *(int16_t*)((v0) + 0x40);                              // 0x007e4918: lh $v0, 0x40($v0)
    if (a1 != v0) goto label_0x7e492c;                          // 0x007e491c: bne $a1, $v0, 0x7e492c
    /* nop */                                                   // 0x007e4920: nop 
    goto label_0x7e4940;                                        // 0x007e4924: b 0x7e4940
    v0 = 1;                                                     // 0x007e4928: addiu $v0, $zero, 1
label_0x7e492c:
    t0 = t0 + 1;                                                // 0x007e492c: addiu $t0, $t0, 1
label_0x7e4930:
    v0 = (t0 < 0xa) ? 1 : 0;                                    // 0x007e4930: slti $v0, $t0, 0xa
    if (v0 != 0) goto label_0x7e48f4;                           // 0x007e4934: bnez $v0, 0x7e48f4
    /* nop */                                                   // 0x007e4938: nop 
label_0x7e493c:
    v0 = 0;                                                     // 0x007e493c: move $v0, $zero
label_0x7e4940:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e4940: ld $ra, 0x30($sp)
label_0x7e4944:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e4944: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e4948: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e494c: lq $s0, 0($sp)
    return;                                                     // 0x007e4950: jr $ra
    sp = sp + 0x70;                                             // 0x007e4954: addiu $sp, $sp, 0x70
}