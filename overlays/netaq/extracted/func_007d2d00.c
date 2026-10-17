void func_007d2d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x007d2d00: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d2d04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2d08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d2d0c: sq $s0, 0($sp)
    goto label_0x7d2e70;                                        // 0x007d2d10: b 0x7d2e70
    s0 = 0;                                                     // 0x007d2d14: move $s0, $zero
label_0x7d2d18:
    func_001afb40();  // 1afb40                                 // 0x007d2d18: jal 0x1afb40
    /* nop */                                                   // 0x007d2d1c: nop 
    v1 = 1;                                                     // 0x007d2d20: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7d2d40;                          // 0x007d2d24: bne $v0, $v1, 0x7d2d40
    v1 = s0 << 1;                                               // 0x007d2d28: sll $v1, $s0, 1
    at = 0x49 << 16;                                            // 0x007d2d2c: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d2d30: lbu $v1, 0x12bd($at)
    if (s0 != v1) goto label_0x7d2e6c;                          // 0x007d2d34: bne $s0, $v1, 0x7d2e6c
    /* nop */                                                   // 0x007d2d38: nop 
    v1 = s0 << 1;                                               // 0x007d2d3c: sll $v1, $s0, 1
label_0x7d2d40:
    a0 = 0x7d << 16;                                            // 0x007d2d40: lui $a0, 0x7d
    a1 = v1 + s0;                                               // 0x007d2d44: addu $a1, $v1, $s0
    a0 = 0x007d7f40;  // a0 + 0x7f40                            // 0x007d2d48: addiu $a0, $a0, 0x7f40
    a1 = a1 << 2;                                               // 0x007d2d4c: sll $a1, $a1, 2
    v1 = -1;                                                    // 0x007d2d50: addiu $v1, $zero, -1
    s1 = a0 + a1;                                               // 0x007d2d54: addu $s1, $a0, $a1
    a0 = *(int16_t*)(s1);                                       // 0x007d2d58: lh $a0, 0($s1)
    if (a0 == v1) goto label_0x7d2e6c;                          // 0x007d2d5c: beq $a0, $v1, 0x7d2e6c
    /* nop */                                                   // 0x007d2d60: nop 
    v1 = *(int16_t*)((s1) + 2);                                 // 0x007d2d64: lh $v1, 2($s1)
    if (v1 == 0) goto label_0x7d2e6c;                           // 0x007d2d68: beqz $v1, 0x7d2e6c
    at = 0x7d << 16;                                            // 0x007d2d6c: lui $at, 0x7d
    v0 = g_007d7f73;  // Global at 0x007d7f73                   // 0x007d2d70: lb $v0, 0x7f73($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007d2d74: slti $at, $v0, 2
    if (at == 0) goto label_0x7d2dc4;                           // 0x007d2d78: beqz $at, 0x7d2dc4
    a0 = 0;                                                     // 0x007d2d7c: move $a0, $zero
    func_001b7a70();  // 1b7a70                                 // 0x007d2d80: jal 0x1b7a70
    /* nop */                                                   // 0x007d2d84: nop 
    if (v0 == 0) goto label_0x7d2e80;                           // 0x007d2d88: beqz $v0, 0x7d2e80
    t0 = 0;                                                     // 0x007d2d8c: move $t0, $zero
    func_001b7a70();  // 1b7a70                                 // 0x007d2d90: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d2d94: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d2e7c;                           // 0x007d2d98: beqz $v0, 0x7d2e7c
    at = 0x7d << 16;                                            // 0x007d2d9c: lui $at, 0x7d
    a3 = 0x7d << 16;                                            // 0x007d2da0: lui $a3, 0x7d
    t0 = g_007d7f73;  // Global at 0x007d7f73                   // 0x007d2da4: lb $t0, 0x7f73($at)
    a0 = 0xf;                                                   // 0x007d2da8: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d2dac: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d2db0: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2db4: jal 0x1b3190
    a3 = 0x007d7100;  // a3 + 0x7100                            // 0x007d2db8: addiu $a3, $a3, 0x7100
    goto label_0x7d2e7c;                                        // 0x007d2dbc: b 0x7d2e7c
    /* nop */                                                   // 0x007d2dc0: nop 
label_0x7d2dc4:
    *(uint8_t*)((sp) + 0x30) = 0;                               // 0x007d2dc4: sb $zero, 0x30($sp)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x007d2dc8: lbu $v0, 2($s1)
    v0 = v0 + 4;                                                // 0x007d2dcc: addiu $v0, $v0, 4
    *(uint8_t*)((sp) + 0x32) = s0;                              // 0x007d2dd0: sb $s0, 0x32($sp)
    *(uint8_t*)((sp) + 0x31) = v0;                              // 0x007d2dd4: sb $v0, 0x31($sp)
    *(uint8_t*)((sp) + 0x33) = 0;                               // 0x007d2dd8: sb $zero, 0x33($sp)
    a2 = *(int16_t*)((s1) + 2);                                 // 0x007d2ddc: lh $a2, 2($s1)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x007d2de0: lw $a1, 4($s1)
    func_00107ab8();  // 107ab8                                 // 0x007d2de4: jal 0x107ab8
    a0 = sp + 0x34;                                             // 0x007d2de8: addiu $a0, $sp, 0x34
    a0 = *(int16_t*)(s1);                                       // 0x007d2dec: lh $a0, 0($s1)
    a1 = sp + 0x30;                                             // 0x007d2df0: addiu $a1, $sp, 0x30
    a2 = 0;                                                     // 0x007d2df4: move $a2, $zero
    func_007d4900();  // 7d4900                                 // 0x007d2df8: jal 0x7d4900
    a3 = 4;                                                     // 0x007d2dfc: addiu $a3, $zero, 4
    func_001b7a70();  // 1b7a70                                 // 0x007d2e00: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d2e04: move $a0, $zero
    if (v0 == 0) goto label_0x7d2e6c;                           // 0x007d2e08: beqz $v0, 0x7d2e6c
    a0 = 0x68;                                                  // 0x007d2e0c: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d2e10: jal 0x1b7a70
    /* nop */                                                   // 0x007d2e14: nop 
    if (v0 == 0) goto label_0x7d2e6c;                           // 0x007d2e18: beqz $v0, 0x7d2e6c
    /* nop */                                                   // 0x007d2e1c: nop 
    t0 = *(int16_t*)(s1);                                       // 0x007d2e20: lh $t0, 0($s1)
    if (t0 >= 0) goto label_0x7d2e38;                           // 0x007d2e24: bgez $t0, 0x7d2e38
    a0 = t0 & 3;                                                // 0x007d2e28: andi $a0, $t0, 3
    if (a0 == 0) goto label_0x7d2e3c;                           // 0x007d2e2c: beqz $a0, 0x7d2e3c
    v1 = a0 << 1;                                               // 0x007d2e30: sll $v1, $a0, 1
    a0 = a0 + -4;                                               // 0x007d2e34: addiu $a0, $a0, -4
label_0x7d2e38:
    v1 = a0 << 1;                                               // 0x007d2e38: sll $v1, $a0, 1
label_0x7d2e3c:
    v0 = t0 >> 2;                                               // 0x007d2e3c: sra $v0, $t0, 2
    v1 = v1 + a0;                                               // 0x007d2e40: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d2e44: sll $v1, $v1, 1
    if (t0 >= 0) goto label_0x7d2e58;                           // 0x007d2e48: bgez $t0, 0x7d2e58
    a0 = v1 + 0xd;                                              // 0x007d2e4c: addiu $a0, $v1, 0xd
    v0 = t0 + 3;                                                // 0x007d2e50: addiu $v0, $t0, 3
    v0 = v0 >> 2;                                               // 0x007d2e54: sra $v0, $v0, 2
label_0x7d2e58:
    a3 = 0x7d << 16;                                            // 0x007d2e58: lui $a3, 0x7d
    a1 = v0 + 0xc;                                              // 0x007d2e5c: addiu $a1, $v0, 0xc
    a2 = 0xffff << 16;                                          // 0x007d2e60: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2e64: jal 0x1b3190
    a3 = 0x007d7138;  // a3 + 0x7138                            // 0x007d2e68: addiu $a3, $a3, 0x7138
label_0x7d2e6c:
    s0 = s0 + 1;                                                // 0x007d2e6c: addiu $s0, $s0, 1
label_0x7d2e70:
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x007d2e70: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x7d2d18;                           // 0x007d2e74: bnez $v1, 0x7d2d18
    /* nop */                                                   // 0x007d2e78: nop 
label_0x7d2e7c:
    t0 = 0;                                                     // 0x007d2e7c: move $t0, $zero
label_0x7d2e80:
    a2 = 0x7d << 16;                                            // 0x007d2e80: lui $a2, 0x7d
    a0 = -1;                                                    // 0x007d2e84: addiu $a0, $zero, -1
    a2 = 0x007d7f40;  // a2 + 0x7f40                            // 0x007d2e88: addiu $a2, $a2, 0x7f40
label_0x7d2e8c:
    v1 = t0 << 1;                                               // 0x007d2e8c: sll $v1, $t0, 1
    v1 = v1 + t0;                                               // 0x007d2e90: addu $v1, $v1, $t0
    v1 = v1 << 2;                                               // 0x007d2e94: sll $v1, $v1, 2
    t0 = t0 + 1;                                                // 0x007d2e98: addiu $t0, $t0, 1
    a3 = a2 + v1;                                               // 0x007d2e9c: addu $a3, $a2, $v1
    a1 = *(int32_t*)((a3) + 4);                                 // 0x007d2ea0: lw $a1, 4($a3)
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x007d2ea4: slti $v1, $t0, 4
    *(uint32_t*)((a3) + 8) = a1;                                // 0x007d2ea8: sw $a1, 8($a3)
    *(uint16_t*)((a3) + 2) = 0;                                 // 0x007d2eac: sh $zero, 2($a3)
    if (v1 != 0) goto label_0x7d2e8c;                           // 0x007d2eb0: bnez $v1, 0x7d2e8c
    *(uint16_t*)(a3) = a0;                                      // 0x007d2eb4: sh $a0, 0($a3)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d2eb8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2ebc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d2ec0: lq $s0, 0($sp)
    return;                                                     // 0x007d2ec4: jr $ra
    sp = sp + 0xe0;                                             // 0x007d2ec8: addiu $sp, $sp, 0xe0
}