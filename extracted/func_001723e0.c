void func_001723e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001723e0: addiu $sp, $sp, -0x10
    a1 = 2;                                                     // 0x001723e4: addiu $a1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x001723e8: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x001723ec: ld $ra, 0($sp)
    return func_00177808();  // Tail call                       // 0x001723f0: j 0x177808
    sp = sp + 0x10;                                             // 0x001723f4: addiu $sp, $sp, 0x10
}