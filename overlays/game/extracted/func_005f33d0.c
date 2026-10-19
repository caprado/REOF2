/** @category game/physics @status complete @author caprado */
void func_005f33d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x190;                                           // 0x005f33d0: addiu $sp, $sp, -0x190
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005f33d4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005f33d8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005f33dc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005f33e0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005f33e4: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005f33e8: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f33ec: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x005f33f0: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f33f4: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f33f8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f33fc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f3400: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005f3404: move $s0, $a0
    *(uint32_t*)((sp) + 0x10c) = a2;                            // 0x005f3408: sw $a2, 0x10c($sp)
    FPU_F20 = FPU_F12;                                          // 0x005f340c: mov.s $f20, $f12
    *(uint32_t*)((sp) + 0x108) = a3;                            // 0x005f3410: sw $a3, 0x108($sp)
    a0 = s4;                                                    // 0x005f3414: move $a0, $s4
    *(uint32_t*)((sp) + 0x104) = t0;                            // 0x005f3418: sw $t0, 0x104($sp)
    *(uint32_t*)((sp) + 0x100) = t1;                            // 0x005f341c: sw $t1, 0x100($sp)
    *(uint32_t*)((sp) + 0xfc) = t2;                             // 0x005f3420: sw $t2, 0xfc($sp)
    func_005f2210();  // 5f2210                                 // 0x005f3424: jal 0x5f2210
    *(uint32_t*)((sp) + 0xf8) = t3;                             // 0x005f3428: sw $t3, 0xf8($sp)
    if (v0 != 0) goto label_0x5f343c;                           // 0x005f342c: bnez $v0, 0x5f343c
    /* nop */                                                   // 0x005f3430: nop 
    goto label_0x5f3a48;                                        // 0x005f3434: b 0x5f3a48
    v0 = 0;                                                     // 0x005f3438: move $v0, $zero
label_0x5f343c:
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x005f343c: lw $v0, 0x108($sp)
    a0 = sp + 0x160;                                            // 0x005f3440: addiu $a0, $sp, 0x160
    a1 = sp + 0x16c;                                            // 0x005f3444: addiu $a1, $sp, 0x16c
    s2 = 0;                                                     // 0x005f3448: move $s2, $zero
    s1 = 0;                                                     // 0x005f344c: move $s1, $zero
    s3 = 0;                                                     // 0x005f3450: move $s3, $zero
    *(uint32_t*)(v0) = 0;                                       // 0x005f3454: sw $zero, 0($v0)
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x005f3458: lw $v0, 0x108($sp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x005f345c: sw $zero, 4($v0)
    v0 = *(int32_t*)((sp) + 0x108);                             // 0x005f3460: lw $v0, 0x108($sp)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x005f3464: sw $zero, 8($v0)
    g_0024b118 = 0;  // Global at 0x0024b118 (gp-0x5fd8)        // 0x005f3468: sh $zero, -0x5fd8($gp)
    g_0024b114 = 0;  // Global at 0x0024b114 (gp-0x5fdc)        // 0x005f346c: sb $zero, -0x5fdc($gp)
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005f3470: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f3474: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005f3478: lwc1 $f0, 8($s4)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005f347c: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005f3480: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005f3484: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005f3488: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005f348c: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005f3490: lwc1 $f0, 8($s0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x005f3494: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005f3498: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005f349c: swc1 $f0, 8($a1)
    func_00191ac0();  // 191ac0                                 // 0x005f34a0: jal 0x191ac0
    *(float*)((sp) + 0x178) = FPU_F20;  // Store float          // 0x005f34a4: swc1 $f20, 0x178($sp)
    at = 0x39 << 16;                                            // 0x005f34a8: lui $at, 0x39
    a0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x005f34ac: lw $a0, 0x4f9c($at)
    at = 0x39 << 16;                                            // 0x005f34b0: lui $at, 0x39
    a1 = g_00394f98;  // Global at 0x00394f98                   // 0x005f34b4: lw $a1, 0x4f98($at)
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x005f34b8: sltu $at, $a0, $a1
    if (at != 0) goto label_0x5f3518;                           // 0x005f34bc: bnez $at, 0x5f3518
    *(float*)((sp) + 0x17c) = FPU_F0;  // Store float           // 0x005f34c0: swc1 $f0, 0x17c($sp)
    v0 = 0x4000 << 16;                                          // 0x005f34c4: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f34c8: mtc1 $v0, $f0
    if (a1 < 0) goto label_0x5f34e0;                            // 0x005f34cc: bltz $a1, 0x5f34e0
    FPU_F1 = FPU_F0 * FPU_F20;                                  // 0x005f34d0: mul.s $f1, $f0, $f20
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005f34d4: mtc1 $a1, $f0
    goto label_0x5f34fc;                                        // 0x005f34d8: b 0x5f34fc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f34dc: cvt.s.w $f0, $f0
label_0x5f34e0:
    v1 = (unsigned)a1 >> 1;                                     // 0x005f34e0: srl $v1, $a1, 1
    v0 = a1 & 1;                                                // 0x005f34e4: andi $v0, $a1, 1
    v1 = v1 | v0;                                               // 0x005f34e8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f34ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f34f0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f34f4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f34f8: add.s $f0, $f0, $f0
label_0x5f34fc:
    /* nop */                                                   // 0x005f34fc: nop 
    /* nop */                                                   // 0x005f3500: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f3504: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f3508: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f350c: mfc1 $v0, $f0
    goto label_0x5f356c;                                        // 0x005f3510: b 0x5f356c
    s5 = v0 + 2;                                                // 0x005f3514: addiu $s5, $v0, 2
label_0x5f3518:
    v0 = 0x4000 << 16;                                          // 0x005f3518: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f351c: mtc1 $v0, $f0
    if (a0 < 0) goto label_0x5f3534;                            // 0x005f3520: bltz $a0, 0x5f3534
    FPU_F1 = FPU_F0 * FPU_F20;                                  // 0x005f3524: mul.s $f1, $f0, $f20
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f3528: mtc1 $a0, $f0
    goto label_0x5f3550;                                        // 0x005f352c: b 0x5f3550
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3530: cvt.s.w $f0, $f0
label_0x5f3534:
    v1 = (unsigned)a0 >> 1;                                     // 0x005f3534: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x005f3538: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x005f353c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f3540: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f3544: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3548: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f354c: add.s $f0, $f0, $f0
label_0x5f3550:
    /* nop */                                                   // 0x005f3550: nop 
    /* nop */                                                   // 0x005f3554: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f3558: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f355c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f3560: mfc1 $v0, $f0
    /* nop */                                                   // 0x005f3564: nop 
    s5 = v0 + 2;                                                // 0x005f3568: addiu $s5, $v0, 2
label_0x5f356c:
    v0 = 2;                                                     // 0x005f356c: addiu $v0, $zero, 2
    if (s5 != v0) goto label_0x5f3584;                          // 0x005f3570: bne $s5, $v0, 0x5f3584
    /* nop */                                                   // 0x005f3574: nop 
    func_005f2060();  // 5f2060                                 // 0x005f3578: jal 0x5f2060
    a0 = s4;                                                    // 0x005f357c: move $a0, $s4
    s6 = v0;                                                    // 0x005f3580: move $s6, $v0
label_0x5f3584:
    v0 = 0x72 << 16;                                            // 0x005f3584: lui $v0, 0x72
    v1 = s6 << 3;                                               // 0x005f3588: sll $v1, $s6, 3
    v0 = 0x0071cfe0;  // v0 + -0x3020                           // 0x005f358c: addiu $v0, $v0, -0x3020
    s6 = 0;                                                     // 0x005f3590: move $s6, $zero
    v0 = v0 + v1;                                               // 0x005f3594: addu $v0, $v0, $v1
    fp = sp + 0x188;                                            // 0x005f3598: addiu $fp, $sp, 0x188
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x005f359c: sw $v0, 0xd0($sp)
    v0 = s5 >> 1;                                               // 0x005f35a0: sra $v0, $s5, 1
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x005f35a4: sw $v0, 0xb0($sp)
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x005f35a8: lw $v0, 0xd0($sp)
    v0 = v0 + 4;                                                // 0x005f35ac: addiu $v0, $v0, 4
    if (s5 >= 0) goto label_0x5f35c4;                           // 0x005f35b0: bgez $s5, 0x5f35c4
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x005f35b4: sw $v0, 0xc0($sp)
    v0 = s5 + 1;                                                // 0x005f35b8: addiu $v0, $s5, 1
    v0 = v0 >> 1;                                               // 0x005f35bc: sra $v0, $v0, 1
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x005f35c0: sw $v0, 0xb0($sp)
label_0x5f35c4:
    s7 = 0;                                                     // 0x005f35c4: move $s7, $zero
label_0x5f35c8:
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005f35c8: lwc1 $f2, 0($s4)
    v1 = sp + 0x180;                                            // 0x005f35cc: addiu $v1, $sp, 0x180
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f35d0: lwc1 $f1, 4($s4)
    v0 = 2;                                                     // 0x005f35d4: addiu $v0, $zero, 2
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005f35d8: lwc1 $f0, 8($s4)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005f35dc: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005f35e0: swc1 $f1, 4($v1)
    if (s5 != v0) goto label_0x5f3688;                          // 0x005f35e4: bne $s5, $v0, 0x5f3688
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005f35e8: swc1 $f0, 8($v1)
    at = 0x39 << 16;                                            // 0x005f35ec: lui $at, 0x39
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x005f35f0: lw $v0, 0x4f98($at)
    if (v0 < 0) goto label_0x5f3608;                            // 0x005f35f4: bltz $v0, 0x5f3608
    v1 = (unsigned)v0 >> 1;                                     // 0x005f35f8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f35fc: mtc1 $v0, $f0
    goto label_0x5f3620;                                        // 0x005f3600: b 0x5f3620
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3604: cvt.s.w $f2, $f0
label_0x5f3608:
    v0 = v0 & 1;                                                // 0x005f3608: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f360c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f3610: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f3614: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3618: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005f361c: add.s $f2, $f2, $f2
label_0x5f3620:
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x005f3620: lw $v0, 0xd0($sp)
    FPU_F0 = *(float*)((sp) + 0x180);  // Load float            // 0x005f3624: lwc1 $f0, 0x180($sp)
    at = 0x39 << 16;                                            // 0x005f3628: lui $at, 0x39
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005f362c: lwc1 $f1, 0($v0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005f3630: mul.s $f1, $f2, $f1
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x005f3634: lw $v0, 0x4f9c($at)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f3638: add.s $f0, $f0, $f1
    if (v0 < 0) goto label_0x5f3650;                            // 0x005f363c: bltz $v0, 0x5f3650
    *(float*)((sp) + 0x180) = FPU_F0;  // Store float           // 0x005f3640: swc1 $f0, 0x180($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f3644: mtc1 $v0, $f0
    goto label_0x5f366c;                                        // 0x005f3648: b 0x5f366c
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f364c: cvt.s.w $f2, $f0
label_0x5f3650:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f3650: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f3654: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f3658: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f365c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f3660: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3664: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005f3668: add.s $f2, $f2, $f2
label_0x5f366c:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x005f366c: lw $v0, 0xc0($sp)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005f3670: lwc1 $f0, 0($fp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005f3674: lwc1 $f1, 0($v0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005f3678: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f367c: add.s $f0, $f0, $f1
    goto label_0x5f372c;                                        // 0x005f3680: b 0x5f372c
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005f3684: swc1 $f0, 0($fp)
label_0x5f3688:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005f3688: lw $v0, 0xb0($sp)
    at = 0x39 << 16;                                            // 0x005f368c: lui $at, 0x39
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f3690: mtc1 $v0, $f0
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x005f3694: lw $v0, 0x4f98($at)
    if (v0 < 0) goto label_0x5f36ac;                            // 0x005f3698: bltz $v0, 0x5f36ac
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f369c: cvt.s.w $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f36a0: mtc1 $v0, $f0
    goto label_0x5f36c8;                                        // 0x005f36a4: b 0x5f36c8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f36a8: cvt.s.w $f0, $f0
label_0x5f36ac:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f36ac: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f36b0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f36b4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f36b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f36bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f36c0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f36c4: add.s $f0, $f0, $f0
label_0x5f36c8:
    FPU_F2 = FPU_F1 * FPU_F0;                                   // 0x005f36c8: mul.s $f2, $f1, $f0
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005f36cc: lw $v0, 0xb0($sp)
    at = 0x39 << 16;                                            // 0x005f36d0: lui $at, 0x39
    a0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x005f36d4: lw $a0, 0x4f9c($at)
    FPU_F1 = *(float*)((sp) + 0x180);  // Load float            // 0x005f36d8: lwc1 $f1, 0x180($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f36dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f36e0: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005f36e4: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0x180) = FPU_F1;  // Store float           // 0x005f36e8: swc1 $f1, 0x180($sp)
    if (a0 < 0) goto label_0x5f3700;                            // 0x005f36ec: bltz $a0, 0x5f3700
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f36f0: cvt.s.w $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005f36f4: mtc1 $a0, $f0
    goto label_0x5f371c;                                        // 0x005f36f8: b 0x5f371c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f36fc: cvt.s.w $f0, $f0
label_0x5f3700:
    v1 = (unsigned)a0 >> 1;                                     // 0x005f3700: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x005f3704: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x005f3708: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f370c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f3710: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3714: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005f3718: add.s $f0, $f0, $f0
label_0x5f371c:
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x005f371c: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005f3720: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005f3724: sub.s $f0, $f0, $f1
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005f3728: swc1 $f0, 0($fp)
label_0x5f372c:
    at = 0x39 << 16;                                            // 0x005f372c: lui $at, 0x39
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x005f3730: lw $v0, 0x4f98($at)
    v0 = lo = (uint64_t)v0 * s6; hi = high32;                   // 0x005f3734: mult $v0, $v0, $s6
    if (v0 < 0) goto label_0x5f374c;                            // 0x005f3738: bltz $v0, 0x5f374c
    v1 = (unsigned)v0 >> 1;                                     // 0x005f373c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f3740: mtc1 $v0, $f0
    goto label_0x5f3764;                                        // 0x005f3744: b 0x5f3764
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3748: cvt.s.w $f1, $f0
label_0x5f374c:
    v0 = v0 & 1;                                                // 0x005f374c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f3750: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f3754: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f3758: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f375c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005f3760: add.s $f1, $f1, $f1
label_0x5f3764:
    at = 0x39 << 16;                                            // 0x005f3764: lui $at, 0x39
    FPU_F0 = *(float*)((sp) + 0x180);  // Load float            // 0x005f3768: lwc1 $f0, 0x180($sp)
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x005f376c: lw $v0, 0x4f9c($at)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f3770: add.s $f0, $f0, $f1
    v0 = lo = (uint64_t)v0 * s7; hi = high32;                   // 0x005f3774: mult $v0, $v0, $s7
    if (v0 < 0) goto label_0x5f378c;                            // 0x005f3778: bltz $v0, 0x5f378c
    *(float*)((sp) + 0x180) = FPU_F0;  // Store float           // 0x005f377c: swc1 $f0, 0x180($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f3780: mtc1 $v0, $f0
    goto label_0x5f37a8;                                        // 0x005f3784: b 0x5f37a8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f3788: cvt.s.w $f1, $f0
label_0x5f378c:
    v1 = (unsigned)v0 >> 1;                                     // 0x005f378c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005f3790: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005f3794: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005f3798: mtc1 $v1, $f0
    /* nop */                                                   // 0x005f379c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f37a0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005f37a4: add.s $f1, $f1, $f1
label_0x5f37a8:
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005f37a8: lwc1 $f0, 0($fp)
    a0 = sp + 0x180;                                            // 0x005f37ac: addiu $a0, $sp, 0x180
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f37b0: add.s $f0, $f0, $f1
    func_005f2210();  // 5f2210                                 // 0x005f37b4: jal 0x5f2210
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x005f37b8: swc1 $f0, 0($fp)
    v1 = 1;                                                     // 0x005f37bc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5f38fc;                          // 0x005f37c0: bne $v0, $v1, 0x5f38fc
    a0 = sp + 0x180;                                            // 0x005f37c4: addiu $a0, $sp, 0x180
    func_005f24b0();  // 5f24b0                                 // 0x005f37c8: jal 0x5f24b0
    /* nop */                                                   // 0x005f37cc: nop 
    *(uint32_t*)((sp) + 0xf4) = v0;                             // 0x005f37d0: sw $v0, 0xf4($sp)
    goto label_0x5f38dc;                                        // 0x005f37d4: b 0x5f38dc
    *(uint32_t*)((sp) + 0xe0) = 0;                              // 0x005f37d8: sw $zero, 0xe0($sp)
label_0x5f37dc:
    a1 = *(int32_t*)((sp) + 0x100);                             // 0x005f37dc: lw $a1, 0x100($sp)
    a2 = *(int32_t*)((sp) + 0xfc);                              // 0x005f37e0: lw $a2, 0xfc($sp)
    a3 = *(int32_t*)((sp) + 0xf8);                              // 0x005f37e4: lw $a3, 0xf8($sp)
    func_005f3070();  // 5f3070                                 // 0x005f37e8: jal 0x5f3070
    a0 = s0;                                                    // 0x005f37ec: move $a0, $s0
    if (v0 == 0) goto label_0x5f38d0;                           // 0x005f37f0: beqz $v0, 0x5f38d0
    /* nop */                                                   // 0x005f37f4: nop 
    if (s2 == 0) goto label_0x5f3838;                           // 0x005f37f8: beqz $s2, 0x5f3838
    /* nop */                                                   // 0x005f37fc: nop 
    s3 = 0;                                                     // 0x005f3800: move $s3, $zero
    goto label_0x5f3824;                                        // 0x005f3804: b 0x5f3824
    v1 = 0;                                                     // 0x005f3808: move $v1, $zero
label_0x5f380c:
    v0 = v0 + sp;                                               // 0x005f380c: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x110);                             // 0x005f3810: lw $v0, 0x110($v0)
    if (s0 != v0) goto label_0x5f3820;                          // 0x005f3814: bne $s0, $v0, 0x5f3820
    /* nop */                                                   // 0x005f3818: nop 
    s3 = 1;                                                     // 0x005f381c: addiu $s3, $zero, 1
label_0x5f3820:
    v1 = v1 + 1;                                                // 0x005f3820: addiu $v1, $v1, 1
label_0x5f3824:
    v0 = (v1 < s2) ? 1 : 0;                                     // 0x005f3824: slt $v0, $v1, $s2
    if (v0 != 0) goto label_0x5f380c;                           // 0x005f3828: bnez $v0, 0x5f380c
    v0 = v1 << 2;                                               // 0x005f382c: sll $v0, $v1, 2
    if (s3 != 0) goto label_0x5f38d0;                           // 0x005f3830: bnez $s3, 0x5f38d0
    /* nop */                                                   // 0x005f3834: nop 
label_0x5f3838:
    if (s1 == 0) goto label_0x5f3874;                           // 0x005f3838: beqz $s1, 0x5f3874
    v1 = 0x75 << 16;                                            // 0x005f383c: lui $v1, 0x75
    s3 = 0;                                                     // 0x005f3840: move $s3, $zero
    a0 = 0;                                                     // 0x005f3844: move $a0, $zero
    goto label_0x5f3868;                                        // 0x005f3848: b 0x5f3868
    v1 = 0x00756bd0;  // v1 + 0x6bd0                            // 0x005f384c: addiu $v1, $v1, 0x6bd0
label_0x5f3850:
    v0 = v1 + v0;                                               // 0x005f3850: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005f3854: lw $v0, 0($v0)
    if (s0 != v0) goto label_0x5f3864;                          // 0x005f3858: bne $s0, $v0, 0x5f3864
    /* nop */                                                   // 0x005f385c: nop 
    s3 = 1;                                                     // 0x005f3860: addiu $s3, $zero, 1
label_0x5f3864:
    a0 = a0 + 1;                                                // 0x005f3864: addiu $a0, $a0, 1
label_0x5f3868:
    v0 = (a0 < s1) ? 1 : 0;                                     // 0x005f3868: slt $v0, $a0, $s1
    if (v0 != 0) goto label_0x5f3850;                           // 0x005f386c: bnez $v0, 0x5f3850
    v0 = a0 << 2;                                               // 0x005f3870: sll $v0, $a0, 2
label_0x5f3874:
    if (s3 != 0) goto label_0x5f38d0;                           // 0x005f3874: bnez $s3, 0x5f38d0
    /* nop */                                                   // 0x005f3878: nop 
    a2 = *(int32_t*)((sp) + 0x10c);                             // 0x005f387c: lw $a2, 0x10c($sp)
    a0 = sp + 0x160;                                            // 0x005f3880: addiu $a0, $sp, 0x160
    a3 = *(int32_t*)((sp) + 0x104);                             // 0x005f3884: lw $a3, 0x104($sp)
    func_005f3a80();  // 5f3a80                                 // 0x005f3888: jal 0x5f3a80
    a1 = s0;                                                    // 0x005f388c: move $a1, $s0
    if (v0 == 0) goto label_0x5f38b0;                           // 0x005f3890: beqz $v0, 0x5f38b0
    /* nop */                                                   // 0x005f3894: nop 
    v0 = 0x75 << 16;                                            // 0x005f3898: lui $v0, 0x75
    v1 = s1 << 2;                                               // 0x005f389c: sll $v1, $s1, 2
    v0 = 0x00756bd0;  // v0 + 0x6bd0                            // 0x005f38a0: addiu $v0, $v0, 0x6bd0
    s1 = s1 + 1;                                                // 0x005f38a4: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x005f38a8: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s0;                                      // 0x005f38ac: sw $s0, 0($v0)
label_0x5f38b0:
    v0 = s2 << 2;                                               // 0x005f38b0: sll $v0, $s2, 2
    v0 = v0 + sp;                                               // 0x005f38b4: addu $v0, $v0, $sp
    s2 = s2 + 1;                                                // 0x005f38b8: addiu $s2, $s2, 1
    *(uint32_t*)((v0) + 0x110) = s0;                            // 0x005f38bc: sw $s0, 0x110($v0)
    v0 = (s2 < 0x14) ? 1 : 0;                                   // 0x005f38c0: slti $v0, $s2, 0x14
    if (v0 != 0) goto label_0x5f38d0;                           // 0x005f38c4: bnez $v0, 0x5f38d0
    /* nop */                                                   // 0x005f38c8: nop 
    s2 = 0;                                                     // 0x005f38cc: move $s2, $zero
label_0x5f38d0:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005f38d0: lw $v0, 0xe0($sp)
    v0 = v0 + 1;                                                // 0x005f38d4: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x005f38d8: sw $v0, 0xe0($sp)
label_0x5f38dc:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005f38dc: lw $v0, 0xe0($sp)
    v1 = -1;                                                    // 0x005f38e0: addiu $v1, $zero, -1
    a0 = v0 << 2;                                               // 0x005f38e4: sll $a0, $v0, 2
    v0 = *(int32_t*)((sp) + 0xf4);                              // 0x005f38e8: lw $v0, 0xf4($sp)
    v0 = v0 + a0;                                               // 0x005f38ec: addu $v0, $v0, $a0
    s0 = *(int32_t*)(v0);                                       // 0x005f38f0: lw $s0, 0($v0)
    if (s0 != v1) goto label_0x5f37dc;                          // 0x005f38f4: bne $s0, $v1, 0x5f37dc
    /* nop */                                                   // 0x005f38f8: nop 
label_0x5f38fc:
    s7 = s7 + 1;                                                // 0x005f38fc: addiu $s7, $s7, 1
    v0 = (s7 < 2) ? 1 : 0;                                      // 0x005f3900: slti $v0, $s7, 2
    if (v0 != 0) goto label_0x5f35c8;                           // 0x005f3904: bnez $v0, 0x5f35c8
    /* nop */                                                   // 0x005f3908: nop 
    s6 = s6 + 1;                                                // 0x005f390c: addiu $s6, $s6, 1
    v0 = (s6 < 2) ? 1 : 0;                                      // 0x005f3910: slti $v0, $s6, 2
    if (v0 != 0) goto label_0x5f35c8;                           // 0x005f3914: bnez $v0, 0x5f35c8
    s7 = 0;                                                     // 0x005f3918: move $s7, $zero
    s0 = 0x75 << 16;                                            // 0x005f391c: lui $s0, 0x75
    s4 = 0;                                                     // 0x005f3920: move $s4, $zero
    goto label_0x5f3a28;                                        // 0x005f3924: b 0x5f3a28
    s0 = 0x00755e80;  // s0 + 0x5e80                            // 0x005f3928: addiu $s0, $s0, 0x5e80
label_0x5f392c:
    a1 = *(int32_t*)((sp) + 0x100);                             // 0x005f392c: lw $a1, 0x100($sp)
    a0 = s0;                                                    // 0x005f3930: move $a0, $s0
    a2 = *(int32_t*)((sp) + 0xfc);                              // 0x005f3934: lw $a2, 0xfc($sp)
    func_005f3070();  // 5f3070                                 // 0x005f3938: jal 0x5f3070
    a3 = 0;                                                     // 0x005f393c: move $a3, $zero
    if (v0 == 0) goto label_0x5f3a20;                           // 0x005f3940: beqz $v0, 0x5f3a20
    /* nop */                                                   // 0x005f3944: nop 
    if (s2 == 0) goto label_0x5f3988;                           // 0x005f3948: beqz $s2, 0x5f3988
    /* nop */                                                   // 0x005f394c: nop 
    s3 = 0;                                                     // 0x005f3950: move $s3, $zero
    goto label_0x5f3974;                                        // 0x005f3954: b 0x5f3974
    v1 = 0;                                                     // 0x005f3958: move $v1, $zero
label_0x5f395c:
    v0 = v0 + sp;                                               // 0x005f395c: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x110);                             // 0x005f3960: lw $v0, 0x110($v0)
    if (s0 != v0) goto label_0x5f3970;                          // 0x005f3964: bne $s0, $v0, 0x5f3970
    /* nop */                                                   // 0x005f3968: nop 
    s3 = 1;                                                     // 0x005f396c: addiu $s3, $zero, 1
label_0x5f3970:
    v1 = v1 + 1;                                                // 0x005f3970: addiu $v1, $v1, 1
label_0x5f3974:
    v0 = (v1 < s2) ? 1 : 0;                                     // 0x005f3974: slt $v0, $v1, $s2
    if (v0 != 0) goto label_0x5f395c;                           // 0x005f3978: bnez $v0, 0x5f395c
    v0 = v1 << 2;                                               // 0x005f397c: sll $v0, $v1, 2
    if (s3 != 0) goto label_0x5f3a20;                           // 0x005f3980: bnez $s3, 0x5f3a20
    /* nop */                                                   // 0x005f3984: nop 
label_0x5f3988:
    if (s1 == 0) goto label_0x5f39c4;                           // 0x005f3988: beqz $s1, 0x5f39c4
    v1 = 0x75 << 16;                                            // 0x005f398c: lui $v1, 0x75
    s3 = 0;                                                     // 0x005f3990: move $s3, $zero
    a0 = 0;                                                     // 0x005f3994: move $a0, $zero
    goto label_0x5f39b8;                                        // 0x005f3998: b 0x5f39b8
    v1 = 0x00756bd0;  // v1 + 0x6bd0                            // 0x005f399c: addiu $v1, $v1, 0x6bd0
label_0x5f39a0:
    v0 = v1 + v0;                                               // 0x005f39a0: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005f39a4: lw $v0, 0($v0)
    if (s0 != v0) goto label_0x5f39b4;                          // 0x005f39a8: bne $s0, $v0, 0x5f39b4
    /* nop */                                                   // 0x005f39ac: nop 
    s3 = 1;                                                     // 0x005f39b0: addiu $s3, $zero, 1
label_0x5f39b4:
    a0 = a0 + 1;                                                // 0x005f39b4: addiu $a0, $a0, 1
label_0x5f39b8:
    v0 = (a0 < s1) ? 1 : 0;                                     // 0x005f39b8: slt $v0, $a0, $s1
    if (v0 != 0) goto label_0x5f39a0;                           // 0x005f39bc: bnez $v0, 0x5f39a0
    v0 = a0 << 2;                                               // 0x005f39c0: sll $v0, $a0, 2
label_0x5f39c4:
    if (s3 != 0) goto label_0x5f3a20;                           // 0x005f39c4: bnez $s3, 0x5f3a20
    /* nop */                                                   // 0x005f39c8: nop 
    a2 = *(int32_t*)((sp) + 0x10c);                             // 0x005f39cc: lw $a2, 0x10c($sp)
    a0 = sp + 0x160;                                            // 0x005f39d0: addiu $a0, $sp, 0x160
    a3 = *(int32_t*)((sp) + 0x104);                             // 0x005f39d4: lw $a3, 0x104($sp)
    func_005f3a80();  // 5f3a80                                 // 0x005f39d8: jal 0x5f3a80
    a1 = s0;                                                    // 0x005f39dc: move $a1, $s0
    if (v0 == 0) goto label_0x5f3a00;                           // 0x005f39e0: beqz $v0, 0x5f3a00
    /* nop */                                                   // 0x005f39e4: nop 
    v0 = 0x75 << 16;                                            // 0x005f39e8: lui $v0, 0x75
    v1 = s1 << 2;                                               // 0x005f39ec: sll $v1, $s1, 2
    v0 = 0x00756bd0;  // v0 + 0x6bd0                            // 0x005f39f0: addiu $v0, $v0, 0x6bd0
    s1 = s1 + 1;                                                // 0x005f39f4: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x005f39f8: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = s0;                                      // 0x005f39fc: sw $s0, 0($v0)
label_0x5f3a00:
    v0 = s2 << 2;                                               // 0x005f3a00: sll $v0, $s2, 2
    v0 = v0 + sp;                                               // 0x005f3a04: addu $v0, $v0, $sp
    s2 = s2 + 1;                                                // 0x005f3a08: addiu $s2, $s2, 1
    *(uint32_t*)((v0) + 0x110) = s0;                            // 0x005f3a0c: sw $s0, 0x110($v0)
    v0 = (s2 < 0x14) ? 1 : 0;                                   // 0x005f3a10: slti $v0, $s2, 0x14
    if (v0 != 0) goto label_0x5f3a20;                           // 0x005f3a14: bnez $v0, 0x5f3a20
    /* nop */                                                   // 0x005f3a18: nop 
    s2 = 0;                                                     // 0x005f3a1c: move $s2, $zero
label_0x5f3a20:
    s0 = s0 + 0x38;                                             // 0x005f3a20: addiu $s0, $s0, 0x38
    s4 = s4 + 1;                                                // 0x005f3a24: addiu $s4, $s4, 1
label_0x5f3a28:
    v0 = g_0024b110;  // Global at 0x0024b110 (gp-0x5fe0)       // 0x005f3a28: lw $v0, -0x5fe0($gp)
    v0 = (s4 < v0) ? 1 : 0;                                     // 0x005f3a2c: slt $v0, $s4, $v0
    if (v0 != 0) goto label_0x5f392c;                           // 0x005f3a30: bnez $v0, 0x5f392c
    /* nop */                                                   // 0x005f3a34: nop 
    a1 = *(int32_t*)((sp) + 0x108);                             // 0x005f3a38: lw $a1, 0x108($sp)
    func_005f4270();  // 5f4270                                 // 0x005f3a3c: jal 0x5f4270
    a0 = sp + 0x160;                                            // 0x005f3a40: addiu $a0, $sp, 0x160
    v0 = s1;                                                    // 0x005f3a44: move $v0, $s1
label_0x5f3a48:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005f3a48: ld $ra, 0xa0($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f3a4c: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005f3a50: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005f3a54: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005f3a58: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005f3a5c: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005f3a60: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f3a64: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f3a68: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f3a6c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f3a70: lq $s0, 0x10($sp)
    return;                                                     // 0x005f3a74: jr $ra
    sp = sp + 0x190;                                            // 0x005f3a78: addiu $sp, $sp, 0x190
}