void func_005d1d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x005d1d60: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005d1d64: sd $ra, 0x60($sp)
    a0 = sp + 0xf8;                                             // 0x005d1d68: addiu $a0, $sp, 0xf8
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005d1d6c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005d1d70: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d1d74: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d1d78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d1d7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d1d80: sq $s0, 0($sp)
    FPU_F0 = *(float*)((gp) + -0x7638);  // Load float          // 0x005d1d84: lwc1 $f0, -0x7638($gp)
    v1 = g_00249abc;  // Global at 0x00249abc (gp-0x7634)       // 0x005d1d88: lh $v1, -0x7634($gp)
    v0 = g_00249abe;  // Global at 0x00249abe (gp-0x7632)       // 0x005d1d8c: lbu $v0, -0x7632($gp)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005d1d90: swc1 $f0, 0($a0)
    *(uint16_t*)((a0) + 4) = v1;                                // 0x005d1d94: sh $v1, 4($a0)
    func_005d1ba0();  // 5d1ba0                                 // 0x005d1d98: jal 0x5d1ba0
    *(uint8_t*)((a0) + 6) = v0;                                 // 0x005d1d9c: sb $v0, 6($a0)
    a0 = 0x72 << 16;                                            // 0x005d1da0: lui $a0, 0x72
    v0 = 0xff20 << 16;                                          // 0x005d1da4: lui $v0, 0xff20
    a0 = 0x0071bab0;  // a0 + -0x4550                           // 0x005d1da8: addiu $a0, $a0, -0x4550
    a1 = 6;                                                     // 0x005d1dac: addiu $a1, $zero, 6
    a3 = 0;                                                     // 0x005d1db0: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d1db4: jal 0x5d2d80
    a2 = 0xff2006c0;  // v0 | 0x6c0                             // 0x005d1db8: ori $a2, $v0, 0x6c0
    a0 = 0x72 << 16;                                            // 0x005d1dbc: lui $a0, 0x72
    a1 = 0x14;                                                  // 0x005d1dc0: addiu $a1, $zero, 0x14
    a0 = 0x0071baf8;  // a0 + -0x4508                           // 0x005d1dc4: addiu $a0, $a0, -0x4508
    a2 = -1;                                                    // 0x005d1dc8: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1dcc: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1dd0: move $a3, $zero
    at = 0x49 << 16;                                            // 0x005d1dd4: lui $at, 0x49
    v0 = g_00491347;  // Global at 0x00491347                   // 0x005d1dd8: lb $v0, 0x1347($at)
    if (v0 == 0) goto label_0x5d1e04;                           // 0x005d1ddc: beqz $v0, 0x5d1e04
    a0 = 0x72 << 16;                                            // 0x005d1de0: lui $a0, 0x72
    a0 = 0x72 << 16;                                            // 0x005d1de4: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d1de8: addiu $a1, $zero, 1
    a0 = 0x0071b830;  // a0 + -0x47d0                           // 0x005d1dec: addiu $a0, $a0, -0x47d0
    a2 = -1;                                                    // 0x005d1df0: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1df4: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1df8: move $a3, $zero
    goto label_0x5d1e18;                                        // 0x005d1dfc: b 0x5d1e18
    /* nop */                                                   // 0x005d1e00: nop 
label_0x5d1e04:
    a1 = 1;                                                     // 0x005d1e04: addiu $a1, $zero, 1
    a0 = 0x0071b83c;  // a0 + -0x47c4                           // 0x005d1e08: addiu $a0, $a0, -0x47c4
    a2 = -1;                                                    // 0x005d1e0c: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1e10: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1e14: move $a3, $zero
label_0x5d1e18:
    a0 = 0x72 << 16;                                            // 0x005d1e18: lui $a0, 0x72
    a1 = 2;                                                     // 0x005d1e1c: addiu $a1, $zero, 2
    a0 = 0x0071b848;  // a0 + -0x47b8                           // 0x005d1e20: addiu $a0, $a0, -0x47b8
    a2 = -1;                                                    // 0x005d1e24: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1e28: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1e2c: move $a3, $zero
    a0 = 0x72 << 16;                                            // 0x005d1e30: lui $a0, 0x72
    v0 = 0xffb7 << 16;                                          // 0x005d1e34: lui $v0, 0xffb7
    a0 = 0x0071b8c0;  // a0 + -0x4740                           // 0x005d1e38: addiu $a0, $a0, -0x4740
    a1 = 1;                                                     // 0x005d1e3c: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x005d1e40: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d1e44: jal 0x5d2d80
    a2 = 0xffb712ff;  // v0 | 0x12ff                            // 0x005d1e48: ori $a2, $v0, 0x12ff
    a0 = 0x72 << 16;                                            // 0x005d1e4c: lui $a0, 0x72
    v0 = 0xff20 << 16;                                          // 0x005d1e50: lui $v0, 0xff20
    a0 = 0x0071b8cc;  // a0 + -0x4734                           // 0x005d1e54: addiu $a0, $a0, -0x4734
    a1 = 1;                                                     // 0x005d1e58: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x005d1e5c: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d1e60: jal 0x5d2d80
    a2 = 0xff2006c0;  // v0 | 0x6c0                             // 0x005d1e64: ori $a2, $v0, 0x6c0
    a0 = 0x72 << 16;                                            // 0x005d1e68: lui $a0, 0x72
    v0 = 0xff20 << 16;                                          // 0x005d1e6c: lui $v0, 0xff20
    a0 = 0x0071b920;  // a0 + -0x46e0                           // 0x005d1e70: addiu $a0, $a0, -0x46e0
    a1 = 1;                                                     // 0x005d1e74: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x005d1e78: move $a3, $zero
    func_005d2d80();  // 5d2d80                                 // 0x005d1e7c: jal 0x5d2d80
    a2 = 0xff2006c0;  // v0 | 0x6c0                             // 0x005d1e80: ori $a2, $v0, 0x6c0
    s0 = 0;                                                     // 0x005d1e84: move $s0, $zero
label_0x5d1e88:
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1e88: lw $v0, -0x6000($gp)
    v0 = *(int8_t*)((v0) + 0x524);                              // 0x005d1e8c: lb $v0, 0x524($v0)
    if (v0 != s0) goto label_0x5d1ea8;                          // 0x005d1e90: bne $v0, $s0, 0x5d1ea8
    a0 = s0 + 2;                                                // 0x005d1e94: addiu $a0, $s0, 2
    func_005d3340();  // 5d3340                                 // 0x005d1e98: jal 0x5d3340
    a0 = s0 & 0xffff;                                           // 0x005d1e9c: andi $a0, $s0, 0xffff
    goto label_0x5d1ed8;                                        // 0x005d1ea0: b 0x5d1ed8
    s0 = s0 + 1;                                                // 0x005d1ea4: addiu $s0, $s0, 1
label_0x5d1ea8:
    v1 = 0x72 << 16;                                            // 0x005d1ea8: lui $v1, 0x72
    v0 = a0 << 1;                                               // 0x005d1eac: sll $v0, $a0, 1
    v1 = 0x0071b8c0;  // v1 + -0x4740                           // 0x005d1eb0: addiu $v1, $v1, -0x4740
    a0 = v0 + a0;                                               // 0x005d1eb4: addu $a0, $v0, $a0
    a1 = 1;                                                     // 0x005d1eb8: addiu $a1, $zero, 1
    v0 = 0xff20 << 16;                                          // 0x005d1ebc: lui $v0, 0xff20
    a0 = a0 << 2;                                               // 0x005d1ec0: sll $a0, $a0, 2
    a2 = 0xff2006c0;  // v0 | 0x6c0                             // 0x005d1ec4: ori $a2, $v0, 0x6c0
    a0 = v1 + a0;                                               // 0x005d1ec8: addu $a0, $v1, $a0
    func_005d2d80();  // 5d2d80                                 // 0x005d1ecc: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1ed0: move $a3, $zero
    s0 = s0 + 1;                                                // 0x005d1ed4: addiu $s0, $s0, 1
label_0x5d1ed8:
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x005d1ed8: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x5d1e88;                           // 0x005d1edc: bnez $v0, 0x5d1e88
    a0 = 0x72 << 16;                                            // 0x005d1ee0: lui $a0, 0x72
    a1 = 0x13;                                                  // 0x005d1ee4: addiu $a1, $zero, 0x13
    a0 = 0x0071b920;  // a0 + -0x46e0                           // 0x005d1ee8: addiu $a0, $a0, -0x46e0
    a2 = -1;                                                    // 0x005d1eec: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1ef0: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1ef4: move $a3, $zero
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1ef8: lw $v1, -0x6000($gp)
    v0 = 3;                                                     // 0x005d1efc: addiu $v0, $zero, 3
    v1 = *(int8_t*)((v1) + 0x524);                              // 0x005d1f00: lb $v1, 0x524($v1)
    if (v1 != v0) goto label_0x5d1f1c;                          // 0x005d1f04: bne $v1, $v0, 0x5d1f1c
    a0 = 0x72 << 16;                                            // 0x005d1f08: lui $a0, 0x72
    func_005d32b0();  // 5d32b0                                 // 0x005d1f0c: jal 0x5d32b0
    /* nop */                                                   // 0x005d1f10: nop 
    goto label_0x5d1f30;                                        // 0x005d1f14: b 0x5d1f30
    /* nop */                                                   // 0x005d1f18: nop 
label_0x5d1f1c:
    a1 = 2;                                                     // 0x005d1f1c: addiu $a1, $zero, 2
    a0 = 0x0071ba10;  // a0 + -0x45f0                           // 0x005d1f20: addiu $a0, $a0, -0x45f0
    a2 = -1;                                                    // 0x005d1f24: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1f28: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1f2c: move $a3, $zero
label_0x5d1f30:
    at = 0x39 << 16;                                            // 0x005d1f30: lui $at, 0x39
    v0 = g_0038ae26;  // Global at 0x0038ae26                   // 0x005d1f34: lbu $v0, -0x51da($at)
    if (v0 == 0) goto label_0x5d1f58;                           // 0x005d1f38: beqz $v0, 0x5d1f58
    /* nop */                                                   // 0x005d1f3c: nop 
    a0 = 0x72 << 16;                                            // 0x005d1f40: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d1f44: addiu $a1, $zero, 1
    a0 = 0x0071b890;  // a0 + -0x4770                           // 0x005d1f48: addiu $a0, $a0, -0x4770
    a2 = -1;                                                    // 0x005d1f4c: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1f50: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1f54: move $a3, $zero
label_0x5d1f58:
    at = 0x39 << 16;                                            // 0x005d1f58: lui $at, 0x39
    v0 = g_0038ae25;  // Global at 0x0038ae25                   // 0x005d1f5c: lbu $v0, -0x51db($at)
    if (v0 == 0) goto label_0x5d1f84;                           // 0x005d1f60: beqz $v0, 0x5d1f84
    a0 = -2;                                                    // 0x005d1f64: addiu $a0, $zero, -2
    a0 = 0x72 << 16;                                            // 0x005d1f68: lui $a0, 0x72
    a1 = 1;                                                     // 0x005d1f6c: addiu $a1, $zero, 1
    a0 = 0x0071b89c;  // a0 + -0x4764                           // 0x005d1f70: addiu $a0, $a0, -0x4764
    a2 = -1;                                                    // 0x005d1f74: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d1f78: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d1f7c: move $a3, $zero
    a0 = -2;                                                    // 0x005d1f80: addiu $a0, $zero, -2
label_0x5d1f84:
    func_001b5010();  // 1b5010                                 // 0x005d1f84: jal 0x1b5010
    /* nop */                                                   // 0x005d1f88: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x005d1f8c: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005d1f90: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x005d1f94: jal 0x1b5040
    a0 = 0;                                                     // 0x005d1f98: move $a0, $zero
    at = 0x72 << 16;                                            // 0x005d1f9c: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d1fa0: jal 0x1b5050
    a0 = g_0071b674;  // Global at 0x0071b674                   // 0x005d1fa4: lw $a0, -0x498c($at)
    func_001c1a70();  // 1c1a70                                 // 0x005d1fa8: jal 0x1c1a70
    a0 = 0;                                                     // 0x005d1fac: move $a0, $zero
    at = 0x72 << 16;                                            // 0x005d1fb0: lui $at, 0x72
    s3 = 0x72 << 16;                                            // 0x005d1fb4: lui $s3, 0x72
    a0 = g_0071bbf0;  // Global at 0x0071bbf0                   // 0x005d1fb8: lh $a0, -0x4410($at)
    s0 = v0;                                                    // 0x005d1fbc: move $s0, $v0
    at = 0x72 << 16;                                            // 0x005d1fc0: lui $at, 0x72
    a1 = g_0071bbf2;  // Global at 0x0071bbf2                   // 0x005d1fc4: lh $a1, -0x440e($at)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d1fc8: jal 0x1b4ff0
    s3 = 0x0071bbf0;  // s3 + -0x4410                           // 0x005d1fcc: addiu $s3, $s3, -0x4410
    func_001b5090();  // 1b5090                                 // 0x005d1fd0: jal 0x1b5090
    a0 = *(int32_t*)(s0);                                       // 0x005d1fd4: lw $a0, 0($s0)
    at = 0x72 << 16;                                            // 0x005d1fd8: lui $at, 0x72
    a0 = g_0071bbf4;  // Global at 0x0071bbf4                   // 0x005d1fdc: lh $a0, -0x440c($at)
    at = 0x72 << 16;                                            // 0x005d1fe0: lui $at, 0x72
    func_001b4ff0();  // 1b4ff0                                 // 0x005d1fe4: jal 0x1b4ff0
    a1 = g_0071bbf6;  // Global at 0x0071bbf6                   // 0x005d1fe8: lh $a1, -0x440a($at)
    func_001b5090();  // 1b5090                                 // 0x005d1fec: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 4);                                 // 0x005d1ff0: lw $a0, 4($s0)
    at = 0x72 << 16;                                            // 0x005d1ff4: lui $at, 0x72
    a0 = g_0071bbf8;  // Global at 0x0071bbf8                   // 0x005d1ff8: lh $a0, -0x4408($at)
    at = 0x72 << 16;                                            // 0x005d1ffc: lui $at, 0x72
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2000: jal 0x1b4ff0
    a1 = g_0071bbfa;  // Global at 0x0071bbfa                   // 0x005d2004: lh $a1, -0x4406($at)
    func_001b5090();  // 1b5090                                 // 0x005d2008: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 8);                                 // 0x005d200c: lw $a0, 8($s0)
    at = 0x72 << 16;                                            // 0x005d2010: lui $at, 0x72
    a0 = g_0071bbfc;  // Global at 0x0071bbfc                   // 0x005d2014: lh $a0, -0x4404($at)
    at = 0x72 << 16;                                            // 0x005d2018: lui $at, 0x72
    func_001b4ff0();  // 1b4ff0                                 // 0x005d201c: jal 0x1b4ff0
    a1 = g_0071bbfe;  // Global at 0x0071bbfe                   // 0x005d2020: lh $a1, -0x4402($at)
    func_001b5090();  // 1b5090                                 // 0x005d2024: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x005d2028: lw $a0, 0xc($s0)
    func_001c1a70();  // 1c1a70                                 // 0x005d202c: jal 0x1c1a70
    a0 = 0;                                                     // 0x005d2030: move $a0, $zero
    at = 0x72 << 16;                                            // 0x005d2034: lui $at, 0x72
    a0 = g_0071bc00;  // Global at 0x0071bc00                   // 0x005d2038: lh $a0, -0x4400($at)
    at = 0x72 << 16;                                            // 0x005d203c: lui $at, 0x72
    a1 = g_0071bc02;  // Global at 0x0071bc02                   // 0x005d2040: lh $a1, -0x43fe($at)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2044: jal 0x1b4ff0
    s0 = v0;                                                    // 0x005d2048: move $s0, $v0
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d204c: lw $v0, -0x6000($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x005d2050: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x005d2054: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x5d2080;                           // 0x005d2058: bnez $v0, 0x5d2080
    at = (v1 < 6) ? 1 : 0;                                      // 0x005d205c: slti $at, $v1, 6
    at = (v1 < 9) ? 1 : 0;                                      // 0x005d2060: slti $at, $v1, 9
    if (at == 0) goto label_0x5d207c;                           // 0x005d2064: beqz $at, 0x5d207c
    /* nop */                                                   // 0x005d2068: nop 
    func_001b5090();  // 1b5090                                 // 0x005d206c: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x005d2070: lw $a0, 0x34($s0)
    goto label_0x5d2094;                                        // 0x005d2074: b 0x5d2094
    a0 = 0;                                                     // 0x005d2078: move $a0, $zero
label_0x5d207c:
    at = (v1 < 6) ? 1 : 0;                                      // 0x005d207c: slti $at, $v1, 6
label_0x5d2080:
    if (at == 0) goto label_0x5d2090;                           // 0x005d2080: beqz $at, 0x5d2090
    /* nop */                                                   // 0x005d2084: nop 
    func_001b5090();  // 1b5090                                 // 0x005d2088: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x005d208c: lw $a0, 0x14($s0)
label_0x5d2090:
    a0 = 0;                                                     // 0x005d2090: move $a0, $zero
label_0x5d2094:
    func_001c1a70();  // 1c1a70                                 // 0x005d2094: jal 0x1c1a70
    /* nop */                                                   // 0x005d2098: nop 
    s1 = v0;                                                    // 0x005d209c: move $s1, $v0
    func_001c1aa0();  // 1c1aa0                                 // 0x005d20a0: jal 0x1c1aa0
    a0 = 0;                                                     // 0x005d20a4: move $a0, $zero
    s2 = g_0071bc04;  // Global at 0x0071bc04                   // 0x005d20a8: lh $s2, 0x14($s3)
    s4 = v0;                                                    // 0x005d20ac: move $s4, $v0
    s0 = g_0071bc06;  // Global at 0x0071bc06                   // 0x005d20b0: lh $s0, 0x16($s3)
    a0 = 0x18;                                                  // 0x005d20b4: addiu $a0, $zero, 0x18
    func_001b4fd0();  // 1b4fd0                                 // 0x005d20b8: jal 0x1b4fd0
    s3 = 0x0071bc08;  // s3 + 0x18                              // 0x005d20bc: addiu $s3, $s3, 0x18
    a0 = s2;                                                    // 0x005d20c0: move $a0, $s2
    func_001b4ff0();  // 1b4ff0                                 // 0x005d20c4: jal 0x1b4ff0
    a1 = s0;                                                    // 0x005d20c8: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x005d20cc: jal 0x1b5090
    a0 = *(int32_t*)((s4) + 0x4c);                              // 0x005d20d0: lw $a0, 0x4c($s4)
    s2 = 0;                                                     // 0x005d20d4: move $s2, $zero
label_0x5d20d8:
    s0 = *(int16_t*)(s3);                                       // 0x005d20d8: lh $s0, 0($s3)
    a0 = 0x14;                                                  // 0x005d20dc: addiu $a0, $zero, 0x14
    s5 = *(int16_t*)((s3) + 2);                                 // 0x005d20e0: lh $s5, 2($s3)
    func_001b4fd0();  // 1b4fd0                                 // 0x005d20e4: jal 0x1b4fd0
    s3 = s3 + 4;                                                // 0x005d20e8: addiu $s3, $s3, 4
    at = 0x72 << 16;                                            // 0x005d20ec: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d20f0: jal 0x1b5050
    a0 = g_0071b670;  // Global at 0x0071b670                   // 0x005d20f4: lw $a0, -0x4990($at)
    at = ((unsigned)s2 < (unsigned)6) ? 1 : 0;                  // 0x005d20f8: sltiu $at, $s2, 6
    if (at == 0) goto label_0x5d2344;                           // 0x005d20fc: beqz $at, 0x5d2344
    v0 = 6;                                                     // 0x005d2100: addiu $v0, $zero, 6
    v1 = 0x75 << 16;                                            // 0x005d2104: lui $v1, 0x75
    v0 = s2 << 2;                                               // 0x005d2108: sll $v0, $s2, 2
    v1 = 0x007525f0;  // v1 + 0x25f0                            // 0x005d210c: addiu $v1, $v1, 0x25f0
    v0 = v0 + v1;                                               // 0x005d2110: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d2114: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005d2118: jr $v0
    /* nop */                                                   // 0x005d211c: nop 
label_0x5d2120:
    at = 0x49 << 16;                                            // 0x005d2120: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005d2124: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d2128: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005d212c: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x005d2130: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d2134: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d2138: sll $v1, $v1, 8
    v1 = v0 + v1;                                               // 0x005d213c: addu $v1, $v0, $v1
    v0 = *(uint16_t*)((v1) + 0xbc8);                            // 0x005d2140: lhu $v0, 0xbc8($v1)
    if (v0 == 0) goto label_0x5d219c;                           // 0x005d2144: beqz $v0, 0x5d219c
    /* nop */                                                   // 0x005d2148: nop 
    v0 = v0 & 0xffff;                                           // 0x005d214c: andi $v0, $v0, 0xffff
    v0 = v0 + -1;                                               // 0x005d2150: addiu $v0, $v0, -1
    func_005d3250();  // 5d3250                                 // 0x005d2154: jal 0x5d3250
    a0 = v0 & 0xffff;                                           // 0x005d2158: andi $a0, $v0, 0xffff
    a0 = v0 & 0xffff;                                           // 0x005d215c: andi $a0, $v0, 0xffff
    v0 = 0x3e7;                                                 // 0x005d2160: addiu $v0, $zero, 0x3e7
    if (a0 == v0) goto label_0x5d2194;                          // 0x005d2164: beq $a0, $v0, 0x5d2194
    /* nop */                                                   // 0x005d2168: nop 
    func_001c1800();  // 1c1800                                 // 0x005d216c: jal 0x1c1800
    /* nop */                                                   // 0x005d2170: nop 
    if (v0 != 0) goto label_0x5d2184;                           // 0x005d2174: bnez $v0, 0x5d2184
    a1 = v0;                                                    // 0x005d2178: move $a1, $v0
    goto label_0x5d2340;                                        // 0x005d217c: b 0x5d2340
    *(uint8_t*)((sp) + 0xb0) = 0;                               // 0x005d2180: sb $zero, 0xb0($sp)
label_0x5d2184:
    func_0010ac68();  // 10ac68                                 // 0x005d2184: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d2188: addiu $a0, $sp, 0xb0
    goto label_0x5d2340;                                        // 0x005d218c: b 0x5d2340
    /* nop */                                                   // 0x005d2190: nop 
label_0x5d2194:
    goto label_0x5d2340;                                        // 0x005d2194: b 0x5d2340
    *(uint8_t*)((sp) + 0xb0) = 0;                               // 0x005d2198: sb $zero, 0xb0($sp)
label_0x5d219c:
    func_001c18a0();  // 1c18a0                                 // 0x005d219c: jal 0x1c18a0
    a0 = *(uint8_t*)((v1) + 0xbb0);                             // 0x005d21a0: lbu $a0, 0xbb0($v1)
    a1 = v0;                                                    // 0x005d21a4: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005d21a8: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d21ac: addiu $a0, $sp, 0xb0
    goto label_0x5d2340;                                        // 0x005d21b0: b 0x5d2340
    /* nop */                                                   // 0x005d21b4: nop 
label_0x5d21b8:
    at = 0x49 << 16;                                            // 0x005d21b8: lui $at, 0x49
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x005d21bc: lbu $v0, 0x135a($at)
    func_001c1a10();  // 1c1a10                                 // 0x005d21c0: jal 0x1c1a10
    a0 = v0 + 0xa;                                              // 0x005d21c4: addiu $a0, $v0, 0xa
    a1 = v0;                                                    // 0x005d21c8: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005d21cc: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d21d0: addiu $a0, $sp, 0xb0
    goto label_0x5d2340;                                        // 0x005d21d4: b 0x5d2340
    /* nop */                                                   // 0x005d21d8: nop 
label_0x5d21dc:
    at = 0x31 << 16;                                            // 0x005d21dc: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x005d21e0: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x5d2210;                           // 0x005d21e4: bnez $v0, 0x5d2210
    /* nop */                                                   // 0x005d21e8: nop 
    func_00350c40();  // 350c40                                 // 0x005d21ec: jal 0x350c40
    /* nop */                                                   // 0x005d21f0: nop 
    a1 = 0x75 << 16;                                            // 0x005d21f4: lui $a1, 0x75
    a2 = v0 & 0xff;                                             // 0x005d21f8: andi $a2, $v0, 0xff
    a0 = sp + 0xb0;                                             // 0x005d21fc: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005d2200: jal 0x10a4d8
    a1 = 0x007525b0;  // a1 + 0x25b0                            // 0x005d2204: addiu $a1, $a1, 0x25b0
    goto label_0x5d2340;                                        // 0x005d2208: b 0x5d2340
    /* nop */                                                   // 0x005d220c: nop 
label_0x5d2210:
    func_00350c40();  // 350c40                                 // 0x005d2210: jal 0x350c40
    /* nop */                                                   // 0x005d2214: nop 
    a1 = 0x75 << 16;                                            // 0x005d2218: lui $a1, 0x75
    a2 = v0 & 0xff;                                             // 0x005d221c: andi $a2, $v0, 0xff
    a0 = sp + 0xb0;                                             // 0x005d2220: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005d2224: jal 0x10a4d8
    a1 = 0x007525b8;  // a1 + 0x25b8                            // 0x005d2228: addiu $a1, $a1, 0x25b8
    goto label_0x5d2340;                                        // 0x005d222c: b 0x5d2340
    /* nop */                                                   // 0x005d2230: nop 
label_0x5d2234:
    at = 0x39 << 16;                                            // 0x005d2234: lui $at, 0x39
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2238: lw $v1, -0x6000($gp)
    v0 = g_0038ae27;  // Global at 0x0038ae27                   // 0x005d223c: lbu $v0, -0x51d9($at)
    a1 = 0x75 << 16;                                            // 0x005d2240: lui $a1, 0x75
    a2 = *(int32_t*)((s4) + 0x54);                              // 0x005d2244: lw $a2, 0x54($s4)
    a0 = sp + 0xb0;                                             // 0x005d2248: addiu $a0, $sp, 0xb0
    t0 = *(int32_t*)((v1) + 0x1c0);                             // 0x005d224c: lw $t0, 0x1c0($v1)
    v0 = v0 + sp;                                               // 0x005d2250: addu $v0, $v0, $sp
    t1 = *(int32_t*)((v1) + 0x1c4);                             // 0x005d2254: lw $t1, 0x1c4($v1)
    a3 = *(int8_t*)((v0) + 0xf8);                               // 0x005d2258: lb $a3, 0xf8($v0)
    t2 = *(int32_t*)((v1) + 0x1c8);                             // 0x005d225c: lw $t2, 0x1c8($v1)
    func_0010a4d8();  // 10a4d8                                 // 0x005d2260: jal 0x10a4d8
    a1 = 0x007525c0;  // a1 + 0x25c0                            // 0x005d2264: addiu $a1, $a1, 0x25c0
    at = 0x39 << 16;                                            // 0x005d2268: lui $at, 0x39
    v0 = g_0038ae26;  // Global at 0x0038ae26                   // 0x005d226c: lbu $v0, -0x51da($at)
    if (v0 == 0) goto label_0x5d2340;                           // 0x005d2270: beqz $v0, 0x5d2340
    at = 0x72 << 16;                                            // 0x005d2274: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d2278: jal 0x1b5050
    a0 = g_0071b678;  // Global at 0x0071b678                   // 0x005d227c: lw $a0, -0x4988($at)
    goto label_0x5d2340;                                        // 0x005d2280: b 0x5d2340
    /* nop */                                                   // 0x005d2284: nop 
label_0x5d2288:
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2288: lw $v0, -0x6000($gp)
    v1 = *(int32_t*)((v0) + 0x1cc);                             // 0x005d228c: lw $v1, 0x1cc($v0)
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x005d2290: slti $v0, $v1, 6
    if (v0 != 0) goto label_0x5d22d8;                           // 0x005d2294: bnez $v0, 0x5d22d8
    at = (v1 < 6) ? 1 : 0;                                      // 0x005d2298: slti $at, $v1, 6
    at = (v1 < 9) ? 1 : 0;                                      // 0x005d229c: slti $at, $v1, 9
    if (at == 0) goto label_0x5d22d4;                           // 0x005d22a0: beqz $at, 0x5d22d4
    at = 0x49 << 16;                                            // 0x005d22a4: lui $at, 0x49
    v0 = 0x49 << 16;                                            // 0x005d22a8: lui $v0, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005d22ac: lbu $v1, 0x12bd($at)
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x005d22b0: addiu $v0, $v0, -0x190
    a1 = 0x75 << 16;                                            // 0x005d22b4: lui $a1, 0x75
    a0 = sp + 0xb0;                                             // 0x005d22b8: addiu $a0, $sp, 0xb0
    v0 = v0 + v1;                                               // 0x005d22bc: addu $v0, $v0, $v1
    a2 = *(uint8_t*)((v0) + 0x29c);                             // 0x005d22c0: lbu $a2, 0x29c($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005d22c4: jal 0x10a4d8
    a1 = 0x007525d8;  // a1 + 0x25d8                            // 0x005d22c8: addiu $a1, $a1, 0x25d8
    goto label_0x5d2340;                                        // 0x005d22cc: b 0x5d2340
    /* nop */                                                   // 0x005d22d0: nop 
label_0x5d22d4:
    at = (v1 < 6) ? 1 : 0;                                      // 0x005d22d4: slti $at, $v1, 6
label_0x5d22d8:
    if (at == 0) goto label_0x5d22fc;                           // 0x005d22d8: beqz $at, 0x5d22fc
    at = 0x49 << 16;                                            // 0x005d22dc: lui $at, 0x49
    a1 = 0x75 << 16;                                            // 0x005d22e0: lui $a1, 0x75
    a2 = g_00490109;  // Global at 0x00490109                   // 0x005d22e4: lbu $a2, 0x109($at)
    a0 = sp + 0xb0;                                             // 0x005d22e8: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005d22ec: jal 0x10a4d8
    a1 = 0x007525d8;  // a1 + 0x25d8                            // 0x005d22f0: addiu $a1, $a1, 0x25d8
    goto label_0x5d2340;                                        // 0x005d22f4: b 0x5d2340
    /* nop */                                                   // 0x005d22f8: nop 
label_0x5d22fc:
    goto label_0x5d2340;                                        // 0x005d22fc: b 0x5d2340
    *(uint8_t*)((sp) + 0xb0) = 0;                               // 0x005d2300: sb $zero, 0xb0($sp)
label_0x5d2304:
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2304: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x005d2308: addiu $a0, $zero, 0x18
    at = 0x39 << 16;                                            // 0x005d230c: lui $at, 0x39
    a1 = 0x75 << 16;                                            // 0x005d2310: lui $a1, 0x75
    a2 = g_0038add4;  // Global at 0x0038add4                   // 0x005d2314: lw $a2, -0x522c($at)
    a0 = sp + 0xb0;                                             // 0x005d2318: addiu $a0, $sp, 0xb0
    a3 = *(int32_t*)((s1) + 0x2c);                              // 0x005d231c: lw $a3, 0x2c($s1)
    func_0010a4d8();  // 10a4d8                                 // 0x005d2320: jal 0x10a4d8
    a1 = 0x007525e8;  // a1 + 0x25e8                            // 0x005d2324: addiu $a1, $a1, 0x25e8
    at = 0x39 << 16;                                            // 0x005d2328: lui $at, 0x39
    v0 = g_0038ae25;  // Global at 0x0038ae25                   // 0x005d232c: lbu $v0, -0x51db($at)
    if (v0 == 0) goto label_0x5d2340;                           // 0x005d2330: beqz $v0, 0x5d2340
    at = 0x72 << 16;                                            // 0x005d2334: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d2338: jal 0x1b5050
    a0 = g_0071b678;  // Global at 0x0071b678                   // 0x005d233c: lw $a0, -0x4988($at)
label_0x5d2340:
    v0 = 6;                                                     // 0x005d2340: addiu $v0, $zero, 6
label_0x5d2344:
    if (s2 == v0) goto label_0x5d2368;                          // 0x005d2344: beq $s2, $v0, 0x5d2368
    a0 = s0;                                                    // 0x005d2348: move $a0, $s0
    func_001b6150();  // 1b6150                                 // 0x005d234c: jal 0x1b6150
    a0 = sp + 0xb0;                                             // 0x005d2350: addiu $a0, $sp, 0xb0
    v1 = v0 << 2;                                               // 0x005d2354: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x005d2358: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005d235c: sll $v0, $v0, 1
    s0 = s0 - v0;                                               // 0x005d2360: subu $s0, $s0, $v0
    a0 = s0;                                                    // 0x005d2364: move $a0, $s0
label_0x5d2368:
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2368: jal 0x1b4ff0
    a1 = s5;                                                    // 0x005d236c: move $a1, $s5
    func_001b5090();  // 1b5090                                 // 0x005d2370: jal 0x1b5090
    a0 = sp + 0xb0;                                             // 0x005d2374: addiu $a0, $sp, 0xb0
    s2 = s2 + 1;                                                // 0x005d2378: addiu $s2, $s2, 1
    v0 = (s2 < 6) ? 1 : 0;                                      // 0x005d237c: slti $v0, $s2, 6
    if (v0 != 0) goto label_0x5d20d8;                           // 0x005d2380: bnez $v0, 0x5d20d8
    at = 0x72 << 16;                                            // 0x005d2384: lui $at, 0x72
    func_001b5050();  // 1b5050                                 // 0x005d2388: jal 0x1b5050
    a0 = g_0071b670;  // Global at 0x0071b670                   // 0x005d238c: lw $a0, -0x4990($at)
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2390: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x005d2394: addiu $a0, $zero, 0x12
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2398: lw $v0, -0x6000($gp)
    s0 = g_00249aaa;  // Global at 0x00249aaa (gp-0x7646)       // 0x005d239c: lh $s0, -0x7646($gp)
    v1 = *(int32_t*)((v0) + 0x52c);                             // 0x005d23a0: lw $v1, 0x52c($v0)
    v0 = *(int8_t*)((v0) + 0x526);                              // 0x005d23a4: lb $v0, 0x526($v0)
    v0 = v1 - v0;                                               // 0x005d23a8: subu $v0, $v1, $v0
    if (v0 > 0) goto label_0x5d23c8;                            // 0x005d23ac: bgtz $v0, 0x5d23c8
    s1 = g_00249aa8;  // Global at 0x00249aa8 (gp-0x7648)       // 0x005d23b0: lh $s1, -0x7648($gp)
    a1 = *(int32_t*)((s4) + 0x38);                              // 0x005d23b4: lw $a1, 0x38($s4)
    func_0010ac68();  // 10ac68                                 // 0x005d23b8: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d23bc: addiu $a0, $sp, 0xb0
    goto label_0x5d2444;                                        // 0x005d23c0: b 0x5d2444
    a0 = sp + 0xb0;                                             // 0x005d23c4: addiu $a0, $sp, 0xb0
label_0x5d23c8:
    a1 = *(int32_t*)((s4) + 0x3c);                              // 0x005d23c8: lw $a1, 0x3c($s4)
    func_0010ac68();  // 10ac68                                 // 0x005d23cc: jal 0x10ac68
    a0 = sp + 0x70;                                             // 0x005d23d0: addiu $a0, $sp, 0x70
    a0 = sp + 0x70;                                             // 0x005d23d4: addiu $a0, $sp, 0x70
    func_0010a990();  // 10a990                                 // 0x005d23d8: jal 0x10a990
    a1 = 0x3c;                                                  // 0x005d23dc: addiu $a1, $zero, 0x3c
    if (v0 == 0) goto label_0x5d23ec;                           // 0x005d23e0: beqz $v0, 0x5d23ec
    /* nop */                                                   // 0x005d23e4: nop 
    *(uint8_t*)(v0) = 0;                                        // 0x005d23e8: sb $zero, 0($v0)
label_0x5d23ec:
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d23ec: lw $v0, -0x6000($gp)
    a1 = 0x75 << 16;                                            // 0x005d23f0: lui $a1, 0x75
    a0 = sp + 0xb0;                                             // 0x005d23f4: addiu $a0, $sp, 0xb0
    a1 = 0x007525e0;  // a1 + 0x25e0                            // 0x005d23f8: addiu $a1, $a1, 0x25e0
    a2 = sp + 0x70;                                             // 0x005d23fc: addiu $a2, $sp, 0x70
    v1 = *(int32_t*)((v0) + 0x52c);                             // 0x005d2400: lw $v1, 0x52c($v0)
    v0 = *(int8_t*)((v0) + 0x526);                              // 0x005d2404: lb $v0, 0x526($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005d2408: jal 0x10a4d8
    a3 = v1 - v0;                                               // 0x005d240c: subu $a3, $v1, $v0
    a1 = *(int32_t*)((s4) + 0x3c);                              // 0x005d2410: lw $a1, 0x3c($s4)
    func_0010ac68();  // 10ac68                                 // 0x005d2414: jal 0x10ac68
    a0 = sp + 0x70;                                             // 0x005d2418: addiu $a0, $sp, 0x70
    a0 = sp + 0x70;                                             // 0x005d241c: addiu $a0, $sp, 0x70
    func_0010a990();  // 10a990                                 // 0x005d2420: jal 0x10a990
    a1 = 0x3c;                                                  // 0x005d2424: addiu $a1, $zero, 0x3c
    if (v0 == 0) goto label_0x5d2438;                           // 0x005d2428: beqz $v0, 0x5d2438
    a1 = v0;                                                    // 0x005d242c: move $a1, $v0
    v0 = v0 + 3;                                                // 0x005d2430: addiu $v0, $v0, 3
    a1 = v0;                                                    // 0x005d2434: move $a1, $v0
label_0x5d2438:
    func_0010a860();  // 10a860                                 // 0x005d2438: jal 0x10a860
    a0 = sp + 0xb0;                                             // 0x005d243c: addiu $a0, $sp, 0xb0
    a0 = sp + 0xb0;                                             // 0x005d2440: addiu $a0, $sp, 0xb0
label_0x5d2444:
    func_001b6150();  // 1b6150                                 // 0x005d2444: jal 0x1b6150
    /* nop */                                                   // 0x005d2448: nop 
    v1 = v0 << 3;                                               // 0x005d244c: sll $v1, $v0, 3
    a1 = s0;                                                    // 0x005d2450: move $a1, $s0
    v0 = v1 + v0;                                               // 0x005d2454: addu $v0, $v1, $v0
    s1 = s1 - v0;                                               // 0x005d2458: subu $s1, $s1, $v0
    func_001b4ff0();  // 1b4ff0                                 // 0x005d245c: jal 0x1b4ff0
    a0 = s1;                                                    // 0x005d2460: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x005d2464: jal 0x1b5090
    a0 = sp + 0xb0;                                             // 0x005d2468: addiu $a0, $sp, 0xb0
    at = 0x72 << 16;                                            // 0x005d246c: lui $at, 0x72
    s0 = 0x72 << 16;                                            // 0x005d2470: lui $s0, 0x72
    a0 = g_0071b670;  // Global at 0x0071b670                   // 0x005d2474: lw $a0, -0x4990($at)
    func_001b5050();  // 1b5050                                 // 0x005d2478: jal 0x1b5050
    s0 = 0x0071ba60;  // s0 + -0x45a0                           // 0x005d247c: addiu $s0, $s0, -0x45a0
    s1 = 0;                                                     // 0x005d2480: move $s1, $zero
label_0x5d2484:
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2484: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x005d2488: addiu $a0, $zero, 0x12
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d248c: lw $v1, -0x6000($gp)
    v0 = *(int8_t*)((v1) + 0x520);                              // 0x005d2490: lb $v0, 0x520($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005d2494: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5d24e0;                           // 0x005d2498: bnez $v0, 0x5d24e0
    v0 = v1 + s1;                                               // 0x005d249c: addu $v0, $v1, $s1
    a0 = *(int16_t*)(s0);                                       // 0x005d24a0: lh $a0, 0($s0)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x005d24a4: lh $a1, 2($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d24a8: jal 0x1b4ff0
    s0 = s0 + 4;                                                // 0x005d24ac: addiu $s0, $s0, 4
    func_001b5090();  // 1b5090                                 // 0x005d24b0: jal 0x1b5090
    a0 = *(int32_t*)((s4) + 0x50);                              // 0x005d24b4: lw $a0, 0x50($s4)
    v1 = 0;                                                     // 0x005d24b8: move $v1, $zero
label_0x5d24bc:
    v1 = v1 + 1;                                                // 0x005d24bc: addiu $v1, $v1, 1
    s0 = s0 + 4;                                                // 0x005d24c0: addiu $s0, $s0, 4
    v0 = (v1 < 5) ? 1 : 0;                                      // 0x005d24c4: slti $v0, $v1, 5
    /* nop */                                                   // 0x005d24c8: nop 
    /* nop */                                                   // 0x005d24cc: nop 
    if (v0 != 0) goto label_0x5d24bc;                           // 0x005d24d0: bnez $v0, 0x5d24bc
    /* nop */                                                   // 0x005d24d4: nop 
    goto label_0x5d26d8;                                        // 0x005d24d8: b 0x5d26d8
    s1 = s1 + 1;                                                // 0x005d24dc: addiu $s1, $s1, 1
label_0x5d24e0:
    a0 = *(int8_t*)((v0) + 0x521);                              // 0x005d24e0: lb $a0, 0x521($v0)
    s2 = *(int16_t*)((s0) + 2);                                 // 0x005d24e4: lh $s2, 2($s0)
    v1 = a0 << 4;                                               // 0x005d24e8: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x005d24ec: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x005d24f0: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005d24f4: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005d24f8: sll $v1, $v1, 8
    v1 = v0 + v1;                                               // 0x005d24fc: addu $v1, $v0, $v1
    v0 = *(uint16_t*)((v1) + 0xbc8);                            // 0x005d2500: lhu $v0, 0xbc8($v1)
    if (v0 == 0) goto label_0x5d255c;                           // 0x005d2504: beqz $v0, 0x5d255c
    s3 = *(int16_t*)(s0);                                       // 0x005d2508: lh $s3, 0($s0)
    v0 = v0 & 0xffff;                                           // 0x005d250c: andi $v0, $v0, 0xffff
    v0 = v0 + -1;                                               // 0x005d2510: addiu $v0, $v0, -1
    func_005d3250();  // 5d3250                                 // 0x005d2514: jal 0x5d3250
    a0 = v0 & 0xffff;                                           // 0x005d2518: andi $a0, $v0, 0xffff
    a0 = v0 & 0xffff;                                           // 0x005d251c: andi $a0, $v0, 0xffff
    v0 = 0x3e7;                                                 // 0x005d2520: addiu $v0, $zero, 0x3e7
    if (a0 == v0) goto label_0x5d2554;                          // 0x005d2524: beq $a0, $v0, 0x5d2554
    /* nop */                                                   // 0x005d2528: nop 
    func_001c1800();  // 1c1800                                 // 0x005d252c: jal 0x1c1800
    /* nop */                                                   // 0x005d2530: nop 
    if (v0 != 0) goto label_0x5d2544;                           // 0x005d2534: bnez $v0, 0x5d2544
    a1 = v0;                                                    // 0x005d2538: move $a1, $v0
    goto label_0x5d2570;                                        // 0x005d253c: b 0x5d2570
    *(uint8_t*)((sp) + 0xb0) = 0;                               // 0x005d2540: sb $zero, 0xb0($sp)
label_0x5d2544:
    func_0010ac68();  // 10ac68                                 // 0x005d2544: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d2548: addiu $a0, $sp, 0xb0
    goto label_0x5d2574;                                        // 0x005d254c: b 0x5d2574
    a0 = s3;                                                    // 0x005d2550: move $a0, $s3
label_0x5d2554:
    goto label_0x5d2570;                                        // 0x005d2554: b 0x5d2570
    *(uint8_t*)((sp) + 0xb0) = 0;                               // 0x005d2558: sb $zero, 0xb0($sp)
label_0x5d255c:
    func_001c18a0();  // 1c18a0                                 // 0x005d255c: jal 0x1c18a0
    a0 = *(uint8_t*)((v1) + 0xbb0);                             // 0x005d2560: lbu $a0, 0xbb0($v1)
    a1 = v0;                                                    // 0x005d2564: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005d2568: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d256c: addiu $a0, $sp, 0xb0
label_0x5d2570:
    a0 = s3;                                                    // 0x005d2570: move $a0, $s3
label_0x5d2574:
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2574: jal 0x1b4ff0
    a1 = s2;                                                    // 0x005d2578: move $a1, $s2
    func_001b5090();  // 1b5090                                 // 0x005d257c: jal 0x1b5090
    a0 = sp + 0xb0;                                             // 0x005d2580: addiu $a0, $sp, 0xb0
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005d2584: lh $a1, 6($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2588: jal 0x1b4ff0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005d258c: lh $a0, 4($s0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2590: lw $v0, -0x6000($gp)
    s2 = s1 << 6;                                               // 0x005d2594: sll $s2, $s1, 6
    v0 = v0 + s2;                                               // 0x005d2598: addu $v0, $v0, $s2
    func_001b5090();  // 1b5090                                 // 0x005d259c: jal 0x1b5090
    a0 = v0 + 0x3a0;                                            // 0x005d25a0: addiu $a0, $v0, 0x3a0
    a1 = *(int16_t*)((s0) + 0xa);                               // 0x005d25a4: lh $a1, 0xa($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d25a8: jal 0x1b4ff0
    a0 = *(int16_t*)((s0) + 8);                                 // 0x005d25ac: lh $a0, 8($s0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d25b0: lw $v0, -0x6000($gp)
    v0 = v0 + s2;                                               // 0x005d25b4: addu $v0, $v0, $s2
    func_001b5090();  // 1b5090                                 // 0x005d25b8: jal 0x1b5090
    a0 = v0 + 0x460;                                            // 0x005d25bc: addiu $a0, $v0, 0x460
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x005d25c0: lh $a1, 0xe($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d25c4: jal 0x1b4ff0
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x005d25c8: lh $a0, 0xc($s0)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d25cc: lw $v1, -0x6000($gp)
    v0 = 0x48 << 16;                                            // 0x005d25d0: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005d25d4: addiu $v0, $v0, -0x42d0
    v1 = v1 + s1;                                               // 0x005d25d8: addu $v1, $v1, $s1
    a0 = *(int8_t*)((v1) + 0x521);                              // 0x005d25dc: lb $a0, 0x521($v1)
    v1 = a0 << 4;                                               // 0x005d25e0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d25e4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d25e8: sll $v1, $v1, 8
    func_00350710();  // 350710                                 // 0x005d25ec: jal 0x350710
    a0 = v0 + v1;                                               // 0x005d25f0: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x5d260c;                           // 0x005d25f4: beqz $v0, 0x5d260c
    /* nop */                                                   // 0x005d25f8: nop 
    func_001b5090();  // 1b5090                                 // 0x005d25fc: jal 0x1b5090
    a0 = *(int32_t*)((s4) + 0x58);                              // 0x005d2600: lw $a0, 0x58($s4)
    goto label_0x5d2618;                                        // 0x005d2604: b 0x5d2618
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2608: lw $v1, -0x6000($gp)
label_0x5d260c:
    func_001b5090();  // 1b5090                                 // 0x005d260c: jal 0x1b5090
    a0 = *(int32_t*)((s4) + 0x5c);                              // 0x005d2610: lw $a0, 0x5c($s4)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d2614: lw $v1, -0x6000($gp)
label_0x5d2618:
    v0 = 1;                                                     // 0x005d2618: addiu $v0, $zero, 1
    v0 = v0 << s1;                                              // 0x005d261c: sllv $v0, $v0, $s1
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005d2620: lh $a1, 0x12($s0)
    v1 = *(uint8_t*)((v1) + 0x525);                             // 0x005d2624: lbu $v1, 0x525($v1)
    v0 = v1 & v0;                                               // 0x005d2628: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d2644;                           // 0x005d262c: beqz $v0, 0x5d2644
    a0 = *(int16_t*)((s0) + 0x10);                              // 0x005d2630: lh $a0, 0x10($s0)
    func_001b4ff0();  // 1b4ff0                                 // 0x005d2634: jal 0x1b4ff0
    /* nop */                                                   // 0x005d2638: nop 
    func_001b5090();  // 1b5090                                 // 0x005d263c: jal 0x1b5090
    a0 = *(int32_t*)((s4) + 0x60);                              // 0x005d2640: lw $a0, 0x60($s4)
label_0x5d2644:
    func_001b4fd0();  // 1b4fd0                                 // 0x005d2644: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x005d2648: addiu $a0, $zero, 0x10
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d264c: lw $v1, -0x6000($gp)
    a0 = s1 << 2;                                               // 0x005d2650: sll $a0, $s1, 2
    s3 = *(int16_t*)((s0) + 0x14);                              // 0x005d2654: lh $s3, 0x14($s0)
    v0 = 2;                                                     // 0x005d2658: addiu $v0, $zero, 2
    s2 = *(int16_t*)((s0) + 0x16);                              // 0x005d265c: lh $s2, 0x16($s0)
    v1 = v1 + a0;                                               // 0x005d2660: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x530);                             // 0x005d2664: lw $v1, 0x530($v1)
    if (v1 == v0) goto label_0x5d26b4;                          // 0x005d2668: beq $v1, $v0, 0x5d26b4
    s0 = s0 + 0x18;                                             // 0x005d266c: addiu $s0, $s0, 0x18
    v0 = 1;                                                     // 0x005d2670: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5d26a0;                          // 0x005d2674: beq $v1, $v0, 0x5d26a0
    /* nop */                                                   // 0x005d2678: nop 
    if (v1 == 0) goto label_0x5d268c;                           // 0x005d267c: beqz $v1, 0x5d268c
    /* nop */                                                   // 0x005d2680: nop 
    goto label_0x5d26c0;                                        // 0x005d2684: b 0x5d26c0
    *(uint8_t*)((sp) + 0xb0) = 0;                               // 0x005d2688: sb $zero, 0xb0($sp)
label_0x5d268c:
    a1 = *(int32_t*)((s4) + 0x40);                              // 0x005d268c: lw $a1, 0x40($s4)
    func_0010ac68();  // 10ac68                                 // 0x005d2690: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d2694: addiu $a0, $sp, 0xb0
    goto label_0x5d26c4;                                        // 0x005d2698: b 0x5d26c4
    a0 = s3;                                                    // 0x005d269c: move $a0, $s3
label_0x5d26a0:
    a1 = *(int32_t*)((s4) + 0x44);                              // 0x005d26a0: lw $a1, 0x44($s4)
    func_0010ac68();  // 10ac68                                 // 0x005d26a4: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d26a8: addiu $a0, $sp, 0xb0
    goto label_0x5d26c0;                                        // 0x005d26ac: b 0x5d26c0
    /* nop */                                                   // 0x005d26b0: nop 
label_0x5d26b4:
    a1 = *(int32_t*)((s4) + 0x48);                              // 0x005d26b4: lw $a1, 0x48($s4)
    func_0010ac68();  // 10ac68                                 // 0x005d26b8: jal 0x10ac68
    a0 = sp + 0xb0;                                             // 0x005d26bc: addiu $a0, $sp, 0xb0
label_0x5d26c0:
    a0 = s3;                                                    // 0x005d26c0: move $a0, $s3
label_0x5d26c4:
    func_001b4ff0();  // 1b4ff0                                 // 0x005d26c4: jal 0x1b4ff0
    a1 = s2;                                                    // 0x005d26c8: move $a1, $s2
    func_001b5090();  // 1b5090                                 // 0x005d26cc: jal 0x1b5090
    a0 = sp + 0xb0;                                             // 0x005d26d0: addiu $a0, $sp, 0xb0
    s1 = s1 + 1;                                                // 0x005d26d4: addiu $s1, $s1, 1
label_0x5d26d8:
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005d26d8: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x5d2484;                           // 0x005d26dc: bnez $v0, 0x5d2484
    a0 = 0x6c;                                                  // 0x005d26e0: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005d26e4: jal 0x1aefd0
    a1 = 1;                                                     // 0x005d26e8: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005d26ec: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005d26f0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005d26f4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d26f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d26fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2700: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2704: lq $s0, 0($sp)
    return;                                                     // 0x005d2708: jr $ra
    sp = sp + 0x100;                                            // 0x005d270c: addiu $sp, $sp, 0x100
}