void func_006b7fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006b7fe0: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7fe4: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7fe8: mfc1 $a1, $f0
    /* nop */                                                   // 0x006b7fec: nop 
    return func_006b8130();  // Tail call                       // 0x006b7ff0: j 0x6b8130
    a0 = *(uint8_t*)((a0) + 0x1e2);                             // 0x006b7ff4: lbu $a0, 0x1e2($a0)
}