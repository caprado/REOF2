void func_006d2590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x006d2590: lwc1 $f1, 0xbec($a0)
    v0 = 0x4396 << 16;                                          // 0x006d2594: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d2598: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d259c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d25a0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d25b4;                         // 0x006d25a4: bc1f 0x6d25b4
    v0 = 0;                                                     // 0x006d25a8: move $v0, $zero
    goto label_0x6d2680;                                        // 0x006d25ac: b 0x6d2680
    /* nop */                                                   // 0x006d25b0: nop 
label_0x6d25b4:
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006d25b4: lhu $v1, 0x1f2($a0)
    v0 = 0xc8;                                                  // 0x006d25b8: addiu $v0, $zero, 0xc8
    if (v1 != v0) goto label_0x6d2680;                          // 0x006d25bc: bne $v1, $v0, 0x6d2680
    v0 = 1;                                                     // 0x006d25c0: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006d25c4: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4f00 << 16;                                          // 0x006d25c8: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d25cc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d25d0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d25d4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6d25f0;                          // 0x006d25d8: bc1t 0x6d25f0
    /* nop */                                                   // 0x006d25dc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006d25e0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d25e4: mfc1 $v1, $f1
    goto label_0x6d260c;                                        // 0x006d25e8: b 0x6d260c
    v1 = v1 & 0xff;                                             // 0x006d25ec: andi $v1, $v1, 0xff
label_0x6d25f0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006d25f0: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x006d25f4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006d25f8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d25fc: mfc1 $v1, $f1
    /* nop */                                                   // 0x006d2600: nop 
    v1 = v1 | v0;                                               // 0x006d2604: or $v1, $v1, $v0
    v1 = v1 & 0xff;                                             // 0x006d2608: andi $v1, $v1, 0xff
label_0x6d260c:
    v0 = 0x8c;                                                  // 0x006d260c: addiu $v0, $zero, 0x8c
    v1 = v1 & 0x7e;                                             // 0x006d2610: andi $v1, $v1, 0x7e
    v1 = v1 & 0xff;                                             // 0x006d2614: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x6d2678;                          // 0x006d2618: beq $v1, $v0, 0x6d2678
    v0 = 0x18;                                                  // 0x006d261c: addiu $v0, $zero, 0x18
    v0 = 0x6c;                                                  // 0x006d2620: addiu $v0, $zero, 0x6c
    if (v1 == v0) goto label_0x6d2670;                          // 0x006d2624: beq $v1, $v0, 0x6d2670
    v0 = 0x28;                                                  // 0x006d2628: addiu $v0, $zero, 0x28
    v0 = 0x3e;                                                  // 0x006d262c: addiu $v0, $zero, 0x3e
    if (v1 == v0) goto label_0x6d2668;                          // 0x006d2630: beq $v1, $v0, 0x6d2668
    v0 = 0x1a;                                                  // 0x006d2634: addiu $v0, $zero, 0x1a
    v0 = 0x30;                                                  // 0x006d2638: addiu $v0, $zero, 0x30
    if (v1 == v0) goto label_0x6d2660;                          // 0x006d263c: beq $v1, $v0, 0x6d2660
    v0 = 0x18;                                                  // 0x006d2640: addiu $v0, $zero, 0x18
    v0 = 0x1a;                                                  // 0x006d2644: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x6d2658;                          // 0x006d2648: beq $v1, $v0, 0x6d2658
    v0 = 0x2a;                                                  // 0x006d264c: addiu $v0, $zero, 0x2a
    goto label_0x6d2680;                                        // 0x006d2650: b 0x6d2680
    v0 = 0;                                                     // 0x006d2654: move $v0, $zero
label_0x6d2658:
    goto label_0x6d2680;                                        // 0x006d2658: b 0x6d2680
    /* nop */                                                   // 0x006d265c: nop 
label_0x6d2660:
    goto label_0x6d2680;                                        // 0x006d2660: b 0x6d2680
    /* nop */                                                   // 0x006d2664: nop 
label_0x6d2668:
    goto label_0x6d2680;                                        // 0x006d2668: b 0x6d2680
    /* nop */                                                   // 0x006d266c: nop 
label_0x6d2670:
    goto label_0x6d2680;                                        // 0x006d2670: b 0x6d2680
    /* nop */                                                   // 0x006d2674: nop 
label_0x6d2678:
    goto label_0x6d2680;                                        // 0x006d2678: b 0x6d2680
    /* nop */                                                   // 0x006d267c: nop 
label_0x6d2680:
    return;                                                     // 0x006d2680: jr $ra
}