void func_006e7af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e7af0: addiu $sp, $sp, -0x40
    v0 = 0x1060;                                                // 0x006e7af4: addiu $v0, $zero, 0x1060
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e7af8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e7afc: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e7b00: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e7b04: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e7b08: sd $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e7b0c: lw $v1, 0x3c($s1)
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x006e7b10: lw $a0, 0x30($s1)
    if (a0 != v0) goto label_0x6e7ba4;                          // 0x006e7b14: bne $a0, $v0, 0x6e7ba4
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006e7b18: lw $s2, 4($v1)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x006e7b1c: lw $a1, 0x40($s1)
    s0 = 1;                                                     // 0x006e7b20: addiu $s0, $zero, 1
    a0 = s1;                                                    // 0x006e7b24: move $a0, $s1
    a2 = s0 - a1;                                               // 0x006e7b28: subu $a2, $s0, $a1
    func_006ee0d8();  // 6ee0d8                                 // 0x006e7b2c: jal 0x6ee0d8
    a1 = s2 + a1;                                               // 0x006e7b30: addu $a1, $s2, $a1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006e7b34: lw $v1, 0x40($s1)
    a2 = v0;                                                    // 0x006e7b38: move $a2, $v0
    s0 = s0 - v1;                                               // 0x006e7b3c: subu $s0, $s0, $v1
    s0 = (a2 < s0) ? 1 : 0;                                     // 0x006e7b40: slt $s0, $a2, $s0
    if (s0 != 0) goto label_0x6e7be0;                           // 0x006e7b44: bnez $s0, 0x6e7be0
    a0 = s1;                                                    // 0x006e7b48: move $a0, $s1
    v0 = 0x1061;                                                // 0x006e7b4c: addiu $v0, $zero, 0x1061
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7b50: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e7b54: sw $v0, 0x30($s1)
    v1 = 5;                                                     // 0x006e7b58: addiu $v1, $zero, 5
    v0 = *(uint8_t*)(s2);                                       // 0x006e7b5c: lbu $v0, 0($s2)
    if (v0 == v1) { v1 = *(int32_t*)((s1) + 0x50); goto label_0x6e7bac; }  // 0x006e7b60: beql $v0, $v1, 0x6e7bac
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7b64: lw $v1, 0x50($s1)
    if (v0 == 0) { a0 = 0x14; goto label_0x6e7b88; }            // 0x006e7b68: beqzl $v0, 0x6e7b88
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7b6c: addiu $a0, $zero, 0x14
    func_006eef28();  // 6eef28                                 // 0x006e7b70: jal 0x6eef28
    a1 = 0;                                                     // 0x006e7b74: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e7b78: addiu $a0, $zero, 0x14
    a1 = 0x6e;                                                  // 0x006e7b7c: addiu $a1, $zero, 0x6e
    goto label_0x6e7c1c;                                        // 0x006e7b80: b 0x6e7c1c
    a2 = 0xd4;                                                  // 0x006e7b84: addiu $a2, $zero, 0xd4
label_0x6e7b88:
    a1 = 0x6e;                                                  // 0x006e7b88: addiu $a1, $zero, 0x6e
    a2 = 0xc8;                                                  // 0x006e7b8c: addiu $a2, $zero, 0xc8
    a3 = 0;                                                     // 0x006e7b90: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e7b94: jal 0x6d3230
    t0 = 0;                                                     // 0x006e7b98: move $t0, $zero
    goto label_0x6e7c34;                                        // 0x006e7b9c: b 0x6e7c34
    v0 = -1;                                                    // 0x006e7ba0: addiu $v0, $zero, -1
label_0x6e7ba4:
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e7ba4: lw $v1, 0x50($s1)
    a0 = s1;                                                    // 0x006e7ba8: move $a0, $s1
label_0x6e7bac:
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006e7bac: lw $v0, 0x40($s1)
    a2 = *(int32_t*)((v1) + 0x6c);                              // 0x006e7bb0: lw $a2, 0x6c($v1)
    a1 = s2 + v0;                                               // 0x006e7bb4: addu $a1, $s2, $v0
    func_006ee0d8();  // 6ee0d8                                 // 0x006e7bb8: jal 0x6ee0d8
    a2 = a2 - v0;                                               // 0x006e7bbc: subu $a2, $a2, $v0
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e7bc0: lw $a1, 0x50($s1)
    a2 = v0;                                                    // 0x006e7bc4: move $a2, $v0
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006e7bc8: lw $v0, 0x40($s1)
    v1 = *(int32_t*)((a1) + 0x6c);                              // 0x006e7bcc: lw $v1, 0x6c($a1)
    v0 = v1 - v0;                                               // 0x006e7bd0: subu $v0, $v1, $v0
    v0 = (a2 < v0) ? 1 : 0;                                     // 0x006e7bd4: slt $v0, $a2, $v0
    if (v0 == 0) goto label_0x6e7bf0;                           // 0x006e7bd8: beqz $v0, 0x6e7bf0
    a0 = s1;                                                    // 0x006e7bdc: move $a0, $s1
label_0x6e7be0:
    func_006eed98();  // 6eed98                                 // 0x006e7be0: jal 0x6eed98
    a1 = 0x6e;                                                  // 0x006e7be4: addiu $a1, $zero, 0x6e
    goto label_0x6e7c38;                                        // 0x006e7be8: b 0x6e7c38
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7bec: ld $ra, 0x30($sp)
label_0x6e7bf0:
    a0 = s2;                                                    // 0x006e7bf0: move $a0, $s2
    a1 = a1 + 0x70;                                             // 0x006e7bf4: addiu $a1, $a1, 0x70
    func_00107a20();  // 107a20                                 // 0x006e7bf8: jal 0x107a20
    a2 = v1;                                                    // 0x006e7bfc: move $a2, $v1
    if (v0 == 0) goto label_0x6e7c30;                           // 0x006e7c00: beqz $v0, 0x6e7c30
    a0 = s1;                                                    // 0x006e7c04: move $a0, $s1
    func_006eef28();  // 6eef28                                 // 0x006e7c08: jal 0x6eef28
    a1 = 0;                                                     // 0x006e7c0c: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e7c10: addiu $a0, $zero, 0x14
    a1 = 0x6e;                                                  // 0x006e7c14: addiu $a1, $zero, 0x6e
    a2 = 0x88;                                                  // 0x006e7c18: addiu $a2, $zero, 0x88
label_0x6e7c1c:
    a3 = 0;                                                     // 0x006e7c1c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e7c20: jal 0x6d3230
    t0 = 0;                                                     // 0x006e7c24: move $t0, $zero
    goto label_0x6e7c34;                                        // 0x006e7c28: b 0x6e7c34
    v0 = -1;                                                    // 0x006e7c2c: addiu $v0, $zero, -1
label_0x6e7c30:
    v0 = 1;                                                     // 0x006e7c30: addiu $v0, $zero, 1
label_0x6e7c34:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7c34: ld $ra, 0x30($sp)
label_0x6e7c38:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e7c38: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e7c3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e7c40: ld $s0, 0($sp)
    return;                                                     // 0x006e7c44: jr $ra
    sp = sp + 0x40;                                             // 0x006e7c48: addiu $sp, $sp, 0x40
}