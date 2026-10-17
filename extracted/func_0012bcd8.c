void func_0012bcd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012bcd8: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x0012bcdc: lui $v0, 0x1f
    *(uint64_t*)(sp) = ra;                                      // 0x0012bce0: sd $ra, 0($sp)
    v1 = 1;                                                     // 0x0012bce4: addiu $v1, $zero, 1
    v0 = 0x001f6a9c;  // v0 + 0x6a9c                            // 0x0012bce8: addiu $v0, $v0, 0x6a9c
    ra = *(int64_t*)(sp);                                       // 0x0012bcec: ld $ra, 0($sp)
    g_001f6a9c = v1;  // Global at 0x001f6a9c                   // 0x0012bcf0: sw $v1, 0($v0)
    return func_0012ad98();  // Tail call                       // 0x0012bcf4: j 0x12ad98
    sp = sp + 0x10;                                             // 0x0012bcf8: addiu $sp, $sp, 0x10
}