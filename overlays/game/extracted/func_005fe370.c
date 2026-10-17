void func_005fe370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x005fe370: addiu $sp, $sp, -0x170
    v1 = 3;                                                     // 0x005fe374: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005fe378: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005fe37c: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005fe380: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005fe384: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005fe388: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005fe38c: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005fe390: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005fe394: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x005fe398: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005fe39c: sq $s2, 0x30($sp)
    a1 = 0x72 << 16;                                            // 0x005fe3a0: lui $a1, 0x72
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005fe3a4: sq $s1, 0x20($sp)
    s3 = a2;                                                    // 0x005fe3a8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005fe3ac: sq $s0, 0x10($sp)
    a1 = 0x0071d960;  // a1 + -0x26a0                           // 0x005fe3b0: addiu $a1, $a1, -0x26a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005fe3b4: swc1 $f20, 0($sp)
    a0 = sp + 0x110;                                            // 0x005fe3b8: addiu $a0, $sp, 0x110
label_0x5fe3bc:
    v0 = *(vec128_t*)(a1);                                      // 0x005fe3bc: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x005fe3c0: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x005fe3c4: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x005fe3c8: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x005fe3cc: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x5fe3bc;                            // 0x005fe3d0: bgtz $v1, 0x5fe3bc
    /* nop */                                                   // 0x005fe3d4: nop 
    a1 = 0x72 << 16;                                            // 0x005fe3d8: lui $a1, 0x72
    a0 = sp + 0xe0;                                             // 0x005fe3dc: addiu $a0, $sp, 0xe0
    a1 = 0x0071d990;  // a1 + -0x2670                           // 0x005fe3e0: addiu $a1, $a1, -0x2670
    v1 = 3;                                                     // 0x005fe3e4: addiu $v1, $zero, 3
label_0x5fe3e8:
    v0 = *(vec128_t*)(a1);                                      // 0x005fe3e8: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x005fe3ec: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x005fe3f0: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x005fe3f4: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x005fe3f8: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x5fe3e8;                            // 0x005fe3fc: bgtz $v1, 0x5fe3e8
    /* nop */                                                   // 0x005fe400: nop 
    v1 = sp + 0x140;                                            // 0x005fe404: addiu $v1, $sp, 0x140
    if (v1 == 0) goto label_0x5fe42c;                           // 0x005fe408: beqz $v1, 0x5fe42c
    v0 = 0xc;                                                   // 0x005fe40c: addiu $v0, $zero, 0xc
label_0x5fe410:
    *(uint8_t*)(v1) = 0;                                        // 0x005fe410: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005fe414: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005fe418: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005fe41c: nop 
    /* nop */                                                   // 0x005fe420: nop 
    if (v0 != 0) goto label_0x5fe410;                           // 0x005fe424: bnez $v0, 0x5fe410
    /* nop */                                                   // 0x005fe428: nop 
label_0x5fe42c:
    v0 = 0x2710;                                                // 0x005fe42c: addiu $v0, $zero, 0x2710
    s7 = -1;                                                    // 0x005fe430: addiu $s7, $zero, -1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fe434: mtc1 $v0, $f0
    fp = 0;                                                     // 0x005fe438: move $fp, $zero
    s2 = 0;                                                     // 0x005fe43c: move $s2, $zero
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005fe440: cvt.s.w $f20, $f0
    v1 = (int64_t)s2 << 0x38;                                   // 0x005fe444: dsll32 $v1, $s2, 0x18
label_0x5fe448:
    a2 = s5 + 0x38;                                             // 0x005fe448: addiu $a2, $s5, 0x38
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fe44c: dsra32 $v1, $v1, 0x18
    v0 = v1 << 1;                                               // 0x005fe450: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005fe454: addu $v0, $v0, $v1
    s1 = v0 << 2;                                               // 0x005fe458: sll $s1, $v0, 2
    v0 = s1 + sp;                                               // 0x005fe45c: addu $v0, $s1, $sp
    s0 = v0 + 0x110;                                            // 0x005fe460: addiu $s0, $v0, 0x110
    a0 = s0;                                                    // 0x005fe464: move $a0, $s0
    func_003434f0();  // 3434f0                                 // 0x005fe468: jal 0x3434f0
    a1 = s0;                                                    // 0x005fe46c: move $a1, $s0
    v0 = s1 + sp;                                               // 0x005fe470: addu $v0, $s1, $sp
    a2 = s5 + 0x38;                                             // 0x005fe474: addiu $a2, $s5, 0x38
    s6 = v0 + 0xe0;                                             // 0x005fe478: addiu $s6, $v0, 0xe0
    a0 = s6;                                                    // 0x005fe47c: move $a0, $s6
    func_003434f0();  // 3434f0                                 // 0x005fe480: jal 0x3434f0
    a1 = s6;                                                    // 0x005fe484: move $a1, $s6
    v0 = s1 + sp;                                               // 0x005fe488: addu $v0, $s1, $sp
    a0 = s6;                                                    // 0x005fe48c: move $a0, $s6
    s1 = v0 + 0xb0;                                             // 0x005fe490: addiu $s1, $v0, 0xb0
    a1 = s0;                                                    // 0x005fe494: move $a1, $s0
    a2 = s1;                                                    // 0x005fe498: move $a2, $s1
    a3 = sp + 0x160;                                            // 0x005fe49c: addiu $a3, $sp, 0x160
    t0 = -1;                                                    // 0x005fe4a0: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fe4a4: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005fe4a8: jal 0x549660
    t2 = sp + 0x16c;                                            // 0x005fe4ac: addiu $t2, $sp, 0x16c
    if (v0 == 0) goto label_0x5fe50c;                           // 0x005fe4b0: beqz $v0, 0x5fe50c
    /* nop */                                                   // 0x005fe4b4: nop 
    v1 = *(int32_t*)((sp) + 0x16c);                             // 0x005fe4b8: lw $v1, 0x16c($sp)
    v0 = v1 & 1;                                                // 0x005fe4bc: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5fe510;                           // 0x005fe4c0: beqz $v0, 0x5fe510
    v0 = s2 + 1;                                                // 0x005fe4c4: addiu $v0, $s2, 1
    v0 = 0x10 << 16;                                            // 0x005fe4c8: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x005fe4cc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5fe50c;                           // 0x005fe4d0: beqz $v0, 0x5fe50c
    a1 = s1;                                                    // 0x005fe4d4: move $a1, $s1
    func_00191ac0();  // 191ac0                                 // 0x005fe4d8: jal 0x191ac0
    a0 = s5 + 0x38;                                             // 0x005fe4dc: addiu $a0, $s5, 0x38
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005fe4e0: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5fe50c;                         // 0x005fe4e4: bc1f 0x5fe50c
    a0 = sp + 0x160;                                            // 0x005fe4e8: addiu $a0, $sp, 0x160
    s7 = (int64_t)s2 << 0x38;                                   // 0x005fe4ec: dsll32 $s7, $s2, 0x18
    FPU_F20 = FPU_F0;                                           // 0x005fe4f0: mov.s $f20, $f0
    v0 = *(int64_t*)(a0);                                       // 0x005fe4f4: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005fe4f8: lwc1 $f0, 8($a0)
    v1 = sp + 0x150;                                            // 0x005fe4fc: addiu $v1, $sp, 0x150
    s7 = (int64_t)s7 >> 0x38;                                   // 0x005fe500: dsra32 $s7, $s7, 0x18
    *(uint64_t*)(v1) = v0;                                      // 0x005fe504: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005fe508: swc1 $f0, 8($v1)
label_0x5fe50c:
    v0 = s2 + 1;                                                // 0x005fe50c: addiu $v0, $s2, 1
label_0x5fe510:
    s2 = (int64_t)v0 << 0x38;                                   // 0x005fe510: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005fe514: dsra32 $s2, $s2, 0x18
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x005fe518: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x5fe448;                           // 0x005fe51c: bnez $v0, 0x5fe448
    v1 = (int64_t)s2 << 0x38;                                   // 0x005fe520: dsll32 $v1, $s2, 0x18
    v1 = (int64_t)s7 << 0x38;                                   // 0x005fe524: dsll32 $v1, $s7, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fe528: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x5fe5b0;                            // 0x005fe52c: bltz $v1, 0x5fe5b0
    v0 = fp;                                                    // 0x005fe530: move $v0, $fp
    v0 = v1 << 1;                                               // 0x005fe534: sll $v0, $v1, 1
    a0 = s5 + 0x38;                                             // 0x005fe538: addiu $a0, $s5, 0x38
    v0 = v0 + v1;                                               // 0x005fe53c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005fe540: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005fe544: addu $v0, $v0, $sp
    s0 = v0 + 0xb0;                                             // 0x005fe548: addiu $s0, $v0, 0xb0
    func_00349ed0();  // 349ed0                                 // 0x005fe54c: jal 0x349ed0
    a1 = s0;                                                    // 0x005fe550: move $a1, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x005fe554: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s5) + 0x92);                              // 0x005fe558: lh $v0, 0x92($s5)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005fe55c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005fe560: subu $v0, $v1, $v0
    fp = (int64_t)v0 << 0x30;                                   // 0x005fe564: dsll32 $fp, $v0, 0x10
    if (s4 == 0) goto label_0x5fe58c;                           // 0x005fe568: beqz $s4, 0x5fe58c
    fp = (int64_t)fp >> 0x30;                                   // 0x005fe56c: dsra32 $fp, $fp, 0x10
    v0 = sp + 0x150;                                            // 0x005fe570: addiu $v0, $sp, 0x150
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005fe574: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005fe578: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005fe57c: lwc1 $f0, 8($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x005fe580: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x005fe584: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x005fe588: swc1 $f0, 8($s4)
label_0x5fe58c:
    if (s3 == 0) goto label_0x5fe5ac;                           // 0x005fe58c: beqz $s3, 0x5fe5ac
    /* nop */                                                   // 0x005fe590: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005fe594: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005fe598: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005fe59c: lwc1 $f0, 8($s0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x005fe5a0: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x005fe5a4: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x005fe5a8: swc1 $f0, 8($s3)
label_0x5fe5ac:
    v0 = fp;                                                    // 0x005fe5ac: move $v0, $fp
label_0x5fe5b0:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005fe5b0: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005fe5b4: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005fe5b8: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005fe5bc: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005fe5c0: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005fe5c4: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005fe5c8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005fe5cc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005fe5d0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005fe5d4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005fe5d8: lq $s0, 0x10($sp)
    return;                                                     // 0x005fe5dc: jr $ra
    sp = sp + 0x170;                                            // 0x005fe5e0: addiu $sp, $sp, 0x170
}