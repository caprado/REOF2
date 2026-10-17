void func_006c4c78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c4c78: addiu $v0, $zero, -1
    sp = sp + -0x60;                                            // 0x006c4c7c: addiu $sp, $sp, -0x60
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4c80: slt $v0, $v0, $a1
    v1 = a1 + 0x3f;                                             // 0x006c4c84: addiu $v1, $a1, 0x3f
    if (v0 != 0) v1 = a1;                                       // 0x006c4c88: movn $v1, $a1, $v0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4c8c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4c90: sd $s1, 0x10($sp)
    s3 = v1 >> 6;                                               // 0x006c4c94: sra $s3, $v1, 6
    *(uint64_t*)(sp) = s0;                                      // 0x006c4c98: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006c4c9c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c4ca0: sd $ra, 0x50($sp)
    s0 = s3;                                                    // 0x006c4ca4: move $s0, $s3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c4ca8: sd $s4, 0x40($sp)
    v0 = s0 << 6;                                               // 0x006c4cac: sll $v0, $s0, 6
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4cb0: sd $s2, 0x20($sp)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c4cb4: lw $a0, 4($s1)
    v1 = (s0 < a0) ? 1 : 0;                                     // 0x006c4cb8: slt $v1, $s0, $a0
    if (v1 != 0) goto label_0x6c4d48;                           // 0x006c4cbc: bnez $v1, 0x6c4d48
    s3 = a1 - v0;                                               // 0x006c4cc0: subu $s3, $a1, $v0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006c4cc4: lw $v0, 8($s1)
    s2 = s0 + 1;                                                // 0x006c4cc8: addiu $s2, $s0, 1
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c4ccc: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c4cf4;                           // 0x006c4cd0: beqz $v0, 0x6c4cf4
    s4 = s2;                                                    // 0x006c4cd4: move $s4, $s2
    a0 = s1;                                                    // 0x006c4cd8: move $a0, $s1
    func_006c4698();  // 6c4698                                 // 0x006c4cdc: jal 0x6c4698
    a1 = s2;                                                    // 0x006c4ce0: move $a1, $s2
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 4); goto label_0x6c4d04; }  // 0x006c4ce4: bnezl $v0, 0x6c4d04
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4ce8: lw $a0, 4($s1)
    goto label_0x6c4d6c;                                        // 0x006c4cec: b 0x6c4d6c
    v0 = 0;                                                     // 0x006c4cf0: move $v0, $zero
label_0x6c4cf4:
    if (s1 != 0) goto label_0x6c4d08;                           // 0x006c4cf4: bnez $s1, 0x6c4d08
    a1 = a0;                                                    // 0x006c4cf8: move $a1, $a0
    goto label_0x6c4d6c;                                        // 0x006c4cfc: b 0x6c4d6c
    v0 = 0;                                                     // 0x006c4d00: move $v0, $zero
label_0x6c4d04:
    a1 = a0;                                                    // 0x006c4d04: move $a1, $a0
label_0x6c4d08:
    v0 = (a1 < s2) ? 1 : 0;                                     // 0x006c4d08: slt $v0, $a1, $s2
    if (v0 == 0) goto label_0x6c4d40;                           // 0x006c4d0c: beqz $v0, 0x6c4d40
    a2 = s0 << 3;                                               // 0x006c4d10: sll $a2, $s0, 3
    /* nop */                                                   // 0x006c4d14: nop 
label_0x6c4d18:
    v0 = *(int32_t*)(s1);                                       // 0x006c4d18: lw $v0, 0($s1)
    v1 = a1 << 3;                                               // 0x006c4d1c: sll $v1, $a1, 3
    a1 = a1 + 1;                                                // 0x006c4d20: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006c4d24: addu $v1, $v1, $v0
    a0 = (a1 < s4) ? 1 : 0;                                     // 0x006c4d28: slt $a0, $a1, $s4
    *(uint64_t*)(v1) = 0;                                       // 0x006c4d2c: sd $zero, 0($v1)
    if (a0 != 0) goto label_0x6c4d18;                           // 0x006c4d30: bnez $a0, 0x6c4d18
    /* nop */                                                   // 0x006c4d34: nop 
    goto label_0x6c4d4c;                                        // 0x006c4d38: b 0x6c4d4c
    *(uint32_t*)((s1) + 4) = s2;                                // 0x006c4d3c: sw $s2, 4($s1)
label_0x6c4d40:
    goto label_0x6c4d4c;                                        // 0x006c4d40: b 0x6c4d4c
    *(uint32_t*)((s1) + 4) = s2;                                // 0x006c4d44: sw $s2, 4($s1)
label_0x6c4d48:
    a2 = s0 << 3;                                               // 0x006c4d48: sll $a2, $s0, 3
label_0x6c4d4c:
    a1 = *(int32_t*)(s1);                                       // 0x006c4d4c: lw $a1, 0($s1)
    a0 = 1;                                                     // 0x006c4d50: addiu $a0, $zero, 1
    a0 = a0 << s3;                                              // 0x006c4d54: dsllv $a0, $a0, $s3
    v0 = 1;                                                     // 0x006c4d58: addiu $v0, $zero, 1
    a1 = a2 + a1;                                               // 0x006c4d5c: addu $a1, $a2, $a1
    v1 = *(int64_t*)(a1);                                       // 0x006c4d60: ld $v1, 0($a1)
    v1 = v1 | a0;                                               // 0x006c4d64: or $v1, $v1, $a0
    *(uint64_t*)(a1) = v1;                                      // 0x006c4d68: sd $v1, 0($a1)
label_0x6c4d6c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c4d6c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c4d70: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c4d74: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4d78: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4d7c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4d80: ld $s0, 0($sp)
    return;                                                     // 0x006c4d84: jr $ra
    sp = sp + 0x60;                                             // 0x006c4d88: addiu $sp, $sp, 0x60
}