void func_007143c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007143c0: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x7143d8;                           // 0x007143c4: beqz $a0, 0x7143d8
    *(uint64_t*)(sp) = ra;                                      // 0x007143c8: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x007143cc: ld $ra, 0($sp)
    return func_006b9420();  // Tail call                       // 0x007143d0: j 0x6b9420
    sp = sp + 0x10;                                             // 0x007143d4: addiu $sp, $sp, 0x10
label_0x7143d8:
    ra = *(int64_t*)(sp);                                       // 0x007143d8: ld $ra, 0($sp)
    return;                                                     // 0x007143dc: jr $ra
    sp = sp + 0x10;                                             // 0x007143e0: addiu $sp, $sp, 0x10
}