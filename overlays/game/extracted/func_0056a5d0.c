void func_0056a5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0056a5d0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056a5d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0056a5d8: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0056a5dc: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x0056a5e0: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0056a5e4: swc1 $f20, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0056a5e8: lw $v1, 0x24($a0)
    FPU_F21 = FPU_F12;                                          // 0x0056a5ec: mov.s $f21, $f12
    if (v1 == 0) goto label_0x56a7d4;                           // 0x0056a5f0: beqz $v1, 0x56a7d4
    FPU_F20 = FPU_F13;                                          // 0x0056a5f4: mov.s $f20, $f13
    if (a1 != 0) goto label_0x56a6d0;                           // 0x0056a5f8: bnez $a1, 0x56a6d0
    /* nop */                                                   // 0x0056a5fc: nop 
    v1 = *(int32_t*)((v1) + 0x34);                              // 0x0056a600: lw $v1, 0x34($v1)
    FPU_F3 = FPU_F20 - FPU_F21;                                 // 0x0056a604: sub.s $f3, $f20, $f21
    v1 = *(int32_t*)((v1) + 0x874);                             // 0x0056a608: lw $v1, 0x874($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x0056a60c: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x0056a610: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0056a614: lwc1 $f0, 0x38($v1)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x0056a618: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x0056a61c: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x0056a620: swc1 $f0, 0xc68($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0056a624: lwc1 $f1, 0x38($s0)
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056a628: lbu $a1, -0x5f20($gp)
    FPU_F0 = *(float*)((s0) + 0xc60);  // Load float            // 0x0056a62c: lwc1 $f0, 0xc60($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056a630: sub.s $f0, $f1, $f0
    FPU_F1 = FPU_F0 / FPU_F3;                                   // 0x0056a634: div.s $f1, $f0, $f3
    /* nop */                                                   // 0x0056a638: nop 
    /* nop */                                                   // 0x0056a63c: nop 
    if (a1 < 0) goto label_0x56a654;                            // 0x0056a640: bltz $a1, 0x56a654
    /* nop */                                                   // 0x0056a644: nop 
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056a648: mtc1 $a1, $f0
    goto label_0x56a670;                                        // 0x0056a64c: b 0x56a670
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a650: cvt.s.w $f0, $f0
label_0x56a654:
    a0 = (unsigned)a1 >> 1;                                     // 0x0056a654: srl $a0, $a1, 1
    v1 = a1 & 1;                                                // 0x0056a658: andi $v1, $a1, 1
    a0 = a0 | v1;                                               // 0x0056a65c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056a660: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056a664: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a668: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0056a66c: add.s $f0, $f0, $f0
label_0x56a670:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0056a670: mul.s $f0, $f0, $f1
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x0056a674: swc1 $f0, 0xc0($s0)
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x0056a678: sw $zero, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0056a67c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc68);  // Load float            // 0x0056a680: lwc1 $f0, 0xc68($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056a684: sub.s $f0, $f1, $f0
    FPU_F1 = FPU_F0 / FPU_F3;                                   // 0x0056a688: div.s $f1, $f0, $f3
    /* nop */                                                   // 0x0056a68c: nop 
    /* nop */                                                   // 0x0056a690: nop 
    if (a1 < 0) goto label_0x56a6a8;                            // 0x0056a694: bltz $a1, 0x56a6a8
    /* nop */                                                   // 0x0056a698: nop 
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056a69c: mtc1 $a1, $f0
    goto label_0x56a6c4;                                        // 0x0056a6a0: b 0x56a6c4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a6a4: cvt.s.w $f0, $f0
label_0x56a6a8:
    a0 = (unsigned)a1 >> 1;                                     // 0x0056a6a8: srl $a0, $a1, 1
    v1 = a1 & 1;                                                // 0x0056a6ac: andi $v1, $a1, 1
    a0 = a0 | v1;                                               // 0x0056a6b0: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056a6b4: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056a6b8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a6bc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0056a6c0: add.s $f0, $f0, $f0
label_0x56a6c4:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0056a6c4: mul.s $f0, $f0, $f1
    goto label_0x56a7d4;                                        // 0x0056a6c8: b 0x56a7d4
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x0056a6cc: swc1 $f0, 0xc8($s0)
label_0x56a6d0:
    a1 = 0x71 << 16;                                            // 0x0056a6d0: lui $a1, 0x71
    v1 = sp + 0x90;                                             // 0x0056a6d4: addiu $v1, $sp, 0x90
    a1 = 0x00717d90;  // a1 + 0x7d90                            // 0x0056a6d8: addiu $a1, $a1, 0x7d90
    a0 = sp + 0x80;                                             // 0x0056a6dc: addiu $a0, $sp, 0x80
    v0 = g_00717d90;  // Global at 0x00717d90                   // 0x0056a6e0: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0056a6e4: lwc1 $f0, 8($a1)
    a2 = s0 + 0x38;                                             // 0x0056a6e8: addiu $a2, $s0, 0x38
    *(uint64_t*)(v1) = v0;                                      // 0x0056a6ec: sd $v0, 0($v1)
    a1 = s0 + 0xc60;                                            // 0x0056a6f0: addiu $a1, $s0, 0xc60
    func_00343410();  // 343410                                 // 0x0056a6f4: jal 0x343410
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0056a6f8: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0056a6fc: lwc1 $f0, 0x80($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0056a700: mtc1 $zero, $f1
    /* nop */                                                   // 0x0056a704: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0056a708: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x56a734;                         // 0x0056a70c: bc1f 0x56a734
    /* nop */                                                   // 0x0056a710: nop 
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x0056a714: lwc1 $f0, 0x84($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0056a718: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x56a734;                         // 0x0056a71c: bc1f 0x56a734
    /* nop */                                                   // 0x0056a720: nop 
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x0056a724: lwc1 $f0, 0x88($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0056a728: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x56a7ac;                          // 0x0056a72c: bc1t 0x56a7ac
    /* nop */                                                   // 0x0056a730: nop 
label_0x56a734:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0056a734: lh $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x0056a738: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056a73c: mtc1 $v0, $f0
    a0 = sp + 0x80;                                             // 0x0056a740: addiu $a0, $sp, 0x80
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0056a744: lwc1 $f1, -0x7e10($gp)
    v0 = -v1;                                                   // 0x0056a748: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x0056a74c: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0056a750: mtc1 $v0, $f2
    /* nop */                                                   // 0x0056a754: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056a758: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0056a75c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0056a760: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0056a764: nop 
    /* nop */                                                   // 0x0056a768: nop 
    func_00191970();  // 191970                                 // 0x0056a76c: jal 0x191970
    /* nop */                                                   // 0x0056a770: nop 
    func_00191b30();  // 191b30                                 // 0x0056a774: jal 0x191b30
    a0 = sp + 0x80;                                             // 0x0056a778: addiu $a0, $sp, 0x80
    a0 = sp + 0x90;                                             // 0x0056a77c: addiu $a0, $sp, 0x90
    a1 = sp + 0x80;                                             // 0x0056a780: addiu $a1, $sp, 0x80
    func_0057c7a0();  // 57c7a0                                 // 0x0056a784: jal 0x57c7a0
    a2 = sp + 0x30;                                             // 0x0056a788: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0056a78c: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x0056a790: jal 0x192000
    a1 = sp + 0x40;                                             // 0x0056a794: addiu $a1, $sp, 0x40
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0056a798: lw $v0, 0x34($s0)
    a1 = sp + 0x40;                                             // 0x0056a79c: addiu $a1, $sp, 0x40
    v0 = *(int32_t*)((v0) + 0x82c);                             // 0x0056a7a0: lw $v0, 0x82c($v0)
    func_00191190();  // 191190                                 // 0x0056a7a4: jal 0x191190
    a0 = v0 + 0x40;                                             // 0x0056a7a8: addiu $a0, $v0, 0x40
label_0x56a7ac:
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0056a7ac: lwc1 $f0, 0x1e4($s0)
    FPU_cond = (FPU_F0 < FPU_F21);                              // 0x0056a7b0: c.lt.s $f0, $f21
    if (FPU_cond) goto label_0x56a7d4;                          // 0x0056a7b4: bc1t 0x56a7d4
    /* nop */                                                   // 0x0056a7b8: nop 
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0056a7bc: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x56a7d4;                         // 0x0056a7c0: bc1f 0x56a7d4
    a0 = s0 + 0xc60;                                            // 0x0056a7c4: addiu $a0, $s0, 0xc60
    a2 = s0 + 0xc0;                                             // 0x0056a7c8: addiu $a2, $s0, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0056a7cc: jal 0x3434f0
    a1 = a0;                                                    // 0x0056a7d0: move $a1, $a0
label_0x56a7d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056a7d4: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0056a7d8: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0056a7dc: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0056a7e0: lwc1 $f20, 0($sp)
    return;                                                     // 0x0056a7e4: jr $ra
    sp = sp + 0xa0;                                             // 0x0056a7e8: addiu $sp, $sp, 0xa0
}