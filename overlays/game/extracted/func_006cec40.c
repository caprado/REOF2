void func_006cec40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 0xc9c);                              // 0x006cec40: lb $v1, 0xc9c($a0)
    if (v1 == 0) goto label_0x6cecd4;                           // 0x006cec44: beqz $v1, 0x6cecd4
    /* nop */                                                   // 0x006cec48: nop 
    v1 = *(int8_t*)((a0) + 0xc9d);                              // 0x006cec4c: lb $v1, 0xc9d($a0)
    v1 = v1 + -1;                                               // 0x006cec50: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 0xc9d) = v1;                             // 0x006cec54: sb $v1, 0xc9d($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x006cec58: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006cec5c: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x6cecd4;                            // 0x006cec60: bgtz $v1, 0x6cecd4
    v1 = 1;                                                     // 0x006cec64: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xc9d) = v1;                             // 0x006cec68: sb $v1, 0xc9d($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cec6c: mtc1 $zero, $f0
    FPU_F2 = *(float*)((a0) + 0xc84);  // Load float            // 0x006cec70: lwc1 $f2, 0xc84($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006cec74: lwc1 $f1, 0x1b4($a0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006cec78: add.s $f1, $f1, $f2
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x006cec7c: swc1 $f1, 0x1b4($a0)
    FPU_F1 = *(float*)((a0) + 0xc84);  // Load float            // 0x006cec80: lwc1 $f1, 0xc84($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cec84: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6cecb4;                          // 0x006cec88: bc1t 0x6cecb4
    /* nop */                                                   // 0x006cec8c: nop 
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006cec90: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0xc94);  // Load float            // 0x006cec94: lwc1 $f0, 0xc94($a0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006cec98: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6cecd4;                          // 0x006cec9c: bc1t 0x6cecd4
    /* nop */                                                   // 0x006ceca0: nop 
    *(uint8_t*)((a0) + 0xc9c) = 0;                              // 0x006ceca4: sb $zero, 0xc9c($a0)
    FPU_F0 = *(float*)((a0) + 0xc94);  // Load float            // 0x006ceca8: lwc1 $f0, 0xc94($a0)
    goto label_0x6cecd4;                                        // 0x006cecac: b 0x6cecd4
    *(float*)((a0) + 0x1b4) = FPU_F0;  // Store float           // 0x006cecb0: swc1 $f0, 0x1b4($a0)
label_0x6cecb4:
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006cecb4: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0xc94);  // Load float            // 0x006cecb8: lwc1 $f0, 0xc94($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cecbc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6cecd4;                         // 0x006cecc0: bc1f 0x6cecd4
    /* nop */                                                   // 0x006cecc4: nop 
    *(uint8_t*)((a0) + 0xc9c) = 0;                              // 0x006cecc8: sb $zero, 0xc9c($a0)
    FPU_F0 = *(float*)((a0) + 0xc94);  // Load float            // 0x006ceccc: lwc1 $f0, 0xc94($a0)
    *(float*)((a0) + 0x1b4) = FPU_F0;  // Store float           // 0x006cecd0: swc1 $f0, 0x1b4($a0)
label_0x6cecd4:
    return;                                                     // 0x006cecd4: jr $ra
}