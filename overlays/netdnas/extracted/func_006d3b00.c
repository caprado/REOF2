void func_006d3b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d3b00: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d3b04: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d3b08: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006d3b0c: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d3b10: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006d3b14: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3b18: sd $s2, 0x20($sp)
    s4 = a3;                                                    // 0x006d3b1c: move $s4, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3b20: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d3b24: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d3b28: sd $ra, 0x70($sp)
    s1 = t0;                                                    // 0x006d3b2c: move $s1, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d3b30: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d3b34: sd $s0, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006d3b38: lw $v0, 0($s2)
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006d3b3c: lw $a0, 8($s2)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006d3b40: lw $s0, 4($v0)
    if (s1 != 0) goto label_0x6d3b54;                           // 0x006d3b44: bnez $s1, 0x6d3b54
    *(uint32_t*)(s6) = 0;                                       // 0x006d3b48: sw $zero, 0($s6)
    if (a0 != s0) goto label_0x6d3c34;                          // 0x006d3b4c: bne $a0, $s0, 0x6d3c34
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d3b50: ld $ra, 0x70($sp)
label_0x6d3b54:
    if (a0 == 0) goto label_0x6d3bd8;                           // 0x006d3b54: beqz $a0, 0x6d3bd8
    v0 = a0 + s1;                                               // 0x006d3b58: addu $v0, $a0, $s1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006d3b5c: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6d3b88;                           // 0x006d3b60: beqz $v0, 0x6d3b88
    a1 = s4;                                                    // 0x006d3b64: move $a1, $s4
    a0 = a0 + s2;                                               // 0x006d3b68: addu $a0, $a0, $s2
    a0 = a0 + 0x4c;                                             // 0x006d3b6c: addiu $a0, $a0, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3b70: jal 0x107ab8
    a2 = s1;                                                    // 0x006d3b74: move $a2, $s1
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006d3b78: lw $v1, 8($s2)
    v1 = v1 + s1;                                               // 0x006d3b7c: addu $v1, $v1, $s1
    goto label_0x6d3c30;                                        // 0x006d3b80: b 0x6d3c30
    *(uint32_t*)((s2) + 8) = v1;                                // 0x006d3b84: sw $v1, 8($s2)
label_0x6d3b88:
    s3 = s0 - a0;                                               // 0x006d3b88: subu $s3, $s0, $a0
    if (s3 == 0) goto label_0x6d3ba4;                           // 0x006d3b8c: beqz $s3, 0x6d3ba4
    a0 = a0 + s2;                                               // 0x006d3b90: addu $a0, $a0, $s2
    a1 = s4;                                                    // 0x006d3b94: move $a1, $s4
    a0 = a0 + 0x4c;                                             // 0x006d3b98: addiu $a0, $a0, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3b9c: jal 0x107ab8
    a2 = s3;                                                    // 0x006d3ba0: move $a2, $s3
label_0x6d3ba4:
    v0 = *(int32_t*)(s2);                                       // 0x006d3ba4: lw $v0, 0($s2)
    a1 = s5;                                                    // 0x006d3ba8: move $a1, $s5
    a0 = s2;                                                    // 0x006d3bac: move $a0, $s2
    a2 = s2 + 0x4c;                                             // 0x006d3bb0: addiu $a2, $s2, 0x4c
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006d3bb4: lw $v1, 0x14($v0)
    a3 = s0;                                                    // 0x006d3bb8: move $a3, $s0
    s4 = s4 + s3;                                               // 0x006d3bbc: addu $s4, $s4, $s3
    /* call function at address in v1 */                        // 0x006d3bc0: jalr $v1
    s1 = s1 - s3;                                               // 0x006d3bc4: subu $s1, $s1, $s3
    s5 = s5 + s0;                                               // 0x006d3bc8: addu $s5, $s5, $s0
    v0 = *(int32_t*)(s6);                                       // 0x006d3bcc: lw $v0, 0($s6)
    v0 = v0 + s0;                                               // 0x006d3bd0: addu $v0, $v0, $s0
    *(uint32_t*)(s6) = v0;                                      // 0x006d3bd4: sw $v0, 0($s6)
label_0x6d3bd8:
    lo = s1 / s0; hi = s1 % s0;                                 // 0x006d3bd8: div $zero, $s1, $s0
    if (s0 == 0) { /* break (trap) */ goto label_0x6d3be4; }    // 0x006d3bdc: beqzl $s0, 0x6d3be4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3be0: break 0, 7
label_0x6d3be4:
    s3 = hi;                                                    // 0x006d3be4: mfhi $s3
    s1 = s1 - s3;                                               // 0x006d3be8: subu $s1, $s1, $s3
    if (s1 <= 0) goto label_0x6d3c18;                           // 0x006d3bec: blez $s1, 0x6d3c18
    a1 = s5;                                                    // 0x006d3bf0: move $a1, $s5
    v0 = *(int32_t*)(s2);                                       // 0x006d3bf4: lw $v0, 0($s2)
    a0 = s2;                                                    // 0x006d3bf8: move $a0, $s2
    a2 = s4;                                                    // 0x006d3bfc: move $a2, $s4
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006d3c00: lw $v1, 0x14($v0)
    /* call function at address in v1 */                        // 0x006d3c04: jalr $v1
    a3 = s1;                                                    // 0x006d3c08: move $a3, $s1
    v0 = *(int32_t*)(s6);                                       // 0x006d3c0c: lw $v0, 0($s6)
    v0 = v0 + s1;                                               // 0x006d3c10: addu $v0, $v0, $s1
    *(uint32_t*)(s6) = v0;                                      // 0x006d3c14: sw $v0, 0($s6)
label_0x6d3c18:
    if (s3 == 0) goto label_0x6d3c2c;                           // 0x006d3c18: beqz $s3, 0x6d3c2c
    a1 = s4 + s1;                                               // 0x006d3c1c: addu $a1, $s4, $s1
    a0 = s2 + 0x4c;                                             // 0x006d3c20: addiu $a0, $s2, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3c24: jal 0x107ab8
    a2 = s3;                                                    // 0x006d3c28: move $a2, $s3
label_0x6d3c2c:
    *(uint32_t*)((s2) + 8) = s3;                                // 0x006d3c2c: sw $s3, 8($s2)
label_0x6d3c30:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d3c30: ld $ra, 0x70($sp)
label_0x6d3c34:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d3c34: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d3c38: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d3c3c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d3c40: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3c44: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3c48: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3c4c: ld $s0, 0($sp)
    return;                                                     // 0x006d3c50: jr $ra
    sp = sp + 0x80;                                             // 0x006d3c54: addiu $sp, $sp, 0x80
}