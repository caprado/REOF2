void func_0055b610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x42c8 << 16;                                          // 0x0055b610: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055b614: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055b618: nop 
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x0055b61c: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x55b630;                         // 0x0055b620: bc1f 0x55b630
    v0 = 0x43c8 << 16;                                          // 0x0055b624: lui $v0, 0x43c8
    goto label_0x55b678;                                        // 0x0055b628: b 0x55b678
    v0 = 0xa;                                                   // 0x0055b62c: addiu $v0, $zero, 0xa
label_0x55b630:
    v1 = 0x4120 << 16;                                          // 0x0055b630: lui $v1, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055b634: mtc1 $v0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055b638: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055b63c: nop 
    FPU_F1 = FPU_F1 - FPU_F12;                                  // 0x0055b640: sub.s $f1, $f1, $f12
    v0 = 0x1e;                                                  // 0x0055b644: addiu $v0, $zero, 0x1e
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0055b648: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055b64c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055b650: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055b654: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055b658: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055b65c: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0055b660: subu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x0055b664: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0055b668: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0xa;                                              // 0x0055b66c: addiu $v0, $v0, 0xa
    v0 = (int64_t)v0 << 0x30;                                   // 0x0055b670: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0055b674: dsra32 $v0, $v0, 0x10
label_0x55b678:
    return;                                                     // 0x0055b678: jr $ra
}