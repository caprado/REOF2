void func_005ca990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 4;                                               // 0x005ca990: sll $v0, $a0, 4
    v1 = v0 + a0;                                               // 0x005ca994: addu $v1, $v0, $a0
    v0 = 0x48 << 16;                                            // 0x005ca998: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x005ca99c: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005ca9a0: addiu $v0, $v0, -0x42d0
    v0 = v0 + v1;                                               // 0x005ca9a4: addu $v0, $v0, $v1
    v1 = *(int16_t*)((v0) + 0x542);                             // 0x005ca9a8: lh $v1, 0x542($v0)
    if (v1 == 0) goto label_0x5ca9e4;                           // 0x005ca9ac: beqz $v1, 0x5ca9e4
    /* nop */                                                   // 0x005ca9b0: nop 
    v0 = *(int16_t*)((v0) + 0x540);                             // 0x005ca9b4: lh $v0, 0x540($v0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ca9b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ca9bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ca9c0: cvt.s.w $f0, $f0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ca9c4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ca9c8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005ca9cc: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005ca9d0: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x005ca9d4: nop 
    /* nop */                                                   // 0x005ca9d8: nop 
    goto label_0x5ca9ec;                                        // 0x005ca9dc: b 0x5ca9ec
    /* nop */                                                   // 0x005ca9e0: nop 
label_0x5ca9e4:
    v0 = 0x3f80 << 16;                                          // 0x005ca9e4: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ca9e8: mtc1 $v0, $f1
label_0x5ca9ec:
    v0 = 0x3f40 << 16;                                          // 0x005ca9ec: lui $v0, 0x3f40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ca9f0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ca9f4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ca9f8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5caa0c;                          // 0x005ca9fc: bc1t 0x5caa0c
    v0 = 0x3f00 << 16;                                          // 0x005caa00: lui $v0, 0x3f00
    goto label_0x5caa48;                                        // 0x005caa04: b 0x5caa48
    v0 = 0;                                                     // 0x005caa08: move $v0, $zero
label_0x5caa0c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005caa0c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005caa10: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005caa14: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5caa28;                          // 0x005caa18: bc1t 0x5caa28
    /* nop */                                                   // 0x005caa1c: nop 
    goto label_0x5caa48;                                        // 0x005caa20: b 0x5caa48
    v0 = 1;                                                     // 0x005caa24: addiu $v0, $zero, 1
label_0x5caa28:
    v0 = 0x3e80 << 16;                                          // 0x005caa28: lui $v0, 0x3e80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005caa2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005caa30: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005caa34: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5caa48;                          // 0x005caa38: bc1t 0x5caa48
    v0 = 3;                                                     // 0x005caa3c: addiu $v0, $zero, 3
    goto label_0x5caa48;                                        // 0x005caa40: b 0x5caa48
    v0 = 2;                                                     // 0x005caa44: addiu $v0, $zero, 2
label_0x5caa48:
    return;                                                     // 0x005caa48: jr $ra
}