void func_005b3ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b3ce0: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x005b3ce4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b3ce8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3cec: sq $s0, 0($sp)
    v1 = g_0024b4b8;  // Global at 0x0024b4b8 (gp-0x5c38)       // 0x005b3cf0: lh $v1, -0x5c38($gp)
    if (v1 == v0) goto label_0x5b3f2c;                          // 0x005b3cf4: beq $v1, $v0, 0x5b3f2c
    *(uint32_t*)((sp) + 0x2c) = 0;                              // 0x005b3cf8: sw $zero, 0x2c($sp)
    v0 = 1;                                                     // 0x005b3cfc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b3e7c;                          // 0x005b3d00: beq $v1, $v0, 0x5b3e7c
    a3 = 0x69 << 16;                                            // 0x005b3d04: lui $a3, 0x69
    if (v1 == 0) goto label_0x5b3d18;                           // 0x005b3d08: beqz $v1, 0x5b3d18
    a0 = 0x69 << 16;                                            // 0x005b3d0c: lui $a0, 0x69
    goto label_0x5b4000;                                        // 0x005b3d10: b 0x5b4000
    v0 = -1;                                                    // 0x005b3d14: addiu $v0, $zero, -1
label_0x5b3d18:
    at = 0x69 << 16;                                            // 0x005b3d18: lui $at, 0x69
    a0 = 0x00696d90;  // a0 + 0x6d90                            // 0x005b3d1c: addiu $a0, $a0, 0x6d90
    a1 = 0;                                                     // 0x005b3d20: move $a1, $zero
    a2 = 0x40;                                                  // 0x005b3d24: addiu $a2, $zero, 0x40
    g_00696d90 = 0;  // Global at 0x00696d90                    // 0x005b3d28: sb $zero, 0x6d90($at)
    g_0024b490 = 0;  // Global at 0x0024b490 (gp-0x5c60)        // 0x005b3d2c: sh $zero, -0x5c60($gp)
    g_0024b494 = 0;  // Global at 0x0024b494 (gp-0x5c5c)        // 0x005b3d30: sh $zero, -0x5c5c($gp)
    func_00107c70();  // 107c70                                 // 0x005b3d34: jal 0x107c70
    g_0024b4be = 0;  // Global at 0x0024b4be (gp-0x5c32)        // 0x005b3d38: sh $zero, -0x5c32($gp)
    goto label_0x5b3dd8;                                        // 0x005b3d3c: b 0x5b3dd8
    s0 = 0;                                                     // 0x005b3d40: move $s0, $zero
label_0x5b3d44:
    v0 = 0x86 << 16;                                            // 0x005b3d44: lui $v0, 0x86
    v0 = 0x00867e30;  // v0 + 0x7e30                            // 0x005b3d48: addiu $v0, $v0, 0x7e30
    v1 = v1 + s0;                                               // 0x005b3d4c: addu $v1, $v1, $s0
    a0 = 0x87 << 16;                                            // 0x005b3d50: lui $a0, 0x87
    v0 = v0 + v1;                                               // 0x005b3d54: addu $v0, $v0, $v1
    a0 = 0x0086bb90;  // a0 + -0x4470                           // 0x005b3d58: addiu $a0, $a0, -0x4470
    a2 = 0xc;                                                   // 0x005b3d5c: addiu $a2, $zero, 0xc
    func_0010b0e8();  // 10b0e8                                 // 0x005b3d60: jal 0x10b0e8
    a1 = v0 + 0x603;                                            // 0x005b3d64: addiu $a1, $v0, 0x603
    if (v0 != 0) goto label_0x5b3dd4;                           // 0x005b3d68: bnez $v0, 0x5b3dd4
    v1 = s0 << 3;                                               // 0x005b3d6c: sll $v1, $s0, 3
    v0 = 0x86 << 16;                                            // 0x005b3d70: lui $v0, 0x86
    a1 = v1 - s0;                                               // 0x005b3d74: subu $a1, $v1, $s0
    a0 = 0x69 << 16;                                            // 0x005b3d78: lui $a0, 0x69
    v1 = a1 << 3;                                               // 0x005b3d7c: sll $v1, $a1, 3
    v0 = 0x00867e30;  // v0 + 0x7e30                            // 0x005b3d80: addiu $v0, $v0, 0x7e30
    v1 = v1 - a1;                                               // 0x005b3d84: subu $v1, $v1, $a1
    a0 = 0x00696d90;  // a0 + 0x6d90                            // 0x005b3d88: addiu $a0, $a0, 0x6d90
    v1 = v1 << 1;                                               // 0x005b3d8c: sll $v1, $v1, 1
    a2 = 0x40;                                                  // 0x005b3d90: addiu $a2, $zero, 0x40
    v0 = v0 + v1;                                               // 0x005b3d94: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005b3d98: jal 0x10b2a0
    a1 = v0 + 0x22f;                                            // 0x005b3d9c: addiu $a1, $v0, 0x22f
    v1 = s0 << 6;                                               // 0x005b3da0: sll $v1, $s0, 6
    v0 = 0x87 << 16;                                            // 0x005b3da4: lui $v0, 0x87
    v1 = v1 + s0;                                               // 0x005b3da8: addu $v1, $v1, $s0
    a0 = 0x87 << 16;                                            // 0x005b3dac: lui $a0, 0x87
    v0 = 0x0086b160;  // v0 + -0x4ea0                           // 0x005b3db0: addiu $v0, $v0, -0x4ea0
    v1 = v1 << 2;                                               // 0x005b3db4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b3db8: addu $v0, $v0, $v1
    a0 = 0x0086bd5c;  // a0 + -0x42a4                           // 0x005b3dbc: addiu $a0, $a0, -0x42a4
    a2 = 0x40;                                                  // 0x005b3dc0: addiu $a2, $zero, 0x40
    func_00107ab8();  // 107ab8                                 // 0x005b3dc4: jal 0x107ab8
    a1 = v0 + 0xd;                                              // 0x005b3dc8: addiu $a1, $v0, 0xd
    goto label_0x5b3de4;                                        // 0x005b3dcc: b 0x5b3de4
    /* nop */                                                   // 0x005b3dd0: nop 
label_0x5b3dd4:
    s0 = s0 + 1;                                                // 0x005b3dd4: addiu $s0, $s0, 1
label_0x5b3dd8:
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x005b3dd8: slti $v0, $s0, 0xa
    if (v0 != 0) goto label_0x5b3d44;                           // 0x005b3ddc: bnez $v0, 0x5b3d44
    v1 = s0 << 8;                                               // 0x005b3de0: sll $v1, $s0, 8
label_0x5b3de4:
    a1 = 0x69 << 16;                                            // 0x005b3de4: lui $a1, 0x69
    a1 = 0x00696d90;  // a1 + 0x6d90                            // 0x005b3de8: addiu $a1, $a1, 0x6d90
    v0 = 0x3a;                                                  // 0x005b3dec: addiu $v0, $zero, 0x3a
label_0x5b3df0:
    v1 = *(uint8_t*)(a1);                                       // 0x005b3df0: lbu $v1, 0($a1)
    if (v1 == v0) goto label_0x5b3e0c;                          // 0x005b3df4: beq $v1, $v0, 0x5b3e0c
    /* nop */                                                   // 0x005b3df8: nop 
    if (v1 == 0) goto label_0x5b3e0c;                           // 0x005b3dfc: beqz $v1, 0x5b3e0c
    /* nop */                                                   // 0x005b3e00: nop 
    goto label_0x5b3df0;                                        // 0x005b3e04: b 0x5b3df0
    a1 = a1 + 1;                                                // 0x005b3e08: addiu $a1, $a1, 1
label_0x5b3e0c:
    v0 = 0x3a;                                                  // 0x005b3e0c: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x5b3e6c;                          // 0x005b3e10: bne $v1, $v0, 0x5b3e6c
    /* nop */                                                   // 0x005b3e14: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005b3e18: sb $zero, 0($a1)
    v0 = 0x20;                                                  // 0x005b3e1c: addiu $v0, $zero, 0x20
    goto label_0x5b3e58;                                        // 0x005b3e20: b 0x5b3e58
    a1 = a1 + 1;                                                // 0x005b3e24: addiu $a1, $a1, 1
label_0x5b3e28:
    a0 = g_0024b490;  // Global at 0x0024b490 (gp-0x5c60)       // 0x005b3e28: lhu $a0, -0x5c60($gp)
    v1 = a0 << 2;                                               // 0x005b3e2c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005b3e30: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005b3e34: sll $v1, $v1, 1
    g_0024b490 = v1;  // Global at 0x0024b490 (gp-0x5c60)       // 0x005b3e38: sh $v1, -0x5c60($gp)
    a0 = *(uint8_t*)(a1);                                       // 0x005b3e3c: lbu $a0, 0($a1)
    v1 = g_0024b490;  // Global at 0x0024b490 (gp-0x5c60)       // 0x005b3e40: lhu $v1, -0x5c60($gp)
    a0 = a0 + -0x30;                                            // 0x005b3e44: addiu $a0, $a0, -0x30
    a1 = a1 + 1;                                                // 0x005b3e48: addiu $a1, $a1, 1
    a0 = a0 & 0xffff;                                           // 0x005b3e4c: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x005b3e50: addu $v1, $v1, $a0
    g_0024b490 = v1;  // Global at 0x0024b490 (gp-0x5c60)       // 0x005b3e54: sh $v1, -0x5c60($gp)
label_0x5b3e58:
    v1 = *(uint8_t*)(a1);                                       // 0x005b3e58: lbu $v1, 0($a1)
    if (v1 == v0) goto label_0x5b3e6c;                          // 0x005b3e5c: beq $v1, $v0, 0x5b3e6c
    /* nop */                                                   // 0x005b3e60: nop 
    if (v1 != 0) goto label_0x5b3e28;                           // 0x005b3e64: bnez $v1, 0x5b3e28
    /* nop */                                                   // 0x005b3e68: nop 
label_0x5b3e6c:
    v1 = 1;                                                     // 0x005b3e6c: addiu $v1, $zero, 1
    v0 = -2;                                                    // 0x005b3e70: addiu $v0, $zero, -2
    goto label_0x5b4000;                                        // 0x005b3e74: b 0x5b4000
    g_0024b4b8 = v1;  // Global at 0x0024b4b8 (gp-0x5c38)       // 0x005b3e78: sh $v1, -0x5c38($gp)
label_0x5b3e7c:
    a0 = 0x0024b4be;  // gp-0x5c32                              // 0x005b3e7c: addiu $a0, $gp, -0x5c32
    a1 = 0x0024b494;  // gp-0x5c5c                              // 0x005b3e80: addiu $a1, $gp, -0x5c5c
    a2 = sp + 0x2c;                                             // 0x005b3e84: addiu $a2, $sp, 0x2c
    func_001d0c30();  // 1d0c30                                 // 0x005b3e88: jal 0x1d0c30
    a3 = 0x00696d90;  // a3 + 0x6d90                            // 0x005b3e8c: addiu $a3, $a3, 0x6d90
    v1 = -1;                                                    // 0x005b3e90: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b3ec8;                          // 0x005b3e94: beq $v0, $v1, 0x5b3ec8
    /* nop */                                                   // 0x005b3e98: nop 
    v1 = 1;                                                     // 0x005b3e9c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5b3ec0;                          // 0x005b3ea0: beq $v0, $v1, 0x5b3ec0
    /* nop */                                                   // 0x005b3ea4: nop 
    if (v0 == 0) goto label_0x5b3eb8;                           // 0x005b3ea8: beqz $v0, 0x5b3eb8
    /* nop */                                                   // 0x005b3eac: nop 
    goto label_0x5b3ed8;                                        // 0x005b3eb0: b 0x5b3ed8
    v0 = g_0024b490;  // Global at 0x0024b490 (gp-0x5c60)       // 0x005b3eb4: lhu $v0, -0x5c60($gp)
label_0x5b3eb8:
    goto label_0x5b4000;                                        // 0x005b3eb8: b 0x5b4000
    v0 = -2;                                                    // 0x005b3ebc: addiu $v0, $zero, -2
label_0x5b3ec0:
    goto label_0x5b3ed4;                                        // 0x005b3ec0: b 0x5b3ed4
    g_0024b4be = 0;  // Global at 0x0024b4be (gp-0x5c32)        // 0x005b3ec4: sh $zero, -0x5c32($gp)
label_0x5b3ec8:
    v0 = v1;                                                    // 0x005b3ec8: move $v0, $v1
    goto label_0x5b4000;                                        // 0x005b3ecc: b 0x5b4000
    g_0024b4be = 0;  // Global at 0x0024b4be (gp-0x5c32)        // 0x005b3ed0: sh $zero, -0x5c32($gp)
label_0x5b3ed4:
    v0 = g_0024b490;  // Global at 0x0024b490 (gp-0x5c60)       // 0x005b3ed4: lhu $v0, -0x5c60($gp)
label_0x5b3ed8:
    a2 = 0;                                                     // 0x005b3ed8: move $a2, $zero
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x005b3edc: lw $a0, 0x2c($sp)
    v1 = v0 << 8;                                               // 0x005b3ee0: sll $v1, $v0, 8
    v0 = v0 >> 8;                                               // 0x005b3ee4: sra $v0, $v0, 8
    v1 = v1 & 0xff00;                                           // 0x005b3ee8: andi $v1, $v1, 0xff00
    v0 = v0 & 0xff;                                             // 0x005b3eec: andi $v0, $v0, 0xff
    v0 = v1 | v0;                                               // 0x005b3ef0: or $v0, $v1, $v0
    func_005b3a60();  // 5b3a60                                 // 0x005b3ef4: jal 0x5b3a60
    a1 = v0 & 0xffff;                                           // 0x005b3ef8: andi $a1, $v0, 0xffff
    at = 0x33 << 16;                                            // 0x005b3efc: lui $at, 0x33
    if (v0 >= 0) goto label_0x5b3f10;                           // 0x005b3f00: bgez $v0, 0x5b3f10
    g_0032be54 = v0;  // Global at 0x0032be54                   // 0x005b3f04: sw $v0, -0x41ac($at)
    goto label_0x5b4000;                                        // 0x005b3f08: b 0x5b4000
    v0 = -1;                                                    // 0x005b3f0c: addiu $v0, $zero, -1
label_0x5b3f10:
    v0 = 2;                                                     // 0x005b3f10: addiu $v0, $zero, 2
    g_0024b4bc = 0;  // Global at 0x0024b4bc (gp-0x5c34)        // 0x005b3f14: sh $zero, -0x5c34($gp)
    g_0024b4b8 = v0;  // Global at 0x0024b4b8 (gp-0x5c38)       // 0x005b3f18: sh $v0, -0x5c38($gp)
    v0 = 0x3c;                                                  // 0x005b3f1c: addiu $v0, $zero, 0x3c
    g_0024b4ba = v0;  // Global at 0x0024b4ba (gp-0x5c36)       // 0x005b3f20: sh $v0, -0x5c36($gp)
    goto label_0x5b4000;                                        // 0x005b3f24: b 0x5b4000
    v0 = -2;                                                    // 0x005b3f28: addiu $v0, $zero, -2
label_0x5b3f2c:
    v0 = g_0024b4ba;  // Global at 0x0024b4ba (gp-0x5c36)       // 0x005b3f2c: lh $v0, -0x5c36($gp)
    v0 = v0 + -1;                                               // 0x005b3f30: addiu $v0, $v0, -1
    g_0024b4ba = v0;  // Global at 0x0024b4ba (gp-0x5c36)       // 0x005b3f34: sh $v0, -0x5c36($gp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b3f38: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b3f3c: dsra32 $v0, $v0, 0x10
    at = (0 < v0) ? 1 : 0;                                      // 0x005b3f40: slt $at, $zero, $v0
    if (at == 0) goto label_0x5b3f54;                           // 0x005b3f44: beqz $at, 0x5b3f54
    v0 = -2;                                                    // 0x005b3f48: addiu $v0, $zero, -2
    goto label_0x5b4004;                                        // 0x005b3f4c: b 0x5b4004
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b3f50: ld $ra, 0x10($sp)
label_0x5b3f54:
    v0 = g_0024b4bc;  // Global at 0x0024b4bc (gp-0x5c34)       // 0x005b3f54: lh $v0, -0x5c34($gp)
    v1 = 0x3c;                                                  // 0x005b3f58: addiu $v1, $zero, 0x3c
    v0 = v0 + 1;                                                // 0x005b3f5c: addiu $v0, $v0, 1
    g_0024b4bc = v0;  // Global at 0x0024b4bc (gp-0x5c34)       // 0x005b3f60: sh $v0, -0x5c34($gp)
    v0 = g_0024b4bc;  // Global at 0x0024b4bc (gp-0x5c34)       // 0x005b3f64: lh $v0, -0x5c34($gp)
    at = (v0 < 0x15) ? 1 : 0;                                   // 0x005b3f68: slti $at, $v0, 0x15
    if (at != 0) goto label_0x5b3f9c;                           // 0x005b3f6c: bnez $at, 0x5b3f9c
    g_0024b4ba = v1;  // Global at 0x0024b4ba (gp-0x5c36)       // 0x005b3f70: sh $v1, -0x5c36($gp)
    at = 0x33 << 16;                                            // 0x005b3f74: lui $at, 0x33
    func_001c92e0();  // 1c92e0                                 // 0x005b3f78: jal 0x1c92e0
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b3f7c: lw $a0, -0x41ac($at)
    a0 = 0x33 << 16;                                            // 0x005b3f80: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005b3f84: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005b3f88: addiu $a0, $a0, -0x41ac
    g_0024b4ba = 0;  // Global at 0x0024b4ba (gp-0x5c36)        // 0x005b3f8c: sh $zero, -0x5c36($gp)
    v0 = -1;                                                    // 0x005b3f90: addiu $v0, $zero, -1
    goto label_0x5b4000;                                        // 0x005b3f94: b 0x5b4000
    g_0024b4bc = 0;  // Global at 0x0024b4bc (gp-0x5c34)        // 0x005b3f98: sh $zero, -0x5c34($gp)
label_0x5b3f9c:
    at = 0x33 << 16;                                            // 0x005b3f9c: lui $at, 0x33
    a1 = 0x33 << 16;                                            // 0x005b3fa0: lui $a1, 0x33
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b3fa4: lw $a0, -0x41ac($at)
    func_001c90c0();  // 1c90c0                                 // 0x005b3fa8: jal 0x1c90c0
    a1 = 0x0032be74;  // a1 + -0x418c                           // 0x005b3fac: addiu $a1, $a1, -0x418c
    if (v0 >= 0) goto label_0x5b3fd8;                           // 0x005b3fb0: bgez $v0, 0x5b3fd8
    at = 0x33 << 16;                                            // 0x005b3fb4: lui $at, 0x33
    at = 0x33 << 16;                                            // 0x005b3fb8: lui $at, 0x33
    func_001c92e0();  // 1c92e0                                 // 0x005b3fbc: jal 0x1c92e0
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b3fc0: lw $a0, -0x41ac($at)
    a0 = 0x33 << 16;                                            // 0x005b3fc4: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005b3fc8: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005b3fcc: addiu $a0, $a0, -0x41ac
    goto label_0x5b4000;                                        // 0x005b3fd0: b 0x5b4000
    v0 = -1;                                                    // 0x005b3fd4: addiu $v0, $zero, -1
label_0x5b3fd8:
    v0 = 4;                                                     // 0x005b3fd8: addiu $v0, $zero, 4
    v1 = g_0032be74;  // Global at 0x0032be74                   // 0x005b3fdc: lh $v1, -0x418c($at)
    if (v1 == v0) goto label_0x5b3ff0;                          // 0x005b3fe0: beq $v1, $v0, 0x5b3ff0
    v0 = -2;                                                    // 0x005b3fe4: addiu $v0, $zero, -2
    goto label_0x5b4000;                                        // 0x005b3fe8: b 0x5b4000
    /* nop */                                                   // 0x005b3fec: nop 
label_0x5b3ff0:
    g_0024b4ba = 0;  // Global at 0x0024b4ba (gp-0x5c36)        // 0x005b3ff0: sh $zero, -0x5c36($gp)
    v0 = 0;                                                     // 0x005b3ff4: move $v0, $zero
    g_0024b4bc = 0;  // Global at 0x0024b4bc (gp-0x5c34)        // 0x005b3ff8: sh $zero, -0x5c34($gp)
    g_0024b4b8 = 0;  // Global at 0x0024b4b8 (gp-0x5c38)        // 0x005b3ffc: sh $zero, -0x5c38($gp)
label_0x5b4000:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b4000: ld $ra, 0x10($sp)
label_0x5b4004:
    s0 = *(vec128_t*)(sp);                                      // 0x005b4004: lq $s0, 0($sp)
    return;                                                     // 0x005b4008: jr $ra
    sp = sp + 0x30;                                             // 0x005b400c: addiu $sp, $sp, 0x30
}