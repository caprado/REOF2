void func_006b5e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5e38: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b5e3c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b5e40: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5e44: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b5e48: move $s2, $a0
    a0 = s1;                                                    // 0x006b5e4c: move $a0, $s1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5e50: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b5e54: sd $ra, 0x28($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006b5e58: jal 0x6b5ea0
    s0 = a2;                                                    // 0x006b5e5c: move $s0, $a2
    if (v0 != 0) goto label_0x6b5e88;                           // 0x006b5e60: bnez $v0, 0x6b5e88
    a0 = sp;                                                    // 0x006b5e64: move $a0, $sp
    /* call function at address in s0 */                        // 0x006b5e68: jalr $s0
    /* nop */                                                   // 0x006b5e6c: nop 
    if (v0 != 0) goto label_0x6b5e88;                           // 0x006b5e70: bnez $v0, 0x6b5e88
    v0 = 0x213;                                                 // 0x006b5e74: addiu $v0, $zero, 0x213
    a2 = *(int32_t*)(sp);                                       // 0x006b5e78: lw $a2, 0($sp)
    a0 = s1;                                                    // 0x006b5e7c: move $a0, $s1
    func_006bc878();  // 6bc878                                 // 0x006b5e80: jal 0x6bc878
    a1 = s2;                                                    // 0x006b5e84: move $a1, $s2
label_0x6b5e88:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5e88: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5e8c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5e90: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b5e94: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5e98: jr $ra
    sp = sp + 0x30;                                             // 0x006b5e9c: addiu $sp, $sp, 0x30
}