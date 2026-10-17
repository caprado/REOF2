void func_00127d68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00127d68: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x00127d6c: lui $v0, 0x1f
    *(uint64_t*)(sp) = ra;                                      // 0x00127d70: sd $ra, 0($sp)
    v1 = 0x1f << 16;                                            // 0x00127d74: lui $v1, 0x1f
    g_001f2db0 = a0;  // Global at 0x001f2db0                   // 0x00127d78: sw $a0, 0x2db0($v0)
    ra = *(int64_t*)(sp);                                       // 0x00127d7c: ld $ra, 0($sp)
    g_001f2db4 = a1;  // Global at 0x001f2db4                   // 0x00127d80: sw $a1, 0x2db4($v1)
    return func_00141a70();  // Tail call                       // 0x00127d84: j 0x141a70
    sp = sp + 0x10;                                             // 0x00127d88: addiu $sp, $sp, 0x10
}