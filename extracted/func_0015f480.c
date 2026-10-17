void func_0015f480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015f480: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0015f484: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x40);                              // 0x0015f488: lw $a0, 0x40($a0)
    ra = *(int64_t*)(sp);                                       // 0x0015f48c: ld $ra, 0($sp)
    return func_00165e18();  // Tail call                       // 0x0015f490: j 0x165e18
    sp = sp + 0x10;                                             // 0x0015f494: addiu $sp, $sp, 0x10
}