void func_0055fb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1;                                                    // 0x0055fb30: move $a2, $a1
    return func_0055f9d0();  // Tail call                       // 0x0055fb34: j 0x55f9d0
    a1 = *(int32_t*)((a0) + 0x51c);                             // 0x0055fb38: lw $a1, 0x51c($a0)
}