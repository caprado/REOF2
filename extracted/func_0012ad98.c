void func_0012ad98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012ad98: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0012ad9c: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x0012ada0: ld $ra, 0($sp)
    return func_00114200();  // Tail call                       // 0x0012ada4: j 0x114200
    sp = sp + 0x10;                                             // 0x0012ada8: addiu $sp, $sp, 0x10
}