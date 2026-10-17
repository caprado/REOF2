void func_006d49c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d49c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d49c4: sd $ra, 0($sp)
    func_006d7ad8();  // 6d7ad8                                 // 0x006d49c8: jal 0x6d7ad8
    a0 = 2;                                                     // 0x006d49cc: addiu $a0, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x006d49d0: ld $ra, 0($sp)
    a0 = 1;                                                     // 0x006d49d4: addiu $a0, $zero, 1
    return func_006d7ad8();  // Tail call                       // 0x006d49d8: j 0x6d7ad8
    sp = sp + 0x10;                                             // 0x006d49dc: addiu $sp, $sp, 0x10
}