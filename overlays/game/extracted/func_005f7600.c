void func_005f7600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1f0;                                           // 0x005f7600: addiu $sp, $sp, -0x1f0
    v0 = 1;                                                     // 0x005f7604: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005f7608: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005f760c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005f7610: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005f7614: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005f7618: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005f761c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005f7620: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005f7624: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f7628: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f762c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x549);                             // 0x005f7630: lbu $v1, 0x549($a0)
    if (v1 != v0) goto label_0x5f7640;                          // 0x005f7634: bne $v1, $v0, 0x5f7640
    t0 = 0x00249bd8;  // gp-0x7518                              // 0x005f7638: addiu $t0, $gp, -0x7518
    t0 = 0x00249be0;  // gp-0x7510                              // 0x005f763c: addiu $t0, $gp, -0x7510
label_0x5f7640:
    t1 = 0;                                                     // 0x005f7640: move $t1, $zero
label_0x5f7644:
    a3 = t0 + t1;                                               // 0x005f7644: addu $a3, $t0, $t1
    v0 = t1 << 2;                                               // 0x005f7648: sll $v0, $t1, 2
    a1 = *(int8_t*)(a3);                                        // 0x005f764c: lb $a1, 0($a3)
    a2 = v0 + sp;                                               // 0x005f7650: addu $a2, $v0, $sp
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x005f7654: lw $v1, 0x34($a0)
    t1 = t1 + 1;                                                // 0x005f7658: addiu $t1, $t1, 1
    v0 = (t1 < 4) ? 1 : 0;                                      // 0x005f765c: slti $v0, $t1, 4
    a1 = a1 << 2;                                               // 0x005f7660: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005f7664: addu $v1, $v1, $a1
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x005f7668: lw $v1, 0x820($v1)
    *(uint32_t*)((a2) + 0x1c0) = v1;                            // 0x005f766c: sw $v1, 0x1c0($a2)
    a1 = *(int8_t*)((a3) + 4);                                  // 0x005f7670: lb $a1, 4($a3)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x005f7674: lw $v1, 0x34($a0)
    a1 = a1 << 2;                                               // 0x005f7678: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005f767c: addu $v1, $v1, $a1
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x005f7680: lw $v1, 0x820($v1)
    if (v0 != 0) goto label_0x5f7644;                           // 0x005f7684: bnez $v0, 0x5f7644
    *(uint32_t*)((a2) + 0x1b0) = v1;                            // 0x005f7688: sw $v1, 0x1b0($a2)
    s0 = 0;                                                     // 0x005f768c: move $s0, $zero
    v0 = s0 << 3;                                               // 0x005f7690: sll $v0, $s0, 3
label_0x5f7694:
    s4 = 0;                                                     // 0x005f7694: move $s4, $zero
    v0 = v0 + sp;                                               // 0x005f7698: addu $v0, $v0, $sp
    s2 = s0 << 1;                                               // 0x005f769c: sll $s2, $s0, 1
    s3 = v0 + 0x1c0;                                            // 0x005f76a0: addiu $s3, $v0, 0x1c0
label_0x5f76a4:
    a0 = s4 + s2;                                               // 0x005f76a4: addu $a0, $s4, $s2
    v0 = s4 << 1;                                               // 0x005f76a8: sll $v0, $s4, 1
    v1 = a0 << 1;                                               // 0x005f76ac: sll $v1, $a0, 1
    v0 = v0 + s4;                                               // 0x005f76b0: addu $v0, $v0, $s4
    a0 = v1 + a0;                                               // 0x005f76b4: addu $a0, $v1, $a0
    a2 = *(int32_t*)(s3);                                       // 0x005f76b8: lw $a2, 0($s3)
    v1 = v0 << 2;                                               // 0x005f76bc: sll $v1, $v0, 2
    a0 = a0 << 2;                                               // 0x005f76c0: sll $a0, $a0, 2
    v0 = 0x72 << 16;                                            // 0x005f76c4: lui $v0, 0x72
    v0 = 0x0071d5f0;  // v0 + -0x2a10                           // 0x005f76c8: addiu $v0, $v0, -0x2a10
    a1 = v0 + v1;                                               // 0x005f76cc: addu $a1, $v0, $v1
    v0 = a0 + sp;                                               // 0x005f76d0: addu $v0, $a0, $sp
    s1 = v0 + 0x180;                                            // 0x005f76d4: addiu $s1, $v0, 0x180
    func_00191780();  // 191780                                 // 0x005f76d8: jal 0x191780
    a0 = s1;                                                    // 0x005f76dc: move $a0, $s1
    v1 = *(int32_t*)(s3);                                       // 0x005f76e0: lw $v1, 0($s3)
    s4 = s4 + 1;                                                // 0x005f76e4: addiu $s4, $s4, 1
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f76e8: lwc1 $f0, 0($s1)
    v0 = (s4 < 2) ? 1 : 0;                                      // 0x005f76ec: slti $v0, $s4, 2
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x005f76f0: lwc1 $f1, 0x30($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f76f4: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f76f8: swc1 $f0, 0($s1)
    v1 = *(int32_t*)(s3);                                       // 0x005f76fc: lw $v1, 0($s3)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x005f7700: lwc1 $f0, 4($s1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x005f7704: lwc1 $f1, 0x34($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f7708: add.s $f0, $f0, $f1
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x005f770c: swc1 $f0, 4($s1)
    v1 = *(int32_t*)(s3);                                       // 0x005f7710: lw $v1, 0($s3)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005f7714: lwc1 $f0, 8($s1)
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x005f7718: lwc1 $f1, 0x38($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f771c: add.s $f0, $f0, $f1
    if (v0 != 0) goto label_0x5f76a4;                           // 0x005f7720: bnez $v0, 0x5f76a4
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005f7724: swc1 $f0, 8($s1)
    s0 = s0 + 1;                                                // 0x005f7728: addiu $s0, $s0, 1
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x005f772c: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x5f7694;                           // 0x005f7730: bnez $v0, 0x5f7694
    v0 = s0 << 3;                                               // 0x005f7734: sll $v0, $s0, 3
    v0 = 0x4128 << 16;                                          // 0x005f7738: lui $v0, 0x4128
    *(uint32_t*)((sp) + 0x1d0) = 0;                             // 0x005f773c: sw $zero, 0x1d0($sp)
    *(uint32_t*)((sp) + 0x178) = v0;                            // 0x005f7740: sw $v0, 0x178($sp)
    s4 = sp + 0x1d4;                                            // 0x005f7744: addiu $s4, $sp, 0x1d4
    v0 = 0xc2c8 << 16;                                          // 0x005f7748: lui $v0, 0xc2c8
    s3 = sp + 0x1d8;                                            // 0x005f774c: addiu $s3, $sp, 0x1d8
    *(uint32_t*)(s4) = v0;                                      // 0x005f7750: sw $v0, 0($s4)
    a0 = sp + 0x160;                                            // 0x005f7754: addiu $a0, $sp, 0x160
    *(uint32_t*)(s3) = 0;                                       // 0x005f7758: sw $zero, 0($s3)
    v0 = *(int32_t*)((sp) + 0x1c0);                             // 0x005f775c: lw $v0, 0x1c0($sp)
    func_00191c80();  // 191c80                                 // 0x005f7760: jal 0x191c80
    a1 = v0 + 0x30;                                             // 0x005f7764: addiu $a1, $v0, 0x30
    v0 = *(int32_t*)((sp) + 0x1c4);                             // 0x005f7768: lw $v0, 0x1c4($sp)
    s1 = sp + 0x16c;                                            // 0x005f776c: addiu $s1, $sp, 0x16c
    a0 = s1;                                                    // 0x005f7770: move $a0, $s1
    func_00191c80();  // 191c80                                 // 0x005f7774: jal 0x191c80
    a1 = v0 + 0x30;                                             // 0x005f7778: addiu $a1, $v0, 0x30
    a0 = sp + 0x160;                                            // 0x005f777c: addiu $a0, $sp, 0x160
    func_005f6f30();  // 5f6f30                                 // 0x005f7780: jal 0x5f6f30
    a1 = sp + 0x120;                                            // 0x005f7784: addiu $a1, $sp, 0x120
    s0 = sp + 0x1c8;                                            // 0x005f7788: addiu $s0, $sp, 0x1c8
    a0 = sp + 0x160;                                            // 0x005f778c: addiu $a0, $sp, 0x160
    v0 = *(int32_t*)(s0);                                       // 0x005f7790: lw $v0, 0($s0)
    func_00191c80();  // 191c80                                 // 0x005f7794: jal 0x191c80
    a1 = v0 + 0x30;                                             // 0x005f7798: addiu $a1, $v0, 0x30
    v0 = *(int32_t*)((sp) + 0x1cc);                             // 0x005f779c: lw $v0, 0x1cc($sp)
    a0 = s1;                                                    // 0x005f77a0: move $a0, $s1
    func_00191c80();  // 191c80                                 // 0x005f77a4: jal 0x191c80
    a1 = v0 + 0x30;                                             // 0x005f77a8: addiu $a1, $v0, 0x30
    a0 = sp + 0x160;                                            // 0x005f77ac: addiu $a0, $sp, 0x160
    func_005f6f30();  // 5f6f30                                 // 0x005f77b0: jal 0x5f6f30
    a1 = sp + 0xe0;                                             // 0x005f77b4: addiu $a1, $sp, 0xe0
    v0 = *(int32_t*)(s0);                                       // 0x005f77b8: lw $v0, 0($s0)
    s7 = sp + 0x1e4;                                            // 0x005f77bc: addiu $s7, $sp, 0x1e4
    fp = sp + 0x1e8;                                            // 0x005f77c0: addiu $fp, $sp, 0x1e8
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x005f77c4: sw $v0, 0xd0($sp)
    s0 = 0;                                                     // 0x005f77c8: move $s0, $zero
label_0x5f77cc:
    v0 = s0 << 1;                                               // 0x005f77cc: sll $v0, $s0, 1
    a0 = sp + 0x1e0;                                            // 0x005f77d0: addiu $a0, $sp, 0x1e0
    v0 = v0 + s0;                                               // 0x005f77d4: addu $v0, $v0, $s0
    v0 = v0 << 2;                                               // 0x005f77d8: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005f77dc: addu $v0, $v0, $sp
    s2 = v0 + 0x180;                                            // 0x005f77e0: addiu $s2, $v0, 0x180
    v0 = s2 + 0x18;                                             // 0x005f77e4: addiu $v0, $s2, 0x18
    s5 = s2 + 4;                                                // 0x005f77e8: addiu $s5, $s2, 4
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x005f77ec: sw $v0, 0xc0($sp)
    s6 = s2 + 8;                                                // 0x005f77f0: addiu $s6, $s2, 8
    FPU_F1 = *(float*)((s2) + 0x18);  // Load float             // 0x005f77f4: lwc1 $f1, 0x18($s2)
    v0 = s2 + 0x1c;                                             // 0x005f77f8: addiu $v0, $s2, 0x1c
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005f77fc: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7800: sub.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x005f7804: sw $v0, 0xb0($sp)
    v0 = s2 + 0x20;                                             // 0x005f7808: addiu $v0, $s2, 0x20
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x005f780c: sw $v0, 0xa0($sp)
    *(float*)((sp) + 0x1e0) = FPU_F0;  // Store float           // 0x005f7810: swc1 $f0, 0x1e0($sp)
    FPU_F1 = *(float*)((s2) + 0x1c);  // Load float             // 0x005f7814: lwc1 $f1, 0x1c($s2)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x005f7818: lwc1 $f0, 4($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f781c: sub.s $f0, $f1, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005f7820: swc1 $f0, 0($s7)
    FPU_F1 = *(float*)((s2) + 0x20);  // Load float             // 0x005f7824: lwc1 $f1, 0x20($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005f7828: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f782c: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x005f7830: jal 0x191b30
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005f7834: swc1 $f0, 0($fp)
    FPU_F1 = *(float*)((gp) + -0x7dc4);  // Load float          // 0x005f7838: lwc1 $f1, -0x7dc4($gp)
    v0 = s0 << 2;                                               // 0x005f783c: sll $v0, $s0, 2
    FPU_F0 = *(float*)((sp) + 0x1e0);  // Load float            // 0x005f7840: lwc1 $f0, 0x1e0($sp)
    v0 = v0 + sp;                                               // 0x005f7844: addu $v0, $v0, $sp
    s1 = v0 + 0x1b0;                                            // 0x005f7848: addiu $s1, $v0, 0x1b0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f784c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x1d0) = FPU_F0;  // Store float           // 0x005f7850: swc1 $f0, 0x1d0($sp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005f7854: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7858: mul.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x005f785c: swc1 $f0, 0($s4)
    FPU_F1 = *(float*)((gp) + -0x7dc4);  // Load float          // 0x005f7860: lwc1 $f1, -0x7dc4($gp)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005f7864: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7868: mul.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005f786c: swc1 $f0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x1c0);                             // 0x005f7870: lw $a1, 0x1c0($sp)
    func_001912b0();  // 1912b0                                 // 0x005f7874: jal 0x1912b0
    a0 = *(int32_t*)(s1);                                       // 0x005f7878: lw $a0, 0($s1)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005f787c: lwc1 $f0, 0($s2)
    v0 = 0x3f80 << 16;                                          // 0x005f7880: lui $v0, 0x3f80
    FPU_F1 = *(float*)((sp) + 0x1d0);  // Load float            // 0x005f7884: lwc1 $f1, 0x1d0($sp)
    a1 = sp + 0x120;                                            // 0x005f7888: addiu $a1, $sp, 0x120
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f788c: mtc1 $v0, $f12
    a2 = sp + 0x1d0;                                            // 0x005f7890: addiu $a2, $sp, 0x1d0
    v0 = *(int32_t*)(s1);                                       // 0x005f7894: lw $v0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f7898: add.s $f0, $f1, $f0
    *(float*)((v0) + 0x30) = FPU_F0;  // Store float            // 0x005f789c: swc1 $f0, 0x30($v0)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x005f78a0: lwc1 $f0, 0($s5)
    v0 = *(int32_t*)(s1);                                       // 0x005f78a4: lw $v0, 0($s1)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f78a8: lwc1 $f1, 0($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f78ac: add.s $f0, $f1, $f0
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x005f78b0: swc1 $f0, 0x34($v0)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x005f78b4: lwc1 $f0, 0($s6)
    v0 = *(int32_t*)(s1);                                       // 0x005f78b8: lw $v0, 0($s1)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x005f78bc: lwc1 $f1, 0($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f78c0: add.s $f0, $f1, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x005f78c4: swc1 $f0, 0x38($v0)
    v0 = *(int32_t*)(s1);                                       // 0x005f78c8: lw $v0, 0($s1)
    func_005f7070();  // 5f7070                                 // 0x005f78cc: jal 0x5f7070
    a0 = v0 + 0x30;                                             // 0x005f78d0: addiu $a0, $v0, 0x30
    if (v0 == 0) goto label_0x5f7900;                           // 0x005f78d4: beqz $v0, 0x5f7900
    /* nop */                                                   // 0x005f78d8: nop 
    FPU_F0 = *(float*)((sp) + 0x1d0);  // Load float            // 0x005f78dc: lwc1 $f0, 0x1d0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x005f78e0: lw $v0, 0($s1)
    *(float*)((v0) + 0x30) = FPU_F0;  // Store float            // 0x005f78e4: swc1 $f0, 0x30($v0)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x005f78e8: lwc1 $f0, 0($s4)
    v0 = *(int32_t*)(s1);                                       // 0x005f78ec: lw $v0, 0($s1)
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x005f78f0: swc1 $f0, 0x34($v0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005f78f4: lwc1 $f0, 0($s3)
    v0 = *(int32_t*)(s1);                                       // 0x005f78f8: lw $v0, 0($s1)
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x005f78fc: swc1 $f0, 0x38($v0)
label_0x5f7900:
    FPU_F1 = *(float*)((gp) + -0x7dc0);  // Load float          // 0x005f7900: lwc1 $f1, -0x7dc0($gp)
    a1 = *(int32_t*)((sp) + 0xd0);                              // 0x005f7904: lw $a1, 0xd0($sp)
    FPU_F0 = *(float*)((sp) + 0x1e0);  // Load float            // 0x005f7908: lwc1 $f0, 0x1e0($sp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f790c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x1d0) = FPU_F0;  // Store float           // 0x005f7910: swc1 $f0, 0x1d0($sp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005f7914: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7918: mul.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x005f791c: swc1 $f0, 0($s4)
    FPU_F1 = *(float*)((gp) + -0x7dc0);  // Load float          // 0x005f7920: lwc1 $f1, -0x7dc0($gp)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005f7924: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7928: mul.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005f792c: swc1 $f0, 0($s3)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005f7930: lw $a0, 8($s1)
    func_001912b0();  // 1912b0                                 // 0x005f7934: jal 0x1912b0
    s2 = s1 + 8;                                                // 0x005f7938: addiu $s2, $s1, 8
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x005f793c: lw $v0, 0xc0($sp)
    FPU_F1 = *(float*)((sp) + 0x1d0);  // Load float            // 0x005f7940: lwc1 $f1, 0x1d0($sp)
    a1 = sp + 0xe0;                                             // 0x005f7944: addiu $a1, $sp, 0xe0
    a2 = sp + 0x1d0;                                            // 0x005f7948: addiu $a2, $sp, 0x1d0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f794c: lwc1 $f0, 0($v0)
    v0 = 0x3f80 << 16;                                          // 0x005f7950: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f7954: mtc1 $v0, $f12
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f7958: add.s $f0, $f1, $f0
    v0 = *(int32_t*)(s2);                                       // 0x005f795c: lw $v0, 0($s2)
    *(float*)((v0) + 0x30) = FPU_F0;  // Store float            // 0x005f7960: swc1 $f0, 0x30($v0)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005f7964: lw $v0, 0xb0($sp)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f7968: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f796c: lwc1 $f0, 0($v0)
    v0 = *(int32_t*)(s2);                                       // 0x005f7970: lw $v0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f7974: add.s $f0, $f1, $f0
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x005f7978: swc1 $f0, 0x34($v0)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x005f797c: lw $v0, 0xa0($sp)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x005f7980: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f7984: lwc1 $f0, 0($v0)
    v0 = *(int32_t*)(s2);                                       // 0x005f7988: lw $v0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f798c: add.s $f0, $f1, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x005f7990: swc1 $f0, 0x38($v0)
    v0 = *(int32_t*)(s2);                                       // 0x005f7994: lw $v0, 0($s2)
    func_005f7070();  // 5f7070                                 // 0x005f7998: jal 0x5f7070
    a0 = v0 + 0x30;                                             // 0x005f799c: addiu $a0, $v0, 0x30
    if (v0 == 0) goto label_0x5f79cc;                           // 0x005f79a0: beqz $v0, 0x5f79cc
    /* nop */                                                   // 0x005f79a4: nop 
    FPU_F0 = *(float*)((sp) + 0x1d0);  // Load float            // 0x005f79a8: lwc1 $f0, 0x1d0($sp)
    v1 = *(int32_t*)(s2);                                       // 0x005f79ac: lw $v1, 0($s2)
    *(float*)((v1) + 0x30) = FPU_F0;  // Store float            // 0x005f79b0: swc1 $f0, 0x30($v1)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x005f79b4: lwc1 $f0, 0($s4)
    v1 = *(int32_t*)(s2);                                       // 0x005f79b8: lw $v1, 0($s2)
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x005f79bc: swc1 $f0, 0x34($v1)
    v1 = *(int32_t*)(s2);                                       // 0x005f79c0: lw $v1, 0($s2)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005f79c4: lwc1 $f0, 0($s3)
    *(float*)((v1) + 0x38) = FPU_F0;  // Store float            // 0x005f79c8: swc1 $f0, 0x38($v1)
label_0x5f79cc:
    s0 = s0 + 1;                                                // 0x005f79cc: addiu $s0, $s0, 1
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x005f79d0: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x5f77cc;                           // 0x005f79d4: bnez $v1, 0x5f77cc
    /* nop */                                                   // 0x005f79d8: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005f79dc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005f79e0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005f79e4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005f79e8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005f79ec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005f79f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005f79f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005f79f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f79fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f7a00: lq $s0, 0($sp)
    return;                                                     // 0x005f7a04: jr $ra
    sp = sp + 0x1f0;                                            // 0x005f7a08: addiu $sp, $sp, 0x1f0
}