void func_0070fa20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x186a;                                                // 0x0070fa20: addiu $v0, $zero, 0x186a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070fa24: mtc1 $v0, $f0
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x0070fa28: lwc1 $f1, 0x38($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070fa2c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070fa30: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70fa44;                         // 0x0070fa34: bc1f 0x70fa44
    v0 = 0x1ac2;                                                // 0x0070fa38: addiu $v0, $zero, 0x1ac2
    goto label_0x70fab0;                                        // 0x0070fa3c: b 0x70fab0
    v0 = 0;                                                     // 0x0070fa40: move $v0, $zero
label_0x70fa44:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070fa44: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070fa48: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070fa4c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070fa50: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70fa64;                          // 0x0070fa54: bc1t 0x70fa64
    /* nop */                                                   // 0x0070fa58: nop 
    goto label_0x70fab0;                                        // 0x0070fa5c: b 0x70fab0
    v0 = 0;                                                     // 0x0070fa60: move $v0, $zero
label_0x70fa64:
    v0 = 0x1996;                                                // 0x0070fa64: addiu $v0, $zero, 0x1996
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070fa68: mtc1 $v0, $f0
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0070fa6c: lwc1 $f1, 0x40($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070fa70: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070fa74: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70fa88;                         // 0x0070fa78: bc1f 0x70fa88
    v0 = 0x1bee;                                                // 0x0070fa7c: addiu $v0, $zero, 0x1bee
    goto label_0x70fab0;                                        // 0x0070fa80: b 0x70fab0
    v0 = 0;                                                     // 0x0070fa84: move $v0, $zero
label_0x70fa88:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070fa88: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070fa8c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070fa90: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070fa94: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x70faa4;                         // 0x0070fa98: bc1f 0x70faa4
    v1 = 1;                                                     // 0x0070fa9c: addiu $v1, $zero, 1
    v1 = 0;                                                     // 0x0070faa0: move $v1, $zero
label_0x70faa4:
    v0 = v1 ^ 1;                                                // 0x0070faa4: xori $v0, $v1, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070faa8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070faac: dsra32 $v0, $v0, 0x18
label_0x70fab0:
    return;                                                     // 0x0070fab0: jr $ra
}