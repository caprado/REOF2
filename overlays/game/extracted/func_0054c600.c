void func_0054c600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0054c600: addiu $sp, $sp, -0x60
    v0 = 0x3f80 << 16;                                          // 0x0054c604: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0054c608: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054c60c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054c610: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0054c614: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054c618: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0054c61c: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054c620: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054c624: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a1) + 8);                                 // 0x0054c628: lw $s0, 8($a1)
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0054c62c: mtc1 $v0, $f20
    v0 = 9;                                                     // 0x0054c630: addiu $v0, $zero, 9
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0054c634: lbu $v1, 2($s0)
    if (v1 != v0) goto label_0x54c644;                          // 0x0054c638: bne $v1, $v0, 0x54c644
    s1 = a2;                                                    // 0x0054c63c: move $s1, $a2
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x0054c640: lw $s0, 0x28($s0)
label_0x54c644:
    a0 = s0;                                                    // 0x0054c644: move $a0, $s0
    func_0054ad50();  // 54ad50                                 // 0x0054c648: jal 0x54ad50
    a1 = s3;                                                    // 0x0054c64c: move $a1, $s3
    v1 = v0 & 0xff;                                             // 0x0054c650: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x0054c654: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54c6ec;                          // 0x0054c658: beq $v1, $v0, 0x54c6ec
    a0 = s0;                                                    // 0x0054c65c: move $a0, $s0
    v0 = 3;                                                     // 0x0054c660: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x54c6c0;                          // 0x0054c664: beq $v1, $v0, 0x54c6c0
    v0 = 1;                                                     // 0x0054c668: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54c6c0;                          // 0x0054c66c: beq $v1, $v0, 0x54c6c0
    /* nop */                                                   // 0x0054c670: nop 
    if (v1 == 0) goto label_0x54c684;                           // 0x0054c674: beqz $v1, 0x54c684
    a0 = s0;                                                    // 0x0054c678: move $a0, $s0
    goto label_0x54c728;                                        // 0x0054c67c: b 0x54c728
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x0054c680: lw $v1, 0x14($s2)
label_0x54c684:
    func_0063c390();  // 63c390                                 // 0x0054c684: jal 0x63c390
    a1 = s2;                                                    // 0x0054c688: move $a1, $s2
    a2 = *(int32_t*)((s2) + 0x14);                              // 0x0054c68c: lw $a2, 0x14($s2)
    FPU_F20 = FPU_F0;                                           // 0x0054c690: mov.s $f20, $f0
    a1 = s0;                                                    // 0x0054c694: move $a1, $s0
    a3 = s1;                                                    // 0x0054c698: move $a3, $s1
    a0 = s3;                                                    // 0x0054c69c: move $a0, $s3
    func_0057ce40();  // 57ce40                                 // 0x0054c6a0: jal 0x57ce40
    FPU_F12 = FPU_F20;                                          // 0x0054c6a4: mov.s $f12, $f20
    v1 = (int64_t)v0 << 0x30;                                   // 0x0054c6a8: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((s3) + 0x138);                             // 0x0054c6ac: lw $v0, 0x138($s3)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054c6b0: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054c6b4: addu $v0, $v0, $v1
    goto label_0x54c758;                                        // 0x0054c6b8: b 0x54c758
    *(uint32_t*)((s3) + 0x138) = v0;                            // 0x0054c6bc: sw $v0, 0x138($s3)
label_0x54c6c0:
    a2 = *(int32_t*)((s2) + 0x14);                              // 0x0054c6c0: lw $a2, 0x14($s2)
    a1 = s0;                                                    // 0x0054c6c4: move $a1, $s0
    a3 = s1;                                                    // 0x0054c6c8: move $a3, $s1
    func_0057d270();  // 57d270                                 // 0x0054c6cc: jal 0x57d270
    a0 = s3;                                                    // 0x0054c6d0: move $a0, $s3
    v1 = (int64_t)v0 << 0x30;                                   // 0x0054c6d4: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((s3) + 0x138);                             // 0x0054c6d8: lw $v0, 0x138($s3)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054c6dc: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054c6e0: addu $v0, $v0, $v1
    goto label_0x54c758;                                        // 0x0054c6e4: b 0x54c758
    *(uint32_t*)((s3) + 0x138) = v0;                            // 0x0054c6e8: sw $v0, 0x138($s3)
label_0x54c6ec:
    func_0063c390();  // 63c390                                 // 0x0054c6ec: jal 0x63c390
    a1 = s2;                                                    // 0x0054c6f0: move $a1, $s2
    a2 = *(int32_t*)((s2) + 0x14);                              // 0x0054c6f4: lw $a2, 0x14($s2)
    FPU_F20 = FPU_F0;                                           // 0x0054c6f8: mov.s $f20, $f0
    a1 = s0;                                                    // 0x0054c6fc: move $a1, $s0
    a3 = s1;                                                    // 0x0054c700: move $a3, $s1
    a0 = s3;                                                    // 0x0054c704: move $a0, $s3
    func_0057d080();  // 57d080                                 // 0x0054c708: jal 0x57d080
    FPU_F12 = FPU_F20;                                          // 0x0054c70c: mov.s $f12, $f20
    v1 = (int64_t)v0 << 0x30;                                   // 0x0054c710: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((s3) + 0x138);                             // 0x0054c714: lw $v0, 0x138($s3)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054c718: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0054c71c: addu $v0, $v0, $v1
    goto label_0x54c758;                                        // 0x0054c720: b 0x54c758
    *(uint32_t*)((s3) + 0x138) = v0;                            // 0x0054c724: sw $v0, 0x138($s3)
label_0x54c728:
    v0 = *(int32_t*)((s3) + 0x138);                             // 0x0054c728: lw $v0, 0x138($s3)
    v1 = *(int16_t*)((v1) + 2);                                 // 0x0054c72c: lh $v1, 2($v1)
    v0 = v0 + v1;                                               // 0x0054c730: addu $v0, $v0, $v1
    *(uint32_t*)((s3) + 0x138) = v0;                            // 0x0054c734: sw $v0, 0x138($s3)
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x0054c738: lw $v1, 0x14($s2)
    v0 = *(uint16_t*)((s3) + 0x14e);                            // 0x0054c73c: lhu $v0, 0x14e($s3)
    v1 = *(uint8_t*)((v1) + 0x18);                              // 0x0054c740: lbu $v1, 0x18($v1)
    v0 = v0 + v1;                                               // 0x0054c744: addu $v0, $v0, $v1
    *(uint16_t*)((s3) + 0x14e) = v0;                            // 0x0054c748: sh $v0, 0x14e($s3)
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x0054c74c: lw $v0, 0x14($s2)
    v0 = *(uint8_t*)((v0) + 0x11);                              // 0x0054c750: lbu $v0, 0x11($v0)
    *(uint8_t*)(s1) = v0;                                       // 0x0054c754: sb $v0, 0($s1)
label_0x54c758:
    FPU_F1 = *(float*)((s3) + 0x138);  // Load float            // 0x0054c758: lwc1 $f1, 0x138($s3)
    v0 = -0x7fff;                                               // 0x0054c75c: addiu $v0, $zero, -0x7fff
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c760: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054c764: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c768: cvt.s.w $f0, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0054c76c: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0054c770: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x54c784;                         // 0x0054c774: bc1f 0x54c784
    v0 = 0x7fff;                                                // 0x0054c778: addiu $v0, $zero, 0x7fff
    goto label_0x54c7ac;                                        // 0x0054c77c: b 0x54c7ac
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0054c780: cvt.w.s $f1, $f0
label_0x54c784:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c784: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054c788: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c78c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0054c790: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x54c7a4;                          // 0x0054c794: bc1t 0x54c7a4
    /* nop */                                                   // 0x0054c798: nop 
    goto label_0x54c7a8;                                        // 0x0054c79c: b 0x54c7a8
    /* nop */                                                   // 0x0054c7a0: nop 
label_0x54c7a4:
    FPU_F0 = FPU_F1;                                            // 0x0054c7a4: mov.s $f0, $f1
label_0x54c7a8:
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0054c7a8: cvt.w.s $f1, $f0
label_0x54c7ac:
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054c7ac: mfc1 $v0, $f1
    FPU_F0 = FPU_F20;                                           // 0x0054c7b0: mov.s $f0, $f20
    *(uint32_t*)((s3) + 0x138) = v0;                            // 0x0054c7b4: sw $v0, 0x138($s3)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054c7b8: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054c7bc: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054c7c0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c7c4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c7c8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c7cc: lq $s0, 0x10($sp)
    return;                                                     // 0x0054c7d0: jr $ra
    sp = sp + 0x60;                                             // 0x0054c7d4: addiu $sp, $sp, 0x60
}