void func_006f76f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f76f0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f76f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f76f8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f76fc: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x006f7700: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x006f7704: addiu $a0, $sp, 0x60
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006f7708: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x006f770c: move $a0, $zero
    a2 = 0;                                                     // 0x006f7710: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006f7714: jal 0x343310
    a3 = sp + 0x60;                                             // 0x006f7718: addiu $a3, $sp, 0x60
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006f771c: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x006f7720: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6f7750;                           // 0x006f7724: bnez $v0, 0x6f7750
    /* nop */                                                   // 0x006f7728: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x006f772c: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x006f7730: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x006f7734: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006f7738: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x006f773c: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x006f7740: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x006f7744: addiu $a0, $sp, 0x60
    func_001910b0();  // 1910b0                                 // 0x006f7748: jal 0x1910b0
    a1 = sp + 0x20;                                             // 0x006f774c: addiu $a1, $sp, 0x20
label_0x6f7750:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006f7750: lhu $v0, 0x546($s0)
    a0 = sp + 0xa0;                                             // 0x006f7754: addiu $a0, $sp, 0xa0
    a1 = s0 + 0x4e4;                                            // 0x006f7758: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x006f775c: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x006f7760: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x006f7764: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006f7768: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x006f776c: lwc1 $f1, 0xa0($sp)
    a0 = sp + 0xa4;                                             // 0x006f7770: addiu $a0, $sp, 0xa4
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006f7774: lwc1 $f0, 0xf0($s0)
    v1 = sp + 0xa8;                                             // 0x006f7778: addiu $v1, $sp, 0xa8
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006f777c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x006f7780: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006f7784: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006f7788: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006f778c: mul.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006f7790: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x006f7794: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x006f7798: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006f779c: mul.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006f77a0: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006f77a4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006f77a8: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f77ac: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006f77b0: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006f77b4: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f77b8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f77bc: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f77c0: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006f77c4: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006f77c8: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f77cc: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006f77d0: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f77d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f77d8: lq $s0, 0($sp)
    return;                                                     // 0x006f77dc: jr $ra
    sp = sp + 0xb0;                                             // 0x006f77e0: addiu $sp, $sp, 0xb0
}