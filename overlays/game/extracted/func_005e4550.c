void func_005e4550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005e4550: addiu $sp, $sp, -0x90
    v1 = 0x72 << 16;                                            // 0x005e4554: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005e4558: sd $ra, 0x40($sp)
    v1 = 0x0071cc40;  // v1 + -0x33c0                           // 0x005e455c: addiu $v1, $v1, -0x33c0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005e4560: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005e4564: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005e4568: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e456c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e4570: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005e4574: lw $s1, 0x24($a0)
    v1 = *(vec128_t*)(v1);                                      // 0x005e4578: lq $v1, 0($v1)
    a0 = sp + 0x50;                                             // 0x005e457c: addiu $a0, $sp, 0x50
    if (s1 == 0) goto label_0x5e48c8;                           // 0x005e4580: beqz $s1, 0x5e48c8
    *(vec128_t*)(a0) = v1;                                      // 0x005e4584: sq $v1, 0($a0)
    v1 = *(uint8_t*)((s3) + 0xd24);                             // 0x005e4588: lbu $v1, 0xd24($s3)
    if (v1 <= 0) goto label_0x5e48c8;                           // 0x005e458c: blez $v1, 0x5e48c8
    /* nop */                                                   // 0x005e4590: nop 
    v1 = *(uint8_t*)((s3) + 0xd25);                             // 0x005e4594: lbu $v1, 0xd25($s3)
    v0 = 0x72 << 16;                                            // 0x005e4598: lui $v0, 0x72
    v0 = 0x0071ca50;  // v0 + -0x35b0                           // 0x005e459c: addiu $v0, $v0, -0x35b0
    v1 = v1 << 4;                                               // 0x005e45a0: sll $v1, $v1, 4
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x005e45a4: sh $zero, 0x90($s3)
    s2 = v0 + v1;                                               // 0x005e45a8: addu $s2, $v0, $v1
    v0 = *(uint8_t*)((s3) + 0xd25);                             // 0x005e45ac: lbu $v0, 0xd25($s3)
    at = (v0 < 6) ? 1 : 0;                                      // 0x005e45b0: slti $at, $v0, 6
    if (at == 0) goto label_0x5e471c;                           // 0x005e45b4: beqz $at, 0x5e471c
    /* nop */                                                   // 0x005e45b8: nop 
    FPU_F12 = *(float*)((s1) + 0xbc);  // Load float            // 0x005e45bc: lwc1 $f12, 0xbc($s1)
    a0 = sp + 0x80;                                             // 0x005e45c0: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x005e45c4: jal 0x3435d0
    a1 = s2 + 4;                                                // 0x005e45c8: addiu $a1, $s2, 4
    v1 = *(int32_t*)(s2);                                       // 0x005e45cc: lw $v1, 0($s2)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005e45d0: lw $v0, 0x34($s1)
    v1 = v1 << 2;                                               // 0x005e45d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e45d8: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x820);                             // 0x005e45dc: lw $a1, 0x820($v0)
    func_001917f0();  // 1917f0                                 // 0x005e45e0: jal 0x1917f0
    a0 = sp + 0x80;                                             // 0x005e45e4: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)(s2);                                       // 0x005e45e8: lw $v0, 0($s2)
    a0 = s3 + 0x38;                                             // 0x005e45ec: addiu $a0, $s3, 0x38
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x005e45f0: lw $v1, 0x34($s1)
    a1 = sp + 0x80;                                             // 0x005e45f4: addiu $a1, $sp, 0x80
    v0 = v0 << 2;                                               // 0x005e45f8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005e45fc: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x005e4600: lw $v0, 0x820($v0)
    func_003434f0();  // 3434f0                                 // 0x005e4604: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x005e4608: addiu $a2, $v0, 0x30
    v1 = *(uint8_t*)((s3) + 0xd25);                             // 0x005e460c: lbu $v1, 0xd25($s3)
    v0 = 3;                                                     // 0x005e4610: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5e4624;                          // 0x005e4614: beq $v1, $v0, 0x5e4624
    v0 = 4;                                                     // 0x005e4618: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5e48b8;                          // 0x005e461c: bne $v1, $v0, 0x5e48b8
    /* nop */                                                   // 0x005e4620: nop 
label_0x5e4624:
    v0 = *(int32_t*)(s2);                                       // 0x005e4624: lw $v0, 0($s2)
    a0 = sp + 0x70;                                             // 0x005e4628: addiu $a0, $sp, 0x70
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x005e462c: lw $a1, 0x34($s1)
    v0 = v0 << 2;                                               // 0x005e4630: sll $v0, $v0, 2
    v1 = v0 + a1;                                               // 0x005e4634: addu $v1, $v0, $a1
    v0 = *(int32_t*)((a1) + 0x848);                             // 0x005e4638: lw $v0, 0x848($a1)
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x005e463c: lw $v1, 0x820($v1)
    a2 = v0 + 0x30;                                             // 0x005e4640: addiu $a2, $v0, 0x30
    func_00343410();  // 343410                                 // 0x005e4644: jal 0x343410
    a1 = v1 + 0x30;                                             // 0x005e4648: addiu $a1, $v1, 0x30
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005e464c: lh $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005e4650: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e4654: mtc1 $v0, $f0
    a0 = sp + 0x70;                                             // 0x005e4658: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e465c: lwc1 $f1, -0x7e10($gp)
    v0 = -v1;                                                   // 0x005e4660: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005e4664: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e4668: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e466c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e4670: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e4674: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e4678: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e467c: nop 
    /* nop */                                                   // 0x005e4680: nop 
    func_00191970();  // 191970                                 // 0x005e4684: jal 0x191970
    /* nop */                                                   // 0x005e4688: nop 
    s0 = sp + 0x74;                                             // 0x005e468c: addiu $s0, $sp, 0x74
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005e4690: lwc1 $f0, 0($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005e4694: mtc1 $zero, $f1
    /* nop */                                                   // 0x005e4698: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005e469c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5e48b8;                          // 0x005e46a0: bc1t 0x5e48b8
    s2 = sp + 0x78;                                             // 0x005e46a4: addiu $s2, $sp, 0x78
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005e46a8: lwc1 $f0, 0($s2)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005e46ac: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5e48b8;                          // 0x005e46b0: bc1t 0x5e48b8
    /* nop */                                                   // 0x005e46b4: nop 
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x005e46b8: swc1 $f1, 0x70($sp)
    func_00191b30();  // 191b30                                 // 0x005e46bc: jal 0x191b30
    a0 = sp + 0x70;                                             // 0x005e46c0: addiu $a0, $sp, 0x70
    FPU_F13 = *(float*)(s2);  // Load float                     // 0x005e46c4: lwc1 $f13, 0($s2)
    func_00191f30();  // 191f30                                 // 0x005e46c8: jal 0x191f30
    FPU_F12 = *(float*)(s0);  // Load float                     // 0x005e46cc: lwc1 $f12, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x005e46d0: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005e46d4: mtc1 $v0, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e46d8: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005e46dc: mul.s $f0, $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x005e46e0: lui $v0, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005e46e4: div.s $f0, $f0, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e46e8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e46ec: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005e46f0: add.s $f0, $f1, $f0
    v0 = 0x4000;                                                // 0x005e46f4: addiu $v0, $zero, 0x4000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005e46f8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005e46fc: mfc1 $v1, $f0
    /* nop */                                                   // 0x005e4700: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e4704: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e4708: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005e470c: andi $v1, $v1, 0xffff
    v0 = v0 - v1;                                               // 0x005e4710: subu $v0, $v0, $v1
    goto label_0x5e48b8;                                        // 0x005e4714: b 0x5e48b8
    *(uint16_t*)((s3) + 0x90) = v0;                             // 0x005e4718: sh $v0, 0x90($s3)
label_0x5e471c:
    v1 = *(int32_t*)(s2);                                       // 0x005e471c: lw $v1, 0($s2)
    a0 = sp + 0x80;                                             // 0x005e4720: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005e4724: lw $v0, 0x34($s1)
    v1 = v1 << 2;                                               // 0x005e4728: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e472c: addu $v0, $v0, $v1
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x005e4730: lw $a2, 0x820($v0)
    func_00191780();  // 191780                                 // 0x005e4734: jal 0x191780
    a1 = s2 + 4;                                                // 0x005e4738: addiu $a1, $s2, 4
    v1 = *(uint8_t*)((s3) + 0xd25);                             // 0x005e473c: lbu $v1, 0xd25($s3)
    s0 = sp + 0x38;                                             // 0x005e4740: addiu $s0, $sp, 0x38
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x005e4744: lw $a1, 0x34($s1)
    a0 = sp + 0x60;                                             // 0x005e4748: addiu $a0, $sp, 0x60
    v0 = *(int32_t*)(s2);                                       // 0x005e474c: lw $v0, 0($s2)
    v1 = v1 << 2;                                               // 0x005e4750: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x005e4754: addu $v1, $s0, $v1
    a1 = a1 + 0x820;                                            // 0x005e4758: addiu $a1, $a1, 0x820
    v0 = v0 << 2;                                               // 0x005e475c: sll $v0, $v0, 2
    v1 = *(int32_t*)(v1);                                       // 0x005e4760: lw $v1, 0($v1)
    v0 = a1 + v0;                                               // 0x005e4764: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005e4768: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x005e476c: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x005e4770: addu $v1, $a1, $v1
    a2 = v0 + 0x30;                                             // 0x005e4774: addiu $a2, $v0, 0x30
    v0 = *(int32_t*)(v1);                                       // 0x005e4778: lw $v0, 0($v1)
    func_003434f0();  // 3434f0                                 // 0x005e477c: jal 0x3434f0
    a1 = v0 + 0x30;                                             // 0x005e4780: addiu $a1, $v0, 0x30
    v0 = 0x3f00 << 16;                                          // 0x005e4784: lui $v0, 0x3f00
    a0 = sp + 0x60;                                             // 0x005e4788: addiu $a0, $sp, 0x60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e478c: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x005e4790: jal 0x3435d0
    a1 = a0;                                                    // 0x005e4794: move $a1, $a0
    a0 = s3 + 0x38;                                             // 0x005e4798: addiu $a0, $s3, 0x38
    a1 = sp + 0x80;                                             // 0x005e479c: addiu $a1, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x005e47a0: jal 0x3434f0
    a2 = sp + 0x60;                                             // 0x005e47a4: addiu $a2, $sp, 0x60
    v0 = *(uint8_t*)((s3) + 0xd25);                             // 0x005e47a8: lbu $v0, 0xd25($s3)
    a0 = sp + 0x70;                                             // 0x005e47ac: addiu $a0, $sp, 0x70
    v1 = *(int32_t*)(s2);                                       // 0x005e47b0: lw $v1, 0($s2)
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x005e47b4: lw $a1, 0x34($s1)
    v0 = v0 << 2;                                               // 0x005e47b8: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x005e47bc: addu $v0, $s0, $v0
    v1 = v1 << 2;                                               // 0x005e47c0: sll $v1, $v1, 2
    v0 = *(int32_t*)(v0);                                       // 0x005e47c4: lw $v0, 0($v0)
    a2 = a1 + 0x820;                                            // 0x005e47c8: addiu $a2, $a1, 0x820
    v1 = a2 + v1;                                               // 0x005e47cc: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005e47d0: lw $v1, 0($v1)
    v0 = v0 << 2;                                               // 0x005e47d4: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x005e47d8: addu $v0, $a2, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005e47dc: lw $v0, 0($v0)
    a1 = v1 + 0x30;                                             // 0x005e47e0: addiu $a1, $v1, 0x30
    func_00343410();  // 343410                                 // 0x005e47e4: jal 0x343410
    a2 = v0 + 0x30;                                             // 0x005e47e8: addiu $a2, $v0, 0x30
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005e47ec: lh $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005e47f0: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e47f4: mtc1 $v0, $f0
    a0 = sp + 0x70;                                             // 0x005e47f8: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e47fc: lwc1 $f1, -0x7e10($gp)
    v0 = -v1;                                                   // 0x005e4800: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005e4804: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e4808: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e480c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e4810: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e4814: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e4818: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e481c: nop 
    /* nop */                                                   // 0x005e4820: nop 
    func_00191970();  // 191970                                 // 0x005e4824: jal 0x191970
    /* nop */                                                   // 0x005e4828: nop 
    s0 = sp + 0x74;                                             // 0x005e482c: addiu $s0, $sp, 0x74
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005e4830: lwc1 $f0, 0($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005e4834: mtc1 $zero, $f1
    /* nop */                                                   // 0x005e4838: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005e483c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5e48b8;                          // 0x005e4840: bc1t 0x5e48b8
    s2 = sp + 0x78;                                             // 0x005e4844: addiu $s2, $sp, 0x78
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005e4848: lwc1 $f0, 0($s2)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005e484c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5e48b8;                          // 0x005e4850: bc1t 0x5e48b8
    /* nop */                                                   // 0x005e4854: nop 
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x005e4858: swc1 $f1, 0x70($sp)
    func_00191b30();  // 191b30                                 // 0x005e485c: jal 0x191b30
    a0 = sp + 0x70;                                             // 0x005e4860: addiu $a0, $sp, 0x70
    FPU_F13 = *(float*)(s2);  // Load float                     // 0x005e4864: lwc1 $f13, 0($s2)
    func_00191f30();  // 191f30                                 // 0x005e4868: jal 0x191f30
    FPU_F12 = *(float*)(s0);  // Load float                     // 0x005e486c: lwc1 $f12, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x005e4870: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005e4874: mtc1 $v0, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e4878: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005e487c: mul.s $f0, $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x005e4880: lui $v0, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005e4884: div.s $f0, $f0, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e4888: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e488c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005e4890: add.s $f0, $f1, $f0
    v0 = 0x4000;                                                // 0x005e4894: addiu $v0, $zero, 0x4000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005e4898: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005e489c: mfc1 $v1, $f0
    /* nop */                                                   // 0x005e48a0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e48a4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e48a8: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005e48ac: andi $v1, $v1, 0xffff
    v0 = v0 - v1;                                               // 0x005e48b0: subu $v0, $v0, $v1
    *(uint16_t*)((s3) + 0x90) = v0;                             // 0x005e48b4: sh $v0, 0x90($s3)
label_0x5e48b8:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005e48b8: lb $a1, 3($s1)
    func_0057df80();  // 57df80                                 // 0x005e48bc: jal 0x57df80
    a0 = s3;                                                    // 0x005e48c0: move $a0, $s3
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x005e48c4: sh $v0, 0x92($s3)
label_0x5e48c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005e48c8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005e48cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005e48d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e48d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e48d8: lq $s0, 0($sp)
    return;                                                     // 0x005e48dc: jr $ra
    sp = sp + 0x90;                                             // 0x005e48e0: addiu $sp, $sp, 0x90
}