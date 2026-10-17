void func_0054c930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054c930: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054c934: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054c938: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x0054c93c: lw $v1, 0xc($a0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0054c940: sltiu $at, $v1, 7
    if (at == 0) goto label_0x54cc9c;                           // 0x0054c944: beqz $at, 0x54cc9c
    s0 = a0;                                                    // 0x0054c948: move $s0, $a0
    a0 = 0x57 << 16;                                            // 0x0054c94c: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x0054c950: sll $v1, $v1, 2
    a0 = 0x0056bfa0;  // a0 + -0x4060                           // 0x0054c954: addiu $a0, $a0, -0x4060
    v1 = v1 + a0;                                               // 0x0054c958: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054c95c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054c960: jr $v1
    /* nop */                                                   // 0x0054c964: nop 
    func_005485f0();  // 5485f0                                 // 0x0054c968: jal 0x5485f0
    a0 = 0;                                                     // 0x0054c96c: move $a0, $zero
    a1 = *(int32_t*)((s0) + 0x4c);                              // 0x0054c970: lw $a1, 0x4c($s0)
    a0 = 1;                                                     // 0x0054c974: addiu $a0, $zero, 1
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x0054c978: lw $v0, 0x50($s0)
    v1 = a1 << 3;                                               // 0x0054c97c: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x0054c980: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x0054c984: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x0054c988: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x0054c98c: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x0054c990: sll $v1, $v1, 3
    v1 = v1 + s0;                                               // 0x0054c994: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x0054c998: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0x2c4);                             // 0x0054c99c: lh $v0, 0x2c4($v0)
    func_001aefe0();  // 1aefe0                                 // 0x0054c9a0: jal 0x1aefe0
    g_0024b07c = v0;  // Global at 0x0024b07c (gp-0x6074)       // 0x0054c9a4: sw $v0, -0x6074($gp)
    func_001adbe0();  // 1adbe0                                 // 0x0054c9a8: jal 0x1adbe0
    /* nop */                                                   // 0x0054c9ac: nop 
    *(uint32_t*)((s0) + 0x98) = 0;                              // 0x0054c9b0: sw $zero, 0x98($s0)
    v0 = 0x56 << 16;                                            // 0x0054c9b4: lui $v0, 0x56
    *(uint32_t*)((s0) + 0x9c) = 0;                              // 0x0054c9b8: sw $zero, 0x9c($s0)
    v1 = 0xa;                                                   // 0x0054c9bc: addiu $v1, $zero, 0xa
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0054c9c0: lw $a0, 0xc($s0)
    v0 = 0x00567f00;  // v0 + 0x7f00                            // 0x0054c9c4: addiu $v0, $v0, 0x7f00
    a0 = a0 + 1;                                                // 0x0054c9c8: addiu $a0, $a0, 1
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x0054c9cc: sw $a0, 0xc($s0)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054c9d0: sw $v1, 0x1c($s0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054c9d4: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x22e0) = 0;                            // 0x0054c9d8: sw $zero, 0x22e0($v1)
    a0 = g_0024b07c;  // Global at 0x0024b07c (gp-0x6074)       // 0x0054c9dc: lw $a0, -0x6074($gp)
    v1 = a0 << 2;                                               // 0x0054c9e0: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054c9e4: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0054c9e8: addu $v0, $v0, $v1
    a1 = *(uint8_t*)((v0) + 2);                                 // 0x0054c9ec: lbu $a1, 2($v0)
    a2 = *(uint8_t*)((v0) + 3);                                 // 0x0054c9f0: lbu $a2, 3($v0)
    a3 = *(uint8_t*)((v0) + 4);                                 // 0x0054c9f4: lbu $a3, 4($v0)
    func_0054ea60();  // 54ea60                                 // 0x0054c9f8: jal 0x54ea60
    a0 = *(uint8_t*)((v0) + 1);                                 // 0x0054c9fc: lbu $a0, 1($v0)
    goto label_0x54cca0;                                        // 0x0054ca00: b 0x54cca0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ca04: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054ca08: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054ca0c: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x54cc9c;                           // 0x0054ca10: bnez $v1, 0x54cc9c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054ca14: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0054ca18: lw $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x0054ca1c: addiu $v1, $v1, 1
    goto label_0x54cc9c;                                        // 0x0054ca20: b 0x54cc9c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054ca24: sw $v1, 0xc($s0)
    a0 = g_0024b07c;  // Global at 0x0024b07c (gp-0x6074)       // 0x0054ca28: lw $a0, -0x6074($gp)
    v0 = 0x56 << 16;                                            // 0x0054ca2c: lui $v0, 0x56
    v0 = 0x00567f00;  // v0 + 0x7f00                            // 0x0054ca30: addiu $v0, $v0, 0x7f00
    v1 = a0 << 2;                                               // 0x0054ca34: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054ca38: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0054ca3c: addu $v0, $v0, $v1
    func_0055bf40();  // 55bf40                                 // 0x0054ca40: jal 0x55bf40
    a0 = v0 + 1;                                                // 0x0054ca44: addiu $a0, $v0, 1
    v1 = -1;                                                    // 0x0054ca48: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x54ca5c;                          // 0x0054ca4c: bne $v0, $v1, 0x54ca5c
    v1 = 6;                                                     // 0x0054ca50: addiu $v1, $zero, 6
    goto label_0x54cc9c;                                        // 0x0054ca54: b 0x54cc9c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054ca58: sw $v1, 0xc($s0)
label_0x54ca5c:
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0054ca5c: lw $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x0054ca60: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054ca64: sw $v1, 0xc($s0)
    goto label_0x54cc9c;                                        // 0x0054ca68: b 0x54cc9c
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x0054ca6c: sw $zero, 0x1c($s0)
    func_0055c210();  // 55c210                                 // 0x0054ca70: jal 0x55c210
    /* nop */                                                   // 0x0054ca74: nop 
    if (v0 == 0) goto label_0x54ca90;                           // 0x0054ca78: beqz $v0, 0x54ca90
    /* nop */                                                   // 0x0054ca7c: nop 
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0054ca80: lw $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x0054ca84: addiu $v1, $v1, 1
    goto label_0x54cc9c;                                        // 0x0054ca88: b 0x54cc9c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054ca8c: sw $v1, 0xc($s0)
label_0x54ca90:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054ca90: lw $v1, 0x1c($s0)
    v1 = v1 + 1;                                                // 0x0054ca94: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054ca98: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054ca9c: lw $v1, 0x1c($s0)
    at = (v1 < 0x97) ? 1 : 0;                                   // 0x0054caa0: slti $at, $v1, 0x97
    if (at != 0) goto label_0x54cc9c;                           // 0x0054caa4: bnez $at, 0x54cc9c
    /* nop */                                                   // 0x0054caa8: nop 
    func_0055c2f0();  // 55c2f0                                 // 0x0054caac: jal 0x55c2f0
    /* nop */                                                   // 0x0054cab0: nop 
    a0 = 0xa;                                                   // 0x0054cab4: addiu $a0, $zero, 0xa
    v1 = 4;                                                     // 0x0054cab8: addiu $v1, $zero, 4
    *(uint32_t*)((s0) + 0x1c) = a0;                             // 0x0054cabc: sw $a0, 0x1c($s0)
    goto label_0x54cc9c;                                        // 0x0054cac0: b 0x54cc9c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054cac4: sw $v1, 0xc($s0)
    func_0054f130();  // 54f130                                 // 0x0054cac8: jal 0x54f130
    /* nop */                                                   // 0x0054cacc: nop 
    func_0055c190();  // 55c190                                 // 0x0054cad0: jal 0x55c190
    /* nop */                                                   // 0x0054cad4: nop 
    if (v0 == 0) goto label_0x54caf4;                           // 0x0054cad8: beqz $v0, 0x54caf4
    v1 = 0xa;                                                   // 0x0054cadc: addiu $v1, $zero, 0xa
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054cae0: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0054cae4: lw $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x0054cae8: addiu $v1, $v1, 1
    goto label_0x54cc9c;                                        // 0x0054caec: b 0x54cc9c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054caf0: sw $v1, 0xc($s0)
label_0x54caf4:
    v1 = g_0024b07c;  // Global at 0x0024b07c (gp-0x6074)       // 0x0054caf4: lw $v1, -0x6074($gp)
    if (v1 != 0) goto label_0x54cb34;                           // 0x0054caf8: bnez $v1, 0x54cb34
    /* nop */                                                   // 0x0054cafc: nop 
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054cb00: lw $a0, -0x607c($gp)
    v1 = 0x3c;                                                  // 0x0054cb04: addiu $v1, $zero, 0x3c
    a0 = *(int32_t*)((a0) + 0x22e0);                            // 0x0054cb08: lw $a0, 0x22e0($a0)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0054cb0c: div $zero, $a0, $v1
    /* nop */                                                   // 0x0054cb10: nop 
    /* nop */                                                   // 0x0054cb14: nop 
    a0 = lo;                                                    // 0x0054cb18: mflo $a0
    v1 = a0 << 4;                                               // 0x0054cb1c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0054cb20: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0054cb24: sll $v1, $v1, 1
    at = (v1 < 0x1848) ? 1 : 0;                                 // 0x0054cb28: slti $at, $v1, 0x1848
    if (at == 0) goto label_0x54cb48;                           // 0x0054cb2c: beqz $at, 0x54cb48
    /* nop */                                                   // 0x0054cb30: nop 
label_0x54cb34:
    at = 0x31 << 16;                                            // 0x0054cb34: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x0054cb38: lw $v1, 0x35f0($at)
    v1 = v1 & 0x30;                                             // 0x0054cb3c: andi $v1, $v1, 0x30
    if (v1 == 0) goto label_0x54cc9c;                           // 0x0054cb40: beqz $v1, 0x54cc9c
    /* nop */                                                   // 0x0054cb44: nop 
label_0x54cb48:
    func_001b4550();  // 1b4550                                 // 0x0054cb48: jal 0x1b4550
    /* nop */                                                   // 0x0054cb4c: nop 
    a0 = 0x1b << 16;                                            // 0x0054cb50: lui $a0, 0x1b
    func_001af2f0();  // 1af2f0                                 // 0x0054cb54: jal 0x1af2f0
    a0 = 0x001b3fa0;  // a0 + 0x3fa0                            // 0x0054cb58: addiu $a0, $a0, 0x3fa0
    func_0055c2f0();  // 55c2f0                                 // 0x0054cb5c: jal 0x55c2f0
    /* nop */                                                   // 0x0054cb60: nop 
    v1 = 0xa;                                                   // 0x0054cb64: addiu $v1, $zero, 0xa
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054cb68: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0054cb6c: lw $v1, 0xc($s0)
    v1 = v1 + 1;                                                // 0x0054cb70: addiu $v1, $v1, 1
    goto label_0x54cc9c;                                        // 0x0054cb74: b 0x54cc9c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054cb78: sw $v1, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054cb7c: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054cb80: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x54cc9c;                           // 0x0054cb84: bnez $v1, 0x54cc9c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054cb88: sw $v1, 0x1c($s0)
    a0 = g_0024b07c;  // Global at 0x0024b07c (gp-0x6074)       // 0x0054cb8c: lw $a0, -0x6074($gp)
    v1 = 0x89;                                                  // 0x0054cb90: addiu $v1, $zero, 0x89
    if (a0 != v1) goto label_0x54cbf4;                          // 0x0054cb94: bne $a0, $v1, 0x54cbf4
    /* nop */                                                   // 0x0054cb98: nop 
    v0 = 0x00249698;  // gp-0x7a58                              // 0x0054cb9c: addiu $v0, $gp, -0x7a58
    a1 = *(uint8_t*)((v0) + 2);                                 // 0x0054cba0: lbu $a1, 2($v0)
    a2 = *(uint8_t*)((v0) + 3);                                 // 0x0054cba4: lbu $a2, 3($v0)
    a3 = *(uint8_t*)((v0) + 4);                                 // 0x0054cba8: lbu $a3, 4($v0)
    func_0054ea60();  // 54ea60                                 // 0x0054cbac: jal 0x54ea60
    a0 = *(uint8_t*)((v0) + 1);                                 // 0x0054cbb0: lbu $a0, 1($v0)
    func_0055bf40();  // 55bf40                                 // 0x0054cbb4: jal 0x55bf40
    a0 = 0x00249699;  // gp-0x7a57                              // 0x0054cbb8: addiu $a0, $gp, -0x7a57
    v1 = -1;                                                    // 0x0054cbbc: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x54cbe0;                          // 0x0054cbc0: bne $v0, $v1, 0x54cbe0
    v1 = 3;                                                     // 0x0054cbc4: addiu $v1, $zero, 3
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0054cbc8: lw $a0, 0xc($s0)
    v1 = 0x10;                                                  // 0x0054cbcc: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x0054cbd0: addiu $a0, $a0, 1
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x0054cbd4: sw $a0, 0xc($s0)
    goto label_0x54cbe8;                                        // 0x0054cbd8: b 0x54cbe8
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054cbdc: sw $v1, 0x1c($s0)
label_0x54cbe0:
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0054cbe0: sw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x0054cbe4: sw $zero, 0x1c($s0)
label_0x54cbe8:
    v1 = -1;                                                    // 0x0054cbe8: addiu $v1, $zero, -1
    goto label_0x54cc9c;                                        // 0x0054cbec: b 0x54cc9c
    g_0024b07c = v1;  // Global at 0x0024b07c (gp-0x6074)       // 0x0054cbf0: sw $v1, -0x6074($gp)
label_0x54cbf4:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0054cbf4: lw $a0, 0xc($s0)
    v1 = 0x10;                                                  // 0x0054cbf8: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x0054cbfc: addiu $a0, $a0, 1
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x0054cc00: sw $a0, 0xc($s0)
    goto label_0x54cc9c;                                        // 0x0054cc04: b 0x54cc9c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054cc08: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054cc0c: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054cc10: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x54cc9c;                           // 0x0054cc14: bnez $v1, 0x54cc9c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054cc18: sw $v1, 0x1c($s0)
    func_001b4550();  // 1b4550                                 // 0x0054cc1c: jal 0x1b4550
    /* nop */                                                   // 0x0054cc20: nop 
    a0 = 0x1b << 16;                                            // 0x0054cc24: lui $a0, 0x1b
    func_001af2f0();  // 1af2f0                                 // 0x0054cc28: jal 0x1af2f0
    a0 = 0x001b3fa0;  // a0 + 0x3fa0                            // 0x0054cc2c: addiu $a0, $a0, 0x3fa0
    func_001b45a0();  // 1b45a0                                 // 0x0054cc30: jal 0x1b45a0
    a0 = 7;                                                     // 0x0054cc34: addiu $a0, $zero, 7
    a0 = 0x54 << 16;                                            // 0x0054cc38: lui $a0, 0x54
    func_001af280();  // 1af280                                 // 0x0054cc3c: jal 0x1af280
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x0054cc40: addiu $a0, $a0, 0x42b0
    a0 = 0x55 << 16;                                            // 0x0054cc44: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x0054cc48: jal 0x1af280
    a0 = 0x00549da0;  // a0 + -0x6260                           // 0x0054cc4c: addiu $a0, $a0, -0x6260
    v0 = 0 | 0xffff;                                            // 0x0054cc50: ori $v0, $zero, 0xffff
    at = 0x31 << 16;                                            // 0x0054cc54: lui $at, 0x31
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x0054cc58: sh $v0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x0054cc5c: lui $at, 0x31
    func_001a9960();  // 1a9960                                 // 0x0054cc60: jal 0x1a9960
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0054cc64: lhu $a0, 0x37ba($at)
    v0 = 8;                                                     // 0x0054cc68: addiu $v0, $zero, 8
    a0 = 0;                                                     // 0x0054cc6c: move $a0, $zero
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0054cc70: sw $v0, 8($s0)
    func_001aefe0();  // 1aefe0                                 // 0x0054cc74: jal 0x1aefe0
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054cc78: sw $zero, 0xc($s0)
    func_001b25c0();  // 1b25c0                                 // 0x0054cc7c: jal 0x1b25c0
    a0 = 0x400;                                                 // 0x0054cc80: addiu $a0, $zero, 0x400
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054cc84: lw $v0, -0x607c($gp)
    a0 = 0;                                                     // 0x0054cc88: move $a0, $zero
    func_00547c50();  // 547c50                                 // 0x0054cc8c: jal 0x547c50
    *(uint32_t*)((v0) + 0xe8) = 0;                              // 0x0054cc90: sw $zero, 0xe8($v0)
    at = 0x31 << 16;                                            // 0x0054cc94: lui $at, 0x31
    g_003137a0 = 0;  // Global at 0x003137a0                    // 0x0054cc98: sb $zero, 0x37a0($at)
label_0x54cc9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054cc9c: ld $ra, 0x10($sp)
label_0x54cca0:
    s0 = *(vec128_t*)(sp);                                      // 0x0054cca0: lq $s0, 0($sp)
    return;                                                     // 0x0054cca4: jr $ra
    sp = sp + 0x20;                                             // 0x0054cca8: addiu $sp, $sp, 0x20
}