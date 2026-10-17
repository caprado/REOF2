void func_0070b758() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070b758: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x0070b75c: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x0070b760: sd $ra, 0($sp)
    a2 = 0xc;                                                   // 0x0070b764: addiu $a2, $zero, 0xc
    ra = *(int64_t*)(sp);                                       // 0x0070b768: ld $ra, 0($sp)
    return func_00714288();  // Tail call                       // 0x0070b76c: j 0x714288
    sp = sp + 0x10;                                             // 0x0070b770: addiu $sp, $sp, 0x10
}