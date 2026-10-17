void func_00685690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00685690: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00685694: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00685698: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068569c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006856a0: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006856a4: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006856a8: lw $s0, 0x24($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006856ac: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x006856b0: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006856b4: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x006856b8: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006856bc: sb $zero, 0xa($a0)
    func_00687720();  // 687720                                 // 0x006856c0: jal 0x687720
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006856c4: sb $zero, 0xb($a0)
    if (v0 == 0) goto label_0x685708;                           // 0x006856c8: beqz $v0, 0x685708
    /* nop */                                                   // 0x006856cc: nop 
    a3 = *(uint8_t*)((s1) + 0xd6d);                             // 0x006856d0: lbu $a3, 0xd6d($s1)
    v0 = 0x4316 << 16;                                          // 0x006856d4: lui $v0, 0x4316
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006856d8: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x006856dc: move $a0, $s1
    a1 = s0;                                                    // 0x006856e0: move $a1, $s0
    func_00611720();  // 611720                                 // 0x006856e4: jal 0x611720
    a2 = 1 << 16;                                               // 0x006856e8: lui $a2, 1
    if (v0 == 0) goto label_0x685708;                           // 0x006856ec: beqz $v0, 0x685708
    a0 = s1;                                                    // 0x006856f0: move $a0, $s1
    a1 = 2;                                                     // 0x006856f4: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x006856f8: jal 0x685980
    a2 = 0xc;                                                   // 0x006856fc: addiu $a2, $zero, 0xc
    goto label_0x6857fc;                                        // 0x00685700: b 0x6857fc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00685704: ld $ra, 0x30($sp)
label_0x685708:
    a1 = *(uint8_t*)((s1) + 0xbbf);                             // 0x00685708: lbu $a1, 0xbbf($s1)
    a0 = 0x72 << 16;                                            // 0x0068570c: lui $a0, 0x72
    v1 = 0x72 << 16;                                            // 0x00685710: lui $v1, 0x72
    v0 = 0x72 << 16;                                            // 0x00685714: lui $v0, 0x72
    a0 = 0x007269c0;  // a0 + 0x69c0                            // 0x00685718: addiu $a0, $a0, 0x69c0
    v1 = 0x007269c4;  // v1 + 0x69c4                            // 0x0068571c: addiu $v1, $v1, 0x69c4
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00685720: lwc1 $f2, 0x38($s1)
    v0 = 0x007269c6;  // v0 + 0x69c6                            // 0x00685724: addiu $v0, $v0, 0x69c6
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00685728: lwc1 $f0, 0x40($s1)
    a1 = a1 << 3;                                               // 0x0068572c: sll $a1, $a1, 3
    a0 = a0 + a1;                                               // 0x00685730: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x00685734: addu $v1, $v1, $a1
    a0 = *(int16_t*)(a0);                                       // 0x00685738: lh $a0, 0($a0)
    v0 = v0 + a1;                                               // 0x0068573c: addu $v0, $v0, $a1
    v1 = *(int16_t*)(v1);                                       // 0x00685740: lh $v1, 0($v1)
    v0 = *(int16_t*)(v0);                                       // 0x00685744: lh $v0, 0($v0)
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00685748: mtc1 $a0, $f3
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068574c: mtc1 $v1, $f1
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00685750: cvt.s.w $f3, $f3
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00685754: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00685758: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0068575c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00685760: mula.s $f2, $f2
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00685764: madd.s $f12, $f0, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00685768: mtc1 $v0, $f0
    func_003449c0();  // 3449c0                                 // 0x0068576c: jal 0x3449c0
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00685770: cvt.s.w $f20, $f0
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00685774: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x6857d8;                          // 0x00685778: bc1t 0x6857d8
    v1 = 1;                                                     // 0x0068577c: addiu $v1, $zero, 1
    if (s0 == 0) goto label_0x6857cc;                           // 0x00685780: beqz $s0, 0x6857cc
    v0 = 1;                                                     // 0x00685784: addiu $v0, $zero, 1
    a0 = *(uint8_t*)((s1) + 0xc42);                             // 0x00685788: lbu $a0, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x0068578c: lbu $v0, 0xc43($s1)
    v1 = a0 << 2;                                               // 0x00685790: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x00685794: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x00685798: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x0068579c: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x006857a0: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x006857a4: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006857a8: lh $v0, 0xc00($v0)
    v0 = (v0 < 0xfa0) ? 1 : 0;                                  // 0x006857ac: slti $v0, $v0, 0xfa0
    if (v0 != 0) goto label_0x6857c8;                           // 0x006857b0: bnez $v0, 0x6857c8
    v1 = 1;                                                     // 0x006857b4: addiu $v1, $zero, 1
    v0 = 0x13;                                                  // 0x006857b8: addiu $v0, $zero, 0x13
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006857bc: sb $v1, 8($s1)
    goto label_0x6857e4;                                        // 0x006857c0: b 0x6857e4
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006857c4: sb $v0, 9($s1)
label_0x6857c8:
    v0 = 1;                                                     // 0x006857c8: addiu $v0, $zero, 1
label_0x6857cc:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006857cc: sb $v0, 8($s1)
    goto label_0x6857e4;                                        // 0x006857d0: b 0x6857e4
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006857d4: sb $zero, 9($s1)
label_0x6857d8:
    v0 = 0x14;                                                  // 0x006857d8: addiu $v0, $zero, 0x14
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006857dc: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006857e0: sb $v0, 9($s1)
label_0x6857e4:
    func_00685af0();  // 685af0                                 // 0x006857e4: jal 0x685af0
    a0 = s1;                                                    // 0x006857e8: move $a0, $s1
    a0 = s1;                                                    // 0x006857ec: move $a0, $s1
    func_00687b10();  // 687b10                                 // 0x006857f0: jal 0x687b10
    a1 = 0;                                                     // 0x006857f4: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006857f8: ld $ra, 0x30($sp)
label_0x6857fc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006857fc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00685800: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00685804: lq $s0, 0x10($sp)
    return;                                                     // 0x00685808: jr $ra
    sp = sp + 0x40;                                             // 0x0068580c: addiu $sp, $sp, 0x40
}