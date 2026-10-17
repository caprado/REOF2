void func_001632a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001632a8: addiu $sp, $sp, -0x10
    v0 = 0x26 << 16;                                            // 0x001632ac: lui $v0, 0x26
    *(uint64_t*)(sp) = ra;                                      // 0x001632b0: sd $ra, 0($sp)
    a0 = 6;                                                     // 0x001632b4: addiu $a0, $zero, 6
    a1 = g_00261ec8;  // Global at 0x00261ec8                   // 0x001632b8: lw $a1, 0x1ec8($v0)
    ra = *(int64_t*)(sp);                                       // 0x001632bc: ld $ra, 0($sp)
    return func_001418a0();  // Tail call                       // 0x001632c0: j 0x1418a0
    sp = sp + 0x10;                                             // 0x001632c4: addiu $sp, $sp, 0x10
}