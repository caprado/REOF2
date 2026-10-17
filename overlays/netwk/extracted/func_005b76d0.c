void func_005b76d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x005b76d0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b76d4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005b76d8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005b76dc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b76e0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b76e4: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005b76e8: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005b76ec: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b76f0: swc1 $f20, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b76f4: lw $v1, -0x5ddc($gp)
    FPU_F21 = FPU_F12;                                          // 0x005b76f8: mov.s $f21, $f12
    a0 = *(uint8_t*)((v1) + 0x33);                              // 0x005b76fc: lbu $a0, 0x33($v1)
    if (a0 == 0) goto label_0x5b7a48;                           // 0x005b7700: beqz $a0, 0x5b7a48
    FPU_F22 = FPU_F13;                                          // 0x005b7704: mov.s $f22, $f13
    FPU_F2 = *(float*)((v1) + 0x14);  // Load float             // 0x005b7708: lwc1 $f2, 0x14($v1)
    v0 = 0x3f80 << 16;                                          // 0x005b770c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7710: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b7714: nop 
    FPU_cond = (FPU_F0 == FPU_F2);                              // 0x005b7718: c.eq.s $f0, $f2
    if (FPU_cond) goto label_0x5b7760;                          // 0x005b771c: bc1t 0x5b7760
    /* nop */                                                   // 0x005b7720: nop 
    FPU_F1 = *(float*)((v1) + 0x15c);  // Load float            // 0x005b7724: lwc1 $f1, 0x15c($v1)
    v0 = 0x4120 << 16;                                          // 0x005b7728: lui $v0, 0x4120
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005b772c: mtc1 $v0, $f20
    v0 = 0x41e0 << 16;                                          // 0x005b7730: lui $v0, 0x41e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7734: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b7738: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b773c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F20 * FPU_F1;                                  // 0x005b7740: mul.s $f1, $f20, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b7744: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7748: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b774c: mfc1 $v0, $f0
    /* nop */                                                   // 0x005b7750: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b7754: dsll32 $v0, $v0, 0x10
    goto label_0x5b7798;                                        // 0x005b7758: b 0x5b7798
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b775c: dsra32 $v0, $v0, 0x10
label_0x5b7760:
    FPU_F1 = *(float*)((v1) + 0x15c);  // Load float            // 0x005b7760: lwc1 $f1, 0x15c($v1)
    v0 = 0x4120 << 16;                                          // 0x005b7764: lui $v0, 0x4120
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005b7768: mtc1 $v0, $f20
    v0 = 0x40e0 << 16;                                          // 0x005b776c: lui $v0, 0x40e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7770: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b7774: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b7778: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F20 * FPU_F1;                                  // 0x005b777c: mul.s $f1, $f20, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b7780: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7784: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b7788: mfc1 $v0, $f0
    /* nop */                                                   // 0x005b778c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b7790: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b7794: dsra32 $v0, $v0, 0x10
label_0x5b7798:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7798: mtc1 $v0, $f0
    s2 = sp + 0xe4;                                             // 0x005b779c: addiu $s2, $sp, 0xe4
    s3 = sp + 0xe2;                                             // 0x005b77a0: addiu $s3, $sp, 0xe2
    s1 = sp + 0xe6;                                             // 0x005b77a4: addiu $s1, $sp, 0xe6
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b77a8: cvt.s.w $f0, $f0
    v0 = 0x41a0 << 16;                                          // 0x005b77ac: lui $v0, 0x41a0
    s0 = sp + 0xe8;                                             // 0x005b77b0: addiu $s0, $sp, 0xe8
    a0 = sp + 0xe0;                                             // 0x005b77b4: addiu $a0, $sp, 0xe0
    a1 = -0x19;                                                 // 0x005b77b8: addiu $a1, $zero, -0x19
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005b77bc: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x005b77c0: add.s $f0, $f21, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b77c4: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b77c8: mfc1 $a2, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b77cc: mtc1 $v0, $f0
    *(uint16_t*)((sp) + 0xe0) = a2;                             // 0x005b77d0: sh $a2, 0xe0($sp)
    FPU_F0 = FPU_F0 + FPU_F22;                                  // 0x005b77d4: add.s $f0, $f0, $f22
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x005b77d8: lh $v0, 0xe0($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b77dc: cvt.w.s $f0, $f0
    v0 = v0 + 0xa2;                                             // 0x005b77e0: addiu $v0, $v0, 0xa2
    *(uint16_t*)(s2) = v0;                                      // 0x005b77e4: sh $v0, 0($s2)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b77e8: mfc1 $v0, $f0
    /* nop */                                                   // 0x005b77ec: nop 
    *(uint16_t*)(s3) = v0;                                      // 0x005b77f0: sh $v0, 0($s3)
    v0 = *(int16_t*)(s3);                                       // 0x005b77f4: lh $v0, 0($s3)
    v0 = v0 + 0x56;                                             // 0x005b77f8: addiu $v0, $v0, 0x56
    *(uint16_t*)(s1) = v0;                                      // 0x005b77fc: sh $v0, 0($s1)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x005b7800: lw $v0, 0x10($v1)
    v0 = *(int32_t*)(v0);                                       // 0x005b7804: lw $v0, 0($v0)
    func_00593b20();  // 593b20                                 // 0x005b7808: jal 0x593b20
    *(uint32_t*)(s0) = v0;                                      // 0x005b780c: sw $v0, 0($s0)
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7810: lw $a2, -0x5ddc($gp)
    v0 = 0x40a0 << 16;                                          // 0x005b7814: lui $v0, 0x40a0
    v1 = *(int16_t*)((sp) + 0xe0);                              // 0x005b7818: lh $v1, 0xe0($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b781c: mtc1 $v0, $f1
    a0 = sp + 0xe0;                                             // 0x005b7820: addiu $a0, $sp, 0xe0
    a1 = -0x19;                                                 // 0x005b7824: addiu $a1, $zero, -0x19
    v0 = 0xff30 << 16;                                          // 0x005b7828: lui $v0, 0xff30
    v0 = 0xff303030;  // v0 | 0x3030                            // 0x005b782c: ori $v0, $v0, 0x3030
    FPU_F0 = *(float*)((a2) + 0x14);  // Load float             // 0x005b7830: lwc1 $f0, 0x14($a2)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b7834: mtc1 $v1, $f2
    /* nop */                                                   // 0x005b7838: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b783c: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005b7840: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005b7844: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7848: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b784c: mfc1 $v1, $f0
    /* nop */                                                   // 0x005b7850: nop 
    *(uint16_t*)((sp) + 0xe0) = v1;                             // 0x005b7854: sh $v1, 0xe0($sp)
    FPU_F0 = *(float*)((a2) + 0x14);  // Load float             // 0x005b7858: lwc1 $f0, 0x14($a2)
    v1 = *(int16_t*)(s2);                                       // 0x005b785c: lh $v1, 0($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005b7860: mul.s $f0, $f1, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b7864: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b7868: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b786c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b7870: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7874: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b7878: mfc1 $v1, $f0
    /* nop */                                                   // 0x005b787c: nop 
    *(uint16_t*)(s2) = v1;                                      // 0x005b7880: sh $v1, 0($s2)
    v1 = *(int16_t*)(s3);                                       // 0x005b7884: lh $v1, 0($s3)
    v1 = v1 + 5;                                                // 0x005b7888: addiu $v1, $v1, 5
    *(uint16_t*)(s3) = v1;                                      // 0x005b788c: sh $v1, 0($s3)
    v1 = *(int16_t*)(s1);                                       // 0x005b7890: lh $v1, 0($s1)
    v1 = v1 + -5;                                               // 0x005b7894: addiu $v1, $v1, -5
    *(uint16_t*)(s1) = v1;                                      // 0x005b7898: sh $v1, 0($s1)
    func_00593b20();  // 593b20                                 // 0x005b789c: jal 0x593b20
    *(uint32_t*)(s0) = v0;                                      // 0x005b78a0: sw $v0, 0($s0)
    a0 = 0x12;                                                  // 0x005b78a4: addiu $a0, $zero, 0x12
    func_001b70c0();  // 1b70c0                                 // 0x005b78a8: jal 0x1b70c0
    a1 = a0;                                                    // 0x005b78ac: move $a1, $a0
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b78b0: lw $v0, -0x5ddc($gp)
    a0 = 0;                                                     // 0x005b78b4: move $a0, $zero
    FPU_F0 = *(float*)((v0) + 0x15c);  // Load float            // 0x005b78b8: lwc1 $f0, 0x15c($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b78bc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x005b78c0: mul.s $f0, $f20, $f0
    func_001b7110();  // 1b7110                                 // 0x005b78c4: jal 0x1b7110
    FPU_F21 = FPU_F21 + FPU_F0;                                 // 0x005b78c8: add.s $f21, $f21, $f0
    func_00546080();  // 546080                                 // 0x005b78cc: jal 0x546080
    a0 = 0;                                                     // 0x005b78d0: move $a0, $zero
    FPU_F0 = FPU_F20 + FPU_F21;                                 // 0x005b78d4: add.s $f0, $f20, $f21
    s2 = 0;                                                     // 0x005b78d8: move $s2, $zero
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b78dc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b78e0: mfc1 $v0, $f0
    /* nop */                                                   // 0x005b78e4: nop 
    s1 = (int64_t)v0 << 0x30;                                   // 0x005b78e8: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005b78ec: dsra32 $s1, $s1, 0x10
label_0x5b78f0:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b78f0: lw $v1, -0x5ddc($gp)
    s0 = (int64_t)s2 << 0x30;                                   // 0x005b78f4: dsll32 $s0, $s2, 0x10
    v0 = 3;                                                     // 0x005b78f8: addiu $v0, $zero, 3
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005b78fc: dsra32 $s0, $s0, 0x10
    v1 = *(int32_t*)((v1) + 0x14c);                             // 0x005b7900: lw $v1, 0x14c($v1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b7904: div $zero, $v1, $v0
    /* nop */                                                   // 0x005b7908: nop 
    /* nop */                                                   // 0x005b790c: nop 
    v0 = hi;                                                    // 0x005b7910: mfhi $v0
    if (s0 == v0) goto label_0x5b7934;                          // 0x005b7914: beq $s0, $v0, 0x5b7934
    a0 = 1;                                                     // 0x005b7918: addiu $a0, $zero, 1
    func_001b7110();  // 1b7110                                 // 0x005b791c: jal 0x1b7110
    a0 = 0;                                                     // 0x005b7920: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005b7924: jal 0x546080
    a0 = 0;                                                     // 0x005b7928: move $a0, $zero
    goto label_0x5b7944;                                        // 0x005b792c: b 0x5b7944
    /* nop */                                                   // 0x005b7930: nop 
label_0x5b7934:
    func_001b7110();  // 1b7110                                 // 0x005b7934: jal 0x1b7110
    /* nop */                                                   // 0x005b7938: nop 
    func_00546080();  // 546080                                 // 0x005b793c: jal 0x546080
    a0 = 3;                                                     // 0x005b7940: addiu $a0, $zero, 3
label_0x5b7944:
    FPU_F1 = s2;  // move to FPU (bit copy)                     // 0x005b7944: mtc1 $s2, $f1
    v1 = 0x41a0 << 16;                                          // 0x005b7948: lui $v1, 0x41a0
    v0 = 0x41d0 << 16;                                          // 0x005b794c: lui $v0, 0x41d0
    a0 = s1;                                                    // 0x005b7950: move $a0, $s1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005b7954: cvt.s.w $f1, $f1
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b7958: mtc1 $v1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b795c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b7960: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005b7964: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 + FPU_F22;                                  // 0x005b7968: add.s $f1, $f1, $f22
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b796c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7970: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b7974: mfc1 $v0, $f0
    /* nop */                                                   // 0x005b7978: nop 
    a1 = (int64_t)v0 << 0x30;                                   // 0x005b797c: dsll32 $a1, $v0, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x005b7980: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b7984: dsra32 $a1, $a1, 0x10
    func_001b7100();  // 1b7100                                 // 0x005b7988: jal 0x1b7100
    a0 = -0x18;                                                 // 0x005b798c: addiu $a0, $zero, -0x18
    v0 = 0x6a << 16;                                            // 0x005b7990: lui $v0, 0x6a
    a0 = 0x60 << 16;                                            // 0x005b7994: lui $a0, 0x60
    v1 = s0 << 8;                                               // 0x005b7998: sll $v1, $s0, 8
    v0 = 0x006a7000;  // v0 + 0x7000                            // 0x005b799c: addiu $v0, $v0, 0x7000
    a1 = v0 + v1;                                               // 0x005b79a0: addu $a1, $v0, $v1
    func_001b7300();  // 1b7300                                 // 0x005b79a4: jal 0x1b7300
    a0 = 0x005f9410;  // a0 + -0x6bf0                           // 0x005b79a8: addiu $a0, $a0, -0x6bf0
    v0 = s2 + 1;                                                // 0x005b79ac: addiu $v0, $s2, 1
    s2 = (int64_t)v0 << 0x30;                                   // 0x005b79b0: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005b79b4: dsra32 $s2, $s2, 0x10
    v0 = (s2 < 3) ? 1 : 0;                                      // 0x005b79b8: slti $v0, $s2, 3
    if (v0 != 0) goto label_0x5b78f0;                           // 0x005b79bc: bnez $v0, 0x5b78f0
    a0 = 0;                                                     // 0x005b79c0: move $a0, $zero
    func_001b7110();  // 1b7110                                 // 0x005b79c4: jal 0x1b7110
    /* nop */                                                   // 0x005b79c8: nop 
    func_00546080();  // 546080                                 // 0x005b79cc: jal 0x546080
    a0 = 0;                                                     // 0x005b79d0: move $a0, $zero
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b79d4: lw $v1, -0x5ddc($gp)
    a1 = 0x60 << 16;                                            // 0x005b79d8: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005b79dc: addiu $a0, $sp, 0x60
    a1 = 0x005f9418;  // a1 + -0x6be8                           // 0x005b79e0: addiu $a1, $a1, -0x6be8
    v0 = *(int32_t*)((v1) + 0x14c);                             // 0x005b79e4: lw $v0, 0x14c($v1)
    a3 = *(int32_t*)((v1) + 0x158);                             // 0x005b79e8: lw $a3, 0x158($v1)
    func_0010a4d8();  // 10a4d8                                 // 0x005b79ec: jal 0x10a4d8
    a2 = v0 + 1;                                                // 0x005b79f0: addiu $a2, $v0, 1
    v0 = 0x41a0 << 16;                                          // 0x005b79f4: lui $v0, 0x41a0
    v1 = 0x42a0 << 16;                                          // 0x005b79f8: lui $v1, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b79fc: mtc1 $v0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b7a00: mtc1 $v1, $f1
    /* nop */                                                   // 0x005b7a04: nop 
    FPU_F0 = FPU_F0 + FPU_F21;                                  // 0x005b7a08: add.s $f0, $f0, $f21
    v0 = 0x4040 << 16;                                          // 0x005b7a0c: lui $v0, 0x4040
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7a10: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b7a14: mfc1 $v1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7a18: mtc1 $v0, $f0
    a0 = (int64_t)v1 << 0x30;                                   // 0x005b7a1c: dsll32 $a0, $v1, 0x10
    FPU_F0 = FPU_F0 + FPU_F22;                                  // 0x005b7a20: add.s $f0, $f0, $f22
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b7a24: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b7a28: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b7a2c: mfc1 $a1, $f0
    func_001b70e0();  // 1b70e0                                 // 0x005b7a30: jal 0x1b70e0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b7a34: dsra32 $a0, $a0, 0x10
    func_001b7100();  // 1b7100                                 // 0x005b7a38: jal 0x1b7100
    a0 = -0x18;                                                 // 0x005b7a3c: addiu $a0, $zero, -0x18
    func_001b7300();  // 1b7300                                 // 0x005b7a40: jal 0x1b7300
    a0 = sp + 0x60;                                             // 0x005b7a44: addiu $a0, $sp, 0x60
label_0x5b7a48:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b7a48: ld $ra, 0x50($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005b7a4c: lwc1 $f22, 8($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005b7a50: lq $s3, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005b7a54: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b7a58: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b7a5c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b7a60: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b7a64: lq $s0, 0x10($sp)
    return;                                                     // 0x005b7a68: jr $ra
    sp = sp + 0xf0;                                             // 0x005b7a6c: addiu $sp, $sp, 0xf0
}