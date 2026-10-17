void func_005ba1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005ba1b0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ba1b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba1b8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005ba1bc: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x005ba1c0: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x005ba1c4: addiu $a0, $sp, 0x60
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005ba1c8: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x005ba1cc: move $a0, $zero
    a2 = 0;                                                     // 0x005ba1d0: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005ba1d4: jal 0x343310
    a3 = sp + 0x60;                                             // 0x005ba1d8: addiu $a3, $sp, 0x60
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005ba1dc: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x005ba1e0: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5ba210;                           // 0x005ba1e4: bnez $v0, 0x5ba210
    /* nop */                                                   // 0x005ba1e8: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x005ba1ec: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x005ba1f0: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x005ba1f4: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005ba1f8: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x005ba1fc: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x005ba200: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x005ba204: addiu $a0, $sp, 0x60
    func_001910b0();  // 1910b0                                 // 0x005ba208: jal 0x1910b0
    a1 = sp + 0x20;                                             // 0x005ba20c: addiu $a1, $sp, 0x20
label_0x5ba210:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005ba210: lhu $v0, 0x546($s0)
    a0 = sp + 0xa0;                                             // 0x005ba214: addiu $a0, $sp, 0xa0
    a1 = s0 + 0x4e4;                                            // 0x005ba218: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x005ba21c: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x005ba220: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x005ba224: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005ba228: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x005ba22c: lwc1 $f1, 0xa0($sp)
    a0 = sp + 0xa4;                                             // 0x005ba230: addiu $a0, $sp, 0xa4
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005ba234: lwc1 $f0, 0xf0($s0)
    v1 = sp + 0xa8;                                             // 0x005ba238: addiu $v1, $sp, 0xa8
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ba23c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x005ba240: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005ba244: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005ba248: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ba24c: mul.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005ba250: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x005ba254: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005ba258: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ba25c: mul.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005ba260: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005ba264: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x005ba268: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ba26c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005ba270: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005ba274: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ba278: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ba27c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ba280: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005ba284: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005ba288: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ba28c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005ba290: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ba294: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ba298: lq $s0, 0($sp)
    return;                                                     // 0x005ba29c: jr $ra
    sp = sp + 0xb0;                                             // 0x005ba2a0: addiu $sp, $sp, 0xb0
}