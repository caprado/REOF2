void func_0010c4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0010c4a0: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x0010c4a4: lui $v0, 0x1f
    *(uint64_t*)(sp) = ra;                                      // 0x0010c4a8: sd $ra, 0($sp)
    a2 = g_001efdf0;  // Global at 0x001efdf0                   // 0x0010c4ac: lw $a2, -0x210($v0)
    ra = *(int64_t*)(sp);                                       // 0x0010c4b0: ld $ra, 0($sp)
    a2 = a2 + 0x5c;                                             // 0x0010c4b4: addiu $a2, $a2, 0x5c
    return func_0010c4c0();  // Tail call                       // 0x0010c4b8: j 0x10c4c0
    sp = sp + 0x10;                                             // 0x0010c4bc: addiu $sp, $sp, 0x10
}