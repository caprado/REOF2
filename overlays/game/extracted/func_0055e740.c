void func_0055e740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1;                                                    // 0x0055e740: move $a2, $a1
    return func_0055e6a0();  // Tail call                       // 0x0055e744: j 0x55e6a0
    a1 = *(int32_t*)((a0) + 0x51c);                             // 0x0055e748: lw $a1, 0x51c($a0)
}