void func_005ba010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ba010: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x005ba014: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ba018: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ba01c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba020: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ba024: move $s1, $a0
    func_005b8f50();  // 5b8f50                                 // 0x005ba028: jal 0x5b8f50
    s0 = a1;                                                    // 0x005ba02c: move $s0, $a1
    a1 = *(int32_t*)((s1) + 0x2c);                              // 0x005ba030: lw $a1, 0x2c($s1)
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005ba034: lw $v0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x005ba038: jalr $v0
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x005ba03c: lw $a0, 0x30($s0)
    a1 = *(int32_t*)((s1) + 0x28);                              // 0x005ba040: lw $a1, 0x28($s1)
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005ba044: lw $v0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x005ba048: jalr $v0
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x005ba04c: lw $a0, 0x30($s0)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x005ba050: lw $a0, 0x30($s0)
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005ba054: lw $v0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x005ba058: jalr $v0
    a1 = s1;                                                    // 0x005ba05c: move $a1, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ba060: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x005ba064: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ba068: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ba06c: lq $s0, 0($sp)
    return;                                                     // 0x005ba070: jr $ra
    sp = sp + 0x30;                                             // 0x005ba074: addiu $sp, $sp, 0x30
}