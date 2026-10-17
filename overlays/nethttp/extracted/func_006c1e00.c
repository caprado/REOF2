void func_006c1e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c1e00: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c1e04: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c1e08: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x006c1e0c: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c1e10: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006c1e14: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1e18: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c1e1c: move $s3, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c1e20: sd $ra, 0x60($sp)
    s2 = a2;                                                    // 0x006c1e24: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1e28: sd $s1, 0x10($sp)
    if (s3 == 0) goto label_0x6c1e4c;                           // 0x006c1e2c: beqz $s3, 0x6c1e4c
    *(uint64_t*)(sp) = s0;                                      // 0x006c1e30: sd $s0, 0($sp)
    s1 = *(int32_t*)((s4) + 0x20);                              // 0x006c1e34: lw $s1, 0x20($s4)
    if (s1 == 0) goto label_0x6c1f54;                           // 0x006c1e38: beqz $s1, 0x6c1f54
    v0 = 0;                                                     // 0x006c1e3c: move $v0, $zero
    v0 = *(int32_t*)((s4) + 0x24);                              // 0x006c1e40: lw $v0, 0x24($s4)
    if (v0 != 0) goto label_0x6c1e54;                           // 0x006c1e44: bnez $v0, 0x6c1e54
    /* nop */                                                   // 0x006c1e48: nop 
label_0x6c1e4c:
    goto label_0x6c1f54;                                        // 0x006c1e4c: b 0x6c1f54
    v0 = 0;                                                     // 0x006c1e50: move $v0, $zero
label_0x6c1e54:
    func_006c27c0();  // 6c27c0                                 // 0x006c1e54: jal 0x6c27c0
    a0 = s4;                                                    // 0x006c1e58: move $a0, $s4
label_0x6c1e5c:
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x006c1e5c: lw $s0, 0xc($s1)
    if (s0 == 0) goto label_0x6c1eac;                           // 0x006c1e60: beqz $s0, 0x6c1eac
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x006c1e64: slt $v0, $s2, $s0
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c1e68: lw $v1, 8($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006c1e6c: lw $a1, 0x10($s1)
    if (v0 != 0) s0 = s2;                                       // 0x006c1e70: movn $s0, $s2, $v0
    a0 = s3;                                                    // 0x006c1e74: move $a0, $s3
    a2 = s0;                                                    // 0x006c1e78: move $a2, $s0
    a1 = v1 + a1;                                               // 0x006c1e7c: addu $a1, $v1, $a1
    func_00107ab8();  // 107ab8                                 // 0x006c1e80: jal 0x107ab8
    s5 = s5 + s0;                                               // 0x006c1e84: addu $s5, $s5, $s0
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006c1e88: lw $v1, 0x10($s1)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006c1e8c: lw $v0, 0xc($s1)
    v1 = v1 + s0;                                               // 0x006c1e90: addu $v1, $v1, $s0
    v0 = v0 - s0;                                               // 0x006c1e94: subu $v0, $v0, $s0
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006c1e98: sw $v1, 0x10($s1)
    if (s2 == s0) goto label_0x6c1f44;                          // 0x006c1e9c: beq $s2, $s0, 0x6c1f44
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006c1ea0: sw $v0, 0xc($s1)
    s3 = s3 + s0;                                               // 0x006c1ea4: addu $s3, $s3, $s0
    s2 = s2 - s0;                                               // 0x006c1ea8: subu $s2, $s2, $s0
label_0x6c1eac:
    v0 = *(int32_t*)(s1);                                       // 0x006c1eac: lw $v0, 0($s1)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c1eb0: slt $v0, $v0, $s2
    if (v0 == 0) { a0 = *(int32_t*)((s4) + 0x24); goto label_0x6c1f08; }  // 0x006c1eb4: beqzl $v0, 0x6c1f08
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1eb8: lw $a0, 0x24($s4)
    /* nop */                                                   // 0x006c1ebc: nop 
label_0x6c1ec0:
    a0 = *(int32_t*)((s4) + 0x24);                              // 0x006c1ec0: lw $a0, 0x24($s4)
    a1 = s3;                                                    // 0x006c1ec4: move $a1, $s3
    func_006c2ab0();  // 6c2ab0                                 // 0x006c1ec8: jal 0x6c2ab0
    a2 = s2;                                                    // 0x006c1ecc: move $a2, $s2
    s0 = v0;                                                    // 0x006c1ed0: move $s0, $v0
    if (s0 > 0) goto label_0x6c1ef4;                            // 0x006c1ed4: bgtz $s0, 0x6c1ef4
    /* nop */                                                   // 0x006c1ed8: nop 
    func_006c30b8();  // 6c30b8                                 // 0x006c1edc: jal 0x6c30b8
    a0 = s4;                                                    // 0x006c1ee0: move $a0, $s4
    if (s0 < 0) goto label_0x6c1f4c;                            // 0x006c1ee4: bltz $s0, 0x6c1f4c
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c1ee8: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c1f54;                           // 0x006c1eec: beqz $s0, 0x6c1f54
    v0 = s5;                                                    // 0x006c1ef0: move $v0, $s5
label_0x6c1ef4:
    if (s2 == s0) goto label_0x6c1f44;                          // 0x006c1ef4: beq $s2, $s0, 0x6c1f44
    s5 = s5 + s0;                                               // 0x006c1ef8: addu $s5, $s5, $s0
    s2 = s2 - s0;                                               // 0x006c1efc: subu $s2, $s2, $s0
    goto label_0x6c1ec0;                                        // 0x006c1f00: b 0x6c1ec0
    s3 = s3 + s0;                                               // 0x006c1f04: addu $s3, $s3, $s0
label_0x6c1f08:
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c1f08: lw $a1, 8($s1)
    func_006c2ab0();  // 6c2ab0                                 // 0x006c1f0c: jal 0x6c2ab0
    a2 = *(int32_t*)(s1);                                       // 0x006c1f10: lw $a2, 0($s1)
    s0 = v0;                                                    // 0x006c1f14: move $s0, $v0
    if (s0 > 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6c1f3c; }  // 0x006c1f18: bgtzl $s0, 0x6c1f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1f1c: sw $s0, 0xc($s1)
    func_006c30b8();  // 6c30b8                                 // 0x006c1f20: jal 0x6c30b8
    a0 = s4;                                                    // 0x006c1f24: move $a0, $s4
    if (s0 < 0) goto label_0x6c1f4c;                            // 0x006c1f28: bltz $s0, 0x6c1f4c
    v1 = (0 < s5) ? 1 : 0;                                      // 0x006c1f2c: slt $v1, $zero, $s5
    if (s0 == 0) goto label_0x6c1f54;                           // 0x006c1f30: beqz $s0, 0x6c1f54
    v0 = s5;                                                    // 0x006c1f34: move $v0, $s5
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006c1f38: sw $s0, 0xc($s1)
label_0x6c1f3c:
    goto label_0x6c1e5c;                                        // 0x006c1f3c: b 0x6c1e5c
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x006c1f40: sw $zero, 0x10($s1)
label_0x6c1f44:
    goto label_0x6c1f54;                                        // 0x006c1f44: b 0x6c1f54
    v0 = s5;                                                    // 0x006c1f48: move $v0, $s5
label_0x6c1f4c:
    v0 = s0;                                                    // 0x006c1f4c: move $v0, $s0
    if (v1 != 0) v0 = s5;                                       // 0x006c1f50: movn $v0, $s5, $v1
label_0x6c1f54:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c1f54: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c1f58: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c1f5c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c1f60: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1f64: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1f68: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1f6c: ld $s0, 0($sp)
    return;                                                     // 0x006c1f70: jr $ra
    sp = sp + 0x70;                                             // 0x006c1f74: addiu $sp, $sp, 0x70
}