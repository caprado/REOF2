void func_00577a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00577a80: mtc1 $zero, $f0
    /* nop */                                                   // 0x00577a84: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x00577a88: c.lt.s $f12, $f0
    if (!FPU_cond) goto label_0x577a98;                         // 0x00577a8c: bc1f 0x577a98
    /* nop */                                                   // 0x00577a90: nop 
    FPU_F12 = FPU_F0;                                           // 0x00577a94: mov.s $f12, $f0
label_0x577a98:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00577a98: mtc1 $zero, $f0
    /* nop */                                                   // 0x00577a9c: nop 
    FPU_cond = (FPU_F13 < FPU_F0);                              // 0x00577aa0: c.lt.s $f13, $f0
    if (!FPU_cond) goto label_0x577ab0;                         // 0x00577aa4: bc1f 0x577ab0
    v0 = 0x4420 << 16;                                          // 0x00577aa8: lui $v0, 0x4420
    FPU_F13 = FPU_F0;                                           // 0x00577aac: mov.s $f13, $f0
label_0x577ab0:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00577ab0: mtc1 $v0, $f0
    /* nop */                                                   // 0x00577ab4: nop 
    FPU_cond = (FPU_F14 <= FPU_F0);                             // 0x00577ab8: c.le.s $f14, $f0
    if (FPU_cond) goto label_0x577ac8;                          // 0x00577abc: bc1t 0x577ac8
    /* nop */                                                   // 0x00577ac0: nop 
    FPU_F14 = FPU_F0;                                           // 0x00577ac4: mov.s $f14, $f0
label_0x577ac8:
    v0 = 0x43e0 << 16;                                          // 0x00577ac8: lui $v0, 0x43e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00577acc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00577ad0: nop 
    FPU_cond = (FPU_F15 <= FPU_F0);                             // 0x00577ad4: c.le.s $f15, $f0
    if (FPU_cond) goto label_0x577ae4;                          // 0x00577ad8: bc1t 0x577ae4
    v0 = 0x4420 << 16;                                          // 0x00577adc: lui $v0, 0x4420
    FPU_F15 = FPU_F0;                                           // 0x00577ae0: mov.s $f15, $f0
label_0x577ae4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00577ae4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00577ae8: nop 
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x00577aec: c.le.s $f12, $f0
    if (FPU_cond) goto label_0x577afc;                          // 0x00577af0: bc1t 0x577afc
    /* nop */                                                   // 0x00577af4: nop 
    FPU_F12 = FPU_F0;                                           // 0x00577af8: mov.s $f12, $f0
label_0x577afc:
    v0 = 0x4420 << 16;                                          // 0x00577afc: lui $v0, 0x4420
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00577b00: mtc1 $v0, $f0
    /* nop */                                                   // 0x00577b04: nop 
    FPU_cond = (FPU_F13 <= FPU_F0);                             // 0x00577b08: c.le.s $f13, $f0
    if (FPU_cond) goto label_0x577b18;                          // 0x00577b0c: bc1t 0x577b18
    /* nop */                                                   // 0x00577b10: nop 
    FPU_F13 = FPU_F0;                                           // 0x00577b14: mov.s $f13, $f0
label_0x577b18:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00577b18: mtc1 $zero, $f0
    /* nop */                                                   // 0x00577b1c: nop 
    FPU_cond = (FPU_F14 < FPU_F0);                              // 0x00577b20: c.lt.s $f14, $f0
    if (!FPU_cond) goto label_0x577b30;                         // 0x00577b24: bc1f 0x577b30
    /* nop */                                                   // 0x00577b28: nop 
    FPU_F14 = FPU_F0;                                           // 0x00577b2c: mov.s $f14, $f0
label_0x577b30:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00577b30: mtc1 $zero, $f0
    /* nop */                                                   // 0x00577b34: nop 
    FPU_cond = (FPU_F15 < FPU_F0);                              // 0x00577b38: c.lt.s $f15, $f0
    if (!FPU_cond) goto label_0x577b48;                         // 0x00577b3c: bc1f 0x577b48
    /* nop */                                                   // 0x00577b40: nop 
    FPU_F15 = FPU_F0;                                           // 0x00577b44: mov.s $f15, $f0
label_0x577b48:
    return func_005752d0();  // Tail call                       // 0x00577b48: j 0x5752d0
}