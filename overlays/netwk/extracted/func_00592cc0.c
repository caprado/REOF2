void func_00592cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x00592cc0: move $a1, $a0
    a2 = 0;                                                     // 0x00592cc4: move $a2, $zero
    return func_001bffd0();  // Tail call                       // 0x00592cc8: j 0x1bffd0
    a0 = 0;                                                     // 0x00592ccc: move $a0, $zero
}