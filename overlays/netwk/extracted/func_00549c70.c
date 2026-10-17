void func_00549c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00549c70: addiu $sp, $sp, -0xa0
    v1 = 3;                                                     // 0x00549c74: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00549c78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00549c7c: sq $s0, 0($sp)
    *(uint16_t*)((sp) + 0x9e) = 0;                              // 0x00549c80: sh $zero, 0x9e($sp)
    s0 = a0;                                                    // 0x00549c84: move $s0, $a0
    *(uint16_t*)((sp) + 0x9c) = 0;                              // 0x00549c88: sh $zero, 0x9c($sp)
    *(uint16_t*)((sp) + 0x9a) = 0;                              // 0x00549c8c: sh $zero, 0x9a($sp)
    *(uint16_t*)((sp) + 0x98) = 0;                              // 0x00549c90: sh $zero, 0x98($sp)
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x00549c94: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x54a03c;                          // 0x00549c98: beq $a0, $v1, 0x54a03c
    v1 = 2;                                                     // 0x00549c9c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x549fb8;                          // 0x00549ca0: beq $a0, $v1, 0x549fb8
    /* nop */                                                   // 0x00549ca4: nop 
    v1 = 1;                                                     // 0x00549ca8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x549f84;                          // 0x00549cac: beq $a0, $v1, 0x549f84
    /* nop */                                                   // 0x00549cb0: nop 
    if (a0 == 0) goto label_0x549cc4;                           // 0x00549cb4: beqz $a0, 0x549cc4
    /* nop */                                                   // 0x00549cb8: nop 
    goto label_0x54a048;                                        // 0x00549cbc: b 0x54a048
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00549cc0: ld $ra, 0x10($sp)
label_0x549cc4:
    func_005558e0();  // 5558e0                                 // 0x00549cc4: jal 0x5558e0
    /* nop */                                                   // 0x00549cc8: nop 
    a0 = s0 + 0x76bc;                                           // 0x00549ccc: addiu $a0, $s0, 0x76bc
    a1 = 0;                                                     // 0x00549cd0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00549cd4: jal 0x107c70
    a2 = 0x31c;                                                 // 0x00549cd8: addiu $a2, $zero, 0x31c
    a0 = s0 + 0x66ac;                                           // 0x00549cdc: addiu $a0, $s0, 0x66ac
    a1 = 0;                                                     // 0x00549ce0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00549ce4: jal 0x107c70
    a2 = 0x1004;                                                // 0x00549ce8: addiu $a2, $zero, 0x1004
    a0 = s0 + 0x4e38;                                           // 0x00549cec: addiu $a0, $s0, 0x4e38
    a1 = 0;                                                     // 0x00549cf0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00549cf4: jal 0x107c70
    a2 = 0x1004;                                                // 0x00549cf8: addiu $a2, $zero, 0x1004
    a1 = 0x55 << 16;                                            // 0x00549cfc: lui $a1, 0x55
    a0 = 1;                                                     // 0x00549d00: addiu $a0, $zero, 1
    func_00557880();  // 557880                                 // 0x00549d04: jal 0x557880
    a1 = 0x0054c970;  // a1 + -0x3690                           // 0x00549d08: addiu $a1, $a1, -0x3690
    a1 = 0x55 << 16;                                            // 0x00549d0c: lui $a1, 0x55
    a0 = 2;                                                     // 0x00549d10: addiu $a0, $zero, 2
    func_00557880();  // 557880                                 // 0x00549d14: jal 0x557880
    a1 = 0x0054c9b0;  // a1 + -0x3650                           // 0x00549d18: addiu $a1, $a1, -0x3650
    a1 = 0x55 << 16;                                            // 0x00549d1c: lui $a1, 0x55
    a0 = 5;                                                     // 0x00549d20: addiu $a0, $zero, 5
    func_00557880();  // 557880                                 // 0x00549d24: jal 0x557880
    a1 = 0x0054c9f0;  // a1 + -0x3610                           // 0x00549d28: addiu $a1, $a1, -0x3610
    a1 = 0x55 << 16;                                            // 0x00549d2c: lui $a1, 0x55
    a0 = 3;                                                     // 0x00549d30: addiu $a0, $zero, 3
    func_00557880();  // 557880                                 // 0x00549d34: jal 0x557880
    a1 = 0x0054cac0;  // a1 + -0x3540                           // 0x00549d38: addiu $a1, $a1, -0x3540
    a1 = 0x55 << 16;                                            // 0x00549d3c: lui $a1, 0x55
    a0 = 4;                                                     // 0x00549d40: addiu $a0, $zero, 4
    func_00557880();  // 557880                                 // 0x00549d44: jal 0x557880
    a1 = 0x0054cc10;  // a1 + -0x33f0                           // 0x00549d48: addiu $a1, $a1, -0x33f0
    a1 = 0x55 << 16;                                            // 0x00549d4c: lui $a1, 0x55
    a0 = 6;                                                     // 0x00549d50: addiu $a0, $zero, 6
    func_00557880();  // 557880                                 // 0x00549d54: jal 0x557880
    a1 = 0x0054cc60;  // a1 + -0x33a0                           // 0x00549d58: addiu $a1, $a1, -0x33a0
    a1 = 0x55 << 16;                                            // 0x00549d5c: lui $a1, 0x55
    a0 = 7;                                                     // 0x00549d60: addiu $a0, $zero, 7
    func_00557880();  // 557880                                 // 0x00549d64: jal 0x557880
    a1 = 0x0054cc90;  // a1 + -0x3370                           // 0x00549d68: addiu $a1, $a1, -0x3370
    a1 = 0x55 << 16;                                            // 0x00549d6c: lui $a1, 0x55
    a0 = 8;                                                     // 0x00549d70: addiu $a0, $zero, 8
    func_00557880();  // 557880                                 // 0x00549d74: jal 0x557880
    a1 = 0x0054cce0;  // a1 + -0x3320                           // 0x00549d78: addiu $a1, $a1, -0x3320
    a1 = 0x55 << 16;                                            // 0x00549d7c: lui $a1, 0x55
    a0 = 0xf;                                                   // 0x00549d80: addiu $a0, $zero, 0xf
    func_00557880();  // 557880                                 // 0x00549d84: jal 0x557880
    a1 = 0x0054cd20;  // a1 + -0x32e0                           // 0x00549d88: addiu $a1, $a1, -0x32e0
    a1 = 0x55 << 16;                                            // 0x00549d8c: lui $a1, 0x55
    a0 = 0x15;                                                  // 0x00549d90: addiu $a0, $zero, 0x15
    func_00557880();  // 557880                                 // 0x00549d94: jal 0x557880
    a1 = 0x0054cd60;  // a1 + -0x32a0                           // 0x00549d98: addiu $a1, $a1, -0x32a0
    a1 = 0x55 << 16;                                            // 0x00549d9c: lui $a1, 0x55
    a0 = 0x14;                                                  // 0x00549da0: addiu $a0, $zero, 0x14
    func_00557880();  // 557880                                 // 0x00549da4: jal 0x557880
    a1 = 0x0054cd60;  // a1 + -0x32a0                           // 0x00549da8: addiu $a1, $a1, -0x32a0
    a1 = 0x55 << 16;                                            // 0x00549dac: lui $a1, 0x55
    a0 = 0x18;                                                  // 0x00549db0: addiu $a0, $zero, 0x18
    func_00557880();  // 557880                                 // 0x00549db4: jal 0x557880
    a1 = 0x0054cda0;  // a1 + -0x3260                           // 0x00549db8: addiu $a1, $a1, -0x3260
    a1 = 0x55 << 16;                                            // 0x00549dbc: lui $a1, 0x55
    a0 = 0x1a;                                                  // 0x00549dc0: addiu $a0, $zero, 0x1a
    func_00557880();  // 557880                                 // 0x00549dc4: jal 0x557880
    a1 = 0x0054cde0;  // a1 + -0x3220                           // 0x00549dc8: addiu $a1, $a1, -0x3220
    a1 = 0x55 << 16;                                            // 0x00549dcc: lui $a1, 0x55
    a0 = 0x19;                                                  // 0x00549dd0: addiu $a0, $zero, 0x19
    func_00557880();  // 557880                                 // 0x00549dd4: jal 0x557880
    a1 = 0x0054ce20;  // a1 + -0x31e0                           // 0x00549dd8: addiu $a1, $a1, -0x31e0
    a1 = 0x55 << 16;                                            // 0x00549ddc: lui $a1, 0x55
    a0 = 0x1d;                                                  // 0x00549de0: addiu $a0, $zero, 0x1d
    func_00557880();  // 557880                                 // 0x00549de4: jal 0x557880
    a1 = 0x0054ce60;  // a1 + -0x31a0                           // 0x00549de8: addiu $a1, $a1, -0x31a0
    a1 = 0x55 << 16;                                            // 0x00549dec: lui $a1, 0x55
    a0 = 0x1e;                                                  // 0x00549df0: addiu $a0, $zero, 0x1e
    func_00557880();  // 557880                                 // 0x00549df4: jal 0x557880
    a1 = 0x0054ceb0;  // a1 + -0x3150                           // 0x00549df8: addiu $a1, $a1, -0x3150
    a1 = 0x55 << 16;                                            // 0x00549dfc: lui $a1, 0x55
    a0 = 0x29;                                                  // 0x00549e00: addiu $a0, $zero, 0x29
    func_00557880();  // 557880                                 // 0x00549e04: jal 0x557880
    a1 = 0x0054cef0;  // a1 + -0x3110                           // 0x00549e08: addiu $a1, $a1, -0x3110
    a1 = 0x55 << 16;                                            // 0x00549e0c: lui $a1, 0x55
    a0 = 9;                                                     // 0x00549e10: addiu $a0, $zero, 9
    func_00557880();  // 557880                                 // 0x00549e14: jal 0x557880
    a1 = 0x0054cf30;  // a1 + -0x30d0                           // 0x00549e18: addiu $a1, $a1, -0x30d0
    a1 = 0x55 << 16;                                            // 0x00549e1c: lui $a1, 0x55
    a0 = 0xa;                                                   // 0x00549e20: addiu $a0, $zero, 0xa
    func_00557880();  // 557880                                 // 0x00549e24: jal 0x557880
    a1 = 0x0054cf80;  // a1 + -0x3080                           // 0x00549e28: addiu $a1, $a1, -0x3080
    a1 = 0x55 << 16;                                            // 0x00549e2c: lui $a1, 0x55
    a0 = 0xb;                                                   // 0x00549e30: addiu $a0, $zero, 0xb
    func_00557880();  // 557880                                 // 0x00549e34: jal 0x557880
    a1 = 0x0054cfd0;  // a1 + -0x3030                           // 0x00549e38: addiu $a1, $a1, -0x3030
    a1 = 0x55 << 16;                                            // 0x00549e3c: lui $a1, 0x55
    a0 = 0x1f;                                                  // 0x00549e40: addiu $a0, $zero, 0x1f
    func_00557880();  // 557880                                 // 0x00549e44: jal 0x557880
    a1 = 0x0054d040;  // a1 + -0x2fc0                           // 0x00549e48: addiu $a1, $a1, -0x2fc0
    a1 = 0x55 << 16;                                            // 0x00549e4c: lui $a1, 0x55
    a0 = 0x20;                                                  // 0x00549e50: addiu $a0, $zero, 0x20
    func_00557880();  // 557880                                 // 0x00549e54: jal 0x557880
    a1 = 0x0054d2d0;  // a1 + -0x2d30                           // 0x00549e58: addiu $a1, $a1, -0x2d30
    a1 = 0x55 << 16;                                            // 0x00549e5c: lui $a1, 0x55
    a0 = 0x21;                                                  // 0x00549e60: addiu $a0, $zero, 0x21
    func_00557880();  // 557880                                 // 0x00549e64: jal 0x557880
    a1 = 0x0054d480;  // a1 + -0x2b80                           // 0x00549e68: addiu $a1, $a1, -0x2b80
    a1 = 0x55 << 16;                                            // 0x00549e6c: lui $a1, 0x55
    a0 = 0x23;                                                  // 0x00549e70: addiu $a0, $zero, 0x23
    func_00557880();  // 557880                                 // 0x00549e74: jal 0x557880
    a1 = 0x0054da10;  // a1 + -0x25f0                           // 0x00549e78: addiu $a1, $a1, -0x25f0
    a1 = 0x55 << 16;                                            // 0x00549e7c: lui $a1, 0x55
    a0 = 0x24;                                                  // 0x00549e80: addiu $a0, $zero, 0x24
    func_00557880();  // 557880                                 // 0x00549e84: jal 0x557880
    a1 = 0x0054da20;  // a1 + -0x25e0                           // 0x00549e88: addiu $a1, $a1, -0x25e0
    a1 = 0x55 << 16;                                            // 0x00549e8c: lui $a1, 0x55
    a0 = 0x25;                                                  // 0x00549e90: addiu $a0, $zero, 0x25
    func_00557880();  // 557880                                 // 0x00549e94: jal 0x557880
    a1 = 0x0054db10;  // a1 + -0x24f0                           // 0x00549e98: addiu $a1, $a1, -0x24f0
    a1 = 0x55 << 16;                                            // 0x00549e9c: lui $a1, 0x55
    a0 = 0xc;                                                   // 0x00549ea0: addiu $a0, $zero, 0xc
    func_00557880();  // 557880                                 // 0x00549ea4: jal 0x557880
    a1 = 0x0054d4d0;  // a1 + -0x2b30                           // 0x00549ea8: addiu $a1, $a1, -0x2b30
    a1 = 0x55 << 16;                                            // 0x00549eac: lui $a1, 0x55
    a0 = 0x2b;                                                  // 0x00549eb0: addiu $a0, $zero, 0x2b
    func_00557880();  // 557880                                 // 0x00549eb4: jal 0x557880
    a1 = 0x0054d550;  // a1 + -0x2ab0                           // 0x00549eb8: addiu $a1, $a1, -0x2ab0
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x00549ebc: lb $v1, 0xf($s0)
    v0 = 1;                                                     // 0x00549ec0: addiu $v0, $zero, 1
    a0 = sp + 0x20;                                             // 0x00549ec4: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x00549ec8: move $a1, $zero
    a2 = 0x24;                                                  // 0x00549ecc: addiu $a2, $zero, 0x24
    v1 = v1 + 1;                                                // 0x00549ed0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00549ed4: sb $v1, 0xf($s0)
    *(uint32_t*)((s0) + 0x548) = v0;                            // 0x00549ed8: sw $v0, 0x548($s0)
    *(uint32_t*)((s0) + 0x54c) = 0;                             // 0x00549edc: sw $zero, 0x54c($s0)
    func_00107c70();  // 107c70                                 // 0x00549ee0: jal 0x107c70
    *(uint8_t*)((s0) + 0x45a) = v0;                             // 0x00549ee4: sb $v0, 0x45a($s0)
    a0 = sp + 0x9e;                                             // 0x00549ee8: addiu $a0, $sp, 0x9e
    a1 = sp + 0x9c;                                             // 0x00549eec: addiu $a1, $sp, 0x9c
    a2 = sp + 0x9a;                                             // 0x00549ef0: addiu $a2, $sp, 0x9a
    func_001ce900();  // 1ce900                                 // 0x00549ef4: jal 0x1ce900
    a3 = sp + 0x98;                                             // 0x00549ef8: addiu $a3, $sp, 0x98
    v0 = 1;                                                     // 0x00549efc: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00549f00: lui $at, 0x31
    *(uint8_t*)((sp) + 0x21) = v0;                              // 0x00549f04: sb $v0, 0x21($sp)
    v0 = 5;                                                     // 0x00549f08: addiu $v0, $zero, 5
    *(uint8_t*)((sp) + 0x22) = v0;                              // 0x00549f0c: sb $v0, 0x22($sp)
    v0 = g_003137b1;  // Global at 0x003137b1                   // 0x00549f10: lbu $v0, 0x37b1($at)
    if (v0 == 0) goto label_0x549f28;                           // 0x00549f14: beqz $v0, 0x549f28
    *(uint8_t*)((sp) + 0x20) = 0;                               // 0x00549f18: sb $zero, 0x20($sp)
    v0 = *(int16_t*)((sp) + 0x9a);                              // 0x00549f1c: lh $v0, 0x9a($sp)
    v0 = v0 | 4;                                                // 0x00549f20: ori $v0, $v0, 4
    *(uint16_t*)((sp) + 0x9a) = v0;                             // 0x00549f24: sh $v0, 0x9a($sp)
label_0x549f28:
    a1 = 0x30 << 16;                                            // 0x00549f28: lui $a1, 0x30
    a0 = sp + 0x24;                                             // 0x00549f2c: addiu $a0, $sp, 0x24
    a1 = 0x00307fb0;  // a1 + 0x7fb0                            // 0x00549f30: addiu $a1, $a1, 0x7fb0
    func_0010b2a0();  // 10b2a0                                 // 0x00549f34: jal 0x10b2a0
    a2 = 0xa;                                                   // 0x00549f38: addiu $a2, $zero, 0xa
    a2 = *(int16_t*)((sp) + 0x9e);                              // 0x00549f3c: lh $a2, 0x9e($sp)
    a0 = sp + 0x20;                                             // 0x00549f40: addiu $a0, $sp, 0x20
    a1 = *(int16_t*)((sp) + 0x9c);                              // 0x00549f44: lh $a1, 0x9c($sp)
    v1 = *(int16_t*)((sp) + 0x9a);                              // 0x00549f48: lh $v1, 0x9a($sp)
    v0 = *(int16_t*)((sp) + 0x98);                              // 0x00549f4c: lh $v0, 0x98($sp)
    *(uint16_t*)((sp) + 0x3c) = 0;                              // 0x00549f50: sh $zero, 0x3c($sp)
    *(uint16_t*)((sp) + 0x3e) = 0;                              // 0x00549f54: sh $zero, 0x3e($sp)
    *(uint16_t*)((sp) + 0x34) = a2;                             // 0x00549f58: sh $a2, 0x34($sp)
    *(uint16_t*)((sp) + 0x36) = a1;                             // 0x00549f5c: sh $a1, 0x36($sp)
    *(uint16_t*)((sp) + 0x38) = v1;                             // 0x00549f60: sh $v1, 0x38($sp)
    *(uint16_t*)((sp) + 0x3a) = v0;                             // 0x00549f64: sh $v0, 0x3a($sp)
    *(uint16_t*)((sp) + 0x40) = 0;                              // 0x00549f68: sh $zero, 0x40($sp)
    func_00555ab0();  // 555ab0                                 // 0x00549f6c: jal 0x555ab0
    *(uint16_t*)((sp) + 0x42) = 0;                              // 0x00549f70: sh $zero, 0x42($sp)
    func_0054de90();  // 54de90                                 // 0x00549f74: jal 0x54de90
    a0 = s0;                                                    // 0x00549f78: move $a0, $s0
    goto label_0x54a044;                                        // 0x00549f7c: b 0x54a044
    /* nop */                                                   // 0x00549f80: nop 
label_0x549f84:
    func_00549240();  // 549240                                 // 0x00549f84: jal 0x549240
    /* nop */                                                   // 0x00549f88: nop 
    func_00550180();  // 550180                                 // 0x00549f8c: jal 0x550180
    a0 = 0x51;                                                  // 0x00549f90: addiu $a0, $zero, 0x51
    a0 = 0;                                                     // 0x00549f94: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x00549f98: jal 0x5460b0
    a1 = 0xa;                                                   // 0x00549f9c: addiu $a1, $zero, 0xa
    func_00551b40();  // 551b40                                 // 0x00549fa0: jal 0x551b40
    /* nop */                                                   // 0x00549fa4: nop 
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x00549fa8: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x00549fac: addiu $v1, $v1, 1
    goto label_0x54a044;                                        // 0x00549fb0: b 0x54a044
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00549fb4: sb $v1, 0xf($s0)
label_0x549fb8:
    func_005460d0();  // 5460d0                                 // 0x00549fb8: jal 0x5460d0
    /* nop */                                                   // 0x00549fbc: nop 
    if (v0 == 0) goto label_0x54a044;                           // 0x00549fc0: beqz $v0, 0x54a044
    a0 = sp + 0x50;                                             // 0x00549fc4: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x00549fc8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00549fcc: jal 0x107c70
    a2 = 0x40;                                                  // 0x00549fd0: addiu $a2, $zero, 0x40
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x00549fd4: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x00549fd8: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x00549fdc: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x00549fe0: sb $v0, 0xf($s0)
    v0 = 1;                                                     // 0x00549fe4: addiu $v0, $zero, 1
    a1 = 0x86 << 16;                                            // 0x00549fe8: lui $a1, 0x86
    *(uint8_t*)((sp) + 0x50) = v0;                              // 0x00549fec: sb $v0, 0x50($sp)
    a0 = sp + 0x52;                                             // 0x00549ff0: addiu $a0, $sp, 0x52
    v0 = 0x67 << 16;                                            // 0x00549ff4: lui $v0, 0x67
    a1 = 0x00867e41;  // a1 + 0x7e41                            // 0x00549ff8: addiu $a1, $a1, 0x7e41
    v0 = 0x00672ab0;  // v0 + 0x2ab0                            // 0x00549ffc: addiu $v0, $v0, 0x2ab0
    a2 = 0xa;                                                   // 0x0054a000: addiu $a2, $zero, 0xa
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x0054a004: sw $v0, 0x70($sp)
    func_0010b2a0();  // 10b2a0                                 // 0x0054a008: jal 0x10b2a0
    *(uint8_t*)((sp) + 0x51) = 0;                               // 0x0054a00c: sb $zero, 0x51($sp)
    a1 = 0x86 << 16;                                            // 0x0054a010: lui $a1, 0x86
    a0 = sp + 0x5d;                                             // 0x0054a014: addiu $a0, $sp, 0x5d
    a1 = 0x00867e30;  // a1 + 0x7e30                            // 0x0054a018: addiu $a1, $a1, 0x7e30
    func_0010b2a0();  // 10b2a0                                 // 0x0054a01c: jal 0x10b2a0
    a2 = 0x10;                                                  // 0x0054a020: addiu $a2, $zero, 0x10
    a1 = 0x55 << 16;                                            // 0x0054a024: lui $a1, 0x55
    a0 = sp + 0x50;                                             // 0x0054a028: addiu $a0, $sp, 0x50
    func_00555960();  // 555960                                 // 0x0054a02c: jal 0x555960
    a1 = 0x0054d5a0;  // a1 + -0x2a60                           // 0x0054a030: addiu $a1, $a1, -0x2a60
    goto label_0x54a044;                                        // 0x0054a034: b 0x54a044
    /* nop */                                                   // 0x0054a038: nop 
label_0x54a03c:
    func_0054de40();  // 54de40                                 // 0x0054a03c: jal 0x54de40
    /* nop */                                                   // 0x0054a040: nop 
label_0x54a044:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054a044: ld $ra, 0x10($sp)
label_0x54a048:
    s0 = *(vec128_t*)(sp);                                      // 0x0054a048: lq $s0, 0($sp)
    return;                                                     // 0x0054a04c: jr $ra
    sp = sp + 0xa0;                                             // 0x0054a050: addiu $sp, $sp, 0xa0
}