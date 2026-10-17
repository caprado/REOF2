void func_00556d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00556d70: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x00556d74: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556d78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556d7c: sq $s0, 0($sp)
    v1 = g_00638c18;  // Global at 0x00638c18                   // 0x00556d80: lbu $v1, -0x73e8($at)
    if (v1 == 0) goto label_0x556e7c;                           // 0x00556d84: beqz $v1, 0x556e7c
    at = 0x64 << 16;                                            // 0x00556d88: lui $at, 0x64
    v1 = 2;                                                     // 0x00556d8c: addiu $v1, $zero, 2
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x00556d90: lhu $a0, -0x735a($at)
    if (a0 != v1) goto label_0x556e68;                          // 0x00556d94: bne $a0, $v1, 0x556e68
    /* nop */                                                   // 0x00556d98: nop 
    at = 0x64 << 16;                                            // 0x00556d9c: lui $at, 0x64
    v1 = g_00638cac;  // Global at 0x00638cac                   // 0x00556da0: lb $v1, -0x7354($at)
    if (v1 != 0) goto label_0x556e68;                           // 0x00556da4: bnez $v1, 0x556e68
    /* nop */                                                   // 0x00556da8: nop 
    a1 = 0x67 << 16;                                            // 0x00556dac: lui $a1, 0x67
    a0 = sp + 0x2f;                                             // 0x00556db0: addiu $a0, $sp, 0x2f
    func_005582e0();  // 5582e0                                 // 0x00556db4: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00556db8: addiu $a1, $a1, 0x1c50
    a0 = sp + 0x2e;                                             // 0x00556dbc: addiu $a0, $sp, 0x2e
    func_005582e0();  // 5582e0                                 // 0x00556dc0: jal 0x5582e0
    a1 = v0;                                                    // 0x00556dc4: move $a1, $v0
    a3 = *(uint8_t*)((sp) + 0x2f);                              // 0x00556dc8: lbu $a3, 0x2f($sp)
    a1 = v0;                                                    // 0x00556dcc: move $a1, $v0
    a0 = 0x63 << 16;                                            // 0x00556dd0: lui $a0, 0x63
    at = 3 << 16;                                               // 0x00556dd4: lui $at, 3
    v1 = *(uint8_t*)((sp) + 0x2e);                              // 0x00556dd8: lbu $v1, 0x2e($sp)
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x00556ddc: addiu $a0, $a0, 0x7cc0
    at = 0x00033544;  // at | 0x3544                            // 0x00556de0: ori $at, $at, 0x3544
    v0 = a3 << 1;                                               // 0x00556de4: sll $v0, $a3, 1
    a2 = v0 + a3;                                               // 0x00556de8: addu $a2, $v0, $a3
    v0 = v1 << 3;                                               // 0x00556dec: sll $v0, $v1, 3
    v1 = v0 - v1;                                               // 0x00556df0: subu $v1, $v0, $v1
    v0 = a2 << 7;                                               // 0x00556df4: sll $v0, $a2, 7
    a2 = v0 + a3;                                               // 0x00556df8: addu $a2, $v0, $a3
    v0 = v1 << 2;                                               // 0x00556dfc: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x00556e00: addu $v0, $v1, $v0
    v1 = a2 << 3;                                               // 0x00556e04: sll $v1, $a2, 3
    v0 = v0 << 3;                                               // 0x00556e08: sll $v0, $v0, 3
    v1 = a0 + v1;                                               // 0x00556e0c: addu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x00556e10: addu $v0, $v0, $v1
    s0 = v0 + at;                                               // 0x00556e14: addu $s0, $v0, $at
    func_00558340();  // 558340                                 // 0x00556e18: jal 0x558340
    a0 = s0 + 0x2c;                                             // 0x00556e1c: addiu $a0, $s0, 0x2c
    a0 = s0 + 0x6d;                                             // 0x00556e20: addiu $a0, $s0, 0x6d
    func_005582e0();  // 5582e0                                 // 0x00556e24: jal 0x5582e0
    a1 = v0;                                                    // 0x00556e28: move $a1, $v0
    a0 = s0 + 0x6e;                                             // 0x00556e2c: addiu $a0, $s0, 0x6e
    func_005582e0();  // 5582e0                                 // 0x00556e30: jal 0x5582e0
    a1 = v0;                                                    // 0x00556e34: move $a1, $v0
    a0 = s0 + 0x6f;                                             // 0x00556e38: addiu $a0, $s0, 0x6f
    func_005582e0();  // 5582e0                                 // 0x00556e3c: jal 0x5582e0
    a1 = v0;                                                    // 0x00556e40: move $a1, $v0
    a0 = s0 + 0x70;                                             // 0x00556e44: addiu $a0, $s0, 0x70
    func_005582e0();  // 5582e0                                 // 0x00556e48: jal 0x5582e0
    a1 = v0;                                                    // 0x00556e4c: move $a1, $v0
    a0 = s0 + 0x71;                                             // 0x00556e50: addiu $a0, $s0, 0x71
    func_005582e0();  // 5582e0                                 // 0x00556e54: jal 0x5582e0
    a1 = v0;                                                    // 0x00556e58: move $a1, $v0
    a0 = s0 + 0x72;                                             // 0x00556e5c: addiu $a0, $s0, 0x72
    func_005582e0();  // 5582e0                                 // 0x00556e60: jal 0x5582e0
    a1 = v0;                                                    // 0x00556e64: move $a1, $v0
label_0x556e68:
    at = 0x64 << 16;                                            // 0x00556e68: lui $at, 0x64
    v1 = g_00638c1a;  // Global at 0x00638c1a                   // 0x00556e6c: lbu $v1, -0x73e6($at)
    v1 = v1 + 1;                                                // 0x00556e70: addiu $v1, $v1, 1
    at = 0x64 << 16;                                            // 0x00556e74: lui $at, 0x64
    g_00638c1a = v1;  // Global at 0x00638c1a                   // 0x00556e78: sb $v1, -0x73e6($at)
label_0x556e7c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00556e7c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556e80: lq $s0, 0($sp)
    return;                                                     // 0x00556e84: jr $ra
    sp = sp + 0x30;                                             // 0x00556e88: addiu $sp, $sp, 0x30
}