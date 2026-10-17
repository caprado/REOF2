void func_006b9210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b9210: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006b9214: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006b9218: sd $ra, 0($sp)
    *(uint32_t*)(a1) = v0;                                      // 0x006b921c: sw $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x006b9220: addiu $a1, $a1, 4
    ra = *(int64_t*)(sp);                                       // 0x006b9224: ld $ra, 0($sp)
    return func_006b8e98();  // Tail call                       // 0x006b9228: j 0x6b8e98
    sp = sp + 0x10;                                             // 0x006b922c: addiu $sp, $sp, 0x10
}