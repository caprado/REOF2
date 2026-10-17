void func_0018fe10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(float*)((a0) + 0x30) = FPU_F12;  // Store float           // 0x0018fe10: swc1 $f12, 0x30($a0)
    *(float*)((a0) + 0x34) = FPU_F13;  // Store float           // 0x0018fe14: swc1 $f13, 0x34($a0)
    return;                                                     // 0x0018fe18: jr $ra
    *(float*)((a0) + 0x38) = FPU_F14;  // Store float           // 0x0018fe1c: swc1 $f14, 0x38($a0)
}