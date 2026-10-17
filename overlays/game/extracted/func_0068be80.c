void func_0068be80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) goto label_0x68be90;                           // 0x0068be80: bnez $a1, 0x68be90
    v0 = 0;                                                     // 0x0068be84: move $v0, $zero
    goto label_0x68bf64;                                        // 0x0068be88: b 0x68bf64
    /* nop */                                                   // 0x0068be8c: nop 
label_0x68be90:
    v0 = g_0024b1a8;  // Global at 0x0024b1a8 (gp-0x5f48)       // 0x0068be90: lb $v0, -0x5f48($gp)
    if (v0 != 0) goto label_0x68bea4;                           // 0x0068be94: bnez $v0, 0x68bea4
    at = 0x39 << 16;                                            // 0x0068be98: lui $at, 0x39
    goto label_0x68bf64;                                        // 0x0068be9c: b 0x68bf64
    v0 = 0;                                                     // 0x0068bea0: move $v0, $zero
label_0x68bea4:
    v0 = 0x4248 << 16;                                          // 0x0068bea4: lui $v0, 0x4248
    FPU_F3 = *(float*)((at) + 0x7210);  // Load float           // 0x0068bea8: lwc1 $f3, 0x7210($at)
    FPU_F4 = *(float*)(a1);  // Load float                      // 0x0068beac: lwc1 $f4, 0($a1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0068beb0: mtc1 $v0, $f2
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0068beb4: lwc1 $f1, 8($a1)
    at = 0x39 << 16;                                            // 0x0068beb8: lui $at, 0x39
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x0068bebc: sub.s $f3, $f4, $f3
    FPU_F3 = FPU_F3 / FPU_F2;                                   // 0x0068bec0: div.s $f3, $f3, $f2
    FPU_F0 = *(float*)((at) + 0x7218);  // Load float           // 0x0068bec4: lwc1 $f0, 0x7218($at)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0068bec8: sub.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068becc: nop 
    /* nop */                                                   // 0x0068bed0: nop 
    FPU_F2 = FPU_F0 / FPU_F2;                                   // 0x0068bed4: div.s $f2, $f0, $f2
    /* nop */                                                   // 0x0068bed8: nop 
    /* nop */                                                   // 0x0068bedc: nop 
    if (a0 == 0) goto label_0x68bf04;                           // 0x0068bee0: beqz $a0, 0x68bf04
    /* nop */                                                   // 0x0068bee4: nop 
    FPU_F0 = (int32_t)FPU_F3;  // float -> int                  // 0x0068bee8: cvt.w.s $f0, $f3
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0068beec: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F2;  // float -> int                  // 0x0068bef0: cvt.w.s $f0, $f2
    *(uint32_t*)(a0) = v0;                                      // 0x0068bef4: sw $v0, 0($a0)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0068bef8: mfc1 $v0, $f0
    /* nop */                                                   // 0x0068befc: nop 
    *(uint32_t*)((a0) + 4) = v0;                                // 0x0068bf00: sw $v0, 4($a0)
label_0x68bf04:
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0068bf04: mtc1 $zero, $f1
    /* nop */                                                   // 0x0068bf08: nop 
    FPU_cond = (FPU_F3 < FPU_F1);                               // 0x0068bf0c: c.lt.s $f3, $f1
    if (FPU_cond) goto label_0x68bf64;                          // 0x0068bf10: bc1t 0x68bf64
    v0 = 0;                                                     // 0x0068bf14: move $v0, $zero
    at = 0x39 << 16;                                            // 0x0068bf18: lui $at, 0x39
    v0 = g_0039721c;  // Global at 0x0039721c                   // 0x0068bf1c: lh $v0, 0x721c($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068bf20: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068bf24: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068bf28: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0068bf2c: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x68bf60;                         // 0x0068bf30: bc1f 0x68bf60
    /* nop */                                                   // 0x0068bf34: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0068bf38: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x68bf60;                          // 0x0068bf3c: bc1t 0x68bf60
    at = 0x39 << 16;                                            // 0x0068bf40: lui $at, 0x39
    v0 = g_0039721e;  // Global at 0x0039721e                   // 0x0068bf44: lh $v0, 0x721e($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068bf48: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068bf4c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068bf50: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0068bf54: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x68bf64;                          // 0x0068bf58: bc1t 0x68bf64
    v0 = 1;                                                     // 0x0068bf5c: addiu $v0, $zero, 1
label_0x68bf60:
    v0 = 0;                                                     // 0x0068bf60: move $v0, $zero
label_0x68bf64:
    return;                                                     // 0x0068bf64: jr $ra
}