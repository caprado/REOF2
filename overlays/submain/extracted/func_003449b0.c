void func_003449b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = (int32_t)FPU_F12;  // float -> int                 // 0x003449b0: cvt.w.s $f0, $f12
    return;                                                     // 0x003449b4: jr $ra
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x003449b8: cvt.s.w $f0, $f0
}