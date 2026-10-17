void func_00579660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4420 << 16;                                          // 0x00579660: lui $v0, 0x4420
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00579664: mtc1 $v0, $f14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00579668: mtc1 $zero, $f12
    v0 = 0x43e0 << 16;                                          // 0x0057966c: lui $v0, 0x43e0
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x00579670: mtc1 $v0, $f15
    FPU_F13 = FPU_F12;                                          // 0x00579674: mov.s $f13, $f12
    v0 = 0x8001 << 16;                                          // 0x00579678: lui $v0, 0x8001
    return func_00577a80();  // Tail call                       // 0x0057967c: j 0x577a80
    a0 = 0x80010101;  // v0 | 0x101                             // 0x00579680: ori $a0, $v0, 0x101
}