void func_00714800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714800: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x00714804: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00714808: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x0071480c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00714810: sq $s1, 0x10($sp)
    v1 = 0x0047c8e8;  // v1 + -0x3718                           // 0x00714814: addiu $v1, $v1, -0x3718
    *(vec128_t*)(sp) = s0;                                      // 0x00714818: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0071481c: move $s1, $a0
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00714820: lbu $a1, 0x12bd($at)
    v0 = 0x400 << 16;                                           // 0x00714824: lui $v0, 0x400
    a0 = a1 << 4;                                               // 0x00714828: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0071482c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00714830: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00714834: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00714838: lw $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0071483c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x714858;                           // 0x00714840: bnez $v0, 0x714858
    s0 = s1 + 0x60;                                             // 0x00714844: addiu $s0, $s1, 0x60
    func_0058ebd0();  // 58ebd0                                 // 0x00714848: jal 0x58ebd0
    /* nop */                                                   // 0x0071484c: nop 
    if (v0 == 0) goto label_0x7148ac;                           // 0x00714850: beqz $v0, 0x7148ac
    /* nop */                                                   // 0x00714854: nop 
label_0x714858:
    at = 0x49 << 16;                                            // 0x00714858: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0071485c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00714860: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00714864: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x00714868: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x0071486c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00714870: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00714874: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00714878: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0071487c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x00714880: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x00714884: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00714888: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x0071488c: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x00714890: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x00714894: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00714898: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0071489c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x007148a0: addu $v1, $v1, $a0
    goto label_0x714b6c;                                        // 0x007148a4: b 0x714b6c
    *(uint8_t*)(v1) = a2;                                       // 0x007148a8: sb $a2, 0($v1)
label_0x7148ac:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x007148ac: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x007148b0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x714b24;                          // 0x007148b4: beq $a0, $v1, 0x714b24
    v1 = 2;                                                     // 0x007148b8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7149bc;                          // 0x007148bc: beq $a0, $v1, 0x7149bc
    /* nop */                                                   // 0x007148c0: nop 
    v1 = 1;                                                     // 0x007148c4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x714934;                          // 0x007148c8: beq $a0, $v1, 0x714934
    /* nop */                                                   // 0x007148cc: nop 
    if (a0 == 0) goto label_0x7148e0;                           // 0x007148d0: beqz $a0, 0x7148e0
    v1 = a0 + 1;                                                // 0x007148d4: addiu $v1, $a0, 1
    goto label_0x714b70;                                        // 0x007148d8: b 0x714b70
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007148dc: ld $ra, 0x20($sp)
label_0x7148e0:
    v0 = 0x48 << 16;                                            // 0x007148e0: lui $v0, 0x48
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x007148e4: sb $v1, 4($s1)
    at = 0x49 << 16;                                            // 0x007148e8: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007148ec: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007148f0: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x007148f4: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x007148f8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007148fc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00714900: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00714904: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x00714908: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x0071490c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x00714910: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00714914: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x00714918: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x0071491c: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x00714920: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00714924: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00714928: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0071492c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x00714930: sb $a2, 0($v1)
label_0x714934:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00714934: lw $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x00714938: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x714b6c;                           // 0x0071493c: bnez $v1, 0x714b6c
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x00714940: sw $v1, 0x10($s0)
    a2 = *(int8_t*)((s1) + 4);                                  // 0x00714944: lb $a2, 4($s1)
    v0 = 0x48 << 16;                                            // 0x00714948: lui $v0, 0x48
    a0 = 0x3c;                                                  // 0x0071494c: addiu $a0, $zero, 0x3c
    v1 = 0x14;                                                  // 0x00714950: addiu $v1, $zero, 0x14
    at = 0x49 << 16;                                            // 0x00714954: lui $at, 0x49
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00714958: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x0071495c: addiu $a1, $zero, 5
    a2 = a2 + 1;                                                // 0x00714960: addiu $a2, $a2, 1
    *(uint8_t*)((s1) + 4) = a2;                                 // 0x00714964: sb $a2, 4($s1)
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x00714968: sw $a0, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0071496c: sw $v1, 0x1c($s0)
    *(uint16_t*)((s0) + 0x22) = 0;                              // 0x00714970: sh $zero, 0x22($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x00714974: sw $zero, 0x24($s0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00714978: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x0071497c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00714980: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00714984: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00714988: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x0071498c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x00714990: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x00714994: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00714998: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x0071499c: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x007149a0: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x007149a4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x007149a8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x007149ac: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x007149b0: addu $v1, $v1, $a0
    goto label_0x714b6c;                                        // 0x007149b4: b 0x714b6c
    *(uint8_t*)(v1) = a2;                                       // 0x007149b8: sb $a2, 0($v1)
label_0x7149bc:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007149bc: lw $a0, 8($s0)
    v1 = 0x75 << 16;                                            // 0x007149c0: lui $v1, 0x75
    v0 = *(int32_t*)((s0) + 4);                                 // 0x007149c4: lw $v0, 4($s0)
    v1 = 0x007510d0;  // v1 + 0x10d0                            // 0x007149c8: addiu $v1, $v1, 0x10d0
    a0 = a0 << 3;                                               // 0x007149cc: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x007149d0: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x007149d4: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x007149d8: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x007149dc: lhu $v0, 0($v0)
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x007149e0: sh $v0, 0x20($s0)
    v0 = *(uint16_t*)((s0) + 0x22);                             // 0x007149e4: lhu $v0, 0x22($s0)
    if (v0 != 0) goto label_0x714a30;                           // 0x007149e8: bnez $v0, 0x714a30
    /* nop */                                                   // 0x007149ec: nop 
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x007149f0: lhu $v1, 0x20($s0)
    v0 = 1;                                                     // 0x007149f4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x714a10;                          // 0x007149f8: bne $v1, $v0, 0x714a10
    a0 = 0;                                                     // 0x007149fc: move $a0, $zero
    func_001b8250();  // 1b8250                                 // 0x00714a00: jal 0x1b8250
    a1 = 0x18;                                                  // 0x00714a04: addiu $a1, $zero, 0x18
    v0 = 1;                                                     // 0x00714a08: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x00714a0c: sh $v0, 0x22($s0)
label_0x714a10:
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x00714a10: lhu $v1, 0x20($s0)
    v0 = 2;                                                     // 0x00714a14: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x714a30;                          // 0x00714a18: bne $v1, $v0, 0x714a30
    a0 = 0;                                                     // 0x00714a1c: move $a0, $zero
    func_001b8250();  // 1b8250                                 // 0x00714a20: jal 0x1b8250
    a1 = 0x19;                                                  // 0x00714a24: addiu $a1, $zero, 0x19
    v0 = 1;                                                     // 0x00714a28: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x00714a2c: sh $v0, 0x22($s0)
label_0x714a30:
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00714a30: lw $v0, 0x1c($s0)
    v0 = v0 + -1;                                               // 0x00714a34: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x714a54;                           // 0x00714a38: bnez $v0, 0x714a54
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00714a3c: sw $v0, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00714a40: lw $v1, 0x24($s0)
    v0 = 0x14;                                                  // 0x00714a44: addiu $v0, $zero, 0x14
    v1 = v1 ^ 1;                                                // 0x00714a48: xori $v1, $v1, 1
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00714a4c: sw $v1, 0x24($s0)
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00714a50: sw $v0, 0x1c($s0)
label_0x714a54:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00714a54: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x714a7c;                           // 0x00714a58: beqz $v0, 0x714a7c
    /* nop */                                                   // 0x00714a5c: nop 
    v0 = v0 + -1;                                               // 0x00714a60: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00714a64: sw $v0, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00714a68: lw $a0, 0xc($s0)
    func_00579000();  // 579000                                 // 0x00714a6c: jal 0x579000
    a1 = 1;                                                     // 0x00714a70: addiu $a1, $zero, 1
    goto label_0x714b6c;                                        // 0x00714a74: b 0x714b6c
    /* nop */                                                   // 0x00714a78: nop 
label_0x714a7c:
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00714a7c: lw $v1, 0xc($s0)
    a1 = 1;                                                     // 0x00714a80: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x00714a84: lw $v0, 0x24($s0)
    func_00579000();  // 579000                                 // 0x00714a88: jal 0x579000
    a0 = v1 + v0;                                               // 0x00714a8c: addu $a0, $v1, $v0
    at = 0x49 << 16;                                            // 0x00714a90: lui $at, 0x49
    v1 = g_00491360;  // Global at 0x00491360                   // 0x00714a94: lw $v1, 0x1360($at)
    v1 = v1 & 0x20;                                             // 0x00714a98: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x714b6c;                           // 0x00714a9c: beqz $v1, 0x714b6c
    /* nop */                                                   // 0x00714aa0: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00714aa4: lw $v1, 4($s0)
    a0 = 0x75 << 16;                                            // 0x00714aa8: lui $a0, 0x75
    a0 = 0x007510d0;  // a0 + 0x10d0                            // 0x00714aac: addiu $a0, $a0, 0x10d0
    v1 = v1 + -1;                                               // 0x00714ab0: addiu $v1, $v1, -1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00714ab4: sw $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x00714ab8: lw $a1, 8($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00714abc: lw $v1, 4($s0)
    a1 = a1 << 3;                                               // 0x00714ac0: sll $a1, $a1, 3
    a0 = a0 + a1;                                               // 0x00714ac4: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x00714ac8: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x00714acc: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x00714ad0: lhu $v1, 0($v1)
    *(uint16_t*)((s0) + 0x20) = v1;                             // 0x00714ad4: sh $v1, 0x20($s0)
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x00714ad8: lhu $v1, 0x20($s0)
    if (v1 != 0) goto label_0x714aec;                           // 0x00714adc: bnez $v1, 0x714aec
    a0 = 0;                                                     // 0x00714ae0: move $a0, $zero
    func_001b8250();  // 1b8250                                 // 0x00714ae4: jal 0x1b8250
    a1 = 0x1a;                                                  // 0x00714ae8: addiu $a1, $zero, 0x1a
label_0x714aec:
    *(uint16_t*)((s0) + 0x22) = 0;                              // 0x00714aec: sh $zero, 0x22($s0)
    v1 = 0x3c;                                                  // 0x00714af0: addiu $v1, $zero, 0x3c
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00714af4: lw $a0, 0xc($s0)
    a0 = a0 + 2;                                                // 0x00714af8: addiu $a0, $a0, 2
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x00714afc: sw $a0, 0xc($s0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x00714b00: sw $v1, 0x18($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00714b04: lw $v1, 4($s0)
    if (v1 != 0) goto label_0x714b6c;                           // 0x00714b08: bnez $v1, 0x714b6c
    /* nop */                                                   // 0x00714b0c: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x00714b10: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x00714b14: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00714b18: sb $v1, 4($s1)
    goto label_0x714b6c;                                        // 0x00714b1c: b 0x714b6c
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x00714b20: sw $zero, 0x18($s0)
label_0x714b24:
    a0 = *(int32_t*)(s0);                                       // 0x00714b24: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x714b3c;                           // 0x00714b28: beqz $a0, 0x714b3c
    /* nop */                                                   // 0x00714b2c: nop 
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x00714b30: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x00714b34: jal 0x543620
    a1 = 1;                                                     // 0x00714b38: addiu $a1, $zero, 1
label_0x714b3c:
    func_0058e1a0();  // 58e1a0                                 // 0x00714b3c: jal 0x58e1a0
    a0 = s1;                                                    // 0x00714b40: move $a0, $s1
    at = 0x49 << 16;                                            // 0x00714b44: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00714b48: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00714b4c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00714b50: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x00714b54: move $a1, $zero
    v1 = a0 << 4;                                               // 0x00714b58: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00714b5c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00714b60: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00714b64: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x00714b68: addu $a0, $v0, $v1
label_0x714b6c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00714b6c: ld $ra, 0x20($sp)
label_0x714b70:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00714b70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00714b74: lq $s0, 0($sp)
    return;                                                     // 0x00714b78: jr $ra
    sp = sp + 0x30;                                             // 0x00714b7c: addiu $sp, $sp, 0x30
}