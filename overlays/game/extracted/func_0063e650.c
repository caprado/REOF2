void func_0063e650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0063e650: addiu $sp, $sp, -0xb0
    v0 = a1;                                                    // 0x0063e654: move $v0, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0063e658: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0063e65c: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0063e660: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0063e664: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0063e668: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0063e66c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0063e670: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063e674: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x0063e678: move $s1, $a2
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0063e67c: swc1 $f22, 8($sp)
    a0 = sp + 0x90;                                             // 0x0063e680: addiu $a0, $sp, 0x90
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0063e684: swc1 $f21, 4($sp)
    a1 = s2;                                                    // 0x0063e688: move $a1, $s2
    func_0063e350();  // 63e350                                 // 0x0063e68c: jal 0x63e350
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063e690: swc1 $f20, 0($sp)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0063e694: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((sp) + 0x90);  // Load float             // 0x0063e698: lwc1 $f2, 0x90($sp)
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x0063e69c: lwc1 $f1, 0x94($sp)
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x0063e6a0: lwc1 $f0, 0x98($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0063e6a4: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0xa0) = FPU_F2;  // Store float            // 0x0063e6a8: swc1 $f2, 0xa0($sp)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0063e6ac: lwc1 $f2, 4($v0)
    FPU_F12 = *(float*)((sp) + 0xa0);  // Load float            // 0x0063e6b0: lwc1 $f12, 0xa0($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0063e6b4: sub.s $f1, $f2, $f1
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x0063e6b8: swc1 $f1, 0xa4($sp)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0063e6bc: lwc1 $f1, 8($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063e6c0: sub.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0xa4) = 0;                              // 0x0063e6c4: sw $zero, 0xa4($sp)
    func_00191e50();  // 191e50                                 // 0x0063e6c8: jal 0x191e50
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x0063e6cc: swc1 $f0, 0xa8($sp)
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x0063e6d0: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063e6d4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x63e6e8;                         // 0x0063e6d8: bc1f 0x63e6e8
    s0 = sp + 0xa8;                                             // 0x0063e6dc: addiu $s0, $sp, 0xa8
    FPU_F0 = *(float*)((gp) + -0x7e30);  // Load float          // 0x0063e6e0: lwc1 $f0, -0x7e30($gp)
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x0063e6e4: swc1 $f0, 0xa0($sp)
label_0x63e6e8:
    func_00191e50();  // 191e50                                 // 0x0063e6e8: jal 0x191e50
    FPU_F12 = *(float*)(s0);  // Load float                     // 0x0063e6ec: lwc1 $f12, 0($s0)
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x0063e6f0: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063e6f4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x63e708;                         // 0x0063e6f8: bc1f 0x63e708
    /* nop */                                                   // 0x0063e6fc: nop 
    FPU_F0 = *(float*)((gp) + -0x7e30);  // Load float          // 0x0063e700: lwc1 $f0, -0x7e30($gp)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0063e704: swc1 $f0, 0($s0)
label_0x63e708:
    a2 = *(int8_t*)((s2) + 0x1d);                               // 0x0063e708: lb $a2, 0x1d($s2)
    v0 = 0x4248 << 16;                                          // 0x0063e70c: lui $v0, 0x4248
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0063e710: mtc1 $v0, $f2
    a0 = sp + 0xa0;                                             // 0x0063e714: addiu $a0, $sp, 0xa0
    a1 = *(int8_t*)((s2) + 0x1f);                               // 0x0063e718: lb $a1, 0x1f($s2)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0063e71c: lwc1 $f0, 8($a0)
    v0 = 0x4000 << 16;                                          // 0x0063e720: lui $v0, 0x4000
    v1 = sp + 0x80;                                             // 0x0063e724: addiu $v1, $sp, 0x80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063e728: mtc1 $v0, $f1
    s5 = sp + 0x88;                                             // 0x0063e72c: addiu $s5, $sp, 0x88
    v0 = *(int64_t*)(a0);                                       // 0x0063e730: ld $v0, 0($a0)
    FPU_F3 = a2;  // move to FPU (bit copy)                     // 0x0063e734: mtc1 $a2, $f3
    /* nop */                                                   // 0x0063e738: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0063e73c: cvt.s.w $f3, $f3
    *(uint64_t*)(v1) = v0;                                      // 0x0063e740: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0063e744: swc1 $f0, 8($v1)
    FPU_F0 = FPU_F2 * FPU_F3;                                   // 0x0063e748: mul.s $f0, $f2, $f3
    FPU_F21 = FPU_F0 / FPU_F1;                                  // 0x0063e74c: div.s $f21, $f0, $f1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0063e750: mtc1 $a1, $f0
    FPU_F12 = *(float*)((sp) + 0x80);  // Load float            // 0x0063e754: lwc1 $f12, 0x80($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063e758: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0063e75c: mul.s $f0, $f2, $f0
    FPU_F20 = FPU_F0 / FPU_F1;                                  // 0x0063e760: div.s $f20, $f0, $f1
    /* nop */                                                   // 0x0063e764: nop 
    /* nop */                                                   // 0x0063e768: nop 
    func_00191e50();  // 191e50                                 // 0x0063e76c: jal 0x191e50
    /* nop */                                                   // 0x0063e770: nop 
    FPU_F12 = *(float*)(s5);  // Load float                     // 0x0063e774: lwc1 $f12, 0($s5)
    func_00191e50();  // 191e50                                 // 0x0063e778: jal 0x191e50
    FPU_F22 = FPU_F21 - FPU_F0;                                 // 0x0063e77c: sub.s $f22, $f21, $f0
    FPU_F0 = FPU_F20 - FPU_F0;                                  // 0x0063e780: sub.s $f0, $f20, $f0
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x0063e784: c.lt.s $f22, $f0
    if (!FPU_cond) goto label_0x63e79c;                         // 0x0063e788: bc1f 0x63e79c
    /* nop */                                                   // 0x0063e78c: nop 
    *(uint32_t*)(s5) = 0;                                       // 0x0063e790: sw $zero, 0($s5)
    goto label_0x63e7a4;                                        // 0x0063e794: b 0x63e7a4
    FPU_F22 = FPU_F21;                                          // 0x0063e798: mov.s $f22, $f21
label_0x63e79c:
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x0063e79c: sw $zero, 0x80($sp)
    FPU_F22 = FPU_F20;                                          // 0x0063e7a0: mov.s $f22, $f20
label_0x63e7a4:
    func_0063e590();  // 63e590                                 // 0x0063e7a4: jal 0x63e590
    a0 = sp + 0x80;                                             // 0x0063e7a8: addiu $a0, $sp, 0x80
    v1 = *(uint8_t*)((s2) + 0x2b);                              // 0x0063e7ac: lbu $v1, 0x2b($s2)
    v0 = v1 & v0;                                               // 0x0063e7b0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63e8ac;                           // 0x0063e7b4: beqz $v0, 0x63e8ac
    /* nop */                                                   // 0x0063e7b8: nop 
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0063e7bc: lwc1 $f0, 0x80($sp)
    v0 = 0xbf80 << 16;                                          // 0x0063e7c0: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063e7c4: mtc1 $v0, $f1
    s4 = sp + 0x84;                                             // 0x0063e7c8: addiu $s4, $sp, 0x84
    s3 = sp + 0x88;                                             // 0x0063e7cc: addiu $s3, $sp, 0x88
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e7d0: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x0063e7d4: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x0063e7d8: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e7dc: mul.s $f0, $f0, $f1
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0063e7e0: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0063e7e4: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e7e8: mul.s $f0, $f0, $f1
    func_0063e590();  // 63e590                                 // 0x0063e7ec: jal 0x63e590
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0063e7f0: swc1 $f0, 0($s3)
    v1 = *(uint8_t*)((s2) + 0x2b);                              // 0x0063e7f4: lbu $v1, 0x2b($s2)
    v0 = v1 & v0;                                               // 0x0063e7f8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63e8ac;                           // 0x0063e7fc: beqz $v0, 0x63e8ac
    /* nop */                                                   // 0x0063e800: nop 
    func_00191e50();  // 191e50                                 // 0x0063e804: jal 0x191e50
    FPU_F12 = *(float*)((sp) + 0x80);  // Load float            // 0x0063e808: lwc1 $f12, 0x80($sp)
    FPU_F12 = *(float*)(s5);  // Load float                     // 0x0063e80c: lwc1 $f12, 0($s5)
    func_00191e50();  // 191e50                                 // 0x0063e810: jal 0x191e50
    FPU_F22 = FPU_F0;                                           // 0x0063e814: mov.s $f22, $f0
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x0063e818: c.le.s $f22, $f0
    if (FPU_cond) goto label_0x63e838;                          // 0x0063e81c: bc1t 0x63e838
    /* nop */                                                   // 0x0063e820: nop 
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x0063e824: sw $zero, 0x80($sp)
    FPU_F22 = FPU_F20;                                          // 0x0063e828: mov.s $f22, $f20
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0063e82c: lwc1 $f0, 0($s0)
    goto label_0x63e848;                                        // 0x0063e830: b 0x63e848
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x0063e834: swc1 $f0, 0($s5)
label_0x63e838:
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x0063e838: lwc1 $f0, 0xa0($sp)
    FPU_F22 = FPU_F21;                                          // 0x0063e83c: mov.s $f22, $f21
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x0063e840: swc1 $f0, 0x80($sp)
    *(uint32_t*)(s5) = 0;                                       // 0x0063e844: sw $zero, 0($s5)
label_0x63e848:
    func_0063e590();  // 63e590                                 // 0x0063e848: jal 0x63e590
    a0 = sp + 0x80;                                             // 0x0063e84c: addiu $a0, $sp, 0x80
    v1 = *(uint8_t*)((s2) + 0x2b);                              // 0x0063e850: lbu $v1, 0x2b($s2)
    v0 = v1 & v0;                                               // 0x0063e854: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63e8ac;                           // 0x0063e858: beqz $v0, 0x63e8ac
    /* nop */                                                   // 0x0063e85c: nop 
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0063e860: lwc1 $f0, 0x80($sp)
    v0 = 0xbf80 << 16;                                          // 0x0063e864: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063e868: mtc1 $v0, $f1
    /* nop */                                                   // 0x0063e86c: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e870: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x0063e874: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x0063e878: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e87c: mul.s $f0, $f0, $f1
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0063e880: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0063e884: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e888: mul.s $f0, $f0, $f1
    func_0063e590();  // 63e590                                 // 0x0063e88c: jal 0x63e590
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0063e890: swc1 $f0, 0($s3)
    v1 = *(uint8_t*)((s2) + 0x2b);                              // 0x0063e894: lbu $v1, 0x2b($s2)
    v0 = v1 & v0;                                               // 0x0063e898: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63e8ac;                           // 0x0063e89c: beqz $v0, 0x63e8ac
    /* nop */                                                   // 0x0063e8a0: nop 
    goto label_0x63e940;                                        // 0x0063e8a4: b 0x63e940
    v0 = 1;                                                     // 0x0063e8a8: addiu $v0, $zero, 1
label_0x63e8ac:
    v0 = sp + 0x80;                                             // 0x0063e8ac: addiu $v0, $sp, 0x80
    a0 = s1;                                                    // 0x0063e8b0: move $a0, $s1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0063e8b4: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0063e8b8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0063e8bc: lwc1 $f0, 8($v0)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x0063e8c0: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x0063e8c4: swc1 $f1, 4($s1)
    func_00191b30();  // 191b30                                 // 0x0063e8c8: jal 0x191b30
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0063e8cc: swc1 $f0, 8($s1)
    v0 = 0x3f80 << 16;                                          // 0x0063e8d0: lui $v0, 0x3f80
    v1 = 0x4120 << 16;                                          // 0x0063e8d4: lui $v1, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063e8d8: mtc1 $v0, $f1
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0063e8dc: mtc1 $v1, $f2
    FPU_F1 = FPU_F1 + FPU_F22;                                  // 0x0063e8e0: add.s $f1, $f1, $f22
    v0 = 0;                                                     // 0x0063e8e4: move $v0, $zero
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063e8e8: lwc1 $f0, 0($s1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0063e8ec: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e8f0: mul.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063e8f4: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0063e8f8: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e8fc: mul.s $f0, $f0, $f1
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x0063e900: swc1 $f0, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x0063e904: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e908: mul.s $f0, $f0, $f1
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0063e90c: swc1 $f0, 8($s1)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0063e910: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0063e914: lwc1 $f0, 0x80($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063e918: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063e91c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x0063e920: lwc1 $f1, 0x84($sp)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0063e924: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0063e928: sub.s $f0, $f0, $f1
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x0063e92c: swc1 $f0, 4($s1)
    FPU_F1 = *(float*)((sp) + 0x88);  // Load float             // 0x0063e930: lwc1 $f1, 0x88($sp)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x0063e934: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0063e938: sub.s $f0, $f0, $f1
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0063e93c: swc1 $f0, 8($s1)
label_0x63e940:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0063e940: ld $ra, 0x70($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0063e944: lwc1 $f22, 8($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0063e948: lq $s5, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0063e94c: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0063e950: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063e954: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0063e958: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0063e95c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063e960: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063e964: lq $s0, 0x10($sp)
    return;                                                     // 0x0063e968: jr $ra
    sp = sp + 0xb0;                                             // 0x0063e96c: addiu $sp, $sp, 0xb0
}