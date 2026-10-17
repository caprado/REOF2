void func_006b5ce8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006b5ce8: addiu $sp, $sp, -0x90
    *(uint64_t*)(sp) = s0;                                      // 0x006b5cec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006b5cf0: sd $s7, 0x70($sp)
    s0 = a0;                                                    // 0x006b5cf4: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5cf8: sd $s2, 0x20($sp)
    s7 = a2;                                                    // 0x006b5cfc: move $s7, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b5d00: sd $s3, 0x30($sp)
    s2 = a1;                                                    // 0x006b5d04: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b5d08: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006b5d0c: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006b5d10: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b5d14: sd $s5, 0x50($sp)
    func_006af3b0();  // 6af3b0                                 // 0x006b5d18: jal 0x6af3b0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b5d1c: sd $s4, 0x40($sp)
    s3 = v0;                                                    // 0x006b5d20: move $s3, $v0
    v0 = 3;                                                     // 0x006b5d24: addiu $v0, $zero, 3
    s1 = s3 - s0;                                               // 0x006b5d28: subu $s1, $s3, $s0
    if (s1 != v0) goto label_0x6b5d44;                          // 0x006b5d2c: bne $s1, $v0, 0x6b5d44
    a0 = s0;                                                    // 0x006b5d30: move $a0, $s0
    func_006b53a8();  // 6b53a8                                 // 0x006b5d34: jal 0x6b53a8
    a0 = s0;                                                    // 0x006b5d38: move $a0, $s0
    goto label_0x6b5d4c;                                        // 0x006b5d3c: b 0x6b5d4c
    /* nop */                                                   // 0x006b5d40: nop 
label_0x6b5d44:
    func_006b5508();  // 6b5508                                 // 0x006b5d44: jal 0x6b5508
    a1 = s1;                                                    // 0x006b5d48: move $a1, $s1
label_0x6b5d4c:
    if (v0 < 0) goto label_0x6b5ec4;                            // 0x006b5d4c: bltz $v0, 0x6b5ec4
    s2 = s2 - s1;                                               // 0x006b5d50: subu $s2, $s2, $s1
    v0 = (s2 < 0x15) ? 1 : 0;                                   // 0x006b5d54: slti $v0, $s2, 0x15
    if (v0 != 0) goto label_0x6b5ee8;                           // 0x006b5d58: bnez $v0, 0x6b5ee8
    v0 = -1;                                                    // 0x006b5d5c: addiu $v0, $zero, -1
    s0 = s3;                                                    // 0x006b5d60: move $s0, $s3
    v0 = 0x20;                                                  // 0x006b5d64: addiu $v0, $zero, 0x20
    s2 = *(int8_t*)(s0);                                        // 0x006b5d68: lb $s2, 0($s0)
    if (s2 != v0) goto label_0x6b5ec4;                          // 0x006b5d6c: bne $s2, $v0, 0x6b5ec4
    s0 = s0 + 1;                                                // 0x006b5d70: addiu $s0, $s0, 1
    func_006b56b0();  // 6b56b0                                 // 0x006b5d74: jal 0x6b56b0
    a0 = s0;                                                    // 0x006b5d78: move $a0, $s0
    s5 = v0;                                                    // 0x006b5d7c: move $s5, $v0
    if (s5 <= 0) goto label_0x6b5ec4;                           // 0x006b5d80: blez $s5, 0x6b5ec4
    v0 = (s5 < 0xd) ? 1 : 0;                                    // 0x006b5d84: slti $v0, $s5, 0xd
    if (v0 == 0) goto label_0x6b5ec4;                           // 0x006b5d88: beqz $v0, 0x6b5ec4
    s0 = s0 + 3;                                                // 0x006b5d8c: addiu $s0, $s0, 3
    s1 = *(int8_t*)(s0);                                        // 0x006b5d90: lb $s1, 0($s0)
    if (s1 != s2) goto label_0x6b5ec4;                          // 0x006b5d94: bne $s1, $s2, 0x6b5ec4
    s0 = s0 + 1;                                                // 0x006b5d98: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5d9c: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5da0: move $a0, $s0
    s6 = v0;                                                    // 0x006b5da4: move $s6, $v0
    if (s6 <= 0) goto label_0x6b5ec4;                           // 0x006b5da8: blez $s6, 0x6b5ec4
    s0 = s0 + 2;                                                // 0x006b5dac: addiu $s0, $s0, 2
    s2 = *(int8_t*)(s0);                                        // 0x006b5db0: lb $s2, 0($s0)
    if (s2 != s1) goto label_0x6b5ec4;                          // 0x006b5db4: bne $s2, $s1, 0x6b5ec4
    s0 = s0 + 1;                                                // 0x006b5db8: addiu $s0, $s0, 1
    func_006b5900();  // 6b5900                                 // 0x006b5dbc: jal 0x6b5900
    a0 = s0;                                                    // 0x006b5dc0: move $a0, $s0
    s1 = v0;                                                    // 0x006b5dc4: move $s1, $v0
    v0 = (s1 < 0x7b2) ? 1 : 0;                                  // 0x006b5dc8: slti $v0, $s1, 0x7b2
    if (v0 != 0) goto label_0x6b5ee8;                           // 0x006b5dcc: bnez $v0, 0x6b5ee8
    v0 = -1;                                                    // 0x006b5dd0: addiu $v0, $zero, -1
    s0 = s0 + 4;                                                // 0x006b5dd4: addiu $s0, $s0, 4
    v0 = *(int8_t*)(s0);                                        // 0x006b5dd8: lb $v0, 0($s0)
    if (v0 != s2) goto label_0x6b5ec4;                          // 0x006b5ddc: bne $v0, $s2, 0x6b5ec4
    s0 = s0 + 1;                                                // 0x006b5de0: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5de4: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5de8: move $a0, $s0
    s4 = v0;                                                    // 0x006b5dec: move $s4, $v0
    if (s4 < 0) goto label_0x6b5ec4;                            // 0x006b5df0: bltz $s4, 0x6b5ec4
    v0 = (s4 < 0x18) ? 1 : 0;                                   // 0x006b5df4: slti $v0, $s4, 0x18
    if (v0 == 0) goto label_0x6b5ec4;                           // 0x006b5df8: beqz $v0, 0x6b5ec4
    s0 = s0 + 2;                                                // 0x006b5dfc: addiu $s0, $s0, 2
    v0 = 0x3a;                                                  // 0x006b5e00: addiu $v0, $zero, 0x3a
    s2 = *(int8_t*)(s0);                                        // 0x006b5e04: lb $s2, 0($s0)
    if (s2 != v0) goto label_0x6b5ec4;                          // 0x006b5e08: bne $s2, $v0, 0x6b5ec4
    s0 = s0 + 1;                                                // 0x006b5e0c: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5e10: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5e14: move $a0, $s0
    s3 = v0;                                                    // 0x006b5e18: move $s3, $v0
    if (s3 < 0) goto label_0x6b5ec4;                            // 0x006b5e1c: bltz $s3, 0x6b5ec4
    v0 = (s3 < 0x3c) ? 1 : 0;                                   // 0x006b5e20: slti $v0, $s3, 0x3c
    if (v0 == 0) goto label_0x6b5ec4;                           // 0x006b5e24: beqz $v0, 0x6b5ec4
    s0 = s0 + 2;                                                // 0x006b5e28: addiu $s0, $s0, 2
    v0 = *(int8_t*)(s0);                                        // 0x006b5e2c: lb $v0, 0($s0)
    if (v0 != s2) goto label_0x6b5ec4;                          // 0x006b5e30: bne $v0, $s2, 0x6b5ec4
    s0 = s0 + 1;                                                // 0x006b5e34: addiu $s0, $s0, 1
    func_006b58a8();  // 6b58a8                                 // 0x006b5e38: jal 0x6b58a8
    a0 = s0;                                                    // 0x006b5e3c: move $a0, $s0
    t1 = v0;                                                    // 0x006b5e40: move $t1, $v0
    if (t1 < 0) goto label_0x6b5ec4;                            // 0x006b5e44: bltz $t1, 0x6b5ec4
    v0 = (t1 < 0x3c) ? 1 : 0;                                   // 0x006b5e48: slti $v0, $t1, 0x3c
    if (v0 == 0) goto label_0x6b5ec4;                           // 0x006b5e4c: beqz $v0, 0x6b5ec4
    v0 = s1 & 3;                                                // 0x006b5e50: andi $v0, $s1, 3
    if (v0 != 0) goto label_0x6b5e98;                           // 0x006b5e54: bnez $v0, 0x6b5e98
    v1 = 0;                                                     // 0x006b5e58: move $v1, $zero
    v0 = 0x64;                                                  // 0x006b5e5c: addiu $v0, $zero, 0x64
    lo = s1 / v0; hi = s1 % v0;                                 // 0x006b5e60: div $zero, $s1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6b5e6c; }    // 0x006b5e64: beqzl $v0, 0x6b5e6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5e68: break 0, 7
label_0x6b5e6c:
    v1 = hi;                                                    // 0x006b5e6c: mfhi $v1
    if (v1 != 0) goto label_0x6b5e98;                           // 0x006b5e70: bnez $v1, 0x6b5e98
    v1 = 1;                                                     // 0x006b5e74: addiu $v1, $zero, 1
    v0 = 0x190;                                                 // 0x006b5e78: addiu $v0, $zero, 0x190
    lo = s1 / v0; hi = s1 % v0;                                 // 0x006b5e7c: div $zero, $s1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6b5e88; }    // 0x006b5e80: beqzl $v0, 0x6b5e88
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5e84: break 0, 7
label_0x6b5e88:
    v1 = hi;                                                    // 0x006b5e88: mfhi $v1
    if (v1 != 0) goto label_0x6b5e98;                           // 0x006b5e8c: bnez $v1, 0x6b5e98
    v1 = 0;                                                     // 0x006b5e90: move $v1, $zero
    v1 = 1;                                                     // 0x006b5e94: addiu $v1, $zero, 1
label_0x6b5e98:
    v0 = 0xc;                                                   // 0x006b5e98: addiu $v0, $zero, 0xc
    a0 = 0x70 << 16;                                            // 0x006b5e9c: lui $a0, 0x70
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006b5ea0: mult $v0, $v1, $v0
    a0 = 0x00704108;  // a0 + 0x4108                            // 0x006b5ea4: addiu $a0, $a0, 0x4108
    v0 = v0 + -1;                                               // 0x006b5ea8: addiu $v0, $v0, -1
    v0 = s5 + v0;                                               // 0x006b5eac: addu $v0, $s5, $v0
    v0 = v0 + a0;                                               // 0x006b5eb0: addu $v0, $v0, $a0
    v1 = *(int8_t*)(v0);                                        // 0x006b5eb4: lb $v1, 0($v0)
    v1 = (v1 < s6) ? 1 : 0;                                     // 0x006b5eb8: slt $v1, $v1, $s6
    if (v1 == 0) goto label_0x6b5ecc;                           // 0x006b5ebc: beqz $v1, 0x6b5ecc
    a0 = s1;                                                    // 0x006b5ec0: move $a0, $s1
label_0x6b5ec4:
    goto label_0x6b5ee8;                                        // 0x006b5ec4: b 0x6b5ee8
    v0 = -1;                                                    // 0x006b5ec8: addiu $v0, $zero, -1
label_0x6b5ecc:
    a1 = s5;                                                    // 0x006b5ecc: move $a1, $s5
    a2 = s6;                                                    // 0x006b5ed0: move $a2, $s6
    a3 = s4;                                                    // 0x006b5ed4: move $a3, $s4
    func_006b59a8();  // 6b59a8                                 // 0x006b5ed8: jal 0x6b59a8
    t0 = s3;                                                    // 0x006b5edc: move $t0, $s3
    *(uint64_t*)(s7) = v0;                                      // 0x006b5ee0: sd $v0, 0($s7)
    v0 = 0;                                                     // 0x006b5ee4: move $v0, $zero
label_0x6b5ee8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006b5ee8: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006b5eec: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006b5ef0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b5ef4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b5ef8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b5efc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5f00: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b5f04: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b5f08: ld $s0, 0($sp)
    return;                                                     // 0x006b5f0c: jr $ra
    sp = sp + 0x90;                                             // 0x006b5f10: addiu $sp, $sp, 0x90
}