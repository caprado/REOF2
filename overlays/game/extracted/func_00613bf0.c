void func_00613bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4120 << 16;                                          // 0x00613bf0: lui $v0, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00613bf4: mtc1 $v0, $f1
    /* nop */                                                   // 0x00613bf8: nop 
    FPU_F12 = FPU_F12 / FPU_F1;                                 // 0x00613bfc: div.s $f12, $f12, $f1
    v0 = 0x3f80 << 16;                                          // 0x00613c00: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00613c04: mtc1 $v0, $f0
    /* nop */                                                   // 0x00613c08: nop 
    /* nop */                                                   // 0x00613c0c: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x00613c10: c.lt.s $f12, $f0
    if (!FPU_cond) goto label_0x613c20;                         // 0x00613c14: bc1f 0x613c20
    v0 = 0x42c8 << 16;                                          // 0x00613c18: lui $v0, 0x42c8
    FPU_F12 = FPU_F0;                                           // 0x00613c1c: mov.s $f12, $f0
label_0x613c20:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00613c20: mtc1 $v0, $f0
    /* nop */                                                   // 0x00613c24: nop 
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x00613c28: c.le.s $f12, $f0
    if (FPU_cond) goto label_0x613c38;                          // 0x00613c2c: bc1t 0x613c38
    /* nop */                                                   // 0x00613c30: nop 
    FPU_F12 = FPU_F0;                                           // 0x00613c34: mov.s $f12, $f0
label_0x613c38:
    v0 = 0x4000 << 16;                                          // 0x00613c38: lui $v0, 0x4000
    a0 = (int64_t)a0 << 0x30;                                   // 0x00613c3c: dsll32 $a0, $a0, 0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00613c40: mtc1 $v0, $f1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00613c44: dsra32 $a0, $a0, 0x10
    FPU_F0 = -FPU_F13;                                          // 0x00613c48: neg.s $f0, $f13
    v1 = a0 >> 1;                                               // 0x00613c4c: sra $v1, $a0, 1
    FPU_F1 = FPU_F1 * FPU_F12;                                  // 0x00613c50: mul.s $f1, $f1, $f12
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00613c54: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00613c58: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00613c5c: mfc1 $v0, $f0
    /* nop */                                                   // 0x00613c60: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00613c64: dsll32 $v0, $v0, 0x10
    if (a0 >= 0) goto label_0x613c78;                           // 0x00613c68: bgez $a0, 0x613c78
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00613c6c: dsra32 $v0, $v0, 0x10
    v1 = a0 + 1;                                                // 0x00613c70: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x00613c74: sra $v1, $v1, 1
label_0x613c78:
    v1 = (int64_t)v1 << 0x30;                                   // 0x00613c78: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00613c7c: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x00613c80: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x00613c84: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00613c88: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x613c98;                            // 0x00613c8c: bgtz $v0, 0x613c98
    /* nop */                                                   // 0x00613c90: nop 
    v0 = 1;                                                     // 0x00613c94: addiu $v0, $zero, 1
label_0x613c98:
    return;                                                     // 0x00613c98: jr $ra
}