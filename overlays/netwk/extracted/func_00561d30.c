void func_00561d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00561d30: addiu $sp, $sp, -0x30
    at = 6 << 16;                                               // 0x00561d34: lui $at, 6
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00561d38: sd $ra, 0x20($sp)
    at = 0x00068dd8;  // at | 0x8dd8                            // 0x00561d3c: ori $at, $at, 0x8dd8
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00561d40: sq $s1, 0x10($sp)
    a1 = 0;                                                     // 0x00561d44: move $a1, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00561d48: sq $s0, 0($sp)
    a2 = 0x50;                                                  // 0x00561d4c: addiu $a2, $zero, 0x50
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561d50: lw $v0, -0x5d98($gp)
    func_00107c70();  // 107c70                                 // 0x00561d54: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561d58: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561d5c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561d60: lui $at, 6
    at = 0x00068e28;  // at | 0x8e28                            // 0x00561d64: ori $at, $at, 0x8e28
    a1 = 0;                                                     // 0x00561d68: move $a1, $zero
    a2 = 0x28;                                                  // 0x00561d6c: addiu $a2, $zero, 0x28
    func_00107c70();  // 107c70                                 // 0x00561d70: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561d74: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561d78: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561d7c: lui $at, 6
    at = 0x00068e50;  // at | 0x8e50                            // 0x00561d80: ori $at, $at, 0x8e50
    a1 = 0;                                                     // 0x00561d84: move $a1, $zero
    a2 = 0x28;                                                  // 0x00561d88: addiu $a2, $zero, 0x28
    func_00107c70();  // 107c70                                 // 0x00561d8c: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561d90: addu $a0, $v0, $at
    goto label_0x561e80;                                        // 0x00561d94: b 0x561e80
    s1 = 0;                                                     // 0x00561d98: move $s1, $zero
label_0x561d9c:
    v0 = s1 & 0xffff;                                           // 0x00561d9c: andi $v0, $s1, 0xffff
    a0 = 1;                                                     // 0x00561da0: addiu $a0, $zero, 1
    s0 = v0 << 2;                                               // 0x00561da4: sll $s0, $v0, 2
    func_00577410();  // 577410                                 // 0x00561da8: jal 0x577410
    a1 = 0;                                                     // 0x00561dac: move $a1, $zero
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561db0: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561db4: lui $at, 6
    v1 = v1 + s0;                                               // 0x00561db8: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00561dbc: addu $at, $v1, $at
    if (v0 == 0) goto label_0x561e90;                           // 0x00561dc0: beqz $v0, 0x561e90
    *(uint32_t*)((at) + -0x40) = v0;                            // 0x00561dc4: sw $v0, -0x40($at)
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561dc8: lw $a1, -0x5d98($gp)
    v1 = s1 + 1;                                                // 0x00561dcc: addiu $v1, $s1, 1
    s1 = v1 & 0xffff;                                           // 0x00561dd0: andi $s1, $v1, 0xffff
    a0 = 0x56 << 16;                                            // 0x00561dd4: lui $a0, 0x56
    at = 6 << 16;                                               // 0x00561dd8: lui $at, 6
    a0 = 0x00560e30;  // a0 + 0xe30                             // 0x00561ddc: addiu $a0, $a0, 0xe30
    v1 = a1 + s0;                                               // 0x00561de0: addu $v1, $a1, $s0
    at = v1 + at;                                               // 0x00561de4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00561de8: lw $v1, -0x40($at)
    *(uint8_t*)(v1) = 0;                                        // 0x00561dec: sb $zero, 0($v1)
    at = 6 << 16;                                               // 0x00561df0: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561df4: lw $v1, -0x5d98($gp)
    v1 = v1 + s0;                                               // 0x00561df8: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00561dfc: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00561e00: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 0x5f) = 0;                               // 0x00561e04: sb $zero, 0x5f($v1)
    at = 6 << 16;                                               // 0x00561e08: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561e0c: lw $v1, -0x5d98($gp)
    v1 = v1 + s0;                                               // 0x00561e10: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00561e14: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00561e18: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x14) = a0;                             // 0x00561e1c: sw $a0, 0x14($v1)
    at = 6 << 16;                                               // 0x00561e20: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561e24: lw $v1, -0x5d98($gp)
    v1 = v1 + s0;                                               // 0x00561e28: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00561e2c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00561e30: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x18) = a0;                             // 0x00561e34: sw $a0, 0x18($v1)
    at = 6 << 16;                                               // 0x00561e38: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561e3c: lw $v1, -0x5d98($gp)
    v1 = v1 + s0;                                               // 0x00561e40: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00561e44: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00561e48: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x00561e4c: sb $zero, 1($v1)
    at = 6 << 16;                                               // 0x00561e50: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561e54: lw $v1, -0x5d98($gp)
    v1 = v1 + s0;                                               // 0x00561e58: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00561e5c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00561e60: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 0x5f) = 0;                               // 0x00561e64: sb $zero, 0x5f($v1)
    at = 6 << 16;                                               // 0x00561e68: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561e6c: lw $v1, -0x5d98($gp)
    v1 = v1 + s0;                                               // 0x00561e70: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00561e74: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00561e78: lw $v1, -0x40($at)
    *(uint8_t*)((v1) + 5) = 0;                                  // 0x00561e7c: sb $zero, 5($v1)
label_0x561e80:
    v1 = s1 & 0xffff;                                           // 0x00561e80: andi $v1, $s1, 0xffff
    v1 = (v1 < 0x1f4) ? 1 : 0;                                  // 0x00561e84: slti $v1, $v1, 0x1f4
    if (v1 != 0) goto label_0x561d9c;                           // 0x00561e88: bnez $v1, 0x561d9c
    /* nop */                                                   // 0x00561e8c: nop 
label_0x561e90:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00561e90: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00561e94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561e98: lq $s0, 0($sp)
    return;                                                     // 0x00561e9c: jr $ra
    sp = sp + 0x30;                                             // 0x00561ea0: addiu $sp, $sp, 0x30
}