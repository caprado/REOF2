void func_00567390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00567390: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00567394: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00567398: sq $s1, 0x10($sp)
    if (a0 == 0) goto label_0x567504;                           // 0x0056739c: beqz $a0, 0x567504
    *(vec128_t*)(sp) = s0;                                      // 0x005673a0: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x005673a4: lw $s0, 0x34($a0)
    s1 = a0;                                                    // 0x005673a8: move $s1, $a0
    func_005670a0();  // 5670a0                                 // 0x005673ac: jal 0x5670a0
    a1 = s0;                                                    // 0x005673b0: move $a1, $s0
    if (v0 != 0) goto label_0x5673e0;                           // 0x005673b4: bnez $v0, 0x5673e0
    /* nop */                                                   // 0x005673b8: nop 
    a0 = *(uint16_t*)((s1) + 0x4a);                             // 0x005673bc: lhu $a0, 0x4a($s1)
    v1 = 0 | 0xffff;                                            // 0x005673c0: ori $v1, $zero, 0xffff
    if (a0 == v1) goto label_0x567504;                          // 0x005673c4: beq $a0, $v1, 0x567504
    /* nop */                                                   // 0x005673c8: nop 
    a1 = 0x3c;                                                  // 0x005673cc: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x005673d0: jal 0x543120
    a2 = 3;                                                     // 0x005673d4: addiu $a2, $zero, 3
    goto label_0x567508;                                        // 0x005673d8: b 0x567508
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005673dc: ld $ra, 0x20($sp)
label_0x5673e0:
    a1 = *(uint8_t*)((s1) + 0x40);                              // 0x005673e0: lbu $a1, 0x40($s1)
    v1 = 0x39 << 16;                                            // 0x005673e4: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005673e8: addiu $v1, $v1, 0x7b40
    a0 = a1 << 4;                                               // 0x005673ec: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005673f0: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005673f4: sll $a0, $a0, 2
    a1 = v1 + a0;                                               // 0x005673f8: addu $a1, $v1, $a0
    v1 = *(int8_t*)(a1);                                        // 0x005673fc: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x567504;                           // 0x00567400: beqz $v1, 0x567504
    /* nop */                                                   // 0x00567404: nop 
    a0 = *(int32_t*)((a1) + 0x1c);                              // 0x00567408: lw $a0, 0x1c($a1)
    if (a0 == 0) goto label_0x567438;                           // 0x0056740c: beqz $a0, 0x567438
    v1 = 0x3f00 << 16;                                          // 0x00567410: lui $v1, 0x3f00
    v1 = *(int8_t*)((a1) + 3);                                  // 0x00567414: lb $v1, 3($a1)
    if (v1 != 0) goto label_0x56742c;                           // 0x00567418: bnez $v1, 0x56742c
    /* nop */                                                   // 0x0056741c: nop 
    v1 = *(int16_t*)((a0) + 0x220);                             // 0x00567420: lh $v1, 0x220($a0)
    if (v1 != 0) goto label_0x567434;                           // 0x00567424: bnez $v1, 0x567434
    /* nop */                                                   // 0x00567428: nop 
label_0x56742c:
    goto label_0x567458;                                        // 0x0056742c: b 0x567458
    FPU_F2 = *(float*)((a0) + 0x204);  // Load float            // 0x00567430: lwc1 $f2, 0x204($a0)
label_0x567434:
    v1 = 0x3f00 << 16;                                          // 0x00567434: lui $v1, 0x3f00
label_0x567438:
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x00567438: lw $a0, 0x24($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056743c: mtc1 $v1, $f0
    v1 = *(int32_t*)((s1) + 0x20);                              // 0x00567440: lw $v1, 0x20($s1)
    v1 = a0 + v1;                                               // 0x00567444: addu $v1, $a0, $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00567448: mtc1 $v1, $f1
    /* nop */                                                   // 0x0056744c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00567450: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F0 * FPU_F1;                                   // 0x00567454: mul.s $f2, $f0, $f1
label_0x567458:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00567458: lw $v1, 0xbb8($s0)
    v1 = v1 & 8;                                                // 0x0056745c: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x567494;                           // 0x00567460: beqz $v1, 0x567494
    /* nop */                                                   // 0x00567464: nop 
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x00567468: lw $a0, 0x34($s0)
    v1 = 0x41a0 << 16;                                          // 0x0056746c: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00567470: mtc1 $v1, $f0
    v1 = *(int32_t*)((a0) + 0x874);                             // 0x00567474: lw $v1, 0x874($a0)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00567478: lwc1 $f1, 0x34($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056747c: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x00567480: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x567504;                         // 0x00567484: bc1f 0x567504
    /* nop */                                                   // 0x00567488: nop 
    goto label_0x5674d8;                                        // 0x0056748c: b 0x5674d8
    *(uint8_t*)((s0) + 0xc89) = 0;                              // 0x00567490: sb $zero, 0xc89($s0)
label_0x567494:
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00567494: lwc1 $f0, 0x3c($s0)
    v1 = 0x73 << 16;                                            // 0x00567498: lui $v1, 0x73
    a0 = 0;                                                     // 0x0056749c: move $a0, $zero
    v1 = 0x00728e70;  // v1 + -0x7190                           // 0x005674a0: addiu $v1, $v1, -0x7190
    goto label_0x5674c8;                                        // 0x005674a4: b 0x5674c8
    FPU_F2 = FPU_F2 - FPU_F0;                                   // 0x005674a8: sub.s $f2, $f2, $f0
    v0 = a0 << 2;                                               // 0x005674ac: sll $v0, $a0, 2
label_0x5674b0:
    v0 = v1 + v0;                                               // 0x005674b0: addu $v0, $v1, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005674b4: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005674b8: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x5674d4;                          // 0x005674bc: bc1t 0x5674d4
    /* nop */                                                   // 0x005674c0: nop 
    a0 = a0 + 1;                                                // 0x005674c4: addiu $a0, $a0, 1
label_0x5674c8:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x005674c8: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x5674b0;                           // 0x005674cc: bnez $v0, 0x5674b0
    v0 = a0 << 2;                                               // 0x005674d0: sll $v0, $a0, 2
label_0x5674d4:
    *(uint8_t*)((s0) + 0xc89) = a0;                             // 0x005674d4: sb $a0, 0xc89($s0)
label_0x5674d8:
    v0 = 1;                                                     // 0x005674d8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc88) = v0;                             // 0x005674dc: sb $v0, 0xc88($s0)
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x005674e0: lw $v0, 0x40($s1)
    *(uint8_t*)((s0) + 0xc8a) = v0;                             // 0x005674e4: sb $v0, 0xc8a($s0)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005674e8: lbu $a0, 3($s0)
    func_00567130();  // 567130                                 // 0x005674ec: jal 0x567130
    a1 = *(uint8_t*)((s1) + 0x40);                              // 0x005674f0: lbu $a1, 0x40($s1)
    if (v0 != 0) goto label_0x567504;                           // 0x005674f4: bnez $v0, 0x567504
    /* nop */                                                   // 0x005674f8: nop 
    v1 = 3;                                                     // 0x005674fc: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xc88) = v1;                             // 0x00567500: sb $v1, 0xc88($s0)
label_0x567504:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00567504: ld $ra, 0x20($sp)
label_0x567508:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00567508: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056750c: lq $s0, 0($sp)
    return;                                                     // 0x00567510: jr $ra
    sp = sp + 0x30;                                             // 0x00567514: addiu $sp, $sp, 0x30
}