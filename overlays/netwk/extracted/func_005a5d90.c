void func_005a5d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a5d90: addiu $sp, $sp, -0x40
    at = 0x63 << 16;                                            // 0x005a5d94: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a5d98: sd $ra, 0x20($sp)
    v1 = 6;                                                     // 0x005a5d9c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a5da0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a5da4: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x38) = a0;                             // 0x005a5da8: sd $a0, 0x38($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005a5dac: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5a5ea8;                          // 0x005a5db0: beq $a0, $v1, 0x5a5ea8
    at = 0x63 << 16;                                            // 0x005a5db4: lui $at, 0x63
    v1 = 7;                                                     // 0x005a5db8: addiu $v1, $zero, 7
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005a5dbc: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5a5ea8;                          // 0x005a5dc0: bne $a0, $v1, 0x5a5ea8
    /* nop */                                                   // 0x005a5dc4: nop 
    a0 = *(int8_t*)((sp) + 0x38);                               // 0x005a5dc8: lb $a0, 0x38($sp)
    v1 = 2;                                                     // 0x005a5dcc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a5ea8;                          // 0x005a5dd0: beq $a0, $v1, 0x5a5ea8
    /* nop */                                                   // 0x005a5dd4: nop 
    if (a0 != 0) goto label_0x5a5e78;                           // 0x005a5dd8: bnez $a0, 0x5a5e78
    /* nop */                                                   // 0x005a5ddc: nop 
    a0 = 0x63 << 16;                                            // 0x005a5de0: lui $a0, 0x63
    func_00559ac0();  // 559ac0                                 // 0x005a5de4: jal 0x559ac0
    a0 = 0x0062d87e;  // a0 + -0x2782                           // 0x005a5de8: addiu $a0, $a0, -0x2782
    goto label_0x5a5e40;                                        // 0x005a5dec: b 0x5a5e40
    s0 = 0;                                                     // 0x005a5df0: move $s0, $zero
label_0x5a5df4:
    v0 = 0x15c;                                                 // 0x005a5df4: addiu $v0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005a5df8: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005a5dfc: mult $a1, $s0, $v0
    v1 = 0x0062b670;  // v1 + -0x4990                           // 0x005a5e00: addiu $v1, $v1, -0x4990
    v0 = s0 + 1;                                                // 0x005a5e04: addiu $v0, $s0, 1
    s1 = v1 + a1;                                               // 0x005a5e08: addu $s1, $v1, $a1
    a0 = v0 & 0xffff;                                           // 0x005a5e0c: andi $a0, $v0, 0xffff
    *(uint16_t*)(s1) = v0;                                      // 0x005a5e10: sh $v0, 0($s1)
    func_00559e60();  // 559e60                                 // 0x005a5e14: jal 0x559e60
    a1 = s1 + 0xe;                                              // 0x005a5e18: addiu $a1, $s1, 0xe
    v0 = s0 + 1;                                                // 0x005a5e1c: addiu $v0, $s0, 1
    a1 = s1 + 2;                                                // 0x005a5e20: addiu $a1, $s1, 2
    func_00559d00();  // 559d00                                 // 0x005a5e24: jal 0x559d00
    a0 = v0 & 0xffff;                                           // 0x005a5e28: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005a5e2c: addiu $v0, $s0, 1
    a1 = s1 + 0x18;                                             // 0x005a5e30: addiu $a1, $s1, 0x18
    func_00559b90();  // 559b90                                 // 0x005a5e34: jal 0x559b90
    a0 = v0 & 0xffff;                                           // 0x005a5e38: andi $a0, $v0, 0xffff
    s0 = s0 + 1;                                                // 0x005a5e3c: addiu $s0, $s0, 1
label_0x5a5e40:
    at = 0x63 << 16;                                            // 0x005a5e40: lui $at, 0x63
    v1 = g_0062d87e;  // Global at 0x0062d87e                   // 0x005a5e44: lhu $v1, -0x2782($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005a5e48: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5a5df4;                           // 0x005a5e4c: bnez $v1, 0x5a5df4
    at = 0x63 << 16;                                            // 0x005a5e50: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005a5e54: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005a5e58: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a5e5c: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a5e60: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x005a5e64: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x005a5e68: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005a5e6c: lui $at, 0x63
    goto label_0x5a5ea8;                                        // 0x005a5e70: b 0x5a5ea8
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005a5e74: sb $v1, -0x2201($at)
label_0x5a5e78:
    a0 = 0x63 << 16;                                            // 0x005a5e78: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x005a5e7c: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005a5e80: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x005a5e84: jal 0x5581a0
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005a5e88: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005a5e8c: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a5e90: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a5e94: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x005a5e98: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x005a5e9c: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005a5ea0: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005a5ea4: sb $v1, -0x2201($at)
label_0x5a5ea8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a5ea8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a5eac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a5eb0: lq $s0, 0($sp)
    return;                                                     // 0x005a5eb4: jr $ra
    sp = sp + 0x40;                                             // 0x005a5eb8: addiu $sp, $sp, 0x40
}