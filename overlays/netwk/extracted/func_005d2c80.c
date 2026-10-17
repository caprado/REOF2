void func_005d2c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005d2c80: addiu $sp, $sp, -0x40
    at = 0x63 << 16;                                            // 0x005d2c84: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d2c88: sd $ra, 0x20($sp)
    v1 = 6;                                                     // 0x005d2c8c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d2c90: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d2c94: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = a0;                             // 0x005d2c98: sd $a0, 0x30($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d2c9c: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d2e14;                          // 0x005d2ca0: beq $a0, $v1, 0x5d2e14
    a1 = *(int8_t*)((sp) + 0x31);                               // 0x005d2ca4: lb $a1, 0x31($sp)
    at = 0x63 << 16;                                            // 0x005d2ca8: lui $at, 0x63
    v1 = 9;                                                     // 0x005d2cac: addiu $v1, $zero, 9
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d2cb0: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d2e14;                          // 0x005d2cb4: bne $a0, $v1, 0x5d2e14
    /* nop */                                                   // 0x005d2cb8: nop 
    a0 = *(int8_t*)((sp) + 0x30);                               // 0x005d2cbc: lb $a0, 0x30($sp)
    v1 = 2;                                                     // 0x005d2cc0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5d2d00;                          // 0x005d2cc4: bne $a0, $v1, 0x5d2d00
    /* nop */                                                   // 0x005d2cc8: nop 
    a0 = (int64_t)a1 << 0x38;                                   // 0x005d2ccc: dsll32 $a0, $a1, 0x18
    v1 = 0xb;                                                   // 0x005d2cd0: addiu $v1, $zero, 0xb
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005d2cd4: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5d2e14;                          // 0x005d2cd8: beq $a0, $v1, 0x5d2e14
    v1 = 0xa;                                                   // 0x005d2cdc: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5d2cf0;                          // 0x005d2ce0: beq $a0, $v1, 0x5d2cf0
    /* nop */                                                   // 0x005d2ce4: nop 
    goto label_0x5d2e18;                                        // 0x005d2ce8: b 0x5d2e18
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d2cec: ld $ra, 0x20($sp)
label_0x5d2cf0:
    func_0055d0a0();  // 55d0a0                                 // 0x005d2cf0: jal 0x55d0a0
    a0 = sp + 0x3c;                                             // 0x005d2cf4: addiu $a0, $sp, 0x3c
    goto label_0x5d2e14;                                        // 0x005d2cf8: b 0x5d2e14
    /* nop */                                                   // 0x005d2cfc: nop 
label_0x5d2d00:
    if (a0 != 0) goto label_0x5d2de4;                           // 0x005d2d00: bnez $a0, 0x5d2de4
    at = 0x63 << 16;                                            // 0x005d2d04: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005d2d08: lui $a0, 0x63
    func_0055a2c0();  // 55a2c0                                 // 0x005d2d0c: jal 0x55a2c0
    a0 = 0x0062d882;  // a0 + -0x277e                           // 0x005d2d10: addiu $a0, $a0, -0x277e
    goto label_0x5d2da8;                                        // 0x005d2d14: b 0x5d2da8
    s0 = 0;                                                     // 0x005d2d18: move $s0, $zero
label_0x5d2d1c:
    v0 = 0x15c;                                                 // 0x005d2d1c: addiu $v0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005d2d20: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005d2d24: mult $a1, $s0, $v0
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005d2d28: addiu $v1, $v1, -0x7260
    v0 = s0 + 1;                                                // 0x005d2d2c: addiu $v0, $s0, 1
    s1 = v1 + a1;                                               // 0x005d2d30: addu $s1, $v1, $a1
    a0 = v0 & 0xffff;                                           // 0x005d2d34: andi $a0, $v0, 0xffff
    *(uint16_t*)(s1) = v0;                                      // 0x005d2d38: sh $v0, 0($s1)
    func_0055a4f0();  // 55a4f0                                 // 0x005d2d3c: jal 0x55a4f0
    a1 = s1 + 0xe;                                              // 0x005d2d40: addiu $a1, $s1, 0xe
    v0 = s0 + 1;                                                // 0x005d2d44: addiu $v0, $s0, 1
    a1 = s1 + 2;                                                // 0x005d2d48: addiu $a1, $s1, 2
    func_0055a390();  // 55a390                                 // 0x005d2d4c: jal 0x55a390
    a0 = v0 & 0xffff;                                           // 0x005d2d50: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005d2d54: addiu $v0, $s0, 1
    a1 = s1 + 0x18;                                             // 0x005d2d58: addiu $a1, $s1, 0x18
    func_0055a630();  // 55a630                                 // 0x005d2d5c: jal 0x55a630
    a0 = v0 & 0xffff;                                           // 0x005d2d60: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005d2d64: addiu $v0, $s0, 1
    a1 = s1 + 4;                                                // 0x005d2d68: addiu $a1, $s1, 4
    a0 = v0 & 0xffff;                                           // 0x005d2d6c: andi $a0, $v0, 0xffff
    a2 = s1 + 6;                                                // 0x005d2d70: addiu $a2, $s1, 6
    a3 = s1 + 8;                                                // 0x005d2d74: addiu $a3, $s1, 8
    t0 = s1 + 0xa;                                              // 0x005d2d78: addiu $t0, $s1, 0xa
    func_0055a8b0();  // 55a8b0                                 // 0x005d2d7c: jal 0x55a8b0
    t1 = s1 + 0xc;                                              // 0x005d2d80: addiu $t1, $s1, 0xc
    v0 = s0 + 1;                                                // 0x005d2d84: addiu $v0, $s0, 1
    a1 = s1 + 0xf;                                              // 0x005d2d88: addiu $a1, $s1, 0xf
    func_0055b510();  // 55b510                                 // 0x005d2d8c: jal 0x55b510
    a0 = v0 & 0xffff;                                           // 0x005d2d90: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005d2d94: addiu $v0, $s0, 1
    a1 = s1 + 0x14;                                             // 0x005d2d98: addiu $a1, $s1, 0x14
    func_0055adb0();  // 55adb0                                 // 0x005d2d9c: jal 0x55adb0
    a0 = v0 & 0xffff;                                           // 0x005d2da0: andi $a0, $v0, 0xffff
    s0 = s0 + 1;                                                // 0x005d2da4: addiu $s0, $s0, 1
label_0x5d2da8:
    at = 0x63 << 16;                                            // 0x005d2da8: lui $at, 0x63
    v1 = g_0062d882;  // Global at 0x0062d882                   // 0x005d2dac: lhu $v1, -0x277e($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005d2db0: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5d2d1c;                           // 0x005d2db4: bnez $v1, 0x5d2d1c
    at = 0x63 << 16;                                            // 0x005d2db8: lui $at, 0x63
    v1 = 1;                                                     // 0x005d2dbc: addiu $v1, $zero, 1
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d2dc0: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d2dc4: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005d2dc8: sb $v1, -0x2201($at)
    v1 = 0x708;                                                 // 0x005d2dcc: addiu $v1, $zero, 0x708
    at = 0x63 << 16;                                            // 0x005d2dd0: lui $at, 0x63
    g_0062e788 = v1;  // Global at 0x0062e788                   // 0x005d2dd4: sw $v1, -0x1878($at)
    at = 0x63 << 16;                                            // 0x005d2dd8: lui $at, 0x63
    goto label_0x5d2e14;                                        // 0x005d2ddc: b 0x5d2e14
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d2de0: sb $zero, -0x2200($at)
label_0x5d2de4:
    a0 = 0x63 << 16;                                            // 0x005d2de4: lui $a0, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d2de8: sb $zero, -0x1de5($at)
    v0 = 1;                                                     // 0x005d2dec: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005d2df0: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005d2df4: addiu $a0, $a0, -0x1c2c
    g_0062ddff = v0;  // Global at 0x0062ddff                   // 0x005d2df8: sb $v0, -0x2201($at)
    v0 = 0x708;                                                 // 0x005d2dfc: addiu $v0, $zero, 0x708
    at = 0x63 << 16;                                            // 0x005d2e00: lui $at, 0x63
    g_0062e788 = v0;  // Global at 0x0062e788                   // 0x005d2e04: sw $v0, -0x1878($at)
    at = 0x63 << 16;                                            // 0x005d2e08: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x005d2e0c: jal 0x5581a0
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d2e10: sb $zero, -0x2200($at)
label_0x5d2e14:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d2e14: ld $ra, 0x20($sp)
label_0x5d2e18:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2e18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2e1c: lq $s0, 0($sp)
    return;                                                     // 0x005d2e20: jr $ra
    sp = sp + 0x40;                                             // 0x005d2e24: addiu $sp, $sp, 0x40
}