void func_0070c5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070c5c0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0070c5c4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070c5c8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0070c5cc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0070c5d0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0070c5d4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0070c5d8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070c5dc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x70c68c;                          // 0x0070c5e0: beq $v1, $a1, 0x70c68c
    s0 = a0;                                                    // 0x0070c5e4: move $s0, $a0
    if (v1 == 0) goto label_0x70c5f8;                           // 0x0070c5e8: beqz $v1, 0x70c5f8
    /* nop */                                                   // 0x0070c5ec: nop 
    goto label_0x70c72c;                                        // 0x0070c5f0: b 0x70c72c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c5f4: ld $ra, 0x10($sp)
label_0x70c5f8:
    v1 = v1 + 1;                                                // 0x0070c5f8: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x0070c5fc: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070c600: sb $v1, 0xa($s0)
    a1 = 0;                                                     // 0x0070c604: move $a1, $zero
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x0070c608: sh $v0, 0xcd4($s0)
    a2 = 0;                                                     // 0x0070c60c: move $a2, $zero
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0070c610: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x0070c614: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070c618: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070c61c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0070c620: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0070c624: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x0070c628: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0070c62c: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x0070c630: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070c634: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070c638: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0070c63c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0070c640: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x0070c644: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0070c648: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x0070c64c: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070c650: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070c654: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0070c658: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0070c65c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x0070c660: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0070c664: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x0070c668: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0070c66c: div $zero, $v0, $v1
    /* nop */                                                   // 0x0070c670: nop 
    /* nop */                                                   // 0x0070c674: nop 
    v0 = lo;                                                    // 0x0070c678: mflo $v0
    func_0070e6d0();  // 70e6d0                                 // 0x0070c67c: jal 0x70e6d0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0070c680: sh $v0, 0xcd8($s0)
    goto label_0x70c728;                                        // 0x0070c684: b 0x70c728
    /* nop */                                                   // 0x0070c688: nop 
label_0x70c68c:
    v0 = 0x3f80 << 16;                                          // 0x0070c68c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c690: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c694: jal 0x70e890
    /* nop */                                                   // 0x0070c698: nop 
    a0 = s0 + 0x38;                                             // 0x0070c69c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x0070c6a0: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x0070c6a4: jal 0x3434f0
    a2 = a0;                                                    // 0x0070c6a8: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0070c6ac: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x0070c6b0: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x0070c6b4: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0070c6b8: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0070c6bc: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x0070c6c0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x0070c6c4: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070c6c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070c6cc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x70c728;                            // 0x0070c6d0: bgtz $v1, 0x70c728
    /* nop */                                                   // 0x0070c6d4: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x0070c6d8: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x0070c6dc: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x0070c6e0: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0070c6e4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0070c6e8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0070c6ec: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0070c6f0: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0070c6f4: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x0070c6f8: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0070c6fc: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0070c700: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0070c704: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x0070c708: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070c70c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x0070c710: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0070c714: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x0070c718: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0070c71c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x0070c720: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070c724: sh $v1, 0xe($s0)
label_0x70c728:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c728: ld $ra, 0x10($sp)
label_0x70c72c:
    s0 = *(vec128_t*)(sp);                                      // 0x0070c72c: lq $s0, 0($sp)
    return;                                                     // 0x0070c730: jr $ra
    sp = sp + 0x20;                                             // 0x0070c734: addiu $sp, $sp, 0x20
}