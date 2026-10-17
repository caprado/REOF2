void func_006b74f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x210;                                           // 0x006b74f0: addiu $sp, $sp, -0x210
    v1 = 0x76 << 16;                                            // 0x006b74f4: lui $v1, 0x76
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006b74f8: sd $ra, 0xb0($sp)
    v1 = 0x00767110;  // v1 + 0x7110                            // 0x006b74fc: addiu $v1, $v1, 0x7110
    *(vec128_t*)((sp) + 0xa0) = fp;                             // 0x006b7500: sq $fp, 0xa0($sp)
    at = 0x76 << 16;                                            // 0x006b7504: lui $at, 0x76
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x006b7508: sq $s7, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x006b750c: sq $s6, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x006b7510: sq $s5, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x006b7514: sq $s4, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x006b7518: sq $s3, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x006b751c: sq $s2, 0x40($sp)
    s3 = a0;                                                    // 0x006b7520: move $s3, $a0
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x006b7524: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x006b7528: sq $s0, 0x20($sp)
    s1 = a1;                                                    // 0x006b752c: move $s1, $a1
    *(float*)((sp) + 0x18) = FPU_F26;  // Store float           // 0x006b7530: swc1 $f26, 0x18($sp)
    s0 = a2;                                                    // 0x006b7534: move $s0, $a2
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x006b7538: swc1 $f25, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x006b753c: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x006b7540: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x006b7544: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006b7548: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006b754c: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0x100) = v1;                            // 0x006b7550: sw $v1, 0x100($sp)
    v1 = g_00767128;  // Global at 0x00767128                   // 0x006b7554: lw $v1, 0x7128($at)
    if (v1 == 0) goto label_0x6b7f90;                           // 0x006b7558: beqz $v1, 0x6b7f90
    FPU_F25 = FPU_F13;                                          // 0x006b755c: mov.s $f25, $f13
    at = 0x31 << 16;                                            // 0x006b7560: lui $at, 0x31
    v1 = 1;                                                     // 0x006b7564: addiu $v1, $zero, 1
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x006b7568: lbu $a0, 0x37f5($at)
    if (a0 != v1) goto label_0x6b7f90;                          // 0x006b756c: bne $a0, $v1, 0x6b7f90
    a0 = 0x6c;                                                  // 0x006b7570: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006b7574: jal 0x1aefd0
    a1 = 0;                                                     // 0x006b7578: move $a1, $zero
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006b757c: lw $v0, 0x100($sp)
    at = 0x77 << 16;                                            // 0x006b7580: lui $at, 0x77
    v1 = g_0076a700;  // Global at 0x0076a700                   // 0x006b7584: lw $v1, -0x5900($at)
    a1 = 0x7f;                                                  // 0x006b7588: addiu $a1, $zero, 0x7f
    s2 = *(int32_t*)((v0) + 0x78);                              // 0x006b758c: lw $s2, 0x78($v0)
    v0 = s3 << 1;                                               // 0x006b7590: sll $v0, $s3, 1
    v0 = v0 + s3;                                               // 0x006b7594: addu $v0, $v0, $s3
    v0 = v0 << 3;                                               // 0x006b7598: sll $v0, $v0, 3
    v0 = v0 - s3;                                               // 0x006b759c: subu $v0, $v0, $s3
    v0 = v0 << 2;                                               // 0x006b75a0: sll $v0, $v0, 2
    s2 = s2 + v0;                                               // 0x006b75a4: addu $s2, $s2, $v0
    a0 = *(int32_t*)((s2) + 0x44);                              // 0x006b75a8: lw $a0, 0x44($s2)
    v0 = *(uint8_t*)((s2) + 0x42);                              // 0x006b75ac: lbu $v0, 0x42($s2)
    s6 = a0 + v1;                                               // 0x006b75b0: addu $s6, $a0, $v1
    *(uint32_t*)((sp) + 0x110) = v0;                            // 0x006b75b4: sw $v0, 0x110($sp)
    v1 = 0xff;                                                  // 0x006b75b8: addiu $v1, $zero, 0xff
label_0x6b75bc:
    v0 = a1 + sp;                                               // 0x006b75bc: addu $v0, $a1, $sp
    a1 = a1 + -1;                                               // 0x006b75c0: addiu $a1, $a1, -1
    *(uint8_t*)((v0) + 0x140) = v1;                             // 0x006b75c4: sb $v1, 0x140($v0)
    /* nop */                                                   // 0x006b75c8: nop 
    /* nop */                                                   // 0x006b75cc: nop 
    if (a1 >= 0) goto label_0x6b75bc;                           // 0x006b75d0: bgez $a1, 0x6b75bc
    /* nop */                                                   // 0x006b75d4: nop 
    FPU_F4 = s1;  // move to FPU (bit copy)                     // 0x006b75d8: mtc1 $s1, $f4
    v0 = 0x4100 << 16;                                          // 0x006b75dc: lui $v0, 0x4100
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b75e0: mtc1 $v0, $f1
    a1 = 0x41b0 << 16;                                          // 0x006b75e4: lui $a1, 0x41b0
    FPU_F3 = *(float*)((gp) + -0x7f58);  // Load float          // 0x006b75e8: lwc1 $f3, -0x7f58($gp)
    s0 = (int64_t)s0 << 0x30;                                   // 0x006b75ec: dsll32 $s0, $s0, 0x10
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x006b75f0: cvt.s.w $f4, $f4
    v0 = 0x4040 << 16;                                          // 0x006b75f4: lui $v0, 0x4040
    a0 = 0x40e0 << 16;                                          // 0x006b75f8: lui $a0, 0x40e0
    v1 = 0x4180 << 16;                                          // 0x006b75fc: lui $v1, 0x4180
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006b7600: dsra32 $s0, $s0, 0x10
    *(uint32_t*)((sp) + 0xc0) = 0;                              // 0x006b7604: sw $zero, 0xc0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7608: mtc1 $v0, $f0
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x006b760c: mul.s $f3, $f3, $f4
    v0 = (int64_t)s1 << 0x30;                                   // 0x006b7610: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7614: dsra32 $v0, $v0, 0x10
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x006b7618: sw $v0, 0xd0($sp)
    FPU_F24 = FPU_F1 * FPU_F25;                                 // 0x006b761c: mul.s $f24, $f1, $f25
    FPU_F23 = FPU_F0 * FPU_F25;                                 // 0x006b7620: mul.s $f23, $f0, $f25
    FPU_F3 = (int32_t)FPU_F3;  // float -> int                  // 0x006b7624: cvt.w.s $f3, $f3
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x006b7628: mtc1 $a1, $f2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006b762c: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b7630: mtc1 $v1, $f0
    v0 = FPU_F3;  // move from FPU (bit copy)                   // 0x006b7634: mfc1 $v0, $f3
    FPU_F22 = FPU_F2 * FPU_F25;                                 // 0x006b7638: mul.s $f22, $f2, $f25
    s5 = (int64_t)v0 << 0x30;                                   // 0x006b763c: dsll32 $s5, $v0, 0x10
    s5 = (int64_t)s5 >> 0x30;                                   // 0x006b7640: dsra32 $s5, $s5, 0x10
    FPU_F21 = FPU_F1 * FPU_F25;                                 // 0x006b7644: mul.s $f21, $f1, $f25
    goto label_0x6b7f74;                                        // 0x006b7648: b 0x6b7f74
    FPU_F20 = FPU_F0 * FPU_F25;                                 // 0x006b764c: mul.s $f20, $f0, $f25
label_0x6b7650:
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006b7650: lw $v0, 0x100($sp)
    a1 = *(uint8_t*)(s6);                                       // 0x006b7654: lbu $a1, 0($s6)
    a0 = *(uint8_t*)((s6) + 1);                                 // 0x006b7658: lbu $a0, 1($s6)
    v0 = *(int32_t*)((v0) + 0x74);                              // 0x006b765c: lw $v0, 0x74($v0)
    v1 = a1 << 2;                                               // 0x006b7660: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006b7664: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006b7668: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x006b766c: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x006b7670: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006b7674: addu $v0, $v0, $v1
    *(uint32_t*)((sp) + 0xf0) = v0;                             // 0x006b7678: sw $v0, 0xf0($sp)
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x006b767c: lw $v0, 0xf0($sp)
    func_006bb080();  // 6bb080                                 // 0x006b7680: jal 0x6bb080
    a1 = *(uint8_t*)((v0) + 1);                                 // 0x006b7684: lbu $a1, 1($v0)
    if (v0 == 0) goto label_0x6b7f64;                           // 0x006b7688: beqz $v0, 0x6b7f64
    /* nop */                                                   // 0x006b768c: nop 
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x006b7690: lw $v0, 0xf0($sp)
    a0 = *(uint8_t*)((s6) + 1);                                 // 0x006b7694: lbu $a0, 1($s6)
    a2 = *(uint8_t*)((v0) + 1);                                 // 0x006b7698: lbu $a2, 1($v0)
    v1 = a2 << 1;                                               // 0x006b769c: sll $v1, $a2, 1
    v0 = 0x49 << 16;                                            // 0x006b76a0: lui $v0, 0x49
    v1 = v1 + a2;                                               // 0x006b76a4: addu $v1, $v1, $a2
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006b76a8: addiu $v0, $v0, -0x190
    v1 = v1 << 2;                                               // 0x006b76ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b76b0: addu $v0, $v0, $v1
    s7 = *(uint16_t*)((v0) + 0x3a0);                            // 0x006b76b4: lhu $s7, 0x3a0($v0)
    fp = *(uint16_t*)((v0) + 0x3a2);                            // 0x006b76b8: lhu $fp, 0x3a2($v0)
    func_006bae50();  // 6bae50                                 // 0x006b76bc: jal 0x6bae50
    a1 = sp + 0x20c;                                            // 0x006b76c0: addiu $a1, $sp, 0x20c
    s1 = v0;                                                    // 0x006b76c4: move $s1, $v0
    goto label_0x6b7f50;                                        // 0x006b76c8: b 0x6b7f50
    *(uint32_t*)((sp) + 0x120) = 0;                             // 0x006b76cc: sw $zero, 0x120($sp)
label_0x6b76d0:
    v0 = *(int16_t*)(s1);                                       // 0x006b76d0: lh $v0, 0($s1)
    a0 = -1;                                                    // 0x006b76d4: addiu $a0, $zero, -1
    if (v0 != a0) goto label_0x6b76ec;                          // 0x006b76d8: bne $v0, $a0, 0x6b76ec
    at = 0x31 << 16;                                            // 0x006b76dc: lui $at, 0x31
    v1 = *(int16_t*)((s1) + 2);                                 // 0x006b76e0: lh $v1, 2($s1)
    if (v1 == a0) goto label_0x6b7f30;                          // 0x006b76e4: beq $v1, $a0, 0x6b7f30
    /* nop */                                                   // 0x006b76e8: nop 
label_0x6b76ec:
    t0 = 0;                                                     // 0x006b76ec: move $t0, $zero
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x006b76f0: lhu $a3, 0x37bc($at)
    goto label_0x6b7738;                                        // 0x006b76f4: b 0x6b7738
    a0 = 0xff;                                                  // 0x006b76f8: addiu $a0, $zero, 0xff
label_0x6b76fc:
    a2 = v1 + 0x140;                                            // 0x006b76fc: addiu $a2, $v1, 0x140
    a1 = *(uint8_t*)(a2);                                       // 0x006b7700: lbu $a1, 0($a2)
    if (a1 != a0) goto label_0x6b7718;                          // 0x006b7704: bne $a1, $a0, 0x6b7718
    /* nop */                                                   // 0x006b7708: nop 
    v1 = *(uint8_t*)((s1) + 5);                                 // 0x006b770c: lbu $v1, 5($s1)
    goto label_0x6b774c;                                        // 0x006b7710: b 0x6b774c
    *(uint8_t*)(a2) = v1;                                       // 0x006b7714: sb $v1, 0($a2)
label_0x6b7718:
    v1 = *(int32_t*)((sp) + 0xf0);                              // 0x006b7718: lw $v1, 0xf0($sp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006b771c: lbu $v1, 1($v1)
    if (v1 == a3) goto label_0x6b7734;                          // 0x006b7720: beq $v1, $a3, 0x6b7734
    /* nop */                                                   // 0x006b7724: nop 
    v1 = *(uint8_t*)((s1) + 5);                                 // 0x006b7728: lbu $v1, 5($s1)
    if (a1 == v1) goto label_0x6b7f30;                          // 0x006b772c: beq $a1, $v1, 0x6b7f30
    /* nop */                                                   // 0x006b7730: nop 
label_0x6b7734:
    t0 = t0 + 1;                                                // 0x006b7734: addiu $t0, $t0, 1
label_0x6b7738:
    v1 = (t0 < 0x80) ? 1 : 0;                                   // 0x006b7738: slti $v1, $t0, 0x80
    if (v1 != 0) goto label_0x6b76fc;                           // 0x006b773c: bnez $v1, 0x6b76fc
    v1 = t0 + sp;                                               // 0x006b7740: addu $v1, $t0, $sp
    goto label_0x6b7f34;                                        // 0x006b7744: b 0x6b7f34
    v0 = (unsigned)fp >> 1;                                     // 0x006b7748: srl $v0, $fp, 1
label_0x6b774c:
    a1 = *(uint8_t*)((s1) + 4);                                 // 0x006b774c: lbu $a1, 4($s1)
    a0 = 5;                                                     // 0x006b7750: addiu $a0, $zero, 5
    v1 = a1 & 0xf0;                                             // 0x006b7754: andi $v1, $a1, 0xf0
    v1 = v1 >> 4;                                               // 0x006b7758: sra $v1, $v1, 4
    v1 = v1 & 0xff;                                             // 0x006b775c: andi $v1, $v1, 0xff
    if (v1 == a0) goto label_0x6b7c88;                          // 0x006b7760: beq $v1, $a0, 0x6b7c88
    a0 = 7;                                                     // 0x006b7764: addiu $a0, $zero, 7
    if (v1 == a0) goto label_0x6b7798;                          // 0x006b7768: beq $v1, $a0, 0x6b7798
    /* nop */                                                   // 0x006b776c: nop 
    a0 = 6;                                                     // 0x006b7770: addiu $a0, $zero, 6
    if (v1 == a0) goto label_0x6b779c;                          // 0x006b7774: beq $v1, $a0, 0x6b779c
    a0 = fp & 0xffff;                                           // 0x006b7778: andi $a0, $fp, 0xffff
    a0 = 3;                                                     // 0x006b777c: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x6b7798;                          // 0x006b7780: beq $v1, $a0, 0x6b7798
    a0 = 2;                                                     // 0x006b7784: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x6b7798;                          // 0x006b7788: beq $v1, $a0, 0x6b7798
    /* nop */                                                   // 0x006b778c: nop 
    goto label_0x6b7cf8;                                        // 0x006b7790: b 0x6b7cf8
    a0 = a1 & 0x10;                                             // 0x006b7794: andi $a0, $a1, 0x10
label_0x6b7798:
    a0 = fp & 0xffff;                                           // 0x006b7798: andi $a0, $fp, 0xffff
label_0x6b779c:
    a0 = a0 & 1;                                                // 0x006b779c: andi $a0, $a0, 1
    if (a0 == 0) goto label_0x6b77e8;                           // 0x006b77a0: beqz $a0, 0x6b77e8
    a0 = 7;                                                     // 0x006b77a4: addiu $a0, $zero, 7
    if (v1 != a0) goto label_0x6b77b8;                          // 0x006b77a8: bne $v1, $a0, 0x6b77b8
    /* nop */                                                   // 0x006b77ac: nop 
    goto label_0x6b7d70;                                        // 0x006b77b0: b 0x6b7d70
    v1 = 0;                                                     // 0x006b77b4: move $v1, $zero
label_0x6b77b8:
    v0 = s7 & 0xffff;                                           // 0x006b77b8: andi $v0, $s7, 0xffff
    v0 = v0 & 1;                                                // 0x006b77bc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6b77d8;                           // 0x006b77c0: beqz $v0, 0x6b77d8
    v0 = 0xff00 << 16;                                          // 0x006b77c4: lui $v0, 0xff00
    a0 = 0xffff << 16;                                          // 0x006b77c8: lui $a0, 0xffff
    v0 = sp + 0x13c;                                            // 0x006b77cc: addiu $v0, $sp, 0x13c
    goto label_0x6b77fc;                                        // 0x006b77d0: b 0x6b77fc
    *(uint32_t*)(v0) = a0;                                      // 0x006b77d4: sw $a0, 0($v0)
label_0x6b77d8:
    a0 = 0xff0000ff;  // v0 | 0xff                              // 0x006b77d8: ori $a0, $v0, 0xff
    v0 = sp + 0x13c;                                            // 0x006b77dc: addiu $v0, $sp, 0x13c
    goto label_0x6b77fc;                                        // 0x006b77e0: b 0x6b77fc
    *(uint32_t*)(v0) = a0;                                      // 0x006b77e4: sw $a0, 0($v0)
label_0x6b77e8:
    v0 = 7;                                                     // 0x006b77e8: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6b7f30;                          // 0x006b77ec: beq $v1, $v0, 0x6b7f30
    a0 = -0x100;                                                // 0x006b77f0: addiu $a0, $zero, -0x100
    v0 = sp + 0x13c;                                            // 0x006b77f4: addiu $v0, $sp, 0x13c
    *(uint32_t*)(v0) = a0;                                      // 0x006b77f8: sw $a0, 0($v0)
label_0x6b77fc:
    a0 = *(int16_t*)((s2) + 0x48);                              // 0x006b77fc: lh $a0, 0x48($s2)
    v0 = 0x40c0 << 16;                                          // 0x006b7800: lui $v0, 0x40c0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b7804: mtc1 $v0, $f1
    v0 = 0x4000 << 16;                                          // 0x006b7808: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b780c: mtc1 $v0, $f0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x006b7810: mtc1 $a0, $f2
    /* nop */                                                   // 0x006b7814: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b7818: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006b781c: div.s $f1, $f2, $f1
    FPU_F6 = FPU_F24 * FPU_F1;                                  // 0x006b7820: mul.s $f6, $f24, $f1
    FPU_cond = (FPU_F6 < FPU_F0);                               // 0x006b7824: c.lt.s $f6, $f0
    if (!FPU_cond) goto label_0x6b7834;                         // 0x006b7828: bc1f 0x6b7834
    FPU_F5 = FPU_F23 * FPU_F1;                                  // 0x006b782c: mul.s $f5, $f23, $f1
    FPU_F6 = FPU_F0;                                            // 0x006b7830: mov.s $f6, $f0
label_0x6b7834:
    v0 = 0x3f80 << 16;                                          // 0x006b7834: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7838: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b783c: nop 
    FPU_cond = (FPU_F5 < FPU_F0);                               // 0x006b7840: c.lt.s $f5, $f0
    if (!FPU_cond) goto label_0x6b7850;                         // 0x006b7844: bc1f 0x6b7850
    v0 = 0x4000 << 16;                                          // 0x006b7848: lui $v0, 0x4000
    FPU_F5 = FPU_F0;                                            // 0x006b784c: mov.s $f5, $f0
label_0x6b7850:
    a1 = *(int16_t*)(s1);                                       // 0x006b7850: lh $a1, 0($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b7854: mtc1 $v0, $f1
    a0 = 6;                                                     // 0x006b7858: addiu $a0, $zero, 6
    FPU_F3 = *(float*)((gp) + -0x7f58);  // Load float          // 0x006b785c: lwc1 $f3, -0x7f58($gp)
    FPU_F0 = FPU_F6 / FPU_F1;                                   // 0x006b7860: div.s $f0, $f6, $f1
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006b7864: lh $v0, 2($s1)
    a1 = a1 + 1;                                                // 0x006b7868: addiu $a1, $a1, 1
    v0 = v0 + -1;                                               // 0x006b786c: addiu $v0, $v0, -1
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x006b7870: mtc1 $a1, $f4
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b7874: mtc1 $v0, $f2
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x006b7878: cvt.s.w $f4, $f4
    v0 = sp + 0x1f4;                                            // 0x006b787c: addiu $v0, $sp, 0x1f4
    FPU_F4 = FPU_F4 * FPU_F25;                                  // 0x006b7880: mul.s $f4, $f4, $f25
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x006b7884: mul.s $f3, $f3, $f4
    FPU_F4 = -FPU_F0;                                           // 0x006b7888: neg.s $f4, $f0
    FPU_F0 = FPU_F5 / FPU_F1;                                   // 0x006b788c: div.s $f0, $f5, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b7890: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F2 * FPU_F25;                                  // 0x006b7894: mul.s $f2, $f2, $f25
    *(float*)((sp) + 0x1f0) = FPU_F4;  // Store float           // 0x006b7898: swc1 $f4, 0x1f0($sp)
    FPU_F1 = -FPU_F0;                                           // 0x006b789c: neg.s $f1, $f0
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x006b78a0: swc1 $f1, 0($v0)
    v0 = sp + 0x1f8;                                            // 0x006b78a4: addiu $v0, $sp, 0x1f8
    *(uint32_t*)(v0) = 0;                                       // 0x006b78a8: sw $zero, 0($v0)
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x006b78ac: cvt.w.s $f2, $f2
    FPU_F0 = *(float*)((sp) + 0x1f0);  // Load float            // 0x006b78b0: lwc1 $f0, 0x1f0($sp)
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006b78b4: mfc1 $v0, $f2
    FPU_F3 = (int32_t)FPU_F3;  // float -> int                  // 0x006b78b8: cvt.w.s $f3, $f3
    s3 = (int64_t)v0 << 0x30;                                   // 0x006b78bc: dsll32 $s3, $v0, 0x10
    v0 = sp + 0x1e4;                                            // 0x006b78c0: addiu $v0, $sp, 0x1e4
    s3 = (int64_t)s3 >> 0x30;                                   // 0x006b78c4: dsra32 $s3, $s3, 0x10
    FPU_F0 = FPU_F0 + FPU_F6;                                   // 0x006b78c8: add.s $f0, $f0, $f6
    *(float*)((sp) + 0x1e0) = FPU_F0;  // Store float           // 0x006b78cc: swc1 $f0, 0x1e0($sp)
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x006b78d0: swc1 $f1, 0($v0)
    v0 = sp + 0x1e8;                                            // 0x006b78d4: addiu $v0, $sp, 0x1e8
    *(uint32_t*)(v0) = 0;                                       // 0x006b78d8: sw $zero, 0($v0)
    a1 = FPU_F3;  // move from FPU (bit copy)                   // 0x006b78dc: mfc1 $a1, $f3
    *(float*)((sp) + 0x1d0) = FPU_F4;  // Store float           // 0x006b78e0: swc1 $f4, 0x1d0($sp)
    v0 = sp + 0x1f4;                                            // 0x006b78e4: addiu $v0, $sp, 0x1f4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b78e8: lwc1 $f0, 0($v0)
    s4 = (int64_t)a1 << 0x30;                                   // 0x006b78ec: dsll32 $s4, $a1, 0x10
    s4 = (int64_t)s4 >> 0x30;                                   // 0x006b78f0: dsra32 $s4, $s4, 0x10
    FPU_F0 = FPU_F0 + FPU_F5;                                   // 0x006b78f4: add.s $f0, $f0, $f5
    v0 = sp + 0x1d4;                                            // 0x006b78f8: addiu $v0, $sp, 0x1d4
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006b78fc: swc1 $f0, 0($v0)
    v0 = sp + 0x1d8;                                            // 0x006b7900: addiu $v0, $sp, 0x1d8
    *(uint32_t*)(v0) = 0;                                       // 0x006b7904: sw $zero, 0($v0)
    FPU_F0 = *(float*)((sp) + 0x1f0);  // Load float            // 0x006b7908: lwc1 $f0, 0x1f0($sp)
    v0 = sp + 0x1f4;                                            // 0x006b790c: addiu $v0, $sp, 0x1f4
    FPU_F0 = FPU_F0 + FPU_F6;                                   // 0x006b7910: add.s $f0, $f0, $f6
    *(float*)((sp) + 0x1c0) = FPU_F0;  // Store float           // 0x006b7914: swc1 $f0, 0x1c0($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b7918: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F0 + FPU_F5;                                   // 0x006b791c: add.s $f0, $f0, $f5
    v0 = sp + 0x1c4;                                            // 0x006b7920: addiu $v0, $sp, 0x1c4
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006b7924: swc1 $f0, 0($v0)
    v0 = sp + 0x1c8;                                            // 0x006b7928: addiu $v0, $sp, 0x1c8
    if (v1 == a0) goto label_0x6b7978;                          // 0x006b792c: beq $v1, $a0, 0x6b7978
    *(uint32_t*)(v0) = 0;                                       // 0x006b7930: sw $zero, 0($v0)
    v0 = 5;                                                     // 0x006b7934: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6b7970;                          // 0x006b7938: beq $v1, $v0, 0x6b7970
    v0 = 0x1000;                                                // 0x006b793c: addiu $v0, $zero, 0x1000
    v0 = 3;                                                     // 0x006b7940: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6b7968;                          // 0x006b7944: beq $v1, $v0, 0x6b7968
    v0 = 0 | 0xe000;                                            // 0x006b7948: ori $v0, $zero, 0xe000
    v0 = 2;                                                     // 0x006b794c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6b7960;                          // 0x006b7950: beq $v1, $v0, 0x6b7960
    v0 = 0x2000;                                                // 0x006b7954: addiu $v0, $zero, 0x2000
    goto label_0x6b7984;                                        // 0x006b7958: b 0x6b7984
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x006b795c: lw $v0, 0xe0($sp)
label_0x6b7960:
    goto label_0x6b7980;                                        // 0x006b7960: b 0x6b7980
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x006b7964: sw $v0, 0xe0($sp)
label_0x6b7968:
    goto label_0x6b7980;                                        // 0x006b7968: b 0x6b7980
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x006b796c: sw $v0, 0xe0($sp)
label_0x6b7970:
    goto label_0x6b7980;                                        // 0x006b7970: b 0x6b7980
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x006b7974: sw $v0, 0xe0($sp)
label_0x6b7978:
    v0 = 0 | 0xf000;                                            // 0x006b7978: ori $v0, $zero, 0xf000
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x006b797c: sw $v0, 0xe0($sp)
label_0x6b7980:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x006b7980: lw $v0, 0xe0($sp)
label_0x6b7984:
    v0 = v0 & 0xffff;                                           // 0x006b7984: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x6b799c;                            // 0x006b7988: bltz $v0, 0x6b799c
    v1 = (unsigned)v0 >> 1;                                     // 0x006b798c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7990: mtc1 $v0, $f0
    goto label_0x6b79b4;                                        // 0x006b7994: b 0x6b79b4
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b7998: cvt.s.w $f2, $f0
label_0x6b799c:
    v0 = v0 & 1;                                                // 0x006b799c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006b79a0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b79a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b79a8: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b79ac: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006b79b0: add.s $f2, $f2, $f2
label_0x6b79b4:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006b79b4: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x006b79b8: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b79bc: mtc1 $v0, $f0
    a0 = sp + 0x1f0;                                            // 0x006b79c0: addiu $a0, $sp, 0x1f0
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b79c4: mul.s $f1, $f1, $f2
    FPU_F26 = FPU_F1 / FPU_F0;                                  // 0x006b79c8: div.s $f26, $f1, $f0
    /* nop */                                                   // 0x006b79cc: nop 
    /* nop */                                                   // 0x006b79d0: nop 
    func_001919f0();  // 1919f0                                 // 0x006b79d4: jal 0x1919f0
    FPU_F12 = FPU_F26;                                          // 0x006b79d8: mov.s $f12, $f26
    FPU_F12 = FPU_F26;                                          // 0x006b79dc: mov.s $f12, $f26
    func_001919f0();  // 1919f0                                 // 0x006b79e0: jal 0x1919f0
    a0 = sp + 0x1e0;                                            // 0x006b79e4: addiu $a0, $sp, 0x1e0
    FPU_F12 = FPU_F26;                                          // 0x006b79e8: mov.s $f12, $f26
    func_001919f0();  // 1919f0                                 // 0x006b79ec: jal 0x1919f0
    a0 = sp + 0x1d0;                                            // 0x006b79f0: addiu $a0, $sp, 0x1d0
    FPU_F12 = FPU_F26;                                          // 0x006b79f4: mov.s $f12, $f26
    func_001919f0();  // 1919f0                                 // 0x006b79f8: jal 0x1919f0
    a0 = sp + 0x1c0;                                            // 0x006b79fc: addiu $a0, $sp, 0x1c0
    FPU_F0 = *(float*)((sp) + 0x1f0);  // Load float            // 0x006b7a00: lwc1 $f0, 0x1f0($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7a04: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7a08: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7a0c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7a10: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7a14: dsra32 $v0, $v0, 0x10
    v0 = v0 + s4;                                               // 0x006b7a18: addu $v0, $v0, $s4
    v0 = s5 + v0;                                               // 0x006b7a1c: addu $v0, $s5, $v0
    *(uint16_t*)((sp) + 0x130) = v0;                            // 0x006b7a20: sh $v0, 0x130($sp)
    v0 = sp + 0x1f4;                                            // 0x006b7a24: addiu $v0, $sp, 0x1f4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b7a28: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7a2c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7a30: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7a34: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7a38: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7a3c: dsra32 $v0, $v0, 0x10
    v0 = v0 + s3;                                               // 0x006b7a40: addu $v0, $v0, $s3
    v1 = s0 + v0;                                               // 0x006b7a44: addu $v1, $s0, $v0
    v0 = sp + 0x132;                                            // 0x006b7a48: addiu $v0, $sp, 0x132
    *(uint16_t*)(v0) = v1;                                      // 0x006b7a4c: sh $v1, 0($v0)
    FPU_F0 = *(float*)((sp) + 0x1e0);  // Load float            // 0x006b7a50: lwc1 $f0, 0x1e0($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7a54: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7a58: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7a5c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7a60: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7a64: dsra32 $v0, $v0, 0x10
    v0 = v0 + s4;                                               // 0x006b7a68: addu $v0, $v0, $s4
    v1 = s5 + v0;                                               // 0x006b7a6c: addu $v1, $s5, $v0
    v0 = sp + 0x134;                                            // 0x006b7a70: addiu $v0, $sp, 0x134
    *(uint16_t*)(v0) = v1;                                      // 0x006b7a74: sh $v1, 0($v0)
    v0 = sp + 0x1e4;                                            // 0x006b7a78: addiu $v0, $sp, 0x1e4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b7a7c: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7a80: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7a84: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7a88: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7a8c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7a90: dsra32 $v0, $v0, 0x10
    v0 = v0 + s3;                                               // 0x006b7a94: addu $v0, $v0, $s3
    v1 = s0 + v0;                                               // 0x006b7a98: addu $v1, $s0, $v0
    v0 = sp + 0x136;                                            // 0x006b7a9c: addiu $v0, $sp, 0x136
    *(uint16_t*)(v0) = v1;                                      // 0x006b7aa0: sh $v1, 0($v0)
    FPU_F0 = *(float*)((sp) + 0x1d0);  // Load float            // 0x006b7aa4: lwc1 $f0, 0x1d0($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7aa8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7aac: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7ab0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7ab4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7ab8: dsra32 $v0, $v0, 0x10
    v0 = v0 + s4;                                               // 0x006b7abc: addu $v0, $v0, $s4
    v1 = s5 + v0;                                               // 0x006b7ac0: addu $v1, $s5, $v0
    v0 = sp + 0x138;                                            // 0x006b7ac4: addiu $v0, $sp, 0x138
    *(uint16_t*)(v0) = v1;                                      // 0x006b7ac8: sh $v1, 0($v0)
    v0 = sp + 0x1d4;                                            // 0x006b7acc: addiu $v0, $sp, 0x1d4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b7ad0: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7ad4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7ad8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7adc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7ae0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7ae4: dsra32 $v0, $v0, 0x10
    v0 = v0 + s3;                                               // 0x006b7ae8: addu $v0, $v0, $s3
    v1 = s0 + v0;                                               // 0x006b7aec: addu $v1, $s0, $v0
    v0 = sp + 0x13a;                                            // 0x006b7af0: addiu $v0, $sp, 0x13a
    *(uint16_t*)(v0) = v1;                                      // 0x006b7af4: sh $v1, 0($v0)
    v0 = sp + 0x134;                                            // 0x006b7af8: addiu $v0, $sp, 0x134
    v0 = *(int16_t*)(v0);                                       // 0x006b7afc: lh $v0, 0($v0)
    if (v0 < 0) goto label_0x6b7f30;                            // 0x006b7b00: bltz $v0, 0x6b7f30
    /* nop */                                                   // 0x006b7b04: nop 
    v0 = *(int16_t*)((sp) + 0x130);                             // 0x006b7b08: lh $v0, 0x130($sp)
    at = (v0 < 0x280) ? 1 : 0;                                  // 0x006b7b0c: slti $at, $v0, 0x280
    if (at == 0) goto label_0x6b7f30;                           // 0x006b7b10: beqz $at, 0x6b7f30
    v0 = sp + 0x136;                                            // 0x006b7b14: addiu $v0, $sp, 0x136
    v0 = *(int16_t*)(v0);                                       // 0x006b7b18: lh $v0, 0($v0)
    if (v0 < 0) goto label_0x6b7f30;                            // 0x006b7b1c: bltz $v0, 0x6b7f30
    /* nop */                                                   // 0x006b7b20: nop 
    v0 = sp + 0x132;                                            // 0x006b7b24: addiu $v0, $sp, 0x132
    v0 = *(int16_t*)(v0);                                       // 0x006b7b28: lh $v0, 0($v0)
    at = (v0 < 0x1c0) ? 1 : 0;                                  // 0x006b7b2c: slti $at, $v0, 0x1c0
    if (at == 0) goto label_0x6b7f30;                           // 0x006b7b30: beqz $at, 0x6b7f30
    a0 = sp + 0x130;                                            // 0x006b7b34: addiu $a0, $sp, 0x130
    func_001944e0();  // 1944e0                                 // 0x006b7b38: jal 0x1944e0
    /* nop */                                                   // 0x006b7b3c: nop 
    FPU_F0 = *(float*)((sp) + 0x1e0);  // Load float            // 0x006b7b40: lwc1 $f0, 0x1e0($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7b44: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7b48: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7b4c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7b50: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7b54: dsra32 $v0, $v0, 0x10
    v0 = v0 + s4;                                               // 0x006b7b58: addu $v0, $v0, $s4
    v0 = s5 + v0;                                               // 0x006b7b5c: addu $v0, $s5, $v0
    *(uint16_t*)((sp) + 0x130) = v0;                            // 0x006b7b60: sh $v0, 0x130($sp)
    v0 = sp + 0x1e4;                                            // 0x006b7b64: addiu $v0, $sp, 0x1e4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b7b68: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7b6c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7b70: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7b74: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7b78: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7b7c: dsra32 $v0, $v0, 0x10
    v0 = v0 + s3;                                               // 0x006b7b80: addu $v0, $v0, $s3
    v1 = s0 + v0;                                               // 0x006b7b84: addu $v1, $s0, $v0
    v0 = sp + 0x132;                                            // 0x006b7b88: addiu $v0, $sp, 0x132
    *(uint16_t*)(v0) = v1;                                      // 0x006b7b8c: sh $v1, 0($v0)
    FPU_F0 = *(float*)((sp) + 0x1d0);  // Load float            // 0x006b7b90: lwc1 $f0, 0x1d0($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7b94: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7b98: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7b9c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7ba0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7ba4: dsra32 $v0, $v0, 0x10
    v0 = v0 + s4;                                               // 0x006b7ba8: addu $v0, $v0, $s4
    v1 = s5 + v0;                                               // 0x006b7bac: addu $v1, $s5, $v0
    v0 = sp + 0x134;                                            // 0x006b7bb0: addiu $v0, $sp, 0x134
    *(uint16_t*)(v0) = v1;                                      // 0x006b7bb4: sh $v1, 0($v0)
    v0 = sp + 0x1d4;                                            // 0x006b7bb8: addiu $v0, $sp, 0x1d4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b7bbc: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7bc0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7bc4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7bc8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7bcc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7bd0: dsra32 $v0, $v0, 0x10
    v0 = v0 + s3;                                               // 0x006b7bd4: addu $v0, $v0, $s3
    v1 = s0 + v0;                                               // 0x006b7bd8: addu $v1, $s0, $v0
    v0 = sp + 0x136;                                            // 0x006b7bdc: addiu $v0, $sp, 0x136
    *(uint16_t*)(v0) = v1;                                      // 0x006b7be0: sh $v1, 0($v0)
    FPU_F0 = *(float*)((sp) + 0x1c0);  // Load float            // 0x006b7be4: lwc1 $f0, 0x1c0($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7be8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7bec: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7bf0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7bf4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7bf8: dsra32 $v0, $v0, 0x10
    v0 = v0 + s4;                                               // 0x006b7bfc: addu $v0, $v0, $s4
    v1 = s5 + v0;                                               // 0x006b7c00: addu $v1, $s5, $v0
    v0 = sp + 0x138;                                            // 0x006b7c04: addiu $v0, $sp, 0x138
    *(uint16_t*)(v0) = v1;                                      // 0x006b7c08: sh $v1, 0($v0)
    v0 = sp + 0x1c4;                                            // 0x006b7c0c: addiu $v0, $sp, 0x1c4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006b7c10: lwc1 $f0, 0($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7c14: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7c18: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7c1c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b7c20: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b7c24: dsra32 $v0, $v0, 0x10
    v0 = v0 + s3;                                               // 0x006b7c28: addu $v0, $v0, $s3
    v1 = s0 + v0;                                               // 0x006b7c2c: addu $v1, $s0, $v0
    v0 = sp + 0x13a;                                            // 0x006b7c30: addiu $v0, $sp, 0x13a
    *(uint16_t*)(v0) = v1;                                      // 0x006b7c34: sh $v1, 0($v0)
    v0 = sp + 0x134;                                            // 0x006b7c38: addiu $v0, $sp, 0x134
    v0 = *(int16_t*)(v0);                                       // 0x006b7c3c: lh $v0, 0($v0)
    if (v0 < 0) goto label_0x6b7f30;                            // 0x006b7c40: bltz $v0, 0x6b7f30
    /* nop */                                                   // 0x006b7c44: nop 
    v0 = *(int16_t*)((sp) + 0x130);                             // 0x006b7c48: lh $v0, 0x130($sp)
    at = (v0 < 0x280) ? 1 : 0;                                  // 0x006b7c4c: slti $at, $v0, 0x280
    if (at == 0) goto label_0x6b7f30;                           // 0x006b7c50: beqz $at, 0x6b7f30
    v0 = sp + 0x136;                                            // 0x006b7c54: addiu $v0, $sp, 0x136
    v0 = *(int16_t*)(v0);                                       // 0x006b7c58: lh $v0, 0($v0)
    if (v0 < 0) goto label_0x6b7f30;                            // 0x006b7c5c: bltz $v0, 0x6b7f30
    /* nop */                                                   // 0x006b7c60: nop 
    v0 = sp + 0x132;                                            // 0x006b7c64: addiu $v0, $sp, 0x132
    v0 = *(int16_t*)(v0);                                       // 0x006b7c68: lh $v0, 0($v0)
    at = (v0 < 0x1c0) ? 1 : 0;                                  // 0x006b7c6c: slti $at, $v0, 0x1c0
    if (at == 0) goto label_0x6b7f30;                           // 0x006b7c70: beqz $at, 0x6b7f30
    a0 = sp + 0x130;                                            // 0x006b7c74: addiu $a0, $sp, 0x130
    func_001944e0();  // 1944e0                                 // 0x006b7c78: jal 0x1944e0
    /* nop */                                                   // 0x006b7c7c: nop 
    goto label_0x6b7f30;                                        // 0x006b7c80: b 0x6b7f30
    /* nop */                                                   // 0x006b7c84: nop 
label_0x6b7c88:
    v1 = *(int16_t*)((s2) + 0x48);                              // 0x006b7c88: lh $v1, 0x48($s2)
    v0 = v0 + 1;                                                // 0x006b7c8c: addiu $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7c90: mtc1 $v0, $f0
    v0 = 0x40c0 << 16;                                          // 0x006b7c94: lui $v0, 0x40c0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b7c98: mtc1 $v0, $f2
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b7c9c: cvt.s.w $f1, $f0
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006b7ca0: lh $v0, 2($s1)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006b7ca4: mtc1 $v1, $f3
    v0 = v0 + -1;                                               // 0x006b7ca8: addiu $v0, $v0, -1
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x006b7cac: cvt.s.w $f3, $f3
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x006b7cb0: div.s $f2, $f3, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7cb4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b7cb8: nop 
    FPU_F1 = FPU_F1 * FPU_F25;                                  // 0x006b7cbc: mul.s $f1, $f1, $f25
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b7cc0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F25;                                  // 0x006b7cc4: mul.s $f0, $f0, $f25
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b7cc8: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7ccc: cvt.w.s $f0, $f0
    FPU_F3 = FPU_F23 * FPU_F2;                                  // 0x006b7cd0: mul.s $f3, $f23, $f2
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b7cd4: mfc1 $v1, $f1
    FPU_F2 = FPU_F22 * FPU_F2;                                  // 0x006b7cd8: mul.s $f2, $f22, $f2
    a0 = (int64_t)v1 << 0x30;                                   // 0x006b7cdc: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006b7ce0: dsra32 $a0, $a0, 0x10
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7ce4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7ce8: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b7cec: dsll32 $v1, $v0, 0x10
    goto label_0x6b7e14;                                        // 0x006b7cf0: b 0x6b7e14
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b7cf4: dsra32 $v1, $v1, 0x10
label_0x6b7cf8:
    if (a0 == 0) goto label_0x6b7d70;                           // 0x006b7cf8: beqz $a0, 0x6b7d70
    /* nop */                                                   // 0x006b7cfc: nop 
    v1 = *(int16_t*)((s2) + 0x48);                              // 0x006b7d00: lh $v1, 0x48($s2)
    v0 = v0 + 1;                                                // 0x006b7d04: addiu $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7d08: mtc1 $v0, $f0
    v0 = 0x40c0 << 16;                                          // 0x006b7d0c: lui $v0, 0x40c0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b7d10: mtc1 $v0, $f2
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b7d14: cvt.s.w $f1, $f0
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006b7d18: lh $v0, 2($s1)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006b7d1c: mtc1 $v1, $f3
    v0 = v0 + -1;                                               // 0x006b7d20: addiu $v0, $v0, -1
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x006b7d24: cvt.s.w $f3, $f3
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x006b7d28: div.s $f2, $f3, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7d2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b7d30: nop 
    FPU_F1 = FPU_F1 * FPU_F25;                                  // 0x006b7d34: mul.s $f1, $f1, $f25
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b7d38: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F25;                                  // 0x006b7d3c: mul.s $f0, $f0, $f25
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b7d40: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7d44: cvt.w.s $f0, $f0
    FPU_F3 = FPU_F23 * FPU_F2;                                  // 0x006b7d48: mul.s $f3, $f23, $f2
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b7d4c: mfc1 $v1, $f1
    FPU_F2 = FPU_F21 * FPU_F2;                                  // 0x006b7d50: mul.s $f2, $f21, $f2
    a0 = (int64_t)v1 << 0x30;                                   // 0x006b7d54: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006b7d58: dsra32 $a0, $a0, 0x10
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7d5c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006b7d60: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b7d64: dsll32 $v1, $v0, 0x10
    goto label_0x6b7e14;                                        // 0x006b7d68: b 0x6b7e14
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b7d6c: dsra32 $v1, $v1, 0x10
label_0x6b7d70:
    a0 = v1 & 0xff;                                             // 0x006b7d70: andi $a0, $v1, 0xff
    v1 = 4;                                                     // 0x006b7d74: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6b7dac;                          // 0x006b7d78: bne $a0, $v1, 0x6b7dac
    /* nop */                                                   // 0x006b7d7c: nop 
    a0 = *(int16_t*)((s2) + 0x48);                              // 0x006b7d80: lh $a0, 0x48($s2)
    v1 = 0x40c0 << 16;                                          // 0x006b7d84: lui $v1, 0x40c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b7d88: mtc1 $v1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006b7d8c: mtc1 $a0, $f1
    /* nop */                                                   // 0x006b7d90: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b7d94: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006b7d98: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x006b7d9c: nop 
    /* nop */                                                   // 0x006b7da0: nop 
    goto label_0x6b7dcc;                                        // 0x006b7da4: b 0x6b7dcc
    FPU_F3 = FPU_F20 * FPU_F0;                                  // 0x006b7da8: mul.s $f3, $f20, $f0
label_0x6b7dac:
    a0 = *(int16_t*)((s2) + 0x48);                              // 0x006b7dac: lh $a0, 0x48($s2)
    v1 = 0x40c0 << 16;                                          // 0x006b7db0: lui $v1, 0x40c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b7db4: mtc1 $v1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006b7db8: mtc1 $a0, $f1
    /* nop */                                                   // 0x006b7dbc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b7dc0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006b7dc4: div.s $f0, $f1, $f0
    FPU_F3 = FPU_F24 * FPU_F0;                                  // 0x006b7dc8: mul.s $f3, $f24, $f0
label_0x6b7dcc:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b7dcc: mtc1 $v0, $f1
    /* nop */                                                   // 0x006b7dd0: nop 
    FPU_F2 = FPU_F23 * FPU_F0;                                  // 0x006b7dd4: mul.s $f2, $f23, $f0
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006b7dd8: lh $v0, 2($s1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b7ddc: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7de0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b7de4: nop 
    FPU_F1 = FPU_F1 * FPU_F25;                                  // 0x006b7de8: mul.s $f1, $f1, $f25
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b7dec: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F25;                                  // 0x006b7df0: mul.s $f0, $f0, $f25
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b7df4: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b7df8: cvt.w.s $f0, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b7dfc: mfc1 $v1, $f1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7e00: mfc1 $v0, $f0
    a0 = (int64_t)v1 << 0x30;                                   // 0x006b7e04: dsll32 $a0, $v1, 0x10
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b7e08: dsll32 $v1, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006b7e0c: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b7e10: dsra32 $v1, $v1, 0x10
label_0x6b7e14:
    v0 = 0x4000 << 16;                                          // 0x006b7e14: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7e18: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b7e1c: nop 
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x006b7e20: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x6b7e30;                         // 0x006b7e24: bc1f 0x6b7e30
    v0 = 0x3f80 << 16;                                          // 0x006b7e28: lui $v0, 0x3f80
    FPU_F3 = FPU_F0;                                            // 0x006b7e2c: mov.s $f3, $f0
label_0x6b7e30:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b7e30: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b7e34: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006b7e38: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x6b7e48;                         // 0x006b7e3c: bc1f 0x6b7e48
    /* nop */                                                   // 0x006b7e40: nop 
    FPU_F2 = FPU_F0;                                            // 0x006b7e44: mov.s $f2, $f0
label_0x6b7e48:
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x006b7e48: lw $v0, 0xd0($sp)
    FPU_F1 = (int32_t)FPU_F3;  // float -> int                  // 0x006b7e4c: cvt.w.s $f1, $f3
    v1 = v1 + s0;                                               // 0x006b7e50: addu $v1, $v1, $s0
    v0 = a0 + v0;                                               // 0x006b7e54: addu $v0, $a0, $v0
    *(uint16_t*)((sp) + 0x200) = v0;                            // 0x006b7e58: sh $v0, 0x200($sp)
    FPU_F0 = (int32_t)FPU_F2;  // float -> int                  // 0x006b7e5c: cvt.w.s $f0, $f2
    v0 = sp + 0x202;                                            // 0x006b7e60: addiu $v0, $sp, 0x202
    *(uint16_t*)(v0) = v1;                                      // 0x006b7e64: sh $v1, 0($v0)
    a0 = *(int16_t*)((sp) + 0x200);                             // 0x006b7e68: lh $a0, 0x200($sp)
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b7e6c: mfc1 $v1, $f1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b7e70: mfc1 $v0, $f0
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b7e74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b7e78: dsra32 $v1, $v1, 0x10
    a0 = a0 + v1;                                               // 0x006b7e7c: addu $a0, $a0, $v1
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b7e80: dsll32 $v1, $v0, 0x10
    v0 = sp + 0x204;                                            // 0x006b7e84: addiu $v0, $sp, 0x204
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b7e88: dsra32 $v1, $v1, 0x10
    *(uint16_t*)(v0) = a0;                                      // 0x006b7e8c: sh $a0, 0($v0)
    v0 = sp + 0x202;                                            // 0x006b7e90: addiu $v0, $sp, 0x202
    v0 = *(int16_t*)(v0);                                       // 0x006b7e94: lh $v0, 0($v0)
    v1 = v0 + v1;                                               // 0x006b7e98: addu $v1, $v0, $v1
    v0 = sp + 0x206;                                            // 0x006b7e9c: addiu $v0, $sp, 0x206
    *(uint16_t*)(v0) = v1;                                      // 0x006b7ea0: sh $v1, 0($v0)
    v0 = sp + 0x204;                                            // 0x006b7ea4: addiu $v0, $sp, 0x204
    v0 = *(int16_t*)(v0);                                       // 0x006b7ea8: lh $v0, 0($v0)
    if (v0 < 0) goto label_0x6b7f30;                            // 0x006b7eac: bltz $v0, 0x6b7f30
    /* nop */                                                   // 0x006b7eb0: nop 
    v0 = *(int16_t*)((sp) + 0x200);                             // 0x006b7eb4: lh $v0, 0x200($sp)
    at = (v0 < 0x280) ? 1 : 0;                                  // 0x006b7eb8: slti $at, $v0, 0x280
    if (at == 0) goto label_0x6b7f30;                           // 0x006b7ebc: beqz $at, 0x6b7f30
    v0 = sp + 0x206;                                            // 0x006b7ec0: addiu $v0, $sp, 0x206
    v0 = *(int16_t*)(v0);                                       // 0x006b7ec4: lh $v0, 0($v0)
    if (v0 < 0) goto label_0x6b7f30;                            // 0x006b7ec8: bltz $v0, 0x6b7f30
    /* nop */                                                   // 0x006b7ecc: nop 
    v0 = sp + 0x202;                                            // 0x006b7ed0: addiu $v0, $sp, 0x202
    v0 = *(int16_t*)(v0);                                       // 0x006b7ed4: lh $v0, 0($v0)
    at = (v0 < 0x1c0) ? 1 : 0;                                  // 0x006b7ed8: slti $at, $v0, 0x1c0
    if (at == 0) goto label_0x6b7f30;                           // 0x006b7edc: beqz $at, 0x6b7f30
    v0 = fp & 0xffff;                                           // 0x006b7ee0: andi $v0, $fp, 0xffff
    v0 = v0 & 1;                                                // 0x006b7ee4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6b7f20;                           // 0x006b7ee8: beqz $v0, 0x6b7f20
    v1 = -0x100;                                                // 0x006b7eec: addiu $v1, $zero, -0x100
    v0 = s7 & 0xffff;                                           // 0x006b7ef0: andi $v0, $s7, 0xffff
    v0 = v0 & 1;                                                // 0x006b7ef4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6b7f10;                           // 0x006b7ef8: beqz $v0, 0x6b7f10
    v0 = 0xff00 << 16;                                          // 0x006b7efc: lui $v0, 0xff00
    v1 = 0xffff << 16;                                          // 0x006b7f00: lui $v1, 0xffff
    v0 = sp + 0x208;                                            // 0x006b7f04: addiu $v0, $sp, 0x208
    goto label_0x6b7f28;                                        // 0x006b7f08: b 0x6b7f28
    *(uint32_t*)(v0) = v1;                                      // 0x006b7f0c: sw $v1, 0($v0)
label_0x6b7f10:
    v1 = 0xff0000ff;  // v0 | 0xff                              // 0x006b7f10: ori $v1, $v0, 0xff
    v0 = sp + 0x208;                                            // 0x006b7f14: addiu $v0, $sp, 0x208
    goto label_0x6b7f28;                                        // 0x006b7f18: b 0x6b7f28
    *(uint32_t*)(v0) = v1;                                      // 0x006b7f1c: sw $v1, 0($v0)
label_0x6b7f20:
    v0 = sp + 0x208;                                            // 0x006b7f20: addiu $v0, $sp, 0x208
    *(uint32_t*)(v0) = v1;                                      // 0x006b7f24: sw $v1, 0($v0)
label_0x6b7f28:
    func_001ab530();  // 1ab530                                 // 0x006b7f28: jal 0x1ab530
    a0 = sp + 0x200;                                            // 0x006b7f2c: addiu $a0, $sp, 0x200
label_0x6b7f30:
    v0 = (unsigned)fp >> 1;                                     // 0x006b7f30: srl $v0, $fp, 1
label_0x6b7f34:
    v1 = (unsigned)s7 >> 1;                                     // 0x006b7f34: srl $v1, $s7, 1
    fp = v0 & 0xffff;                                           // 0x006b7f38: andi $fp, $v0, 0xffff
    s7 = v1 & 0xffff;                                           // 0x006b7f3c: andi $s7, $v1, 0xffff
    v0 = *(int32_t*)((sp) + 0x120);                             // 0x006b7f40: lw $v0, 0x120($sp)
    s1 = s1 + 8;                                                // 0x006b7f44: addiu $s1, $s1, 8
    v0 = v0 + 1;                                                // 0x006b7f48: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x120) = v0;                            // 0x006b7f4c: sw $v0, 0x120($sp)
label_0x6b7f50:
    v1 = *(int32_t*)((sp) + 0x20c);                             // 0x006b7f50: lw $v1, 0x20c($sp)
    v0 = *(int32_t*)((sp) + 0x120);                             // 0x006b7f54: lw $v0, 0x120($sp)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006b7f58: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6b76d0;                           // 0x006b7f5c: bnez $v0, 0x6b76d0
    /* nop */                                                   // 0x006b7f60: nop 
label_0x6b7f64:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x006b7f64: lw $v0, 0xc0($sp)
    s6 = s6 + 6;                                                // 0x006b7f68: addiu $s6, $s6, 6
    v0 = v0 + 1;                                                // 0x006b7f6c: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x006b7f70: sw $v0, 0xc0($sp)
label_0x6b7f74:
    v1 = *(int32_t*)((sp) + 0xc0);                              // 0x006b7f74: lw $v1, 0xc0($sp)
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x006b7f78: lw $v0, 0x110($sp)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006b7f7c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6b7650;                           // 0x006b7f80: bnez $v0, 0x6b7650
    a0 = 0x6c;                                                  // 0x006b7f84: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006b7f88: jal 0x1aefd0
    a1 = 1;                                                     // 0x006b7f8c: addiu $a1, $zero, 1
label_0x6b7f90:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006b7f90: ld $ra, 0xb0($sp)
    FPU_F26 = *(float*)((sp) + 0x18);  // Load float            // 0x006b7f94: lwc1 $f26, 0x18($sp)
    fp = *(vec128_t*)((sp) + 0xa0);                             // 0x006b7f98: lq $fp, 0xa0($sp)
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x006b7f9c: lwc1 $f25, 0x14($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x006b7fa0: lq $s7, 0x90($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x006b7fa4: lwc1 $f24, 0x10($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x006b7fa8: lq $s6, 0x80($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x006b7fac: lwc1 $f23, 0xc($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x006b7fb0: lq $s5, 0x70($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x006b7fb4: lwc1 $f22, 8($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x006b7fb8: lq $s4, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006b7fbc: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x006b7fc0: lq $s3, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006b7fc4: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x006b7fc8: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x006b7fcc: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x006b7fd0: lq $s0, 0x20($sp)
    return;                                                     // 0x006b7fd4: jr $ra
    sp = sp + 0x210;                                            // 0x006b7fd8: addiu $sp, $sp, 0x210
}