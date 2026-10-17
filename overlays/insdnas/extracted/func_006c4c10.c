void func_006c4c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4c10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c4c14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c4c18: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c4c1c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c4c20: sd $ra, 0x10($sp)
    func_006c4d00();  // 6c4d00                                 // 0x006c4c24: jal 0x6c4d00
    a1 = *(int32_t*)(s1);                                       // 0x006c4c28: lw $a1, 0($s1)
    s0 = v0;                                                    // 0x006c4c2c: move $s0, $v0
    if (s0 == 0) goto label_0x6c4c78;                           // 0x006c4c30: beqz $s0, 0x6c4c78
    v0 = 0x258;                                                 // 0x006c4c34: addiu $v0, $zero, 0x258
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c4c38: lw $v0, 8($s0)
    if (v0 == 0) { a0 = *(int32_t*)(s1); goto label_0x6c4c58; } // 0x006c4c3c: beqzl $v0, 0x6c4c58
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4c40: lw $a0, 0($s1)
    /* call function at address in v0 */                        // 0x006c4c44: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x006c4c48: lw $a0, 0($s0)
    goto label_0x6c4c70;                                        // 0x006c4c4c: b 0x6c4c70
    *(uint32_t*)(s0) = 0;                                       // 0x006c4c50: sw $zero, 0($s0)
    /* nop */                                                   // 0x006c4c54: nop 
label_0x6c4c58:
    a1 = 0;                                                     // 0x006c4c58: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006c4c5c: jal 0x6c8d20
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c4c60: lw $a2, 4($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006c4c64: jal 0x6c8e58
    a0 = *(int32_t*)(s1);                                       // 0x006c4c68: lw $a0, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x006c4c6c: sw $zero, 0($s0)
label_0x6c4c70:
    v0 = 0;                                                     // 0x006c4c70: move $v0, $zero
    *(uint32_t*)(s1) = 0;                                       // 0x006c4c74: sw $zero, 0($s1)
label_0x6c4c78:
    s0 = *(int64_t*)(sp);                                       // 0x006c4c78: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c4c7c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c4c80: ld $ra, 0x10($sp)
    return;                                                     // 0x006c4c84: jr $ra
    sp = sp + 0x20;                                             // 0x006c4c88: addiu $sp, $sp, 0x20
}