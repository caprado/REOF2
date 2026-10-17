void func_00612700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00612700: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00612704: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00612708: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0061270c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00612710: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00612714: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00612718: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x0061271c: move $s2, $zero
    s1 = (int64_t)a1 << 0x30;                                   // 0x00612720: dsll32 $s1, $a1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x00612724: sq $s0, 0($sp)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00612728: dsra32 $s1, $s1, 0x10
    s0 = (int64_t)s2 << 0x30;                                   // 0x0061272c: dsll32 $s0, $s2, 0x10
label_0x612730:
    v0 = 0x3f << 16;                                            // 0x00612730: lui $v0, 0x3f
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00612734: dsra32 $s0, $s0, 0x10
    v0 = 0x003ec2a0;  // v0 + -0x3d60                           // 0x00612738: addiu $v0, $v0, -0x3d60
    v1 = s0 << 3;                                               // 0x0061273c: sll $v1, $s0, 3
    a1 = 0;                                                     // 0x00612740: move $a1, $zero
    a0 = v1 - s0;                                               // 0x00612744: subu $a0, $v1, $s0
    v1 = a0 << 2;                                               // 0x00612748: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x0061274c: addu $v1, $a0, $v1
    v1 = v1 << 7;                                               // 0x00612750: sll $v1, $v1, 7
    s3 = v0 + v1;                                               // 0x00612754: addu $s3, $v0, $v1
    func_00639f10();  // 639f10                                 // 0x00612758: jal 0x639f10
    a0 = s3;                                                    // 0x0061275c: move $a0, $s3
    if (v0 != 0) goto label_0x61283c;                           // 0x00612760: bnez $v0, 0x61283c
    v1 = s2 + 1;                                                // 0x00612764: addiu $v1, $s2, 1
    v1 = s0 << 1;                                               // 0x00612768: sll $v1, $s0, 1
    v1 = s4 + v1;                                               // 0x0061276c: addu $v1, $s4, $v1
    v1 = *(int16_t*)((v1) + 0xc14);                             // 0x00612770: lh $v1, 0xc14($v1)
    at = (s1 < v1) ? 1 : 0;                                     // 0x00612774: slt $at, $s1, $v1
    if (at == 0) goto label_0x612838;                           // 0x00612778: beqz $at, 0x612838
    a1 = (int64_t)s2 << 0x38;                                   // 0x0061277c: dsll32 $a1, $s2, 0x18
    a0 = s4;                                                    // 0x00612780: move $a0, $s4
    func_0057e260();  // 57e260                                 // 0x00612784: jal 0x57e260
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00612788: dsra32 $a1, $a1, 0x18
    a0 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x0061278c: lbu $a0, -0x5fa8($gp)
    v1 = 0x7f;                                                  // 0x00612790: addiu $v1, $zero, 0x7f
    if (a0 != v1) goto label_0x6127b4;                          // 0x00612794: bne $a0, $v1, 0x6127b4
    *(float*)((gp) + -0x5fbc) = FPU_F0;  // Store float         // 0x00612798: swc1 $f0, -0x5fbc($gp)
    FPU_F0 = *(float*)((gp) + -0x5fbc);  // Load float          // 0x0061279c: lwc1 $f0, -0x5fbc($gp)
    v1 = 1;                                                     // 0x006127a0: addiu $v1, $zero, 1
    g_0024b148 = s2;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006127a4: sb $s2, -0x5fa8($gp)
    g_0024b144 = v1;  // Global at 0x0024b144 (gp-0x5fac)       // 0x006127a8: sb $v1, -0x5fac($gp)
    goto label_0x612838;                                        // 0x006127ac: b 0x612838
    *(float*)((gp) + -0x5fc0) = FPU_F0;  // Store float         // 0x006127b0: swc1 $f0, -0x5fc0($gp)
label_0x6127b4:
    FPU_F3 = *(float*)((gp) + -0x5fbc);  // Load float          // 0x006127b4: lwc1 $f3, -0x5fbc($gp)
    FPU_F0 = *(float*)((gp) + -0x5fc0);  // Load float          // 0x006127b8: lwc1 $f0, -0x5fc0($gp)
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x006127bc: c.le.s $f0, $f3
    if (FPU_cond) goto label_0x612838;                          // 0x006127c0: bc1t 0x612838
    /* nop */                                                   // 0x006127c4: nop 
    FPU_F2 = *(float*)((s3) + 0x3c);  // Load float             // 0x006127c8: lwc1 $f2, 0x3c($s3)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x006127cc: lwc1 $f1, 0x3c($s4)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006127d0: mtc1 $zero, $f0
    /* nop */                                                   // 0x006127d4: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006127d8: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006127dc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6127fc;                         // 0x006127e0: bc1f 0x6127fc
    *(float*)((gp) + -0x5fb4) = FPU_F1;  // Store float         // 0x006127e4: swc1 $f1, -0x5fb4($gp)
    v1 = 0xbf80 << 16;                                          // 0x006127e8: lui $v1, 0xbf80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006127ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x006127f0: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006127f4: mul.s $f0, $f1, $f0
    *(float*)((gp) + -0x5fb4) = FPU_F0;  // Store float         // 0x006127f8: swc1 $f0, -0x5fb4($gp)
label_0x6127fc:
    v1 = *(int32_t*)((s4) + 0xcb0);                             // 0x006127fc: lw $v1, 0xcb0($s4)
    v1 = v1 & 0x40;                                             // 0x00612800: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x61282c;                           // 0x00612804: bnez $v1, 0x61282c
    v1 = 1;                                                     // 0x00612808: addiu $v1, $zero, 1
    FPU_F1 = *(float*)((gp) + -0x5fb4);  // Load float          // 0x0061280c: lwc1 $f1, -0x5fb4($gp)
    v1 = 0x432a << 16;                                          // 0x00612810: lui $v1, 0x432a
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00612814: mtc1 $v1, $f0
    /* nop */                                                   // 0x00612818: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061281c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x612838;                         // 0x00612820: bc1f 0x612838
    /* nop */                                                   // 0x00612824: nop 
    v1 = 1;                                                     // 0x00612828: addiu $v1, $zero, 1
label_0x61282c:
    g_0024b148 = s2;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x0061282c: sb $s2, -0x5fa8($gp)
    *(float*)((gp) + -0x5fc0) = FPU_F3;  // Store float         // 0x00612830: swc1 $f3, -0x5fc0($gp)
    g_0024b144 = v1;  // Global at 0x0024b144 (gp-0x5fac)       // 0x00612834: sb $v1, -0x5fac($gp)
label_0x612838:
    v1 = s2 + 1;                                                // 0x00612838: addiu $v1, $s2, 1
label_0x61283c:
    s2 = (int64_t)v1 << 0x30;                                   // 0x0061283c: dsll32 $s2, $v1, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00612840: dsra32 $s2, $s2, 0x10
    v1 = (s2 < 0xa) ? 1 : 0;                                    // 0x00612844: slti $v1, $s2, 0xa
    if (v1 != 0) goto label_0x612730;                           // 0x00612848: bnez $v1, 0x612730
    s0 = (int64_t)s2 << 0x30;                                   // 0x0061284c: dsll32 $s0, $s2, 0x10
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00612850: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00612854: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00612858: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061285c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00612860: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00612864: lq $s0, 0($sp)
    return;                                                     // 0x00612868: jr $ra
    sp = sp + 0x60;                                             // 0x0061286c: addiu $sp, $sp, 0x60
}