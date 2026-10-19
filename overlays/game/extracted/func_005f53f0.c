/** @category game/physics @status complete @author caprado */
void func_005f53f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005f53f0: lwc1 $f1, 0($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f53f4: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f53f8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f53fc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5f5420;                          // 0x005f5400: bc1t 0x5f5420
    /* nop */                                                   // 0x005f5404: nop 
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x005f5408: lwc1 $f0, 0($a1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f540c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f5434;                         // 0x005f5410: bc1f 0x5f5434
    /* nop */                                                   // 0x005f5414: nop 
    goto label_0x5f5434;                                        // 0x005f5418: b 0x5f5434
    *(float*)(a1) = FPU_F1;  // Store float                     // 0x005f541c: swc1 $f1, 0($a1)
label_0x5f5420:
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x005f5420: lwc1 $f0, 0xc($a1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f5424: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f5434;                          // 0x005f5428: bc1t 0x5f5434
    /* nop */                                                   // 0x005f542c: nop 
    *(float*)((a1) + 0xc) = FPU_F1;  // Store float             // 0x005f5430: swc1 $f1, 0xc($a1)
label_0x5f5434:
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005f5434: lwc1 $f1, 4($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f5438: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f543c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f5440: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5f5464;                          // 0x005f5444: bc1t 0x5f5464
    /* nop */                                                   // 0x005f5448: nop 
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x005f544c: lwc1 $f0, 4($a1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f5450: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f5478;                         // 0x005f5454: bc1f 0x5f5478
    /* nop */                                                   // 0x005f5458: nop 
    goto label_0x5f5478;                                        // 0x005f545c: b 0x5f5478
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005f5460: swc1 $f1, 4($a1)
label_0x5f5464:
    FPU_F0 = *(float*)((a1) + 0x10);  // Load float             // 0x005f5464: lwc1 $f0, 0x10($a1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f5468: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f5478;                          // 0x005f546c: bc1t 0x5f5478
    /* nop */                                                   // 0x005f5470: nop 
    *(float*)((a1) + 0x10) = FPU_F1;  // Store float            // 0x005f5474: swc1 $f1, 0x10($a1)
label_0x5f5478:
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005f5478: lwc1 $f1, 8($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f547c: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f5480: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f5484: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5f54a8;                          // 0x005f5488: bc1t 0x5f54a8
    /* nop */                                                   // 0x005f548c: nop 
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005f5490: lwc1 $f0, 8($a1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f5494: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f54bc;                         // 0x005f5498: bc1f 0x5f54bc
    /* nop */                                                   // 0x005f549c: nop 
    goto label_0x5f54bc;                                        // 0x005f54a0: b 0x5f54bc
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005f54a4: swc1 $f1, 8($a1)
label_0x5f54a8:
    FPU_F0 = *(float*)((a1) + 0x14);  // Load float             // 0x005f54a8: lwc1 $f0, 0x14($a1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f54ac: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f54bc;                          // 0x005f54b0: bc1t 0x5f54bc
    /* nop */                                                   // 0x005f54b4: nop 
    *(float*)((a1) + 0x14) = FPU_F1;  // Store float            // 0x005f54b8: swc1 $f1, 0x14($a1)
label_0x5f54bc:
    return;                                                     // 0x005f54bc: jr $ra
}