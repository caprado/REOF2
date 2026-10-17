void func_006f2e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f2e18: addiu $sp, $sp, -0xa0
    v0 = 1;                                                     // 0x006f2e1c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f2e20: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006f2e24: sd $fp, 0x80($sp)
    s1 = a0;                                                    // 0x006f2e28: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f2e2c: sd $s7, 0x70($sp)
    fp = a2;                                                    // 0x006f2e30: move $fp, $a2
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f2e34: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f2e38: sd $s5, 0x50($sp)
    s6 = a1;                                                    // 0x006f2e3c: move $s6, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f2e40: sd $s2, 0x20($sp)
    s5 = 0;                                                     // 0x006f2e44: move $s5, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f2e48: sd $ra, 0x90($sp)
    s2 = a3;                                                    // 0x006f2e4c: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f2e50: sd $s4, 0x40($sp)
    s7 = 0;                                                     // 0x006f2e54: move $s7, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f2e58: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f2e5c: sd $s0, 0($sp)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006f2e60: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f2e64: lw $v0, 0x54($s1)
    s3 = *(int32_t*)((v0) + 0xe4);                              // 0x006f2e68: lw $s3, 0xe4($v0)
    func_006ee960();  // 6ee960                                 // 0x006f2e6c: jal 0x6ee960
    *(uint32_t*)((v0) + 0xe4) = 0;                              // 0x006f2e70: sw $zero, 0xe4($v0)
    v0 = v0 & 0x3000;                                           // 0x006f2e74: andi $v0, $v0, 0x3000
    if (v0 == 0) { s2 = s2 - s3; goto label_0x6f2ee0; }         // 0x006f2e78: beqzl $v0, 0x6f2ee0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2e7c: subu $s2, $s2, $s3
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f2e80: lw $v0, 0x1c($s1)
    if (v0 != 0) { s2 = s2 - s3; goto label_0x6f2ee0; }         // 0x006f2e84: bnezl $v0, 0x6f2ee0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2e88: subu $s2, $s2, $s3
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006f2e8c: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6f2ea4;                           // 0x006f2e90: bnez $v0, 0x6f2ea4
    a0 = 0x14;                                                  // 0x006f2e94: addiu $a0, $zero, 0x14
    a1 = 0x9f;                                                  // 0x006f2e98: addiu $a1, $zero, 0x9f
    goto label_0x6f2ecc;                                        // 0x006f2e9c: b 0x6f2ecc
    a2 = 0x44d;                                                 // 0x006f2ea0: addiu $a2, $zero, 0x44d
label_0x6f2ea4:
    /* call function at address in v0 */                        // 0x006f2ea4: jalr $v0
    a0 = s1;                                                    // 0x006f2ea8: move $a0, $s1
    s0 = v0;                                                    // 0x006f2eac: move $s0, $v0
    if (s0 < 0) goto label_0x6f2f90;                            // 0x006f2eb0: bltz $s0, 0x6f2f90
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f2eb4: ld $ra, 0x90($sp)
    if (s0 != 0) goto label_0x6f2ee0;                           // 0x006f2eb8: bnez $s0, 0x6f2ee0
    s2 = s2 - s3;                                               // 0x006f2ebc: subu $s2, $s2, $s3
    a0 = 0x14;                                                  // 0x006f2ec0: addiu $a0, $zero, 0x14
    a1 = 0x9f;                                                  // 0x006f2ec4: addiu $a1, $zero, 0x9f
    a2 = 0xe5;                                                  // 0x006f2ec8: addiu $a2, $zero, 0xe5
label_0x6f2ecc:
    a3 = 0;                                                     // 0x006f2ecc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2ed0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f2ed4: move $t0, $zero
    goto label_0x6f2f8c;                                        // 0x006f2ed8: b 0x6f2f8c
    v0 = -1;                                                    // 0x006f2edc: addiu $v0, $zero, -1
label_0x6f2ee0:
    a3 = *(int32_t*)((s1) + 0x110);                             // 0x006f2ee0: lw $a3, 0x110($s1)
    s4 = fp + s3;                                               // 0x006f2ee4: addu $s4, $fp, $s3
    a0 = s1;                                                    // 0x006f2ee8: move $a0, $s1
    a1 = s6;                                                    // 0x006f2eec: move $a1, $s6
    v0 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x006f2ef0: sltu $v0, $a3, $s2
    a2 = s4;                                                    // 0x006f2ef4: move $a2, $s4
    func_006f2fc0();  // 6f2fc0                                 // 0x006f2ef8: jal 0x6f2fc0
    if (v0 == 0) a3 = s2;                                       // 0x006f2efc: movz $a3, $s2, $v0
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006f2f00: lw $v1, 0x1c($s1)
    if (v1 != 0) goto label_0x6f2f4c;                           // 0x006f2f04: bnez $v1, 0x6f2f4c
    s0 = v0;                                                    // 0x006f2f08: move $s0, $v0
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006f2f0c: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6f2f24; }  // 0x006f2f10: beqzl $v0, 0x6f2f24
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2f14: lw $v0, 0xdc($s1)
    s5 = v0;                                                    // 0x006f2f18: move $s5, $v0
    goto label_0x6f2f38;                                        // 0x006f2f1c: b 0x6f2f38
    s7 = *(int32_t*)((s1) + 0xd0);                              // 0x006f2f20: lw $s7, 0xd0($s1)
label_0x6f2f24:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006f2f24: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6f2f38;                           // 0x006f2f28: beqz $v1, 0x6f2f38
    /* nop */                                                   // 0x006f2f2c: nop 
    s7 = *(int32_t*)((v0) + 0x8c);                              // 0x006f2f30: lw $s7, 0x8c($v0)
    s5 = v1;                                                    // 0x006f2f34: move $s5, $v1
label_0x6f2f38:
    if (s5 == 0) goto label_0x6f2f4c;                           // 0x006f2f38: beqz $s5, 0x6f2f4c
    a0 = s1;                                                    // 0x006f2f3c: move $a0, $s1
    a1 = 8;                                                     // 0x006f2f40: addiu $a1, $zero, 8
    /* call function at address in s5 */                        // 0x006f2f44: jalr $s5
    a2 = s7;                                                    // 0x006f2f48: move $a2, $s7
label_0x6f2f4c:
    if (s0 > 0) goto label_0x6f2f64;                            // 0x006f2f4c: bgtz $s0, 0x6f2f64
    v0 = 0x16;                                                  // 0x006f2f50: addiu $v0, $zero, 0x16
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f2f54: lw $v1, 0x54($s1)
    v0 = s0;                                                    // 0x006f2f58: move $v0, $s0
    goto label_0x6f2f8c;                                        // 0x006f2f5c: b 0x6f2f8c
    *(uint32_t*)((v1) + 0xe4) = s3;                             // 0x006f2f60: sw $s3, 0xe4($v1)
label_0x6f2f64:
    if (s6 != v0) goto label_0x6f2f78;                          // 0x006f2f64: bne $s6, $v0, 0x6f2f78
    a1 = s4;                                                    // 0x006f2f68: move $a1, $s4
    a0 = s1;                                                    // 0x006f2f6c: move $a0, $s1
    func_006eb7c8();  // 6eb7c8                                 // 0x006f2f70: jal 0x6eb7c8
    a2 = s0;                                                    // 0x006f2f74: move $a2, $s0
label_0x6f2f78:
    if (s0 == s2) goto label_0x6f2f88;                          // 0x006f2f78: beq $s0, $s2, 0x6f2f88
    s2 = s2 - s0;                                               // 0x006f2f7c: subu $s2, $s2, $s0
    goto label_0x6f2ee0;                                        // 0x006f2f80: b 0x6f2ee0
    s3 = s3 + s0;                                               // 0x006f2f84: addu $s3, $s3, $s0
label_0x6f2f88:
    v0 = s3 + s0;                                               // 0x006f2f88: addu $v0, $s3, $s0
label_0x6f2f8c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f2f8c: ld $ra, 0x90($sp)
label_0x6f2f90:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006f2f90: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f2f94: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f2f98: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f2f9c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f2fa0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f2fa4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f2fa8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f2fac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2fb0: ld $s0, 0($sp)
    return;                                                     // 0x006f2fb4: jr $ra
    sp = sp + 0xa0;                                             // 0x006f2fb8: addiu $sp, $sp, 0xa0
}