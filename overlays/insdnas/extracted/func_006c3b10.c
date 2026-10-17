void func_006c3b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c3b10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3b14: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006c3b18: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c3b1c: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006c3b20: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c3b24: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006c3b28: sd $ra, 0x28($sp)
    func_006c3bf0();  // 6c3bf0                                 // 0x006c3b2c: jal 0x6c3bf0
    s2 = a0;                                                    // 0x006c3b30: move $s2, $a0
    if (v0 != 0) goto label_0x6c3b64;                           // 0x006c3b34: bnez $v0, 0x6c3b64
    a0 = sp;                                                    // 0x006c3b38: move $a0, $sp
    /* call function at address in s0 */                        // 0x006c3b3c: jalr $s0
    /* nop */                                                   // 0x006c3b40: nop 
    if (v0 != 0) goto label_0x6c3b58;                           // 0x006c3b44: bnez $v0, 0x6c3b58
    a2 = s1;                                                    // 0x006c3b48: move $a2, $s1
    goto label_0x6c3b64;                                        // 0x006c3b4c: b 0x6c3b64
    v0 = 0x205;                                                 // 0x006c3b50: addiu $v0, $zero, 0x205
    /* nop */                                                   // 0x006c3b54: nop 
label_0x6c3b58:
    a1 = *(int32_t*)(sp);                                       // 0x006c3b58: lw $a1, 0($sp)
    func_006bca50();  // 6bca50                                 // 0x006c3b5c: jal 0x6bca50
    a0 = s2;                                                    // 0x006c3b60: move $a0, $s2
label_0x6c3b64:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3b64: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c3b68: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3b6c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006c3b70: ld $ra, 0x28($sp)
    return;                                                     // 0x006c3b74: jr $ra
    sp = sp + 0x30;                                             // 0x006c3b78: addiu $sp, $sp, 0x30
}