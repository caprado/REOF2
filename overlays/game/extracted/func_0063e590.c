void func_0063e590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0063e590: lwc1 $f1, 0($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0063e594: mtc1 $zero, $f0
    /* nop */                                                   // 0x0063e598: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0063e59c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x63e5b0;                          // 0x0063e5a0: bc1t 0x63e5b0
    v0 = 0;                                                     // 0x0063e5a4: move $v0, $zero
    goto label_0x63e5c0;                                        // 0x0063e5a8: b 0x63e5c0
    v0 = v0 | 2;                                                // 0x0063e5ac: ori $v0, $v0, 2
label_0x63e5b0:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063e5b0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x63e5c0;                         // 0x0063e5b4: bc1f 0x63e5c0
    /* nop */                                                   // 0x0063e5b8: nop 
    v0 = v0 | 8;                                                // 0x0063e5bc: ori $v0, $v0, 8
label_0x63e5c0:
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x0063e5c0: lwc1 $f1, 8($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0063e5c4: mtc1 $zero, $f0
    /* nop */                                                   // 0x0063e5c8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0063e5cc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x63e5e0;                          // 0x0063e5d0: bc1t 0x63e5e0
    /* nop */                                                   // 0x0063e5d4: nop 
    goto label_0x63e5f0;                                        // 0x0063e5d8: b 0x63e5f0
    v0 = v0 | 1;                                                // 0x0063e5dc: ori $v0, $v0, 1
label_0x63e5e0:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063e5e0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x63e5f0;                         // 0x0063e5e4: bc1f 0x63e5f0
    /* nop */                                                   // 0x0063e5e8: nop 
    v0 = v0 | 4;                                                // 0x0063e5ec: ori $v0, $v0, 4
label_0x63e5f0:
    return;                                                     // 0x0063e5f0: jr $ra
}