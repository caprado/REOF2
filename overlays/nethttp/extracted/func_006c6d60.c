void func_006c6d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c6d60: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c6d64: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c6d68: sd $s6, 0x60($sp)
    s7 = a0;                                                    // 0x006c6d6c: move $s7, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c6d70: sd $s2, 0x20($sp)
    s6 = a3;                                                    // 0x006c6d74: move $s6, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c6d78: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006c6d7c: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c6d80: sd $s4, 0x40($sp)
    s1 = a2;                                                    // 0x006c6d84: move $s1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c6d88: sd $s0, 0($sp)
    s4 = -1;                                                    // 0x006c6d8c: addiu $s4, $zero, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c6d90: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006c6d94: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c6d98: sd $s5, 0x50($sp)
    /* call function at address in s7 */                        // 0x006c6d9c: jalr $s7
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c6da0: sd $s3, 0x30($sp)
    s0 = v0;                                                    // 0x006c6da4: move $s0, $v0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c6da8: lw $v0, 8($s0)
    /* call function at address in v0 */                        // 0x006c6dac: jalr $v0
    a0 = s0;                                                    // 0x006c6db0: move $a0, $s0
    if (v0 != 0) goto label_0x6c7014;                           // 0x006c6db4: bnez $v0, 0x6c7014
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c6db8: ld $ra, 0x90($sp)
    v0 = s6 & 2;                                                // 0x006c6dbc: andi $v0, $s6, 2
    if (v0 != 0) goto label_0x6c6de4;                           // 0x006c6dc0: bnez $v0, 0x6c6de4
    v0 = -1;                                                    // 0x006c6dc4: addiu $v0, $zero, -1
    if (s2 == s4) goto label_0x6c6dd4;                          // 0x006c6dc8: beq $s2, $s4, 0x6c6dd4
    v0 = s2 << 6;                                               // 0x006c6dcc: sll $v0, $s2, 6
    s2 = v0 + -0x3f;                                            // 0x006c6dd0: addiu $s2, $v0, -0x3f
label_0x6c6dd4:
    v1 = s1 << 6;                                               // 0x006c6dd4: sll $v1, $s1, 6
    v0 = ~s1;                                                   // 0x006c6dd8: not $v0, $s1
    if (v0 != 0) s1 = v1;                                       // 0x006c6ddc: movn $s1, $v1, $v0
    v0 = -1;                                                    // 0x006c6de0: addiu $v0, $zero, -1
label_0x6c6de4:
    if (s2 == v0) { v0 = *(int32_t*)(s0); goto label_0x6c6e00; }  // 0x006c6de4: beql $s2, $v0, 0x6c6e00
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6de8: lw $v0, 0($s0)
    if (s1 != v0) goto label_0x6c6e38;                          // 0x006c6dec: bne $s1, $v0, 0x6c6e38
    s5 = 0x70 << 16;                                            // 0x006c6df0: lui $s5, 0x70
    if (s2 != s1) goto label_0x6c6e1c;                          // 0x006c6df4: bne $s2, $s1, 0x6c6e1c
    v0 = -1;                                                    // 0x006c6df8: addiu $v0, $zero, -1
    v0 = *(int32_t*)(s0);                                       // 0x006c6dfc: lw $v0, 0($s0)
label_0x6c6e00:
    if (v0 == 0) goto label_0x6c6e14;                           // 0x006c6e00: beqz $v0, 0x6c6e14
    v0 = v0 + -1;                                               // 0x006c6e04: addiu $v0, $v0, -1
    v0 = v0 << 6;                                               // 0x006c6e08: sll $v0, $v0, 6
    goto label_0x6c6e18;                                        // 0x006c6e0c: b 0x6c6e18
    s2 = v0 + 1;                                                // 0x006c6e10: addiu $s2, $v0, 1
label_0x6c6e14:
    s2 = 0;                                                     // 0x006c6e14: move $s2, $zero
label_0x6c6e18:
    v0 = -1;                                                    // 0x006c6e18: addiu $v0, $zero, -1
label_0x6c6e1c:
    if (s1 != v0) goto label_0x6c6e38;                          // 0x006c6e1c: bne $s1, $v0, 0x6c6e38
    s5 = 0x70 << 16;                                            // 0x006c6e20: lui $s5, 0x70
    v1 = *(int32_t*)(s0);                                       // 0x006c6e24: lw $v1, 0($s0)
    s1 = 0x7fff << 16;                                          // 0x006c6e28: lui $s1, 0x7fff
    s1 = 0x7fffffff;  // s1 | 0xffff                            // 0x006c6e2c: ori $s1, $s1, 0xffff
    v0 = v1 << 6;                                               // 0x006c6e30: sll $v0, $v1, 6
    if (v1 != 0) s1 = v0;                                       // 0x006c6e34: movn $s1, $v0, $v1
label_0x6c6e38:
    s6 = s6 | 2;                                                // 0x006c6e38: ori $s6, $s6, 2
    v0 = g_007043a8;  // Global at 0x007043a8                   // 0x006c6e3c: lw $v0, 0x43a8($s5)
    fp = s5;                                                    // 0x006c6e40: move $fp, $s5
    s3 = s6 & 1;                                                // 0x006c6e44: andi $s3, $s6, 1
    s4 = -1;                                                    // 0x006c6e48: addiu $s4, $zero, -1
    if (v0 <= 0) goto label_0x6c6eb8;                           // 0x006c6e4c: blez $v0, 0x6c6eb8
    s0 = 0;                                                     // 0x006c6e50: move $s0, $zero
    a2 = 0x71 << 16;                                            // 0x006c6e54: lui $a2, 0x71
    a1 = 0x0070f230;  // a2 + -0xdd0                            // 0x006c6e58: addiu $a1, $a2, -0xdd0
    /* nop */                                                   // 0x006c6e5c: nop 
label_0x6c6e60:
    a0 = s0 << 4;                                               // 0x006c6e60: sll $a0, $s0, 4
    v0 = a1 + a0;                                               // 0x006c6e64: addu $v0, $a1, $a0
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006c6e68: lw $v1, 0xc($v0)
    v1 = v1 & 1;                                                // 0x006c6e6c: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6c6e7c;                           // 0x006c6e70: bnez $v1, 0x6c6e7c
    v0 = ~s4;                                                   // 0x006c6e74: not $v0, $s4
    if (v0 == 0) s4 = s0;                                       // 0x006c6e78: movz $s4, $s0, $v0
label_0x6c6e7c:
    if (s3 == 0) goto label_0x6c6e88;                           // 0x006c6e7c: beqz $s3, 0x6c6e88
    v0 = 0;                                                     // 0x006c6e80: move $v0, $zero
    v0 = v1;                                                    // 0x006c6e84: move $v0, $v1
label_0x6c6e88:
    if (v0 != s3) goto label_0x6c6ea4;                          // 0x006c6e88: bne $v0, $s3, 0x6c6ea4
    v0 = *(int32_t*)((s5) + 0x43a8);                            // 0x006c6e8c: lw $v0, 0x43a8($s5)
    v1 = a1 + a0;                                               // 0x006c6e90: addu $v1, $a1, $a0
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006c6e94: lw $v0, 4($v1)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c6e98: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c6eb4;                           // 0x006c6e9c: beqz $v0, 0x6c6eb4
    v0 = *(int32_t*)((s5) + 0x43a8);                            // 0x006c6ea0: lw $v0, 0x43a8($s5)
label_0x6c6ea4:
    s0 = s0 + 1;                                                // 0x006c6ea4: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c6ea8: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6c6e60;                           // 0x006c6eac: bnez $v0, 0x6c6e60
    a1 = a2 + -0xdd0;                                           // 0x006c6eb0: addiu $a1, $a2, -0xdd0
label_0x6c6eb4:
    v0 = *(int32_t*)((s5) + 0x43a8);                            // 0x006c6eb4: lw $v0, 0x43a8($s5)
label_0x6c6eb8:
    if (s0 != v0) goto label_0x6c6ef0;                          // 0x006c6eb8: bne $s0, $v0, 0x6c6ef0
    a0 = s7;                                                    // 0x006c6ebc: move $a0, $s7
    if (s3 == 0) goto label_0x6c6ed4;                           // 0x006c6ec0: beqz $s3, 0x6c6ed4
    v0 = ~s4;                                                   // 0x006c6ec4: not $v0, $s4
    s0 = 0;                                                     // 0x006c6ec8: move $s0, $zero
    if (v0 != 0) s0 = s4;                                       // 0x006c6ecc: movn $s0, $s4, $v0
    a0 = s7;                                                    // 0x006c6ed0: move $a0, $s7
label_0x6c6ed4:
    a1 = s2;                                                    // 0x006c6ed4: move $a1, $s2
    a2 = s1;                                                    // 0x006c6ed8: move $a2, $s1
    a3 = s6;                                                    // 0x006c6edc: move $a3, $s6
    func_006c6c80();  // 6c6c80                                 // 0x006c6ee0: jal 0x6c6c80
    t0 = s0;                                                    // 0x006c6ee4: move $t0, $s0
    goto label_0x6c7014;                                        // 0x006c6ee8: b 0x6c7014
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c6eec: ld $ra, 0x90($sp)
label_0x6c6ef0:
    a1 = s2;                                                    // 0x006c6ef0: move $a1, $s2
    a3 = s6;                                                    // 0x006c6ef4: move $a3, $s6
    a2 = s1;                                                    // 0x006c6ef8: move $a2, $s1
    func_006c6c80();  // 6c6c80                                 // 0x006c6efc: jal 0x6c6c80
    t0 = s0;                                                    // 0x006c6f00: move $t0, $s0
    if (v0 != 0) goto label_0x6c7014;                           // 0x006c6f04: bnez $v0, 0x6c7014
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c6f08: ld $ra, 0x90($sp)
    v0 = *(int32_t*)((fp) + 0x43a8);                            // 0x006c6f0c: lw $v0, 0x43a8($fp)
    s0 = s0 + 1;                                                // 0x006c6f10: addiu $s0, $s0, 1
    if (s0 == v0) goto label_0x6c700c;                          // 0x006c6f14: beq $s0, $v0, 0x6c700c
    s4 = s4 + 1;                                                // 0x006c6f18: addiu $s4, $s4, 1
    if (s3 == 0) goto label_0x6c6fb4;                           // 0x006c6f1c: beqz $s3, 0x6c6fb4
    a2 = 0x71 << 16;                                            // 0x006c6f20: lui $a2, 0x71
    s2 = s0 << 4;                                               // 0x006c6f24: sll $s2, $s0, 4
    a1 = 0x0070f230;  // a2 + -0xdd0                            // 0x006c6f28: addiu $a1, $a2, -0xdd0
    a2 = 0x0070f23c;  // a1 + 0xc                               // 0x006c6f2c: addiu $a2, $a1, 0xc
    v0 = s2 + a2;                                               // 0x006c6f30: addu $v0, $s2, $a2
    v1 = *(int32_t*)(v0);                                       // 0x006c6f34: lw $v1, 0($v0)
    v1 = v1 & 1;                                                // 0x006c6f38: andi $v1, $v1, 1
    if (v1 != s3) goto label_0x6c700c;                          // 0x006c6f3c: bne $v1, $s3, 0x6c700c
    a0 = s2;                                                    // 0x006c6f40: move $a0, $s2
    fp = 0x0070f234;  // a1 + 4                                 // 0x006c6f44: addiu $fp, $a1, 4
    s7 = a2;                                                    // 0x006c6f48: move $s7, $a2
    s6 = 0x0070f238;  // a1 + 8                                 // 0x006c6f4c: addiu $s6, $a1, 8
    s5 = s1 + 1;                                                // 0x006c6f50: addiu $s5, $s1, 1
    v1 = a0 + s6;                                               // 0x006c6f54: addu $v1, $a0, $s6
label_0x6c6f58:
    v0 = *(int32_t*)(v1);                                       // 0x006c6f58: lw $v0, 0($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c6f5c: slt $v0, $s1, $v0
    if (v0 == 0) goto label_0x6c6f80;                           // 0x006c6f60: beqz $v0, 0x6c6f80
    v1 = a0 + fp;                                               // 0x006c6f64: addu $v1, $a0, $fp
    v0 = *(int32_t*)(v1);                                       // 0x006c6f68: lw $v0, 0($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c6f6c: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x6c6f90;                           // 0x006c6f70: bnez $v0, 0x6c6f90
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x006c6f74: slt $v0, $s0, $s4
    goto label_0x6c700c;                                        // 0x006c6f78: b 0x6c700c
    *(uint32_t*)(v1) = s5;                                      // 0x006c6f7c: sw $s5, 0($v1)
label_0x6c6f80:
    a0 = s0;                                                    // 0x006c6f80: move $a0, $s0
    func_006c6bf8();  // 6c6bf8                                 // 0x006c6f84: jal 0x6c6bf8
    s4 = s4 + -1;                                               // 0x006c6f88: addiu $s4, $s4, -1
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x006c6f8c: slt $v0, $s0, $s4
label_0x6c6f90:
    if (v0 == 0) goto label_0x6c700c;                           // 0x006c6f90: beqz $v0, 0x6c700c
    v0 = s2 + s7;                                               // 0x006c6f94: addu $v0, $s2, $s7
    a0 = s2;                                                    // 0x006c6f98: move $a0, $s2
    v1 = *(int32_t*)(v0);                                       // 0x006c6f9c: lw $v1, 0($v0)
    v1 = v1 & 1;                                                // 0x006c6fa0: andi $v1, $v1, 1
    if (v1 == s3) goto label_0x6c6f58;                          // 0x006c6fa4: beq $v1, $s3, 0x6c6f58
    v1 = a0 + s6;                                               // 0x006c6fa8: addu $v1, $a0, $s6
    goto label_0x6c7010;                                        // 0x006c6fac: b 0x6c7010
    v0 = 0;                                                     // 0x006c6fb0: move $v0, $zero
label_0x6c6fb4:
    v0 = 0x71 << 16;                                            // 0x006c6fb4: lui $v0, 0x71
    s2 = s0 << 4;                                               // 0x006c6fb8: sll $s2, $s0, 4
    v0 = 0x0070f238;  // v0 + -0xdc8                            // 0x006c6fbc: addiu $v0, $v0, -0xdc8
    s4 = s1 + 1;                                                // 0x006c6fc0: addiu $s4, $s1, 1
    s6 = 0x0070f234;  // v0 + -4                                // 0x006c6fc4: addiu $s6, $v0, -4
    s3 = s2 + v0;                                               // 0x006c6fc8: addu $s3, $s2, $v0
    v0 = *(int32_t*)(s3);                                       // 0x006c6fcc: lw $v0, 0($s3)
label_0x6c6fd0:
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c6fd0: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x6c6ffc;                           // 0x006c6fd4: bnez $v0, 0x6c6ffc
    a0 = s2 + s6;                                               // 0x006c6fd8: addu $a0, $s2, $s6
    func_006c6bf8();  // 6c6bf8                                 // 0x006c6fdc: jal 0x6c6bf8
    a0 = s0;                                                    // 0x006c6fe0: move $a0, $s0
    v1 = *(int32_t*)((s5) + 0x43a8);                            // 0x006c6fe4: lw $v1, 0x43a8($s5)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006c6fe8: slt $v1, $s0, $v1
    if (v1 == 0) goto label_0x6c7010;                           // 0x006c6fec: beqz $v1, 0x6c7010
    v0 = 0;                                                     // 0x006c6ff0: move $v0, $zero
    goto label_0x6c6fd0;                                        // 0x006c6ff4: b 0x6c6fd0
    v0 = *(int32_t*)(s3);                                       // 0x006c6ff8: lw $v0, 0($s3)
label_0x6c6ffc:
    v0 = *(int32_t*)(a0);                                       // 0x006c6ffc: lw $v0, 0($a0)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006c7000: slt $v0, $s1, $v0
    if (v0 == 0) { *(uint32_t*)(a0) = s4; goto label_0x6c700c; }  // 0x006c7004: beqzl $v0, 0x6c700c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7008: sw $s4, 0($a0)
label_0x6c700c:
    v0 = 0;                                                     // 0x006c700c: move $v0, $zero
label_0x6c7010:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c7010: ld $ra, 0x90($sp)
label_0x6c7014:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c7014: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c7018: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c701c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c7020: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c7024: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c7028: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c702c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c7030: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7034: ld $s0, 0($sp)
    return;                                                     // 0x006c7038: jr $ra
    sp = sp + 0xa0;                                             // 0x006c703c: addiu $sp, $sp, 0xa0
}