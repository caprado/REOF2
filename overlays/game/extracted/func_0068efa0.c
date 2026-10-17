void func_0068efa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0068efa0: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x0068efa4: lwc1 $f1, 0($a2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068efa8: mtc1 $zero, $f0
    /* nop */                                                   // 0x0068efac: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0068efb0: add.s $f1, $f2, $f1
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x0068efb4: swc1 $f1, 0($a0)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0068efb8: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x0068efbc: lwc1 $f1, 4($a2)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0068efc0: add.s $f1, $f2, $f1
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0068efc4: swc1 $f1, 4($a0)
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x0068efc8: lwc1 $f2, 8($a1)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x0068efcc: lwc1 $f1, 8($a2)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0068efd0: add.s $f1, $f2, $f1
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0068efd4: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0068efd8: lwc1 $f1, 0($a0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068efdc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68eff0;                         // 0x0068efe0: bc1f 0x68eff0
    v1 = 0x3f80 << 16;                                          // 0x0068efe4: lui $v1, 0x3f80
    goto label_0x68f00c;                                        // 0x0068efe8: b 0x68f00c
    FPU_F1 = FPU_F0;                                            // 0x0068efec: mov.s $f1, $f0
label_0x68eff0:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068eff0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068eff4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068eff8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68f00c;                          // 0x0068effc: bc1t 0x68f00c
    /* nop */                                                   // 0x0068f000: nop 
    goto label_0x68f00c;                                        // 0x0068f004: b 0x68f00c
    FPU_F1 = FPU_F0;                                            // 0x0068f008: mov.s $f1, $f0
label_0x68f00c:
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x0068f00c: swc1 $f1, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0068f010: lwc1 $f1, 4($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068f014: mtc1 $zero, $f0
    /* nop */                                                   // 0x0068f018: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068f01c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68f030;                         // 0x0068f020: bc1f 0x68f030
    v1 = 0x3f80 << 16;                                          // 0x0068f024: lui $v1, 0x3f80
    goto label_0x68f04c;                                        // 0x0068f028: b 0x68f04c
    FPU_F1 = FPU_F0;                                            // 0x0068f02c: mov.s $f1, $f0
label_0x68f030:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f030: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f034: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068f038: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68f04c;                          // 0x0068f03c: bc1t 0x68f04c
    /* nop */                                                   // 0x0068f040: nop 
    goto label_0x68f04c;                                        // 0x0068f044: b 0x68f04c
    FPU_F1 = FPU_F0;                                            // 0x0068f048: mov.s $f1, $f0
label_0x68f04c:
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0068f04c: swc1 $f1, 4($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x0068f050: lwc1 $f1, 8($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068f054: mtc1 $zero, $f0
    /* nop */                                                   // 0x0068f058: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068f05c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68f070;                         // 0x0068f060: bc1f 0x68f070
    v1 = 0x3f80 << 16;                                          // 0x0068f064: lui $v1, 0x3f80
    goto label_0x68f08c;                                        // 0x0068f068: b 0x68f08c
    FPU_F1 = FPU_F0;                                            // 0x0068f06c: mov.s $f1, $f0
label_0x68f070:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f070: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f074: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068f078: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68f08c;                          // 0x0068f07c: bc1t 0x68f08c
    /* nop */                                                   // 0x0068f080: nop 
    goto label_0x68f08c;                                        // 0x0068f084: b 0x68f08c
    FPU_F1 = FPU_F0;                                            // 0x0068f088: mov.s $f1, $f0
label_0x68f08c:
    return;                                                     // 0x0068f08c: jr $ra
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0068f090: swc1 $f1, 8($a0)
}