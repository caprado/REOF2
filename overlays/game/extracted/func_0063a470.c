void func_0063a470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0063a470: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0063a474: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0063a478: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0063a47c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0063a480: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0063a484: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0063a488: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0063a48c: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x0063a490: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063a494: sq $s0, 0x10($sp)
    s1 = a3;                                                    // 0x0063a498: move $s1, $a3
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063a49c: swc1 $f20, 0($sp)
    v0 = *(int8_t*)(a1);                                        // 0x0063a4a0: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x63a4b8;                           // 0x0063a4a4: beqz $v0, 0x63a4b8
    s0 = 0;                                                     // 0x0063a4a8: move $s0, $zero
    v0 = *(int8_t*)((s3) + 1);                                  // 0x0063a4ac: lb $v0, 1($s3)
    if (v0 != 0) goto label_0x63a4c0;                           // 0x0063a4b0: bnez $v0, 0x63a4c0
    /* nop */                                                   // 0x0063a4b4: nop 
label_0x63a4b8:
    goto label_0x63a68c;                                        // 0x0063a4b8: b 0x63a68c
    v0 = 0;                                                     // 0x0063a4bc: move $v0, $zero
label_0x63a4c0:
    v1 = *(uint16_t*)((s4) + 0x1e2);                            // 0x0063a4c0: lhu $v1, 0x1e2($s4)
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x0063a4c4: lhu $v0, 0x1e2($s3)
    if (v1 == v0) goto label_0x63a4d8;                          // 0x0063a4c8: beq $v1, $v0, 0x63a4d8
    v0 = 0;                                                     // 0x0063a4cc: move $v0, $zero
    goto label_0x63a690;                                        // 0x0063a4d0: b 0x63a690
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0063a4d4: ld $ra, 0x60($sp)
label_0x63a4d8:
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x0063a4d8: lwc1 $f2, 0x38($s4)
    a0 = sp + 0x70;                                             // 0x0063a4dc: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x0063a4e0: lwc1 $f1, 0x3c($s4)
    a1 = s3 + 0x38;                                             // 0x0063a4e4: addiu $a1, $s3, 0x38
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x0063a4e8: lwc1 $f0, 0x40($s4)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x0063a4ec: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0063a4f0: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0063a4f4: swc1 $f0, 8($a0)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x0063a4f8: lwc1 $f0, 0x3c($s3)
    func_00191ac0();  // 191ac0                                 // 0x0063a4fc: jal 0x191ac0
    *(float*)((sp) + 0x74) = FPU_F0;  // Store float            // 0x0063a500: swc1 $f0, 0x74($sp)
    FPU_F20 = FPU_F0;                                           // 0x0063a504: mov.s $f20, $f0
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0063a508: lwc1 $f0, 0($s2)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0063a50c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x63a520;                          // 0x0063a510: bc1t 0x63a520
    v0 = s1 & 0xff;                                             // 0x0063a514: andi $v0, $s1, 0xff
    goto label_0x63a68c;                                        // 0x0063a518: b 0x63a68c
    v0 = 0;                                                     // 0x0063a51c: move $v0, $zero
label_0x63a520:
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x0063a520: sltiu $at, $v0, 6
    if (at == 0) goto label_0x63a544;                           // 0x0063a524: beqz $at, 0x63a544
    v1 = 0x75 << 16;                                            // 0x0063a528: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0063a52c: sll $v0, $v0, 2
    v1 = 0x00753350;  // v1 + 0x3350                            // 0x0063a530: addiu $v1, $v1, 0x3350
    v0 = v0 + v1;                                               // 0x0063a534: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063a538: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0063a53c: jr $v0
    /* nop */                                                   // 0x0063a540: nop 
label_0x63a544:
    *(float*)(s2) = FPU_F20;  // Store float                    // 0x0063a544: swc1 $f20, 0($s2)
    goto label_0x63a688;                                        // 0x0063a548: b 0x63a688
    s0 = s3;                                                    // 0x0063a54c: move $s0, $s3
label_0x63a550:
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0063a550: lw $v0, 0xbb8($s3)
    v0 = v0 & 0x40e0;                                           // 0x0063a554: andi $v0, $v0, 0x40e0
    if (v0 != 0) goto label_0x63a68c;                           // 0x0063a558: bnez $v0, 0x63a68c
    v0 = s0;                                                    // 0x0063a55c: move $v0, $s0
    FPU_F3 = *(float*)((s4) + 0x3c);  // Load float             // 0x0063a560: lwc1 $f3, 0x3c($s4)
    v0 = 0x41f0 << 16;                                          // 0x0063a564: lui $v0, 0x41f0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063a568: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s3) + 0x3c);  // Load float             // 0x0063a56c: lwc1 $f2, 0x3c($s3)
    FPU_F0 = FPU_F1 + FPU_F3;                                   // 0x0063a570: add.s $f0, $f1, $f3
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0063a574: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x63a688;                         // 0x0063a578: bc1f 0x63a688
    FPU_F0 = FPU_F3 - FPU_F1;                                   // 0x0063a57c: sub.s $f0, $f3, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0063a580: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x63a688;                          // 0x0063a584: bc1t 0x63a688
    a0 = s4;                                                    // 0x0063a588: move $a0, $s4
    a1 = s3;                                                    // 0x0063a58c: move $a1, $s3
    func_00632c30();  // 632c30                                 // 0x0063a590: jal 0x632c30
    a2 = 1;                                                     // 0x0063a594: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x63a5a8;                           // 0x0063a598: beqz $v0, 0x63a5a8
    /* nop */                                                   // 0x0063a59c: nop 
    *(float*)(s2) = FPU_F20;  // Store float                    // 0x0063a5a0: swc1 $f20, 0($s2)
    s0 = s3;                                                    // 0x0063a5a4: move $s0, $s3
label_0x63a5a8:
    if (s0 == 0) goto label_0x63a688;                           // 0x0063a5a8: beqz $s0, 0x63a688
    /* nop */                                                   // 0x0063a5ac: nop 
    v1 = *(uint8_t*)((s4) + 0xbb2);                             // 0x0063a5b0: lbu $v1, 0xbb2($s4)
    v0 = 2;                                                     // 0x0063a5b4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x63a688;                          // 0x0063a5b8: bne $v1, $v0, 0x63a688
    /* nop */                                                   // 0x0063a5bc: nop 
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0063a5c0: lw $v0, 0xbb8($s3)
    v0 = v0 & 8;                                                // 0x0063a5c4: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x63a688;                           // 0x0063a5c8: bnez $v0, 0x63a688
    /* nop */                                                   // 0x0063a5cc: nop 
    goto label_0x63a688;                                        // 0x0063a5d0: b 0x63a688
    s0 = 0;                                                     // 0x0063a5d4: move $s0, $zero
label_0x63a5d8:
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0063a5d8: lw $v0, 0xbb8($s3)
    v0 = v0 & 0x41e0;                                           // 0x0063a5dc: andi $v0, $v0, 0x41e0
    if (v0 != 0) goto label_0x63a688;                           // 0x0063a5e0: bnez $v0, 0x63a688
    /* nop */                                                   // 0x0063a5e4: nop 
label_0x63a5e8:
    a0 = s4;                                                    // 0x0063a5e8: move $a0, $s4
    a1 = s3;                                                    // 0x0063a5ec: move $a1, $s3
    func_00632c30();  // 632c30                                 // 0x0063a5f0: jal 0x632c30
    a2 = 1;                                                     // 0x0063a5f4: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x63a688;                           // 0x0063a5f8: beqz $v0, 0x63a688
    /* nop */                                                   // 0x0063a5fc: nop 
    *(float*)(s2) = FPU_F20;  // Store float                    // 0x0063a600: swc1 $f20, 0($s2)
    goto label_0x63a688;                                        // 0x0063a604: b 0x63a688
    s0 = s3;                                                    // 0x0063a608: move $s0, $s3
label_0x63a60c:
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x0063a60c: lw $v1, 0xbb8($s3)
    v0 = 0xb00 << 16;                                           // 0x0063a610: lui $v0, 0xb00
    v0 = 0x0b00a4e8;  // v0 | 0xa4e8                            // 0x0063a614: ori $v0, $v0, 0xa4e8
    v0 = v1 & v0;                                               // 0x0063a618: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x63a688;                           // 0x0063a61c: bnez $v0, 0x63a688
    a0 = s4;                                                    // 0x0063a620: move $a0, $s4
    a1 = s3;                                                    // 0x0063a624: move $a1, $s3
    func_00632c30();  // 632c30                                 // 0x0063a628: jal 0x632c30
    a2 = 1;                                                     // 0x0063a62c: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x63a688;                           // 0x0063a630: beqz $v0, 0x63a688
    /* nop */                                                   // 0x0063a634: nop 
    *(float*)(s2) = FPU_F20;  // Store float                    // 0x0063a638: swc1 $f20, 0($s2)
    goto label_0x63a688;                                        // 0x0063a63c: b 0x63a688
    s0 = s3;                                                    // 0x0063a640: move $s0, $s3
label_0x63a644:
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0063a644: lw $v0, 0xbb8($s3)
    v0 = v0 & 0x41e0;                                           // 0x0063a648: andi $v0, $v0, 0x41e0
    if (v0 != 0) goto label_0x63a688;                           // 0x0063a64c: bnez $v0, 0x63a688
    /* nop */                                                   // 0x0063a650: nop 
    FPU_F3 = *(float*)((s4) + 0x3c);  // Load float             // 0x0063a654: lwc1 $f3, 0x3c($s4)
    v0 = 0x4396 << 16;                                          // 0x0063a658: lui $v0, 0x4396
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063a65c: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s3) + 0x3c);  // Load float             // 0x0063a660: lwc1 $f2, 0x3c($s3)
    FPU_F0 = FPU_F1 + FPU_F3;                                   // 0x0063a664: add.s $f0, $f1, $f3
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0063a668: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x63a688;                         // 0x0063a66c: bc1f 0x63a688
    FPU_F0 = FPU_F3 - FPU_F1;                                   // 0x0063a670: sub.s $f0, $f3, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0063a674: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x63a688;                          // 0x0063a678: bc1t 0x63a688
    /* nop */                                                   // 0x0063a67c: nop 
    *(float*)(s2) = FPU_F20;  // Store float                    // 0x0063a680: swc1 $f20, 0($s2)
    s0 = s3;                                                    // 0x0063a684: move $s0, $s3
label_0x63a688:
    v0 = s0;                                                    // 0x0063a688: move $v0, $s0
label_0x63a68c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0063a68c: ld $ra, 0x60($sp)
label_0x63a690:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063a690: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0063a694: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0063a698: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0063a69c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063a6a0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063a6a4: lq $s0, 0x10($sp)
    return;                                                     // 0x0063a6a8: jr $ra
    sp = sp + 0x80;                                             // 0x0063a6ac: addiu $sp, $sp, 0x80
}