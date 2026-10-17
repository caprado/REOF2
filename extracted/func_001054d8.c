void func_001054d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001054d8: addiu $sp, $sp, -0x10
    a1 = 0x10 << 16;                                            // 0x001054dc: lui $a1, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001054e0: sd $ra, 0($sp)
    a1 = 0x001050b8;  // a1 + 0x50b8                            // 0x001054e4: addiu $a1, $a1, 0x50b8
    ra = *(int64_t*)(sp);                                       // 0x001054e8: ld $ra, 0($sp)
    return func_00106740();  // Tail call                       // 0x001054ec: j 0x106740
    sp = sp + 0x10;                                             // 0x001054f0: addiu $sp, $sp, 0x10
}