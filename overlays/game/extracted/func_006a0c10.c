void func_006a0c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a0c10: addiu $sp, $sp, -0x20
    v0 = 0x10;                                                  // 0x006a0c14: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a0c18: sd $ra, 0x10($sp)
    v1 = -2;                                                    // 0x006a0c1c: addiu $v1, $zero, -2
    *(vec128_t*)(sp) = s0;                                      // 0x006a0c20: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006a0c24: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x006a0c28: move $s0, $a0
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x006a0c2c: sb $zero, 0xc54($a0)
    v0 = 1;                                                     // 0x006a0c30: addiu $v0, $zero, 1
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a0c34: lw $a1, 0xcb0($a0)
    v1 = a1 & v1;                                               // 0x006a0c38: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a0c3c: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xd0b) = 0;                              // 0x006a0c40: sb $zero, 0xd0b($a0)
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x006a0c44: sb $v0, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x006a0c48: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x006a0c4c: sb $zero, 0x32($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006a0c50: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006a0c54: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006a0c58: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006a0c5c: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006a0c60: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006a0c64: swc1 $f0, 0x4c($a0)
    a2 = *(int16_t*)((a0) + 0x90);                              // 0x006a0c68: lh $a2, 0x90($a0)
    a1 = *(int16_t*)((a0) + 0x92);                              // 0x006a0c6c: lh $a1, 0x92($a0)
    v1 = *(int16_t*)((a0) + 0x94);                              // 0x006a0c70: lh $v1, 0x94($a0)
    v0 = *(int16_t*)((a0) + 0x96);                              // 0x006a0c74: lh $v0, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a2;                             // 0x006a0c78: sh $a2, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a1;                             // 0x006a0c7c: sh $a1, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = v1;                             // 0x006a0c80: sh $v1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v0;                             // 0x006a0c84: sh $v0, 0xa6($a0)
    *(uint32_t*)((a0) + 0x4ec) = 0;                             // 0x006a0c88: sw $zero, 0x4ec($a0)
    *(uint32_t*)((a0) + 0x4e8) = 0;                             // 0x006a0c8c: sw $zero, 0x4e8($a0)
    *(uint32_t*)((a0) + 0x4e4) = 0;                             // 0x006a0c90: sw $zero, 0x4e4($a0)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006a0c94: lw $v0, 0x24($a0)
    if (v0 == 0) goto label_0x6a0cb0;                           // 0x006a0c98: beqz $v0, 0x6a0cb0
    g_0024b208 = v0;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a0c9c: sw $v0, -0x5ee8($gp)
    v0 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a0ca0: lw $v0, -0x5ee8($gp)
    func_0057de40();  // 57de40                                 // 0x006a0ca4: jal 0x57de40
    a1 = *(int8_t*)((v0) + 3);                                  // 0x006a0ca8: lb $a1, 3($v0)
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x006a0cac: swc1 $f0, 0xbec($s0)
label_0x6a0cb0:
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x006a0cb0: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x006a0cb4: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x006a0cb8: lwc1 $f13, 0xbe8($s0)
    a0 = s0;                                                    // 0x006a0cbc: move $a0, $s0
    func_006129c0();  // 6129c0                                 // 0x006a0cc0: jal 0x6129c0
    a2 = 0;                                                     // 0x006a0cc4: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006a0cc8: lbu $v1, 8($s0)
    if (v1 == 0) goto label_0x6a0cf0;                           // 0x006a0ccc: beqz $v1, 0x6a0cf0
    v0 = 4;                                                     // 0x006a0cd0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6a0cf0;                          // 0x006a0cd4: beq $v1, $v0, 0x6a0cf0
    /* nop */                                                   // 0x006a0cd8: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006a0cdc: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6a0cf0;                           // 0x006a0ce0: beqz $v0, 0x6a0cf0
    a0 = s0;                                                    // 0x006a0ce4: move $a0, $s0
    func_006a3070();  // 6a3070                                 // 0x006a0ce8: jal 0x6a3070
    /* nop */                                                   // 0x006a0cec: nop 
label_0x6a0cf0:
    v0 = *(int16_t*)((s0) + 0xd06);                             // 0x006a0cf0: lh $v0, 0xd06($s0)
    if (v0 <= 0) goto label_0x6a0d04;                           // 0x006a0cf4: blez $v0, 0x6a0d04
    /* nop */                                                   // 0x006a0cf8: nop 
    v0 = v0 + -1;                                               // 0x006a0cfc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd06) = v0;                            // 0x006a0d00: sh $v0, 0xd06($s0)
label_0x6a0d04:
    v0 = *(int16_t*)((s0) + 0xd08);                             // 0x006a0d04: lh $v0, 0xd08($s0)
    if (v0 <= 0) goto label_0x6a0d18;                           // 0x006a0d08: blez $v0, 0x6a0d18
    a0 = s0;                                                    // 0x006a0d0c: move $a0, $s0
    v0 = v0 + -1;                                               // 0x006a0d10: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd08) = v0;                            // 0x006a0d14: sh $v0, 0xd08($s0)
label_0x6a0d18:
    func_00615980();  // 615980                                 // 0x006a0d18: jal 0x615980
    /* nop */                                                   // 0x006a0d1c: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006a0d20: lbu $v1, 8($s0)
    v0 = 0x74 << 16;                                            // 0x006a0d24: lui $v0, 0x74
    v0 = 0x0073c950;  // v0 + -0x36b0                           // 0x006a0d28: addiu $v0, $v0, -0x36b0
    v1 = v1 << 2;                                               // 0x006a0d2c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a0d30: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a0d34: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006a0d38: jalr $v0
    a0 = s0;                                                    // 0x006a0d3c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006a0d40: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6a0d5c;                           // 0x006a0d44: bnez $v0, 0x6a0d5c
    a0 = s0 + 0xc0;                                             // 0x006a0d48: addiu $a0, $s0, 0xc0
    func_00669a30();  // 669a30                                 // 0x006a0d4c: jal 0x669a30
    a0 = s0;                                                    // 0x006a0d50: move $a0, $s0
    goto label_0x6a0d6c;                                        // 0x006a0d54: b 0x6a0d6c
    v0 = *(int16_t*)((s0) + 0xd04);                             // 0x006a0d58: lh $v0, 0xd04($s0)
label_0x6a0d5c:
    a1 = 0;                                                     // 0x006a0d5c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006a0d60: jal 0x107c70
    a2 = 0xc;                                                   // 0x006a0d64: addiu $a2, $zero, 0xc
    v0 = *(int16_t*)((s0) + 0xd04);                             // 0x006a0d68: lh $v0, 0xd04($s0)
label_0x6a0d6c:
    if (v0 == 0) goto label_0x6a0da4;                           // 0x006a0d6c: beqz $v0, 0x6a0da4
    a0 = s0;                                                    // 0x006a0d70: move $a0, $s0
    v0 = v0 + -1;                                               // 0x006a0d74: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd04) = v0;                            // 0x006a0d78: sh $v0, 0xd04($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a0d7c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a0d80: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a0da0;                            // 0x006a0d84: bgtz $v0, 0x6a0da0
    /* nop */                                                   // 0x006a0d88: nop 
    a1 = *(int32_t*)((s0) + 0xd00);                             // 0x006a0d8c: lw $a1, 0xd00($s0)
    a0 = s0;                                                    // 0x006a0d90: move $a0, $s0
    func_001b8a80();  // 1b8a80                                 // 0x006a0d94: jal 0x1b8a80
    a2 = 0;                                                     // 0x006a0d98: move $a2, $zero
    *(uint16_t*)((s0) + 0xd04) = 0;                             // 0x006a0d9c: sh $zero, 0xd04($s0)
label_0x6a0da0:
    a0 = s0;                                                    // 0x006a0da0: move $a0, $s0
label_0x6a0da4:
    func_00611280();  // 611280                                 // 0x006a0da4: jal 0x611280
    /* nop */                                                   // 0x006a0da8: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006a0dac: lbu $v1, 8($s0)
    v0 = 4;                                                     // 0x006a0db0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6a0ecc;                          // 0x006a0db4: beq $v1, $v0, 0x6a0ecc
    /* nop */                                                   // 0x006a0db8: nop 
    v0 = *(int8_t*)(s0);                                        // 0x006a0dbc: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6a0ecc;                           // 0x006a0dc0: beqz $v0, 0x6a0ecc
    v0 = 1;                                                     // 0x006a0dc4: addiu $v0, $zero, 1
    goto label_0x6a0de4;                                        // 0x006a0dc8: b 0x6a0de4
    g_0024b210 = v0;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0dcc: sh $v0, -0x5ee0($gp)
label_0x6a0dd0:
    func_006a3500();  // 6a3500                                 // 0x006a0dd0: jal 0x6a3500
    a0 = s0;                                                    // 0x006a0dd4: move $a0, $s0
    v0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0dd8: lh $v0, -0x5ee0($gp)
    v0 = v0 + 2;                                                // 0x006a0ddc: addiu $v0, $v0, 2
    g_0024b210 = v0;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0de0: sh $v0, -0x5ee0($gp)
label_0x6a0de4:
    v1 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0de4: lh $v1, -0x5ee0($gp)
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006a0de8: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6a0dd0;                           // 0x006a0dec: bnez $v0, 0x6a0dd0
    a1 = v1 & 0xff;                                             // 0x006a0df0: andi $a1, $v1, 0xff
    v0 = 1;                                                     // 0x006a0df4: addiu $v0, $zero, 1
    goto label_0x6a0e30;                                        // 0x006a0df8: b 0x6a0e30
    g_0024b210 = v0;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0dfc: sh $v0, -0x5ee0($gp)
label_0x6a0e00:
    v0 = 0x76 << 16;                                            // 0x006a0e00: lui $v0, 0x76
    v1 = v1 - a0;                                               // 0x006a0e04: subu $v1, $v1, $a0
    v0 = 0x007667a0;  // v0 + 0x67a0                            // 0x006a0e08: addiu $v0, $v0, 0x67a0
    v1 = v1 << 2;                                               // 0x006a0e0c: sll $v1, $v1, 2
    a0 = s0;                                                    // 0x006a0e10: move $a0, $s0
    v0 = v0 + v1;                                               // 0x006a0e14: addu $v0, $v0, $v1
    a1 = *(uint8_t*)((v0) + 0x1a);                              // 0x006a0e18: lbu $a1, 0x1a($v0)
    func_0055ef50();  // 55ef50                                 // 0x006a0e1c: jal 0x55ef50
    a2 = v0 + 2;                                                // 0x006a0e20: addiu $a2, $v0, 2
    v0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0e24: lh $v0, -0x5ee0($gp)
    v0 = v0 + 2;                                                // 0x006a0e28: addiu $v0, $v0, 2
    g_0024b210 = v0;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0e2c: sh $v0, -0x5ee0($gp)
label_0x6a0e30:
    a0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0e30: lh $a0, -0x5ee0($gp)
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x006a0e34: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x6a0e00;                           // 0x006a0e38: bnez $v0, 0x6a0e00
    v1 = a0 << 3;                                               // 0x006a0e3c: sll $v1, $a0, 3
    goto label_0x6a0ebc;                                        // 0x006a0e40: b 0x6a0ebc
    g_0024b210 = 0;  // Global at 0x0024b210 (gp-0x5ee0)        // 0x006a0e44: sh $zero, -0x5ee0($gp)
label_0x6a0e48:
    v0 = 0x76 << 16;                                            // 0x006a0e48: lui $v0, 0x76
    v1 = v1 - a0;                                               // 0x006a0e4c: subu $v1, $v1, $a0
    v0 = 0x007667a0;  // v0 + 0x67a0                            // 0x006a0e50: addiu $v0, $v0, 0x67a0
    v1 = v1 << 2;                                               // 0x006a0e54: sll $v1, $v1, 2
    a0 = s0;                                                    // 0x006a0e58: move $a0, $s0
    t0 = v0 + v1;                                               // 0x006a0e5c: addu $t0, $v0, $v1
    a3 = *(int16_t*)((t0) + 0x1e);                              // 0x006a0e60: lh $a3, 0x1e($t0)
    a1 = *(int16_t*)((t0) + 0x20);                              // 0x006a0e64: lh $a1, 0x20($t0)
    v1 = *(int16_t*)((t0) + 0x22);                              // 0x006a0e68: lh $v1, 0x22($t0)
    v0 = *(int16_t*)((t0) + 0x24);                              // 0x006a0e6c: lh $v0, 0x24($t0)
    *(uint16_t*)((t0) + 2) = a3;                                // 0x006a0e70: sh $a3, 2($t0)
    *(uint16_t*)((t0) + 4) = a1;                                // 0x006a0e74: sh $a1, 4($t0)
    *(uint16_t*)((t0) + 6) = v1;                                // 0x006a0e78: sh $v1, 6($t0)
    *(uint16_t*)((t0) + 8) = v0;                                // 0x006a0e7c: sh $v0, 8($t0)
    v0 = *(int16_t*)((t0) + 2);                                 // 0x006a0e80: lh $v0, 2($t0)
    v0 = -v0;                                                   // 0x006a0e84: negu $v0, $v0
    *(uint16_t*)((t0) + 2) = v0;                                // 0x006a0e88: sh $v0, 2($t0)
    v0 = *(int16_t*)((t0) + 4);                                 // 0x006a0e8c: lh $v0, 4($t0)
    v0 = -v0;                                                   // 0x006a0e90: negu $v0, $v0
    *(uint16_t*)((t0) + 4) = v0;                                // 0x006a0e94: sh $v0, 4($t0)
    v0 = *(int16_t*)((t0) + 6);                                 // 0x006a0e98: lh $v0, 6($t0)
    v0 = -v0;                                                   // 0x006a0e9c: negu $v0, $v0
    *(uint16_t*)((t0) + 6) = v0;                                // 0x006a0ea0: sh $v0, 6($t0)
    a1 = *(uint8_t*)((t0) + 0x1a);                              // 0x006a0ea4: lbu $a1, 0x1a($t0)
    func_0055ef50();  // 55ef50                                 // 0x006a0ea8: jal 0x55ef50
    a2 = t0 + 2;                                                // 0x006a0eac: addiu $a2, $t0, 2
    v0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0eb0: lh $v0, -0x5ee0($gp)
    v0 = v0 + 2;                                                // 0x006a0eb4: addiu $v0, $v0, 2
    g_0024b210 = v0;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0eb8: sh $v0, -0x5ee0($gp)
label_0x6a0ebc:
    a0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a0ebc: lh $a0, -0x5ee0($gp)
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x006a0ec0: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x6a0e48;                           // 0x006a0ec4: bnez $v0, 0x6a0e48
    v1 = a0 << 3;                                               // 0x006a0ec8: sll $v1, $a0, 3
label_0x6a0ecc:
    v0 = *(uint8_t*)((s0) + 0xc54);                             // 0x006a0ecc: lbu $v0, 0xc54($s0)
    a0 = s0;                                                    // 0x006a0ed0: move $a0, $s0
    func_006a33c0();  // 6a33c0                                 // 0x006a0ed4: jal 0x6a33c0
    *(uint8_t*)((s0) + 0xbcc) = v0;                             // 0x006a0ed8: sb $v0, 0xbcc($s0)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006a0edc: lbu $a0, 8($s0)
    v1 = 4;                                                     // 0x006a0ee0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6a0f04;                          // 0x006a0ee4: beq $a0, $v1, 0x6a0f04
    /* nop */                                                   // 0x006a0ee8: nop 
    FPU_F1 = *(float*)((s0) + 0xcf0);  // Load float            // 0x006a0eec: lwc1 $f1, 0xcf0($s0)
    v1 = 0x41a0 << 16;                                          // 0x006a0ef0: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a0ef4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a0ef8: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a0efc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a0f00: swc1 $f0, 0x3c($s0)
label_0x6a0f04:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a0f04: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006a0f08: lui $v1, 0x76
    a2 = *(int16_t*)((s0) + 0x540);                             // 0x006a0f0c: lh $a2, 0x540($s0)
    v1 = 0x0076064c;  // v1 + 0x64c                             // 0x006a0f10: addiu $v1, $v1, 0x64c
    a0 = a1 << 1;                                               // 0x006a0f14: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006a0f18: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006a0f1c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006a0f20: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x006a0f24: sh $a2, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a0f28: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a0f2c: lq $s0, 0($sp)
    return;                                                     // 0x006a0f30: jr $ra
    sp = sp + 0x20;                                             // 0x006a0f34: addiu $sp, $sp, 0x20
}