void func_005a7530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005a7530: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a7534: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005a7538: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a753c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x005a7540: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a7544: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a7548: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a754c: swc1 $f20, 0($sp)
    s2 = *(int32_t*)((a0) + 0x34);                              // 0x005a7550: lw $s2, 0x34($a0)
    func_00545530();  // 545530                                 // 0x005a7554: jal 0x545530
    FPU_F20 = FPU_F12;                                          // 0x005a7558: mov.s $f20, $f12
    goto label_0x5a75f4;                                        // 0x005a755c: b 0x5a75f4
    s1 = 0;                                                     // 0x005a7560: move $s1, $zero
label_0x5a7564:
    FPU_F3 = *(float*)((s3) + 0x4e4);  // Load float            // 0x005a7564: lwc1 $f3, 0x4e4($s3)
    v0 = s1 << 5;                                               // 0x005a7568: sll $v0, $s1, 5
    FPU_F2 = *(float*)((s3) + 0x4e8);  // Load float            // 0x005a756c: lwc1 $f2, 0x4e8($s3)
    a0 = s3 + v0;                                               // 0x005a7570: addu $a0, $s3, $v0
    FPU_F1 = *(float*)((s3) + 0x4ec);  // Load float            // 0x005a7574: lwc1 $f1, 0x4ec($s3)
    v0 = 0x4600 << 16;                                          // 0x005a7578: lui $v0, 0x4600
    v1 = 2;                                                     // 0x005a757c: addiu $v1, $zero, 2
    s0 = a0 + 0x1f8;                                            // 0x005a7580: addiu $s0, $a0, 0x1f8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7584: mtc1 $v0, $f0
    *(float*)((s3) + 0x4fc) = FPU_F3;  // Store float           // 0x005a7588: swc1 $f3, 0x4fc($s3)
    *(float*)((s3) + 0x500) = FPU_F2;  // Store float           // 0x005a758c: swc1 $f2, 0x500($s3)
    *(float*)((s3) + 0x504) = FPU_F1;  // Store float           // 0x005a7590: swc1 $f1, 0x504($s3)
    *(uint16_t*)((a0) + 0x1fc) = v1;                            // 0x005a7594: sh $v1, 0x1fc($a0)
    *(uint32_t*)((a0) + 0x1f4) = 0;                             // 0x005a7598: sw $zero, 0x1f4($a0)
    v0 = *(int16_t*)((s3) + 0xbe0);                             // 0x005a759c: lh $v0, 0xbe0($s3)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a75a0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a75a4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a75a8: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005a75ac: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005a75b0: nop 
    /* nop */                                                   // 0x005a75b4: nop 
    func_00191e50();  // 191e50                                 // 0x005a75b8: jal 0x191e50
    /* nop */                                                   // 0x005a75bc: nop 
    v0 = 0x3f80 << 16;                                          // 0x005a75c0: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a75c4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a75c8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005a75cc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5a75dc;                          // 0x005a75d0: bc1t 0x5a75dc
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a75d4: swc1 $f0, 0($s0)
    FPU_F0 = FPU_F1;                                            // 0x005a75d8: mov.s $f0, $f1
label_0x5a75dc:
    v0 = 0x3f80 << 16;                                          // 0x005a75dc: lui $v0, 0x3f80
    s1 = s1 + 1;                                                // 0x005a75e0: addiu $s1, $s1, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a75e4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a75e8: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a75ec: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a75f0: swc1 $f0, 0($s0)
label_0x5a75f4:
    v0 = *(uint8_t*)((s3) + 0x522);                             // 0x005a75f4: lbu $v0, 0x522($s3)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x005a75f8: sltu $v0, $s1, $v0
    if (v0 != 0) goto label_0x5a7564;                           // 0x005a75fc: bnez $v0, 0x5a7564
    a1 = 1;                                                     // 0x005a7600: addiu $a1, $zero, 1
    a0 = s3;                                                    // 0x005a7604: move $a0, $s3
    FPU_F12 = FPU_F20;                                          // 0x005a7608: mov.s $f12, $f20
    func_0055f8f0();  // 55f8f0                                 // 0x005a760c: jal 0x55f8f0
    a2 = a1;                                                    // 0x005a7610: move $a2, $a1
    a0 = s3;                                                    // 0x005a7614: move $a0, $s3
    a1 = 0;                                                     // 0x005a7618: move $a1, $zero
    FPU_F12 = FPU_F20;                                          // 0x005a761c: mov.s $f12, $f20
    func_0055f8f0();  // 55f8f0                                 // 0x005a7620: jal 0x55f8f0
    a2 = 1;                                                     // 0x005a7624: addiu $a2, $zero, 1
    a0 = s3;                                                    // 0x005a7628: move $a0, $s3
    a1 = 1;                                                     // 0x005a762c: addiu $a1, $zero, 1
    FPU_F12 = FPU_F20;                                          // 0x005a7630: mov.s $f12, $f20
    func_0055f8f0();  // 55f8f0                                 // 0x005a7634: jal 0x55f8f0
    a2 = 0;                                                     // 0x005a7638: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x005a763c: mov.s $f12, $f20
    a0 = s3;                                                    // 0x005a7640: move $a0, $s3
    a1 = 0;                                                     // 0x005a7644: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x005a7648: jal 0x55f8f0
    a2 = 0;                                                     // 0x005a764c: move $a2, $zero
    FPU_F12 = *(float*)((s3) + 0x218);  // Load float           // 0x005a7650: lwc1 $f12, 0x218($s3)
    s0 = v0 & 0xff;                                             // 0x005a7654: andi $s0, $v0, 0xff
    v0 = 0x3f80 << 16;                                          // 0x005a7658: lui $v0, 0x3f80
    a0 = s3;                                                    // 0x005a765c: move $a0, $s3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7660: mtc1 $v0, $f0
    a1 = 1;                                                     // 0x005a7664: addiu $a1, $zero, 1
    func_0055f600();  // 55f600                                 // 0x005a7668: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005a766c: sub.s $f13, $f0, $f12
    FPU_F12 = *(float*)((s3) + 0x1f8);  // Load float           // 0x005a7670: lwc1 $f12, 0x1f8($s3)
    v0 = 0x3f80 << 16;                                          // 0x005a7674: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7678: mtc1 $v0, $f0
    a0 = s3;                                                    // 0x005a767c: move $a0, $s3
    a1 = 0;                                                     // 0x005a7680: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x005a7684: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005a7688: sub.s $f13, $f0, $f12
    v0 = *(int32_t*)((s3) + 0x34);                              // 0x005a768c: lw $v0, 0x34($s3)
    a1 = *(int32_t*)(v0);                                       // 0x005a7690: lw $a1, 0($v0)
    func_0055eea0();  // 55eea0                                 // 0x005a7694: jal 0x55eea0
    a0 = s3;                                                    // 0x005a7698: move $a0, $s3
    goto label_0x5a76b0;                                        // 0x005a769c: b 0x5a76b0
    v1 = 0;                                                     // 0x005a76a0: move $v1, $zero
label_0x5a76a4:
    v0 = s3 + v0;                                               // 0x005a76a4: addu $v0, $s3, $v0
    v1 = v1 + 1;                                                // 0x005a76a8: addiu $v1, $v1, 1
    *(uint16_t*)((v0) + 0x1fc) = 0;                             // 0x005a76ac: sh $zero, 0x1fc($v0)
label_0x5a76b0:
    v0 = *(uint8_t*)((s3) + 0x522);                             // 0x005a76b0: lbu $v0, 0x522($s3)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005a76b4: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x5a76a4;                           // 0x005a76b8: bnez $v0, 0x5a76a4
    v0 = v1 << 5;                                               // 0x005a76bc: sll $v0, $v1, 5
    v0 = *(uint16_t*)((s3) + 0xfc8);                            // 0x005a76c0: lhu $v0, 0xfc8($s3)
    if (v0 == 0) goto label_0x5a7720;                           // 0x005a76c4: beqz $v0, 0x5a7720
    /* nop */                                                   // 0x005a76c8: nop 
    v0 = v0 + -1;                                               // 0x005a76cc: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0xfc8) = v0;                            // 0x005a76d0: sh $v0, 0xfc8($s3)
    FPU_F1 = *(float*)((s3) + 0xfc0);  // Load float            // 0x005a76d4: lwc1 $f1, 0xfc0($s3)
    FPU_F0 = *(float*)((s3) + 0xfc4);  // Load float            // 0x005a76d8: lwc1 $f0, 0xfc4($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a76dc: add.s $f0, $f0, $f1
    *(float*)((s3) + 0xfc4) = FPU_F0;  // Store float           // 0x005a76e0: swc1 $f0, 0xfc4($s3)
    v0 = *(int32_t*)(s2);                                       // 0x005a76e4: lw $v0, 0($s2)
    FPU_F12 = *(float*)((s3) + 0xfc4);  // Load float           // 0x005a76e8: lwc1 $f12, 0xfc4($s3)
    a0 = *(int32_t*)(v0);                                       // 0x005a76ec: lw $a0, 0($v0)
    func_00193210();  // 193210                                 // 0x005a76f0: jal 0x193210
    a1 = 0;                                                     // 0x005a76f4: move $a1, $zero
    v0 = *(int32_t*)(s2);                                       // 0x005a76f8: lw $v0, 0($s2)
    FPU_F12 = *(float*)((s3) + 0xfc4);  // Load float           // 0x005a76fc: lwc1 $f12, 0xfc4($s3)
    a0 = *(int32_t*)(v0);                                       // 0x005a7700: lw $a0, 0($v0)
    func_00193210();  // 193210                                 // 0x005a7704: jal 0x193210
    a1 = 1;                                                     // 0x005a7708: addiu $a1, $zero, 1
    v0 = *(uint16_t*)((s3) + 0xfc8);                            // 0x005a770c: lhu $v0, 0xfc8($s3)
    if (v0 != 0) goto label_0x5a7724;                           // 0x005a7710: bnez $v0, 0x5a7724
    v0 = s0;                                                    // 0x005a7714: move $v0, $s0
    *(uint32_t*)((s3) + 0xfc4) = 0;                             // 0x005a7718: sw $zero, 0xfc4($s3)
    *(uint32_t*)((s3) + 0xfc0) = 0;                             // 0x005a771c: sw $zero, 0xfc0($s3)
label_0x5a7720:
    v0 = s0;                                                    // 0x005a7720: move $v0, $s0
label_0x5a7724:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a7724: ld $ra, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005a7728: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a772c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a7730: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a7734: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a7738: lq $s0, 0x10($sp)
    return;                                                     // 0x005a773c: jr $ra
    sp = sp + 0x60;                                             // 0x005a7740: addiu $sp, $sp, 0x60
}