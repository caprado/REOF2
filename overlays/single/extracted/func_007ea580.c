void func_007ea580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007ea580: addiu $sp, $sp, -0x50
    a3 = 0x7f << 16;                                            // 0x007ea584: lui $a3, 0x7f
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007ea588: sd $ra, 0x40($sp)
    v1 = a2 << 1;                                               // 0x007ea58c: sll $v1, $a2, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007ea590: sq $s3, 0x30($sp)
    a3 = 0x007f15e0;  // a3 + 0x15e0                            // 0x007ea594: addiu $a3, $a3, 0x15e0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007ea598: sq $s2, 0x20($sp)
    v1 = v1 + a2;                                               // 0x007ea59c: addu $v1, $v1, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007ea5a0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007ea5a4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007ea5a8: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x007ea5ac: move $s1, $a2
    t0 = *(uint8_t*)((a0) + 0x1093);                            // 0x007ea5b0: lbu $t0, 0x1093($a0)
    v0 = 3;                                                     // 0x007ea5b4: addiu $v0, $zero, 3
    a1 = *(uint8_t*)((a1) + 0xbb0);                             // 0x007ea5b8: lbu $a1, 0xbb0($a1)
    a2 = a3 + t0;                                               // 0x007ea5bc: addu $a2, $a3, $t0
    a0 = a1 << 1;                                               // 0x007ea5c0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x007ea5c4: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007ea5c8: sll $a0, $a0, 2
    a0 = a0 + a2;                                               // 0x007ea5cc: addu $a0, $a0, $a2
    v1 = v1 + a0;                                               // 0x007ea5d0: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x007ea5d4: lb $v1, 0($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007ea5d8: mtc1 $v1, $f0
    if (s1 != v0) goto label_0x7ea608;                          // 0x007ea5dc: bne $s1, $v0, 0x7ea608
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007ea5e0: cvt.s.w $f1, $f0
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ea5e4: lhu $v1, 0x1e2($s2)
    v0 = *(uint16_t*)((s2) + 0x109c);                           // 0x007ea5e8: lhu $v0, 0x109c($s2)
    if (v1 != v0) goto label_0x7ea5f8;                          // 0x007ea5ec: bne $v1, $v0, 0x7ea5f8
    a0 = 0;                                                     // 0x007ea5f0: move $a0, $zero
    a0 = 1;                                                     // 0x007ea5f4: addiu $a0, $zero, 1
label_0x7ea5f8:
    if (a0 == 0) goto label_0x7ea634;                           // 0x007ea5f8: beqz $a0, 0x7ea634
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x007ea5fc: cvt.w.s $f0, $f1
    goto label_0x7ea6c8;                                        // 0x007ea600: b 0x7ea6c8
    v0 = 0;                                                     // 0x007ea604: move $v0, $zero
label_0x7ea608:
    v0 = *(uint8_t*)((s2) + 0x1094);                            // 0x007ea608: lbu $v0, 0x1094($s2)
    if (v0 == 0) goto label_0x7ea61c;                           // 0x007ea60c: beqz $v0, 0x7ea61c
    /* nop */                                                   // 0x007ea610: nop 
    FPU_F0 = *(float*)((gp) + -0x7e94);  // Load float          // 0x007ea614: lwc1 $f0, -0x7e94($gp)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x007ea618: mul.s $f1, $f1, $f0
label_0x7ea61c:
    v0 = *(uint8_t*)((s2) + 0x1095);                            // 0x007ea61c: lbu $v0, 0x1095($s2)
    if (v0 == 0) goto label_0x7ea630;                           // 0x007ea620: beqz $v0, 0x7ea630
    /* nop */                                                   // 0x007ea624: nop 
    FPU_F0 = *(float*)((gp) + -0x7eb8);  // Load float          // 0x007ea628: lwc1 $f0, -0x7eb8($gp)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x007ea62c: mul.s $f1, $f1, $f0
label_0x7ea630:
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x007ea630: cvt.w.s $f0, $f1
label_0x7ea634:
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007ea634: mfc1 $s0, $f0
    /* nop */                                                   // 0x007ea638: nop 
    v0 = (s0 < 0x64) ? 1 : 0;                                   // 0x007ea63c: slti $v0, $s0, 0x64
    if (v0 != 0) goto label_0x7ea650;                           // 0x007ea640: bnez $v0, 0x7ea650
    s3 = 0;                                                     // 0x007ea644: move $s3, $zero
    goto label_0x7ea6a4;                                        // 0x007ea648: b 0x7ea6a4
    s3 = 1;                                                     // 0x007ea64c: addiu $s3, $zero, 1
label_0x7ea650:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x007ea650: mtc1 $zero, $f0
    /* nop */                                                   // 0x007ea654: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007ea658: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7ea66c;                         // 0x007ea65c: bc1f 0x7ea66c
    a0 = 1;                                                     // 0x007ea660: addiu $a0, $zero, 1
    goto label_0x7ea6a4;                                        // 0x007ea664: b 0x7ea6a4
    /* nop */                                                   // 0x007ea668: nop 
label_0x7ea66c:
    func_001ae5c0();  // 1ae5c0                                 // 0x007ea66c: jal 0x1ae5c0
    /* nop */                                                   // 0x007ea670: nop 
    v1 = v0 & 0xffff;                                           // 0x007ea674: andi $v1, $v0, 0xffff
    if (v1 == 0) goto label_0x7ea6a4;                           // 0x007ea678: beqz $v1, 0x7ea6a4
    /* nop */                                                   // 0x007ea67c: nop 
    v0 = 0x64;                                                  // 0x007ea680: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007ea684: div $zero, $v1, $v0
    /* nop */                                                   // 0x007ea688: nop 
    /* nop */                                                   // 0x007ea68c: nop 
    v0 = hi;                                                    // 0x007ea690: mfhi $v0
    at = (s0 < v0) ? 1 : 0;                                     // 0x007ea694: slt $at, $s0, $v0
    if (at != 0) goto label_0x7ea6a4;                           // 0x007ea698: bnez $at, 0x7ea6a4
    /* nop */                                                   // 0x007ea69c: nop 
    s3 = 1;                                                     // 0x007ea6a0: addiu $s3, $zero, 1
label_0x7ea6a4:
    if (s3 == 0) goto label_0x7ea6b4;                           // 0x007ea6a4: beqz $s3, 0x7ea6b4
    v0 = 3;                                                     // 0x007ea6a8: addiu $v0, $zero, 3
    goto label_0x7ea6c8;                                        // 0x007ea6ac: b 0x7ea6c8
    v0 = 1;                                                     // 0x007ea6b0: addiu $v0, $zero, 1
label_0x7ea6b4:
    if (s1 != v0) goto label_0x7ea6c4;                          // 0x007ea6b4: bne $s1, $v0, 0x7ea6c4
    /* nop */                                                   // 0x007ea6b8: nop 
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ea6bc: lhu $v0, 0x1e2($s2)
    *(uint16_t*)((s2) + 0x109c) = v0;                           // 0x007ea6c0: sh $v0, 0x109c($s2)
label_0x7ea6c4:
    v0 = 0;                                                     // 0x007ea6c4: move $v0, $zero
label_0x7ea6c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007ea6c8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007ea6cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007ea6d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007ea6d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ea6d8: lq $s0, 0($sp)
    return;                                                     // 0x007ea6dc: jr $ra
    sp = sp + 0x50;                                             // 0x007ea6e0: addiu $sp, $sp, 0x50
}