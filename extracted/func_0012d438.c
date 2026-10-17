void func_0012d438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012d438: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0012d43c: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0012d440: lw $a0, 4($a0)
    ra = *(int64_t*)(sp);                                       // 0x0012d444: ld $ra, 0($sp)
    return func_00124b28();  // Tail call                       // 0x0012d448: j 0x124b28
    sp = sp + 0x10;                                             // 0x0012d44c: addiu $sp, $sp, 0x10
}