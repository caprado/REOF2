void func_00705bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705bd0: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x00705bd4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00705bd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00705bdc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00705be0: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x705d88;                          // 0x00705be4: beq $v1, $v0, 0x705d88
    s0 = a0;                                                    // 0x00705be8: move $s0, $a0
    v0 = 1;                                                     // 0x00705bec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x705c74;                          // 0x00705bf0: beq $v1, $v0, 0x705c74
    /* nop */                                                   // 0x00705bf4: nop 
    if (v1 == 0) goto label_0x705c20;                           // 0x00705bf8: beqz $v1, 0x705c20
    v0 = 1;                                                     // 0x00705bfc: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x00705c00: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x705c18;                          // 0x00705c04: beq $v1, $v0, 0x705c18
    v0 = 0x40;                                                  // 0x00705c08: addiu $v0, $zero, 0x40
    goto label_0x705db4;                                        // 0x00705c0c: b 0x705db4
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705c10: lw $a1, -0x5e04($gp)
    v0 = 0x40;                                                  // 0x00705c14: addiu $v0, $zero, 0x40
label_0x705c18:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00705c18: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x00705c1c: addiu $v0, $zero, 1
label_0x705c20:
    at = 0x72 << 16;                                            // 0x00705c20: lui $at, 0x72
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00705c24: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x00705c28: sh $zero, 0xd66($s0)
    *(uint16_t*)((s0) + 0xd62) = 0;                             // 0x00705c2c: sh $zero, 0xd62($s0)
    v1 = g_0071a140;  // Global at 0x0071a140                   // 0x00705c30: lh $v1, -0x5ec0($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00705c34: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x705c60;                          // 0x00705c38: beq $v1, $v0, 0x705c60
    a0 = s0;                                                    // 0x00705c3c: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x00705c40: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00705c44: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00705c48: mtc1 $zero, $f12
    a1 = 0x1a;                                                  // 0x00705c4c: addiu $a1, $zero, 0x1a
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00705c50: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00705c54: jal 0x708360
    a2 = 0;                                                     // 0x00705c58: move $a2, $zero
    a0 = s0;                                                    // 0x00705c5c: move $a0, $s0
label_0x705c60:
    a1 = 0x33;                                                  // 0x00705c60: addiu $a1, $zero, 0x33
    func_001b8a80();  // 1b8a80                                 // 0x00705c64: jal 0x1b8a80
    a2 = 0;                                                     // 0x00705c68: move $a2, $zero
    goto label_0x705db0;                                        // 0x00705c6c: b 0x705db0
    /* nop */                                                   // 0x00705c70: nop 
label_0x705c74:
    func_006159e0();  // 6159e0                                 // 0x00705c74: jal 0x6159e0
    /* nop */                                                   // 0x00705c78: nop 
    if (v0 == 0) goto label_0x705d0c;                           // 0x00705c7c: beqz $v0, 0x705d0c
    /* nop */                                                   // 0x00705c80: nop 
    v0 = *(int16_t*)((s0) + 0xd62);                             // 0x00705c84: lh $v0, 0xd62($s0)
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x00705c88: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x705d0c;                           // 0x00705c8c: bnez $v0, 0x705d0c
    /* nop */                                                   // 0x00705c90: nop 
    a0 = s0;                                                    // 0x00705c94: move $a0, $s0
    func_00612150();  // 612150                                 // 0x00705c98: jal 0x612150
    a1 = 0xfa;                                                  // 0x00705c9c: addiu $a1, $zero, 0xfa
    v0 = v0 & 0xff;                                             // 0x00705ca0: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x705ccc;                           // 0x00705ca4: beqz $v0, 0x705ccc
    /* nop */                                                   // 0x00705ca8: nop 
    a0 = s0;                                                    // 0x00705cac: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00705cb0: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x00705cb4: jal 0x613cf0
    a2 = 0 | 0x9c68;                                            // 0x00705cb8: ori $a2, $zero, 0x9c68
    v0 = (int64_t)v0 << 0x38;                                   // 0x00705cbc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00705cc0: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x705d0c;                           // 0x00705cc4: bnez $v0, 0x705d0c
    /* nop */                                                   // 0x00705cc8: nop 
label_0x705ccc:
    v0 = 0x4120 << 16;                                          // 0x00705ccc: lui $v0, 0x4120
    v1 = 2;                                                     // 0x00705cd0: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00705cd4: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00705cd8: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00705cdc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00705ce0: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00705ce4: lbu $v0, 0x115($s0)
    a1 = 0x1b;                                                  // 0x00705ce8: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x00705cec: move $a2, $zero
    v0 = v0 | 1;                                                // 0x00705cf0: ori $v0, $v0, 1
    func_00708360();  // 708360                                 // 0x00705cf4: jal 0x708360
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00705cf8: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x00705cfc: jal 0x55ef80
    a0 = s0;                                                    // 0x00705d00: move $a0, $s0
    goto label_0x705f38;                                        // 0x00705d04: b 0x705f38
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705d08: ld $ra, 0x10($sp)
label_0x705d0c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00705d0c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00705d10: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00705d14: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00705d18: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00705d1c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00705d20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00705d24: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00705d28: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00705d2c: jal 0x55eb00
    a0 = s0;                                                    // 0x00705d30: move $a0, $s0
    func_00708350();  // 708350                                 // 0x00705d34: jal 0x708350
    a0 = s0;                                                    // 0x00705d38: move $a0, $s0
    if (v0 == 0) goto label_0x705db0;                           // 0x00705d3c: beqz $v0, 0x705db0
    /* nop */                                                   // 0x00705d40: nop 
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705d44: lw $a1, -0x5e04($gp)
    v0 = 0x42c8 << 16;                                          // 0x00705d48: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00705d4c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00705d50: move $a0, $s0
    a2 = 0x4718;                                                // 0x00705d54: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x00705d58: jal 0x611690
    a3 = 0xe;                                                   // 0x00705d5c: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x705db0;                           // 0x00705d60: beqz $v0, 0x705db0
    /* nop */                                                   // 0x00705d64: nop 
    v1 = 2;                                                     // 0x00705d68: addiu $v1, $zero, 2
    a0 = 5;                                                     // 0x00705d6c: addiu $a0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00705d70: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x00705d74: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00705d78: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00705d7c: sb $v1, 0xa($s0)
    goto label_0x705f34;                                        // 0x00705d80: b 0x705f34
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00705d84: sb $zero, 0xb($s0)
label_0x705d88:
    v0 = 0x3f80 << 16;                                          // 0x00705d88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00705d8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00705d90: jal 0x55eb00
    /* nop */                                                   // 0x00705d94: nop 
    if (v0 == 0) goto label_0x705f34;                           // 0x00705d98: beqz $v0, 0x705f34
    /* nop */                                                   // 0x00705d9c: nop 
    func_00708430();  // 708430                                 // 0x00705da0: jal 0x708430
    a0 = s0;                                                    // 0x00705da4: move $a0, $s0
    goto label_0x705f34;                                        // 0x00705da8: b 0x705f34
    /* nop */                                                   // 0x00705dac: nop 
label_0x705db0:
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705db0: lw $a1, -0x5e04($gp)
label_0x705db4:
    func_00708a50();  // 708a50                                 // 0x00705db4: jal 0x708a50
    a0 = s0;                                                    // 0x00705db8: move $a0, $s0
    if (v0 == 0) goto label_0x705e90;                           // 0x00705dbc: beqz $v0, 0x705e90
    /* nop */                                                   // 0x00705dc0: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x00705dc4: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00705dc8: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00705dcc: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e0c) = FPU_F0;  // Store float         // 0x00705dd0: swc1 $f0, -0x5e0c($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x00705dd4: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00705dd8: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x00705ddc: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00705de0: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00705de4: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x00705de8: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x00705dec: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00705df0: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e14) = FPU_F0;  // Store float         // 0x00705df4: swc1 $f0, -0x5e14($gp)
    v0 = *(uint8_t*)((s0) + 0xd6e);                             // 0x00705df8: lbu $v0, 0xd6e($s0)
    if (v0 == 0) goto label_0x705e28;                           // 0x00705dfc: beqz $v0, 0x705e28
    /* nop */                                                   // 0x00705e00: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00705e04: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00705e08: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00705e0c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00705e10: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00705e14: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x705e2c;                            // 0x00705e18: bgtz $v0, 0x705e2c
    /* nop */                                                   // 0x00705e1c: nop 
    goto label_0x705e2c;                                        // 0x00705e20: b 0x705e2c
    g_0024b2dc = 0;  // Global at 0x0024b2dc (gp-0x5e14)        // 0x00705e24: sw $zero, -0x5e14($gp)
label_0x705e28:
    g_0024b2dc = 0;  // Global at 0x0024b2dc (gp-0x5e14)        // 0x00705e28: sw $zero, -0x5e14($gp)
label_0x705e2c:
    FPU_F1 = *(float*)((gp) + -0x5e14);  // Load float          // 0x00705e2c: lwc1 $f1, -0x5e14($gp)
    v0 = 0x4220 << 16;                                          // 0x00705e30: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00705e34: mtc1 $v0, $f0
    /* nop */                                                   // 0x00705e38: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00705e3c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x705e88;                         // 0x00705e40: bc1f 0x705e88
    v0 = 1;                                                     // 0x00705e44: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00705e48: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x00705e4c: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x00705e50: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00705e54: sb $v0, 0xcb6($s0)
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705e58: lw $v0, -0x5e04($gp)
    func_00610b10();  // 610b10                                 // 0x00705e5c: jal 0x610b10
    a1 = v0 + 0x38;                                             // 0x00705e60: addiu $a1, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00705e64: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x00705e68: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00705e6c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00705e70: div $zero, $v1, $v0
    /* nop */                                                   // 0x00705e74: nop 
    /* nop */                                                   // 0x00705e78: nop 
    v0 = lo;                                                    // 0x00705e7c: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00705e80: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x00705e84: addiu $v0, $zero, 1
label_0x705e88:
    goto label_0x705eac;                                        // 0x00705e88: b 0x705eac
    *(uint8_t*)((s0) + 0xd6e) = v0;                             // 0x00705e8c: sb $v0, 0xd6e($s0)
label_0x705e90:
    *(uint8_t*)((s0) + 0xd6e) = 0;                              // 0x00705e90: sb $zero, 0xd6e($s0)
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705e94: lw $v0, -0x5e04($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00705e98: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x00705e9c: swc1 $f0, 0xc60($s0)
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705ea0: lw $v0, -0x5e04($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00705ea4: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00705ea8: swc1 $f0, 0xc68($s0)
label_0x705eac:
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00705eac: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x00705eb0: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00705eb4: addiu $a1, $s0, 0xc60
    a3 = 0x6aa4;                                                // 0x00705eb8: addiu $a3, $zero, 0x6aa4
    func_00613e30();  // 613e30                                 // 0x00705ebc: jal 0x613e30
    t0 = 1;                                                     // 0x00705ec0: addiu $t0, $zero, 1
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00705ec4: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x00705ec8: move $a0, $s0
    v0 = v1 + v0;                                               // 0x00705ecc: addu $v0, $v1, $v0
    func_00705aa0();  // 705aa0                                 // 0x00705ed0: jal 0x705aa0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00705ed4: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x705f28;                           // 0x00705ed8: beqz $v0, 0x705f28
    /* nop */                                                   // 0x00705edc: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00705ee0: lwc1 $f1, 0xbec($s0)
    v1 = 0x42c8 << 16;                                          // 0x00705ee4: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00705ee8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00705eec: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00705ef0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x705f28;                         // 0x00705ef4: bc1f 0x705f28
    /* nop */                                                   // 0x00705ef8: nop 
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705efc: lw $v0, -0x5e04($gp)
    a0 = s0;                                                    // 0x00705f00: move $a0, $s0
    a2 = 0x5550;                                                // 0x00705f04: addiu $a2, $zero, 0x5550
    func_00613cf0();  // 613cf0                                 // 0x00705f08: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x00705f0c: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x705f28;                           // 0x00705f10: beqz $v0, 0x705f28
    /* nop */                                                   // 0x00705f14: nop 
    func_00708430();  // 708430                                 // 0x00705f18: jal 0x708430
    a0 = s0;                                                    // 0x00705f1c: move $a0, $s0
    goto label_0x705f34;                                        // 0x00705f20: b 0x705f34
    /* nop */                                                   // 0x00705f24: nop 
label_0x705f28:
    v1 = *(int16_t*)((s0) + 0xd62);                             // 0x00705f28: lh $v1, 0xd62($s0)
    v1 = v1 + 1;                                                // 0x00705f2c: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xd62) = v1;                            // 0x00705f30: sh $v1, 0xd62($s0)
label_0x705f34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705f34: ld $ra, 0x10($sp)
label_0x705f38:
    s0 = *(vec128_t*)(sp);                                      // 0x00705f38: lq $s0, 0($sp)
    return;                                                     // 0x00705f3c: jr $ra
    sp = sp + 0x20;                                             // 0x00705f40: addiu $sp, $sp, 0x20
}