void func_0054e6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0054e6b0: addiu $sp, $sp, -0x70
    at = 0x29 << 16;                                            // 0x0054e6b4: lui $at, 0x29
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054e6b8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054e6bc: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054e6c0: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0054e6c4: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054e6c8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054e6cc: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054e6d0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054e6d4: swc1 $f20, 0($sp)
    v1 = g_00290364;  // Global at 0x00290364                   // 0x0054e6d8: lw $v1, 0x364($at)
    if (v1 != 0) goto label_0x54e9c0;                           // 0x0054e6dc: bnez $v1, 0x54e9c0
    FPU_F20 = FPU_F12;                                          // 0x0054e6e0: mov.s $f20, $f12
    at = 0x29 << 16;                                            // 0x0054e6e4: lui $at, 0x29
    v0 = 0x1000;                                                // 0x0054e6e8: addiu $v0, $zero, 0x1000
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0054e6ec: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x0054e6f0: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x54e704;                           // 0x0054e6f4: bgez $v1, 0x54e704
    v0 = v1 >> 1;                                               // 0x0054e6f8: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0054e6fc: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0054e700: sra $v0, $v0, 1
label_0x54e704:
    t1 = v0 << 4;                                               // 0x0054e704: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x0054e708: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x0054e70c: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x0054e710: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x0054e714: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x54e728;                           // 0x0054e718: bgez $v1, 0x54e728
    v0 = v1 >> 1;                                               // 0x0054e71c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0054e720: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0054e724: sra $v0, $v0, 1
label_0x54e728:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0054e728: mtc1 $a0, $f1
    t0 = v0 << 4;                                               // 0x0054e72c: sll $t0, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x0054e730: lui $v0, 0x4420
    a1 = *(int16_t*)((s4) + 2);                                 // 0x0054e734: lh $a1, 2($s4)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0054e738: cvt.s.w $f1, $f1
    v1 = *(int16_t*)((s4) + 6);                                 // 0x0054e73c: lh $v1, 6($s4)
    a3 = *(int16_t*)(s4);                                       // 0x0054e740: lh $a3, 0($s4)
    a2 = 0x4180 << 16;                                          // 0x0054e744: lui $a2, 0x4180
    a0 = *(int16_t*)((s4) + 4);                                 // 0x0054e748: lh $a0, 4($s4)
    at = 0x29 << 16;                                            // 0x0054e74c: lui $at, 0x29
    s2 = a1 << 4;                                               // 0x0054e750: sll $s2, $a1, 4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e754: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054e758: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x0054e75c: div.s $f2, $f1, $f0
    v0 = g_0028ff74;  // Global at 0x0028ff74                   // 0x0054e760: lw $v0, -0x8c($at)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0054e764: mtc1 $a3, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0054e768: mtc1 $a2, $f1
    /* nop */                                                   // 0x0054e76c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054e770: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0054e774: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054e778: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054e77c: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054e780: mfc1 $s3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054e784: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054e788: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054e78c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0054e790: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054e794: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054e798: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054e79c: mfc1 $s1, $f0
    if (v0 != 0) goto label_0x54e7b0;                           // 0x0054e7a0: bnez $v0, 0x54e7b0
    s0 = v1 << 4;                                               // 0x0054e7a4: sll $s0, $v1, 4
    s2 = s2 >> 1;                                               // 0x0054e7a8: sra $s2, $s2, 1
    s0 = s0 >> 1;                                               // 0x0054e7ac: sra $s0, $s0, 1
label_0x54e7b0:
    a0 = 0x57 << 16;                                            // 0x0054e7b0: lui $a0, 0x57
    s3 = s3 + t1;                                               // 0x0054e7b4: addu $s3, $s3, $t1
    s2 = s2 + t0;                                               // 0x0054e7b8: addu $s2, $s2, $t0
    a0 = 0x00568900;  // a0 + -0x7700                           // 0x0054e7bc: addiu $a0, $a0, -0x7700
    a1 = 0x7000 << 16;                                          // 0x0054e7c0: lui $a1, 0x7000
    func_001899f8();  // 1899f8                                 // 0x0054e7c4: jal 0x1899f8
    a2 = 3;                                                     // 0x0054e7c8: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s4) + 8);                                 // 0x0054e7cc: lw $a0, 8($s4)
    func_001989a0();  // 1989a0                                 // 0x0054e7d0: jal 0x1989a0
    a1 = 0;                                                     // 0x0054e7d4: move $a1, $zero
    a0 = (unsigned)v0 >> 0x10;                                  // 0x0054e7d8: srl $a0, $v0, 0x10
    v1 = (unsigned)v0 >> 8;                                     // 0x0054e7dc: srl $v1, $v0, 8
    a1 = a0 & 0xff;                                             // 0x0054e7e0: andi $a1, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x0054e7e4: andi $v1, $v1, 0xff
    a0 = v1 << 8;  // 64-bit                                    // 0x0054e7e8: dsll $a0, $v1, 8
    at = 0x7000 << 16;                                          // 0x0054e7ec: lui $at, 0x7000
    v1 = v0 & 0xff;                                             // 0x0054e7f0: andi $v1, $v0, 0xff
    a0 = a1 | a0;                                               // 0x0054e7f4: or $a0, $a1, $a0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0054e7f8: dsll $v1, $v1, 0x10
    v0 = (unsigned)v0 >> 0x18;                                  // 0x0054e7fc: srl $v0, $v0, 0x18
    a0 = v1 | a0;                                               // 0x0054e800: or $a0, $v1, $a0
    v1 = v0 & 0xff;                                             // 0x0054e804: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x0054e808: addiu $v0, $zero, 1
    v1 = v1 << 0x18;  // 64-bit                                 // 0x0054e80c: dsll $v1, $v1, 0x18
    a0 = v1 | a0;                                               // 0x0054e810: or $a0, $v1, $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x0054e814: dsll32 $v0, $v0, 0
    a0 = a0 | v0;                                               // 0x0054e818: or $a0, $a0, $v0
    v1 = 0x4180 << 16;                                          // 0x0054e81c: lui $v1, 0x4180
    v0 = 0x4f00 << 16;                                          // 0x0054e820: lui $v0, 0x4f00
    g_70000028 = a0;  // Global at 0x70000028                   // 0x0054e824: sd $a0, 0x28($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054e828: mtc1 $v1, $f1
    at = 0x7000 << 16;                                          // 0x0054e82c: lui $at, 0x7000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e830: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054e834: nop 
    FPU_F1 = FPU_F1 * FPU_F20;                                  // 0x0054e838: mul.s $f1, $f1, $f20
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x0054e83c: lh $v0, 0xe($s4)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054e840: cvt.w.s $f1, $f1
    v0 = v0 << 4;                                               // 0x0054e844: sll $v0, $v0, 4
    v0 = v0 + 8;                                                // 0x0054e848: addiu $v0, $v0, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x0054e84c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0054e850: dsra32 $v0, $v0, 0
    v1 = v0 << 0x10;  // 64-bit                                 // 0x0054e854: dsll $v1, $v0, 0x10
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054e858: mfc1 $v0, $f1
    /* nop */                                                   // 0x0054e85c: nop 
    v0 = v0 + 8;                                                // 0x0054e860: addiu $v0, $v0, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x0054e864: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0054e868: dsra32 $v0, $v0, 0
    v0 = v0 | v1;                                               // 0x0054e86c: or $v0, $v0, $v1
    g_70000030 = v0;  // Global at 0x70000030                   // 0x0054e870: sd $v0, 0x30($at)
    at = 0x29 << 16;                                            // 0x0054e874: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x0054e878: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0054e87c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x54e898;                          // 0x0054e880: bc1t 0x54e898
    /* nop */                                                   // 0x0054e884: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054e888: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054e88c: mfc1 $v1, $f1
    goto label_0x54e8b4;                                        // 0x0054e890: b 0x54e8b4
    v1 = (int64_t)v1 << 0x20;                                   // 0x0054e894: dsll32 $v1, $v1, 0
label_0x54e898:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0054e898: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0054e89c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054e8a0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054e8a4: mfc1 $v1, $f1
    /* nop */                                                   // 0x0054e8a8: nop 
    v1 = v1 | v0;                                               // 0x0054e8ac: or $v1, $v1, $v0
    v1 = (int64_t)v1 << 0x20;                                   // 0x0054e8b0: dsll32 $v1, $v1, 0
label_0x54e8b4:
    a0 = (int64_t)s2 << 0x20;                                   // 0x0054e8b4: dsll32 $a0, $s2, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x0054e8b8: dsrl32 $v1, $v1, 0
    a1 = (int64_t)s3 << 0x20;                                   // 0x0054e8bc: dsll32 $a1, $s3, 0
    v0 = s3 + s1;                                               // 0x0054e8c0: addu $v0, $s3, $s1
    a2 = (int64_t)v1 << 0x20;                                   // 0x0054e8c4: dsll32 $a2, $v1, 0
    v1 = (int64_t)v0 << 0x20;                                   // 0x0054e8c8: dsll32 $v1, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x0054e8cc: dsra32 $a0, $a0, 0
    v0 = s2 + s0;                                               // 0x0054e8d0: addu $v0, $s2, $s0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0054e8d4: dsra32 $a1, $a1, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x0054e8d8: dsll32 $v0, $v0, 0
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0054e8dc: dsll $a0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0054e8e0: dsra32 $v0, $v0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0054e8e4: dsra32 $v1, $v1, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0054e8e8: dsll $v0, $v0, 0x10
    a0 = a1 | a0;                                               // 0x0054e8ec: or $a0, $a1, $a0
    a1 = v1 | v0;                                               // 0x0054e8f0: or $a1, $v1, $v0
    at = 0x7000 << 16;                                          // 0x0054e8f4: lui $at, 0x7000
    v0 = 0x1ff;                                                 // 0x0054e8f8: addiu $v0, $zero, 0x1ff
    v1 = a2 | a0;                                               // 0x0054e8fc: or $v1, $a2, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e900: mtc1 $v0, $f0
    g_70000038 = v1;  // Global at 0x70000038                   // 0x0054e904: sd $v1, 0x38($at)
    a0 = 0x4180 << 16;                                          // 0x0054e908: lui $a0, 0x4180
    v1 = *(int16_t*)((s4) + 0x12);                              // 0x0054e90c: lh $v1, 0x12($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054e910: cvt.s.w $f0, $f0
    v0 = 0x4f00 << 16;                                          // 0x0054e914: lui $v0, 0x4f00
    at = 0x7000 << 16;                                          // 0x0054e918: lui $at, 0x7000
    v1 = v1 << 4;                                               // 0x0054e91c: sll $v1, $v1, 4
    FPU_F2 = FPU_F0 + FPU_F20;                                  // 0x0054e920: add.s $f2, $f0, $f20
    v1 = v1 + 8;                                                // 0x0054e924: addiu $v1, $v1, 8
    v1 = (int64_t)v1 << 0x20;                                   // 0x0054e928: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0054e92c: dsra32 $v1, $v1, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0054e930: dsll $v1, $v1, 0x10
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0054e934: mtc1 $a0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e938: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054e93c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054e940: mul.s $f1, $f1, $f2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054e944: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054e948: mfc1 $v0, $f1
    /* nop */                                                   // 0x0054e94c: nop 
    v0 = v0 + 8;                                                // 0x0054e950: addiu $v0, $v0, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x0054e954: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0054e958: dsra32 $v0, $v0, 0
    v0 = v0 | v1;                                               // 0x0054e95c: or $v0, $v0, $v1
    g_70000040 = v0;  // Global at 0x70000040                   // 0x0054e960: sd $v0, 0x40($at)
    at = 0x29 << 16;                                            // 0x0054e964: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x0054e968: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0054e96c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x54e988;                          // 0x0054e970: bc1t 0x54e988
    /* nop */                                                   // 0x0054e974: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054e978: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054e97c: mfc1 $v1, $f1
    goto label_0x54e9a4;                                        // 0x0054e980: b 0x54e9a4
    v0 = (int64_t)v1 << 0x20;                                   // 0x0054e984: dsll32 $v0, $v1, 0
label_0x54e988:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0054e988: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0054e98c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054e990: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054e994: mfc1 $v1, $f1
    /* nop */                                                   // 0x0054e998: nop 
    v1 = v1 | v0;                                               // 0x0054e99c: or $v1, $v1, $v0
    v0 = (int64_t)v1 << 0x20;                                   // 0x0054e9a0: dsll32 $v0, $v1, 0
label_0x54e9a4:
    at = 0x7000 << 16;                                          // 0x0054e9a4: lui $at, 0x7000
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x0054e9a8: dsrl32 $v0, $v0, 0
    a0 = 0x7000 << 16;                                          // 0x0054e9ac: lui $a0, 0x7000
    v0 = (int64_t)v0 << 0x20;                                   // 0x0054e9b0: dsll32 $v0, $v0, 0
    v0 = v0 | a1;                                               // 0x0054e9b4: or $v0, $v0, $a1
    func_00193e90();  // 193e90                                 // 0x0054e9b8: jal 0x193e90
    g_70000048 = v0;  // Global at 0x70000048                   // 0x0054e9bc: sd $v0, 0x48($at)
label_0x54e9c0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054e9c0: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054e9c4: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054e9c8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054e9cc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054e9d0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e9d4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e9d8: lq $s0, 0x10($sp)
    return;                                                     // 0x0054e9dc: jr $ra
    sp = sp + 0x70;                                             // 0x0054e9e0: addiu $sp, $sp, 0x70
}