void func_005b2740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b2740: addiu $sp, $sp, -0x40
    v0 = 0x4348 << 16;                                          // 0x005b2744: lui $v0, 0x4348
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b2748: sd $ra, 0x20($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b274c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b2750: sq $s1, 0x10($sp)
    a1 = sp + 0x3f;                                             // 0x005b2754: addiu $a1, $sp, 0x3f
    *(vec128_t*)(sp) = s0;                                      // 0x005b2758: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b275c: move $s1, $a0
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x005b2760: lwc1 $f1, 0x38($a0)
    s0 = sp + 0x34;                                             // 0x005b2764: addiu $s0, $sp, 0x34
    a2 = 0x81;                                                  // 0x005b2768: addiu $a2, $zero, 0x81
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x005b276c: swc1 $f1, 0x30($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005b2770: lwc1 $f1, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2774: add.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b2778: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005b277c: lwc1 $f0, 0x40($a0)
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005b2780: swc1 $f0, 0x38($sp)
    func_005f2b60();  // 5f2b60                                 // 0x005b2784: jal 0x5f2b60
    a0 = sp + 0x30;                                             // 0x005b2788: addiu $a0, $sp, 0x30
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b278c: swc1 $f0, 0($s0)
    v0 = 0x81;                                                  // 0x005b2790: addiu $v0, $zero, 0x81
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x005b2794: lbu $v1, 0x3f($sp)
    if (v1 != v0) goto label_0x5b27c0;                          // 0x005b2798: bne $v1, $v0, 0x5b27c0
    v0 = 0;                                                     // 0x005b279c: move $v0, $zero
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005b27a0: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005b27a4: lwc1 $f0, 0($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005b27a8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5b27bc;                         // 0x005b27ac: bc1f 0x5b27bc
    v0 = 1;                                                     // 0x005b27b0: addiu $v0, $zero, 1
    goto label_0x5b27c4;                                        // 0x005b27b4: b 0x5b27c4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b27b8: ld $ra, 0x20($sp)
label_0x5b27bc:
    v0 = 0;                                                     // 0x005b27bc: move $v0, $zero
label_0x5b27c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b27c0: ld $ra, 0x20($sp)
label_0x5b27c4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b27c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b27c8: lq $s0, 0($sp)
    return;                                                     // 0x005b27cc: jr $ra
    sp = sp + 0x40;                                             // 0x005b27d0: addiu $sp, $sp, 0x40
}