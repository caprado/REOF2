void func_0017f7f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F16 = FPU_F12;                                          // 0x0017f7f8: mov.s $f16, $f12
    if (a2 == 0) goto label_0x17f8a8;                           // 0x0017f7fc: beqz $a2, 0x17f8a8
    FPU_F15 = FPU_F13;                                          // 0x0017f800: mov.s $f15, $f13
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0017f804: lwc1 $f1, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0017f808: lwc1 $f2, 4($a1)
    FPU_F9 = FPU_F16 * FPU_F1;                                  // 0x0017f80c: mul.s $f9, $f16, $f1
    FPU_F3 = *(float*)((a1) + 8);  // Load float                // 0x0017f810: lwc1 $f3, 8($a1)
    FPU_F10 = FPU_F15 * FPU_F2;                                 // 0x0017f814: mul.s $f10, $f15, $f2
    at = 0x3f80 << 16;                                          // 0x0017f818: lui $at, 0x3f80
    FPU_F5 = at;  // move to FPU (bit copy)                     // 0x0017f81c: mtc1 $at, $f5
    FPU_F6 = FPU_F14 * FPU_F3;                                  // 0x0017f820: mul.s $f6, $f14, $f3
    *(float*)((a0) + 0xc) = FPU_F16;  // Store float            // 0x0017f824: swc1 $f16, 0xc($a0)
    FPU_F7 = -FPU_F1;                                           // 0x0017f828: neg.s $f7, $f1
    *(float*)((a0) + 0x1c) = FPU_F15;  // Store float           // 0x0017f82c: swc1 $f15, 0x1c($a0)
    FPU_F0 = FPU_F9 + FPU_F10;                                  // 0x0017f830: add.s $f0, $f9, $f10
    *(float*)((a0) + 0x2c) = FPU_F14;  // Store float           // 0x0017f834: swc1 $f14, 0x2c($a0)
    FPU_F4 = -FPU_F2;                                           // 0x0017f838: neg.s $f4, $f2
    *(float*)((a0) + 0x30) = FPU_F7;  // Store float            // 0x0017f83c: swc1 $f7, 0x30($a0)
    FPU_F8 = -FPU_F3;                                           // 0x0017f840: neg.s $f8, $f3
    FPU_F0 = FPU_F0 + FPU_F6;                                   // 0x0017f844: add.s $f0, $f0, $f6
    *(float*)((a0) + 0x34) = FPU_F4;  // Store float            // 0x0017f848: swc1 $f4, 0x34($a0)
    FPU_F7 = FPU_F15 * FPU_F1;                                  // 0x0017f84c: mul.s $f7, $f15, $f1
    FPU_F4 = FPU_F16 * FPU_F2;                                  // 0x0017f850: mul.s $f4, $f16, $f2
    *(float*)((a0) + 0x38) = FPU_F8;  // Store float            // 0x0017f854: swc1 $f8, 0x38($a0)
    FPU_F0 = FPU_F5 - FPU_F0;                                   // 0x0017f858: sub.s $f0, $f5, $f0
    FPU_F1 = FPU_F14 * FPU_F1;                                  // 0x0017f85c: mul.s $f1, $f14, $f1
    *(float*)((a0) + 0x10) = FPU_F7;  // Store float            // 0x0017f860: swc1 $f7, 0x10($a0)
    FPU_F2 = FPU_F14 * FPU_F2;                                  // 0x0017f864: mul.s $f2, $f14, $f2
    *(float*)((a0) + 4) = FPU_F4;  // Store float               // 0x0017f868: swc1 $f4, 4($a0)
    FPU_F5 = FPU_F0 - FPU_F5;                                   // 0x0017f86c: sub.s $f5, $f0, $f5
    FPU_F9 = FPU_F9 + FPU_F0;                                   // 0x0017f870: add.s $f9, $f9, $f0
    *(float*)((a0) + 0x20) = FPU_F1;  // Store float            // 0x0017f874: swc1 $f1, 0x20($a0)
    FPU_F10 = FPU_F10 + FPU_F0;                                 // 0x0017f878: add.s $f10, $f10, $f0
    *(float*)((a0) + 0x24) = FPU_F2;  // Store float            // 0x0017f87c: swc1 $f2, 0x24($a0)
    FPU_F6 = FPU_F6 + FPU_F0;                                   // 0x0017f880: add.s $f6, $f6, $f0
    *(float*)((a0) + 0x3c) = FPU_F5;  // Store float            // 0x0017f884: swc1 $f5, 0x3c($a0)
    FPU_F0 = FPU_F16 * FPU_F3;                                  // 0x0017f888: mul.s $f0, $f16, $f3
    *(float*)(a0) = FPU_F9;  // Store float                     // 0x0017f88c: swc1 $f9, 0($a0)
    FPU_F3 = FPU_F15 * FPU_F3;                                  // 0x0017f890: mul.s $f3, $f15, $f3
    *(float*)((a0) + 0x14) = FPU_F10;  // Store float           // 0x0017f894: swc1 $f10, 0x14($a0)
    *(float*)((a0) + 0x28) = FPU_F6;  // Store float            // 0x0017f898: swc1 $f6, 0x28($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0017f89c: swc1 $f0, 8($a0)
    return;                                                     // 0x0017f8a0: jr $ra
    *(float*)((a0) + 0x18) = FPU_F3;  // Store float            // 0x0017f8a4: swc1 $f3, 0x18($a0)
label_0x17f8a8:
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0017f8a8: lwc1 $f2, 0($a1)
    FPU_F4 = *(float*)((a1) + 4);  // Load float                // 0x0017f8ac: lwc1 $f4, 4($a1)
    FPU_F5 = FPU_F16 * FPU_F2;                                  // 0x0017f8b0: mul.s $f5, $f16, $f2
    FPU_F7 = *(float*)((a1) + 8);  // Load float                // 0x0017f8b4: lwc1 $f7, 8($a1)
    FPU_F6 = FPU_F15 * FPU_F4;                                  // 0x0017f8b8: mul.s $f6, $f15, $f4
    at = 0xbf80 << 16;                                          // 0x0017f8bc: lui $at, 0xbf80
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0017f8c0: mtc1 $at, $f1
    FPU_F8 = FPU_F14 * FPU_F7;                                  // 0x0017f8c4: mul.s $f8, $f14, $f7
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x0017f8c8: sw $zero, 0xc($a0)
    FPU_F9 = -FPU_F2;                                           // 0x0017f8cc: neg.s $f9, $f2
    *(uint32_t*)((a0) + 0x1c) = 0;                              // 0x0017f8d0: sw $zero, 0x1c($a0)
    FPU_F0 = FPU_F5 + FPU_F6;                                   // 0x0017f8d4: add.s $f0, $f5, $f6
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x0017f8d8: sw $zero, 0x2c($a0)
    FPU_F10 = FPU_F14 * FPU_F4;                                 // 0x0017f8dc: mul.s $f10, $f14, $f4
    FPU_F11 = -FPU_F4;                                          // 0x0017f8e0: neg.s $f11, $f4
    FPU_F0 = FPU_F0 + FPU_F8;                                   // 0x0017f8e4: add.s $f0, $f0, $f8
    FPU_F3 = FPU_F15 * FPU_F2;                                  // 0x0017f8e8: mul.s $f3, $f15, $f2
    FPU_F12 = FPU_F16 * FPU_F7;                                 // 0x0017f8ec: mul.s $f12, $f16, $f7
    /* nop */                                                   // 0x0017f8f0: nop 
    /* nop */                                                   // 0x0017f8f4: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0017f8f8: div.s $f1, $f1, $f0
    FPU_F5 = FPU_F5 - FPU_F0;                                   // 0x0017f8fc: sub.s $f5, $f5, $f0
    FPU_F6 = FPU_F6 - FPU_F0;                                   // 0x0017f900: sub.s $f6, $f6, $f0
    FPU_F8 = FPU_F8 - FPU_F0;                                   // 0x0017f904: sub.s $f8, $f8, $f0
    FPU_F13 = FPU_F15 * FPU_F7;                                 // 0x0017f908: mul.s $f13, $f15, $f7
    FPU_F0 = -FPU_F0;                                           // 0x0017f90c: neg.s $f0, $f0
    FPU_F2 = FPU_F14 * FPU_F2;                                  // 0x0017f910: mul.s $f2, $f14, $f2
    FPU_F4 = FPU_F16 * FPU_F4;                                  // 0x0017f914: mul.s $f4, $f16, $f4
    FPU_F7 = -FPU_F7;                                           // 0x0017f918: neg.s $f7, $f7
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0017f91c: mul.s $f0, $f1, $f0
    FPU_F5 = FPU_F1 * FPU_F5;                                   // 0x0017f920: mul.s $f5, $f1, $f5
    FPU_F3 = FPU_F1 * FPU_F3;                                   // 0x0017f924: mul.s $f3, $f1, $f3
    FPU_F2 = FPU_F1 * FPU_F2;                                   // 0x0017f928: mul.s $f2, $f1, $f2
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x0017f92c: swc1 $f0, 0x3c($a0)
    FPU_F9 = FPU_F1 * FPU_F9;                                   // 0x0017f930: mul.s $f9, $f1, $f9
    *(float*)(a0) = FPU_F5;  // Store float                     // 0x0017f934: swc1 $f5, 0($a0)
    FPU_F4 = FPU_F1 * FPU_F4;                                   // 0x0017f938: mul.s $f4, $f1, $f4
    *(float*)((a0) + 0x10) = FPU_F3;  // Store float            // 0x0017f93c: swc1 $f3, 0x10($a0)
    FPU_F6 = FPU_F1 * FPU_F6;                                   // 0x0017f940: mul.s $f6, $f1, $f6
    *(float*)((a0) + 0x20) = FPU_F2;  // Store float            // 0x0017f944: swc1 $f2, 0x20($a0)
    FPU_F10 = FPU_F1 * FPU_F10;                                 // 0x0017f948: mul.s $f10, $f1, $f10
    *(float*)((a0) + 0x30) = FPU_F9;  // Store float            // 0x0017f94c: swc1 $f9, 0x30($a0)
    FPU_F11 = FPU_F1 * FPU_F11;                                 // 0x0017f950: mul.s $f11, $f1, $f11
    *(float*)((a0) + 4) = FPU_F4;  // Store float               // 0x0017f954: swc1 $f4, 4($a0)
    FPU_F12 = FPU_F1 * FPU_F12;                                 // 0x0017f958: mul.s $f12, $f1, $f12
    *(float*)((a0) + 0x14) = FPU_F6;  // Store float            // 0x0017f95c: swc1 $f6, 0x14($a0)
    FPU_F13 = FPU_F1 * FPU_F13;                                 // 0x0017f960: mul.s $f13, $f1, $f13
    *(float*)((a0) + 0x24) = FPU_F10;  // Store float           // 0x0017f964: swc1 $f10, 0x24($a0)
    FPU_F8 = FPU_F1 * FPU_F8;                                   // 0x0017f968: mul.s $f8, $f1, $f8
    *(float*)((a0) + 0x34) = FPU_F11;  // Store float           // 0x0017f96c: swc1 $f11, 0x34($a0)
    FPU_F1 = FPU_F1 * FPU_F7;                                   // 0x0017f970: mul.s $f1, $f1, $f7
    *(float*)((a0) + 8) = FPU_F12;  // Store float              // 0x0017f974: swc1 $f12, 8($a0)
    *(float*)((a0) + 0x18) = FPU_F13;  // Store float           // 0x0017f978: swc1 $f13, 0x18($a0)
    *(float*)((a0) + 0x28) = FPU_F8;  // Store float            // 0x0017f97c: swc1 $f8, 0x28($a0)
    return;                                                     // 0x0017f980: jr $ra
    *(float*)((a0) + 0x38) = FPU_F1;  // Store float            // 0x0017f984: swc1 $f1, 0x38($a0)
}