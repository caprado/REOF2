void func_0062b5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062b5f0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0062b5f4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062b5f8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0062b5fc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0062b600: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0062b604: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0062b608: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062b60c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x62b6e4;                          // 0x0062b610: beq $v1, $a1, 0x62b6e4
    s0 = a0;                                                    // 0x0062b614: move $s0, $a0
    if (v1 == 0) goto label_0x62b628;                           // 0x0062b618: beqz $v1, 0x62b628
    /* nop */                                                   // 0x0062b61c: nop 
    goto label_0x62b784;                                        // 0x0062b620: b 0x62b784
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b624: ld $ra, 0x10($sp)
label_0x62b628:
    v1 = v1 + 1;                                                // 0x0062b628: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x0062b62c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062b630: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x0062b634: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0062b638: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x0062b63c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062b640: mtc1 $v0, $f1
    /* nop */                                                   // 0x0062b644: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0062b648: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0062b64c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x0062b650: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0062b654: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x0062b658: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062b65c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0062b660: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0062b664: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0062b668: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x0062b66c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0062b670: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x0062b674: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062b678: mtc1 $v0, $f1
    /* nop */                                                   // 0x0062b67c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0062b680: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0062b684: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x0062b688: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0062b68c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x0062b690: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0062b694: div $zero, $v0, $v1
    /* nop */                                                   // 0x0062b698: nop 
    /* nop */                                                   // 0x0062b69c: nop 
    v0 = lo;                                                    // 0x0062b6a0: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0062b6a4: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x0062b6a8: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x62b6cc;                           // 0x0062b6ac: beqz $v0, 0x62b6cc
    a1 = 8;                                                     // 0x0062b6b0: addiu $a1, $zero, 8
    func_00630a40();  // 630a40                                 // 0x0062b6b4: jal 0x630a40
    a1 = 9;                                                     // 0x0062b6b8: addiu $a1, $zero, 9
    func_0055efb0();  // 55efb0                                 // 0x0062b6bc: jal 0x55efb0
    a0 = s0;                                                    // 0x0062b6c0: move $a0, $s0
    goto label_0x62b780;                                        // 0x0062b6c4: b 0x62b780
    /* nop */                                                   // 0x0062b6c8: nop 
label_0x62b6cc:
    func_00630a40();  // 630a40                                 // 0x0062b6cc: jal 0x630a40
    /* nop */                                                   // 0x0062b6d0: nop 
    func_0055efb0();  // 55efb0                                 // 0x0062b6d4: jal 0x55efb0
    a0 = s0;                                                    // 0x0062b6d8: move $a0, $s0
    goto label_0x62b780;                                        // 0x0062b6dc: b 0x62b780
    /* nop */                                                   // 0x0062b6e0: nop 
label_0x62b6e4:
    v0 = 0x3f80 << 16;                                          // 0x0062b6e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062b6e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062b6ec: jal 0x55eb00
    /* nop */                                                   // 0x0062b6f0: nop 
    a0 = s0 + 0x38;                                             // 0x0062b6f4: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x0062b6f8: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x0062b6fc: jal 0x3434f0
    a2 = a0;                                                    // 0x0062b700: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0062b704: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x0062b708: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x0062b70c: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0062b710: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0062b714: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x0062b718: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x0062b71c: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0062b720: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062b724: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x62b780;                            // 0x0062b728: bgtz $v1, 0x62b780
    /* nop */                                                   // 0x0062b72c: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x0062b730: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x0062b734: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x0062b738: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0062b73c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0062b740: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062b744: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0062b748: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0062b74c: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x0062b750: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0062b754: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0062b758: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0062b75c: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x0062b760: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062b764: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x0062b768: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062b76c: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x0062b770: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0062b774: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x0062b778: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0062b77c: sh $v1, 0xe($s0)
label_0x62b780:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b780: ld $ra, 0x10($sp)
label_0x62b784:
    s0 = *(vec128_t*)(sp);                                      // 0x0062b784: lq $s0, 0($sp)
    return;                                                     // 0x0062b788: jr $ra
    sp = sp + 0x20;                                             // 0x0062b78c: addiu $sp, $sp, 0x20
}