void func_005725b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005725b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005725b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x005725b8: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x005725bc: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x14) = FPU_F21;  // Store float           // 0x005725c0: swc1 $f21, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x005725c4: swc1 $f20, 0x10($sp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005725c8: lw $v1, -0x5d94($gp)
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x005725cc: lhu $v1, 0x18($v1)
    v1 = v1 & 0x200;                                            // 0x005725d0: andi $v1, $v1, 0x200
    v1 = v1 >> 9;                                               // 0x005725d4: sra $v1, $v1, 9
    if (v1 != 0) goto label_0x572638;                           // 0x005725d8: bnez $v1, 0x572638
    s1 = a0;                                                    // 0x005725dc: move $s1, $a0
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005725e0: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005725e4: lui $at, 7
    v1 = 4;                                                     // 0x005725e8: addiu $v1, $zero, 4
    at = a0 + at;                                               // 0x005725ec: addu $at, $a0, $at
    a0 = *(uint8_t*)((at) + -0x7182);                           // 0x005725f0: lbu $a0, -0x7182($at)
    if (a0 == v1) goto label_0x572638;                          // 0x005725f4: beq $a0, $v1, 0x572638
    /* nop */                                                   // 0x005725f8: nop 
    func_005776e0();  // 5776e0                                 // 0x005725fc: jal 0x5776e0
    a0 = 1;                                                     // 0x00572600: addiu $a0, $zero, 1
    a0 = 0x100;                                                 // 0x00572604: addiu $a0, $zero, 0x100
    v1 = 0xe0;                                                  // 0x00572608: addiu $v1, $zero, 0xe0
    *(uint64_t*)(sp) = a0;                                      // 0x0057260c: sd $a0, 0($sp)
    a1 = v0;                                                    // 0x00572610: move $a1, $v0
    a0 = -1;                                                    // 0x00572614: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00572618: sd $v1, 8($sp)
    a2 = 0;                                                     // 0x0057261c: move $a2, $zero
    a3 = 0;                                                     // 0x00572620: move $a3, $zero
    t0 = 0x280;                                                 // 0x00572624: addiu $t0, $zero, 0x280
    t1 = 0x1c0;                                                 // 0x00572628: addiu $t1, $zero, 0x1c0
    t2 = 0;                                                     // 0x0057262c: move $t2, $zero
    func_00575370();  // 575370                                 // 0x00572630: jal 0x575370
    t3 = 0;                                                     // 0x00572634: move $t3, $zero
label_0x572638:
    a0 = *(int8_t*)((s1) + 6);                                  // 0x00572638: lb $a0, 6($s1)
    v1 = 0x63;                                                  // 0x0057263c: addiu $v1, $zero, 0x63
    if (a0 == v1) goto label_0x572664;                          // 0x00572640: beq $a0, $v1, 0x572664
    /* nop */                                                   // 0x00572644: nop 
    v1 = 1;                                                     // 0x00572648: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x572690;                          // 0x0057264c: beq $a0, $v1, 0x572690
    /* nop */                                                   // 0x00572650: nop 
    if (a0 == 0) goto label_0x572800;                           // 0x00572654: beqz $a0, 0x572800
    /* nop */                                                   // 0x00572658: nop 
    goto label_0x572694;                                        // 0x0057265c: b 0x572694
    a0 = *(uint8_t*)((s1) + 0x5f);                              // 0x00572660: lbu $a0, 0x5f($s1)
label_0x572664:
    func_005774f0();  // 5774f0                                 // 0x00572664: jal 0x5774f0
    a0 = s1;                                                    // 0x00572668: move $a0, $s1
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057266c: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00572670: lui $at, 6
    at = a0 + at;                                               // 0x00572674: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x00572678: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x0057267c: lui $at, 6
    v1 = v1 + 1;                                                // 0x00572680: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x00572684: addu $at, $a0, $at
    goto label_0x572800;                                        // 0x00572688: b 0x572800
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x0057268c: sb $v1, 0xdc4($at)
label_0x572690:
    a0 = *(uint8_t*)((s1) + 0x5f);                              // 0x00572690: lbu $a0, 0x5f($s1)
label_0x572694:
    at = 7 << 16;                                               // 0x00572694: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572698: lw $v1, -0x5d98($gp)
    a0 = a0 << 2;                                               // 0x0057269c: sll $a0, $a0, 2
    v1 = a0 + v1;                                               // 0x005726a0: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x005726a4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x7228);                           // 0x005726a8: lw $v1, -0x7228($at)
    if (v1 == 0) goto label_0x572800;                           // 0x005726ac: beqz $v1, 0x572800
    /* nop */                                                   // 0x005726b0: nop 
    v1 = *(uint8_t*)((s1) + 0x5d);                              // 0x005726b4: lbu $v1, 0x5d($s1)
    if (v1 == 0) goto label_0x5726d4;                           // 0x005726b8: beqz $v1, 0x5726d4
    s0 = 0;                                                     // 0x005726bc: move $s0, $zero
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005726c0: lw $v1, -0x5d94($gp)
    v1 = *(int16_t*)((v1) + 0x1a);                              // 0x005726c4: lh $v1, 0x1a($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005726c8: mtc1 $v1, $f0
    goto label_0x5727e8;                                        // 0x005726cc: b 0x5727e8
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005726d0: cvt.s.w $f20, $f0
label_0x5726d4:
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x005726d4: lwc1 $f1, 0x38($s1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005726d8: lw $v1, -0x5d94($gp)
    FPU_F0 = *(float*)((s1) + 0x44);  // Load float             // 0x005726dc: lwc1 $f0, 0x44($s1)
    a0 = *(int16_t*)((v1) + 8);                                 // 0x005726e0: lh $a0, 8($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005726e4: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005726e8: cvt.w.s $f0, $f0
    v1 = *(int16_t*)((v1) + 0x1a);                              // 0x005726ec: lh $v1, 0x1a($v1)
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005726f0: mfc1 $a1, $f0
    /* nop */                                                   // 0x005726f4: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x005726f8: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005726fc: dsra32 $a1, $a1, 0x10
    lo = a0 / a1; hi = a0 % a1;                                 // 0x00572700: div $zero, $a0, $a1
    /* nop */                                                   // 0x00572704: nop 
    /* nop */                                                   // 0x00572708: nop 
    a0 = hi;                                                    // 0x0057270c: mfhi $a0
    v1 = v1 - a0;                                               // 0x00572710: subu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00572714: mtc1 $v1, $f0
    goto label_0x5727e8;                                        // 0x00572718: b 0x5727e8
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057271c: cvt.s.w $f20, $f0
label_0x572720:
    v1 = *(uint8_t*)((s1) + 0x5d);                              // 0x00572720: lbu $v1, 0x5d($s1)
    if (v1 == 0) goto label_0x572740;                           // 0x00572724: beqz $v1, 0x572740
    /* nop */                                                   // 0x00572728: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057272c: lw $v1, -0x5d94($gp)
    v1 = *(int16_t*)((v1) + 0x1e);                              // 0x00572730: lh $v1, 0x1e($v1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00572734: mtc1 $v1, $f0
    goto label_0x5727c8;                                        // 0x00572738: b 0x5727c8
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057273c: cvt.s.w $f21, $f0
label_0x572740:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x00572740: lwc1 $f1, 0x34($s1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572744: lw $v1, -0x5d94($gp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00572748: lwc1 $f0, 0x40($s1)
    a0 = *(int16_t*)((v1) + 4);                                 // 0x0057274c: lh $a0, 4($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00572750: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00572754: cvt.w.s $f0, $f0
    v1 = *(int16_t*)((v1) + 0x1e);                              // 0x00572758: lh $v1, 0x1e($v1)
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057275c: mfc1 $a1, $f0
    /* nop */                                                   // 0x00572760: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x00572764: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00572768: dsra32 $a1, $a1, 0x10
    lo = a0 / a1; hi = a0 % a1;                                 // 0x0057276c: div $zero, $a0, $a1
    /* nop */                                                   // 0x00572770: nop 
    /* nop */                                                   // 0x00572774: nop 
    a0 = hi;                                                    // 0x00572778: mfhi $a0
    v1 = v1 - a0;                                               // 0x0057277c: subu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00572780: mtc1 $v1, $f0
    goto label_0x5727c8;                                        // 0x00572784: b 0x5727c8
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572788: cvt.s.w $f21, $f0
    v1 = s0 + 1;                                                // 0x0057278c: addiu $v1, $s0, 1
label_0x572790:
    s0 = v1 & 0xffff;                                           // 0x00572790: andi $s0, $v1, 0xffff
    at = (s0 < 0x201) ? 1 : 0;                                  // 0x00572794: slti $at, $s0, 0x201
    if (at == 0) goto label_0x572800;                           // 0x00572798: beqz $at, 0x572800
    /* nop */                                                   // 0x0057279c: nop 
    a0 = *(uint8_t*)((s1) + 0x5f);                              // 0x005727a0: lbu $a0, 0x5f($s1)
    FPU_F14 = *(float*)((s1) + 0x40);  // Load float            // 0x005727a4: lwc1 $f14, 0x40($s1)
    FPU_F15 = *(float*)((s1) + 0x44);  // Load float            // 0x005727a8: lwc1 $f15, 0x44($s1)
    a1 = 0;                                                     // 0x005727ac: move $a1, $zero
    FPU_F12 = FPU_F21;                                          // 0x005727b0: mov.s $f12, $f21
    a2 = 0;                                                     // 0x005727b4: move $a2, $zero
    func_00578c20();  // 578c20                                 // 0x005727b8: jal 0x578c20
    FPU_F13 = FPU_F20;                                          // 0x005727bc: mov.s $f13, $f20
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005727c0: lwc1 $f0, 0x40($s1)
    FPU_F21 = FPU_F21 + FPU_F0;                                 // 0x005727c4: add.s $f21, $f21, $f0
label_0x5727c8:
    v1 = 0x4420 << 16;                                          // 0x005727c8: lui $v1, 0x4420
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005727cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005727d0: nop 
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x005727d4: c.lt.s $f21, $f0
    if (FPU_cond) goto label_0x572790;                          // 0x005727d8: bc1t 0x572790
    v1 = s0 + 1;                                                // 0x005727dc: addiu $v1, $s0, 1
    FPU_F0 = *(float*)((s1) + 0x44);  // Load float             // 0x005727e0: lwc1 $f0, 0x44($s1)
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x005727e4: add.s $f20, $f20, $f0
label_0x5727e8:
    v1 = 0x43e0 << 16;                                          // 0x005727e8: lui $v1, 0x43e0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005727ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x005727f0: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005727f4: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x572720;                          // 0x005727f8: bc1t 0x572720
    /* nop */                                                   // 0x005727fc: nop 
label_0x572800:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00572800: ld $ra, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 0x14);  // Load float            // 0x00572804: lwc1 $f21, 0x14($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x00572808: lq $s1, 0x30($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x0057280c: lwc1 $f20, 0x10($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x00572810: lq $s0, 0x20($sp)
    return;                                                     // 0x00572814: jr $ra
    sp = sp + 0x50;                                             // 0x00572818: addiu $sp, $sp, 0x50
}