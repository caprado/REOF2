void func_005d4540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d4540: addiu $sp, $sp, -0x20
    v1 = 0x10;                                                  // 0x005d4544: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d4548: sd $ra, 0x10($sp)
    v0 = -0x2101;                                               // 0x005d454c: addiu $v0, $zero, -0x2101
    *(vec128_t*)(sp) = s0;                                      // 0x005d4550: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005d4554: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005d4558: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005d455c: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x005d4560: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x005d4564: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005d4568: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x005d456c: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x005d4570: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x005d4574: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x005d4578: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x005d457c: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x005d4580: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x005d4584: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x005d4588: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005d458c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005d4590: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x005d4594: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005d4598: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x005d459c: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d45a0: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x005d45a4: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005d45a8: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x005d45ac: lbu $v0, 0xbb2($a0)
    if (v0 == 0) goto label_0x5d45e4;                           // 0x005d45b0: beqz $v0, 0x5d45e4
    s0 = a0;                                                    // 0x005d45b4: move $s0, $a0
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005d45b8: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5d45cc;                            // 0x005d45bc: bgtz $v0, 0x5d45cc
    /* nop */                                                   // 0x005d45c0: nop 
    goto label_0x5d45e4;                                        // 0x005d45c4: b 0x5d45e4
    *(uint8_t*)((s0) + 0xbc4) = 0;                              // 0x005d45c8: sb $zero, 0xbc4($s0)
label_0x5d45cc:
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005d45cc: lb $v0, 1($s0)
    if (v0 == 0) goto label_0x5d45e0;                           // 0x005d45d0: beqz $v0, 0x5d45e0
    v0 = 1;                                                     // 0x005d45d4: addiu $v0, $zero, 1
    goto label_0x5d45e4;                                        // 0x005d45d8: b 0x5d45e4
    *(uint8_t*)((s0) + 0xbc4) = v0;                             // 0x005d45dc: sb $v0, 0xbc4($s0)
label_0x5d45e0:
    *(uint8_t*)((s0) + 0xbc4) = 0;                              // 0x005d45e0: sb $zero, 0xbc4($s0)
label_0x5d45e4:
    at = 0x31 << 16;                                            // 0x005d45e4: lui $at, 0x31
    v0 = 0x1b;                                                  // 0x005d45e8: addiu $v0, $zero, 0x1b
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005d45ec: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5d4610;                          // 0x005d45f0: bne $v1, $v0, 0x5d4610
    /* nop */                                                   // 0x005d45f4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d45f8: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x5d4610;                           // 0x005d45fc: bnez $v0, 0x5d4610
    a0 = 0x3d;                                                  // 0x005d4600: addiu $a0, $zero, 0x3d
    a1 = 0;                                                     // 0x005d4604: move $a1, $zero
    func_00543620();  // 543620                                 // 0x005d4608: jal 0x543620
    a2 = 0;                                                     // 0x005d460c: move $a2, $zero
label_0x5d4610:
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005d4610: lw $a1, 0x24($s0)
    func_0057e430();  // 57e430                                 // 0x005d4614: jal 0x57e430
    a0 = s0;                                                    // 0x005d4618: move $a0, $s0
    func_00615980();  // 615980                                 // 0x005d461c: jal 0x615980
    a0 = s0;                                                    // 0x005d4620: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005d4624: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5d4664;                           // 0x005d4628: beqz $v0, 0x5d4664
    a0 = s0;                                                    // 0x005d462c: move $a0, $s0
    func_005d99e0();  // 5d99e0                                 // 0x005d4630: jal 0x5d99e0
    /* nop */                                                   // 0x005d4634: nop 
    v1 = v0 & 0xff;                                             // 0x005d4638: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x5d4664;                           // 0x005d463c: beqz $v1, 0x5d4664
    /* nop */                                                   // 0x005d4640: nop 
    v0 = 1;                                                     // 0x005d4644: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5d465c;                          // 0x005d4648: bne $v1, $v0, 0x5d465c
    a0 = s0;                                                    // 0x005d464c: move $a0, $s0
    func_005d98b0();  // 5d98b0                                 // 0x005d4650: jal 0x5d98b0
    a0 = s0;                                                    // 0x005d4654: move $a0, $s0
    a0 = s0;                                                    // 0x005d4658: move $a0, $s0
label_0x5d465c:
    func_0057b350();  // 57b350                                 // 0x005d465c: jal 0x57b350
    a1 = 2;                                                     // 0x005d4660: addiu $a1, $zero, 2
label_0x5d4664:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005d4664: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5d4680;                            // 0x005d4668: bgtz $v0, 0x5d4680
    /* nop */                                                   // 0x005d466c: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005d4670: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005d4674: ori $v0, $v0, 0x201
    goto label_0x5d4690;                                        // 0x005d4678: b 0x5d4690
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005d467c: sw $v0, 0xcb0($s0)
label_0x5d4680:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005d4680: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005d4684: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005d4688: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005d468c: sw $v0, 0xcb0($s0)
label_0x5d4690:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005d4690: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x005d4694: lui $v0, 0x72
    v0 = 0x0071c3e0;  // v0 + -0x3c20                           // 0x005d4698: addiu $v0, $v0, -0x3c20
    v1 = v1 << 2;                                               // 0x005d469c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d46a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d46a4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005d46a8: jalr $v0
    a0 = s0;                                                    // 0x005d46ac: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005d46b0: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5d46c4;                           // 0x005d46b4: bnez $v0, 0x5d46c4
    /* nop */                                                   // 0x005d46b8: nop 
    func_006318e0();  // 6318e0                                 // 0x005d46bc: jal 0x6318e0
    a0 = s0;                                                    // 0x005d46c0: move $a0, $s0
label_0x5d46c4:
    at = 0x31 << 16;                                            // 0x005d46c4: lui $at, 0x31
    v0 = 7;                                                     // 0x005d46c8: addiu $v0, $zero, 7
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005d46cc: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5d46e0;                          // 0x005d46d0: bne $v1, $v0, 0x5d46e0
    v0 = 1;                                                     // 0x005d46d4: addiu $v0, $zero, 1
    goto label_0x5d4754;                                        // 0x005d46d8: b 0x5d4754
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005d46dc: sb $v0, 0xbbd($s0)
label_0x5d46e0:
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005d46e0: lbu $v0, 0xbb2($s0)
    if (v0 == 0) goto label_0x5d4710;                           // 0x005d46e4: beqz $v0, 0x5d4710
    v0 = 0xc;                                                   // 0x005d46e8: addiu $v0, $zero, 0xc
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005d46ec: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5d470c;                            // 0x005d46f0: bgtz $v0, 0x5d470c
    a0 = 0x2b;                                                  // 0x005d46f4: addiu $a0, $zero, 0x2b
    a1 = 1;                                                     // 0x005d46f8: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x005d46fc: jal 0x543620
    a2 = 0;                                                     // 0x005d4700: move $a2, $zero
    goto label_0x5d4758;                                        // 0x005d4704: b 0x5d4758
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005d4708: lbu $v0, 0xbb2($s0)
label_0x5d470c:
    v0 = 0xc;                                                   // 0x005d470c: addiu $v0, $zero, 0xc
label_0x5d4710:
    if (v1 != v0) goto label_0x5d4754;                          // 0x005d4710: bne $v1, $v0, 0x5d4754
    v0 = 0x1194;                                                // 0x005d4714: addiu $v0, $zero, 0x1194
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d4718: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005d471c: lwc1 $f1, 0x40($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d4720: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d4724: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d4748;                         // 0x005d4728: bc1f 0x5d4748
    a0 = 0x2b;                                                  // 0x005d472c: addiu $a0, $zero, 0x2b
    a0 = 0x2b;                                                  // 0x005d4730: addiu $a0, $zero, 0x2b
    a1 = 1;                                                     // 0x005d4734: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x005d4738: jal 0x543620
    a2 = 0;                                                     // 0x005d473c: move $a2, $zero
    goto label_0x5d4754;                                        // 0x005d4740: b 0x5d4754
    /* nop */                                                   // 0x005d4744: nop 
label_0x5d4748:
    a1 = 0;                                                     // 0x005d4748: move $a1, $zero
    func_00543620();  // 543620                                 // 0x005d474c: jal 0x543620
    a2 = 0;                                                     // 0x005d4750: move $a2, $zero
label_0x5d4754:
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005d4754: lbu $v0, 0xbb2($s0)
label_0x5d4758:
    if (v0 == 0) goto label_0x5d47c4;                           // 0x005d4758: beqz $v0, 0x5d47c4
    /* nop */                                                   // 0x005d475c: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d4760: lbu $v1, 4($s0)
    if (v1 == 0) goto label_0x5d4774;                           // 0x005d4764: beqz $v1, 0x5d4774
    v0 = 2;                                                     // 0x005d4768: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d47c4;                          // 0x005d476c: bne $v1, $v0, 0x5d47c4
    /* nop */                                                   // 0x005d4770: nop 
label_0x5d4774:
    v0 = *(uint8_t*)((s0) + 0xbc6);                             // 0x005d4774: lbu $v0, 0xbc6($s0)
    if (v0 <= 0) goto label_0x5d4788;                           // 0x005d4778: blez $v0, 0x5d4788
    /* nop */                                                   // 0x005d477c: nop 
    v0 = v0 + -1;                                               // 0x005d4780: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0xbc6) = v0;                             // 0x005d4784: sb $v0, 0xbc6($s0)
label_0x5d4788:
    v0 = *(uint8_t*)((s0) + 0xbc6);                             // 0x005d4788: lbu $v0, 0xbc6($s0)
    if (v0 > 0) goto label_0x5d47c4;                            // 0x005d478c: bgtz $v0, 0x5d47c4
    /* nop */                                                   // 0x005d4790: nop 
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x005d4794: lbu $v0, 0xbc4($s0)
    if (v0 == 0) goto label_0x5d47b8;                           // 0x005d4798: beqz $v0, 0x5d47b8
    a0 = 0x60;                                                  // 0x005d479c: addiu $a0, $zero, 0x60
    a0 = 0x5f;                                                  // 0x005d47a0: addiu $a0, $zero, 0x5f
    a1 = 1;                                                     // 0x005d47a4: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x005d47a8: jal 0x543620
    a2 = 0;                                                     // 0x005d47ac: move $a2, $zero
    goto label_0x5d47c8;                                        // 0x005d47b0: b 0x5d47c8
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005d47b4: lhu $v0, 0x546($s0)
label_0x5d47b8:
    a1 = 1;                                                     // 0x005d47b8: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x005d47bc: jal 0x543620
    a2 = 0;                                                     // 0x005d47c0: move $a2, $zero
label_0x5d47c4:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005d47c4: lhu $v0, 0x546($s0)
label_0x5d47c8:
    v0 = v0 & 4;                                                // 0x005d47c8: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x5d4824;                           // 0x005d47cc: bnez $v0, 0x5d4824
    a0 = s0;                                                    // 0x005d47d0: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x4ec);  // Load float            // 0x005d47d4: lwc1 $f1, 0x4ec($s0)
    v0 = 0x3f80 << 16;                                          // 0x005d47d8: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d47dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d47e0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d47e4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d47fc;                          // 0x005d47e8: bc1t 0x5d47fc
    v0 = 0xbf80 << 16;                                          // 0x005d47ec: lui $v0, 0xbf80
    v0 = 0x42c8 << 16;                                          // 0x005d47f0: lui $v0, 0x42c8
    goto label_0x5d4820;                                        // 0x005d47f4: b 0x5d4820
    *(uint32_t*)((s0) + 0x1b4) = v0;                            // 0x005d47f8: sw $v0, 0x1b4($s0)
label_0x5d47fc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d47fc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d4800: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d4804: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d481c;                         // 0x005d4808: bc1f 0x5d481c
    /* nop */                                                   // 0x005d480c: nop 
    v0 = 0xc2c8 << 16;                                          // 0x005d4810: lui $v0, 0xc2c8
    goto label_0x5d4820;                                        // 0x005d4814: b 0x5d4820
    *(uint32_t*)((s0) + 0x1b4) = v0;                            // 0x005d4818: sw $v0, 0x1b4($s0)
label_0x5d481c:
    *(uint32_t*)((s0) + 0x1b4) = 0;                             // 0x005d481c: sw $zero, 0x1b4($s0)
label_0x5d4820:
    a0 = s0;                                                    // 0x005d4820: move $a0, $s0
label_0x5d4824:
    func_00611280();  // 611280                                 // 0x005d4824: jal 0x611280
    /* nop */                                                   // 0x005d4828: nop 
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005d482c: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005d4830: jal 0x57b350
    a0 = s0;                                                    // 0x005d4834: move $a0, $s0
    a0 = s0;                                                    // 0x005d4838: move $a0, $s0
    func_0057b7b0();  // 57b7b0                                 // 0x005d483c: jal 0x57b7b0
    a1 = 3;                                                     // 0x005d4840: addiu $a1, $zero, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d4844: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d4848: lq $s0, 0($sp)
    return;                                                     // 0x005d484c: jr $ra
    sp = sp + 0x20;                                             // 0x005d4850: addiu $sp, $sp, 0x20
}