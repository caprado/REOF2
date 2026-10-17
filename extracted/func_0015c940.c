void func_0015c940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0015c940: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0015c944: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x0015c948: move $s2, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0015c94c: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0015c950: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0015c954: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0015c958: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0015c95c: sd $s5, 0x48($sp)
    if (s2 != 0) goto label_0x15c978;                           // 0x0015c960: bnez $s2, 0x15c978
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0015c964: sd $ra, 0x50($sp)
    a0 = 0x22 << 16;                                            // 0x0015c968: lui $a0, 0x22
    goto label_0x15ca14;                                        // 0x0015c96c: b 0x15ca14
    a0 = 0x002271d0;  // a0 + 0x71d0                            // 0x0015c970: addiu $a0, $a0, 0x71d0
    /* nop */                                                   // 0x0015c974: nop 
label_0x15c978:
    func_0015cd60();  // 15cd60                                 // 0x0015c978: jal 0x15cd60
    /* nop */                                                   // 0x0015c97c: nop 
    v1 = 1;                                                     // 0x0015c980: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x15cc90;                          // 0x0015c984: bne $v0, $v1, 0x15cc90
    v0 = 0;                                                     // 0x0015c988: move $v0, $zero
    func_0015e338();  // 15e338                                 // 0x0015c98c: jal 0x15e338
    /* nop */                                                   // 0x0015c990: nop 
    a0 = 0;                                                     // 0x0015c994: move $a0, $zero
    s0 = v0 + 0x68;                                             // 0x0015c998: addiu $s0, $v0, 0x68
    s1 = v0 + 4;                                                // 0x0015c99c: addiu $s1, $v0, 4
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0015c9a0: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x15c9e0;                           // 0x0015c9a4: beqz $v0, 0x15c9e0
    v0 = 8;                                                     // 0x0015c9a8: addiu $v0, $zero, 8
    v1 = s0;                                                    // 0x0015c9ac: move $v1, $s0
    a0 = a0 + 1;                                                // 0x0015c9b0: addiu $a0, $a0, 1
    /* nop */                                                   // 0x0015c9b4: nop 
label_0x15c9b8:
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x0015c9b8: slti $v0, $a0, 8
    if (v0 == 0) goto label_0x15c9dc;                           // 0x0015c9bc: beqz $v0, 0x15c9dc
    v1 = v1 + 0x210;                                            // 0x0015c9c0: addiu $v1, $v1, 0x210
    s0 = v1;                                                    // 0x0015c9c4: move $s0, $v1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0015c9c8: lw $v0, 4($s0)
    /* nop */                                                   // 0x0015c9cc: nop 
    /* nop */                                                   // 0x0015c9d0: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x15c9b8; }          // 0x0015c9d4: bnezl $v0, 0x15c9b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0015c9d8: addiu $a0, $a0, 1
label_0x15c9dc:
    v0 = 8;                                                     // 0x0015c9dc: addiu $v0, $zero, 8
label_0x15c9e0:
    if (a0 != v0) { a0 = s2; goto label_0x15ca00; }             // 0x0015c9e0: bnel $a0, $v0, 0x15ca00
    /* (delay slot executed only when the branch above is taken) */  // 0x0015c9e4: move $a0, $s2
    func_0015e7b0();  // 15e7b0                                 // 0x0015c9e8: jal 0x15e7b0
    a0 = -0xb;                                                  // 0x0015c9ec: addiu $a0, $zero, -0xb
    a0 = 0x22 << 16;                                            // 0x0015c9f0: lui $a0, 0x22
    goto label_0x15ca14;                                        // 0x0015c9f4: b 0x15ca14
    a0 = 0x00227200;  // a0 + 0x7200                            // 0x0015c9f8: addiu $a0, $a0, 0x7200
    /* nop */                                                   // 0x0015c9fc: nop 
label_0x15ca00:
    func_0015ccb8();  // 15ccb8                                 // 0x0015ca00: jal 0x15ccb8
    s5 = -1;                                                    // 0x0015ca04: addiu $s5, $zero, -1
    if (v0 != s5) goto label_0x15ca28;                          // 0x0015ca08: bne $v0, $s5, 0x15ca28
    a0 = 0x22 << 16;                                            // 0x0015ca0c: lui $a0, 0x22
    a0 = 0x00227230;  // a0 + 0x7230                            // 0x0015ca10: addiu $a0, $a0, 0x7230
label_0x15ca14:
    func_00163410();  // 163410                                 // 0x0015ca14: jal 0x163410
    /* nop */                                                   // 0x0015ca18: nop 
    goto label_0x15cc90;                                        // 0x0015ca1c: b 0x15cc90
    v0 = 0;                                                     // 0x0015ca20: move $v0, $zero
    /* nop */                                                   // 0x0015ca24: nop 
label_0x15ca28:
    if (s0 == 0) goto label_0x15ca3c;                           // 0x0015ca28: beqz $s0, 0x15ca3c
    a0 = s0;                                                    // 0x0015ca2c: move $a0, $s0
    a1 = 0;                                                     // 0x0015ca30: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0015ca34: jal 0x107c70
    a2 = 0x210;                                                 // 0x0015ca38: addiu $a2, $zero, 0x210
label_0x15ca3c:
    a0 = s0;                                                    // 0x0015ca3c: move $a0, $s0
    func_0015cd08();  // 15cd08                                 // 0x0015ca40: jal 0x15cd08
    a1 = s2;                                                    // 0x0015ca44: move $a1, $s2
    /* ldl $v0, 7($s2) */                                       // 0x0015ca48: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x0015ca4c: ldr $v0, 0($s2)
    /* ldl $v1, 0xf($s2) */                                     // 0x0015ca50: ldl $v1, 0xf($s2)
    /* ldr $v1, 8($s2) */                                       // 0x0015ca54: ldr $v1, 8($s2)
    /* ldl $a0, 0x17($s2) */                                    // 0x0015ca58: ldl $a0, 0x17($s2)
    /* ldr $a0, 0x10($s2) */                                    // 0x0015ca5c: ldr $a0, 0x10($s2)
    /* ldl $a1, 0x1f($s2) */                                    // 0x0015ca60: ldl $a1, 0x1f($s2)
    /* ldr $a1, 0x18($s2) */                                    // 0x0015ca64: ldr $a1, 0x18($s2)
    /* sdl $v0, 0x13($s0) */                                    // 0x0015ca68: sdl $v0, 0x13($s0)
    /* sdr $v0, 0xc($s0) */                                     // 0x0015ca6c: sdr $v0, 0xc($s0)
    /* sdl $v1, 0x1b($s0) */                                    // 0x0015ca70: sdl $v1, 0x1b($s0)
    /* sdr $v1, 0x14($s0) */                                    // 0x0015ca74: sdr $v1, 0x14($s0)
    /* sdl $a0, 0x23($s0) */                                    // 0x0015ca78: sdl $a0, 0x23($s0)
    /* sdr $a0, 0x1c($s0) */                                    // 0x0015ca7c: sdr $a0, 0x1c($s0)
    /* sdl $a1, 0x2b($s0) */                                    // 0x0015ca80: sdl $a1, 0x2b($s0)
    /* sdr $a1, 0x24($s0) */                                    // 0x0015ca84: sdr $a1, 0x24($s0)
    /* ldl $v0, 0x27($s2) */                                    // 0x0015ca88: ldl $v0, 0x27($s2)
    /* ldr $v0, 0x20($s2) */                                    // 0x0015ca8c: ldr $v0, 0x20($s2)
    /* ldl $v1, 0x2f($s2) */                                    // 0x0015ca90: ldl $v1, 0x2f($s2)
    /* ldr $v1, 0x28($s2) */                                    // 0x0015ca94: ldr $v1, 0x28($s2)
    /* sdl $v0, 0x33($s0) */                                    // 0x0015ca98: sdl $v0, 0x33($s0)
    /* sdr $v0, 0x2c($s0) */                                    // 0x0015ca9c: sdr $v0, 0x2c($s0)
    /* sdl $v1, 0x3b($s0) */                                    // 0x0015caa0: sdl $v1, 0x3b($s0)
    /* sdr $v1, 0x34($s0) */                                    // 0x0015caa4: sdr $v1, 0x34($s0)
    a0 = s0;                                                    // 0x0015caa8: move $a0, $s0
    func_0015bed0();  // 15bed0                                 // 0x0015caac: jal 0x15bed0
    a1 = s2;                                                    // 0x0015cab0: move $a1, $s2
    s3 = v0;                                                    // 0x0015cab4: move $s3, $v0
    if (s3 != 0) goto label_0x15cad0;                           // 0x0015cab8: bnez $s3, 0x15cad0
    *(uint32_t*)((s0) + 0x40) = s3;                             // 0x0015cabc: sw $s3, 0x40($s0)
    a0 = 0x22 << 16;                                            // 0x0015cac0: lui $a0, 0x22
    goto label_0x15cc68;                                        // 0x0015cac4: b 0x15cc68
    a0 = 0x00227270;  // a0 + 0x7270                            // 0x0015cac8: addiu $a0, $a0, 0x7270
    /* nop */                                                   // 0x0015cacc: nop 
label_0x15cad0:
    func_0015c580();  // 15c580                                 // 0x0015cad0: jal 0x15c580
    a0 = s0;                                                    // 0x0015cad4: move $a0, $s0
    a0 = s2;                                                    // 0x0015cad8: move $a0, $s2
    a1 = sp;                                                    // 0x0015cadc: move $a1, $sp
    a2 = sp + 4;                                                // 0x0015cae0: addiu $a2, $sp, 4
    a3 = sp + 8;                                                // 0x0015cae4: addiu $a3, $sp, 8
    t0 = sp + 0xc;                                              // 0x0015cae8: addiu $t0, $sp, 0xc
    t1 = sp + 0x10;                                             // 0x0015caec: addiu $t1, $sp, 0x10
    func_0015b860();  // 15b860                                 // 0x0015caf0: jal 0x15b860
    t2 = sp + 0x14;                                             // 0x0015caf4: addiu $t2, $sp, 0x14
    a0 = s0;                                                    // 0x0015caf8: move $a0, $s0
    a2 = *(int32_t*)((s1) + 4);                                 // 0x0015cafc: lw $a2, 4($s1)
    a1 = s2;                                                    // 0x0015cb00: move $a1, $s2
    func_0015c728();  // 15c728                                 // 0x0015cb04: jal 0x15c728
    a3 = *(int32_t*)((s1) + 8);                                 // 0x0015cb08: lw $a3, 8($s1)
    func_0015c918();  // 15c918                                 // 0x0015cb0c: jal 0x15c918
    a0 = s0;                                                    // 0x0015cb10: move $a0, $s0
    if (v0 != 0) goto label_0x15cb28;                           // 0x0015cb14: bnez $v0, 0x15cb28
    *(uint32_t*)((s0) + 0x12c) = v0;                            // 0x0015cb18: sw $v0, 0x12c($s0)
    a0 = 0x22 << 16;                                            // 0x0015cb1c: lui $a0, 0x22
    goto label_0x15cc68;                                        // 0x0015cb20: b 0x15cc68
    a0 = 0x00227298;  // a0 + 0x7298                            // 0x0015cb24: addiu $a0, $a0, 0x7298
label_0x15cb28:
    a0 = 0;                                                     // 0x0015cb28: move $a0, $zero
    func_0013f020();  // 13f020                                 // 0x0015cb2c: jal 0x13f020
    a1 = 0;                                                     // 0x0015cb30: move $a1, $zero
    if (v0 != 0) goto label_0x15cb48;                           // 0x0015cb34: bnez $v0, 0x15cb48
    *(uint32_t*)((s0) + 0x14c) = v0;                            // 0x0015cb38: sw $v0, 0x14c($s0)
    a0 = 0x22 << 16;                                            // 0x0015cb3c: lui $a0, 0x22
    goto label_0x15cc68;                                        // 0x0015cb40: b 0x15cc68
    a0 = 0x002272c0;  // a0 + 0x72c0                            // 0x0015cb44: addiu $a0, $a0, 0x72c0
label_0x15cb48:
    v0 = *(int32_t*)(sp);                                       // 0x0015cb48: lw $v0, 0($sp)
    s4 = 1;                                                     // 0x0015cb4c: addiu $s4, $zero, 1
    *(uint32_t*)((s0) + 0x3c) = s4;                             // 0x0015cb50: sw $s4, 0x3c($s0)
    v1 = 0x21 << 16;                                            // 0x0015cb54: lui $v1, 0x21
    *(uint32_t*)((s0) + 0x58) = v0;                             // 0x0015cb58: sw $v0, 0x58($s0)
    v1 = 0x002142e8;  // v1 + 0x42e8                            // 0x0015cb5c: addiu $v1, $v1, 0x42e8
    *(uint32_t*)((s0) + 0x68) = 0;                              // 0x0015cb60: sw $zero, 0x68($s0)
    s1 = s0 + 0x48;                                             // 0x0015cb64: addiu $s1, $s0, 0x48
    *(uint32_t*)(s0) = v1;                                      // 0x0015cb68: sw $v1, 0($s0)
    a0 = s3;                                                    // 0x0015cb6c: move $a0, $s3
    v0 = *(int32_t*)((s2) + 0x20);                              // 0x0015cb70: lw $v0, 0x20($s2)
    a1 = 3;                                                     // 0x0015cb74: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0015cb78: sw $zero, 8($s0)
    a2 = s1;                                                    // 0x0015cb7c: move $a2, $s1
    func_001755b0();  // 1755b0                                 // 0x0015cb80: jal 0x1755b0
    *(uint32_t*)((s0) + 0x50) = v0;                             // 0x0015cb84: sw $v0, 0x50($s0)
    if (v0 != 0) { *(uint32_t*)(s1) = 0; goto label_0x15cb90; } // 0x0015cb88: bnezl $v0, 0x15cb90
    /* (delay slot executed only when the branch above is taken) */  // 0x0015cb8c: sw $zero, 0($s1)
label_0x15cb90:
    *(uint32_t*)((s0) + 0x6c) = s4;                             // 0x0015cb90: sw $s4, 0x6c($s0)
    a1 = 0;                                                     // 0x0015cb94: move $a1, $zero
    *(uint8_t*)((s0) + 0x70) = 0;                               // 0x0015cb98: sb $zero, 0x70($s0)
    a0 = s0;                                                    // 0x0015cb9c: move $a0, $s0
    *(uint8_t*)((s0) + 0x71) = 0;                               // 0x0015cba0: sb $zero, 0x71($s0)
    *(uint8_t*)((s0) + 0x72) = 0;                               // 0x0015cba4: sb $zero, 0x72($s0)
    *(uint8_t*)((s0) + 0x73) = 0;                               // 0x0015cba8: sb $zero, 0x73($s0)
    func_00163f78();  // 163f78                                 // 0x0015cbac: jal 0x163f78
    *(uint32_t*)((s0) + 0x5c) = 0;                              // 0x0015cbb0: sw $zero, 0x5c($s0)
    a0 = s0;                                                    // 0x0015cbb4: move $a0, $s0
    func_00163f88();  // 163f88                                 // 0x0015cbb8: jal 0x163f88
    a1 = 0;                                                     // 0x0015cbbc: move $a1, $zero
    *(uint32_t*)((s0) + 0x54) = 0;                              // 0x0015cbc0: sw $zero, 0x54($s0)
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x0015cbc4: sw $zero, 0x84($s0)
    func_00164280();  // 164280                                 // 0x0015cbc8: jal 0x164280
    a0 = *(int32_t*)((s0) + 0x12c);                             // 0x0015cbcc: lw $a0, 0x12c($s0)
    if (v0 == 0) goto label_0x15cc70;                           // 0x0015cbd0: beqz $v0, 0x15cc70
    *(uint32_t*)((s0) + 0x44) = v0;                             // 0x0015cbd4: sw $v0, 0x44($s0)
    func_0015f270();  // 15f270                                 // 0x0015cbd8: jal 0x15f270
    a0 = s0;                                                    // 0x0015cbdc: move $a0, $s0
    func_0013c870();  // 13c870                                 // 0x0015cbe0: jal 0x13c870
    a0 = *(int32_t*)((s0) + 0x12c);                             // 0x0015cbe4: lw $a0, 0x12c($s0)
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x0015cbe8: sw $zero, 0x74($s0)
    *(uint32_t*)((s0) + 0x4c) = v0;                             // 0x0015cbec: sw $v0, 0x4c($s0)
    a0 = v0;                                                    // 0x0015cbf0: move $a0, $v0
    func_0013c9c8();  // 13c9c8                                 // 0x0015cbf4: jal 0x13c9c8
    a1 = *(int32_t*)((s0) + 0x44);                              // 0x0015cbf8: lw $a1, 0x44($s0)
    func_0015cdc8();  // 15cdc8                                 // 0x0015cbfc: jal 0x15cdc8
    a0 = s0;                                                    // 0x0015cc00: move $a0, $s0
    if (v0 == s5) goto label_0x15cc70;                          // 0x0015cc04: beq $v0, $s5, 0x15cc70
    /* nop */                                                   // 0x0015cc08: nop 
    a3 = *(int32_t*)((s2) + 0xc);                               // 0x0015cc0c: lw $a3, 0xc($s2)
    a0 = *(int32_t*)((s0) + 0xac);                              // 0x0015cc10: lw $a0, 0xac($s0)
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x0015cc14: lw $a1, 0xb0($s0)
    func_00160820();  // 160820                                 // 0x0015cc18: jal 0x160820
    a2 = *(int32_t*)((s2) + 8);                                 // 0x0015cc1c: lw $a2, 8($s2)
    if (v0 != 0) { *(uint32_t*)((s0) + 0xa8) = v0; goto label_0x15cc38; }  // 0x0015cc20: bnezl $v0, 0x15cc38
    /* (delay slot executed only when the branch above is taken) */  // 0x0015cc24: sw $v0, 0xa8($s0)
    a0 = 0x22 << 16;                                            // 0x0015cc28: lui $a0, 0x22
    goto label_0x15cc68;                                        // 0x0015cc2c: b 0x15cc68
    a0 = 0x002272e8;  // a0 + 0x72e8                            // 0x0015cc30: addiu $a0, $a0, 0x72e8
    /* nop */                                                   // 0x0015cc34: nop 
label_0x15cc38:
    a0 = s0;                                                    // 0x0015cc38: move $a0, $s0
    func_001611a8();  // 1611a8                                 // 0x0015cc3c: jal 0x1611a8
    a1 = *(int32_t*)((s0) + 0x2c);                              // 0x0015cc40: lw $a1, 0x2c($s0)
    func_001615a8();  // 1615a8                                 // 0x0015cc44: jal 0x1615a8
    a0 = s0;                                                    // 0x0015cc48: move $a0, $s0
    a0 = s0;                                                    // 0x0015cc4c: move $a0, $s0
    func_00161638();  // 161638                                 // 0x0015cc50: jal 0x161638
    *(uint32_t*)((s0) + 0xe8) = v0;                             // 0x0015cc54: sw $v0, 0xe8($s0)
    if (v0 == 0) goto label_0x15cc80;                           // 0x0015cc58: beqz $v0, 0x15cc80
    /* nop */                                                   // 0x0015cc5c: nop 
    a0 = 0x22 << 16;                                            // 0x0015cc60: lui $a0, 0x22
    a0 = 0x00227308;  // a0 + 0x7308                            // 0x0015cc64: addiu $a0, $a0, 0x7308
label_0x15cc68:
    func_00163410();  // 163410                                 // 0x0015cc68: jal 0x163410
    /* nop */                                                   // 0x0015cc6c: nop 
label_0x15cc70:
    func_0015ce90();  // 15ce90                                 // 0x0015cc70: jal 0x15ce90
    a0 = s0;                                                    // 0x0015cc74: move $a0, $s0
    goto label_0x15cc90;                                        // 0x0015cc78: b 0x15cc90
    v0 = 0;                                                     // 0x0015cc7c: move $v0, $zero
label_0x15cc80:
    func_00161698();  // 161698                                 // 0x0015cc80: jal 0x161698
    a0 = s0;                                                    // 0x0015cc84: move $a0, $s0
    *(uint32_t*)((s0) + 4) = s4;                                // 0x0015cc88: sw $s4, 4($s0)
    v0 = s0;                                                    // 0x0015cc8c: move $v0, $s0
label_0x15cc90:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0015cc90: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0015cc94: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0015cc98: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0015cc9c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0015cca0: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0015cca4: ld $s5, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0015cca8: ld $ra, 0x50($sp)
    return;                                                     // 0x0015ccac: jr $ra
    sp = sp + 0x60;                                             // 0x0015ccb0: addiu $sp, $sp, 0x60
}