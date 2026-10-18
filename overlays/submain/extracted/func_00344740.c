/** @category utility/math @status complete @author caprado */
void func_00344740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00344740: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00344744: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00344748: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0034474c: sq $s5, 0x60($sp)
    s6 = a3;                                                    // 0x00344750: move $s6, $a3
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00344754: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00344758: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0034475c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00344760: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x00344764: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00344768: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0034476c: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00344770: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x00344774: move $s0, $a1
    FPU_F20 = FPU_F12;                                          // 0x00344778: mov.s $f20, $f12
    a0 = sp + 0xb0;                                             // 0x0034477c: addiu $a0, $sp, 0xb0
    func_00343410();  // 343410                                 // 0x00344780: jal 0x343410
    a2 = s1;                                                    // 0x00344784: move $a2, $s1
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x00344788: lwc1 $f0, 0xb0($sp)
    a1 = s2;                                                    // 0x0034478c: move $a1, $s2
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00344790: lwc1 $f1, 0($s1)
    s5 = sp + 0xb4;                                             // 0x00344794: addiu $s5, $sp, 0xb4
    s3 = sp + 0xa4;                                             // 0x00344798: addiu $s3, $sp, 0xa4
    s4 = sp + 0xb8;                                             // 0x0034479c: addiu $s4, $sp, 0xb8
    s2 = sp + 0xa8;                                             // 0x003447a0: addiu $s2, $sp, 0xa8
    a0 = sp + 0xb0;                                             // 0x003447a4: addiu $a0, $sp, 0xb0
    a2 = s0;                                                    // 0x003447a8: move $a2, $s0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x003447ac: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003447b0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x003447b4: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x003447b8: lwc1 $f0, 0($s5)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x003447bc: lwc1 $f1, 4($s1)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x003447c0: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003447c4: add.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x003447c8: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x003447cc: lwc1 $f0, 0($s4)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x003447d0: lwc1 $f1, 8($s1)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x003447d4: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003447d8: add.s $f0, $f1, $f0
    func_00343410();  // 343410                                 // 0x003447dc: jal 0x343410
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x003447e0: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x003447e4: lwc1 $f0, 0xb0($sp)
    a0 = sp + 0xb0;                                             // 0x003447e8: addiu $a0, $sp, 0xb0
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x003447ec: lwc1 $f1, 0($s0)
    a1 = sp + 0x90;                                             // 0x003447f0: addiu $a1, $sp, 0x90
    a2 = sp + 0xa0;                                             // 0x003447f4: addiu $a2, $sp, 0xa0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x003447f8: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003447fc: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00344800: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00344804: lwc1 $f0, 0($s5)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00344808: lwc1 $f1, 4($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0034480c: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344810: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x00344814: swc1 $f0, 0x94($sp)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00344818: lwc1 $f0, 0($s4)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0034481c: lwc1 $f1, 8($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344820: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344824: add.s $f0, $f1, $f0
    func_00343410();  // 343410                                 // 0x00344828: jal 0x343410
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x0034482c: swc1 $f0, 0x98($sp)
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x00344830: lwc1 $f0, 0xb0($sp)
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x00344834: lwc1 $f1, 0xa0($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344838: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034483c: add.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00344840: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00344844: lwc1 $f0, 0($s5)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00344848: lwc1 $f1, 0($s3)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0034484c: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344850: add.s $f0, $f1, $f0
    *(float*)((s6) + 4) = FPU_F0;  // Store float               // 0x00344854: swc1 $f0, 4($s6)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00344858: lwc1 $f0, 0($s4)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x0034485c: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00344860: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00344864: add.s $f0, $f1, $f0
    *(float*)((s6) + 8) = FPU_F0;  // Store float               // 0x00344868: swc1 $f0, 8($s6)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0034486c: ld $ra, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00344870: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00344874: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00344878: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0034487c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00344880: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00344884: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00344888: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0034488c: lq $s0, 0x10($sp)
    return;                                                     // 0x00344890: jr $ra
    sp = sp + 0xc0;                                             // 0x00344894: addiu $sp, $sp, 0xc0
}