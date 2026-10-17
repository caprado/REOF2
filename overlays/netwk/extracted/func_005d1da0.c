void func_005d1da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d1da0: addiu $sp, $sp, -0x10
    t2 = 0x63 << 16;                                            // 0x005d1da4: lui $t2, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d1da8: sd $ra, 0($sp)
    v1 = 1;                                                     // 0x005d1dac: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x45a) = v1;                             // 0x005d1db0: sb $v1, 0x45a($a0)
    at = 0x31 << 16;                                            // 0x005d1db4: lui $at, 0x31
    t6 = g_003137b1;  // Global at 0x003137b1                   // 0x005d1db8: lbu $t6, 0x37b1($at)
    t7 = 0;                                                     // 0x005d1dbc: move $t7, $zero
    a3 = 2;                                                     // 0x005d1dc0: addiu $a3, $zero, 2
    t0 = 2 << 16;                                               // 0x005d1dc4: lui $t0, 2
    a2 = 1 << 16;                                               // 0x005d1dc8: lui $a2, 1
    t3 = 0x15c;                                                 // 0x005d1dcc: addiu $t3, $zero, 0x15c
    t2 = 0x00628da0;  // t2 + -0x7260                           // 0x005d1dd0: addiu $t2, $t2, -0x7260
    at = 0x63 << 16;                                            // 0x005d1dd4: lui $at, 0x63
    v1 = g_0062d882;  // Global at 0x0062d882                   // 0x005d1dd8: lhu $v1, -0x277e($at)
    goto label_0x5d1e54;                                        // 0x005d1ddc: b 0x5d1e54
    t1 = 3;                                                     // 0x005d1de0: addiu $t1, $zero, 3
label_0x5d1de4:
    t5 = t2 + a1;                                               // 0x005d1de4: addu $t5, $t2, $a1
    a1 = *(uint8_t*)((t5) + 0xe);                               // 0x005d1de8: lbu $a1, 0xe($t5)
    if (a1 != t1) goto label_0x5d1e50;                          // 0x005d1dec: bne $a1, $t1, 0x5d1e50
    a1 = a0 + t7;                                               // 0x005d1df0: addu $a1, $a0, $t7
    a1 = *(int8_t*)((a1) + 0x9a4);                              // 0x005d1df4: lb $a1, 0x9a4($a1)
    if (a1 != 0) goto label_0x5d1e50;                           // 0x005d1df8: bnez $a1, 0x5d1e50
    /* nop */                                                   // 0x005d1dfc: nop 
    t4 = *(int32_t*)((t5) + 0x14);                              // 0x005d1e00: lw $t4, 0x14($t5)
    a1 = t4 & t0;                                               // 0x005d1e04: and $a1, $t4, $t0
    if (a1 == 0) goto label_0x5d1e20;                           // 0x005d1e08: beqz $a1, 0x5d1e20
    a1 = t4 & a2;                                               // 0x005d1e0c: and $a1, $t4, $a2
    if (t6 == a3) goto label_0x5d1e30;                          // 0x005d1e10: beq $t6, $a3, 0x5d1e30
    /* nop */                                                   // 0x005d1e14: nop 
    goto label_0x5d1e54;                                        // 0x005d1e18: b 0x5d1e54
    t7 = t7 + 1;                                                // 0x005d1e1c: addiu $t7, $t7, 1
label_0x5d1e20:
    if (a1 == 0) goto label_0x5d1e30;                           // 0x005d1e20: beqz $a1, 0x5d1e30
    /* nop */                                                   // 0x005d1e24: nop 
    if (t6 == a3) goto label_0x5d1e50;                          // 0x005d1e28: beq $t6, $a3, 0x5d1e50
    /* nop */                                                   // 0x005d1e2c: nop 
label_0x5d1e30:
    a1 = *(uint16_t*)(t5);                                      // 0x005d1e30: lhu $a1, 0($t5)
    at = 0x63 << 16;                                            // 0x005d1e34: lui $at, 0x63
    v1 = 2;                                                     // 0x005d1e38: addiu $v1, $zero, 2
    g_0062d880 = a1;  // Global at 0x0062d880                   // 0x005d1e3c: sb $a1, -0x2780($at)
    *(uint8_t*)((a0) + 0xf) = v1;                               // 0x005d1e40: sb $v1, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005d1e44: sb $zero, 0x10($a0)
    goto label_0x5d1ee8;                                        // 0x005d1e48: b 0x5d1ee8
    *(uint8_t*)((a0) + 0x45a) = 0;                              // 0x005d1e4c: sb $zero, 0x45a($a0)
label_0x5d1e50:
    t7 = t7 + 1;                                                // 0x005d1e50: addiu $t7, $t7, 1
label_0x5d1e54:
    a1 = (t7 < v1) ? 1 : 0;                                     // 0x005d1e54: slt $a1, $t7, $v1
    if (a1 != 0) goto label_0x5d1de4;                           // 0x005d1e58: bnez $a1, 0x5d1de4
    a1 = lo = (uint64_t)t7 * t3; hi = high32;                   // 0x005d1e5c: mult $a1, $t7, $t3
    a3 = 0x63 << 16;                                            // 0x005d1e60: lui $a3, 0x63
    t1 = 0;                                                     // 0x005d1e64: move $t1, $zero
    t0 = 0x15c;                                                 // 0x005d1e68: addiu $t0, $zero, 0x15c
    a3 = 0x00628da0;  // a3 + -0x7260                           // 0x005d1e6c: addiu $a3, $a3, -0x7260
    goto label_0x5d1eb8;                                        // 0x005d1e70: b 0x5d1eb8
    a2 = 1;                                                     // 0x005d1e74: addiu $a2, $zero, 1
label_0x5d1e78:
    t2 = a3 + a1;                                               // 0x005d1e78: addu $t2, $a3, $a1
    a1 = *(uint8_t*)((t2) + 0xe);                               // 0x005d1e7c: lbu $a1, 0xe($t2)
    if (a1 != a2) goto label_0x5d1eb4;                          // 0x005d1e80: bne $a1, $a2, 0x5d1eb4
    /* nop */                                                   // 0x005d1e84: nop 
    v1 = *(uint16_t*)(t2);                                      // 0x005d1e88: lhu $v1, 0($t2)
    at = 0x63 << 16;                                            // 0x005d1e8c: lui $at, 0x63
    v0 = 3;                                                     // 0x005d1e90: addiu $v0, $zero, 3
    g_0062d880 = v1;  // Global at 0x0062d880                   // 0x005d1e94: sb $v1, -0x2780($at)
    *(uint8_t*)((a0) + 0xf) = v0;                               // 0x005d1e98: sb $v0, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005d1e9c: sb $zero, 0x10($a0)
    *(uint8_t*)((a0) + 0x45a) = 0;                              // 0x005d1ea0: sb $zero, 0x45a($a0)
    func_001b8010();  // 1b8010                                 // 0x005d1ea4: jal 0x1b8010
    a0 = 0xb;                                                   // 0x005d1ea8: addiu $a0, $zero, 0xb
    goto label_0x5d1eec;                                        // 0x005d1eac: b 0x5d1eec
    ra = *(int64_t*)(sp);                                       // 0x005d1eb0: ld $ra, 0($sp)
label_0x5d1eb4:
    t1 = t1 + 1;                                                // 0x005d1eb4: addiu $t1, $t1, 1
label_0x5d1eb8:
    a1 = (t1 < v1) ? 1 : 0;                                     // 0x005d1eb8: slt $a1, $t1, $v1
    if (a1 != 0) goto label_0x5d1e78;                           // 0x005d1ebc: bnez $a1, 0x5d1e78
    a1 = lo = (uint64_t)t1 * t0; hi = high32;                   // 0x005d1ec0: mult $a1, $t1, $t0
    v1 = *(int32_t*)((a0) + 0x998);                             // 0x005d1ec4: lw $v1, 0x998($a0)
    v1 = v1 + -1;                                               // 0x005d1ec8: addiu $v1, $v1, -1
    if (v1 >= 0) goto label_0x5d1ee8;                           // 0x005d1ecc: bgez $v1, 0x5d1ee8
    *(uint32_t*)((a0) + 0x998) = v1;                            // 0x005d1ed0: sw $v1, 0x998($a0)
    v1 = 4;                                                     // 0x005d1ed4: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 0xf) = v1;                               // 0x005d1ed8: sb $v1, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005d1edc: sb $zero, 0x10($a0)
    *(uint8_t*)((a0) + 0x11) = 0;                               // 0x005d1ee0: sb $zero, 0x11($a0)
    *(uint8_t*)((a0) + 0x45a) = 0;                              // 0x005d1ee4: sb $zero, 0x45a($a0)
label_0x5d1ee8:
    ra = *(int64_t*)(sp);                                       // 0x005d1ee8: ld $ra, 0($sp)
label_0x5d1eec:
    return;                                                     // 0x005d1eec: jr $ra
    sp = sp + 0x10;                                             // 0x005d1ef0: addiu $sp, $sp, 0x10
}