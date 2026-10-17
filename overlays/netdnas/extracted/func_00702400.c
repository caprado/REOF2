void func_00702400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00702400: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x00702404: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00702408: sd $ra, 0($sp)
    t1 = a2;                                                    // 0x0070240c: move $t1, $a2
    t2 = a3;                                                    // 0x00702410: move $t2, $a3
    a3 = v0;                                                    // 0x00702414: move $a3, $v0
    ra = *(int64_t*)(sp);                                       // 0x00702418: ld $ra, 0($sp)
    a1 = a0 + 0xc;                                              // 0x0070241c: addiu $a1, $a0, 0xc
    a2 = 1;                                                     // 0x00702420: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x00702424: move $t0, $zero
    return func_00704660();  // Tail call                       // 0x00702428: j 0x704660
    sp = sp + 0x10;                                             // 0x0070242c: addiu $sp, $sp, 0x10
}