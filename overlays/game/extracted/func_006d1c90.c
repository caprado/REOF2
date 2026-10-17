void func_006d1c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1c90: addiu $sp, $sp, -0x20
    v0 = 7;                                                     // 0x006d1c94: addiu $v0, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1c98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d1c9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d1ca0: lbu $a1, 0xa($a0)
    if (a1 == v0) goto label_0x6d21a0;                          // 0x006d1ca4: beq $a1, $v0, 0x6d21a0
    s0 = a0;                                                    // 0x006d1ca8: move $s0, $a0
    v0 = 6;                                                     // 0x006d1cac: addiu $v0, $zero, 6
    if (a1 == v0) goto label_0x6d211c;                          // 0x006d1cb0: beq $a1, $v0, 0x6d211c
    v0 = 0x3f80 << 16;                                          // 0x006d1cb4: lui $v0, 0x3f80
    v0 = 5;                                                     // 0x006d1cb8: addiu $v0, $zero, 5
    if (a1 == v0) goto label_0x6d2030;                          // 0x006d1cbc: beq $a1, $v0, 0x6d2030
    v0 = 0x3f80 << 16;                                          // 0x006d1cc0: lui $v0, 0x3f80
    v0 = 4;                                                     // 0x006d1cc4: addiu $v0, $zero, 4
    if (a1 == v0) goto label_0x6d1fe0;                          // 0x006d1cc8: beq $a1, $v0, 0x6d1fe0
    v0 = 0x3f80 << 16;                                          // 0x006d1ccc: lui $v0, 0x3f80
    v0 = 3;                                                     // 0x006d1cd0: addiu $v0, $zero, 3
    if (a1 == v0) goto label_0x6d1f80;                          // 0x006d1cd4: beq $a1, $v0, 0x6d1f80
    v0 = 0x3f80 << 16;                                          // 0x006d1cd8: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x006d1cdc: addiu $v0, $zero, 2
    if (a1 == v0) goto label_0x6d1f48;                          // 0x006d1ce0: beq $a1, $v0, 0x6d1f48
    v0 = 0x3f80 << 16;                                          // 0x006d1ce4: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006d1ce8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d1de4;                          // 0x006d1cec: beq $a1, $v1, 0x6d1de4
    v0 = 0x3f80 << 16;                                          // 0x006d1cf0: lui $v0, 0x3f80
    if (a1 == 0) goto label_0x6d1d40;                           // 0x006d1cf4: beqz $a1, 0x6d1d40
    v0 = 1;                                                     // 0x006d1cf8: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x006d1cfc: addiu $v0, $zero, 0xff
    if (a1 == v0) goto label_0x6d1d14;                          // 0x006d1d00: beq $a1, $v0, 0x6d1d14
    a0 = v1;                                                    // 0x006d1d04: move $a0, $v1
    goto label_0x6d21d4;                                        // 0x006d1d08: b 0x6d21d4
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1d0c: lw $v0, -0x5e8c($gp)
    a0 = v1;                                                    // 0x006d1d10: move $a0, $v1
label_0x6d1d14:
    func_001ae5c0();  // 1ae5c0                                 // 0x006d1d14: jal 0x1ae5c0
    /* nop */                                                   // 0x006d1d18: nop 
    v0 = v0 & 0xffff;                                           // 0x006d1d1c: andi $v0, $v0, 0xffff
    v1 = 0x0024a2d8;  // gp-0x6e18                              // 0x006d1d20: addiu $v1, $gp, -0x6e18
    a0 = v0 & 7;                                                // 0x006d1d24: andi $a0, $v0, 7
    v1 = v1 + a0;                                               // 0x006d1d28: addu $v1, $v1, $a0
    v0 = 0x40;                                                  // 0x006d1d2c: addiu $v0, $zero, 0x40
    v1 = *(uint8_t*)(v1);                                       // 0x006d1d30: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d1d34: sb $v1, 0xb($s0)
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d1d38: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006d1d3c: addiu $v0, $zero, 1
label_0x6d1d40:
    a0 = s0;                                                    // 0x006d1d40: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d1d44: sb $v0, 0xa($s0)
    a1 = s0 + 0xc60;                                            // 0x006d1d48: addiu $a1, $s0, 0xc60
    a2 = 0x7ff8;                                                // 0x006d1d4c: addiu $a2, $zero, 0x7ff8
    func_00613cf0();  // 613cf0                                 // 0x006d1d50: jal 0x613cf0
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006d1d54: sb $zero, 0xd84($s0)
    if (v0 != 0) goto label_0x6d1da0;                           // 0x006d1d58: bnez $v0, 0x6d1da0
    /* nop */                                                   // 0x006d1d5c: nop 
    v0 = 0x4120 << 16;                                          // 0x006d1d60: lui $v0, 0x4120
    v1 = 3;                                                     // 0x006d1d64: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1d68: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1d6c: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1d70: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d1d74: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006d1d78: lbu $v0, 0x115($s0)
    a1 = 7;                                                     // 0x006d1d7c: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x006d1d80: move $a2, $zero
    v0 = v0 | 1;                                                // 0x006d1d84: ori $v0, $v0, 1
    func_006d4870();  // 6d4870                                 // 0x006d1d88: jal 0x6d4870
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006d1d8c: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x006d1d90: jal 0x55ef80
    a0 = s0;                                                    // 0x006d1d94: move $a0, $s0
    goto label_0x6d2448;                                        // 0x006d1d98: b 0x6d2448
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1d9c: ld $ra, 0x10($sp)
label_0x6d1da0:
    at = 0x75 << 16;                                            // 0x006d1da0: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d1da4: lhu $v0, 0x1f2($s0)
    v1 = g_0074cc2c;  // Global at 0x0074cc2c                   // 0x006d1da8: lh $v1, -0x33d4($at)
    if (v1 == v0) goto label_0x6d1dd8;                          // 0x006d1dac: beq $v1, $v0, 0x6d1dd8
    /* nop */                                                   // 0x006d1db0: nop 
    func_0055eff0();  // 55eff0                                 // 0x006d1db4: jal 0x55eff0
    a0 = s0;                                                    // 0x006d1db8: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x006d1dbc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006d1dc0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1dc4: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006d1dc8: addiu $a1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1dcc: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d1dd0: jal 0x6d4870
    a2 = 0;                                                     // 0x006d1dd4: move $a2, $zero
label_0x6d1dd8:
    goto label_0x6d21d0;                                        // 0x006d1dd8: b 0x6d21d0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006d1ddc: sb $zero, 0x115($s0)
    v0 = 0x3f80 << 16;                                          // 0x006d1de0: lui $v0, 0x3f80
label_0x6d1de4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1de4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d1de8: jal 0x55eb00
    /* nop */                                                   // 0x006d1dec: nop 
    goto label_0x6d1e80;                                        // 0x006d1df0: b 0x6d1e80
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d1df4: sh $zero, -0x5e80($gp)
label_0x6d1df8:
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006d1df8: lbu $v0, 0xc43($s0)
    if (v0 == a0) goto label_0x6d1e74;                          // 0x006d1dfc: beq $v0, $a0, 0x6d1e74
    /* nop */                                                   // 0x006d1e00: nop 
    v0 = a0 << 4;                                               // 0x006d1e04: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x006d1e08: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x006d1e0c: addu $a0, $v0, $a0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006d1e10: addiu $v1, $v1, -0x42d0
    v0 = 0x432a << 16;                                          // 0x006d1e14: lui $v0, 0x432a
    a1 = a0 << 8;                                               // 0x006d1e18: sll $a1, $a0, 8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1e1c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006d1e20: move $a0, $s0
    a1 = v1 + a1;                                               // 0x006d1e24: addu $a1, $v1, $a1
    a2 = 0x4718;                                                // 0x006d1e28: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x006d1e2c: jal 0x611690
    a3 = 0x14;                                                  // 0x006d1e30: addiu $a3, $zero, 0x14
    if (v0 == 0) goto label_0x6d1e74;                           // 0x006d1e34: beqz $v0, 0x6d1e74
    /* nop */                                                   // 0x006d1e38: nop 
    a2 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d1e3c: lh $a2, -0x5e80($gp)
    a0 = 0x48 << 16;                                            // 0x006d1e40: lui $a0, 0x48
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006d1e44: addiu $a0, $a0, -0x42d0
    v1 = 5;                                                     // 0x006d1e48: addiu $v1, $zero, 5
    a1 = a2 << 4;                                               // 0x006d1e4c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006d1e50: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006d1e54: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006d1e58: addu $a0, $a0, $a1
    g_0024b264 = a0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1e5c: sw $a0, -0x5e8c($gp)
    a0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1e60: lw $a0, -0x5e8c($gp)
    *(uint32_t*)((s0) + 0x24) = a0;                             // 0x006d1e64: sw $a0, 0x24($s0)
    *(uint8_t*)((s0) + 0xc43) = a2;                             // 0x006d1e68: sb $a2, 0xc43($s0)
    goto label_0x6d2444;                                        // 0x006d1e6c: b 0x6d2444
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1e70: sb $v1, 0xa($s0)
label_0x6d1e74:
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d1e74: lh $v0, -0x5e80($gp)
    v0 = v0 + 1;                                                // 0x006d1e78: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d1e7c: sh $v0, -0x5e80($gp)
label_0x6d1e80:
    a0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d1e80: lh $a0, -0x5e80($gp)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006d1e84: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6d1df8;                           // 0x006d1e88: bnez $v0, 0x6d1df8
    /* nop */                                                   // 0x006d1e8c: nop 
    func_006d54b0();  // 6d54b0                                 // 0x006d1e90: jal 0x6d54b0
    a0 = s0;                                                    // 0x006d1e94: move $a0, $s0
    if (v0 == 0) goto label_0x6d1ec0;                           // 0x006d1e98: beqz $v0, 0x6d1ec0
    /* nop */                                                   // 0x006d1e9c: nop 
    v1 = 1;                                                     // 0x006d1ea0: addiu $v1, $zero, 1
    a0 = 4;                                                     // 0x006d1ea4: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006d1ea8: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006d1eac: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006d1eb0: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1eb4: sb $v1, 0xa($s0)
    goto label_0x6d2444;                                        // 0x006d1eb8: b 0x6d2444
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d1ebc: sb $zero, 0xb($s0)
label_0x6d1ec0:
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x006d1ec0: lbu $a1, 0xb($s0)
    func_006d2690();  // 6d2690                                 // 0x006d1ec4: jal 0x6d2690
    a0 = s0;                                                    // 0x006d1ec8: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x006d1ecc: andi $v1, $v0, 0xff
    v0 = 3;                                                     // 0x006d1ed0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6d1f38;                          // 0x006d1ed4: beq $v1, $v0, 0x6d1f38
    /* nop */                                                   // 0x006d1ed8: nop 
    v0 = 2;                                                     // 0x006d1edc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6d1f00;                          // 0x006d1ee0: beq $v1, $v0, 0x6d1f00
    v0 = 0x40a0 << 16;                                          // 0x006d1ee4: lui $v0, 0x40a0
    v0 = 1;                                                     // 0x006d1ee8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d1efc;                          // 0x006d1eec: beq $v1, $v0, 0x6d1efc
    /* nop */                                                   // 0x006d1ef0: nop 
    goto label_0x6d21d0;                                        // 0x006d1ef4: b 0x6d21d0
    /* nop */                                                   // 0x006d1ef8: nop 
label_0x6d1efc:
    v0 = 0x40a0 << 16;                                          // 0x006d1efc: lui $v0, 0x40a0
label_0x6d1f00:
    v1 = 2;                                                     // 0x006d1f00: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1f04: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1f08: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1f0c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d1f10: move $a0, $s0
    a1 = 5;                                                     // 0x006d1f14: addiu $a1, $zero, 5
    func_006d4870();  // 6d4870                                 // 0x006d1f18: jal 0x6d4870
    a2 = 0;                                                     // 0x006d1f1c: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d1f20: jal 0x55ef80
    a0 = s0;                                                    // 0x006d1f24: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006d1f28: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006d1f2c: ori $v1, $v1, 1
    goto label_0x6d2444;                                        // 0x006d1f30: b 0x6d2444
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006d1f34: sb $v1, 0x115($s0)
label_0x6d1f38:
    v0 = 5;                                                     // 0x006d1f38: addiu $v0, $zero, 5
    goto label_0x6d21d0;                                        // 0x006d1f3c: b 0x6d21d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d1f40: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006d1f44: lui $v0, 0x3f80
label_0x6d1f48:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1f48: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d1f4c: jal 0x55eb00
    /* nop */                                                   // 0x006d1f50: nop 
    if (v0 == 0) goto label_0x6d2444;                           // 0x006d1f54: beqz $v0, 0x6d2444
    /* nop */                                                   // 0x006d1f58: nop 
    a0 = 1;                                                     // 0x006d1f5c: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x006d1f60: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006d1f64: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006d1f68: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d1f6c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d1f70: sb $zero, 0xb($s0)
    goto label_0x6d2444;                                        // 0x006d1f74: b 0x6d2444
    /* nop */                                                   // 0x006d1f78: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d1f7c: lui $v0, 0x3f80
label_0x6d1f80:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1f80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d1f84: jal 0x55eb00
    /* nop */                                                   // 0x006d1f88: nop 
    if (v0 == 0) goto label_0x6d2444;                           // 0x006d1f8c: beqz $v0, 0x6d2444
    /* nop */                                                   // 0x006d1f90: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d1f94: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d1f98: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d1f9c: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x006d1fa0: addiu $a1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1fa4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d1fa8: move $a0, $s0
    a2 = 0;                                                     // 0x006d1fac: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006d1fb0: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d1fb4: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d1fb8: lbu $v0, -0x5f20($gp)
    lo = a1 / v0; hi = a1 % v0;                                 // 0x006d1fbc: div $zero, $a1, $v0
    /* nop */                                                   // 0x006d1fc0: nop 
    /* nop */                                                   // 0x006d1fc4: nop 
    v0 = lo;                                                    // 0x006d1fc8: mflo $v0
    func_006d4870();  // 6d4870                                 // 0x006d1fcc: jal 0x6d4870
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d1fd0: sh $v0, 0xc($s0)
    goto label_0x6d2444;                                        // 0x006d1fd4: b 0x6d2444
    /* nop */                                                   // 0x006d1fd8: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d1fdc: lui $v0, 0x3f80
label_0x6d1fe0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d1fe0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d1fe4: jal 0x55eb00
    /* nop */                                                   // 0x006d1fe8: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006d1fec: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006d1ff0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d1ff4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d1ff8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d1ffc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d2444;                            // 0x006d2000: bgtz $v1, 0x6d2444
    /* nop */                                                   // 0x006d2004: nop 
    a0 = 1;                                                     // 0x006d2008: addiu $a0, $zero, 1
    v1 = -0x8000;                                               // 0x006d200c: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006d2010: sb $a0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006d2014: lh $a0, 0x92($s0)
    v1 = a0 ^ v1;                                               // 0x006d2018: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d201c: sh $v1, 0x92($s0)
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006d2020: sb $zero, 0x115($s0)
    goto label_0x6d2444;                                        // 0x006d2024: b 0x6d2444
    /* nop */                                                   // 0x006d2028: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d202c: lui $v0, 0x3f80
label_0x6d2030:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d2030: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2034: jal 0x55eb00
    /* nop */                                                   // 0x006d2038: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d203c: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4f00 << 16;                                          // 0x006d2040: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d2044: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d2048: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d204c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6d2068;                          // 0x006d2050: bc1t 0x6d2068
    /* nop */                                                   // 0x006d2054: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006d2058: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d205c: mfc1 $v1, $f1
    goto label_0x6d2084;                                        // 0x006d2060: b 0x6d2084
    v1 = v1 & 0xffff;                                           // 0x006d2064: andi $v1, $v1, 0xffff
label_0x6d2068:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006d2068: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x006d206c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006d2070: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d2074: mfc1 $v1, $f1
    /* nop */                                                   // 0x006d2078: nop 
    v1 = v1 | v0;                                               // 0x006d207c: or $v1, $v1, $v0
    v1 = v1 & 0xffff;                                           // 0x006d2080: andi $v1, $v1, 0xffff
label_0x6d2084:
    v0 = 0xe;                                                   // 0x006d2084: addiu $v0, $zero, 0xe
    v1 = v1 & 0x7ffe;                                           // 0x006d2088: andi $v1, $v1, 0x7ffe
    v1 = v1 & 0xffff;                                           // 0x006d208c: andi $v1, $v1, 0xffff
    if (v1 == v0) goto label_0x6d20b0;                          // 0x006d2090: beq $v1, $v0, 0x6d20b0
    /* nop */                                                   // 0x006d2094: nop 
    v0 = 0x1e;                                                  // 0x006d2098: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x6d20b0;                          // 0x006d209c: beq $v1, $v0, 0x6d20b0
    /* nop */                                                   // 0x006d20a0: nop 
    v0 = 0x2c;                                                  // 0x006d20a4: addiu $v0, $zero, 0x2c
    if (v1 != v0) goto label_0x6d21d0;                          // 0x006d20a8: bne $v1, $v0, 0x6d21d0
    /* nop */                                                   // 0x006d20ac: nop 
label_0x6d20b0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d20b0: lbu $v1, 0xa($s0)
    v0 = 0x40c0 << 16;                                          // 0x006d20b4: lui $v0, 0x40c0
    a0 = s0;                                                    // 0x006d20b8: move $a0, $s0
    a1 = 0x33;                                                  // 0x006d20bc: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x006d20c0: move $a2, $zero
    v1 = v1 + 1;                                                // 0x006d20c4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d20c8: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006d20cc: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006d20d0: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006d20d4: sb $v1, 0x115($s0)
    *(uint32_t*)((s0) + 0xd7c) = v0;                            // 0x006d20d8: sw $v0, 0xd7c($s0)
    FPU_F0 = *(float*)((gp) + -0x7f70);  // Load float          // 0x006d20dc: lwc1 $f0, -0x7f70($gp)
    func_001b8a80();  // 1b8a80                                 // 0x006d20e0: jal 0x1b8a80
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006d20e4: swc1 $f0, 0xd4($s0)
    v1 = 0x4180 << 16;                                          // 0x006d20e8: lui $v1, 0x4180
    v0 = 0x4120 << 16;                                          // 0x006d20ec: lui $v0, 0x4120
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x006d20f0: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x006d20f4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d20f8: mtc1 $v0, $f13
    a1 = 6;                                                     // 0x006d20fc: addiu $a1, $zero, 6
    func_006d4870();  // 6d4870                                 // 0x006d2100: jal 0x6d4870
    a2 = 0;                                                     // 0x006d2104: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d2108: jal 0x55ef80
    a0 = s0;                                                    // 0x006d210c: move $a0, $s0
    goto label_0x6d2444;                                        // 0x006d2110: b 0x6d2444
    /* nop */                                                   // 0x006d2114: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d2118: lui $v0, 0x3f80
label_0x6d211c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d211c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2120: jal 0x55eb00
    /* nop */                                                   // 0x006d2124: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d2128: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d212c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d2148;                           // 0x006d2130: beqz $v1, 0x6d2148
    /* nop */                                                   // 0x006d2134: nop 
    func_006d4980();  // 6d4980                                 // 0x006d2138: jal 0x6d4980
    a0 = s0;                                                    // 0x006d213c: move $a0, $s0
    goto label_0x6d2444;                                        // 0x006d2140: b 0x6d2444
    /* nop */                                                   // 0x006d2144: nop 
label_0x6d2148:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d2148: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4210 << 16;                                          // 0x006d214c: lui $v1, 0x4210
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d2150: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d2154: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d2158: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d2444;                          // 0x006d215c: bc1t 0x6d2444
    /* nop */                                                   // 0x006d2160: nop 
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d2164: lwc1 $f1, 0xd7c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006d2168: mtc1 $zero, $f0
    /* nop */                                                   // 0x006d216c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d2170: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d2444;                          // 0x006d2174: bc1t 0x6d2444
    /* nop */                                                   // 0x006d2178: nop 
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x006d217c: lwc1 $f0, 0x4ec($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2180: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x4ec) = FPU_F0;  // Store float           // 0x006d2184: swc1 $f0, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x006d2188: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d218c: lwc1 $f0, 0xd7c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2190: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006d2194: swc1 $f0, 0xd7c($s0)
    goto label_0x6d2444;                                        // 0x006d2198: b 0x6d2444
    /* nop */                                                   // 0x006d219c: nop 
label_0x6d21a0:
    v0 = 0x3f80 << 16;                                          // 0x006d21a0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d21a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d21a8: jal 0x55eb00
    /* nop */                                                   // 0x006d21ac: nop 
    func_006d2500();  // 6d2500                                 // 0x006d21b0: jal 0x6d2500
    a0 = s0;                                                    // 0x006d21b4: move $a0, $s0
    if (v0 == 0) goto label_0x6d2444;                           // 0x006d21b8: beqz $v0, 0x6d2444
    /* nop */                                                   // 0x006d21bc: nop 
    func_006d4980();  // 6d4980                                 // 0x006d21c0: jal 0x6d4980
    a0 = s0;                                                    // 0x006d21c4: move $a0, $s0
    goto label_0x6d2444;                                        // 0x006d21c8: b 0x6d2444
    /* nop */                                                   // 0x006d21cc: nop 
label_0x6d21d0:
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d21d0: lw $v0, -0x5e8c($gp)
label_0x6d21d4:
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x006d21d4: lbu $a1, 3($v0)
    func_006d5050();  // 6d5050                                 // 0x006d21d8: jal 0x6d5050
    a0 = s0;                                                    // 0x006d21dc: move $a0, $s0
    if (v0 == 0) goto label_0x6d22c8;                           // 0x006d21e0: beqz $v0, 0x6d22c8
    /* nop */                                                   // 0x006d21e4: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006d21e8: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006d21ec: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d21f0: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006d21f4: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006d21f8: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d21fc: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d2200: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d2204: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d2208: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d220c: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d2210: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d2214: madd.s $f12, $f0, $f0
    v0 = *(uint8_t*)((s0) + 0xd84);                             // 0x006d2218: lbu $v0, 0xd84($s0)
    if (v0 == 0) goto label_0x6d225c;                           // 0x006d221c: beqz $v0, 0x6d225c
    /* nop */                                                   // 0x006d2220: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006d2224: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006d2228: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d222c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006d2230: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006d2234: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x6d2250;                           // 0x006d2238: blez $v0, 0x6d2250
    /* nop */                                                   // 0x006d223c: nop 
    v0 = *(int16_t*)((s0) + 0xd6c);                             // 0x006d2240: lh $v0, 0xd6c($s0)
    v0 = (v0 < 0x1e) ? 1 : 0;                                   // 0x006d2244: slti $v0, $v0, 0x1e
    if (v0 != 0) goto label_0x6d2264;                           // 0x006d2248: bnez $v0, 0x6d2264
    v0 = 0x42c8 << 16;                                          // 0x006d224c: lui $v0, 0x42c8
label_0x6d2250:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006d2250: mtc1 $zero, $f0
    goto label_0x6d2260;                                        // 0x006d2254: b 0x6d2260
    /* nop */                                                   // 0x006d2258: nop 
label_0x6d225c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006d225c: mtc1 $zero, $f0
label_0x6d2260:
    v0 = 0x42c8 << 16;                                          // 0x006d2260: lui $v0, 0x42c8
label_0x6d2264:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d2264: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d2268: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d226c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6d22c0;                         // 0x006d2270: bc1f 0x6d22c0
    v0 = 1;                                                     // 0x006d2274: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006d2278: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006d227c: move $a0, $s0
    a2 = s0 + 0xc60;                                            // 0x006d2280: addiu $a2, $s0, 0xc60
    t0 = s0 + 0x38;                                             // 0x006d2284: addiu $t0, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006d2288: sb $v0, 0xcb6($s0)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d228c: lw $v0, -0x5e8c($gp)
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x006d2290: lbu $a1, 0xc43($s0)
    func_00610c30();  // 610c30                                 // 0x006d2294: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x006d2298: addiu $a3, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006d229c: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x006d22a0: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d22a4: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d22a8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d22ac: nop 
    /* nop */                                                   // 0x006d22b0: nop 
    v0 = lo;                                                    // 0x006d22b4: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d22b8: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x006d22bc: addiu $v0, $zero, 1
label_0x6d22c0:
    goto label_0x6d2370;                                        // 0x006d22c0: b 0x6d2370
    *(uint8_t*)((s0) + 0xd84) = v0;                             // 0x006d22c4: sb $v0, 0xd84($s0)
label_0x6d22c8:
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006d22c8: sb $zero, 0xd84($s0)
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006d22cc: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006d22d0: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d22d4: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006d22d8: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006d22dc: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d22e0: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d22e4: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d22e8: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d22ec: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d22f0: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d22f4: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d22f8: madd.s $f12, $f0, $f0
    v0 = 0x42c8 << 16;                                          // 0x006d22fc: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d2300: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d2304: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d2308: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6d2358;                         // 0x006d230c: bc1f 0x6d2358
    /* nop */                                                   // 0x006d2310: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006d2314: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006d2318: move $a0, $s0
    a2 = s0 + 0xc60;                                            // 0x006d231c: addiu $a2, $s0, 0xc60
    t0 = s0 + 0x38;                                             // 0x006d2320: addiu $t0, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006d2324: sb $v0, 0xcb6($s0)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d2328: lw $v0, -0x5e8c($gp)
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x006d232c: lbu $a1, 0xc43($s0)
    func_00610c30();  // 610c30                                 // 0x006d2330: jal 0x610c30
    a3 = v0 + 0x38;                                             // 0x006d2334: addiu $a3, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006d2338: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x006d233c: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d2340: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d2344: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d2348: nop 
    /* nop */                                                   // 0x006d234c: nop 
    v0 = lo;                                                    // 0x006d2350: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d2354: sh $v0, 0xe($s0)
label_0x6d2358:
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d2358: lw $v0, -0x5e8c($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x006d235c: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006d2360: swc1 $f0, 0xc60($s0)
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d2364: lw $v0, -0x5e8c($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006d2368: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006d236c: swc1 $f0, 0xc68($s0)
label_0x6d2370:
    func_006d2460();  // 6d2460                                 // 0x006d2370: jal 0x6d2460
    a0 = s0;                                                    // 0x006d2374: move $a0, $s0
    if (v0 == 0) goto label_0x6d23ec;                           // 0x006d2378: beqz $v0, 0x6d23ec
    /* nop */                                                   // 0x006d237c: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006d2380: lwc1 $f1, 0xbec($s0)
    v0 = 0x432a << 16;                                          // 0x006d2384: lui $v0, 0x432a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d2388: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d238c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d2390: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d23ec;                         // 0x006d2394: bc1f 0x6d23ec
    /* nop */                                                   // 0x006d2398: nop 
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d239c: lw $v0, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d23a0: move $a0, $s0
    a2 = 0x5550;                                                // 0x006d23a4: addiu $a2, $zero, 0x5550
    func_00613cf0();  // 613cf0                                 // 0x006d23a8: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006d23ac: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x6d23ec;                           // 0x006d23b0: beqz $v0, 0x6d23ec
    /* nop */                                                   // 0x006d23b4: nop 
    v0 = 0x4120 << 16;                                          // 0x006d23b8: lui $v0, 0x4120
    v1 = 7;                                                     // 0x006d23bc: addiu $v1, $zero, 7
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d23c0: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d23c4: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d23c8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d23cc: move $a0, $s0
    a1 = 2;                                                     // 0x006d23d0: addiu $a1, $zero, 2
    func_006d4870();  // 6d4870                                 // 0x006d23d4: jal 0x6d4870
    a2 = 0;                                                     // 0x006d23d8: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006d23dc: jal 0x55efb0
    a0 = s0;                                                    // 0x006d23e0: move $a0, $s0
    goto label_0x6d2444;                                        // 0x006d23e4: b 0x6d2444
    /* nop */                                                   // 0x006d23e8: nop 
label_0x6d23ec:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006d23ec: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6d2420;                           // 0x006d23f0: beqz $v0, 0x6d2420
    /* nop */                                                   // 0x006d23f4: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x006d23f8: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x006d23fc: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006d2400: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006d2404: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006d2408: jal 0x613e30
    t0 = 0;                                                     // 0x006d240c: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006d2410: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006d2414: addu $v1, $v1, $v0
    goto label_0x6d2444;                                        // 0x006d2418: b 0x6d2444
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d241c: sh $v1, 0x92($s0)
label_0x6d2420:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006d2420: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006d2424: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006d2428: addiu $a1, $s0, 0xc60
    a3 = 0x6aa4;                                                // 0x006d242c: addiu $a3, $zero, 0x6aa4
    func_00613e30();  // 613e30                                 // 0x006d2430: jal 0x613e30
    t0 = 1;                                                     // 0x006d2434: addiu $t0, $zero, 1
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006d2438: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006d243c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d2440: sh $v1, 0x92($s0)
label_0x6d2444:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2444: ld $ra, 0x10($sp)
label_0x6d2448:
    s0 = *(vec128_t*)(sp);                                      // 0x006d2448: lq $s0, 0($sp)
    return;                                                     // 0x006d244c: jr $ra
    sp = sp + 0x20;                                             // 0x006d2450: addiu $sp, $sp, 0x20
}