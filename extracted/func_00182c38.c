void func_00182c38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x00182c38: addiu $v0, $zero, -1
    sp = sp + -0xa0;                                            // 0x00182c3c: addiu $sp, $sp, -0xa0
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x00182c40: slt $v0, $v0, $a1
    v1 = a1 + 0xff;                                             // 0x00182c44: addiu $v1, $a1, 0xff
    if (v0 != 0) v1 = a1;                                       // 0x00182c48: movn $v1, $a1, $v0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00182c4c: sd $s3, 0x30($sp)
    s3 = v1 >> 8;                                               // 0x00182c50: sra $s3, $v1, 8
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x00182c54: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00182c58: sd $s4, 0x40($sp)
    v0 = s3 << 8;                                               // 0x00182c5c: sll $v0, $s3, 8
    *(uint64_t*)(sp) = s0;                                      // 0x00182c60: sd $s0, 0($sp)
    s4 = a3;                                                    // 0x00182c64: move $s4, $a3
    s0 = a0;                                                    // 0x00182c68: move $s0, $a0
    fp = a2;                                                    // 0x00182c6c: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00182c70: sd $s1, 0x10($sp)
    s3 = a1 - v0;                                               // 0x00182c74: subu $s3, $a1, $v0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00182c78: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x00182c7c: sd $s7, 0x70($sp)
    a2 = s4;                                                    // 0x00182c80: move $a2, $s4
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00182c84: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00182c88: sd $s5, 0x50($sp)
    func_001828c0();  // 1828c0                                 // 0x00182c8c: jal 0x1828c0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00182c90: sd $s2, 0x20($sp)
    s1 = v0;                                                    // 0x00182c94: move $s1, $v0
    v0 = *(int32_t*)(s4);                                       // 0x00182c98: lw $v0, 0($s4)
    if (v0 != 0) goto label_0x182d38;                           // 0x00182c9c: bnez $v0, 0x182d38
    v0 = 0;                                                     // 0x00182ca0: move $v0, $zero
    v0 = 0x898;                                                 // 0x00182ca4: addiu $v0, $zero, 0x898
    s7 = 0x27 << 16;                                            // 0x00182ca8: lui $s7, 0x27
    s2 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x00182cac: mult $s2, $s0, $v0
    s6 = 0x002772c8;  // s7 + 0x72c8                            // 0x00182cb0: addiu $s6, $s7, 0x72c8
    v0 = 0x00277ac8;  // s6 + 0x800                             // 0x00182cb4: addiu $v0, $s6, 0x800
    s5 = s2 + v0;                                               // 0x00182cb8: addu $s5, $s2, $v0
    v1 = *(int32_t*)(s5);                                       // 0x00182cbc: lw $v1, 0($s5)
    if (v1 == s1) goto label_0x182d0c;                          // 0x00182cc0: beq $v1, $s1, 0x182d0c
    a0 = 0x898;                                                 // 0x00182cc4: addiu $a0, $zero, 0x898
    func_001829e0();  // 1829e0                                 // 0x00182cc8: jal 0x1829e0
    a0 = s0;                                                    // 0x00182ccc: move $a0, $s0
    if (v0 == 0) goto label_0x182cf4;                           // 0x00182cd0: beqz $v0, 0x182cf4
    a1 = 0x002776c8;  // s6 + 0x400                             // 0x00182cd4: addiu $a1, $s6, 0x400
    a0 = s0;                                                    // 0x00182cd8: move $a0, $s0
    a1 = s2 + a1;                                               // 0x00182cdc: addu $a1, $s2, $a1
    a2 = s1;                                                    // 0x00182ce0: move $a2, $s1
    func_00186dc8();  // 186dc8                                 // 0x00182ce4: jal 0x186dc8
    a3 = 1;                                                     // 0x00182ce8: addiu $a3, $zero, 1
    if (v0 != 0) { *(uint32_t*)(s5) = s1; goto label_0x182d08; }  // 0x00182cec: bnezl $v0, 0x182d08
    /* (delay slot executed only when the branch above is taken) */  // 0x00182cf0: sw $s1, 0($s5)
label_0x182cf4:
    v1 = 0x8101 << 16;                                          // 0x00182cf4: lui $v1, 0x8101
    v0 = 0;                                                     // 0x00182cf8: move $v0, $zero
    v1 = 0x8101006f;  // v1 | 0x6f                              // 0x00182cfc: ori $v1, $v1, 0x6f
    goto label_0x182d38;                                        // 0x00182d00: b 0x182d38
    *(uint32_t*)(s4) = v1;                                      // 0x00182d04: sw $v1, 0($s4)
label_0x182d08:
    a0 = 0x898;                                                 // 0x00182d08: addiu $a0, $zero, 0x898
label_0x182d0c:
    a1 = s3 << 2;                                               // 0x00182d0c: sll $a1, $s3, 2
    a0 = lo = (uint64_t)s0 * a0; hi = high32;                   // 0x00182d10: mult $a0, $s0, $a0
    v1 = 0x002772c8;  // s7 + 0x72c8                            // 0x00182d14: addiu $v1, $s7, 0x72c8
    a2 = 1;                                                     // 0x00182d18: addiu $a2, $zero, 1
    v0 = 1;                                                     // 0x00182d1c: addiu $v0, $zero, 1
    a1 = a1 + a0;                                               // 0x00182d20: addu $a1, $a1, $a0
    a0 = v1 + a0;                                               // 0x00182d24: addu $a0, $v1, $a0
    v1 = v1 + a1;                                               // 0x00182d28: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 0x400) = fp;                            // 0x00182d2c: sw $fp, 0x400($v1)
    *(uint32_t*)((a0) + 0x894) = a2;                            // 0x00182d30: sw $a2, 0x894($a0)
    *(uint32_t*)(s4) = 0;                                       // 0x00182d34: sw $zero, 0($s4)
label_0x182d38:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00182d38: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x00182d3c: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x00182d40: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00182d44: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00182d48: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00182d4c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00182d50: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00182d54: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00182d58: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00182d5c: ld $s0, 0($sp)
    return;                                                     // 0x00182d60: jr $ra
    sp = sp + 0xa0;                                             // 0x00182d64: addiu $sp, $sp, 0xa0
}