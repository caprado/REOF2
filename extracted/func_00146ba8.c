void func_00146ba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00146ba8: addiu $sp, $sp, -0x80
    v0 = 2;                                                     // 0x00146bac: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00146bb0: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00146bb4: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x00146bb8: move $s6, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00146bbc: sd $s2, 0x20($sp)
    s5 = a2;                                                    // 0x00146bc0: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00146bc4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00146bc8: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x00146bcc: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00146bd0: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00146bd4: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00146bd8: sd $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 0x18c);                             // 0x00146bdc: lw $v1, 0x18c($s1)
    if (v1 != v0) goto label_0x146bf8;                          // 0x00146be0: bne $v1, $v0, 0x146bf8
    s2 = a1;                                                    // 0x00146be4: move $s2, $a1
    s3 = s2;                                                    // 0x00146be8: move $s3, $s2
    s4 = s5;                                                    // 0x00146bec: move $s4, $s5
    goto label_0x146c00;                                        // 0x00146bf0: b 0x146c00
    s6 = 0x40;                                                  // 0x00146bf4: addiu $s6, $zero, 0x40
label_0x146bf8:
    s3 = s5;                                                    // 0x00146bf8: move $s3, $s5
    s4 = s2;                                                    // 0x00146bfc: move $s4, $s2
label_0x146c00:
    a3 = *(int32_t*)((s1) + 0x870);                             // 0x00146c00: lw $a3, 0x870($s1)
    a0 = s1;                                                    // 0x00146c04: move $a0, $s1
    a1 = s3;                                                    // 0x00146c08: move $a1, $s3
    s0 = 1;                                                     // 0x00146c0c: addiu $s0, $zero, 1
    t0 = a3 + 0x20;                                             // 0x00146c10: addiu $t0, $a3, 0x20
    a2 = a3 + 0x10;                                             // 0x00146c14: addiu $a2, $a3, 0x10
    func_00146920();  // 146920                                 // 0x00146c18: jal 0x146920
    a3 = a3 + 0x18;                                             // 0x00146c1c: addiu $a3, $a3, 0x18
    a3 = *(int32_t*)((s1) + 0x870);                             // 0x00146c20: lw $a3, 0x870($s1)
    a0 = s1;                                                    // 0x00146c24: move $a0, $s1
    a1 = s4;                                                    // 0x00146c28: move $a1, $s4
    v0 = *(int32_t*)((a3) + 0x10);                              // 0x00146c2c: lw $v0, 0x10($a3)
    t0 = a3 + 0x38;                                             // 0x00146c30: addiu $t0, $a3, 0x38
    a2 = a3 + 0x28;                                             // 0x00146c34: addiu $a2, $a3, 0x28
    *(uint64_t*)((s1) + 0xa0) = s0;                             // 0x00146c38: sd $s0, 0xa0($s1)
    *(uint32_t*)((s1) + 0x98) = v0;                             // 0x00146c3c: sw $v0, 0x98($s1)
    func_00146920();  // 146920                                 // 0x00146c40: jal 0x146920
    a3 = a3 + 0x30;                                             // 0x00146c44: addiu $a3, $a3, 0x30
    a3 = *(int32_t*)((s1) + 0x870);                             // 0x00146c48: lw $a3, 0x870($s1)
    t0 = s6;                                                    // 0x00146c4c: move $t0, $s6
    a0 = s1;                                                    // 0x00146c50: move $a0, $s1
    a1 = s2;                                                    // 0x00146c54: move $a1, $s2
    v1 = *(int32_t*)((a3) + 0x28);                              // 0x00146c58: lw $v1, 0x28($a3)
    *(uint64_t*)((s1) + 0xa0) = s0;                             // 0x00146c5c: sd $s0, 0xa0($s1)
    *(uint32_t*)((s1) + 0x98) = v1;                             // 0x00146c60: sw $v1, 0x98($s1)
    v0 = *(int64_t*)((a3) + 0x20);                              // 0x00146c64: ld $v0, 0x20($a3)
    a2 = *(int32_t*)((s3) + 0x5c);                              // 0x00146c68: lw $a2, 0x5c($s3)
    v0 = v0 | t0;                                               // 0x00146c6c: or $v0, $v0, $t0
    v1 = *(int64_t*)((a3) + 0x38);                              // 0x00146c70: ld $v1, 0x38($a3)
    *(uint32_t*)((s1) + 0xe4) = a2;                             // 0x00146c74: sw $a2, 0xe4($s1)
    *(uint64_t*)((a3) + 0x20) = v0;                             // 0x00146c78: sd $v0, 0x20($a3)
    v1 = v1 | t0;                                               // 0x00146c7c: or $v1, $v1, $t0
    a2 = *(int32_t*)((s3) + 0x60);                              // 0x00146c80: lw $a2, 0x60($s3)
    *(uint64_t*)((a3) + 0x38) = v1;                             // 0x00146c84: sd $v1, 0x38($a3)
    *(uint32_t*)((s1) + 0xe8) = a2;                             // 0x00146c88: sw $a2, 0xe8($s1)
    v0 = *(int32_t*)((s3) + 0x44);                              // 0x00146c8c: lw $v0, 0x44($s3)
    *(uint32_t*)((s1) + 0xcc) = v0;                             // 0x00146c90: sw $v0, 0xcc($s1)
    v1 = *(int32_t*)((s4) + 0x48);                              // 0x00146c94: lw $v1, 0x48($s4)
    *(uint32_t*)((s1) + 0xd0) = v1;                             // 0x00146c98: sw $v1, 0xd0($s1)
    v0 = *(int32_t*)((s3) + 0x50);                              // 0x00146c9c: lw $v0, 0x50($s3)
    *(uint32_t*)((s1) + 0xd8) = v0;                             // 0x00146ca0: sw $v0, 0xd8($s1)
    v1 = *(int32_t*)((s4) + 0x54);                              // 0x00146ca4: lw $v1, 0x54($s4)
    func_001465c8();  // 1465c8                                 // 0x00146ca8: jal 0x1465c8
    *(uint32_t*)((s1) + 0xdc) = v1;                             // 0x00146cac: sw $v1, 0xdc($s1)
    if (v0 == 0) goto label_0x146d38;                           // 0x00146cb0: beqz $v0, 0x146d38
    v0 = 1;                                                     // 0x00146cb4: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s2) + 0x28);                              // 0x00146cb8: lw $v1, 0x28($s2)
    if (v1 != v0) goto label_0x146d3c;                          // 0x00146cbc: bne $v1, $v0, 0x146d3c
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00146cc0: ld $ra, 0x70($sp)
    v0 = *(int32_t*)((s5) + 0x28);                              // 0x00146cc4: lw $v0, 0x28($s5)
    if (v0 != v1) goto label_0x146d40;                          // 0x00146cc8: bne $v0, $v1, 0x146d40
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00146ccc: ld $s6, 0x60($sp)
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x00146cd0: lw $v0, 0x10($s2)
    v0 = v0 << 1;                                               // 0x00146cd4: sll $v0, $v0, 1
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x00146cd8: sw $v0, 0x10($s2)
    v1 = *(int32_t*)((s1) + 0xc8);                              // 0x00146cdc: lw $v1, 0xc8($s1)
    if (v1 == 0) goto label_0x146cf8;                           // 0x00146ce0: beqz $v1, 0x146cf8
    a0 = s1;                                                    // 0x00146ce4: move $a0, $s1
    func_00147460();  // 147460                                 // 0x00146ce8: jal 0x147460
    a1 = s2;                                                    // 0x00146cec: move $a1, $s2
    goto label_0x146d04;                                        // 0x00146cf0: b 0x146d04
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x00146cf4: lw $v0, 0x10($s2)
label_0x146cf8:
    func_00146668();  // 146668                                 // 0x00146cf8: jal 0x146668
    a1 = s2;                                                    // 0x00146cfc: move $a1, $s2
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x00146d00: lw $v0, 0x10($s2)
label_0x146d04:
    a0 = s1;                                                    // 0x00146d04: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00146d08: ld $ra, 0x70($sp)
    v0 = v0 >> 1;                                               // 0x00146d0c: sra $v0, $v0, 1
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00146d10: ld $s6, 0x60($sp)
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x00146d14: sw $v0, 0x10($s2)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00146d18: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00146d1c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00146d20: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00146d24: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00146d28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00146d2c: ld $s0, 0($sp)
    return func_001468f8();  // Tail call                       // 0x00146d30: j 0x1468f8
    sp = sp + 0x80;                                             // 0x00146d34: addiu $sp, $sp, 0x80
label_0x146d38:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00146d38: ld $ra, 0x70($sp)
label_0x146d3c:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00146d3c: ld $s6, 0x60($sp)
label_0x146d40:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00146d40: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00146d44: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00146d48: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00146d4c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00146d50: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00146d54: ld $s0, 0($sp)
    return;                                                     // 0x00146d58: jr $ra
    sp = sp + 0x80;                                             // 0x00146d5c: addiu $sp, $sp, 0x80
}