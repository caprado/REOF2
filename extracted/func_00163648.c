void func_00163648() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00163648: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x0016364c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00163650: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x1ec);                             // 0x00163654: lw $v1, 0x1ec($a0)
    if (v1 != v0) goto label_0x163668;                          // 0x00163658: bne $v1, $v0, 0x163668
    ra = *(int64_t*)(sp);                                       // 0x0016365c: ld $ra, 0($sp)
    return func_00163670();  // Tail call                       // 0x00163660: j 0x163670
    sp = sp + 0x10;                                             // 0x00163664: addiu $sp, $sp, 0x10
label_0x163668:
    return func_00163768();  // Tail call                       // 0x00163668: j 0x163768
    sp = sp + 0x10;                                             // 0x0016366c: addiu $sp, $sp, 0x10
}