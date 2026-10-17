void func_006f45c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006f45c0: addiu $sp, $sp, -0x70
    a1 = 1;                                                     // 0x006f45c4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f45c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f45cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f45d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f45d4: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f45d8: lbu $v1, 0xa($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x006f45dc: lw $s1, 0x24($a0)
    if (v1 == a1) goto label_0x6f469c;                          // 0x006f45e0: beq $v1, $a1, 0x6f469c
    s2 = a0;                                                    // 0x006f45e4: move $s2, $a0
    if (v1 == 0) goto label_0x6f45f8;                           // 0x006f45e8: beqz $v1, 0x6f45f8
    /* nop */                                                   // 0x006f45ec: nop 
    goto label_0x6f4b5c;                                        // 0x006f45f0: b 0x6f4b5c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f45f4: ld $ra, 0x30($sp)
label_0x6f45f8:
    v0 = v1 + 1;                                                // 0x006f45f8: addiu $v0, $v1, 1
    a0 = 0x4060 << 16;                                          // 0x006f45fc: lui $a0, 0x4060
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006f4600: sb $v0, 0xa($s2)
    v1 = 0xb4;                                                  // 0x006f4604: addiu $v1, $zero, 0xb4
    *(uint8_t*)((s2) + 0xbbd) = a1;                             // 0x006f4608: sb $a1, 0xbbd($s2)
    v0 = 0x5a;                                                  // 0x006f460c: addiu $v0, $zero, 0x5a
    *(uint32_t*)((s2) + 0xcc) = 0;                              // 0x006f4610: sw $zero, 0xcc($s2)
    *(uint32_t*)((s2) + 0xd4) = 0;                              // 0x006f4614: sw $zero, 0xd4($s2)
    *(uint32_t*)((s2) + 0xd0) = a0;                             // 0x006f4618: sw $a0, 0xd0($s2)
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x006f461c: sh $v1, 0x10($s2)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006f4620: sh $v0, 0xc($s2)
    v0 = *(uint8_t*)((s2) + 0xbfc);                             // 0x006f4624: lbu $v0, 0xbfc($s2)
    if (v0 != a1) goto label_0x6f4640;                          // 0x006f4628: bne $v0, $a1, 0x6f4640
    /* nop */                                                   // 0x006f462c: nop 
    v1 = *(uint8_t*)((s2) + 0xbfd);                             // 0x006f4630: lbu $v1, 0xbfd($s2)
    v0 = 0xc;                                                   // 0x006f4634: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x6f464c;                          // 0x006f4638: beq $v1, $v0, 0x6f464c
    v0 = 0x41a0 << 16;                                          // 0x006f463c: lui $v0, 0x41a0
label_0x6f4640:
    *(uint16_t*)((s2) + 0x9c) = 0;                              // 0x006f4640: sh $zero, 0x9c($s2)
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x006f4644: sh $zero, 0xd3c($s2)
    v0 = 0x41a0 << 16;                                          // 0x006f4648: lui $v0, 0x41a0
label_0x6f464c:
    a0 = s2;                                                    // 0x006f464c: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4650: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f4654: jal 0x6f7500
    a1 = 7;                                                     // 0x006f4658: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f465c: jal 0x55efb0
    a0 = s2;                                                    // 0x006f4660: move $a0, $s2
    a0 = s2 + 0x38;                                             // 0x006f4664: addiu $a0, $s2, 0x38
    func_00610370();  // 610370                                 // 0x006f4668: jal 0x610370
    a1 = -1;                                                    // 0x006f466c: addiu $a1, $zero, -1
    *(uint8_t*)((s2) + 0xcb7) = v0;                             // 0x006f4670: sb $v0, 0xcb7($s2)
    a0 = s2 + 0xc60;                                            // 0x006f4674: addiu $a0, $s2, 0xc60
    v0 = *(uint8_t*)((s2) + 0xcb7);                             // 0x006f4678: lbu $v0, 0xcb7($s2)
    a1 = s2 + 0x38;                                             // 0x006f467c: addiu $a1, $s2, 0x38
    a3 = 0;                                                     // 0x006f4680: move $a3, $zero
    *(uint8_t*)((s2) + 0xcb6) = v0;                             // 0x006f4684: sb $v0, 0xcb6($s2)
    a2 = *(int8_t*)((s2) + 0xcb6);                              // 0x006f4688: lb $a2, 0xcb6($s2)
    t1 = *(int16_t*)((s2) + 0x92);                              // 0x006f468c: lh $t1, 0x92($s2)
    func_00610570();  // 610570                                 // 0x006f4690: jal 0x610570
    t0 = -1;                                                    // 0x006f4694: addiu $t0, $zero, -1
    *(uint8_t*)((s2) + 0xcb7) = v0;                             // 0x006f4698: sb $v0, 0xcb7($s2)
label_0x6f469c:
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x006f469c: lh $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x006f46a0: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006f46a4: sh $v0, 0xc($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f46a8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f46ac: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f46e4;                            // 0x006f46b0: bgtz $v0, 0x6f46e4
    v0 = 1;                                                     // 0x006f46b4: addiu $v0, $zero, 1
    v0 = 0x5a;                                                  // 0x006f46b8: addiu $v0, $zero, 0x5a
    a0 = 1;                                                     // 0x006f46bc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006f46c0: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006f46c4: sh $v0, 0xc($s2)
    v0 = v0 & 0xffff;                                           // 0x006f46c8: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x006f46cc: move $a0, $s2
    v0 = v0 & 1;                                                // 0x006f46d0: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x006f46d4: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x006f46d8: jal 0x1b8a80
    a1 = v0 + 8;                                                // 0x006f46dc: addiu $a1, $v0, 8
    v0 = 1;                                                     // 0x006f46e0: addiu $v0, $zero, 1
label_0x6f46e4:
    a0 = s2;                                                    // 0x006f46e4: move $a0, $s2
    func_006f76f0();  // 6f76f0                                 // 0x006f46e8: jal 0x6f76f0
    *(uint8_t*)((s2) + 0xc9e) = v0;                             // 0x006f46ec: sb $v0, 0xc9e($s2)
    *(uint16_t*)((s2) + 0x9a) = 0;                              // 0x006f46f0: sh $zero, 0x9a($s2)
    v0 = *(int16_t*)((s2) + 0xd3c);                             // 0x006f46f4: lh $v0, 0xd3c($s2)
    if (v0 <= 0) goto label_0x6f4728;                           // 0x006f46f8: blez $v0, 0x6f4728
    s0 = 0;                                                     // 0x006f46fc: move $s0, $zero
    v0 = v0 + -1;                                               // 0x006f4700: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xd3c) = v0;                            // 0x006f4704: sh $v0, 0xd3c($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4708: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f470c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f471c;                            // 0x006f4710: bgtz $v0, 0x6f471c
    /* nop */                                                   // 0x006f4714: nop 
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x006f4718: sh $zero, 0xd3c($s2)
label_0x6f471c:
    v0 = *(int16_t*)((s2) + 0x9c);                              // 0x006f471c: lh $v0, 0x9c($s2)
    goto label_0x6f48a8;                                        // 0x006f4720: b 0x6f48a8
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006f4724: sh $v0, 0x9a($s2)
label_0x6f4728:
    v0 = 0x42c8 << 16;                                          // 0x006f4728: lui $v0, 0x42c8
    a0 = s2;                                                    // 0x006f472c: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4730: mtc1 $v0, $f12
    a1 = sp + 0x40;                                             // 0x006f4734: addiu $a1, $sp, 0x40
    a2 = sp + 0x60;                                             // 0x006f4738: addiu $a2, $sp, 0x60
    func_006f78f0();  // 6f78f0                                 // 0x006f473c: jal 0x6f78f0
    a3 = 0;                                                     // 0x006f4740: move $a3, $zero
    if (v0 == 0) goto label_0x6f4820;                           // 0x006f4744: beqz $v0, 0x6f4820
    /* nop */                                                   // 0x006f4748: nop 
    v0 = *(int16_t*)((s2) + 0x9c);                              // 0x006f474c: lh $v0, 0x9c($s2)
    if (v0 == 0) goto label_0x6f4790;                           // 0x006f4750: beqz $v0, 0x6f4790
    /* nop */                                                   // 0x006f4754: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4758: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f475c: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x6f477c;                            // 0x006f4760: bltz $v0, 0x6f477c
    /* nop */                                                   // 0x006f4764: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f4768: lbu $v1, -0x5f20($gp)
    v0 = 0x555;                                                 // 0x006f476c: addiu $v0, $zero, 0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006f4770: mult $v0, $v1, $v0
    goto label_0x6f4804;                                        // 0x006f4774: b 0x6f4804
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006f4778: sh $v0, 0x9a($s2)
label_0x6f477c:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f477c: lbu $v1, -0x5f20($gp)
    v0 = -0x555;                                                // 0x006f4780: addiu $v0, $zero, -0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006f4784: mult $v0, $v1, $v0
    goto label_0x6f4804;                                        // 0x006f4788: b 0x6f4804
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006f478c: sh $v0, 0x9a($s2)
label_0x6f4790:
    v0 = 0x4396 << 16;                                          // 0x006f4790: lui $v0, 0x4396
    a0 = sp + 0x50;                                             // 0x006f4794: addiu $a0, $sp, 0x50
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4798: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x006f479c: jal 0x3435d0
    a1 = sp + 0x40;                                             // 0x006f47a0: addiu $a1, $sp, 0x40
    a0 = sp + 0x50;                                             // 0x006f47a4: addiu $a0, $sp, 0x50
    a2 = sp + 0x60;                                             // 0x006f47a8: addiu $a2, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x006f47ac: jal 0x3434f0
    a1 = a0;                                                    // 0x006f47b0: move $a1, $a0
    a0 = s2 + 0x38;                                             // 0x006f47b4: addiu $a0, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006f47b8: jal 0x349ed0
    a1 = sp + 0x50;                                             // 0x006f47bc: addiu $a1, $sp, 0x50
    v1 = (int64_t)v0 << 0x30;                                   // 0x006f47c0: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x006f47c4: lh $v0, 0x92($s2)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f47c8: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006f47cc: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f47d0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f47d4: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x6f47f4;                            // 0x006f47d8: bltz $v0, 0x6f47f4
    /* nop */                                                   // 0x006f47dc: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f47e0: lbu $v1, -0x5f20($gp)
    v0 = 0x555;                                                 // 0x006f47e4: addiu $v0, $zero, 0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006f47e8: mult $v0, $v1, $v0
    goto label_0x6f4804;                                        // 0x006f47ec: b 0x6f4804
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006f47f0: sh $v0, 0x9a($s2)
label_0x6f47f4:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f47f4: lbu $v1, -0x5f20($gp)
    v0 = -0x555;                                                // 0x006f47f8: addiu $v0, $zero, -0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006f47fc: mult $v0, $v1, $v0
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006f4800: sh $v0, 0x9a($s2)
label_0x6f4804:
    v0 = 4;                                                     // 0x006f4804: addiu $v0, $zero, 4
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006f4808: div $zero, $v0, $v1
    /* nop */                                                   // 0x006f480c: nop 
    /* nop */                                                   // 0x006f4810: nop 
    v0 = lo;                                                    // 0x006f4814: mflo $v0
    goto label_0x6f48a8;                                        // 0x006f4818: b 0x6f48a8
    *(uint16_t*)((s2) + 0xd3c) = v0;                            // 0x006f481c: sh $v0, 0xd3c($s2)
label_0x6f4820:
    FPU_F3 = *(float*)((s2) + 0xc60);  // Load float            // 0x006f4820: lwc1 $f3, 0xc60($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006f4824: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0xc68);  // Load float            // 0x006f4828: lwc1 $f1, 0xc68($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006f482c: lwc1 $f0, 0x40($s2)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006f4830: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f4834: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006f4838: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x006f483c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006f4840: madd.s $f12, $f0, $f0
    v0 = 0x42fa << 16;                                          // 0x006f4844: lui $v0, 0x42fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f4848: mtc1 $v0, $f1
    /* nop */                                                   // 0x006f484c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f4850: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6f4888;                         // 0x006f4854: bc1f 0x6f4888
    a0 = s2 + 0x38;                                             // 0x006f4858: addiu $a0, $s2, 0x38
    v0 = *(uint8_t*)((s2) + 0xcb7);                             // 0x006f485c: lbu $v0, 0xcb7($s2)
    a0 = s2 + 0xc60;                                            // 0x006f4860: addiu $a0, $s2, 0xc60
    a1 = s2 + 0x38;                                             // 0x006f4864: addiu $a1, $s2, 0x38
    a3 = 0;                                                     // 0x006f4868: move $a3, $zero
    *(uint8_t*)((s2) + 0xcb6) = v0;                             // 0x006f486c: sb $v0, 0xcb6($s2)
    a2 = *(int8_t*)((s2) + 0xcb6);                              // 0x006f4870: lb $a2, 0xcb6($s2)
    t1 = *(int16_t*)((s2) + 0x92);                              // 0x006f4874: lh $t1, 0x92($s2)
    func_00610570();  // 610570                                 // 0x006f4878: jal 0x610570
    t0 = -1;                                                    // 0x006f487c: addiu $t0, $zero, -1
    *(uint8_t*)((s2) + 0xcb7) = v0;                             // 0x006f4880: sb $v0, 0xcb7($s2)
    a0 = s2 + 0x38;                                             // 0x006f4884: addiu $a0, $s2, 0x38
label_0x6f4888:
    func_00349ed0();  // 349ed0                                 // 0x006f4888: jal 0x349ed0
    a1 = s2 + 0xc60;                                            // 0x006f488c: addiu $a1, $s2, 0xc60
    a1 = *(int16_t*)((s2) + 0xbf8);                             // 0x006f4890: lh $a1, 0xbf8($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x006f4894: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x006f4898: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006f489c: dsra32 $a0, $a0, 0x10
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006f48a0: sh $v0, 0x9a($s2)
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x006f48a4: sh $zero, 0xd3c($s2)
label_0x6f48a8:
    v1 = *(int16_t*)((s2) + 0x9a);                              // 0x006f48a8: lh $v1, 0x9a($s2)
    if (v1 <= 0) goto label_0x6f48bc;                           // 0x006f48ac: blez $v1, 0x6f48bc
    /* nop */                                                   // 0x006f48b0: nop 
    goto label_0x6f48c8;                                        // 0x006f48b4: b 0x6f48c8
    s0 = 2;                                                     // 0x006f48b8: addiu $s0, $zero, 2
label_0x6f48bc:
    if (v1 >= 0) goto label_0x6f48c8;                           // 0x006f48bc: bgez $v1, 0x6f48c8
    /* nop */                                                   // 0x006f48c0: nop 
    s0 = 1;                                                     // 0x006f48c4: addiu $s0, $zero, 1
label_0x6f48c8:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x006f48c8: lh $v0, 0x92($s2)
    v0 = v0 + v1;                                               // 0x006f48cc: addu $v0, $v0, $v1
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x006f48d0: sh $v0, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0x9a);                              // 0x006f48d4: lh $v0, 0x9a($s2)
    if (s0 == 0) goto label_0x6f494c;                           // 0x006f48d8: beqz $s0, 0x6f494c
    *(uint16_t*)((s2) + 0x9c) = v0;                             // 0x006f48dc: sh $v0, 0x9c($s2)
    v1 = (int64_t)s0 << 0x38;                                   // 0x006f48e0: dsll32 $v1, $s0, 0x18
    v0 = 1;                                                     // 0x006f48e4: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f48e8: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x6f4920;                          // 0x006f48ec: bne $v1, $v0, 0x6f4920
    /* nop */                                                   // 0x006f48f0: nop 
    v0 = *(int16_t*)((s2) + 0x94);                              // 0x006f48f4: lh $v0, 0x94($s2)
    v0 = v0 + 0x400;                                            // 0x006f48f8: addiu $v0, $v0, 0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x006f48fc: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4900: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f4904: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x2000) ? 1 : 0;                                 // 0x006f4908: slti $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x6f4994;                           // 0x006f490c: bnez $v0, 0x6f4994
    /* nop */                                                   // 0x006f4910: nop 
    v0 = 0x2000;                                                // 0x006f4914: addiu $v0, $zero, 0x2000
    goto label_0x6f4994;                                        // 0x006f4918: b 0x6f4994
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x006f491c: sh $v0, 0x94($s2)
label_0x6f4920:
    v0 = *(int16_t*)((s2) + 0x94);                              // 0x006f4920: lh $v0, 0x94($s2)
    v0 = v0 + -0x400;                                           // 0x006f4924: addiu $v0, $v0, -0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x006f4928: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f492c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f4930: dsra32 $v0, $v0, 0x10
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x006f4934: slti $at, $v0, -0x1fff
    if (at == 0) goto label_0x6f4994;                           // 0x006f4938: beqz $at, 0x6f4994
    /* nop */                                                   // 0x006f493c: nop 
    v0 = -0x2000;                                               // 0x006f4940: addiu $v0, $zero, -0x2000
    goto label_0x6f4994;                                        // 0x006f4944: b 0x6f4994
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x006f4948: sh $v0, 0x94($s2)
label_0x6f494c:
    v0 = *(int16_t*)((s2) + 0x94);                              // 0x006f494c: lh $v0, 0x94($s2)
    if (v0 <= 0) goto label_0x6f4978;                           // 0x006f4950: blez $v0, 0x6f4978
    /* nop */                                                   // 0x006f4954: nop 
    v0 = v0 + -0x400;                                           // 0x006f4958: addiu $v0, $v0, -0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x006f495c: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4960: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f4964: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f4994;                            // 0x006f4968: bgtz $v0, 0x6f4994
    /* nop */                                                   // 0x006f496c: nop 
    goto label_0x6f4994;                                        // 0x006f4970: b 0x6f4994
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x006f4974: sh $zero, 0x94($s2)
label_0x6f4978:
    v0 = v0 + 0x400;                                            // 0x006f4978: addiu $v0, $v0, 0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x006f497c: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4980: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f4984: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x6f4994;                            // 0x006f4988: bltz $v0, 0x6f4994
    /* nop */                                                   // 0x006f498c: nop 
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x006f4990: sh $zero, 0x94($s2)
label_0x6f4994:
    v0 = *(uint8_t*)((s2) + 4);                                 // 0x006f4994: lbu $v0, 4($s2)
    if (v0 == 0) goto label_0x6f4a10;                           // 0x006f4998: beqz $v0, 0x6f4a10
    s0 = 0;                                                     // 0x006f499c: move $s0, $zero
    at = 0x47 << 16;                                            // 0x006f49a0: lui $at, 0x47
    v0 = 0x42c8 << 16;                                          // 0x006f49a4: lui $v0, 0x42c8
    FPU_F1 = *(float*)((at) + 0x507c);  // Load float           // 0x006f49a8: lwc1 $f1, 0x507c($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f49ac: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x006f49b0: lwc1 $f2, 0x3c($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f49b4: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006f49b8: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x6f49e0;                          // 0x006f49bc: bc1t 0x6f49e0
    v0 = 0x41a0 << 16;                                          // 0x006f49c0: lui $v0, 0x41a0
    a0 = s2 + 0x38;                                             // 0x006f49c4: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x006f49c8: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f49cc: jal 0x3434f0
    a1 = a0;                                                    // 0x006f49d0: move $a1, $a0
    goto label_0x6f4a88;                                        // 0x006f49d4: b 0x6f4a88
    s0 = 1;                                                     // 0x006f49d8: addiu $s0, $zero, 1
    v0 = 0x41a0 << 16;                                          // 0x006f49dc: lui $v0, 0x41a0
label_0x6f49e0:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f49e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006f49e4: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f49e8: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006f49ec: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x6f4a88;                         // 0x006f49f0: bc1f 0x6f4a88
    /* nop */                                                   // 0x006f49f4: nop 
    a0 = s2 + 0x38;                                             // 0x006f49f8: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x006f49fc: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x006f4a00: jal 0x343560
    a1 = a0;                                                    // 0x006f4a04: move $a1, $a0
    goto label_0x6f4a88;                                        // 0x006f4a08: b 0x6f4a88
    /* nop */                                                   // 0x006f4a0c: nop 
label_0x6f4a10:
    FPU_F2 = *(float*)((s2) + 0xd28);  // Load float            // 0x006f4a10: lwc1 $f2, 0xd28($s2)
    v0 = 0x4348 << 16;                                          // 0x006f4a14: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f4a18: mtc1 $v0, $f1
    FPU_F3 = *(float*)((s2) + 0x3c);  // Load float             // 0x006f4a1c: lwc1 $f3, 0x3c($s2)
    FPU_F0 = FPU_F1 + FPU_F2;                                   // 0x006f4a20: add.s $f0, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x006f4a24: c.le.s $f0, $f3
    if (!FPU_cond) goto label_0x6f4a48;                         // 0x006f4a28: bc1f 0x6f4a48
    a0 = s2 + 0x38;                                             // 0x006f4a2c: addiu $a0, $s2, 0x38
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f4a30: lwc1 $f0, 0x3c($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f4a34: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x006f4a38: c.lt.s $f0, $f3
    if (FPU_cond) goto label_0x6f4a60;                          // 0x006f4a3c: bc1t 0x6f4a60
    v0 = 0x437a << 16;                                          // 0x006f4a40: lui $v0, 0x437a
    a0 = s2 + 0x38;                                             // 0x006f4a44: addiu $a0, $s2, 0x38
label_0x6f4a48:
    a2 = s2 + 0xcc;                                             // 0x006f4a48: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f4a4c: jal 0x3434f0
    a1 = a0;                                                    // 0x006f4a50: move $a1, $a0
    goto label_0x6f4a88;                                        // 0x006f4a54: b 0x6f4a88
    s0 = 1;                                                     // 0x006f4a58: addiu $s0, $zero, 1
    v0 = 0x437a << 16;                                          // 0x006f4a5c: lui $v0, 0x437a
label_0x6f4a60:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f4a60: mtc1 $v0, $f0
    /* nop */                                                   // 0x006f4a64: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006f4a68: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x006f4a6c: c.le.s $f0, $f3
    if (!FPU_cond) goto label_0x6f4a88;                         // 0x006f4a70: bc1f 0x6f4a88
    /* nop */                                                   // 0x006f4a74: nop 
    a0 = s2 + 0x38;                                             // 0x006f4a78: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x006f4a7c: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x006f4a80: jal 0x343560
    a1 = a0;                                                    // 0x006f4a84: move $a1, $a0
label_0x6f4a88:
    if (s0 == 0) goto label_0x6f4abc;                           // 0x006f4a88: beqz $s0, 0x6f4abc
    /* nop */                                                   // 0x006f4a8c: nop 
    v0 = *(int16_t*)((s2) + 0x90);                              // 0x006f4a90: lh $v0, 0x90($s2)
    v0 = v0 + -0x400;                                           // 0x006f4a94: addiu $v0, $v0, -0x400
    *(uint16_t*)((s2) + 0x90) = v0;                             // 0x006f4a98: sh $v0, 0x90($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4a9c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f4aa0: dsra32 $v0, $v0, 0x10
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x006f4aa4: slti $at, $v0, -0xfff
    if (at == 0) goto label_0x6f4ae0;                           // 0x006f4aa8: beqz $at, 0x6f4ae0
    v0 = 0x3f80 << 16;                                          // 0x006f4aac: lui $v0, 0x3f80
    v0 = -0x1000;                                               // 0x006f4ab0: addiu $v0, $zero, -0x1000
    goto label_0x6f4adc;                                        // 0x006f4ab4: b 0x6f4adc
    *(uint16_t*)((s2) + 0x90) = v0;                             // 0x006f4ab8: sh $v0, 0x90($s2)
label_0x6f4abc:
    v0 = *(int16_t*)((s2) + 0x90);                              // 0x006f4abc: lh $v0, 0x90($s2)
    v0 = v0 + 0x400;                                            // 0x006f4ac0: addiu $v0, $v0, 0x400
    *(uint16_t*)((s2) + 0x90) = v0;                             // 0x006f4ac4: sh $v0, 0x90($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4ac8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f4acc: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x6f4adc;                            // 0x006f4ad0: bltz $v0, 0x6f4adc
    /* nop */                                                   // 0x006f4ad4: nop 
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x006f4ad8: sh $zero, 0x90($s2)
label_0x6f4adc:
    v0 = 0x3f80 << 16;                                          // 0x006f4adc: lui $v0, 0x3f80
label_0x6f4ae0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4ae0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f4ae4: jal 0x55eb00
    a0 = s2;                                                    // 0x006f4ae8: move $a0, $s2
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x006f4aec: lh $v0, 0x10($s2)
    v0 = v0 + -1;                                               // 0x006f4af0: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006f4af4: sh $v0, 0x10($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f4af8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f4afc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f4b38;                            // 0x006f4b00: bgtz $v0, 0x6f4b38
    a0 = s2;                                                    // 0x006f4b04: move $a0, $s2
    v0 = 0xb4;                                                  // 0x006f4b08: addiu $v0, $zero, 0xb4
    a0 = 1;                                                     // 0x006f4b0c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006f4b10: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006f4b14: sh $v0, 0x10($s2)
    v0 = v0 & 0xffff;                                           // 0x006f4b18: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x006f4b1c: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x6f4b34;                           // 0x006f4b20: beqz $v0, 0x6f4b34
    /* nop */                                                   // 0x006f4b24: nop 
    a0 = s2;                                                    // 0x006f4b28: move $a0, $s2
    func_005aff90();  // 5aff90                                 // 0x006f4b2c: jal 0x5aff90
    a1 = 2;                                                     // 0x006f4b30: addiu $a1, $zero, 2
label_0x6f4b34:
    a0 = s2;                                                    // 0x006f4b34: move $a0, $s2
label_0x6f4b38:
    func_00612150();  // 612150                                 // 0x006f4b38: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f4b3c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f4b58;                           // 0x006f4b40: beqz $v0, 0x6f4b58
    /* nop */                                                   // 0x006f4b44: nop 
    a0 = s2;                                                    // 0x006f4b48: move $a0, $s2
    a1 = 1;                                                     // 0x006f4b4c: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f4b50: jal 0x6f7030
    a2 = 8;                                                     // 0x006f4b54: addiu $a2, $zero, 8
label_0x6f4b58:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f4b58: ld $ra, 0x30($sp)
label_0x6f4b5c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f4b5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f4b60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f4b64: lq $s0, 0($sp)
    return;                                                     // 0x006f4b68: jr $ra
    sp = sp + 0x70;                                             // 0x006f4b6c: addiu $sp, $sp, 0x70
}