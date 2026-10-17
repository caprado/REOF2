void func_00551d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x00551d80: lui $at, 0x63
    v1 = 0x4348 << 16;                                          // 0x00551d84: lui $v1, 0x4348
    FPU_F2 = *(float*)((at) + -0x187c);  // Load float          // 0x00551d88: lwc1 $f2, -0x187c($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00551d8c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00551d90: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x00551d94: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x551dcc;                         // 0x00551d98: bc1f 0x551dcc
    at = 0x63 << 16;                                            // 0x00551d9c: lui $at, 0x63
    v1 = 0x42c8 << 16;                                          // 0x00551da0: lui $v1, 0x42c8
    FPU_F1 = *(float*)((at) + -0x1880);  // Load float          // 0x00551da4: lwc1 $f1, -0x1880($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00551da8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00551dac: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00551db0: add.s $f1, $f2, $f1
    at = 0x63 << 16;                                            // 0x00551db4: lui $at, 0x63
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00551db8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x551dcc;                          // 0x00551dbc: bc1t 0x551dcc
    *(float*)((at) + -0x187c) = FPU_F1;  // Store float         // 0x00551dc0: swc1 $f1, -0x187c($at)
    at = 0x63 << 16;                                            // 0x00551dc4: lui $at, 0x63
    *(float*)((at) + -0x187c) = FPU_F0;  // Store float         // 0x00551dc8: swc1 $f0, -0x187c($at)
label_0x551dcc:
    return;                                                     // 0x00551dcc: jr $ra
}