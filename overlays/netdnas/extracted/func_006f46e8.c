void func_006f46e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x006f46e8: addiu $sp, $sp, -0x160
    *(uint64_t*)((sp) + 0x140) = fp;                            // 0x006f46ec: sd $fp, 0x140($sp)
    *(uint64_t*)((sp) + 0x130) = s7;                            // 0x006f46f0: sd $s7, 0x130($sp)
    fp = a2;                                                    // 0x006f46f4: move $fp, $a2
    *(uint64_t*)((sp) + 0xd0) = s1;                             // 0x006f46f8: sd $s1, 0xd0($sp)
    s7 = a1;                                                    // 0x006f46fc: move $s7, $a1
    *(uint64_t*)((sp) + 0xc0) = s0;                             // 0x006f4700: sd $s0, 0xc0($sp)
    s1 = a3;                                                    // 0x006f4704: move $s1, $a3
    *(uint64_t*)((sp) + 0xf0) = s3;                             // 0x006f4708: sd $s3, 0xf0($sp)
    s0 = t1;                                                    // 0x006f470c: move $s0, $t1
    *(uint64_t*)((sp) + 0x150) = ra;                            // 0x006f4710: sd $ra, 0x150($sp)
    *(uint64_t*)((sp) + 0x120) = s6;                            // 0x006f4714: sd $s6, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s5;                            // 0x006f4718: sd $s5, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s4;                            // 0x006f471c: sd $s4, 0x100($sp)
    *(uint64_t*)((sp) + 0xe0) = s2;                             // 0x006f4720: sd $s2, 0xe0($sp)
    *(uint64_t*)((sp) + 0xb0) = t0;                             // 0x006f4724: sd $t0, 0xb0($sp)
    *(uint32_t*)((sp) + 0xbc) = 0;                              // 0x006f4728: sw $zero, 0xbc($sp)
    func_006c45a8();  // 6c45a8                                 // 0x006f472c: jal 0x6c45a8
    *(uint32_t*)((sp) + 0xb8) = 0;                              // 0x006f4730: sw $zero, 0xb8($sp)
    s3 = v0;                                                    // 0x006f4734: move $s3, $v0
    if (s3 == 0) goto label_0x6f4978;                           // 0x006f4738: beqz $s3, 0x6f4978
    s2 = sp + 0x30;                                             // 0x006f473c: addiu $s2, $sp, 0x30
    func_006c4550();  // 6c4550                                 // 0x006f4740: jal 0x6c4550
    a0 = s2;                                                    // 0x006f4744: move $a0, $s2
    s4 = sp + 0x50;                                             // 0x006f4748: addiu $s4, $sp, 0x50
    func_006c4550();  // 6c4550                                 // 0x006f474c: jal 0x6c4550
    a0 = s4;                                                    // 0x006f4750: move $a0, $s4
    s5 = sp + 0x70;                                             // 0x006f4754: addiu $s5, $sp, 0x70
    func_006c4550();  // 6c4550                                 // 0x006f4758: jal 0x6c4550
    a0 = s5;                                                    // 0x006f475c: move $a0, $s5
    s6 = sp + 0x90;                                             // 0x006f4760: addiu $s6, $sp, 0x90
    func_006c4550();  // 6c4550                                 // 0x006f4764: jal 0x6c4550
    a0 = s6;                                                    // 0x006f4768: move $a0, $s6
    v0 = *(int64_t*)((sp) + 0xb0);                              // 0x006f476c: ld $v0, 0xb0($sp)
    if (v0 == 0) goto label_0x6f4788;                           // 0x006f4770: beqz $v0, 0x6f4788
    *(uint32_t*)(sp) = s1;                                      // 0x006f4774: sw $s1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f4778: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f477c: dsra32 $v0, $v0, 0
    goto label_0x6f478c;                                        // 0x006f4780: b 0x6f478c
    v0 = s1 + v0;                                               // 0x006f4784: addu $v0, $s1, $v0
label_0x6f4788:
    v0 = 0;                                                     // 0x006f4788: move $v0, $zero
label_0x6f478c:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006f478c: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006f4790: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006f4794: jal 0x6bf520
    a1 = sp + 0xb0;                                             // 0x006f4798: addiu $a1, $sp, 0xb0
    if (v0 != 0) goto label_0x6f47b0;                           // 0x006f479c: bnez $v0, 0x6f47b0
    v0 = *(int32_t*)(sp);                                       // 0x006f47a0: lw $v0, 0($sp)
    v0 = 0x39;                                                  // 0x006f47a4: addiu $v0, $zero, 0x39
    goto label_0x6f4984;                                        // 0x006f47a8: b 0x6f4984
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006f47ac: sw $v0, 0x2c($sp)
label_0x6f47b0:
    s1 = sp + 0xb8;                                             // 0x006f47b0: addiu $s1, $sp, 0xb8
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006f47b4: ld $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006f47b8: move $a0, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006f47bc: sw $v0, 0x24($sp)
    func_006bdfe0();  // 6bdfe0                                 // 0x006f47c0: jal 0x6bdfe0
    a1 = sp;                                                    // 0x006f47c4: move $a1, $sp
    if (v0 != 0) goto label_0x6f47dc;                           // 0x006f47c8: bnez $v0, 0x6f47dc
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006f47cc: lw $a0, 0x24($sp)
    v0 = 0x3a;                                                  // 0x006f47d0: addiu $v0, $zero, 0x3a
    goto label_0x6f4984;                                        // 0x006f47d4: b 0x6f4984
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006f47d8: sw $v0, 0x2c($sp)
label_0x6f47dc:
    a2 = sp + 0x70;                                             // 0x006f47dc: addiu $a2, $sp, 0x70
    v1 = *(int32_t*)(sp);                                       // 0x006f47e0: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006f47e4: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006f47e8: subu $v1, $v1, $a0
    a3 = *(int32_t*)((sp) + 0xb8);                              // 0x006f47ec: lw $a3, 0xb8($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006f47f0: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006f47f4: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a3);                                       // 0x006f47f8: lw $a1, 0($a3)
    func_006c4960();  // 6c4960                                 // 0x006f47fc: jal 0x6c4960
    a0 = *(int32_t*)((a3) + 8);                                 // 0x006f4800: lw $a0, 8($a3)
    if (v0 == 0) goto label_0x6f49a4;                           // 0x006f4804: beqz $v0, 0x6f49a4
    v0 = *(int32_t*)(sp);                                       // 0x006f4808: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006f480c: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006f4810: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006f4814: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006f4818: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006f481c: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6f4834;                           // 0x006f4820: bnez $v0, 0x6f4834
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006f4824: lw $a0, 0x24($sp)
    v0 = 0x3d;                                                  // 0x006f4828: addiu $v0, $zero, 0x3d
    goto label_0x6f4984;                                        // 0x006f482c: b 0x6f4984
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006f4830: sw $v0, 0x2c($sp)
label_0x6f4834:
    a2 = sp + 0x30;                                             // 0x006f4834: addiu $a2, $sp, 0x30
    v1 = *(int32_t*)(sp);                                       // 0x006f4838: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006f483c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006f4840: subu $v1, $v1, $a0
    a3 = *(int32_t*)((sp) + 0xb8);                              // 0x006f4844: lw $a3, 0xb8($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006f4848: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006f484c: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a3);                                       // 0x006f4850: lw $a1, 0($a3)
    func_006c4960();  // 6c4960                                 // 0x006f4854: jal 0x6c4960
    a0 = *(int32_t*)((a3) + 8);                                 // 0x006f4858: lw $a0, 8($a3)
    if (v0 == 0) goto label_0x6f49a8;                           // 0x006f485c: beqz $v0, 0x6f49a8
    a0 = 0xa;                                                   // 0x006f4860: addiu $a0, $zero, 0xa
    func_006bf4a0();  // 6bf4a0                                 // 0x006f4864: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006f4868: move $a0, $sp
    if (v0 == 0) goto label_0x6f4988;                           // 0x006f486c: beqz $v0, 0x6f4988
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006f4870: lw $a2, 8($sp)
    s1 = *(int32_t*)((s0) + 0x2c);                              // 0x006f4874: lw $s1, 0x2c($s0)
    if (s1 != 0) { a2 = *(int32_t*)((s0) + 0x10); goto label_0x6f48c0; }  // 0x006f4878: bnezl $s1, 0x6f48c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f487c: lw $a2, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x006f4880: lw $v0, 0x28($s0)
    v0 = v0 & 1;                                                // 0x006f4884: andi $v0, $v0, 1
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 0x10); goto label_0x6f48c0; }  // 0x006f4888: beqzl $v0, 0x6f48c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f488c: lw $a2, 0x10($s0)
    func_006c56d0();  // 6c56d0                                 // 0x006f4890: jal 0x6c56d0
    /* nop */                                                   // 0x006f4894: nop 
    if (v0 == 0) goto label_0x6f48bc;                           // 0x006f4898: beqz $v0, 0x6f48bc
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x006f489c: sw $v0, 0x2c($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006f48a0: lw $a1, 0xc($s0)
    a0 = v0;                                                    // 0x006f48a4: move $a0, $v0
    func_006c8d38();  // 6c8d38                                 // 0x006f48a8: jal 0x6c8d38
    a2 = s3;                                                    // 0x006f48ac: move $a2, $s3
    if (v0 == 0) goto label_0x6f4988;                           // 0x006f48b0: beqz $v0, 0x6f4988
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006f48b4: lw $a2, 8($sp)
    s1 = *(int32_t*)((s0) + 0x2c);                              // 0x006f48b8: lw $s1, 0x2c($s0)
label_0x6f48bc:
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006f48bc: lw $a2, 0x10($s0)
label_0x6f48c0:
    a0 = sp + 0x50;                                             // 0x006f48c0: addiu $a0, $sp, 0x50
    a1 = sp + 0x30;                                             // 0x006f48c4: addiu $a1, $sp, 0x30
    func_006c3f10();  // 6c3f10                                 // 0x006f48c8: jal 0x6c3f10
    a3 = s3;                                                    // 0x006f48cc: move $a3, $s3
    if (v0 == 0) goto label_0x6f49a4;                           // 0x006f48d0: beqz $v0, 0x6f49a4
    a0 = s7;                                                    // 0x006f48d4: move $a0, $s7
    a1 = fp;                                                    // 0x006f48d8: move $a1, $fp
    func_006c4960();  // 6c4960                                 // 0x006f48dc: jal 0x6c4960
    a2 = s2;                                                    // 0x006f48e0: move $a2, $s2
    if (v0 == 0) goto label_0x6f49a4;                           // 0x006f48e4: beqz $v0, 0x6f49a4
    a0 = s2;                                                    // 0x006f48e8: move $a0, $s2
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f48ec: lw $a3, 0x10($s0)
    a1 = s2;                                                    // 0x006f48f0: move $a1, $s2
    a2 = s4;                                                    // 0x006f48f4: move $a2, $s4
    func_006c8c78();  // 6c8c78                                 // 0x006f48f8: jal 0x6c8c78
    t0 = s3;                                                    // 0x006f48fc: move $t0, $s3
    if (v0 == 0) goto label_0x6f49a4;                           // 0x006f4900: beqz $v0, 0x6f49a4
    a1 = sp + 0x70;                                             // 0x006f4904: addiu $a1, $sp, 0x70
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f4908: lw $a3, 0x10($s0)
    a0 = s4;                                                    // 0x006f490c: move $a0, $s4
    a2 = s4;                                                    // 0x006f4910: move $a2, $s4
    func_006c8c78();  // 6c8c78                                 // 0x006f4914: jal 0x6c8c78
    t0 = s3;                                                    // 0x006f4918: move $t0, $s3
    if (v0 == 0) goto label_0x6f49a4;                           // 0x006f491c: beqz $v0, 0x6f49a4
    a0 = sp + 0x90;                                             // 0x006f4920: addiu $a0, $sp, 0x90
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x006f4924: lw $a1, 0x14($s0)
    a3 = *(int32_t*)((s0) + 0x18);                              // 0x006f4928: lw $a3, 0x18($s0)
    t3 = s1;                                                    // 0x006f492c: move $t3, $s1
    t1 = *(int32_t*)((s0) + 0xc);                               // 0x006f4930: lw $t1, 0xc($s0)
    a2 = s2;                                                    // 0x006f4934: move $a2, $s2
    t0 = s4;                                                    // 0x006f4938: move $t0, $s4
    func_006c76d8();  // 6c76d8                                 // 0x006f493c: jal 0x6c76d8
    t2 = s3;                                                    // 0x006f4940: move $t2, $s3
    if (v0 == 0) goto label_0x6f49a4;                           // 0x006f4944: beqz $v0, 0x6f49a4
    a0 = s2;                                                    // 0x006f4948: move $a0, $s2
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006f494c: lw $a2, 0x10($s0)
    a1 = s6;                                                    // 0x006f4950: move $a1, $s6
    func_006c3ed8();  // 6c3ed8                                 // 0x006f4954: jal 0x6c3ed8
    a3 = s3;                                                    // 0x006f4958: move $a3, $s3
    if (v0 == 0) goto label_0x6f49a4;                           // 0x006f495c: beqz $v0, 0x6f49a4
    a0 = s2;                                                    // 0x006f4960: move $a0, $s2
    func_006c4b40();  // 6c4b40                                 // 0x006f4964: jal 0x6c4b40
    a1 = s5;                                                    // 0x006f4968: move $a1, $s5
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006f496c: sltiu $v0, $v0, 1
    goto label_0x6f49bc;                                        // 0x006f4970: b 0x6f49bc
    *(uint32_t*)((sp) + 0xbc) = v0;                             // 0x006f4974: sw $v0, 0xbc($sp)
label_0x6f4978:
    s4 = sp + 0x50;                                             // 0x006f4978: addiu $s4, $sp, 0x50
    s5 = sp + 0x70;                                             // 0x006f497c: addiu $s5, $sp, 0x70
    s6 = sp + 0x90;                                             // 0x006f4980: addiu $s6, $sp, 0x90
label_0x6f4984:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006f4984: lw $a2, 8($sp)
label_0x6f4988:
    a0 = 0xa;                                                   // 0x006f4988: addiu $a0, $zero, 0xa
    a1 = 0x6c;                                                  // 0x006f498c: addiu $a1, $zero, 0x6c
    a3 = 0;                                                     // 0x006f4990: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f4994: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f4998: move $t0, $zero
    goto label_0x6f49c0;                                        // 0x006f499c: b 0x6f49c0
    a0 = *(int32_t*)((sp) + 0xb8);                              // 0x006f49a0: lw $a0, 0xb8($sp)
label_0x6f49a4:
    a0 = 0xa;                                                   // 0x006f49a4: addiu $a0, $zero, 0xa
label_0x6f49a8:
    a1 = 0x6c;                                                  // 0x006f49a8: addiu $a1, $zero, 0x6c
    a2 = 0x803;                                                 // 0x006f49ac: addiu $a2, $zero, 0x803
    a3 = 0;                                                     // 0x006f49b0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f49b4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f49b8: move $t0, $zero
label_0x6f49bc:
    a0 = *(int32_t*)((sp) + 0xb8);                              // 0x006f49bc: lw $a0, 0xb8($sp)
label_0x6f49c0:
    if (a0 == 0) goto label_0x6f49d0;                           // 0x006f49c0: beqz $a0, 0x6f49d0
    /* nop */                                                   // 0x006f49c4: nop 
    func_006bf760();  // 6bf760                                 // 0x006f49c8: jal 0x6bf760
    /* nop */                                                   // 0x006f49cc: nop 
label_0x6f49d0:
    func_006c4408();  // 6c4408                                 // 0x006f49d0: jal 0x6c4408
    a0 = s5;                                                    // 0x006f49d4: move $a0, $s5
    func_006c4408();  // 6c4408                                 // 0x006f49d8: jal 0x6c4408
    a0 = s2;                                                    // 0x006f49dc: move $a0, $s2
    func_006c4408();  // 6c4408                                 // 0x006f49e0: jal 0x6c4408
    a0 = s4;                                                    // 0x006f49e4: move $a0, $s4
    func_006c4408();  // 6c4408                                 // 0x006f49e8: jal 0x6c4408
    a0 = s6;                                                    // 0x006f49ec: move $a0, $s6
    if (s3 == 0) goto label_0x6f4a04;                           // 0x006f49f0: beqz $s3, 0x6f4a04
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x006f49f4: lw $v0, 0xbc($sp)
    func_006c4628();  // 6c4628                                 // 0x006f49f8: jal 0x6c4628
    a0 = s3;                                                    // 0x006f49fc: move $a0, $s3
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x006f4a00: lw $v0, 0xbc($sp)
label_0x6f4a04:
    ra = *(int64_t*)((sp) + 0x150);                             // 0x006f4a04: ld $ra, 0x150($sp)
    fp = *(int64_t*)((sp) + 0x140);                             // 0x006f4a08: ld $fp, 0x140($sp)
    s7 = *(int64_t*)((sp) + 0x130);                             // 0x006f4a0c: ld $s7, 0x130($sp)
    s6 = *(int64_t*)((sp) + 0x120);                             // 0x006f4a10: ld $s6, 0x120($sp)
    s5 = *(int64_t*)((sp) + 0x110);                             // 0x006f4a14: ld $s5, 0x110($sp)
    s4 = *(int64_t*)((sp) + 0x100);                             // 0x006f4a18: ld $s4, 0x100($sp)
    s3 = *(int64_t*)((sp) + 0xf0);                              // 0x006f4a1c: ld $s3, 0xf0($sp)
    s2 = *(int64_t*)((sp) + 0xe0);                              // 0x006f4a20: ld $s2, 0xe0($sp)
    s1 = *(int64_t*)((sp) + 0xd0);                              // 0x006f4a24: ld $s1, 0xd0($sp)
    s0 = *(int64_t*)((sp) + 0xc0);                              // 0x006f4a28: ld $s0, 0xc0($sp)
    return;                                                     // 0x006f4a2c: jr $ra
    sp = sp + 0x160;                                            // 0x006f4a30: addiu $sp, $sp, 0x160
}