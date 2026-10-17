void func_00702430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00702430: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x00702434: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00702438: sd $ra, 0($sp)
    t1 = a2;                                                    // 0x0070243c: move $t1, $a2
    t2 = a3;                                                    // 0x00702440: move $t2, $a3
    a3 = v0;                                                    // 0x00702444: move $a3, $v0
    ra = *(int64_t*)(sp);                                       // 0x00702448: ld $ra, 0($sp)
    a1 = a0 + 0xc;                                              // 0x0070244c: addiu $a1, $a0, 0xc
    a2 = 0;                                                     // 0x00702450: move $a2, $zero
    t0 = 0;                                                     // 0x00702454: move $t0, $zero
    return func_00704660();  // Tail call                       // 0x00702458: j 0x704660
    sp = sp + 0x10;                                             // 0x0070245c: addiu $sp, $sp, 0x10
}