void func_006d4bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d4bc0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d4bc4: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d4bc8: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006d4bcc: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4bd0: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006d4bd4: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d4bd8: sd $ra, 0x60($sp)
    s2 = a2;                                                    // 0x006d4bdc: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d4be0: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4be4: sd $s1, 0x10($sp)
    if (s3 == 0) goto label_0x6d4c58;                           // 0x006d4be8: beqz $s3, 0x6d4c58
    *(uint64_t*)(sp) = s0;                                      // 0x006d4bec: sd $s0, 0($sp)
    s4 = *(int32_t*)(s3);                                       // 0x006d4bf0: lw $s4, 0($s3)
    if (s4 <= 0) goto label_0x6d4c58;                           // 0x006d4bf4: blez $s4, 0x6d4c58
    s1 = 0;                                                     // 0x006d4bf8: move $s1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d4bfc: lw $v1, 4($s3)
label_0x6d4c00:
    v0 = s1 << 2;                                               // 0x006d4c00: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006d4c04: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d4c08: lw $s0, 0($v0)
    if (s0 == 0) { s1 = s1 + 1; goto label_0x6d4c4c; }          // 0x006d4c0c: beqzl $s0, 0x6d4c4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4c10: addiu $s1, $s1, 1
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006d4c14: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6d4c48;                           // 0x006d4c18: beqz $v0, 0x6d4c48
    a0 = s2;                                                    // 0x006d4c1c: move $a0, $s2
    func_006d4aa8();  // 6d4aa8                                 // 0x006d4c20: jal 0x6d4aa8
    a1 = s1;                                                    // 0x006d4c24: move $a1, $s1
    a1 = v0;                                                    // 0x006d4c28: move $a1, $v0
    t1 = *(int32_t*)((s0) + 8);                                 // 0x006d4c2c: lw $t1, 8($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006d4c30: lw $v0, 0x10($s0)
    a0 = s5;                                                    // 0x006d4c34: move $a0, $s5
    t0 = *(int64_t*)(s0);                                       // 0x006d4c38: ld $t0, 0($s0)
    a2 = s2;                                                    // 0x006d4c3c: move $a2, $s2
    /* call function at address in v0 */                        // 0x006d4c40: jalr $v0
    a3 = s1;                                                    // 0x006d4c44: move $a3, $s1
label_0x6d4c48:
    s1 = s1 + 1;                                                // 0x006d4c48: addiu $s1, $s1, 1
label_0x6d4c4c:
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006d4c4c: slt $v0, $s1, $s4
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6d4c00; }  // 0x006d4c50: bnezl $v0, 0x6d4c00
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4c54: lw $v1, 4($s3)
label_0x6d4c58:
    a0 = *(int32_t*)(s2);                                       // 0x006d4c58: lw $a0, 0($s2)
    if (a0 == 0) goto label_0x6d4c74;                           // 0x006d4c5c: beqz $a0, 0x6d4c74
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d4c60: ld $ra, 0x60($sp)
    func_006f9388();  // 6f9388                                 // 0x006d4c64: jal 0x6f9388
    /* nop */                                                   // 0x006d4c68: nop 
    *(uint32_t*)(s2) = 0;                                       // 0x006d4c6c: sw $zero, 0($s2)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d4c70: ld $ra, 0x60($sp)
label_0x6d4c74:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d4c74: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d4c78: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4c7c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4c80: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4c84: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4c88: ld $s0, 0($sp)
    return;                                                     // 0x006d4c8c: jr $ra
    sp = sp + 0x70;                                             // 0x006d4c90: addiu $sp, $sp, 0x70
}