void func_006b0838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b0838: addiu $sp, $sp, -0x70
    v0 = -9;                                                    // 0x006b083c: addiu $v0, $zero, -9
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006b0840: sd $s5, 0x48($sp)
    s5 = a3;                                                    // 0x006b0844: move $s5, $a3
    v1 = s5 + 0x41f;                                            // 0x006b0848: addiu $v1, $s5, 0x41f
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b084c: sd $s0, 0x20($sp)
    v1 = ((unsigned)v1 < (unsigned)0x420) ? 1 : 0;              // 0x006b0850: sltiu $v1, $v1, 0x420
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b0854: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b0858: sd $s4, 0x40($sp)
    s4 = t2;                                                    // 0x006b085c: move $s4, $t2
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006b0860: sd $s6, 0x50($sp)
    s6 = a2;                                                    // 0x006b0864: move $s6, $a2
    *(uint64_t*)((sp) + 0x60) = fp;                             // 0x006b0868: sd $fp, 0x60($sp)
    fp = a1;                                                    // 0x006b086c: move $fp, $a1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b0870: sd $s1, 0x28($sp)
    s0 = a0;                                                    // 0x006b0874: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b0878: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x006b087c: move $s3, $t0
    *(uint64_t*)((sp) + 0x58) = s7;                             // 0x006b0880: sd $s7, 0x58($sp)
    if (v1 == 0) goto label_0x6b1014;                           // 0x006b0884: beqz $v1, 0x6b1014
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006b0888: sd $ra, 0x68($sp)
    a0 = 0x73 << 16;                                            // 0x006b088c: lui $a0, 0x73
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b0890: lw $v1, -0xd4($a0)
    if (v1 > 0) goto label_0x6b1014;                            // 0x006b0894: bgtz $v1, 0x6b1014
    v0 = -7;                                                    // 0x006b0898: addiu $v0, $zero, -7
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006b089c: lw $a0, 0x10($s0)
    v1 = 1 << 16;                                               // 0x006b08a0: lui $v1, 1
    if (a0 != v1) goto label_0x6b1014;                          // 0x006b08a4: bne $a0, $v1, 0x6b1014
    v0 = -5;                                                    // 0x006b08a8: addiu $v0, $zero, -5
    func_006b8d60();  // 6b8d60                                 // 0x006b08ac: jal 0x6b8d60
    /* nop */                                                   // 0x006b08b0: nop 
    if (v0 >= 0) goto label_0x6b08c8;                           // 0x006b08b4: bgez $v0, 0x6b08c8
    s7 = 0x73 << 16;                                            // 0x006b08b8: lui $s7, 0x73
    goto label_0x6b0ed0;                                        // 0x006b08bc: b 0x6b0ed0
    s1 = -1;                                                    // 0x006b08c0: addiu $s1, $zero, -1
    /* nop */                                                   // 0x006b08c4: nop 
label_0x6b08c8:
    a1 = 1 << 16;                                               // 0x006b08c8: lui $a1, 1
    s2 = s7;                                                    // 0x006b08cc: move $s2, $s7
    a2 = 0x0072ff30;  // s7 + -0xd0                             // 0x006b08d0: addiu $a2, $s7, -0xd0
    a0 = 0;                                                     // 0x006b08d4: move $a0, $zero
    a1 = 0x0001073f;  // a1 | 0x73f                             // 0x006b08d8: ori $a1, $a1, 0x73f
    /* nop */                                                   // 0x006b08dc: nop 
label_0x6b08e0:
    v1 = a2 + a0;                                               // 0x006b08e0: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x006b08e4: addiu $a0, $a0, 1
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x006b08e8: sltu $v0, $a1, $a0
    /* nop */                                                   // 0x006b08ec: nop 
    /* nop */                                                   // 0x006b08f0: nop 
    if (v0 == 0) goto label_0x6b08e0;                           // 0x006b08f4: beqz $v0, 0x6b08e0
    *(uint8_t*)(v1) = 0;                                        // 0x006b08f8: sb $zero, 0($v1)
    func_006b2340();  // 6b2340                                 // 0x006b08fc: jal 0x6b2340
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b0900: lw $a0, 4($s0)
    func_006b2448();  // 6b2448                                 // 0x006b0904: jal 0x6b2448
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b0908: lw $a0, 0xc($s0)
    if (s4 == 0) goto label_0x6b0938;                           // 0x006b090c: beqz $s4, 0x6b0938
    a0 = s2 + -0xd0;                                            // 0x006b0910: addiu $a0, $s2, -0xd0
    a0 = *(int32_t*)(s4);                                       // 0x006b0914: lw $a0, 0($s4)
    v0 = ((unsigned)a0 < (unsigned)0xe11) ? 1 : 0;              // 0x006b0918: sltiu $v0, $a0, 0xe11
    if (v0 == 0) goto label_0x6b0ed0;                           // 0x006b091c: beqz $v0, 0x6b0ed0
    s1 = -0xa;                                                  // 0x006b0920: addiu $s1, $zero, -0xa
    func_0011ede8();  // 11ede8                                 // 0x006b0924: jal 0x11ede8
    a1 = 0;                                                     // 0x006b0928: move $a1, $zero
    v1 = s2 + -0xd0;                                            // 0x006b092c: addiu $v1, $s2, -0xd0
    *(uint64_t*)((v1) + 0x410) = v0;                            // 0x006b0930: sd $v0, 0x410($v1)
    a0 = s2 + -0xd0;                                            // 0x006b0934: addiu $a0, $s2, -0xd0
label_0x6b0938:
    if (s3 <= 0) goto label_0x6b0960;                           // 0x006b0938: blez $s3, 0x6b0960
    *(uint32_t*)((a0) + 0x428) = s3;                            // 0x006b093c: sw $s3, 0x428($a0)
    func_00716120();  // 716120                                 // 0x006b0940: jal 0x716120
    a0 = a0 + 0x434;                                            // 0x006b0944: addiu $a0, $a0, 0x434
    s1 = v0;                                                    // 0x006b0948: move $s1, $v0
    if (s1 >= 0) goto label_0x6b0974;                           // 0x006b094c: bgez $s1, 0x6b0974
    a1 = s2 + -0xd0;                                            // 0x006b0950: addiu $a1, $s2, -0xd0
    goto label_0x6b0ed4;                                        // 0x006b0954: b 0x6b0ed4
    s0 = s7 + -0xd0;                                            // 0x006b0958: addiu $s0, $s7, -0xd0
    /* nop */                                                   // 0x006b095c: nop 
label_0x6b0960:
    func_00715fe0();  // 715fe0                                 // 0x006b0960: jal 0x715fe0
    a0 = a0 + 0x434;                                            // 0x006b0964: addiu $a0, $a0, 0x434
    s1 = v0;                                                    // 0x006b0968: move $s1, $v0
    if (s1 < 0) goto label_0x6b0ed0;                            // 0x006b096c: bltz $s1, 0x6b0ed0
    a1 = s2 + -0xd0;                                            // 0x006b0970: addiu $a1, $s2, -0xd0
label_0x6b0974:
    v1 = *(uint16_t*)(s0);                                      // 0x006b0974: lhu $v1, 0($s0)
    v0 = 1 << 16;                                               // 0x006b0978: lui $v0, 1
    v0 = v0 + a1;                                               // 0x006b097c: addu $v0, $v0, $a1
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b0980: ld $v0, 0x688($v0)
    a2 = -2;                                                    // 0x006b0984: addiu $a2, $zero, -2
    v1 = v1 & 1;                                                // 0x006b0988: andi $v1, $v1, 1
    a0 = 1 << 16;                                               // 0x006b098c: lui $a0, 1
    a0 = 0x00010710;  // a0 | 0x710                             // 0x006b0990: ori $a0, $a0, 0x710
    a0 = a0 + a1;                                               // 0x006b0994: addu $a0, $a0, $a1
    v0 = v0 & a2;                                               // 0x006b0998: and $v0, $v0, $a2
    v0 = v0 | v1;                                               // 0x006b099c: or $v0, $v0, $v1
    at = 1 << 16;                                               // 0x006b09a0: lui $at, 1
    at = at + a1;                                               // 0x006b09a4: addu $at, $at, $a1
    func_006b9b80();  // 6b9b80                                 // 0x006b09a8: jal 0x6b9b80
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b09ac: sd $v0, 0x688($at)
    a0 = 0;                                                     // 0x006b09b0: move $a0, $zero
    a1 = sp;                                                    // 0x006b09b4: move $a1, $sp
label_0x6b09b8:
    v1 = a1 + a0;                                               // 0x006b09b8: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b09bc: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b09c0: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b09c4: nop 
    /* nop */                                                   // 0x006b09c8: nop 
    if (v0 != 0) goto label_0x6b09b8;                           // 0x006b09cc: bnez $v0, 0x6b09b8
    *(uint8_t*)(v1) = 0;                                        // 0x006b09d0: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b09d4: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b09d8: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b09dc: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b09e0: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b09e4: sw $zero, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b09e8: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b09ec: lui $at, 1
    at = at + v1;                                               // 0x006b09f0: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6bc) = v0;                            // 0x006b09f4: sw $v0, 0x6bc($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b09f8: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b09fc: move $s1, $v0
    a1 = sp;                                                    // 0x006b0a00: move $a1, $sp
    a0 = 0;                                                     // 0x006b0a04: move $a0, $zero
label_0x6b0a08:
    v1 = a1 + a0;                                               // 0x006b0a08: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b0a0c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b0a10: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b0a14: nop 
    /* nop */                                                   // 0x006b0a18: nop 
    if (v0 != 0) goto label_0x6b0a08;                           // 0x006b0a1c: bnez $v0, 0x6b0a08
    *(uint8_t*)(v1) = 0;                                        // 0x006b0a20: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b0a24: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b0a28: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b0a2c: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b0a30: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b0a34: sw $zero, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b0a38: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0a3c: lui $at, 1
    at = at + v1;                                               // 0x006b0a40: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6c0) = v0;                            // 0x006b0a44: sw $v0, 0x6c0($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0a48: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0a4c: move $s1, $v0
    a1 = sp;                                                    // 0x006b0a50: move $a1, $sp
    a0 = 0;                                                     // 0x006b0a54: move $a0, $zero
label_0x6b0a58:
    v1 = a1 + a0;                                               // 0x006b0a58: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b0a5c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b0a60: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b0a64: nop 
    /* nop */                                                   // 0x006b0a68: nop 
    if (v0 != 0) goto label_0x6b0a58;                           // 0x006b0a6c: bnez $v0, 0x6b0a58
    *(uint8_t*)(v1) = 0;                                        // 0x006b0a70: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b0a74: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b0a78: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b0a7c: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b0a80: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b0a84: sw $zero, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b0a88: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0a8c: lui $at, 1
    at = at + v1;                                               // 0x006b0a90: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6c4) = v0;                            // 0x006b0a94: sw $v0, 0x6c4($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0a98: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0a9c: move $s1, $v0
    a1 = sp;                                                    // 0x006b0aa0: move $a1, $sp
    a0 = 0;                                                     // 0x006b0aa4: move $a0, $zero
label_0x6b0aa8:
    v1 = a1 + a0;                                               // 0x006b0aa8: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b0aac: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b0ab0: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b0ab4: nop 
    /* nop */                                                   // 0x006b0ab8: nop 
    if (v0 != 0) goto label_0x6b0aa8;                           // 0x006b0abc: bnez $v0, 0x6b0aa8
    *(uint8_t*)(v1) = 0;                                        // 0x006b0ac0: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b0ac4: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b0ac8: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b0acc: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b0ad0: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006b0ad4: sw $v0, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b0ad8: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0adc: lui $at, 1
    at = at + v1;                                               // 0x006b0ae0: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6c8) = v0;                            // 0x006b0ae4: sw $v0, 0x6c8($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0ae8: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0aec: move $s1, $v0
    a1 = sp;                                                    // 0x006b0af0: move $a1, $sp
    a0 = 0;                                                     // 0x006b0af4: move $a0, $zero
label_0x6b0af8:
    v1 = a1 + a0;                                               // 0x006b0af8: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b0afc: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b0b00: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b0b04: nop 
    /* nop */                                                   // 0x006b0b08: nop 
    if (v0 != 0) goto label_0x6b0af8;                           // 0x006b0b0c: bnez $v0, 0x6b0af8
    *(uint8_t*)(v1) = 0;                                        // 0x006b0b10: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b0b14: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b0b18: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b0b1c: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b0b20: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b0b24: sw $zero, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b0b28: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0b2c: lui $at, 1
    at = at + v1;                                               // 0x006b0b30: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6cc) = v0;                            // 0x006b0b34: sw $v0, 0x6cc($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0b38: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0b3c: move $s1, $v0
    a1 = sp;                                                    // 0x006b0b40: move $a1, $sp
    a0 = 0;                                                     // 0x006b0b44: move $a0, $zero
label_0x6b0b48:
    v1 = a1 + a0;                                               // 0x006b0b48: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b0b4c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b0b50: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b0b54: nop 
    /* nop */                                                   // 0x006b0b58: nop 
    if (v0 != 0) goto label_0x6b0b48;                           // 0x006b0b5c: bnez $v0, 0x6b0b48
    *(uint8_t*)(v1) = 0;                                        // 0x006b0b60: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b0b64: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b0b68: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b0b6c: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b0b70: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b0b74: sw $zero, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b0b78: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0b7c: lui $at, 1
    at = at + v1;                                               // 0x006b0b80: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6d0) = v0;                            // 0x006b0b84: sw $v0, 0x6d0($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0b88: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0b8c: move $s1, $v0
    a1 = sp;                                                    // 0x006b0b90: move $a1, $sp
    a0 = 0;                                                     // 0x006b0b94: move $a0, $zero
label_0x6b0b98:
    v1 = a1 + a0;                                               // 0x006b0b98: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b0b9c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b0ba0: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b0ba4: nop 
    /* nop */                                                   // 0x006b0ba8: nop 
    if (v0 != 0) goto label_0x6b0b98;                           // 0x006b0bac: bnez $v0, 0x6b0b98
    *(uint8_t*)(v1) = 0;                                        // 0x006b0bb0: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b0bb4: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b0bb8: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b0bbc: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b0bc0: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b0bc4: sw $zero, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b0bc8: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0bcc: lui $at, 1
    at = at + v1;                                               // 0x006b0bd0: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6d4) = v0;                            // 0x006b0bd4: sw $v0, 0x6d4($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0bd8: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0bdc: move $s1, $v0
    if (s4 == 0) goto label_0x6b0c38;                           // 0x006b0be0: beqz $s4, 0x6b0c38
    a1 = sp;                                                    // 0x006b0be4: move $a1, $sp
    a0 = 0;                                                     // 0x006b0be8: move $a0, $zero
    /* nop */                                                   // 0x006b0bec: nop 
label_0x6b0bf0:
    v1 = a1 + a0;                                               // 0x006b0bf0: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006b0bf4: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b0bf8: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b0bfc: nop 
    /* nop */                                                   // 0x006b0c00: nop 
    if (v0 != 0) goto label_0x6b0bf0;                           // 0x006b0c04: bnez $v0, 0x6b0bf0
    *(uint8_t*)(v1) = 0;                                        // 0x006b0c08: sb $zero, 0($v1)
    v0 = 1;                                                     // 0x006b0c0c: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x006b0c10: move $a0, $sp
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006b0c14: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x006b0c18: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b0c1c: sw $zero, 8($sp)
    v1 = s2 + -0xd0;                                            // 0x006b0c20: addiu $v1, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0c24: lui $at, 1
    at = at + v1;                                               // 0x006b0c28: addu $at, $at, $v1
    *(uint32_t*)((at) + 0x6d8) = v0;                            // 0x006b0c2c: sw $v0, 0x6d8($at)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0c30: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0c34: move $s1, $v0
label_0x6b0c38:
    if (s6 <= 0) goto label_0x6b0c4c;                           // 0x006b0c38: blez $s6, 0x6b0c4c
    v0 = s2 + -0xd0;                                            // 0x006b0c3c: addiu $v0, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0c40: lui $at, 1
    at = at + v0;                                               // 0x006b0c44: addu $at, $at, $v0
    *(uint32_t*)((at) + 0x734) = s6;                            // 0x006b0c48: sw $s6, 0x734($at)
label_0x6b0c4c:
    if (s5 == 0) goto label_0x6b0c60;                           // 0x006b0c4c: beqz $s5, 0x6b0c60
    v0 = s2 + -0xd0;                                            // 0x006b0c50: addiu $v0, $s2, -0xd0
    at = 1 << 16;                                               // 0x006b0c54: lui $at, 1
    at = at + v0;                                               // 0x006b0c58: addu $at, $at, $v0
    *(uint32_t*)((at) + 0x738) = s5;                            // 0x006b0c5c: sw $s5, 0x738($at)
label_0x6b0c60:
    s0 = s2 + -0xd0;                                            // 0x006b0c60: addiu $s0, $s2, -0xd0
    *(uint32_t*)((s0) + 0x404) = 0;                             // 0x006b0c64: sw $zero, 0x404($s0)
    v1 = 0x6b << 16;                                            // 0x006b0c68: lui $v1, 0x6b
    v1 = 0x006b0cb4;  // v1 + 0xcb4                             // 0x006b0c6c: addiu $v1, $v1, 0xcb4
    v0 = g_006b0cb4;  // Global at 0x006b0cb4                   // 0x006b0c70: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b0c94;                           // 0x006b0c74: bnez $v0, 0x6b0c94
    /* nop */                                                   // 0x006b0c78: nop 
    a0 = 0x6b << 16;                                            // 0x006b0c7c: lui $a0, 0x6b
    a0 = 0x006b0cc8;  // a0 + 0xcc8                             // 0x006b0c80: addiu $a0, $a0, 0xcc8
    a3 = g_006b0cbc;  // Global at 0x006b0cbc                   // 0x006b0c84: lw $a3, 8($v1)
    a1 = g_006b0cc0;  // Global at 0x006b0cc0                   // 0x006b0c88: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b0c8c: jal 0x6db1a0
    a2 = g_006b0cb8;  // Global at 0x006b0cb8                   // 0x006b0c90: lw $a2, 4($v1)
label_0x6b0c94:
    goto label_0x6b0cc8;                                        // 0x006b0c94: b 0x6b0cc8
    /* nop */                                                   // 0x006b0c98: nop 
    s0 = t8 + v1;                                               // 0x006b0c9c: add $s0, $t8, $v1
    t0 = *(int32_t*)((fp) + 0x6c25);                            // 0x006b0ca0: lw $t0, 0x6c25($fp)
    t2 = *(int32_t*)((t5) + -0x601b);                           // 0x006b0ca4: lw $t2, -0x601b($t5)
    t8 = s2 + t3;                                               // 0x006b0ca8: add $t8, $s2, $t3
    t8 = *(int64_t*)((t3) + -0x20a9);                           // 0x006b0cac: ld $t8, -0x20a9($t3)
    t1 = *(int32_t*)((s7) + -0x16fb);                           // 0x006b0cb0: lw $t1, -0x16fb($s7)
    /* nop */                                                   // 0x006b0cb4: nop 
    func_077e81f4();  // 77e81f4                                // 0x006b0cb8: jal 0x77e81f4
    k1 = *(int8_t*)((t8) + 0x218);                              // 0x006b0cbc: lb $k1, 0x218($t8)
    func_077e8344();  // 77e8344                                // 0x006b0cc0: jal 0x77e8344
    /* nop */                                                   // 0x006b0cc4: nop 
label_0x6b0cc8:
    /* pref 0x1a, 0x5d19($a3) */                                // 0x006b0cc8: pref 0x1a, 0x5d19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0ccc: sq $k0, 0x5c19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0cd0: sq $k0, 0x5c19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0cd4: sq $k0, 0x5c19($a3)
    return func_0bb4693c();  // Tail call                       // 0x006b0cd8: j 0xbb4693c
    /* ldl $gp, -0xe6($s0) */                                   // 0x006b0cdc: ldl $gp, -0xe6($s0)
    /* lwr $gp, -0x41f1($s5) */                                 // 0x006b0ce0: lwr $gp, -0x41f1($s5)
    /* VU0: vmulz. $vf11, $vf11, $vf29z */                      // 0x006b0ce4: vmulz. $vf11, $vf11, $vf29z
    /* ldl $t5, 0x6b5f($k1) */                                  // 0x006b0ce8: ldl $t5, 0x6b5f($k1)
    /* ldl $gp, -0x3511($sp) */                                 // 0x006b0cec: ldl $gp, -0x3511($sp)
    /* lwr $gp, -0x54c5($s0) */                                 // 0x006b0cf0: lwr $gp, -0x54c5($s0)
    func_03e9606c();  // 3e9606c                                // 0x006b0cf4: jal 0x3e9606c
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0cf8: sq $k0, 0x5c19($a3)
    v1 = 0x6b << 16;                                            // 0x006b0cfc: lui $v1, 0x6b
    v1 = 0x006b0cd8;  // v1 + 0xcd8                             // 0x006b0d00: addiu $v1, $v1, 0xcd8
    /* cache 0x1a, 0x5d19($a3) */                               // 0x006b0d04: cache 0x1a, 0x5d19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0d08: sq $k0, 0x5c19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0d0c: sq $k0, 0x5c19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0d10: sq $k0, 0x5c19($a3)
    t1 = 0x5b0e << 16;                                          // 0x006b0d14: lui $t1, 0x5b0e
    sp = *(uint32_t*)((s2) + 0x5eff);                           // 0x006b0d18: lwu $sp, 0x5eff($s2)
    gp = s0 ^ 0x4b2f;                                           // 0x006b0d1c: xori $gp, $s0, 0x4b2f
    /* lwr $gp, -0x61f1($ra) */                                 // 0x006b0d20: lwr $gp, -0x61f1($ra)
    /* .word 0xebcd1a0e (not an instruction) */                 // 0x006b0d24: .word 0xebcd1a0e
    t4 = s3 ^ 0xaafe;                                           // 0x006b0d28: xori $t4, $s3, 0xaafe
    /* lwr $t5, 0x7e6f($s0) */                                  // 0x006b0d2c: lwr $t5, 0x7e6f($s0)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0d30: sq $k0, 0x5c19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0d34: sq $k0, 0x5c19($a3)
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0d38: sq $k0, 0x5c19($a3)
    a1 = 0x6b << 16;                                            // 0x006b0d3c: lui $a1, 0x6b
    a1 = 0x006b0d14;  // a1 + 0xd14                             // 0x006b0d40: addiu $a1, $a1, 0xd14
    /* ldr $k0, 0x7fd9($a3) */                                  // 0x006b0d44: ldr $k0, 0x7fd9($a3)
    /* ldr $ra, 0x5c1b($t7) */                                  // 0x006b0d48: ldr $ra, 0x5c1b($t7)
    t6 = a0 | 0x7cda;                                           // 0x006b0d4c: ori $t6, $a0, 0x7cda
    fp = ((unsigned)a3 < (unsigned)0x5d99) ? 1 : 0;             // 0x006b0d50: sltiu $fp, $a3, 0x5d99
    *(uint32_t*)((s7) + 0x5c3b) = k0;                           // 0x006b0d54: sw $k0, 0x5c3b($s7)
    func_0010b2a0();  // 10b2a0                                 // 0x006b0d58: jal 0x10b2a0
    *(vec128_t*)((a2) + 0x3e59) = k0;                           // 0x006b0d5c: sq $k0, 0x3e59($a2)
    k0 = 0x5d19 << 16;                                          // 0x006b0d60: lui $k0, 0x5d19
    *(vec128_t*)((a3) + 0x5c19) = k0;                           // 0x006b0d64: sq $k0, 0x5c19($a3)
    *(uint32_t*)((s3) + 0x5c1b) = gp;                           // 0x006b0d68: sw $gp, 0x5c1b($s3)
    func_0010b2a0();  // 10b2a0                                 // 0x006b0d6c: jal 0x10b2a0
    *(vec128_t*)((a2) + 0x3e59) = k0;                           // 0x006b0d70: sq $k0, 0x3e59($a2)
    goto label_0x6b0da4;                                        // 0x006b0d74: b 0x6b0da4
    /* nop */                                                   // 0x006b0d78: nop 
    s4 = t8 + 0x14d8;                                           // 0x006b0d7c: addiu $s4, $t8, 0x14d8
    *(uint64_t*)((v1) + 0x3b4a) = t1;                           // 0x006b0d80: sd $t1, 0x3b4a($v1)
    func_00215a18();  // 215a18                                 // 0x006b0d84: jal 0x215a18
    *(uint8_t*)((fp) + -0x5db7) = t5;                           // 0x006b0d88: sb $t5, -0x5db7($fp)
    at = t7 + s5;                                               // 0x006b0d8c: add $at, $t7, $s5
    t2 = t0 + s2;                                               // 0x006b0d90: add $t2, $t0, $s2
    func_0775c2bc();  // 775c2bc                                // 0x006b0d94: jal 0x775c2bc
    k1 = *(int8_t*)((t8) + 0x219);                              // 0x006b0d98: lb $k1, 0x219($t8)
    func_0775c00c();  // 775c00c                                // 0x006b0d9c: jal 0x775c00c
    /* nop */                                                   // 0x006b0da0: nop 
label_0x6b0da4:
    v0 = 0x6b << 16;                                            // 0x006b0da4: lui $v0, 0x6b
    v0 = 0x006b0d94;  // v0 + 0xd94                             // 0x006b0da8: addiu $v0, $v0, 0xd94
    a0 = 0x6b << 16;                                            // 0x006b0dac: lui $a0, 0x6b
    a0 = 0x006b0d74;  // a0 + 0xd74                             // 0x006b0db0: addiu $a0, $a0, 0xd74
    s1 = -0x6b;                                                 // 0x006b0db4: addiu $s1, $zero, -0x6b
    a3 = g_006b0d98;  // Global at 0x006b0d98                   // 0x006b0db8: lw $a3, 4($v0)
    s0 = s2 + -0xd0;                                            // 0x006b0dbc: addiu $s0, $s2, -0xd0
    a1 = g_006b0d9c;  // Global at 0x006b0d9c                   // 0x006b0dc0: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b0dc4: jal 0x6db1a0
    a2 = g_006b0d94;  // Global at 0x006b0d94                   // 0x006b0dc8: lw $a2, 0($v0)
    v0 = 0x75 << 16;                                            // 0x006b0dcc: lui $v0, 0x75
    v1 = 0x75 << 16;                                            // 0x006b0dd0: lui $v1, 0x75
    a3 = 0x76 << 16;                                            // 0x006b0dd4: lui $a3, 0x76
    v0 = 0x00750090;  // v0 + 0x90                              // 0x006b0dd8: addiu $v0, $v0, 0x90
    v1 = 0x00750490;  // v1 + 0x490                             // 0x006b0ddc: addiu $v1, $v1, 0x490
    a3 = 0x007584c8;  // a3 + -0x7b38                           // 0x006b0de0: addiu $a3, $a3, -0x7b38
    at = 1 << 16;                                               // 0x006b0de4: lui $at, 1
    at = at + s0;                                               // 0x006b0de8: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x69c) = v0;                            // 0x006b0dec: sw $v0, 0x69c($at)
    at = 1 << 16;                                               // 0x006b0df0: lui $at, 1
    at = at + s0;                                               // 0x006b0df4: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6a4) = v1;                            // 0x006b0df8: sw $v1, 0x6a4($at)
    a0 = 0;                                                     // 0x006b0dfc: move $a0, $zero
    at = 1 << 16;                                               // 0x006b0e00: lui $at, 1
    at = at + s0;                                               // 0x006b0e04: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6ac) = a3;                            // 0x006b0e08: sw $a3, 0x6ac($at)
    a1 = -1;                                                    // 0x006b0e0c: addiu $a1, $zero, -1
    func_006af8d0();  // 6af8d0                                 // 0x006b0e10: jal 0x6af8d0
    a2 = 0;                                                     // 0x006b0e14: move $a2, $zero
    if (v0 < 0) { s0 = s7 + -0xd0; goto label_0x6b0ed4; }       // 0x006b0e18: bltzl $v0, 0x6b0ed4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0e1c: addiu $s0, $s7, -0xd0
    if (s4 == 0) goto label_0x6b0e54;                           // 0x006b0e20: beqz $s4, 0x6b0e54
    a0 = 0x6b << 16;                                            // 0x006b0e24: lui $a0, 0x6b
    a1 = 0x76 << 16;                                            // 0x006b0e28: lui $a1, 0x76
    a1 = 0x00760900;  // a1 + 0x900                             // 0x006b0e2c: addiu $a1, $a1, 0x900
    a0 = 0x006afee0;  // a0 + -0x120                            // 0x006b0e30: addiu $a0, $a0, -0x120
    *(uint32_t*)((s0) + 0x424) = a1;                            // 0x006b0e34: sw $a1, 0x424($s0)
    a2 = 0x1000;                                                // 0x006b0e38: addiu $a2, $zero, 0x1000
    t0 = 0;                                                     // 0x006b0e3c: move $t0, $zero
    func_006b0798();  // 6b0798                                 // 0x006b0e40: jal 0x6b0798
    a3 = *(int32_t*)((s4) + 4);                                 // 0x006b0e44: lw $a3, 4($s4)
    *(uint32_t*)((s0) + 0x41c) = v0;                            // 0x006b0e48: sw $v0, 0x41c($s0)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0e4c: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0e50: move $s1, $v0
label_0x6b0e54:
    a0 = 0x10;                                                  // 0x006b0e54: addiu $a0, $zero, 0x10
    func_006b9990();  // 6b9990                                 // 0x006b0e58: jal 0x6b9990
    a1 = 1 << 16;                                               // 0x006b0e5c: lui $a1, 1
    s0 = s2 + -0xd0;                                            // 0x006b0e60: addiu $s0, $s2, -0xd0
    *(uint32_t*)((s0) + 0x420) = v0;                            // 0x006b0e64: sw $v0, 0x420($s0)
    if (v0 == 0) goto label_0x6b0ed0;                           // 0x006b0e68: beqz $v0, 0x6b0ed0
    s1 = -2;                                                    // 0x006b0e6c: addiu $s1, $zero, -2
    a0 = 0x6b << 16;                                            // 0x006b0e70: lui $a0, 0x6b
    a1 = v0;                                                    // 0x006b0e74: move $a1, $v0
    a0 = 0x006aff78;  // a0 + -0x88                             // 0x006b0e78: addiu $a0, $a0, -0x88
    a3 = fp;                                                    // 0x006b0e7c: move $a3, $fp
    a2 = 1 << 16;                                               // 0x006b0e80: lui $a2, 1
    func_006b0798();  // 6b0798                                 // 0x006b0e84: jal 0x6b0798
    t0 = 0;                                                     // 0x006b0e88: move $t0, $zero
    *(uint32_t*)((s0) + 0x418) = v0;                            // 0x006b0e8c: sw $v0, 0x418($s0)
    if (v0 < 0) goto label_0x6b0ed0;                            // 0x006b0e90: bltz $v0, 0x6b0ed0
    s1 = v0;                                                    // 0x006b0e94: move $s1, $v0
    a0 = 1 << 16;                                               // 0x006b0e98: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0e9c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b0ea0: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6bc);                             // 0x006b0ea4: lw $a0, 0x6bc($a0)
    v1 = 1 << 16;                                               // 0x006b0ea8: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b0eac: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6dc);                             // 0x006b0eb0: lw $v1, 0x6dc($v1)
    if (v1 < 0) goto label_0x6b0ed0;                            // 0x006b0eb4: bltz $v1, 0x6b0ed0
    s1 = v1;                                                    // 0x006b0eb8: move $s1, $v1
    v1 = 1;                                                     // 0x006b0ebc: addiu $v1, $zero, 1
    a0 = 0x73 << 16;                                            // 0x006b0ec0: lui $a0, 0x73
    v0 = 0;                                                     // 0x006b0ec4: move $v0, $zero
    goto label_0x6b1014;                                        // 0x006b0ec8: b 0x6b1014
    g_0072ff2c = v1;  // Global at 0x0072ff2c                   // 0x006b0ecc: sw $v1, -0xd4($a0)
label_0x6b0ed0:
    s0 = s7 + -0xd0;                                            // 0x006b0ed0: addiu $s0, $s7, -0xd0
label_0x6b0ed4:
    a0 = *(int32_t*)((s0) + 0x418);                             // 0x006b0ed4: lw $a0, 0x418($s0)
    if (a0 <= 0) { a0 = *(int32_t*)((s0) + 0x420); goto label_0x6b0ef4; }  // 0x006b0ed8: blezl $a0, 0x6b0ef4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0edc: lw $a0, 0x420($s0)
    func_00114130();  // 114130                                 // 0x006b0ee0: jal 0x114130
    /* nop */                                                   // 0x006b0ee4: nop 
    func_001140f0();  // 1140f0                                 // 0x006b0ee8: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x418);                             // 0x006b0eec: lw $a0, 0x418($s0)
    a0 = *(int32_t*)((s0) + 0x420);                             // 0x006b0ef0: lw $a0, 0x420($s0)
label_0x6b0ef4:
    if (a0 == 0) goto label_0x6b0f04;                           // 0x006b0ef4: beqz $a0, 0x6b0f04
    /* nop */                                                   // 0x006b0ef8: nop 
    func_006b9420();  // 6b9420                                 // 0x006b0efc: jal 0x6b9420
    /* nop */                                                   // 0x006b0f00: nop 
label_0x6b0f04:
    a0 = 1 << 16;                                               // 0x006b0f04: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0f08: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6bc);                             // 0x006b0f0c: lw $a0, 0x6bc($a0)
    if (a0 <= 0) goto label_0x6b0f20;                           // 0x006b0f10: blez $a0, 0x6b0f20
    /* nop */                                                   // 0x006b0f14: nop 
    func_001142f0();  // 1142f0                                 // 0x006b0f18: jal 0x1142f0
    /* nop */                                                   // 0x006b0f1c: nop 
label_0x6b0f20:
    a0 = 1 << 16;                                               // 0x006b0f20: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0f24: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c0);                             // 0x006b0f28: lw $a0, 0x6c0($a0)
    if (a0 <= 0) goto label_0x6b0f3c;                           // 0x006b0f2c: blez $a0, 0x6b0f3c
    /* nop */                                                   // 0x006b0f30: nop 
    func_001142f0();  // 1142f0                                 // 0x006b0f34: jal 0x1142f0
    /* nop */                                                   // 0x006b0f38: nop 
label_0x6b0f3c:
    a0 = 1 << 16;                                               // 0x006b0f3c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0f40: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c4);                             // 0x006b0f44: lw $a0, 0x6c4($a0)
    if (a0 <= 0) goto label_0x6b0f58;                           // 0x006b0f48: blez $a0, 0x6b0f58
    /* nop */                                                   // 0x006b0f4c: nop 
    func_001142f0();  // 1142f0                                 // 0x006b0f50: jal 0x1142f0
    /* nop */                                                   // 0x006b0f54: nop 
label_0x6b0f58:
    a0 = 1 << 16;                                               // 0x006b0f58: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0f5c: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b0f60: lw $a0, 0x6c8($a0)
    if (a0 <= 0) goto label_0x6b0f74;                           // 0x006b0f64: blez $a0, 0x6b0f74
    /* nop */                                                   // 0x006b0f68: nop 
    func_001142f0();  // 1142f0                                 // 0x006b0f6c: jal 0x1142f0
    /* nop */                                                   // 0x006b0f70: nop 
label_0x6b0f74:
    a0 = 1 << 16;                                               // 0x006b0f74: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0f78: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6cc);                             // 0x006b0f7c: lw $a0, 0x6cc($a0)
    if (a0 <= 0) goto label_0x6b0f90;                           // 0x006b0f80: blez $a0, 0x6b0f90
    /* nop */                                                   // 0x006b0f84: nop 
    func_001142f0();  // 1142f0                                 // 0x006b0f88: jal 0x1142f0
    /* nop */                                                   // 0x006b0f8c: nop 
label_0x6b0f90:
    a0 = 1 << 16;                                               // 0x006b0f90: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0f94: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b0f98: lw $a0, 0x6d0($a0)
    if (a0 <= 0) goto label_0x6b0fac;                           // 0x006b0f9c: blez $a0, 0x6b0fac
    /* nop */                                                   // 0x006b0fa0: nop 
    func_001142f0();  // 1142f0                                 // 0x006b0fa4: jal 0x1142f0
    /* nop */                                                   // 0x006b0fa8: nop 
label_0x6b0fac:
    a0 = 1 << 16;                                               // 0x006b0fac: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0fb0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d4);                             // 0x006b0fb4: lw $a0, 0x6d4($a0)
    if (a0 <= 0) goto label_0x6b0fc8;                           // 0x006b0fb8: blez $a0, 0x6b0fc8
    /* nop */                                                   // 0x006b0fbc: nop 
    func_001142f0();  // 1142f0                                 // 0x006b0fc0: jal 0x1142f0
    /* nop */                                                   // 0x006b0fc4: nop 
label_0x6b0fc8:
    if (s4 == 0) goto label_0x6b1008;                           // 0x006b0fc8: beqz $s4, 0x6b1008
    /* nop */                                                   // 0x006b0fcc: nop 
    a0 = *(int32_t*)((s0) + 0x41c);                             // 0x006b0fd0: lw $a0, 0x41c($s0)
    if (a0 <= 0) goto label_0x6b0fec;                           // 0x006b0fd4: blez $a0, 0x6b0fec
    /* nop */                                                   // 0x006b0fd8: nop 
    func_00114130();  // 114130                                 // 0x006b0fdc: jal 0x114130
    /* nop */                                                   // 0x006b0fe0: nop 
    func_001140f0();  // 1140f0                                 // 0x006b0fe4: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x41c);                             // 0x006b0fe8: lw $a0, 0x41c($s0)
label_0x6b0fec:
    a0 = 1 << 16;                                               // 0x006b0fec: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0ff0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d8);                             // 0x006b0ff4: lw $a0, 0x6d8($a0)
    if (a0 <= 0) goto label_0x6b1008;                           // 0x006b0ff8: blez $a0, 0x6b1008
    /* nop */                                                   // 0x006b0ffc: nop 
    func_001142f0();  // 1142f0                                 // 0x006b1000: jal 0x1142f0
    /* nop */                                                   // 0x006b1004: nop 
label_0x6b1008:
    func_006b9038();  // 6b9038                                 // 0x006b1008: jal 0x6b9038
    /* nop */                                                   // 0x006b100c: nop 
    v0 = s1;                                                    // 0x006b1010: move $v0, $s1
label_0x6b1014:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b1014: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b1018: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b101c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b1020: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b1024: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006b1028: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006b102c: ld $s6, 0x50($sp)
    s7 = *(int64_t*)((sp) + 0x58);                              // 0x006b1030: ld $s7, 0x58($sp)
    fp = *(int64_t*)((sp) + 0x60);                              // 0x006b1034: ld $fp, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006b1038: ld $ra, 0x68($sp)
    return;                                                     // 0x006b103c: jr $ra
    sp = sp + 0x70;                                             // 0x006b1040: addiu $sp, $sp, 0x70
}