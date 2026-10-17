void func_0068c650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0068c650: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0068c654: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068c658: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068c65c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0068c660: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0068c664: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0068c668: move $s1, $a1
    func_00191ac0();  // 191ac0                                 // 0x0068c66c: jal 0x191ac0
    s0 = a2;                                                    // 0x0068c670: move $s0, $a2
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0068c674: mtc1 $zero, $f1
    /* nop */                                                   // 0x0068c678: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0068c67c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x68c6a4;                         // 0x0068c680: bc1f 0x68c6a4
    a1 = s1;                                                    // 0x0068c684: move $a1, $s1
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x0068c688: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x0068c68c: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0068c690: lwc1 $f0, 8($s2)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x0068c694: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x0068c698: swc1 $f1, 4($s0)
    goto label_0x68c800;                                        // 0x0068c69c: b 0x68c800
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0068c6a0: swc1 $f0, 8($s0)
label_0x68c6a4:
    func_0068b150();  // 68b150                                 // 0x0068c6a4: jal 0x68b150
    a0 = sp + 0x4f;                                             // 0x0068c6a8: addiu $a0, $sp, 0x4f
    v1 = (int64_t)v0 << 0x38;                                   // 0x0068c6ac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068c6b0: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x68c6d8;                           // 0x0068c6b4: bnez $v1, 0x68c6d8
    /* nop */                                                   // 0x0068c6b8: nop 
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x0068c6bc: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x0068c6c0: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0068c6c4: lwc1 $f0, 8($s2)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x0068c6c8: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x0068c6cc: swc1 $f1, 4($s0)
    goto label_0x68c800;                                        // 0x0068c6d0: b 0x68c800
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0068c6d4: swc1 $f0, 8($s0)
label_0x68c6d8:
    FPU_F4 = *(float*)(s2);  // Load float                      // 0x0068c6d8: lwc1 $f4, 0($s2)
    v1 = 0x4248 << 16;                                          // 0x0068c6dc: lui $v1, 0x4248
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x0068c6e0: lwc1 $f1, 4($s2)
    a0 = 0x39 << 16;                                            // 0x0068c6e4: lui $a0, 0x39
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0068c6e8: lwc1 $f0, 8($s2)
    a1 = sp + 0x40;                                             // 0x0068c6ec: addiu $a1, $sp, 0x40
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0068c6f0: mtc1 $v1, $f3
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x0068c6f4: addiu $a0, $a0, 0x6e10
    at = 0x39 << 16;                                            // 0x0068c6f8: lui $at, 0x39
    v1 = 0x41a0 << 16;                                          // 0x0068c6fc: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0068c700: mtc1 $v1, $f2
    *(float*)(a1) = FPU_F4;  // Store float                     // 0x0068c704: swc1 $f4, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x0068c708: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0068c70c: swc1 $f0, 8($a1)
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0068c710: lbu $v1, 0x4f($sp)
    FPU_F5 = *(float*)((at) + 0x7210);  // Load float           // 0x0068c714: lwc1 $f5, 0x7210($at)
    FPU_F4 = *(float*)((sp) + 0x40);  // Load float             // 0x0068c718: lwc1 $f4, 0x40($sp)
    v1 = v1 << 6;                                               // 0x0068c71c: sll $v1, $v1, 6
    at = 0x39 << 16;                                            // 0x0068c720: lui $at, 0x39
    v1 = a0 + v1;                                               // 0x0068c724: addu $v1, $a0, $v1
    a2 = *(int8_t*)((v1) + 0x16);                               // 0x0068c728: lb $a2, 0x16($v1)
    FPU_F6 = *(float*)((at) + 0x7218);  // Load float           // 0x0068c72c: lwc1 $f6, 0x7218($at)
    a1 = *(int8_t*)((v1) + 0x1d);                               // 0x0068c730: lb $a1, 0x1d($v1)
    a0 = *(int8_t*)((v1) + 0x17);                               // 0x0068c734: lb $a0, 0x17($v1)
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0068c738: mtc1 $a2, $f0
    a1 = a2 + a1;                                               // 0x0068c73c: addu $a1, $a2, $a1
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0068c740: mtc1 $a1, $f1
    v1 = *(int8_t*)((v1) + 0x1f);                               // 0x0068c744: lb $v1, 0x1f($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068c748: cvt.s.w $f0, $f0
    v1 = a0 + v1;                                               // 0x0068c74c: addu $v1, $a0, $v1
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0068c750: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0068c754: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0068c758: mul.s $f0, $f3, $f0
    FPU_F1 = FPU_F5 + FPU_F1;                                   // 0x0068c75c: add.s $f1, $f5, $f1
    FPU_F8 = FPU_F1 - FPU_F2;                                   // 0x0068c760: sub.s $f8, $f1, $f2
    FPU_F0 = FPU_F5 + FPU_F0;                                   // 0x0068c764: add.s $f0, $f5, $f0
    FPU_F7 = FPU_F2 + FPU_F0;                                   // 0x0068c768: add.s $f7, $f2, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068c76c: mtc1 $v1, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068c770: mtc1 $a0, $f0
    /* nop */                                                   // 0x0068c774: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0068c778: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068c77c: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0068c780: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0068c784: mul.s $f0, $f3, $f0
    FPU_F1 = FPU_F6 + FPU_F1;                                   // 0x0068c788: add.s $f1, $f6, $f1
    FPU_F5 = FPU_F1 - FPU_F2;                                   // 0x0068c78c: sub.s $f5, $f1, $f2
    FPU_F0 = FPU_F6 + FPU_F0;                                   // 0x0068c790: add.s $f0, $f6, $f0
    FPU_cond = (FPU_F4 < FPU_F7);                               // 0x0068c794: c.lt.s $f4, $f7
    if (!FPU_cond) goto label_0x68c7a8;                         // 0x0068c798: bc1f 0x68c7a8
    FPU_F1 = FPU_F2 + FPU_F0;                                   // 0x0068c79c: add.s $f1, $f2, $f0
    goto label_0x68c7b8;                                        // 0x0068c7a0: b 0x68c7b8
    *(float*)((sp) + 0x40) = FPU_F7;  // Store float            // 0x0068c7a4: swc1 $f7, 0x40($sp)
label_0x68c7a8:
    FPU_cond = (FPU_F4 <= FPU_F8);                              // 0x0068c7a8: c.le.s $f4, $f8
    if (FPU_cond) goto label_0x68c7bc;                          // 0x0068c7ac: bc1t 0x68c7bc
    v1 = sp + 0x48;                                             // 0x0068c7b0: addiu $v1, $sp, 0x48
    *(float*)((sp) + 0x40) = FPU_F8;  // Store float            // 0x0068c7b4: swc1 $f8, 0x40($sp)
label_0x68c7b8:
    v1 = sp + 0x48;                                             // 0x0068c7b8: addiu $v1, $sp, 0x48
label_0x68c7bc:
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0068c7bc: lwc1 $f0, 0($v1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0068c7c0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x68c7d4;                         // 0x0068c7c4: bc1f 0x68c7d4
    /* nop */                                                   // 0x0068c7c8: nop 
    goto label_0x68c7e4;                                        // 0x0068c7cc: b 0x68c7e4
    *(float*)(v1) = FPU_F1;  // Store float                     // 0x0068c7d0: swc1 $f1, 0($v1)
label_0x68c7d4:
    FPU_cond = (FPU_F0 <= FPU_F5);                              // 0x0068c7d4: c.le.s $f0, $f5
    if (FPU_cond) goto label_0x68c7e4;                          // 0x0068c7d8: bc1t 0x68c7e4
    /* nop */                                                   // 0x0068c7dc: nop 
    *(float*)(v1) = FPU_F5;  // Store float                     // 0x0068c7e0: swc1 $f5, 0($v1)
label_0x68c7e4:
    v1 = sp + 0x40;                                             // 0x0068c7e4: addiu $v1, $sp, 0x40
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0068c7e8: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0068c7ec: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0068c7f0: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x0068c7f4: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x0068c7f8: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0068c7fc: swc1 $f0, 8($s0)
label_0x68c800:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0068c800: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068c804: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068c808: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068c80c: lq $s0, 0($sp)
    return;                                                     // 0x0068c810: jr $ra
    sp = sp + 0x50;                                             // 0x0068c814: addiu $sp, $sp, 0x50
}