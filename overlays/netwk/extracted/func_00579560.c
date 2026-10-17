void func_00579560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x00579560: lwc1 $f1, 0($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00579564: mtc1 $zero, $f0
    /* nop */                                                   // 0x00579568: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057956c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x579580;                         // 0x00579570: bc1f 0x579580
    v0 = 0x4420 << 16;                                          // 0x00579574: lui $v0, 0x4420
    goto label_0x57959c;                                        // 0x00579578: b 0x57959c
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0057957c: swc1 $f0, 0($a0)
label_0x579580:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579580: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579584: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00579588: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57959c;                          // 0x0057958c: bc1t 0x57959c
    /* nop */                                                   // 0x00579590: nop 
    goto label_0x57964c;                                        // 0x00579594: b 0x57964c
    v0 = 0;                                                     // 0x00579598: move $v0, $zero
label_0x57959c:
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x0057959c: lwc1 $f1, 0($a2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005795a0: mtc1 $zero, $f0
    /* nop */                                                   // 0x005795a4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005795a8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5795bc;                         // 0x005795ac: bc1f 0x5795bc
    v0 = 0x4420 << 16;                                          // 0x005795b0: lui $v0, 0x4420
    goto label_0x57964c;                                        // 0x005795b4: b 0x57964c
    v0 = 0;                                                     // 0x005795b8: move $v0, $zero
label_0x5795bc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005795bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005795c0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005795c4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5795d4;                          // 0x005795c8: bc1t 0x5795d4
    /* nop */                                                   // 0x005795cc: nop 
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x005795d0: swc1 $f0, 0($a2)
label_0x5795d4:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x005795d4: lwc1 $f1, 0($a1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005795d8: mtc1 $zero, $f0
    /* nop */                                                   // 0x005795dc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005795e0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5795f4;                         // 0x005795e4: bc1f 0x5795f4
    v0 = 0x43e0 << 16;                                          // 0x005795e8: lui $v0, 0x43e0
    goto label_0x579610;                                        // 0x005795ec: b 0x579610
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x005795f0: swc1 $f0, 0($a1)
label_0x5795f4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005795f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005795f8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005795fc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x579610;                          // 0x00579600: bc1t 0x579610
    /* nop */                                                   // 0x00579604: nop 
    goto label_0x57964c;                                        // 0x00579608: b 0x57964c
    v0 = 0;                                                     // 0x0057960c: move $v0, $zero
label_0x579610:
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x00579610: lwc1 $f1, 0($a3)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00579614: mtc1 $zero, $f0
    /* nop */                                                   // 0x00579618: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057961c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x579630;                         // 0x00579620: bc1f 0x579630
    v0 = 0x43e0 << 16;                                          // 0x00579624: lui $v0, 0x43e0
    goto label_0x57964c;                                        // 0x00579628: b 0x57964c
    v0 = 0;                                                     // 0x0057962c: move $v0, $zero
label_0x579630:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579630: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579634: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00579638: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x579648;                          // 0x0057963c: bc1t 0x579648
    /* nop */                                                   // 0x00579640: nop 
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x00579644: swc1 $f0, 0($a3)
label_0x579648:
    v0 = 1;                                                     // 0x00579648: addiu $v0, $zero, 1
label_0x57964c:
    return;                                                     // 0x0057964c: jr $ra
}