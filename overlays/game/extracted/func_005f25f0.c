/** @category game/physics @status complete @author caprado */
void func_005f25f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005f25f0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005f25f4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005f25f8: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005f25fc: sq $s4, 0x50($sp)
    s5 = a2;                                                    // 0x005f2600: move $s5, $a2
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f2604: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005f2608: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f260c: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x005f2610: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f2614: sq $s1, 0x20($sp)
    s2 = a3;                                                    // 0x005f2618: move $s2, $a3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f261c: sq $s0, 0x10($sp)
    a0 = sp + 0x80;                                             // 0x005f2620: addiu $a0, $sp, 0x80
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005f2624: swc1 $f21, 4($sp)
    a1 = s4 + 0xc;                                              // 0x005f2628: addiu $a1, $s4, 0xc
    a2 = s4;                                                    // 0x005f262c: move $a2, $s4
    func_00343410();  // 343410                                 // 0x005f2630: jal 0x343410
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f2634: swc1 $f20, 0($sp)
    s0 = sp + 0x8c;                                             // 0x005f2638: addiu $s0, $sp, 0x8c
    a1 = s4;                                                    // 0x005f263c: move $a1, $s4
    a0 = s0;                                                    // 0x005f2640: move $a0, $s0
    func_00343410();  // 343410                                 // 0x005f2644: jal 0x343410
    a2 = s4 + 0xc;                                              // 0x005f2648: addiu $a2, $s4, 0xc
    a0 = sp + 0xa0;                                             // 0x005f264c: addiu $a0, $sp, 0xa0
    a1 = s4;                                                    // 0x005f2650: move $a1, $s4
    a2 = s5;                                                    // 0x005f2654: move $a2, $s5
    func_00343410();  // 343410                                 // 0x005f2658: jal 0x343410
    s1 = 0;                                                     // 0x005f265c: move $s1, $zero
    a0 = sp + 0xa0;                                             // 0x005f2660: addiu $a0, $sp, 0xa0
    func_00191ba0();  // 191ba0                                 // 0x005f2664: jal 0x191ba0
    a1 = s3;                                                    // 0x005f2668: move $a1, $s3
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f266c: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f2670: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f2674: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5f2684;                          // 0x005f2678: bc1t 0x5f2684
    FPU_F21 = FPU_F0;                                           // 0x005f267c: mov.s $f21, $f0
    s1 = s1 | 1;                                                // 0x005f2680: ori $s1, $s1, 1
label_0x5f2684:
    a2 = s5;                                                    // 0x005f2684: move $a2, $s5
    a0 = sp + 0xa0;                                             // 0x005f2688: addiu $a0, $sp, 0xa0
    func_00343410();  // 343410                                 // 0x005f268c: jal 0x343410
    a1 = s4 + 0xc;                                              // 0x005f2690: addiu $a1, $s4, 0xc
    a0 = sp + 0xa0;                                             // 0x005f2694: addiu $a0, $sp, 0xa0
    func_00191ba0();  // 191ba0                                 // 0x005f2698: jal 0x191ba0
    a1 = s3;                                                    // 0x005f269c: move $a1, $s3
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f26a0: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f26a4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f26a8: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5f26b8;                          // 0x005f26ac: bc1t 0x5f26b8
    FPU_F20 = FPU_F0;                                           // 0x005f26b0: mov.s $f20, $f0
    s1 = s1 | 2;                                                // 0x005f26b4: ori $s1, $s1, 2
label_0x5f26b8:
    v0 = 2;                                                     // 0x005f26b8: addiu $v0, $zero, 2
    if (s1 == v0) goto label_0x5f2768;                          // 0x005f26bc: beq $s1, $v0, 0x5f2768
    a0 = sp + 0x80;                                             // 0x005f26c0: addiu $a0, $sp, 0x80
    v0 = 1;                                                     // 0x005f26c4: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x5f26f4;                          // 0x005f26c8: beq $s1, $v0, 0x5f26f4
    a0 = s0;                                                    // 0x005f26cc: move $a0, $s0
    v0 = 3;                                                     // 0x005f26d0: addiu $v0, $zero, 3
    if (s1 == v0) goto label_0x5f26ec;                          // 0x005f26d4: beq $s1, $v0, 0x5f26ec
    /* nop */                                                   // 0x005f26d8: nop 
    if (s1 == 0) goto label_0x5f26ec;                           // 0x005f26dc: beqz $s1, 0x5f26ec
    /* nop */                                                   // 0x005f26e0: nop 
    goto label_0x5f27d8;                                        // 0x005f26e4: b 0x5f27d8
    v0 = s1;                                                    // 0x005f26e8: move $v0, $s1
label_0x5f26ec:
    goto label_0x5f27d4;                                        // 0x005f26ec: b 0x5f27d4
    s1 = 0;                                                     // 0x005f26f0: move $s1, $zero
label_0x5f26f4:
    func_00191ba0();  // 191ba0                                 // 0x005f26f4: jal 0x191ba0
    a1 = s3;                                                    // 0x005f26f8: move $a1, $s3
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f26fc: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f2700: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f2704: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5f2720;                          // 0x005f2708: bc1t 0x5f2720
    a1 = s3;                                                    // 0x005f270c: move $a1, $s3
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f2710: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f2734;                         // 0x005f2714: bc1f 0x5f2734
    /* nop */                                                   // 0x005f2718: nop 
    a1 = s3;                                                    // 0x005f271c: move $a1, $s3
label_0x5f2720:
    a0 = sp + 0xa0;                                             // 0x005f2720: addiu $a0, $sp, 0xa0
    func_003435d0();  // 3435d0                                 // 0x005f2724: jal 0x3435d0
    FPU_F12 = FPU_F21;                                          // 0x005f2728: mov.s $f12, $f21
    goto label_0x5f2754;                                        // 0x005f272c: b 0x5f2754
    a0 = s2;                                                    // 0x005f2730: move $a0, $s2
label_0x5f2734:
    /* nop */                                                   // 0x005f2734: nop 
    /* nop */                                                   // 0x005f2738: nop 
    FPU_F12 = FPU_F21 / FPU_F0;                                 // 0x005f273c: div.s $f12, $f21, $f0
    /* nop */                                                   // 0x005f2740: nop 
    a1 = s0;                                                    // 0x005f2744: move $a1, $s0
    func_003435d0();  // 3435d0                                 // 0x005f2748: jal 0x3435d0
    a0 = sp + 0xa0;                                             // 0x005f274c: addiu $a0, $sp, 0xa0
    a0 = s2;                                                    // 0x005f2750: move $a0, $s2
label_0x5f2754:
    a1 = s4;                                                    // 0x005f2754: move $a1, $s4
    func_00343410();  // 343410                                 // 0x005f2758: jal 0x343410
    a2 = sp + 0xa0;                                             // 0x005f275c: addiu $a2, $sp, 0xa0
    goto label_0x5f27d4;                                        // 0x005f2760: b 0x5f27d4
    /* nop */                                                   // 0x005f2764: nop 
label_0x5f2768:
    func_00191ba0();  // 191ba0                                 // 0x005f2768: jal 0x191ba0
    a1 = s3;                                                    // 0x005f276c: move $a1, $s3
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f2770: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f2774: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f2778: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5f2794;                          // 0x005f277c: bc1t 0x5f2794
    a1 = s3;                                                    // 0x005f2780: move $a1, $s3
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005f2784: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5f27a8;                         // 0x005f2788: bc1f 0x5f27a8
    /* nop */                                                   // 0x005f278c: nop 
    a1 = s3;                                                    // 0x005f2790: move $a1, $s3
label_0x5f2794:
    a0 = sp + 0xa0;                                             // 0x005f2794: addiu $a0, $sp, 0xa0
    func_003435d0();  // 3435d0                                 // 0x005f2798: jal 0x3435d0
    FPU_F12 = FPU_F20;                                          // 0x005f279c: mov.s $f12, $f20
    goto label_0x5f27d4;                                        // 0x005f27a0: b 0x5f27d4
    /* nop */                                                   // 0x005f27a4: nop 
label_0x5f27a8:
    /* nop */                                                   // 0x005f27a8: nop 
    /* nop */                                                   // 0x005f27ac: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x005f27b0: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x005f27b4: nop 
    a0 = sp + 0xa0;                                             // 0x005f27b8: addiu $a0, $sp, 0xa0
    func_003435d0();  // 3435d0                                 // 0x005f27bc: jal 0x3435d0
    a1 = sp + 0x80;                                             // 0x005f27c0: addiu $a1, $sp, 0x80
    a0 = s2;                                                    // 0x005f27c4: move $a0, $s2
    a1 = s4 + 0xc;                                              // 0x005f27c8: addiu $a1, $s4, 0xc
    func_00343410();  // 343410                                 // 0x005f27cc: jal 0x343410
    a2 = sp + 0xa0;                                             // 0x005f27d0: addiu $a2, $sp, 0xa0
label_0x5f27d4:
    v0 = s1;                                                    // 0x005f27d4: move $v0, $s1
label_0x5f27d8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005f27d8: ld $ra, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005f27dc: lq $s5, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005f27e0: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005f27e4: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f27e8: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f27ec: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f27f0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f27f4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f27f8: lq $s0, 0x10($sp)
    return;                                                     // 0x005f27fc: jr $ra
    sp = sp + 0xb0;                                             // 0x005f2800: addiu $sp, $sp, 0xb0
}