void func_006e46f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e46f0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006e46f4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e46f8: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006e46fc: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e4700: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e4704: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e4708: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e470c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e4710: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e4714: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e4718: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e471c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e4720: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e4724: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e4728: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e472c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e4754;                           // 0x006e4730: bnez $v1, 0x6e4754
    s0 = s1 + 0x60;                                             // 0x006e4734: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e4738: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e473c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e4754;                           // 0x006e4740: bnez $v1, 0x6e4754
    v1 = 0x800 << 16;                                           // 0x006e4744: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e4748: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e47b4;                           // 0x006e474c: beqz $v1, 0x6e47b4
    /* nop */                                                   // 0x006e4750: nop 
label_0x6e4754:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e4754: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e4764;                           // 0x006e4758: bnez $v1, 0x6e4764
    v1 = 3;                                                     // 0x006e475c: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e4760: sb $v1, 4($s1)
label_0x6e4764:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e4764: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e4768: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e4778;                          // 0x006e476c: bne $a0, $v1, 0x6e4778
    v1 = 3;                                                     // 0x006e4770: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e4774: sb $v1, 4($s1)
label_0x6e4778:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e4778: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e477c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e478c;                          // 0x006e4780: bne $a0, $v1, 0x6e478c
    /* nop */                                                   // 0x006e4784: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e4788: sb $v1, 4($s1)
label_0x6e478c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e478c: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e4790: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e47a0;                          // 0x006e4794: bne $a0, $v1, 0x6e47a0
    /* nop */                                                   // 0x006e4798: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e479c: sb $v1, 4($s1)
label_0x6e47a0:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e47a0: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e47a4: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e47b4;                          // 0x006e47a8: bne $a0, $v1, 0x6e47b4
    /* nop */                                                   // 0x006e47ac: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e47b0: sb $v1, 4($s1)
label_0x6e47b4:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e47b4: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e47b8: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e47bc: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e47c0: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e47c4: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e47c8: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e47cc: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e47d0: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e47d4: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e47d8: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e47dc: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e4848;                           // 0x006e47e0: beqz $v1, 0x6e4848
    /* nop */                                                   // 0x006e47e4: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e47e8: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e47f8;                           // 0x006e47ec: bnez $v1, 0x6e47f8
    v1 = 3;                                                     // 0x006e47f0: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e47f4: sb $v1, 4($s1)
label_0x6e47f8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e47f8: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e47fc: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e480c;                          // 0x006e4800: bne $a0, $v1, 0x6e480c
    v1 = 3;                                                     // 0x006e4804: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e4808: sb $v1, 4($s1)
label_0x6e480c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e480c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e4810: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e4820;                          // 0x006e4814: bne $a0, $v1, 0x6e4820
    /* nop */                                                   // 0x006e4818: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e481c: sb $v1, 4($s1)
label_0x6e4820:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e4820: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e4824: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e4834;                          // 0x006e4828: bne $a0, $v1, 0x6e4834
    /* nop */                                                   // 0x006e482c: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e4830: sb $v1, 4($s1)
label_0x6e4834:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e4834: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e4838: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e4848;                          // 0x006e483c: bne $a0, $v1, 0x6e4848
    /* nop */                                                   // 0x006e4840: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e4844: sb $v1, 4($s1)
label_0x6e4848:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e4848: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e484c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6e4a8c;                          // 0x006e4850: beq $a0, $v1, 0x6e4a8c
    a2 = 3;                                                     // 0x006e4854: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6e4a00;                          // 0x006e4858: beq $a0, $a2, 0x6e4a00
    a1 = 2;                                                     // 0x006e485c: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6e495c;                          // 0x006e4860: beq $a0, $a1, 0x6e495c
    v1 = 1;                                                     // 0x006e4864: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e4940;                          // 0x006e4868: beq $a0, $v1, 0x6e4940
    /* nop */                                                   // 0x006e486c: nop 
    if (a0 == 0) goto label_0x6e4880;                           // 0x006e4870: beqz $a0, 0x6e4880
    /* nop */                                                   // 0x006e4874: nop 
    goto label_0x6e4b34;                                        // 0x006e4878: b 0x6e4b34
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e487c: ld $ra, 0x20($sp)
label_0x6e4880:
    *(uint8_t*)((s1) + 3) = a2;                                 // 0x006e4880: sb $a2, 3($s1)
    v0 = 0xff;                                                  // 0x006e4884: addiu $v0, $zero, 0xff
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e4888: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e48a0;                          // 0x006e488c: beq $v1, $v0, 0x6e48a0
    /* nop */                                                   // 0x006e4890: nop 
    a0 = v1 & 0xff;                                             // 0x006e4894: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e4898: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e489c: ori $a1, $zero, 0xffff
label_0x6e48a0:
    at = 0x49 << 16;                                            // 0x006e48a0: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e48a4: lw $v0, -0xc($at)
    v0 = v0 & 8;                                                // 0x006e48a8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6e48e0;                           // 0x006e48ac: beqz $v0, 0x6e48e0
    v1 = 4;                                                     // 0x006e48b0: addiu $v1, $zero, 4
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e48b4: lb $v0, 4($s1)
    a0 = s1;                                                    // 0x006e48b8: move $a0, $s1
    a1 = 1;                                                     // 0x006e48bc: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x006e48c0: addiu $v0, $v0, 1
    func_005792d0();  // 5792d0                                 // 0x006e48c4: jal 0x5792d0
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e48c8: sb $v0, 4($s1)
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e48cc: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e48d0: jal 0x579010
    a1 = 1;                                                     // 0x006e48d4: addiu $a1, $zero, 1
    goto label_0x6e48ec;                                        // 0x006e48d8: b 0x6e48ec
    /* nop */                                                   // 0x006e48dc: nop 
label_0x6e48e0:
    v0 = 0x3c;                                                  // 0x006e48e0: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e48e4: sb $v1, 4($s1)
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x006e48e8: sh $v0, 0x18($s0)
label_0x6e48ec:
    at = 0x49 << 16;                                            // 0x006e48ec: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e48f0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e48f4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e48f8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e48fc: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e4900: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e4904: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e4908: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e490c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e4910: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e4914: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006e4918: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e491c: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006e4920: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006e4924: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x006e4928: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e492c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e4930: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006e4934: addu $v1, $v1, $a0
    goto label_0x6e4b30;                                        // 0x006e4938: b 0x6e4b30
    *(uint8_t*)(v1) = a2;                                       // 0x006e493c: sb $a2, 0($v1)
label_0x6e4940:
    func_00579330();  // 579330                                 // 0x006e4940: jal 0x579330
    a0 = s1;                                                    // 0x006e4944: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e4948: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e494c: jal 0x579010
    a1 = 1;                                                     // 0x006e4950: addiu $a1, $zero, 1
    goto label_0x6e4b30;                                        // 0x006e4954: b 0x6e4b30
    /* nop */                                                   // 0x006e4958: nop 
label_0x6e495c:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e495c: lw $a0, 0x64($s1)
    func_005433f0();  // 5433f0                                 // 0x006e4960: jal 0x5433f0
    a1 = 1;                                                     // 0x006e4964: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e4968: lbu $a2, 0x100($s1)
    a0 = 0x46;                                                  // 0x006e496c: addiu $a0, $zero, 0x46
    func_00543620();  // 543620                                 // 0x006e4970: jal 0x543620
    a1 = 1;                                                     // 0x006e4974: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e4978: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e497c: jal 0x1b8170
    a1 = 0;                                                     // 0x006e4980: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e4984: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e4988: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e498c: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e49c8;                          // 0x006e4990: bne $v1, $v0, 0x6e49c8
    a0 = s1;                                                    // 0x006e4994: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e4998: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e499c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e49a0: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e49a4: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e49a8: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e49ac: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e49b0: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e49b4: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e49b8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e49bc: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e49c0: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e49c4: move $a0, $s1
label_0x6e49c8:
    func_0058e1a0();  // 58e1a0                                 // 0x006e49c8: jal 0x58e1a0
    /* nop */                                                   // 0x006e49cc: nop 
    at = 0x49 << 16;                                            // 0x006e49d0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e49d4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e49d8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e49dc: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e49e0: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e49e4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e49e8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e49ec: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e49f0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e49f4: addu $a0, $v0, $v1
    goto label_0x6e4b30;                                        // 0x006e49f8: b 0x6e4b30
    /* nop */                                                   // 0x006e49fc: nop 
label_0x6e4a00:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e4a00: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e4a04: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e4a08: jal 0x543620
    a1 = 0;                                                     // 0x006e4a0c: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e4a10: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e4a14: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e4a18: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e4a54;                          // 0x006e4a1c: bne $v1, $v0, 0x6e4a54
    a0 = s1;                                                    // 0x006e4a20: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e4a24: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e4a28: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e4a2c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e4a30: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e4a34: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e4a38: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e4a3c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e4a40: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e4a44: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e4a48: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e4a4c: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e4a50: move $a0, $s1
label_0x6e4a54:
    func_0058e1a0();  // 58e1a0                                 // 0x006e4a54: jal 0x58e1a0
    /* nop */                                                   // 0x006e4a58: nop 
    at = 0x49 << 16;                                            // 0x006e4a5c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e4a60: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e4a64: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e4a68: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e4a6c: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e4a70: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e4a74: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e4a78: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e4a7c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e4a80: addu $a0, $v0, $v1
    goto label_0x6e4b30;                                        // 0x006e4a84: b 0x6e4b30
    /* nop */                                                   // 0x006e4a88: nop 
label_0x6e4a8c:
    a0 = 0x25;                                                  // 0x006e4a8c: addiu $a0, $zero, 0x25
    func_00579000();  // 579000                                 // 0x006e4a90: jal 0x579000
    a1 = 1;                                                     // 0x006e4a94: addiu $a1, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e4a98: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e4a9c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e4aa0: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e4aa4: andi $v1, $v1, 0xffff
    if (v1 > 0) goto label_0x6e4b30;                            // 0x006e4aa8: bgtz $v1, 0x6e4b30
    /* nop */                                                   // 0x006e4aac: nop 
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e4ab0: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e4ab4: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e4ab8: jal 0x543620
    a1 = 0;                                                     // 0x006e4abc: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e4ac0: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e4ac4: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e4ac8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e4b00;                          // 0x006e4acc: bne $v1, $v0, 0x6e4b00
    /* nop */                                                   // 0x006e4ad0: nop 
    v0 = v1 << 4;                                               // 0x006e4ad4: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e4ad8: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e4adc: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e4ae0: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e4ae4: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e4ae8: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e4aec: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e4af0: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e4af4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e4af8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e4afc: sb $zero, 0($v0)
label_0x6e4b00:
    at = 0x49 << 16;                                            // 0x006e4b00: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e4b04: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e4b08: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e4b0c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e4b10: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e4b14: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e4b18: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e4b1c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e4b20: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e4b24: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e4b28: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e4b2c: move $a0, $s1
label_0x6e4b30:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e4b30: ld $ra, 0x20($sp)
label_0x6e4b34:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e4b34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e4b38: lq $s0, 0($sp)
    return;                                                     // 0x006e4b3c: jr $ra
    sp = sp + 0x30;                                             // 0x006e4b40: addiu $sp, $sp, 0x30
}