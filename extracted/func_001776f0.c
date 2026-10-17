void func_001776f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001776f0: addiu $sp, $sp, -0x10
    a1 = 7;                                                     // 0x001776f4: addiu $a1, $zero, 7
    *(uint64_t*)(sp) = ra;                                      // 0x001776f8: sd $ra, 0($sp)
    a2 = 8;                                                     // 0x001776fc: addiu $a2, $zero, 8
    ra = *(int64_t*)(sp);                                       // 0x00177700: ld $ra, 0($sp)
    return func_001777d0();  // Tail call                       // 0x00177704: j 0x1777d0
    sp = sp + 0x10;                                             // 0x00177708: addiu $sp, $sp, 0x10
}