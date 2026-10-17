void func_006f9ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006f9ca0: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006f9ca4: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006f9ca8: sd $s0, 0x40($sp)
    fp = t0;                                                    // 0x006f9cac: move $fp, $t0
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006f9cb0: sd $s3, 0x70($sp)
    s0 = a0;                                                    // 0x006f9cb4: move $s0, $a0
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006f9cb8: sd $ra, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006f9cbc: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006f9cc0: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006f9cc4: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006f9cc8: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006f9ccc: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006f9cd0: sd $s1, 0x50($sp)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006f9cd4: sw $a1, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006f9cd8: sw $a2, 0x24($sp)
    *(uint32_t*)((sp) + 0x28) = a3;                             // 0x006f9cdc: sw $a3, 0x28($sp)
    func_006cd050();  // 6cd050                                 // 0x006f9ce0: jal 0x6cd050
    *(uint32_t*)((sp) + 0x2c) = 0;                              // 0x006f9ce4: sw $zero, 0x2c($sp)
    s3 = v0;                                                    // 0x006f9ce8: move $s3, $v0
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006f9cec: lw $v0, 0x24($sp)
    if (v0 == 0) goto label_0x6f9d04;                           // 0x006f9cf0: beqz $v0, 0x6f9d04
    v1 = 0x2721;                                                // 0x006f9cf4: addiu $v1, $zero, 0x2721
    if (s0 != 0) goto label_0x6f9d0c;                           // 0x006f9cf8: bnez $s0, 0x6f9d0c
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006f9cfc: lw $a0, 0x20($sp)
    v1 = 0x2721;                                                // 0x006f9d00: addiu $v1, $zero, 0x2721
label_0x6f9d04:
    goto label_0x6fa444;                                        // 0x006f9d04: b 0x6fa444
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006f9d08: sw $v1, 0x2c($sp)
label_0x6f9d0c:
    v0 = a0 + -1;                                               // 0x006f9d0c: addiu $v0, $a0, -1
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006f9d10: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x6f9d28;                           // 0x006f9d14: bnez $v0, 0x6f9d28
    s5 = s0 + 8;                                                // 0x006f9d18: addiu $s5, $s0, 8
    v0 = 6;                                                     // 0x006f9d1c: addiu $v0, $zero, 6
    if (a0 != v0) goto label_0x6fa2e4;                          // 0x006f9d20: bne $a0, $v0, 0x6fa2e4
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006f9d24: lw $v1, 0x20($sp)
label_0x6f9d28:
    func_006c4340();  // 6c4340                                 // 0x006f9d28: jal 0x6c4340
    s1 = 0;                                                     // 0x006f9d2c: move $s1, $zero
    v1 = -1;                                                    // 0x006f9d30: addiu $v1, $zero, -1
    s2 = v0;                                                    // 0x006f9d34: move $s2, $v0
    if (s2 == 0) goto label_0x6f9e78;                           // 0x006f9d38: beqz $s2, 0x6f9e78
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x006f9d3c: sw $v1, 0x30($sp)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f9d40: lw $v1, 8($s0)
    if (v1 >= 0) { a1 = *(int32_t*)(s5); goto label_0x6f9d90; } // 0x006f9d44: bgezl $v1, 0x6f9d90
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9d48: lw $a1, 0($s5)
    v1 = ~v1;                                                   // 0x006f9d4c: not $v1, $v1
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006f9d50: sw $v1, 0x10($sp)
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006f9d54: lw $v0, 4($s5)
    v0 = ~v0;                                                   // 0x006f9d58: not $v0, $v0
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006f9d5c: sw $v0, 0x14($sp)
    v1 = *(int32_t*)((s5) + 8);                                 // 0x006f9d60: lw $v1, 8($s5)
    s5 = sp + 0x10;                                             // 0x006f9d64: addiu $s5, $sp, 0x10
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x006f9d68: sw $v1, 0x18($sp)
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006f9d6c: lw $v0, 4($s5)
    v0 = v0 + 1;                                                // 0x006f9d70: addiu $v0, $v0, 1
    if (v0 != 0) goto label_0x6f9d88;                           // 0x006f9d74: bnez $v0, 0x6f9d88
    *(uint32_t*)((s5) + 4) = v0;                                // 0x006f9d78: sw $v0, 4($s5)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006f9d7c: lw $v0, 0x10($sp)
    v0 = v0 + 1;                                                // 0x006f9d80: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006f9d84: sw $v0, 0x10($sp)
label_0x6f9d88:
    s1 = 1;                                                     // 0x006f9d88: addiu $s1, $zero, 1
    a1 = *(int32_t*)(s5);                                       // 0x006f9d8c: lw $a1, 0($s5)
label_0x6f9d90:
    func_006c46b8();  // 6c46b8                                 // 0x006f9d90: jal 0x6c46b8
    a0 = s2;                                                    // 0x006f9d94: move $a0, $s2
    a0 = s2;                                                    // 0x006f9d98: move $a0, $s2
    a1 = s2;                                                    // 0x006f9d9c: move $a1, $s2
    func_006c4c58();  // 6c4c58                                 // 0x006f9da0: jal 0x6c4c58
    a2 = 0x20;                                                  // 0x006f9da4: addiu $a2, $zero, 0x20
    a1 = *(uint32_t*)((s5) + 4);                                // 0x006f9da8: lwu $a1, 4($s5)
    func_006c5db8();  // 6c5db8                                 // 0x006f9dac: jal 0x6c5db8
    a0 = s2;                                                    // 0x006f9db0: move $a0, $s2
    if (s1 == 0) goto label_0x6f9dc0;                           // 0x006f9db4: beqz $s1, 0x6f9dc0
    v0 = 1;                                                     // 0x006f9db8: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006f9dbc: sw $v0, 0xc($s2)
label_0x6f9dc0:
    a0 = s2;                                                    // 0x006f9dc0: move $a0, $s2
    func_006c5cd8();  // 6c5cd8                                 // 0x006f9dc4: jal 0x6c5cd8
    a1 = 0x3c;                                                  // 0x006f9dc8: addiu $a1, $zero, 0x3c
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f9dcc: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f9dd0: dsra32 $v0, $v0, 0
    a0 = s2;                                                    // 0x006f9dd4: move $a0, $s2
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x006f9dd8: sw $v0, 0x3c($sp)
    func_006c5cd8();  // 6c5cd8                                 // 0x006f9ddc: jal 0x6c5cd8
    a1 = 0x3c;                                                  // 0x006f9de0: addiu $a1, $zero, 0x3c
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f9de4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f9de8: dsra32 $v0, $v0, 0
    a0 = s2;                                                    // 0x006f9dec: move $a0, $s2
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006f9df0: sw $v0, 0x38($sp)
    func_006c5cd8();  // 6c5cd8                                 // 0x006f9df4: jal 0x6c5cd8
    a1 = 0x18;                                                  // 0x006f9df8: addiu $a1, $zero, 0x18
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f9dfc: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f9e00: dsra32 $v0, $v0, 0
    a0 = s2;                                                    // 0x006f9e04: move $a0, $s2
    func_006c4540();  // 6c4540                                 // 0x006f9e08: jal 0x6c4540
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006f9e0c: sw $v0, 0x34($sp)
    s1 = v0;                                                    // 0x006f9e10: move $s1, $v0
    if (s1 != 0) goto label_0x6f9e24;                           // 0x006f9e14: bnez $s1, 0x6f9e24
    a0 = s1;                                                    // 0x006f9e18: move $a0, $s1
    goto label_0x6fa440;                                        // 0x006f9e1c: b 0x6fa440
    v0 = 0x2715;                                                // 0x006f9e20: addiu $v0, $zero, 0x2715
label_0x6f9e24:
    func_006c6080();  // 6c6080                                 // 0x006f9e24: jal 0x6c6080
    a1 = 0x190;                                                 // 0x006f9e28: addiu $a1, $zero, 0x190
    a1 = 2 << 16;                                               // 0x006f9e2c: lui $a1, 2
    a1 = 0x00023ab1;  // a1 | 0x3ab1                            // 0x006f9e30: ori $a1, $a1, 0x3ab1
    func_006c5cd8();  // 6c5cd8                                 // 0x006f9e34: jal 0x6c5cd8
    a0 = s1;                                                    // 0x006f9e38: move $a0, $s1
    func_006c4540();  // 6c4540                                 // 0x006f9e3c: jal 0x6c4540
    a0 = s1;                                                    // 0x006f9e40: move $a0, $s1
    s4 = v0;                                                    // 0x006f9e44: move $s4, $v0
    if (s4 != 0) goto label_0x6f9e5c;                           // 0x006f9e48: bnez $s4, 0x6f9e5c
    a0 = s1;                                                    // 0x006f9e4c: move $a0, $s1
    v1 = 0x2715;                                                // 0x006f9e50: addiu $v1, $zero, 0x2715
    goto label_0x6fa444;                                        // 0x006f9e54: b 0x6fa444
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006f9e58: sw $v1, 0x2c($sp)
label_0x6f9e5c:
    func_006c5db8();  // 6c5db8                                 // 0x006f9e5c: jal 0x6c5db8
    a1 = 0x7b2;                                                 // 0x006f9e60: addiu $a1, $zero, 0x7b2
    func_006c4540();  // 6c4540                                 // 0x006f9e64: jal 0x6c4540
    a0 = s1;                                                    // 0x006f9e68: move $a0, $s1
    s6 = v0;                                                    // 0x006f9e6c: move $s6, $v0
    if (s6 != 0) { v0 = *(int32_t*)((s2) + 0xc); goto label_0x6f9e84; }  // 0x006f9e70: bnezl $s6, 0x6f9e84
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9e74: lw $v0, 0xc($s2)
label_0x6f9e78:
    a0 = 0x2715;                                                // 0x006f9e78: addiu $a0, $zero, 0x2715
    goto label_0x6fa444;                                        // 0x006f9e7c: b 0x6fa444
    *(uint32_t*)((sp) + 0x2c) = a0;                             // 0x006f9e80: sw $a0, 0x2c($sp)
label_0x6f9e84:
    if (v0 != 0) goto label_0x6f9e9c;                           // 0x006f9e84: bnez $v0, 0x6f9e9c
    a0 = s4;                                                    // 0x006f9e88: move $a0, $s4
    a0 = s6;                                                    // 0x006f9e8c: move $a0, $s6
    func_006c5f08();  // 6c5f08                                 // 0x006f9e90: jal 0x6c5f08
    a1 = 1;                                                     // 0x006f9e94: addiu $a1, $zero, 1
    a0 = s4;                                                    // 0x006f9e98: move $a0, $s4
label_0x6f9e9c:
    func_006c6080();  // 6c6080                                 // 0x006f9e9c: jal 0x6c6080
    a1 = 0x16d;                                                 // 0x006f9ea0: addiu $a1, $zero, 0x16d
    a0 = s6;                                                    // 0x006f9ea4: move $a0, $s6
    func_006c5cd8();  // 6c5cd8                                 // 0x006f9ea8: jal 0x6c5cd8
    a1 = 4;                                                     // 0x006f9eac: addiu $a1, $zero, 4
    a0 = s4;                                                    // 0x006f9eb0: move $a0, $s4
    a1 = s4;                                                    // 0x006f9eb4: move $a1, $s4
    func_006c30f8();  // 6c30f8                                 // 0x006f9eb8: jal 0x6c30f8
    a2 = s6;                                                    // 0x006f9ebc: move $a2, $s6
    a0 = s6;                                                    // 0x006f9ec0: move $a0, $s6
    func_006c5cd8();  // 6c5cd8                                 // 0x006f9ec4: jal 0x6c5cd8
    a1 = 0x19;                                                  // 0x006f9ec8: addiu $a1, $zero, 0x19
    a0 = s4;                                                    // 0x006f9ecc: move $a0, $s4
    a1 = s4;                                                    // 0x006f9ed0: move $a1, $s4
    func_006c34f8();  // 6c34f8                                 // 0x006f9ed4: jal 0x6c34f8
    a2 = s6;                                                    // 0x006f9ed8: move $a2, $s6
    a0 = s6;                                                    // 0x006f9edc: move $a0, $s6
    func_006c5cd8();  // 6c5cd8                                 // 0x006f9ee0: jal 0x6c5cd8
    a1 = 4;                                                     // 0x006f9ee4: addiu $a1, $zero, 4
    a0 = s4;                                                    // 0x006f9ee8: move $a0, $s4
    a1 = s4;                                                    // 0x006f9eec: move $a1, $s4
    func_006c30f8();  // 6c30f8                                 // 0x006f9ef0: jal 0x6c30f8
    a2 = s6;                                                    // 0x006f9ef4: move $a2, $s6
    a0 = s4;                                                    // 0x006f9ef8: move $a0, $s4
    func_006c5f08();  // 6c5f08                                 // 0x006f9efc: jal 0x6c5f08
    a1 = 0x1dd;                                                 // 0x006f9f00: addiu $a1, $zero, 0x1dd
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006f9f04: lw $v1, 0xc($s2)
    if (v1 == 0) goto label_0x6f9f64;                           // 0x006f9f08: beqz $v1, 0x6f9f64
    a0 = s2;                                                    // 0x006f9f0c: move $a0, $s2
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006f9f10: lw $v0, 0xc($s1)
    if (v0 != 0) goto label_0x6f9f68;                           // 0x006f9f14: bnez $v0, 0x6f9f68
    a1 = s2;                                                    // 0x006f9f18: move $a1, $s2
    a0 = s1;                                                    // 0x006f9f1c: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9f20: jal 0x6c5c30
    a1 = 0x190;                                                 // 0x006f9f24: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6f9f60;                           // 0x006f9f28: beqz $v0, 0x6f9f60
    a0 = s1;                                                    // 0x006f9f2c: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9f30: jal 0x6c5c30
    a1 = 4;                                                     // 0x006f9f34: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6f9f58;                           // 0x006f9f38: bnez $v0, 0x6f9f58
    a0 = s4;                                                    // 0x006f9f3c: move $a0, $s4
    a0 = s1;                                                    // 0x006f9f40: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9f44: jal 0x6c5c30
    a1 = 0x64;                                                  // 0x006f9f48: addiu $a1, $zero, 0x64
    if (v0 != 0) goto label_0x6f9f64;                           // 0x006f9f4c: bnez $v0, 0x6f9f64
    a0 = s2;                                                    // 0x006f9f50: move $a0, $s2
    a0 = s4;                                                    // 0x006f9f54: move $a0, $s4
label_0x6f9f58:
    func_006c5db8();  // 6c5db8                                 // 0x006f9f58: jal 0x6c5db8
    a1 = 1;                                                     // 0x006f9f5c: addiu $a1, $zero, 1
label_0x6f9f60:
    a0 = s2;                                                    // 0x006f9f60: move $a0, $s2
label_0x6f9f64:
    a1 = s2;                                                    // 0x006f9f64: move $a1, $s2
label_0x6f9f68:
    func_006c34f8();  // 6c34f8                                 // 0x006f9f68: jal 0x6c34f8
    a2 = s4;                                                    // 0x006f9f6c: move $a2, $s4
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006f9f70: lw $v1, 0xc($s2)
    if (v1 == 0) goto label_0x6f9fc8;                           // 0x006f9f74: beqz $v1, 0x6f9fc8
    a0 = s1;                                                    // 0x006f9f78: move $a0, $s1
    func_006c5f08();  // 6c5f08                                 // 0x006f9f7c: jal 0x6c5f08
    a1 = 1;                                                     // 0x006f9f80: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006f9f84: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9f88: jal 0x6c5c30
    a1 = 0x190;                                                 // 0x006f9f8c: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6f9fbc;                           // 0x006f9f90: beqz $v0, 0x6f9fbc
    a0 = s1;                                                    // 0x006f9f94: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9f98: jal 0x6c5c30
    a1 = 4;                                                     // 0x006f9f9c: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6f9fc0;                           // 0x006f9fa0: bnez $v0, 0x6f9fc0
    a1 = 0x16d;                                                 // 0x006f9fa4: addiu $a1, $zero, 0x16d
    a0 = s1;                                                    // 0x006f9fa8: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9fac: jal 0x6c5c30
    a1 = 0x64;                                                  // 0x006f9fb0: addiu $a1, $zero, 0x64
    if (v0 == 0) { a1 = 0x16d; goto label_0x6f9fc0; }           // 0x006f9fb4: beqzl $v0, 0x6f9fc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9fb8: addiu $a1, $zero, 0x16d
label_0x6f9fbc:
    a1 = 0x16e;                                                 // 0x006f9fbc: addiu $a1, $zero, 0x16e
label_0x6f9fc0:
    func_006c5db8();  // 6c5db8                                 // 0x006f9fc0: jal 0x6c5db8
    a0 = s2;                                                    // 0x006f9fc4: move $a0, $s2
label_0x6f9fc8:
    a0 = s2;                                                    // 0x006f9fc8: move $a0, $s2
    func_006c4628();  // 6c4628                                 // 0x006f9fcc: jal 0x6c4628
    s7 = 0;                                                     // 0x006f9fd0: move $s7, $zero
    s0 = (int64_t)v0 << 0x20;                                   // 0x006f9fd4: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006f9fd8: dsra32 $s0, $s0, 0
    a0 = s1;                                                    // 0x006f9fdc: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9fe0: jal 0x6c5c30
    a1 = 0x190;                                                 // 0x006f9fe4: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fa014;                           // 0x006f9fe8: beqz $v0, 0x6fa014
    a0 = s1;                                                    // 0x006f9fec: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006f9ff0: jal 0x6c5c30
    a1 = 4;                                                     // 0x006f9ff4: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6fa034;                           // 0x006f9ff8: bnez $v0, 0x6fa034
    v0 = (s0 < 0x16d) ? 1 : 0;                                  // 0x006f9ffc: slti $v0, $s0, 0x16d
    a0 = s1;                                                    // 0x006fa000: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006fa004: jal 0x6c5c30
    a1 = 0x64;                                                  // 0x006fa008: addiu $a1, $zero, 0x64
    if (v0 == 0) goto label_0x6fa034;                           // 0x006fa00c: beqz $v0, 0x6fa034
    v0 = (s0 < 0x16d) ? 1 : 0;                                  // 0x006fa010: slti $v0, $s0, 0x16d
label_0x6fa014:
    v0 = (s0 < 0x16e) ? 1 : 0;                                  // 0x006fa014: slti $v0, $s0, 0x16e
    if (v0 != 0) { s7 = 1; goto label_0x6fa088; }               // 0x006fa018: bnezl $v0, 0x6fa088
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa01c: addiu $s7, $zero, 1
    a0 = s1;                                                    // 0x006fa020: move $a0, $s1
    func_006c5db8();  // 6c5db8                                 // 0x006fa024: jal 0x6c5db8
    a1 = 1;                                                     // 0x006fa028: addiu $a1, $zero, 1
    goto label_0x6fa088;                                        // 0x006fa02c: b 0x6fa088
    s0 = s0 + -0x16e;                                           // 0x006fa030: addiu $s0, $s0, -0x16e
label_0x6fa034:
    if (v0 != 0) goto label_0x6fa08c;                           // 0x006fa034: bnez $v0, 0x6fa08c
    v0 = 0x34;                                                  // 0x006fa038: addiu $v0, $zero, 0x34
    a0 = s1;                                                    // 0x006fa03c: move $a0, $s1
    func_006c5db8();  // 6c5db8                                 // 0x006fa040: jal 0x6c5db8
    a1 = 1;                                                     // 0x006fa044: addiu $a1, $zero, 1
    s0 = s0 + -0x16d;                                           // 0x006fa048: addiu $s0, $s0, -0x16d
    a0 = s1;                                                    // 0x006fa04c: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006fa050: jal 0x6c5c30
    a1 = 0x190;                                                 // 0x006fa054: addiu $a1, $zero, 0x190
    if (v0 == 0) goto label_0x6fa084;                           // 0x006fa058: beqz $v0, 0x6fa084
    a0 = s1;                                                    // 0x006fa05c: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006fa060: jal 0x6c5c30
    a1 = 4;                                                     // 0x006fa064: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x6fa08c;                           // 0x006fa068: bnez $v0, 0x6fa08c
    v0 = 0x34;                                                  // 0x006fa06c: addiu $v0, $zero, 0x34
    a0 = s1;                                                    // 0x006fa070: move $a0, $s1
    func_006c5c30();  // 6c5c30                                 // 0x006fa074: jal 0x6c5c30
    a1 = 0x64;                                                  // 0x006fa078: addiu $a1, $zero, 0x64
    if (v0 == 0) goto label_0x6fa08c;                           // 0x006fa07c: beqz $v0, 0x6fa08c
    v0 = 0x34;                                                  // 0x006fa080: addiu $v0, $zero, 0x34
label_0x6fa084:
    s7 = 1;                                                     // 0x006fa084: addiu $s7, $zero, 1
label_0x6fa088:
    v0 = 0x34;                                                  // 0x006fa088: addiu $v0, $zero, 0x34
label_0x6fa08c:
    a1 = s3 + 0x1c8;                                            // 0x006fa08c: addiu $a1, $s3, 0x1c8
    a0 = lo = (uint64_t)s7 * v0; hi = high32;                   // 0x006fa090: mult $a0, $s7, $v0
    a2 = a1;                                                    // 0x006fa094: move $a2, $a1
    v1 = a0 + a1;                                               // 0x006fa098: addu $v1, $a0, $a1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006fa09c: lw $v0, 4($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fa0a0: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6fa0b8;                           // 0x006fa0a4: beqz $v0, 0x6fa0b8
    s3 = 1;                                                     // 0x006fa0a8: addiu $s3, $zero, 1
    goto label_0x6fa0f8;                                        // 0x006fa0ac: b 0x6fa0f8
    v0 = a1 + a0;                                               // 0x006fa0b0: addu $v0, $a1, $a0
    /* nop */                                                   // 0x006fa0b4: nop 
label_0x6fa0b8:
    s3 = s3 + 1;                                                // 0x006fa0b8: addiu $s3, $s3, 1
label_0x6fa0bc:
    v0 = (s3 < 0xd) ? 1 : 0;                                    // 0x006fa0bc: slti $v0, $s3, 0xd
    if (v0 == 0) goto label_0x6fa104;                           // 0x006fa0c0: beqz $v0, 0x6fa104
    v0 = 0x34;                                                  // 0x006fa0c4: addiu $v0, $zero, 0x34
    v1 = s3 << 2;                                               // 0x006fa0c8: sll $v1, $s3, 2
    a0 = lo = (uint64_t)s7 * v0; hi = high32;                   // 0x006fa0cc: mult $a0, $s7, $v0
    v1 = v1 + a0;                                               // 0x006fa0d0: addu $v1, $v1, $a0
    v1 = a2 + v1;                                               // 0x006fa0d4: addu $v1, $a2, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006fa0d8: lw $v0, 0($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fa0dc: slt $v0, $s0, $v0
    if (v0 == 0) { s3 = s3 + 1; goto label_0x6fa0bc; }          // 0x006fa0e0: beqzl $v0, 0x6fa0bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa0e4: addiu $s3, $s3, 1
    v0 = s3 + -1;                                               // 0x006fa0e8: addiu $v0, $s3, -1
    v0 = v0 << 2;                                               // 0x006fa0ec: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x006fa0f0: addu $v0, $v0, $a0
    v0 = a1 + v0;                                               // 0x006fa0f4: addu $v0, $a1, $v0
label_0x6fa0f8:
    v1 = *(int32_t*)(v0);                                       // 0x006fa0f8: lw $v1, 0($v0)
    s0 = s0 - v1;                                               // 0x006fa0fc: subu $s0, $s0, $v1
    *(uint32_t*)((sp) + 0x30) = s0;                             // 0x006fa100: sw $s0, 0x30($sp)
label_0x6fa104:
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006fa104: lw $v0, 0x30($sp)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006fa108: lw $v1, 0x20($sp)
    v0 = v0 + 1;                                                // 0x006fa10c: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006fa110: sw $v0, 0x30($sp)
    v0 = 1;                                                     // 0x006fa114: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6fa1a8;                          // 0x006fa118: bne $v1, $v0, 0x6fa1a8
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006fa11c: lw $v1, 0x20($sp)
    func_006c4628();  // 6c4628                                 // 0x006fa120: jal 0x6c4628
    a0 = s1;                                                    // 0x006fa124: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fa128: lw $v1, 0xc($s1)
    a2 = (int64_t)v0 << 0x20;                                   // 0x006fa12c: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fa130: dsra32 $a2, $a2, 0
    if (v1 != 0) { a0 = 0x2723; goto label_0x6fa278; }          // 0x006fa134: bnezl $v1, 0x6fa278
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa138: addiu $a0, $zero, 0x2723
    v0 = (a2 < 0x802) ? 1 : 0;                                  // 0x006fa13c: slti $v0, $a2, 0x802
    if (v0 == 0) goto label_0x6fa274;                           // 0x006fa140: beqz $v0, 0x6fa274
    v0 = (a2 < 0x79e) ? 1 : 0;                                  // 0x006fa144: slti $v0, $a2, 0x79e
    if (v0 != 0) goto label_0x6fa278;                           // 0x006fa148: bnez $v0, 0x6fa278
    a0 = 0x2723;                                                // 0x006fa14c: addiu $a0, $zero, 0x2723
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006fa150: lw $a0, 0x28($sp)
    v0 = 0xe;                                                   // 0x006fa154: addiu $v0, $zero, 0xe
    v1 = (fp < 0xe) ? 1 : 0;                                    // 0x006fa158: slti $v1, $fp, 0xe
    *(uint32_t*)(a0) = v0;                                      // 0x006fa15c: sw $v0, 0($a0)
    if (v1 != 0) goto label_0x6fa440;                           // 0x006fa160: bnez $v1, 0x6fa440
    v0 = 0x2720;                                                // 0x006fa164: addiu $v0, $zero, 0x2720
    v0 = 0x64;                                                  // 0x006fa168: addiu $v0, $zero, 0x64
    a1 = 0x71 << 16;                                            // 0x006fa16c: lui $a1, 0x71
    lo = a2 / v0; hi = a2 % v0;                                 // 0x006fa170: div $zero, $a2, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6fa17c; }    // 0x006fa174: beqzl $v0, 0x6fa17c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa178: break 0, 7
label_0x6fa17c:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fa17c: lw $a0, 0x24($sp)
    a1 = 0x0070e870;  // a1 + -0x1790                           // 0x006fa180: addiu $a1, $a1, -0x1790
    t0 = *(int32_t*)((sp) + 0x30);                              // 0x006fa184: lw $t0, 0x30($sp)
    a3 = s3;                                                    // 0x006fa188: move $a3, $s3
    t1 = *(int32_t*)((sp) + 0x34);                              // 0x006fa18c: lw $t1, 0x34($sp)
    t2 = *(int32_t*)((sp) + 0x38);                              // 0x006fa190: lw $t2, 0x38($sp)
    a2 = hi;                                                    // 0x006fa194: mfhi $a2
    func_0010a4d8();  // 10a4d8                                 // 0x006fa198: jal 0x10a4d8
    t3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fa19c: lw $t3, 0x3c($sp)
    goto label_0x6fa2bc;                                        // 0x006fa1a0: b 0x6fa2bc
    /* nop */                                                   // 0x006fa1a4: nop 
label_0x6fa1a8:
    v0 = 2;                                                     // 0x006fa1a8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6fa240;                          // 0x006fa1ac: bne $v1, $v0, 0x6fa240
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006fa1b0: lw $v1, 0x20($sp)
    func_006c4628();  // 6c4628                                 // 0x006fa1b4: jal 0x6c4628
    a0 = s1;                                                    // 0x006fa1b8: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fa1bc: lw $v1, 0xc($s1)
    a2 = (int64_t)v0 << 0x20;                                   // 0x006fa1c0: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fa1c4: dsra32 $a2, $a2, 0
    if (v1 != 0) goto label_0x6fa278;                           // 0x006fa1c8: bnez $v1, 0x6fa278
    a0 = 0x2723;                                                // 0x006fa1cc: addiu $a0, $zero, 0x2723
    v0 = (a2 < 0x2710) ? 1 : 0;                                 // 0x006fa1d0: slti $v0, $a2, 0x2710
    if (v0 == 0) goto label_0x6fa274;                           // 0x006fa1d4: beqz $v0, 0x6fa274
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006fa1d8: lw $a0, 0x28($sp)
    v0 = 0x11;                                                  // 0x006fa1dc: addiu $v0, $zero, 0x11
    v1 = (fp < 0x11) ? 1 : 0;                                   // 0x006fa1e0: slti $v1, $fp, 0x11
    if (v1 == 0) goto label_0x6fa1f4;                           // 0x006fa1e4: beqz $v1, 0x6fa1f4
    *(uint32_t*)(a0) = v0;                                      // 0x006fa1e8: sw $v0, 0($a0)
    goto label_0x6fa440;                                        // 0x006fa1ec: b 0x6fa440
    v0 = 0x2720;                                                // 0x006fa1f0: addiu $v0, $zero, 0x2720
label_0x6fa1f4:
    v1 = *(int32_t*)((s5) + 8);                                 // 0x006fa1f4: lw $v1, 8($s5)
    v0 = 0x5f5 << 16;                                           // 0x006fa1f8: lui $v0, 0x5f5
    v0 = 0x05f5e100;  // v0 | 0xe100                            // 0x006fa1fc: ori $v0, $v0, 0xe100
    a1 = 0x71 << 16;                                            // 0x006fa200: lui $a1, 0x71
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x006fa204: divu $zero, $v1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6fa210; }    // 0x006fa208: beqzl $v0, 0x6fa210
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa20c: break 0, 7
label_0x6fa210:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fa210: lw $a0, 0x24($sp)
    a1 = 0x0070e890;  // a1 + -0x1770                           // 0x006fa214: addiu $a1, $a1, -0x1770
    t0 = *(int32_t*)((sp) + 0x30);                              // 0x006fa218: lw $t0, 0x30($sp)
    a3 = s3;                                                    // 0x006fa21c: move $a3, $s3
    t1 = *(int32_t*)((sp) + 0x34);                              // 0x006fa220: lw $t1, 0x34($sp)
    t2 = *(int32_t*)((sp) + 0x38);                              // 0x006fa224: lw $t2, 0x38($sp)
    t3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fa228: lw $t3, 0x3c($sp)
    v1 = lo;                                                    // 0x006fa22c: mflo $v1
    func_0010a4d8();  // 10a4d8                                 // 0x006fa230: jal 0x10a4d8
    *(uint32_t*)(sp) = v1;                                      // 0x006fa234: sw $v1, 0($sp)
    goto label_0x6fa2bc;                                        // 0x006fa238: b 0x6fa2bc
    /* nop */                                                   // 0x006fa23c: nop 
label_0x6fa240:
    v0 = 6;                                                     // 0x006fa240: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6fa2bc;                          // 0x006fa244: bne $v1, $v0, 0x6fa2bc
    /* nop */                                                   // 0x006fa248: nop 
    func_006c4628();  // 6c4628                                 // 0x006fa24c: jal 0x6c4628
    a0 = s1;                                                    // 0x006fa250: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006fa254: lw $v1, 0xc($s1)
    a2 = (int64_t)v0 << 0x20;                                   // 0x006fa258: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fa25c: dsra32 $a2, $a2, 0
    if (v1 != 0) goto label_0x6fa278;                           // 0x006fa260: bnez $v1, 0x6fa278
    a0 = 0x2723;                                                // 0x006fa264: addiu $a0, $zero, 0x2723
    v0 = (a2 < 0x2710) ? 1 : 0;                                 // 0x006fa268: slti $v0, $a2, 0x2710
    if (v0 != 0) goto label_0x6fa280;                           // 0x006fa26c: bnez $v0, 0x6fa280
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006fa270: lw $a0, 0x28($sp)
label_0x6fa274:
    a0 = 0x2723;                                                // 0x006fa274: addiu $a0, $zero, 0x2723
label_0x6fa278:
    goto label_0x6fa444;                                        // 0x006fa278: b 0x6fa444
    *(uint32_t*)((sp) + 0x2c) = a0;                             // 0x006fa27c: sw $a0, 0x2c($sp)
label_0x6fa280:
    v0 = 0x14;                                                  // 0x006fa280: addiu $v0, $zero, 0x14
    v1 = (fp < 0x14) ? 1 : 0;                                   // 0x006fa284: slti $v1, $fp, 0x14
    if (v1 == 0) goto label_0x6fa298;                           // 0x006fa288: beqz $v1, 0x6fa298
    *(uint32_t*)(a0) = v0;                                      // 0x006fa28c: sw $v0, 0($a0)
    goto label_0x6fa440;                                        // 0x006fa290: b 0x6fa440
    v0 = 0x2720;                                                // 0x006fa294: addiu $v0, $zero, 0x2720
label_0x6fa298:
    a1 = 0x71 << 16;                                            // 0x006fa298: lui $a1, 0x71
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fa29c: lw $a0, 0x24($sp)
    t0 = *(int32_t*)((sp) + 0x30);                              // 0x006fa2a0: lw $t0, 0x30($sp)
    a1 = 0x0070e8b8;  // a1 + -0x1748                           // 0x006fa2a4: addiu $a1, $a1, -0x1748
    t1 = *(int32_t*)((sp) + 0x34);                              // 0x006fa2a8: lw $t1, 0x34($sp)
    a3 = s3;                                                    // 0x006fa2ac: move $a3, $s3
    t2 = *(int32_t*)((sp) + 0x38);                              // 0x006fa2b0: lw $t2, 0x38($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x006fa2b4: jal 0x10a4d8
    t3 = *(int32_t*)((sp) + 0x3c);                              // 0x006fa2b8: lw $t3, 0x3c($sp)
label_0x6fa2bc:
    func_006c41e8();  // 6c41e8                                 // 0x006fa2bc: jal 0x6c41e8
    a0 = s2;                                                    // 0x006fa2c0: move $a0, $s2
    func_006c41e8();  // 6c41e8                                 // 0x006fa2c4: jal 0x6c41e8
    a0 = s1;                                                    // 0x006fa2c8: move $a0, $s1
    func_006c41e8();  // 6c41e8                                 // 0x006fa2cc: jal 0x6c41e8
    a0 = s4;                                                    // 0x006fa2d0: move $a0, $s4
    func_006c41e8();  // 6c41e8                                 // 0x006fa2d4: jal 0x6c41e8
    a0 = s6;                                                    // 0x006fa2d8: move $a0, $s6
    goto label_0x6fa448;                                        // 0x006fa2dc: b 0x6fa448
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006fa2e0: lw $v0, 0x2c($sp)
label_0x6fa2e4:
    v0 = 3;                                                     // 0x006fa2e4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6fa440;                          // 0x006fa2e8: bne $v1, $v0, 0x6fa440
    v0 = 0x2724;                                                // 0x006fa2ec: addiu $v0, $zero, 0x2724
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006fa2f0: lw $v0, 8($s0)
    a1 = 0;                                                     // 0x006fa2f4: move $a1, $zero
    s0 = 8;                                                     // 0x006fa2f8: addiu $s0, $zero, 8
    a2 = 1;                                                     // 0x006fa2fc: addiu $a2, $zero, 1
    if (v0 >= 0) goto label_0x6fa310;                           // 0x006fa300: bgez $v0, 0x6fa310
    a0 = 0;                                                     // 0x006fa304: move $a0, $zero
    a2 = -1;                                                    // 0x006fa308: addiu $a2, $zero, -1
    a1 = -1;                                                    // 0x006fa30c: addiu $a1, $zero, -1
label_0x6fa310:
    v1 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006fa310: mult $v1, $a2, $v0
    t1 = 3;                                                     // 0x006fa314: addiu $t1, $zero, 3
    goto label_0x6fa334;                                        // 0x006fa318: b 0x6fa334
    v0 = (unsigned)v1 >> 0x18;                                  // 0x006fa31c: srl $v0, $v1, 0x18
label_0x6fa320:
    if (t1 < 0) goto label_0x6fa340;                            // 0x006fa320: bltz $t1, 0x6fa340
    s0 = s0 + -1;                                               // 0x006fa324: addiu $s0, $s0, -1
    v0 = t1 << 3;                                               // 0x006fa328: sll $v0, $t1, 3
    v0 = v1 >> v0;                                              // 0x006fa32c: srav $v0, $v1, $v0
    v0 = v0 & 0xff;                                             // 0x006fa330: andi $v0, $v0, 0xff
label_0x6fa334:
    if (v0 == 0) { t1 = t1 + -1; goto label_0x6fa320; }         // 0x006fa334: beqzl $v0, 0x6fa320
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa338: addiu $t1, $t1, -1
    a0 = 1;                                                     // 0x006fa33c: addiu $a0, $zero, 1
label_0x6fa340:
    if (a0 != 0) goto label_0x6fa380;                           // 0x006fa340: bnez $a0, 0x6fa380
    v0 = (fp < s0) ? 1 : 0;                                     // 0x006fa344: slt $v0, $fp, $s0
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006fa348: lw $v1, 4($s5)
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006fa34c: mult $v1, $a2, $v1
    v0 = (unsigned)v1 >> 0x18;                                  // 0x006fa350: srl $v0, $v1, 0x18
    if (v0 != 0) goto label_0x6fa37c;                           // 0x006fa354: bnez $v0, 0x6fa37c
    t1 = 3;                                                     // 0x006fa358: addiu $t1, $zero, 3
    t1 = t1 + -1;                                               // 0x006fa35c: addiu $t1, $t1, -1
label_0x6fa360:
    if (t1 < 0) goto label_0x6fa37c;                            // 0x006fa360: bltz $t1, 0x6fa37c
    s0 = s0 + -1;                                               // 0x006fa364: addiu $s0, $s0, -1
    v0 = t1 << 3;                                               // 0x006fa368: sll $v0, $t1, 3
    v0 = v1 >> v0;                                              // 0x006fa36c: srav $v0, $v1, $v0
    v0 = v0 & 0xff;                                             // 0x006fa370: andi $v0, $v0, 0xff
    if (v0 == 0) { t1 = t1 + -1; goto label_0x6fa360; }         // 0x006fa374: beqzl $v0, 0x6fa360
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa378: addiu $t1, $t1, -1
label_0x6fa37c:
    v0 = (fp < s0) ? 1 : 0;                                     // 0x006fa37c: slt $v0, $fp, $s0
label_0x6fa380:
    if (v0 == 0) goto label_0x6fa394;                           // 0x006fa380: beqz $v0, 0x6fa394
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006fa384: lw $a0, 0x28($sp)
    v0 = 0x2720;                                                // 0x006fa388: addiu $v0, $zero, 0x2720
    goto label_0x6fa440;                                        // 0x006fa38c: b 0x6fa440
    *(uint32_t*)(a0) = s0;                                      // 0x006fa390: sw $s0, 0($a0)
label_0x6fa394:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fa394: lw $a0, 0x24($sp)
    func_00107c70();  // 107c70                                 // 0x006fa398: jal 0x107c70
    a2 = fp - s0;                                               // 0x006fa39c: subu $a2, $fp, $s0
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006fa3a0: lw $v1, 0x28($sp)
    t1 = 0;                                                     // 0x006fa3a4: move $t1, $zero
    a1 = s5 + 5;                                                // 0x006fa3a8: addiu $a1, $s5, 5
    *(uint32_t*)(v1) = fp;                                      // 0x006fa3ac: sw $fp, 0($v1)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006fa3b0: lw $a0, 0x24($sp)
    v0 = *(uint8_t*)((s5) + 4);                                 // 0x006fa3b4: lbu $v0, 4($s5)
    v1 = a0 + fp;                                               // 0x006fa3b8: addu $v1, $a0, $fp
    a3 = v1 + -2;                                               // 0x006fa3bc: addiu $a3, $v1, -2
    if (s0 == 0) goto label_0x6fa444;                           // 0x006fa3c0: beqz $s0, 0x6fa444
    *(uint8_t*)((v1) + -1) = v0;                                // 0x006fa3c4: sb $v0, -1($v1)
label_0x6fa3c8:
    t1 = t1 + 1;                                                // 0x006fa3c8: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fa3cc: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6fa3ec;                           // 0x006fa3d0: beqz $v0, 0x6fa3ec
    /* nop */                                                   // 0x006fa3d4: nop 
    v0 = *(uint8_t*)(a1);                                       // 0x006fa3d8: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006fa3dc: addiu $a1, $a1, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006fa3e0: sb $v0, 0($a3)
    if (t1 != s0) goto label_0x6fa3c8;                          // 0x006fa3e4: bne $t1, $s0, 0x6fa3c8
    a3 = a3 + -1;                                               // 0x006fa3e8: addiu $a3, $a3, -1
label_0x6fa3ec:
    if (t1 == s0) goto label_0x6fa444;                          // 0x006fa3ec: beq $t1, $s0, 0x6fa444
    a1 = s5;                                                    // 0x006fa3f0: move $a1, $s5
    t1 = 0;                                                     // 0x006fa3f4: move $t1, $zero
    v0 = *(uint8_t*)(a1);                                       // 0x006fa3f8: lbu $v0, 0($a1)
    v1 = 4;                                                     // 0x006fa3fc: addiu $v1, $zero, 4
    a1 = a1 + 1;                                                // 0x006fa400: addiu $a1, $a1, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006fa404: sb $v0, 0($a3)
    if (s0 == v1) goto label_0x6fa444;                          // 0x006fa408: beq $s0, $v1, 0x6fa444
    a3 = a3 + -1;                                               // 0x006fa40c: addiu $a3, $a3, -1
label_0x6fa410:
    t1 = t1 + 1;                                                // 0x006fa410: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006fa414: sltiu $v0, $t1, 4
    if (v0 == 0) goto label_0x6fa444;                           // 0x006fa418: beqz $v0, 0x6fa444
    v1 = t1 + 4;                                                // 0x006fa41c: addiu $v1, $t1, 4
    v0 = *(uint8_t*)(a1);                                       // 0x006fa420: lbu $v0, 0($a1)
    a1 = a1 + 1;                                                // 0x006fa424: addiu $a1, $a1, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006fa428: sb $v0, 0($a3)
    if (v1 != s0) goto label_0x6fa410;                          // 0x006fa42c: bne $v1, $s0, 0x6fa410
    a3 = a3 + -1;                                               // 0x006fa430: addiu $a3, $a3, -1
    goto label_0x6fa448;                                        // 0x006fa434: b 0x6fa448
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006fa438: lw $v0, 0x2c($sp)
    /* nop */                                                   // 0x006fa43c: nop 
label_0x6fa440:
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fa440: sw $v0, 0x2c($sp)
label_0x6fa444:
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006fa444: lw $v0, 0x2c($sp)
label_0x6fa448:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006fa448: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006fa44c: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006fa450: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006fa454: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006fa458: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006fa45c: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006fa460: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006fa464: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006fa468: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006fa46c: ld $s0, 0x40($sp)
    return;                                                     // 0x006fa470: jr $ra
    sp = sp + 0xe0;                                             // 0x006fa474: addiu $sp, $sp, 0xe0
}