void func_0054a750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0054a750: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054a754: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054a758: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054a75c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0054a760: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054a764: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0054a768: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054a76c: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x0054a770: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054a774: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054a778: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054a77c: swc1 $f20, 0($sp)
    FPU_F20 = FPU_F12;                                          // 0x0054a780: mov.s $f20, $f12
    func_00191ac0();  // 191ac0                                 // 0x0054a784: jal 0x191ac0
    FPU_F21 = FPU_F13;                                          // 0x0054a788: mov.s $f21, $f13
    func_00191e50();  // 191e50                                 // 0x0054a78c: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x0054a790: mov.s $f12, $f0
    FPU_F1 = FPU_F20 + FPU_F21;                                 // 0x0054a794: add.s $f1, $f20, $f21
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0054a798: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x54a7ac;                         // 0x0054a79c: bc1f 0x54a7ac
    v0 = 0;                                                     // 0x0054a7a0: move $v0, $zero
    goto label_0x54a830;                                        // 0x0054a7a4: b 0x54a830
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054a7a8: ld $ra, 0x60($sp)
label_0x54a7ac:
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0054a7ac: lwc1 $f1, 0($s3)
    s1 = sp + 0x74;                                             // 0x0054a7b0: addiu $s1, $sp, 0x74
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x0054a7b4: lwc1 $f0, 0($s4)
    s0 = sp + 0x78;                                             // 0x0054a7b8: addiu $s0, $sp, 0x78
    a0 = sp + 0x70;                                             // 0x0054a7bc: addiu $a0, $sp, 0x70
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a7c0: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x0054a7c4: swc1 $f0, 0x70($sp)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0054a7c8: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x0054a7cc: lwc1 $f0, 4($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a7d0: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0054a7d4: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x0054a7d8: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x0054a7dc: lwc1 $f0, 8($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a7e0: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0054a7e4: jal 0x191b30
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054a7e8: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x0054a7ec: lwc1 $f0, 0x70($sp)
    v0 = 1;                                                     // 0x0054a7f0: addiu $v0, $zero, 1
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x0054a7f4: lwc1 $f1, 0($s4)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0054a7f8: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054a7fc: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0054a800: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0054a804: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x0054a808: lwc1 $f1, 4($s4)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0054a80c: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054a810: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x0054a814: swc1 $f0, 4($s2)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0054a818: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x0054a81c: lwc1 $f1, 8($s4)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0054a820: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054a824: add.s $f0, $f1, $f0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x0054a828: swc1 $f0, 8($s2)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054a82c: ld $ra, 0x60($sp)
label_0x54a830:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054a830: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054a834: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054a838: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054a83c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054a840: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054a844: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054a848: lq $s0, 0x10($sp)
    return;                                                     // 0x0054a84c: jr $ra
    sp = sp + 0x80;                                             // 0x0054a850: addiu $sp, $sp, 0x80
}