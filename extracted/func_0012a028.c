void func_0012a028() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012a028: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x0012a02c: lui $v0, 0x1f
    *(uint64_t*)(sp) = ra;                                      // 0x0012a030: sd $ra, 0($sp)
    g_001f59b0 = 0;  // Global at 0x001f59b0                    // 0x0012a034: sw $zero, 0x59b0($v0)
    ra = *(int64_t*)(sp);                                       // 0x0012a038: ld $ra, 0($sp)
    return func_00129ea8();  // Tail call                       // 0x0012a03c: j 0x129ea8
    sp = sp + 0x10;                                             // 0x0012a040: addiu $sp, $sp, 0x10
}