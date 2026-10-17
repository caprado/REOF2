void func_006bd010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bd010: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bd014: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bd018: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bd01c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bd020: sd $ra, 0x10($sp)
    func_006bd088();  // 6bd088                                 // 0x006bd024: jal 0x6bd088
    a1 = *(int32_t*)(s1);                                       // 0x006bd028: lw $a1, 0($s1)
    s0 = v0;                                                    // 0x006bd02c: move $s0, $v0
    if (s0 == 0) { *(uint32_t*)(s1) = 0; goto label_0x6bd074; } // 0x006bd030: beqzl $s0, 0x6bd074
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd034: sw $zero, 0($s1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bd038: lw $v0, 8($s0)
    if (v0 == 0) { a0 = *(int32_t*)(s1); goto label_0x6bd058; } // 0x006bd03c: beqzl $v0, 0x6bd058
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd040: lw $a0, 0($s1)
    /* call function at address in v0 */                        // 0x006bd044: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x006bd048: lw $a0, 0($s0)
    goto label_0x6bd070;                                        // 0x006bd04c: b 0x6bd070
    *(uint32_t*)(s0) = 0;                                       // 0x006bd050: sw $zero, 0($s0)
    /* nop */                                                   // 0x006bd054: nop 
label_0x6bd058:
    a1 = 0;                                                     // 0x006bd058: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006bd05c: jal 0x6c8d20
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006bd060: lw $a2, 4($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006bd064: jal 0x6c8e58
    a0 = *(int32_t*)(s1);                                       // 0x006bd068: lw $a0, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x006bd06c: sw $zero, 0($s0)
label_0x6bd070:
    *(uint32_t*)(s1) = 0;                                       // 0x006bd070: sw $zero, 0($s1)
label_0x6bd074:
    s0 = *(int64_t*)(sp);                                       // 0x006bd074: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bd078: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bd07c: ld $ra, 0x10($sp)
    return;                                                     // 0x006bd080: jr $ra
    sp = sp + 0x20;                                             // 0x006bd084: addiu $sp, $sp, 0x20
}