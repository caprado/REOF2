void func_0070f800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070f800: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0070f804: sd $ra, 0($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070f808: mtc1 $zero, $f0
    FPU_F2 = *(float*)((a0) + 0xd30);  // Load float            // 0x0070f80c: lwc1 $f2, 0xd30($a0)
    FPU_F1 = *(float*)((a0) + 0xd28);  // Load float            // 0x0070f810: lwc1 $f1, 0xd28($a0)
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x0070f814: sub.s $f2, $f2, $f1
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x0070f818: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x70f8e0;                          // 0x0070f81c: bc1t 0x70f8e0
    /* nop */                                                   // 0x0070f820: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0070f824: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x70f870;                          // 0x0070f828: bc1t 0x70f870
    /* nop */                                                   // 0x0070f82c: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070f830: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x70f848;                            // 0x0070f834: bltz $v0, 0x70f848
    v1 = (unsigned)v0 >> 1;                                     // 0x0070f838: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070f83c: mtc1 $v0, $f0
    goto label_0x70f860;                                        // 0x0070f840: b 0x70f860
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070f844: cvt.s.w $f1, $f0
label_0x70f848:
    v0 = v0 & 1;                                                // 0x0070f848: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0070f84c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070f850: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070f854: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070f858: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0070f85c: add.s $f1, $f1, $f1
label_0x70f860:
    FPU_F0 = *(float*)((gp) + -0x7f0c);  // Load float          // 0x0070f860: lwc1 $f0, -0x7f0c($gp)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0070f864: mul.s $f0, $f0, $f1
    goto label_0x70f8ac;                                        // 0x0070f868: b 0x70f8ac
    *(float*)((a0) + 0xd2c) = FPU_F0;  // Store float           // 0x0070f86c: swc1 $f0, 0xd2c($a0)
label_0x70f870:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070f870: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x70f888;                            // 0x0070f874: bltz $v0, 0x70f888
    v1 = (unsigned)v0 >> 1;                                     // 0x0070f878: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070f87c: mtc1 $v0, $f0
    goto label_0x70f8a0;                                        // 0x0070f880: b 0x70f8a0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070f884: cvt.s.w $f1, $f0
label_0x70f888:
    v0 = v0 & 1;                                                // 0x0070f888: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0070f88c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070f890: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070f894: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070f898: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0070f89c: add.s $f1, $f1, $f1
label_0x70f8a0:
    FPU_F0 = *(float*)((gp) + -0x7e90);  // Load float          // 0x0070f8a0: lwc1 $f0, -0x7e90($gp)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0070f8a4: mul.s $f0, $f0, $f1
    *(float*)((a0) + 0xd2c) = FPU_F0;  // Store float           // 0x0070f8a8: swc1 $f0, 0xd2c($a0)
label_0x70f8ac:
    FPU_F0 = *(float*)((a0) + 0xd2c);  // Load float            // 0x0070f8ac: lwc1 $f0, 0xd2c($a0)
    a1 = 0x22;                                                  // 0x0070f8b0: addiu $a1, $zero, 0x22
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070f8b4: mtc1 $zero, $f12
    a2 = 3;                                                     // 0x0070f8b8: addiu $a2, $zero, 3
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x0070f8bc: div.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0070f8c0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070f8c4: mfc1 $v0, $f0
    /* nop */                                                   // 0x0070f8c8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070f8cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070f8d0: dsra32 $v0, $v0, 0x10
    v0 = v0 + 1;                                                // 0x0070f8d4: addiu $v0, $v0, 1
    func_0070e4b0();  // 70e4b0                                 // 0x0070f8d8: jal 0x70e4b0
    *(uint16_t*)((a0) + 0xd26) = v0;                            // 0x0070f8dc: sh $v0, 0xd26($a0)
label_0x70f8e0:
    ra = *(int64_t*)(sp);                                       // 0x0070f8e0: ld $ra, 0($sp)
    return;                                                     // 0x0070f8e4: jr $ra
    sp = sp + 0x10;                                             // 0x0070f8e8: addiu $sp, $sp, 0x10
}