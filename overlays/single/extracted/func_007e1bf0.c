void func_007e1bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007e1bf0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007e1bf4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e1bf8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e1bfc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e1c00: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007e1c04: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e1c08: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x007e1c0c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007e1c10: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1084);                            // 0x007e1c14: lw $s0, 0x1084($a0)
    if (s0 != 0) goto label_0x7e1c28;                           // 0x007e1c18: bnez $s0, 0x7e1c28
    s1 = 0;                                                     // 0x007e1c1c: move $s1, $zero
    goto label_0x7e20ec;                                        // 0x007e1c20: b 0x7e20ec
    v0 = 1;                                                     // 0x007e1c24: addiu $v0, $zero, 1
label_0x7e1c28:
    if (s2 != 0) goto label_0x7e1c38;                           // 0x007e1c28: bnez $s2, 0x7e1c38
    v0 = s2 & 4;                                                // 0x007e1c2c: andi $v0, $s2, 4
    goto label_0x7e20ec;                                        // 0x007e1c30: b 0x7e20ec
    v0 = 0;                                                     // 0x007e1c34: move $v0, $zero
label_0x7e1c38:
    if (v0 == 0) goto label_0x7e1c54;                           // 0x007e1c38: beqz $v0, 0x7e1c54
    /* nop */                                                   // 0x007e1c3c: nop 
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x007e1c40: lw $v0, 0xbb8($s3)
    v0 = v0 & 0x400;                                            // 0x007e1c44: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x7e1c58;                           // 0x007e1c48: beqz $v0, 0x7e1c58
    v0 = s2 & 8;                                                // 0x007e1c4c: andi $v0, $s2, 8
    s1 = 1;                                                     // 0x007e1c50: addiu $s1, $zero, 1
label_0x7e1c54:
    v0 = s2 & 8;                                                // 0x007e1c54: andi $v0, $s2, 8
label_0x7e1c58:
    if (v0 == 0) goto label_0x7e1c88;                           // 0x007e1c58: beqz $v0, 0x7e1c88
    v0 = s2 & 0x10;                                             // 0x007e1c5c: andi $v0, $s2, 0x10
    v0 = *(uint8_t*)((s3) + 0xbb3);                             // 0x007e1c60: lbu $v0, 0xbb3($s3)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007e1c64: slti $at, $v0, 2
    if (at == 0) goto label_0x7e1c84;                           // 0x007e1c68: beqz $at, 0x7e1c84
    /* nop */                                                   // 0x007e1c6c: nop 
    v1 = *(uint8_t*)((s3) + 0xbb2);                             // 0x007e1c70: lbu $v1, 0xbb2($s3)
    v0 = 2;                                                     // 0x007e1c74: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7e1c84;                          // 0x007e1c78: bne $v1, $v0, 0x7e1c84
    /* nop */                                                   // 0x007e1c7c: nop 
    s1 = 1;                                                     // 0x007e1c80: addiu $s1, $zero, 1
label_0x7e1c84:
    v0 = s2 & 0x10;                                             // 0x007e1c84: andi $v0, $s2, 0x10
label_0x7e1c88:
    if (v0 == 0) goto label_0x7e1cb8;                           // 0x007e1c88: beqz $v0, 0x7e1cb8
    v0 = s2 & 0x20;                                             // 0x007e1c8c: andi $v0, $s2, 0x20
    v1 = *(uint8_t*)((s3) + 0xbb3);                             // 0x007e1c90: lbu $v1, 0xbb3($s3)
    v0 = 2;                                                     // 0x007e1c94: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7e1cb4;                          // 0x007e1c98: bne $v1, $v0, 0x7e1cb4
    /* nop */                                                   // 0x007e1c9c: nop 
    v0 = *(uint8_t*)((s3) + 0xbb2);                             // 0x007e1ca0: lbu $v0, 0xbb2($s3)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007e1ca4: slti $at, $v0, 2
    if (at == 0) goto label_0x7e1cb4;                           // 0x007e1ca8: beqz $at, 0x7e1cb4
    /* nop */                                                   // 0x007e1cac: nop 
    s1 = 1;                                                     // 0x007e1cb0: addiu $s1, $zero, 1
label_0x7e1cb4:
    v0 = s2 & 0x20;                                             // 0x007e1cb4: andi $v0, $s2, 0x20
label_0x7e1cb8:
    if (v0 == 0) goto label_0x7e1cd8;                           // 0x007e1cb8: beqz $v0, 0x7e1cd8
    v0 = s2 & 0x40;                                             // 0x007e1cbc: andi $v0, $s2, 0x40
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x007e1cc0: lw $v0, 0xbb8($s3)
    v0 = v0 & 8;                                                // 0x007e1cc4: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e1cd4;                           // 0x007e1cc8: beqz $v0, 0x7e1cd4
    /* nop */                                                   // 0x007e1ccc: nop 
    s1 = 1;                                                     // 0x007e1cd0: addiu $s1, $zero, 1
label_0x7e1cd4:
    v0 = s2 & 0x40;                                             // 0x007e1cd4: andi $v0, $s2, 0x40
label_0x7e1cd8:
    if (v0 == 0) goto label_0x7e1cf8;                           // 0x007e1cd8: beqz $v0, 0x7e1cf8
    v0 = s2 & 0x80;                                             // 0x007e1cdc: andi $v0, $s2, 0x80
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x007e1ce0: lw $v0, 0xbb8($s3)
    v0 = v0 & 2;                                                // 0x007e1ce4: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e1cf4;                           // 0x007e1ce8: beqz $v0, 0x7e1cf4
    /* nop */                                                   // 0x007e1cec: nop 
    s1 = 1;                                                     // 0x007e1cf0: addiu $s1, $zero, 1
label_0x7e1cf4:
    v0 = s2 & 0x80;                                             // 0x007e1cf4: andi $v0, $s2, 0x80
label_0x7e1cf8:
    if (v0 == 0) goto label_0x7e1d18;                           // 0x007e1cf8: beqz $v0, 0x7e1d18
    v0 = s2 & 0x100;                                            // 0x007e1cfc: andi $v0, $s2, 0x100
    v1 = *(uint16_t*)((s3) + 0xc6a);                            // 0x007e1d00: lhu $v1, 0xc6a($s3)
    v0 = 1;                                                     // 0x007e1d04: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e1d14;                          // 0x007e1d08: bne $v1, $v0, 0x7e1d14
    /* nop */                                                   // 0x007e1d0c: nop 
    s1 = v0;                                                    // 0x007e1d10: move $s1, $v0
label_0x7e1d14:
    v0 = s2 & 0x100;                                            // 0x007e1d14: andi $v0, $s2, 0x100
label_0x7e1d18:
    if (v0 == 0) goto label_0x7e1d3c;                           // 0x007e1d18: beqz $v0, 0x7e1d3c
    v0 = s2 & 0x200;                                            // 0x007e1d1c: andi $v0, $s2, 0x200
    at = 0x48 << 16;                                            // 0x007e1d20: lui $at, 0x48
    v0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e1d24: lw $v0, -0x3718($at)
    v0 = v0 & 0x400;                                            // 0x007e1d28: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x7e1d38;                           // 0x007e1d2c: beqz $v0, 0x7e1d38
    /* nop */                                                   // 0x007e1d30: nop 
    s1 = 1;                                                     // 0x007e1d34: addiu $s1, $zero, 1
label_0x7e1d38:
    v0 = s2 & 0x200;                                            // 0x007e1d38: andi $v0, $s2, 0x200
label_0x7e1d3c:
    if (v0 == 0) goto label_0x7e1d70;                           // 0x007e1d3c: beqz $v0, 0x7e1d70
    v0 = s2 & 0x400;                                            // 0x007e1d40: andi $v0, $s2, 0x400
    at = 0x48 << 16;                                            // 0x007e1d44: lui $at, 0x48
    v0 = g_0047c8e3;  // Global at 0x0047c8e3                   // 0x007e1d48: lbu $v0, -0x371d($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007e1d4c: slti $at, $v0, 2
    if (at == 0) goto label_0x7e1d6c;                           // 0x007e1d50: beqz $at, 0x7e1d6c
    at = 0x48 << 16;                                            // 0x007e1d54: lui $at, 0x48
    v0 = 2;                                                     // 0x007e1d58: addiu $v0, $zero, 2
    v1 = g_0047c8e2;  // Global at 0x0047c8e2                   // 0x007e1d5c: lbu $v1, -0x371e($at)
    if (v1 != v0) goto label_0x7e1d6c;                          // 0x007e1d60: bne $v1, $v0, 0x7e1d6c
    /* nop */                                                   // 0x007e1d64: nop 
    s1 = 1;                                                     // 0x007e1d68: addiu $s1, $zero, 1
label_0x7e1d6c:
    v0 = s2 & 0x400;                                            // 0x007e1d6c: andi $v0, $s2, 0x400
label_0x7e1d70:
    if (v0 == 0) goto label_0x7e1d94;                           // 0x007e1d70: beqz $v0, 0x7e1d94
    v0 = s2 & 0x800;                                            // 0x007e1d74: andi $v0, $s2, 0x800
    at = 0x48 << 16;                                            // 0x007e1d78: lui $at, 0x48
    v0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e1d7c: lw $v0, -0x3718($at)
    v0 = v0 & 2;                                                // 0x007e1d80: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e1d90;                           // 0x007e1d84: beqz $v0, 0x7e1d90
    /* nop */                                                   // 0x007e1d88: nop 
    s1 = 1;                                                     // 0x007e1d8c: addiu $s1, $zero, 1
label_0x7e1d90:
    v0 = s2 & 0x800;                                            // 0x007e1d90: andi $v0, $s2, 0x800
label_0x7e1d94:
    if (v0 == 0) goto label_0x7e1db8;                           // 0x007e1d94: beqz $v0, 0x7e1db8
    v0 = s2 & 0x1000;                                           // 0x007e1d98: andi $v0, $s2, 0x1000
    at = 0x48 << 16;                                            // 0x007e1d9c: lui $at, 0x48
    v0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e1da0: lw $v0, -0x3718($at)
    v0 = v0 & 8;                                                // 0x007e1da4: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e1db4;                           // 0x007e1da8: beqz $v0, 0x7e1db4
    /* nop */                                                   // 0x007e1dac: nop 
    s1 = 1;                                                     // 0x007e1db0: addiu $s1, $zero, 1
label_0x7e1db4:
    v0 = s2 & 0x1000;                                           // 0x007e1db4: andi $v0, $s2, 0x1000
label_0x7e1db8:
    if (v0 == 0) goto label_0x7e1e20;                           // 0x007e1db8: beqz $v0, 0x7e1e20
    v0 = s2 & 0x2000;                                           // 0x007e1dbc: andi $v0, $s2, 0x2000
    at = 0x48 << 16;                                            // 0x007e1dc0: lui $at, 0x48
    a0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e1dc4: lw $a0, -0x3718($at)
    v0 = a0 & 0x400;                                            // 0x007e1dc8: andi $v0, $a0, 0x400
    if (v0 == 0) goto label_0x7e1dd8;                           // 0x007e1dcc: beqz $v0, 0x7e1dd8
    at = 0x48 << 16;                                            // 0x007e1dd0: lui $at, 0x48
    s1 = 1;                                                     // 0x007e1dd4: addiu $s1, $zero, 1
label_0x7e1dd8:
    v0 = g_0047c8e3;  // Global at 0x0047c8e3                   // 0x007e1dd8: lbu $v0, -0x371d($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007e1ddc: slti $at, $v0, 2
    if (at == 0) goto label_0x7e1e04;                           // 0x007e1de0: beqz $at, 0x7e1e04
    v0 = a0 & 2;                                                // 0x007e1de4: andi $v0, $a0, 2
    at = 0x48 << 16;                                            // 0x007e1de8: lui $at, 0x48
    v0 = 2;                                                     // 0x007e1dec: addiu $v0, $zero, 2
    v1 = g_0047c8e2;  // Global at 0x0047c8e2                   // 0x007e1df0: lbu $v1, -0x371e($at)
    if (v1 != v0) goto label_0x7e1e00;                          // 0x007e1df4: bne $v1, $v0, 0x7e1e00
    /* nop */                                                   // 0x007e1df8: nop 
    s1 = 1;                                                     // 0x007e1dfc: addiu $s1, $zero, 1
label_0x7e1e00:
    v0 = a0 & 2;                                                // 0x007e1e00: andi $v0, $a0, 2
label_0x7e1e04:
    if (v0 == 0) goto label_0x7e1e10;                           // 0x007e1e04: beqz $v0, 0x7e1e10
    v0 = a0 & 8;                                                // 0x007e1e08: andi $v0, $a0, 8
    s1 = 1;                                                     // 0x007e1e0c: addiu $s1, $zero, 1
label_0x7e1e10:
    if (v0 == 0) goto label_0x7e1e1c;                           // 0x007e1e10: beqz $v0, 0x7e1e1c
    /* nop */                                                   // 0x007e1e14: nop 
    s1 = 1;                                                     // 0x007e1e18: addiu $s1, $zero, 1
label_0x7e1e1c:
    v0 = s2 & 0x2000;                                           // 0x007e1e1c: andi $v0, $s2, 0x2000
label_0x7e1e20:
    if (v0 == 0) goto label_0x7e1e48;                           // 0x007e1e20: beqz $v0, 0x7e1e48
    v0 = s2 & 0x4000;                                           // 0x007e1e24: andi $v0, $s2, 0x4000
    s4 = *(uint8_t*)((s3) + 0x106d);                            // 0x007e1e28: lbu $s4, 0x106d($s3)
    func_007e6e90();  // 7e6e90                                 // 0x007e1e2c: jal 0x7e6e90
    a0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e1e30: lbu $a0, 0xc8c($s3)
    v0 = v0 & 0xff;                                             // 0x007e1e34: andi $v0, $v0, 0xff
    if (s4 == v0) goto label_0x7e1e44;                          // 0x007e1e38: beq $s4, $v0, 0x7e1e44
    /* nop */                                                   // 0x007e1e3c: nop 
    s1 = 1;                                                     // 0x007e1e40: addiu $s1, $zero, 1
label_0x7e1e44:
    v0 = s2 & 0x4000;                                           // 0x007e1e44: andi $v0, $s2, 0x4000
label_0x7e1e48:
    if (v0 == 0) goto label_0x7e1e88;                           // 0x007e1e48: beqz $v0, 0x7e1e88
    v0 = s2 & 0x8000;                                           // 0x007e1e4c: andi $v0, $s2, 0x8000
    v0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e1e50: lbu $v0, 0xc8c($s3)
    if (v0 == 0) goto label_0x7e1e84;                           // 0x007e1e54: beqz $v0, 0x7e1e84
    a0 = v0 & 0xff;                                             // 0x007e1e58: andi $a0, $v0, 0xff
    v1 = a0 << 4;                                               // 0x007e1e5c: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x007e1e60: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x007e1e64: subu $v1, $v1, $a0
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x007e1e68: addiu $v0, $v0, 0x7b64
    v1 = v1 << 2;                                               // 0x007e1e6c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e1e70: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x007e1e74: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x7e1e84;                           // 0x007e1e78: bnez $v0, 0x7e1e84
    /* nop */                                                   // 0x007e1e7c: nop 
    s1 = 1;                                                     // 0x007e1e80: addiu $s1, $zero, 1
label_0x7e1e84:
    v0 = s2 & 0x8000;                                           // 0x007e1e84: andi $v0, $s2, 0x8000
label_0x7e1e88:
    if (v0 == 0) goto label_0x7e1eb4;                           // 0x007e1e88: beqz $v0, 0x7e1eb4
    v0 = 1 << 16;                                               // 0x007e1e8c: lui $v0, 1
    v0 = *(int32_t*)((s3) + 0x1064);                            // 0x007e1e90: lw $v0, 0x1064($s3)
    v0 = v0 & 1;                                                // 0x007e1e94: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e1eb0;                           // 0x007e1e98: beqz $v0, 0x7e1eb0
    /* nop */                                                   // 0x007e1e9c: nop 
    v0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x007e1ea0: lbu $v0, 0xc8c($s3)
    if (v0 != 0) goto label_0x7e1eb0;                           // 0x007e1ea4: bnez $v0, 0x7e1eb0
    /* nop */                                                   // 0x007e1ea8: nop 
    s1 = 1;                                                     // 0x007e1eac: addiu $s1, $zero, 1
label_0x7e1eb0:
    v0 = 1 << 16;                                               // 0x007e1eb0: lui $v0, 1
label_0x7e1eb4:
    v0 = s2 & v0;                                               // 0x007e1eb4: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e1ed8;                           // 0x007e1eb8: beqz $v0, 0x7e1ed8
    v0 = 2 << 16;                                               // 0x007e1ebc: lui $v0, 2
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x007e1ec0: lw $v0, 0xbb8($s3)
    v0 = v0 & 2;                                                // 0x007e1ec4: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e1ed4;                           // 0x007e1ec8: beqz $v0, 0x7e1ed4
    /* nop */                                                   // 0x007e1ecc: nop 
    s1 = 1;                                                     // 0x007e1ed0: addiu $s1, $zero, 1
label_0x7e1ed4:
    v0 = 2 << 16;                                               // 0x007e1ed4: lui $v0, 2
label_0x7e1ed8:
    v0 = s2 & v0;                                               // 0x007e1ed8: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e1f18;                           // 0x007e1edc: beqz $v0, 0x7e1f18
    v0 = 4 << 16;                                               // 0x007e1ee0: lui $v0, 4
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e1ee4: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x007e1ee8: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x007e1eec: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x007e1ef0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007e1ef4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007e1ef8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x007e1efc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007e1f00: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x007e1f04: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e1f14;                           // 0x007e1f08: beqz $v0, 0x7e1f14
    /* nop */                                                   // 0x007e1f0c: nop 
    s1 = 1;                                                     // 0x007e1f10: addiu $s1, $zero, 1
label_0x7e1f14:
    v0 = 4 << 16;                                               // 0x007e1f14: lui $v0, 4
label_0x7e1f18:
    v0 = s2 & v0;                                               // 0x007e1f18: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e1f58;                           // 0x007e1f1c: beqz $v0, 0x7e1f58
    v0 = 8 << 16;                                               // 0x007e1f20: lui $v0, 8
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e1f24: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x007e1f28: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x007e1f2c: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x007e1f30: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007e1f34: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007e1f38: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x007e1f3c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007e1f40: lbu $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007e1f44: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x7e1f54;                           // 0x007e1f48: beqz $v0, 0x7e1f54
    /* nop */                                                   // 0x007e1f4c: nop 
    s1 = 1;                                                     // 0x007e1f50: addiu $s1, $zero, 1
label_0x7e1f54:
    v0 = 8 << 16;                                               // 0x007e1f54: lui $v0, 8
label_0x7e1f58:
    v0 = s2 & v0;                                               // 0x007e1f58: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e1fa8;                           // 0x007e1f5c: beqz $v0, 0x7e1fa8
    v0 = 0x10 << 16;                                            // 0x007e1f60: lui $v0, 0x10
    v1 = *(uint8_t*)((s3) + 0x1057);                            // 0x007e1f64: lbu $v1, 0x1057($s3)
    v0 = 4;                                                     // 0x007e1f68: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7e1fa4;                          // 0x007e1f6c: beq $v1, $v0, 0x7e1fa4
    /* nop */                                                   // 0x007e1f70: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e1f74: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x007e1f78: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x007e1f7c: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x007e1f80: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007e1f84: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007e1f88: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x007e1f8c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007e1f90: lbu $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x007e1f94: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e1fa4;                           // 0x007e1f98: beqz $v0, 0x7e1fa4
    /* nop */                                                   // 0x007e1f9c: nop 
    s1 = 1;                                                     // 0x007e1fa0: addiu $s1, $zero, 1
label_0x7e1fa4:
    v0 = 0x10 << 16;                                            // 0x007e1fa4: lui $v0, 0x10
label_0x7e1fa8:
    v0 = s2 & v0;                                               // 0x007e1fa8: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e1fd0;                           // 0x007e1fac: beqz $v0, 0x7e1fd0
    v0 = 0x20 << 16;                                            // 0x007e1fb0: lui $v0, 0x20
    a0 = s3;                                                    // 0x007e1fb4: move $a0, $s3
    func_007eb530();  // 7eb530                                 // 0x007e1fb8: jal 0x7eb530
    a1 = 1;                                                     // 0x007e1fbc: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7e1fcc;                           // 0x007e1fc0: beqz $v0, 0x7e1fcc
    /* nop */                                                   // 0x007e1fc4: nop 
    s1 = 1;                                                     // 0x007e1fc8: addiu $s1, $zero, 1
label_0x7e1fcc:
    v0 = 0x20 << 16;                                            // 0x007e1fcc: lui $v0, 0x20
label_0x7e1fd0:
    v0 = s2 & v0;                                               // 0x007e1fd0: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e1ffc;                           // 0x007e1fd4: beqz $v0, 0x7e1ffc
    v0 = 0x40 << 16;                                            // 0x007e1fd8: lui $v0, 0x40
    v0 = *(uint16_t*)((s3) + 0x105c);                           // 0x007e1fdc: lhu $v0, 0x105c($s3)
    if (v0 == 0) goto label_0x7e1ff4;                           // 0x007e1fe0: beqz $v0, 0x7e1ff4
    /* nop */                                                   // 0x007e1fe4: nop 
    v0 = v0 + -1;                                               // 0x007e1fe8: addiu $v0, $v0, -1
    goto label_0x7e1ff8;                                        // 0x007e1fec: b 0x7e1ff8
    *(uint16_t*)((s3) + 0x105c) = v0;                           // 0x007e1ff0: sh $v0, 0x105c($s3)
label_0x7e1ff4:
    s1 = 1;                                                     // 0x007e1ff4: addiu $s1, $zero, 1
label_0x7e1ff8:
    v0 = 0x40 << 16;                                            // 0x007e1ff8: lui $v0, 0x40
label_0x7e1ffc:
    v0 = s2 & v0;                                               // 0x007e1ffc: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e2024;                           // 0x007e2000: beqz $v0, 0x7e2024
    v0 = 0x80 << 16;                                            // 0x007e2004: lui $v0, 0x80
    a0 = s3;                                                    // 0x007e2008: move $a0, $s3
    func_007eb530();  // 7eb530                                 // 0x007e200c: jal 0x7eb530
    a1 = 0x20;                                                  // 0x007e2010: addiu $a1, $zero, 0x20
    if (v0 == 0) goto label_0x7e2020;                           // 0x007e2014: beqz $v0, 0x7e2020
    /* nop */                                                   // 0x007e2018: nop 
    s1 = 1;                                                     // 0x007e201c: addiu $s1, $zero, 1
label_0x7e2020:
    v0 = 0x80 << 16;                                            // 0x007e2020: lui $v0, 0x80
label_0x7e2024:
    v0 = s2 & v0;                                               // 0x007e2024: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e204c;                           // 0x007e2028: beqz $v0, 0x7e204c
    v0 = 0x100 << 16;                                           // 0x007e202c: lui $v0, 0x100
    a0 = s3;                                                    // 0x007e2030: move $a0, $s3
    func_007eb530();  // 7eb530                                 // 0x007e2034: jal 0x7eb530
    a1 = 0x40;                                                  // 0x007e2038: addiu $a1, $zero, 0x40
    if (v0 == 0) goto label_0x7e2048;                           // 0x007e203c: beqz $v0, 0x7e2048
    /* nop */                                                   // 0x007e2040: nop 
    s1 = 1;                                                     // 0x007e2044: addiu $s1, $zero, 1
label_0x7e2048:
    v0 = 0x100 << 16;                                           // 0x007e2048: lui $v0, 0x100
label_0x7e204c:
    v0 = s2 & v0;                                               // 0x007e204c: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e2074;                           // 0x007e2050: beqz $v0, 0x7e2074
    v0 = 0x200 << 16;                                           // 0x007e2054: lui $v0, 0x200
    at = 0x48 << 16;                                            // 0x007e2058: lui $at, 0x48
    v0 = 5;                                                     // 0x007e205c: addiu $v0, $zero, 5
    v1 = g_0047bd38;  // Global at 0x0047bd38                   // 0x007e2060: lbu $v1, -0x42c8($at)
    if (v1 == v0) goto label_0x7e2070;                          // 0x007e2064: beq $v1, $v0, 0x7e2070
    /* nop */                                                   // 0x007e2068: nop 
    s1 = 1;                                                     // 0x007e206c: addiu $s1, $zero, 1
label_0x7e2070:
    v0 = 0x200 << 16;                                           // 0x007e2070: lui $v0, 0x200
label_0x7e2074:
    v0 = s2 & v0;                                               // 0x007e2074: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e2098;                           // 0x007e2078: beqz $v0, 0x7e2098
    v0 = 0x400 << 16;                                           // 0x007e207c: lui $v0, 0x400
    v1 = *(uint8_t*)((s3) + 0x10a0);                            // 0x007e2080: lbu $v1, 0x10a0($s3)
    v0 = 1;                                                     // 0x007e2084: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e2094;                          // 0x007e2088: bne $v1, $v0, 0x7e2094
    /* nop */                                                   // 0x007e208c: nop 
    s1 = v0;                                                    // 0x007e2090: move $s1, $v0
label_0x7e2094:
    v0 = 0x400 << 16;                                           // 0x007e2094: lui $v0, 0x400
label_0x7e2098:
    v0 = s2 & v0;                                               // 0x007e2098: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e20c8;                           // 0x007e209c: beqz $v0, 0x7e20c8
    v0 = 0x800 << 16;                                           // 0x007e20a0: lui $v0, 0x800
    v0 = *(uint16_t*)((s3) + 0x10aa);                           // 0x007e20a4: lhu $v0, 0x10aa($s3)
    if (v0 == 0) goto label_0x7e20b4;                           // 0x007e20a8: beqz $v0, 0x7e20b4
    /* nop */                                                   // 0x007e20ac: nop 
    s1 = 1;                                                     // 0x007e20b0: addiu $s1, $zero, 1
label_0x7e20b4:
    v0 = *(uint16_t*)((s3) + 0x10b4);                           // 0x007e20b4: lhu $v0, 0x10b4($s3)
    if (v0 == 0) goto label_0x7e20c4;                           // 0x007e20b8: beqz $v0, 0x7e20c4
    /* nop */                                                   // 0x007e20bc: nop 
    s1 = 1;                                                     // 0x007e20c0: addiu $s1, $zero, 1
label_0x7e20c4:
    v0 = 0x800 << 16;                                           // 0x007e20c4: lui $v0, 0x800
label_0x7e20c8:
    v0 = s2 & v0;                                               // 0x007e20c8: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x7e20ec;                           // 0x007e20cc: beqz $v0, 0x7e20ec
    v0 = s1;                                                    // 0x007e20d0: move $v0, $s1
    v1 = *(uint8_t*)((s3) + 0x54b);                             // 0x007e20d4: lbu $v1, 0x54b($s3)
    v0 = 0x3b;                                                  // 0x007e20d8: addiu $v0, $zero, 0x3b
    if (v1 != v0) goto label_0x7e20e8;                          // 0x007e20dc: bne $v1, $v0, 0x7e20e8
    /* nop */                                                   // 0x007e20e0: nop 
    s1 = 1;                                                     // 0x007e20e4: addiu $s1, $zero, 1
label_0x7e20e8:
    v0 = s1;                                                    // 0x007e20e8: move $v0, $s1
label_0x7e20ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007e20ec: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e20f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e20f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e20f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e20fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e2100: lq $s0, 0($sp)
    return;                                                     // 0x007e2104: jr $ra
    sp = sp + 0x60;                                             // 0x007e2108: addiu $sp, $sp, 0x60
}