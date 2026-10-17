void func_005793e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005793e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005793e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005793e8: sq $s0, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005793ec: swc1 $f23, 0xc($sp)
    s0 = a0;                                                    // 0x005793f0: move $s0, $a0
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005793f4: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005793f8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005793fc: swc1 $f20, 0($sp)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579400: lw $a0, -0x5d94($gp)
    FPU_F23 = FPU_F12;                                          // 0x00579404: mov.s $f23, $f12
    FPU_F22 = FPU_F13;                                          // 0x00579408: mov.s $f22, $f13
    FPU_F21 = FPU_F14;                                          // 0x0057940c: mov.s $f21, $f14
    v0 = *(int16_t*)((a0) + 0x1e);                              // 0x00579410: lh $v0, 0x1e($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579414: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579418: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057941c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F23 < FPU_F0);                              // 0x00579420: c.lt.s $f23, $f0
    if (!FPU_cond) goto label_0x579430;                         // 0x00579424: bc1f 0x579430
    FPU_F20 = FPU_F15;                                          // 0x00579428: mov.s $f20, $f15
    FPU_F23 = FPU_F0;                                           // 0x0057942c: mov.s $f23, $f0
label_0x579430:
    v0 = *(int16_t*)((a0) + 0x1a);                              // 0x00579430: lh $v0, 0x1a($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579434: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579438: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057943c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x00579440: c.lt.s $f22, $f0
    if (!FPU_cond) goto label_0x579450;                         // 0x00579444: bc1f 0x579450
    /* nop */                                                   // 0x00579448: nop 
    FPU_F22 = FPU_F0;                                           // 0x0057944c: mov.s $f22, $f0
label_0x579450:
    v1 = *(int16_t*)((a0) + 0x20);                              // 0x00579450: lh $v1, 0x20($a0)
    v0 = 0x280;                                                 // 0x00579454: addiu $v0, $zero, 0x280
    v0 = v0 - v1;                                               // 0x00579458: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057945c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579460: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579464: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x00579468: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x579488;                          // 0x0057946c: bc1t 0x579488
    /* nop */                                                   // 0x00579470: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00579474: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00579478: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057947c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579480: nop 
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00579484: cvt.s.w $f21, $f0
label_0x579488:
    v1 = *(int16_t*)((a0) + 0x1c);                              // 0x00579488: lh $v1, 0x1c($a0)
    v0 = 0x1c0;                                                 // 0x0057948c: addiu $v0, $zero, 0x1c0
    v0 = v0 - v1;                                               // 0x00579490: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579494: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579498: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057949c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005794a0: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5794c0;                          // 0x005794a4: bc1t 0x5794c0
    /* nop */                                                   // 0x005794a8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005794ac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005794b0: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005794b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005794b8: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005794bc: cvt.s.w $f20, $f0
label_0x5794c0:
    v0 = 0x3f80 << 16;                                          // 0x005794c0: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005794c4: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005794c8: mtc1 $v0, $f0
    FPU_F12 = FPU_F23;                                          // 0x005794cc: mov.s $f12, $f23
    FPU_F15 = FPU_F0 + FPU_F22;                                 // 0x005794d0: add.s $f15, $f0, $f22
    FPU_F13 = FPU_F22;                                          // 0x005794d4: mov.s $f13, $f22
    func_005752d0();  // 5752d0                                 // 0x005794d8: jal 0x5752d0
    FPU_F14 = FPU_F21;                                          // 0x005794dc: mov.s $f14, $f21
    v0 = 0x3f80 << 16;                                          // 0x005794e0: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005794e4: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005794e8: mtc1 $v0, $f0
    FPU_F13 = FPU_F22;                                          // 0x005794ec: mov.s $f13, $f22
    FPU_F12 = FPU_F21 - FPU_F0;                                 // 0x005794f0: sub.s $f12, $f21, $f0
    FPU_F14 = FPU_F21;                                          // 0x005794f4: mov.s $f14, $f21
    func_005752d0();  // 5752d0                                 // 0x005794f8: jal 0x5752d0
    FPU_F15 = FPU_F20;                                          // 0x005794fc: mov.s $f15, $f20
    v0 = 0x3f80 << 16;                                          // 0x00579500: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00579504: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579508: mtc1 $v0, $f0
    FPU_F14 = FPU_F21;                                          // 0x0057950c: mov.s $f14, $f21
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x00579510: sub.s $f13, $f20, $f0
    FPU_F12 = FPU_F23;                                          // 0x00579514: mov.s $f12, $f23
    func_005752d0();  // 5752d0                                 // 0x00579518: jal 0x5752d0
    FPU_F15 = FPU_F20;                                          // 0x0057951c: mov.s $f15, $f20
    v0 = 0x3f80 << 16;                                          // 0x00579520: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00579524: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579528: mtc1 $v0, $f0
    FPU_F13 = FPU_F22;                                          // 0x0057952c: mov.s $f13, $f22
    FPU_F14 = FPU_F0 + FPU_F23;                                 // 0x00579530: add.s $f14, $f0, $f23
    FPU_F15 = FPU_F20;                                          // 0x00579534: mov.s $f15, $f20
    func_005752d0();  // 5752d0                                 // 0x00579538: jal 0x5752d0
    FPU_F12 = FPU_F23;                                          // 0x0057953c: mov.s $f12, $f23
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579540: ld $ra, 0x20($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x00579544: lwc1 $f23, 0xc($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00579548: lq $s0, 0x10($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0057954c: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00579550: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00579554: lwc1 $f20, 0($sp)
    return;                                                     // 0x00579558: jr $ra
    sp = sp + 0x30;                                             // 0x0057955c: addiu $sp, $sp, 0x30
}