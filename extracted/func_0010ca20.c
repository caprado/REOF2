void func_0010ca20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0010ca20: addiu $sp, $sp, -0x10
    v1 = 0x1f << 16;                                            // 0x0010ca24: lui $v1, 0x1f
    *(uint64_t*)(sp) = ra;                                      // 0x0010ca28: sd $ra, 0($sp)
    v0 = a1;                                                    // 0x0010ca2c: move $v0, $a1
    a1 = a0;                                                    // 0x0010ca30: move $a1, $a0
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x0010ca34: lw $a0, -0x210($v1)
    ra = *(int64_t*)(sp);                                       // 0x0010ca38: ld $ra, 0($sp)
    a3 = a2;                                                    // 0x0010ca3c: move $a3, $a2
    a2 = v0;                                                    // 0x0010ca40: move $a2, $v0
    return func_0010c7f0();  // Tail call                       // 0x0010ca44: j 0x10c7f0
    sp = sp + 0x10;                                             // 0x0010ca48: addiu $sp, $sp, 0x10
}