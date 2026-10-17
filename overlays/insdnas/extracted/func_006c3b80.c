void func_006c3b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c3b80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c3b84: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006c3b88: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c3b8c: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006c3b90: move $s2, $a0
    a0 = s1;                                                    // 0x006c3b94: move $a0, $s1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3b98: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006c3b9c: sd $ra, 0x28($sp)
    func_006c3bf0();  // 6c3bf0                                 // 0x006c3ba0: jal 0x6c3bf0
    s0 = a2;                                                    // 0x006c3ba4: move $s0, $a2
    if (v0 != 0) goto label_0x6c3bd4;                           // 0x006c3ba8: bnez $v0, 0x6c3bd4
    a0 = sp;                                                    // 0x006c3bac: move $a0, $sp
    /* call function at address in s0 */                        // 0x006c3bb0: jalr $s0
    /* nop */                                                   // 0x006c3bb4: nop 
    if (v0 != 0) goto label_0x6c3bc8;                           // 0x006c3bb8: bnez $v0, 0x6c3bc8
    a2 = *(int32_t*)(sp);                                       // 0x006c3bbc: lw $a2, 0($sp)
    goto label_0x6c3bd4;                                        // 0x006c3bc0: b 0x6c3bd4
    v0 = 0x205;                                                 // 0x006c3bc4: addiu $v0, $zero, 0x205
label_0x6c3bc8:
    a0 = s1;                                                    // 0x006c3bc8: move $a0, $s1
    func_006bca88();  // 6bca88                                 // 0x006c3bcc: jal 0x6bca88
    a1 = s2;                                                    // 0x006c3bd0: move $a1, $s2
label_0x6c3bd4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3bd4: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c3bd8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3bdc: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006c3be0: ld $ra, 0x28($sp)
    return;                                                     // 0x006c3be4: jr $ra
    sp = sp + 0x30;                                             // 0x006c3be8: addiu $sp, $sp, 0x30
}