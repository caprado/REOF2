void func_0013c9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013c9d0: addiu $sp, $sp, -0x10
    t0 = 0xf << 16;                                             // 0x0013c9d4: lui $t0, 0xf
    *(uint64_t*)(sp) = ra;                                      // 0x0013c9d8: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x0013c9dc: move $a2, $zero
    a3 = 0;                                                     // 0x0013c9e0: move $a3, $zero
    t0 = 0x000fffff;  // t0 | 0xffff                            // 0x0013c9e4: ori $t0, $t0, 0xffff
    ra = *(int64_t*)(sp);                                       // 0x0013c9e8: ld $ra, 0($sp)
    return func_0013c9f8();  // Tail call                       // 0x0013c9ec: j 0x13c9f8
    sp = sp + 0x10;                                             // 0x0013c9f0: addiu $sp, $sp, 0x10
}