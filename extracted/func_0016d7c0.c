void func_0016d7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016d7c0: addiu $sp, $sp, -0x10
    a2 = a1;                                                    // 0x0016d7c4: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x0016d7c8: sd $ra, 0($sp)
    a1 = 0x157 << 16;                                           // 0x0016d7cc: lui $a1, 0x157
    a1 = 0x015752a0;  // a1 | 0x52a0                            // 0x0016d7d0: ori $a1, $a1, 0x52a0
    ra = *(int64_t*)(sp);                                       // 0x0016d7d4: ld $ra, 0($sp)
    return func_0015b740();  // Tail call                       // 0x0016d7d8: j 0x15b740
    sp = sp + 0x10;                                             // 0x0016d7dc: addiu $sp, $sp, 0x10
}