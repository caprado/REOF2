void func_006d3db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d3db0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d3db4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d3db8: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006d3dbc: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d3dc0: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006d3dc4: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3dc8: sd $s2, 0x20($sp)
    s4 = a3;                                                    // 0x006d3dcc: move $s4, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3dd0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d3dd4: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d3dd8: sd $ra, 0x70($sp)
    s1 = t0;                                                    // 0x006d3ddc: move $s1, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d3de0: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d3de4: sd $s0, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006d3de8: lw $v0, 0($s2)
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006d3dec: lw $a0, 8($s2)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006d3df0: lw $s0, 4($v0)
    if (s1 != 0) goto label_0x6d3e04;                           // 0x006d3df4: bnez $s1, 0x6d3e04
    *(uint32_t*)(s6) = 0;                                       // 0x006d3df8: sw $zero, 0($s6)
    if (a0 != s0) goto label_0x6d3ee4;                          // 0x006d3dfc: bne $a0, $s0, 0x6d3ee4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d3e00: ld $ra, 0x70($sp)
label_0x6d3e04:
    if (a0 == 0) goto label_0x6d3e88;                           // 0x006d3e04: beqz $a0, 0x6d3e88
    v0 = a0 + s1;                                               // 0x006d3e08: addu $v0, $a0, $s1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006d3e0c: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6d3e38;                           // 0x006d3e10: beqz $v0, 0x6d3e38
    a1 = s4;                                                    // 0x006d3e14: move $a1, $s4
    a0 = a0 + s2;                                               // 0x006d3e18: addu $a0, $a0, $s2
    a0 = a0 + 0x4c;                                             // 0x006d3e1c: addiu $a0, $a0, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3e20: jal 0x107ab8
    a2 = s1;                                                    // 0x006d3e24: move $a2, $s1
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006d3e28: lw $v1, 8($s2)
    v1 = v1 + s1;                                               // 0x006d3e2c: addu $v1, $v1, $s1
    goto label_0x6d3ee0;                                        // 0x006d3e30: b 0x6d3ee0
    *(uint32_t*)((s2) + 8) = v1;                                // 0x006d3e34: sw $v1, 8($s2)
label_0x6d3e38:
    s3 = s0 - a0;                                               // 0x006d3e38: subu $s3, $s0, $a0
    if (s3 == 0) goto label_0x6d3e54;                           // 0x006d3e3c: beqz $s3, 0x6d3e54
    a0 = a0 + s2;                                               // 0x006d3e40: addu $a0, $a0, $s2
    a1 = s4;                                                    // 0x006d3e44: move $a1, $s4
    a0 = a0 + 0x4c;                                             // 0x006d3e48: addiu $a0, $a0, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3e4c: jal 0x107ab8
    a2 = s3;                                                    // 0x006d3e50: move $a2, $s3
label_0x6d3e54:
    v0 = *(int32_t*)(s2);                                       // 0x006d3e54: lw $v0, 0($s2)
    a1 = s5;                                                    // 0x006d3e58: move $a1, $s5
    a0 = s2;                                                    // 0x006d3e5c: move $a0, $s2
    a2 = s2 + 0x4c;                                             // 0x006d3e60: addiu $a2, $s2, 0x4c
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006d3e64: lw $v1, 0x14($v0)
    a3 = s0;                                                    // 0x006d3e68: move $a3, $s0
    s4 = s4 + s3;                                               // 0x006d3e6c: addu $s4, $s4, $s3
    /* call function at address in v1 */                        // 0x006d3e70: jalr $v1
    s1 = s1 - s3;                                               // 0x006d3e74: subu $s1, $s1, $s3
    s5 = s5 + s0;                                               // 0x006d3e78: addu $s5, $s5, $s0
    v0 = *(int32_t*)(s6);                                       // 0x006d3e7c: lw $v0, 0($s6)
    v0 = v0 + s0;                                               // 0x006d3e80: addu $v0, $v0, $s0
    *(uint32_t*)(s6) = v0;                                      // 0x006d3e84: sw $v0, 0($s6)
label_0x6d3e88:
    lo = s1 / s0; hi = s1 % s0;                                 // 0x006d3e88: div $zero, $s1, $s0
    if (s0 == 0) { /* break (trap) */ goto label_0x6d3e94; }    // 0x006d3e8c: beqzl $s0, 0x6d3e94
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3e90: break 0, 7
label_0x6d3e94:
    s3 = hi;                                                    // 0x006d3e94: mfhi $s3
    s1 = s1 - s3;                                               // 0x006d3e98: subu $s1, $s1, $s3
    if (s1 <= 0) goto label_0x6d3ec8;                           // 0x006d3e9c: blez $s1, 0x6d3ec8
    a1 = s5;                                                    // 0x006d3ea0: move $a1, $s5
    v0 = *(int32_t*)(s2);                                       // 0x006d3ea4: lw $v0, 0($s2)
    a0 = s2;                                                    // 0x006d3ea8: move $a0, $s2
    a2 = s4;                                                    // 0x006d3eac: move $a2, $s4
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006d3eb0: lw $v1, 0x14($v0)
    /* call function at address in v1 */                        // 0x006d3eb4: jalr $v1
    a3 = s1;                                                    // 0x006d3eb8: move $a3, $s1
    v0 = *(int32_t*)(s6);                                       // 0x006d3ebc: lw $v0, 0($s6)
    v0 = v0 + s1;                                               // 0x006d3ec0: addu $v0, $v0, $s1
    *(uint32_t*)(s6) = v0;                                      // 0x006d3ec4: sw $v0, 0($s6)
label_0x6d3ec8:
    if (s3 == 0) goto label_0x6d3edc;                           // 0x006d3ec8: beqz $s3, 0x6d3edc
    a1 = s4 + s1;                                               // 0x006d3ecc: addu $a1, $s4, $s1
    a0 = s2 + 0x4c;                                             // 0x006d3ed0: addiu $a0, $s2, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3ed4: jal 0x107ab8
    a2 = s3;                                                    // 0x006d3ed8: move $a2, $s3
label_0x6d3edc:
    *(uint32_t*)((s2) + 8) = s3;                                // 0x006d3edc: sw $s3, 8($s2)
label_0x6d3ee0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d3ee0: ld $ra, 0x70($sp)
label_0x6d3ee4:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d3ee4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d3ee8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d3eec: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d3ef0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3ef4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3ef8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3efc: ld $s0, 0($sp)
    return;                                                     // 0x006d3f00: jr $ra
    sp = sp + 0x80;                                             // 0x006d3f04: addiu $sp, $sp, 0x80
}