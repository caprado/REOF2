void func_0065a2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0065a2b0: addiu $sp, $sp, -0x90
    v0 = 0x72 << 16;                                            // 0x0065a2b4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0065a2b8: sd $ra, 0x40($sp)
    v0 = 0x00720280;  // v0 + 0x280                             // 0x0065a2bc: addiu $v0, $v0, 0x280
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0065a2c0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065a2c4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065a2c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065a2cc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0065a2d0: move $s1, $a0
    v1 = g_00720280;  // Global at 0x00720280                   // 0x0065a2d4: lq $v1, 0($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0065a2d8: lw $s0, 0x24($a0)
    v0 = *(int64_t*)((v0) + 0x10);                              // 0x0065a2dc: ld $v0, 0x10($v0)
    a0 = sp + 0x50;                                             // 0x0065a2e0: addiu $a0, $sp, 0x50
    *(vec128_t*)(a0) = v1;                                      // 0x0065a2e4: sq $v1, 0($a0)
    if (s0 != 0) goto label_0x65a2f8;                           // 0x0065a2e8: bnez $s0, 0x65a2f8
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x0065a2ec: sd $v0, 0x10($a0)
    goto label_0x65a474;                                        // 0x0065a2f0: b 0x65a474
    v0 = 0;                                                     // 0x0065a2f4: move $v0, $zero
label_0x65a2f8:
    v0 = *(uint8_t*)((s1) + 0xd24);                             // 0x0065a2f8: lbu $v0, 0xd24($s1)
    if (v0 > 0) goto label_0x65a30c;                            // 0x0065a2fc: bgtz $v0, 0x65a30c
    v0 = 0;                                                     // 0x0065a300: move $v0, $zero
    goto label_0x65a478;                                        // 0x0065a304: b 0x65a478
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065a308: ld $ra, 0x40($sp)
label_0x65a30c:
    v1 = *(uint8_t*)((s1) + 0xd25);                             // 0x0065a30c: lbu $v1, 0xd25($s1)
    FPU_F12 = *(float*)((s0) + 0xbc);  // Load float            // 0x0065a310: lwc1 $f12, 0xbc($s0)
    a0 = sp + 0x80;                                             // 0x0065a314: addiu $a0, $sp, 0x80
    v0 = v1 << 1;                                               // 0x0065a318: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0065a31c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0065a320: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0065a324: addu $v0, $v0, $sp
    func_003435d0();  // 3435d0                                 // 0x0065a328: jal 0x3435d0
    a1 = v0 + 0x50;                                             // 0x0065a32c: addiu $a1, $v0, 0x50
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0065a330: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x848);                             // 0x0065a334: lw $a1, 0x848($v0)
    func_001917f0();  // 1917f0                                 // 0x0065a338: jal 0x1917f0
    a0 = sp + 0x80;                                             // 0x0065a33c: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0065a340: lw $v0, 0x34($s0)
    a0 = s1 + 0x38;                                             // 0x0065a344: addiu $a0, $s1, 0x38
    a1 = sp + 0x80;                                             // 0x0065a348: addiu $a1, $sp, 0x80
    v0 = *(int32_t*)((v0) + 0x848);                             // 0x0065a34c: lw $v0, 0x848($v0)
    func_003434f0();  // 3434f0                                 // 0x0065a350: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x0065a354: addiu $a2, $v0, 0x30
    v1 = *(uint8_t*)((s1) + 0xd25);                             // 0x0065a358: lbu $v1, 0xd25($s1)
    v0 = 1;                                                     // 0x0065a35c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x65a45c;                          // 0x0065a360: bne $v1, $v0, 0x65a45c
    /* nop */                                                   // 0x0065a364: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0065a368: lw $v0, 0x34($s0)
    a0 = sp + 0x70;                                             // 0x0065a36c: addiu $a0, $sp, 0x70
    v1 = *(int32_t*)((v0) + 0x84c);                             // 0x0065a370: lw $v1, 0x84c($v0)
    v0 = *(int32_t*)((v0) + 0x848);                             // 0x0065a374: lw $v0, 0x848($v0)
    a1 = v1 + 0x30;                                             // 0x0065a378: addiu $a1, $v1, 0x30
    func_00343410();  // 343410                                 // 0x0065a37c: jal 0x343410
    a2 = v0 + 0x30;                                             // 0x0065a380: addiu $a2, $v0, 0x30
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0065a384: lh $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x0065a388: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065a38c: mtc1 $v0, $f0
    a0 = sp + 0x70;                                             // 0x0065a390: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065a394: lwc1 $f1, -0x7e64($gp)
    v0 = -v1;                                                   // 0x0065a398: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x0065a39c: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065a3a0: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065a3a4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065a3a8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065a3ac: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065a3b0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065a3b4: nop 
    /* nop */                                                   // 0x0065a3b8: nop 
    func_00191970();  // 191970                                 // 0x0065a3bc: jal 0x191970
    /* nop */                                                   // 0x0065a3c0: nop 
    s2 = sp + 0x74;                                             // 0x0065a3c4: addiu $s2, $sp, 0x74
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0065a3c8: lwc1 $f0, 0($s2)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0065a3cc: mtc1 $zero, $f1
    /* nop */                                                   // 0x0065a3d0: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0065a3d4: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x65a454;                          // 0x0065a3d8: bc1t 0x65a454
    s3 = sp + 0x78;                                             // 0x0065a3dc: addiu $s3, $sp, 0x78
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0065a3e0: lwc1 $f0, 0($s3)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0065a3e4: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x65a454;                          // 0x0065a3e8: bc1t 0x65a454
    /* nop */                                                   // 0x0065a3ec: nop 
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x0065a3f0: swc1 $f1, 0x70($sp)
    func_00191b30();  // 191b30                                 // 0x0065a3f4: jal 0x191b30
    a0 = sp + 0x70;                                             // 0x0065a3f8: addiu $a0, $sp, 0x70
    FPU_F13 = *(float*)(s3);  // Load float                     // 0x0065a3fc: lwc1 $f13, 0($s3)
    func_00191f30();  // 191f30                                 // 0x0065a400: jal 0x191f30
    FPU_F12 = *(float*)(s2);  // Load float                     // 0x0065a404: lwc1 $f12, 0($s2)
    v0 = 0x4780 << 16;                                          // 0x0065a408: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0065a40c: mtc1 $v0, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065a410: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0065a414: mul.s $f0, $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x0065a418: lui $v0, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0065a41c: div.s $f0, $f0, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065a420: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065a424: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0065a428: add.s $f0, $f1, $f0
    v0 = 0x4000;                                                // 0x0065a42c: addiu $v0, $zero, 0x4000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0065a430: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0065a434: mfc1 $v1, $f0
    /* nop */                                                   // 0x0065a438: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0065a43c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0065a440: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x0065a444: andi $v1, $v1, 0xffff
    v0 = v0 - v1;                                               // 0x0065a448: subu $v0, $v0, $v1
    goto label_0x65a460;                                        // 0x0065a44c: b 0x65a460
    *(uint16_t*)((s1) + 0x90) = v0;                             // 0x0065a450: sh $v0, 0x90($s1)
label_0x65a454:
    goto label_0x65a460;                                        // 0x0065a454: b 0x65a460
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x0065a458: sh $zero, 0x90($s1)
label_0x65a45c:
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x0065a45c: sh $zero, 0x90($s1)
label_0x65a460:
    a1 = s0 + 0x38;                                             // 0x0065a460: addiu $a1, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0065a464: jal 0x349ed0
    a0 = s1 + 0x38;                                             // 0x0065a468: addiu $a0, $s1, 0x38
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0065a46c: sh $v0, 0x92($s1)
    v0 = 1;                                                     // 0x0065a470: addiu $v0, $zero, 1
label_0x65a474:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065a474: ld $ra, 0x40($sp)
label_0x65a478:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0065a478: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065a47c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065a480: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065a484: lq $s0, 0($sp)
    return;                                                     // 0x0065a488: jr $ra
    sp = sp + 0x90;                                             // 0x0065a48c: addiu $sp, $sp, 0x90
}