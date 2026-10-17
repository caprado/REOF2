void func_00622570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00622570: addiu $sp, $sp, -0x20
    v0 = 0x101c;                                                // 0x00622574: addiu $v0, $zero, 0x101c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00622578: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062257c: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x00622580: lh $v1, 0x520($a0)
    if (v1 == v0) goto label_0x622594;                          // 0x00622584: beq $v1, $v0, 0x622594
    s0 = a0;                                                    // 0x00622588: move $s0, $a0
    goto label_0x622744;                                        // 0x0062258c: b 0x622744
    v0 = 0;                                                     // 0x00622590: move $v0, $zero
label_0x622594:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00622594: lwc1 $f1, 0x1e4($s0)
    v0 = 0x40c0 << 16;                                          // 0x00622598: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062259c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006225a0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006225a4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6225b8;                         // 0x006225a8: bc1f 0x6225b8
    v0 = 0;                                                     // 0x006225ac: move $v0, $zero
    goto label_0x622748;                                        // 0x006225b0: b 0x622748
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006225b4: ld $ra, 0x10($sp)
label_0x6225b8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006225b8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6225dc;                           // 0x006225bc: bnez $v0, 0x6225dc
    /* nop */                                                   // 0x006225c0: nop 
    func_00623710();  // 623710                                 // 0x006225c4: jal 0x623710
    /* nop */                                                   // 0x006225c8: nop 
    if (v0 == 0) goto label_0x6225dc;                           // 0x006225cc: beqz $v0, 0x6225dc
    /* nop */                                                   // 0x006225d0: nop 
    goto label_0x622744;                                        // 0x006225d4: b 0x622744
    v0 = 1;                                                     // 0x006225d8: addiu $v0, $zero, 1
label_0x6225dc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006225dc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622600;                           // 0x006225e0: bnez $v0, 0x622600
    a0 = s0;                                                    // 0x006225e4: move $a0, $s0
    func_00623720();  // 623720                                 // 0x006225e8: jal 0x623720
    /* nop */                                                   // 0x006225ec: nop 
    if (v0 == 0) goto label_0x622600;                           // 0x006225f0: beqz $v0, 0x622600
    /* nop */                                                   // 0x006225f4: nop 
    goto label_0x622744;                                        // 0x006225f8: b 0x622744
    v0 = 1;                                                     // 0x006225fc: addiu $v0, $zero, 1
label_0x622600:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622600: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622624;                           // 0x00622604: bnez $v0, 0x622624
    a0 = s0;                                                    // 0x00622608: move $a0, $s0
    func_00624330();  // 624330                                 // 0x0062260c: jal 0x624330
    /* nop */                                                   // 0x00622610: nop 
    if (v0 == 0) goto label_0x622624;                           // 0x00622614: beqz $v0, 0x622624
    /* nop */                                                   // 0x00622618: nop 
    goto label_0x622744;                                        // 0x0062261c: b 0x622744
    v0 = 1;                                                     // 0x00622620: addiu $v0, $zero, 1
label_0x622624:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622624: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622648;                           // 0x00622628: bnez $v0, 0x622648
    a0 = s0;                                                    // 0x0062262c: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00622630: jal 0x623e60
    /* nop */                                                   // 0x00622634: nop 
    if (v0 == 0) goto label_0x622648;                           // 0x00622638: beqz $v0, 0x622648
    /* nop */                                                   // 0x0062263c: nop 
    goto label_0x622744;                                        // 0x00622640: b 0x622744
    v0 = 1;                                                     // 0x00622644: addiu $v0, $zero, 1
label_0x622648:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00622648: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x0062264c: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x62268c;                           // 0x00622650: bnez $v0, 0x62268c
    /* nop */                                                   // 0x00622654: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00622658: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x0062265c: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x62268c;                           // 0x00622660: beqz $v0, 0x62268c
    v1 = 1;                                                     // 0x00622664: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x00622668: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0062266c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00622670: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00622674: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00622678: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0062267c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00622680: sb $zero, 0xb($s0)
    goto label_0x622744;                                        // 0x00622684: b 0x622744
    v0 = 1;                                                     // 0x00622688: addiu $v0, $zero, 1
label_0x62268c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062268c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6226b0;                           // 0x00622690: bnez $v0, 0x6226b0
    a0 = s0;                                                    // 0x00622694: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00622698: jal 0x622a70
    a1 = 1;                                                     // 0x0062269c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6226b0;                           // 0x006226a0: beqz $v0, 0x6226b0
    /* nop */                                                   // 0x006226a4: nop 
    goto label_0x622744;                                        // 0x006226a8: b 0x622744
    v0 = 1;                                                     // 0x006226ac: addiu $v0, $zero, 1
label_0x6226b0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006226b0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6226d4;                           // 0x006226b4: bnez $v0, 0x6226d4
    a0 = s0;                                                    // 0x006226b8: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x006226bc: jal 0x622b10
    a1 = 1;                                                     // 0x006226c0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6226d4;                           // 0x006226c4: beqz $v0, 0x6226d4
    /* nop */                                                   // 0x006226c8: nop 
    goto label_0x622744;                                        // 0x006226cc: b 0x622744
    v0 = 1;                                                     // 0x006226d0: addiu $v0, $zero, 1
label_0x6226d4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006226d4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6226f8;                           // 0x006226d8: bnez $v0, 0x6226f8
    a0 = s0;                                                    // 0x006226dc: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x006226e0: jal 0x622be0
    a1 = 1;                                                     // 0x006226e4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6226f8;                           // 0x006226e8: beqz $v0, 0x6226f8
    /* nop */                                                   // 0x006226ec: nop 
    goto label_0x622744;                                        // 0x006226f0: b 0x622744
    v0 = 1;                                                     // 0x006226f4: addiu $v0, $zero, 1
label_0x6226f8:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x006226f8: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x006226fc: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x622744;                           // 0x00622700: bnez $v0, 0x622744
    v0 = 0;                                                     // 0x00622704: move $v0, $zero
    a0 = s0;                                                    // 0x00622708: move $a0, $s0
    func_006232b0();  // 6232b0                                 // 0x0062270c: jal 0x6232b0
    a1 = 1;                                                     // 0x00622710: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x622724;                           // 0x00622714: beqz $v0, 0x622724
    v1 = 1;                                                     // 0x00622718: addiu $v1, $zero, 1
    goto label_0x622744;                                        // 0x0062271c: b 0x622744
    v0 = 1;                                                     // 0x00622720: addiu $v0, $zero, 1
label_0x622724:
    v0 = 0x4a;                                                  // 0x00622724: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00622728: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0062272c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00622730: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00622734: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622738: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062273c: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00622740: addiu $v0, $zero, 1
label_0x622744:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00622744: ld $ra, 0x10($sp)
label_0x622748:
    s0 = *(vec128_t*)(sp);                                      // 0x00622748: lq $s0, 0($sp)
    return;                                                     // 0x0062274c: jr $ra
    sp = sp + 0x20;                                             // 0x00622750: addiu $sp, $sp, 0x20
}