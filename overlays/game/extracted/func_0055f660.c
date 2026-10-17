void func_0055f660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0055f660: addiu $sp, $sp, -0x70
    v1 = ((unsigned)0 < (unsigned)t0) ? 1 : 0;                  // 0x0055f664: sltu $v1, $zero, $t0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055f668: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0055f66c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055f670: sq $s3, 0x40($sp)
    s4 = a2;                                                    // 0x0055f674: move $s4, $a2
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055f678: sq $s2, 0x30($sp)
    s3 = a3;                                                    // 0x0055f67c: move $s3, $a3
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055f680: sq $s1, 0x20($sp)
    a2 = v1 ^ 1;                                                // 0x0055f684: xori $a2, $v1, 1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055f688: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055f68c: swc1 $f20, 0($sp)
    a3 = *(int32_t*)((a0) + 0x34);                              // 0x0055f690: lw $a3, 0x34($a0)
    if (a2 == 0) goto label_0x55f6a8;                           // 0x0055f694: beqz $a2, 0x55f6a8
    FPU_F20 = FPU_F12;                                          // 0x0055f698: mov.s $f20, $f12
    v1 = *(int32_t*)(a3);                                       // 0x0055f69c: lw $v1, 0($a3)
    goto label_0x55f6b0;                                        // 0x0055f6a0: b 0x55f6b0
    s2 = *(int32_t*)(v1);                                       // 0x0055f6a4: lw $s2, 0($v1)
label_0x55f6a8:
    v1 = *(int32_t*)((a3) + 4);                                 // 0x0055f6a8: lw $v1, 4($a3)
    s2 = *(int32_t*)(v1);                                       // 0x0055f6ac: lw $s2, 0($v1)
label_0x55f6b0:
    if (a2 == 0) goto label_0x55f6cc;                           // 0x0055f6b0: beqz $a2, 0x55f6cc
    v1 = s3 & 0xffff;                                           // 0x0055f6b4: andi $v1, $s3, 0xffff
    v1 = s3 & 0xffff;                                           // 0x0055f6b8: andi $v1, $s3, 0xffff
    v1 = v1 << 5;                                               // 0x0055f6bc: sll $v1, $v1, 5
    v1 = a0 + v1;                                               // 0x0055f6c0: addu $v1, $a0, $v1
    goto label_0x55f6d8;                                        // 0x0055f6c4: b 0x55f6d8
    s1 = v1 + 0x1e4;                                            // 0x0055f6c8: addiu $s1, $v1, 0x1e4
label_0x55f6cc:
    v1 = v1 << 5;                                               // 0x0055f6cc: sll $v1, $v1, 5
    v1 = a0 + v1;                                               // 0x0055f6d0: addu $v1, $a0, $v1
    s1 = v1 + 0x364;                                            // 0x0055f6d4: addiu $s1, $v1, 0x364
label_0x55f6d8:
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x0055f6d8: lbu $a0, 2($a1)
    v1 = 1;                                                     // 0x0055f6dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55f75c;                          // 0x0055f6e0: beq $a0, $v1, 0x55f75c
    a2 = *(int32_t*)(a3);                                       // 0x0055f6e4: lw $a2, 0($a3)
    v1 = 2;                                                     // 0x0055f6e8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55f704;                          // 0x0055f6ec: beq $a0, $v1, 0x55f704
    t0 = 0x64;                                                  // 0x0055f6f0: addiu $t0, $zero, 0x64
    if (a0 == 0) goto label_0x55f704;                           // 0x0055f6f4: beqz $a0, 0x55f704
    /* nop */                                                   // 0x0055f6f8: nop 
    goto label_0x55f7b8;                                        // 0x0055f6fc: b 0x55f7b8
    /* nop */                                                   // 0x0055f700: nop 
label_0x55f704:
    v1 = *(uint8_t*)(a1);                                       // 0x0055f704: lbu $v1, 0($a1)
    lo = (unsigned)s4 / (unsigned)t0; hi = (unsigned)s4 % (unsigned)t0;  // 0x0055f708: divu $zero, $s4, $t0
    a0 = s3 & 0xffff;                                           // 0x0055f70c: andi $a0, $s3, 0xffff
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x0055f710: lbu $a2, 1($a1)
    v1 = a0 - v1;                                               // 0x0055f714: subu $v1, $a0, $v1
    a0 = hi;                                                    // 0x0055f718: mfhi $a0
    a3 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x0055f71c: mult $a3, $a0, $a2
    lo = (unsigned)s4 / (unsigned)t0; hi = (unsigned)s4 % (unsigned)t0;  // 0x0055f720: divu $zero, $s4, $t0
    /* nop */                                                   // 0x0055f724: nop 
    /* nop */                                                   // 0x0055f728: nop 
    a2 = lo;                                                    // 0x0055f72c: mflo $a2
    a0 = a2 << 2;                                               // 0x0055f730: sll $a0, $a2, 2
    a2 = a0 + a2;                                               // 0x0055f734: addu $a2, $a0, $a2
    a0 = a2 << 2;                                               // 0x0055f738: sll $a0, $a2, 2
    a0 = a2 + a0;                                               // 0x0055f73c: addu $a0, $a2, $a0
    a0 = a0 << 3;                                               // 0x0055f740: sll $a0, $a0, 3
    a0 = a0 + a3;                                               // 0x0055f744: addu $a0, $a0, $a3
    v1 = v1 + a0;                                               // 0x0055f748: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0055f74c: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0055f750: addu $v1, $v1, $a1
    goto label_0x55f7b8;                                        // 0x0055f754: b 0x55f7b8
    s0 = *(uint16_t*)((v1) + 4);                                // 0x0055f758: lhu $s0, 4($v1)
label_0x55f75c:
    v1 = s4 & 0x7fff;                                           // 0x0055f75c: andi $v1, $s4, 0x7fff
    a0 = s3 & 0xffff;                                           // 0x0055f760: andi $a0, $s3, 0xffff
    v1 = v1 << 1;                                               // 0x0055f764: sll $v1, $v1, 1
    v1 = a1 + v1;                                               // 0x0055f768: addu $v1, $a1, $v1
    v1 = *(uint16_t*)((v1) + 0xfa4);                            // 0x0055f76c: lhu $v1, 0xfa4($v1)
    v1 = v1 & 0x7fff;                                           // 0x0055f770: andi $v1, $v1, 0x7fff
    v1 = v1 + a0;                                               // 0x0055f774: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0055f778: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0055f77c: addu $v1, $v1, $a1
    s0 = *(uint16_t*)((v1) + 4);                                // 0x0055f780: lhu $s0, 4($v1)
    if (s0 != 0) goto label_0x55f7b8;                           // 0x0055f784: bnez $s0, 0x55f7b8
    v1 = 2;                                                     // 0x0055f788: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55f7b8;                          // 0x0055f78c: bne $a0, $v1, 0x55f7b8
    /* nop */                                                   // 0x0055f790: nop 
    a0 = *(int32_t*)(a2);                                       // 0x0055f794: lw $a0, 0($a2)
    func_001928e0();  // 1928e0                                 // 0x0055f798: jal 0x1928e0
    a1 = s3;                                                    // 0x0055f79c: move $a1, $s3
    a0 = s1;                                                    // 0x0055f7a0: move $a0, $s1
    a1 = 0;                                                     // 0x0055f7a4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0055f7a8: jal 0x107c70
    a2 = 0x20;                                                  // 0x0055f7ac: addiu $a2, $zero, 0x20
    goto label_0x55f8c4;                                        // 0x0055f7b0: b 0x55f8c4
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055f7b4: ld $ra, 0x60($sp)
label_0x55f7b8:
    if (s2 == 0) goto label_0x55f8c0;                           // 0x0055f7b8: beqz $s2, 0x55f8c0
    /* nop */                                                   // 0x0055f7bc: nop 
    if (s0 == 0) goto label_0x55f8c0;                           // 0x0055f7c0: beqz $s0, 0x55f8c0
    a0 = s1;                                                    // 0x0055f7c4: move $a0, $s1
    a1 = 0;                                                     // 0x0055f7c8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0055f7cc: jal 0x107c70
    a2 = 0x20;                                                  // 0x0055f7d0: addiu $a2, $zero, 0x20
    s0 = s0 & 0xffff;                                           // 0x0055f7d4: andi $s0, $s0, 0xffff
    *(uint16_t*)((s1) + 0xe) = s4;                              // 0x0055f7d8: sh $s4, 0xe($s1)
    a0 = s0;                                                    // 0x0055f7dc: move $a0, $s0
    func_00192b20();  // 192b20                                 // 0x0055f7e0: jal 0x192b20
    *(float*)(s1) = FPU_F20;  // Store float                    // 0x0055f7e4: swc1 $f20, 0($s1)
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x0055f7e8: swc1 $f0, 4($s1)
    a0 = s0;                                                    // 0x0055f7ec: move $a0, $s0
    func_00192b40();  // 192b40                                 // 0x0055f7f0: jal 0x192b40
    a1 = s1 + 8;                                                // 0x0055f7f4: addiu $a1, $s1, 8
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x0055f7f8: sb $v0, 0xc($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055f7fc: mtc1 $zero, $f0
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x0055f800: lwc1 $f1, 8($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055f804: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x55f814;                         // 0x0055f808: bc1f 0x55f814
    /* nop */                                                   // 0x0055f80c: nop 
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0055f810: swc1 $f0, 8($s1)
label_0x55f814:
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0055f814: lwc1 $f0, 4($s1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055f818: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055f81c: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055f820: nop 
    if (v1 >= 0) goto label_0x55f838;                           // 0x0055f824: bgez $v1, 0x55f838
    v0 = v1 & 1;                                                // 0x0055f828: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x55f838;                           // 0x0055f82c: beqz $v0, 0x55f838
    /* nop */                                                   // 0x0055f830: nop 
    v0 = v0 + -2;                                               // 0x0055f834: addiu $v0, $v0, -2
label_0x55f838:
    if (v0 == 0) goto label_0x55f858;                           // 0x0055f838: beqz $v0, 0x55f858
    /* nop */                                                   // 0x0055f83c: nop 
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x0055f840: lwc1 $f1, 4($s1)
    v0 = 0x3f80 << 16;                                          // 0x0055f844: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055f848: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055f84c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055f850: sub.s $f0, $f1, $f0
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x0055f854: swc1 $f0, 4($s1)
label_0x55f858:
    v1 = *(int8_t*)((s1) + 0xc);                                // 0x0055f858: lb $v1, 0xc($s1)
    if (v1 >= 0) goto label_0x55f870;                           // 0x0055f85c: bgez $v1, 0x55f870
    v0 = v1 & 1;                                                // 0x0055f860: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x55f870;                           // 0x0055f864: beqz $v0, 0x55f870
    /* nop */                                                   // 0x0055f868: nop 
    v0 = v0 + -2;                                               // 0x0055f86c: addiu $v0, $v0, -2
label_0x55f870:
    if (v0 == 0) goto label_0x55f8a4;                           // 0x0055f870: beqz $v0, 0x55f8a4
    a1 = s0;                                                    // 0x0055f874: move $a1, $s0
    v1 = *(int8_t*)((s1) + 0xc);                                // 0x0055f878: lb $v1, 0xc($s1)
    v0 = 0x3f80 << 16;                                          // 0x0055f87c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055f880: mtc1 $v0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055f884: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055f888: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055f88c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055f890: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055f894: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055f898: mfc1 $v0, $f0
    /* nop */                                                   // 0x0055f89c: nop 
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x0055f8a0: sb $v0, 0xc($s1)
label_0x55f8a4:
    a0 = s2;                                                    // 0x0055f8a4: move $a0, $s2
    func_001929a0();  // 1929a0                                 // 0x0055f8a8: jal 0x1929a0
    a2 = s3;                                                    // 0x0055f8ac: move $a2, $s3
    FPU_F12 = FPU_F20;                                          // 0x0055f8b0: mov.s $f12, $f20
    a0 = s2;                                                    // 0x0055f8b4: move $a0, $s2
    func_00192fb0();  // 192fb0                                 // 0x0055f8b8: jal 0x192fb0
    a1 = s3;                                                    // 0x0055f8bc: move $a1, $s3
label_0x55f8c0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055f8c0: ld $ra, 0x60($sp)
label_0x55f8c4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055f8c4: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0055f8c8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055f8cc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055f8d0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f8d4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f8d8: lq $s0, 0x10($sp)
    return;                                                     // 0x0055f8dc: jr $ra
    sp = sp + 0x70;                                             // 0x0055f8e0: addiu $sp, $sp, 0x70
}