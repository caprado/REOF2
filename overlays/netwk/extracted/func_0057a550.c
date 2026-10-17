void func_0057a550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2d0;                                           // 0x0057a550: addiu $sp, $sp, -0x2d0
    v1 = 0xf;                                                   // 0x0057a554: addiu $v1, $zero, 0xf
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057a558: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057a55c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057a560: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0057a564: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057a568: sq $s0, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0057a56c: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0057a570: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0057a574: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057a578: swc1 $f20, 0($sp)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0057a57c: sb $zero, 1($a0)
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0057a580: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x57afec;                          // 0x0057a584: beq $a0, $v1, 0x57afec
    /* nop */                                                   // 0x0057a588: nop 
    v1 = 0x10;                                                  // 0x0057a58c: addiu $v1, $zero, 0x10
    if (a0 == v1) goto label_0x57afec;                          // 0x0057a590: beq $a0, $v1, 0x57afec
    /* nop */                                                   // 0x0057a594: nop 
    v1 = 0xd;                                                   // 0x0057a598: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x57a5ac;                          // 0x0057a59c: beq $a0, $v1, 0x57a5ac
    /* nop */                                                   // 0x0057a5a0: nop 
    goto label_0x57a664;                                        // 0x0057a5a4: b 0x57a664
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057a5a8: lw $a1, -0x5d94($gp)
label_0x57a5ac:
    a0 = *(uint8_t*)(s2);                                       // 0x0057a5ac: lbu $a0, 0($s2)
    v1 = 4;                                                     // 0x0057a5b0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x57afec;                          // 0x0057a5b4: beq $a0, $v1, 0x57afec
    /* nop */                                                   // 0x0057a5b8: nop 
    at = (a0 < 2) ? 1 : 0;                                      // 0x0057a5bc: slti $at, $a0, 2
    if (at != 0) goto label_0x57a6f0;                           // 0x0057a5c0: bnez $at, 0x57a6f0
    a1 = 1;                                                     // 0x0057a5c4: addiu $a1, $zero, 1
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057a5c8: lw $a1, -0x5d94($gp)
    FPU_F2 = *(float*)((s2) + 0x34);  // Load float             // 0x0057a5cc: lwc1 $f2, 0x34($s2)
    a2 = *(int32_t*)((a1) + 4);                                 // 0x0057a5d0: lw $a2, 4($a1)
    v1 = *(int16_t*)((a1) + 0x20);                              // 0x0057a5d4: lh $v1, 0x20($a1)
    a0 = a2 + 0x280;                                            // 0x0057a5d8: addiu $a0, $a2, 0x280
    v1 = a0 - v1;                                               // 0x0057a5dc: subu $v1, $a0, $v1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a5e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a5e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a5e8: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0057a5ec: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x57afec;                         // 0x0057a5f0: bc1f 0x57afec
    /* nop */                                                   // 0x0057a5f4: nop 
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0057a5f8: mtc1 $a2, $f1
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0057a5fc: lwc1 $f0, 0x40($s2)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057a600: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0057a604: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0057a608: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x57afec;                          // 0x0057a60c: bc1t 0x57afec
    /* nop */                                                   // 0x0057a610: nop 
    v1 = *(int32_t*)((a1) + 8);                                 // 0x0057a614: lw $v1, 8($a1)
    FPU_F0 = *(float*)((s2) + 0x44);  // Load float             // 0x0057a618: lwc1 $f0, 0x44($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0057a61c: lwc1 $f2, 0x38($s2)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057a620: mtc1 $v1, $f1
    /* nop */                                                   // 0x0057a624: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057a628: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0057a62c: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0057a630: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x57afec;                          // 0x0057a634: bc1t 0x57afec
    /* nop */                                                   // 0x0057a638: nop 
    v1 = v1 + 0x1ac;                                            // 0x0057a63c: addiu $v1, $v1, 0x1ac
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a640: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a644: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a648: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0057a64c: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x57a6ec;                          // 0x0057a650: bc1t 0x57a6ec
    /* nop */                                                   // 0x0057a654: nop 
    goto label_0x57aff0;                                        // 0x0057a658: b 0x57aff0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057a65c: ld $ra, 0x40($sp)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057a660: lw $a1, -0x5d94($gp)
label_0x57a664:
    FPU_F2 = *(float*)((s2) + 0x34);  // Load float             // 0x0057a664: lwc1 $f2, 0x34($s2)
    a2 = *(int32_t*)((a1) + 4);                                 // 0x0057a668: lw $a2, 4($a1)
    v1 = *(int16_t*)((a1) + 0x20);                              // 0x0057a66c: lh $v1, 0x20($a1)
    a0 = a2 + 0x280;                                            // 0x0057a670: addiu $a0, $a2, 0x280
    v1 = a0 - v1;                                               // 0x0057a674: subu $v1, $a0, $v1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a678: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a67c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a680: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0057a684: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x57afec;                         // 0x0057a688: bc1f 0x57afec
    /* nop */                                                   // 0x0057a68c: nop 
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0057a690: mtc1 $a2, $f1
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0057a694: lwc1 $f0, 0x40($s2)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057a698: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0057a69c: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0057a6a0: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x57afec;                          // 0x0057a6a4: bc1t 0x57afec
    /* nop */                                                   // 0x0057a6a8: nop 
    a0 = *(int32_t*)((a1) + 8);                                 // 0x0057a6ac: lw $a0, 8($a1)
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x0057a6b0: lwc1 $f1, 0x38($s2)
    v1 = a0 + -0x28;                                            // 0x0057a6b4: addiu $v1, $a0, -0x28
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a6b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a6bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a6c0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057a6c4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x57afec;                          // 0x0057a6c8: bc1t 0x57afec
    /* nop */                                                   // 0x0057a6cc: nop 
    v1 = a0 + 0x1ac;                                            // 0x0057a6d0: addiu $v1, $a0, 0x1ac
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a6d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a6d8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a6dc: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057a6e0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x57afec;                         // 0x0057a6e4: bc1f 0x57afec
    /* nop */                                                   // 0x0057a6e8: nop 
label_0x57a6ec:
    a1 = 1;                                                     // 0x0057a6ec: addiu $a1, $zero, 1
label_0x57a6f0:
    *(uint8_t*)((s2) + 1) = a1;                                 // 0x0057a6f0: sb $a1, 1($s2)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057a6f4: lw $a0, -0x5d94($gp)
    FPU_F3 = *(float*)((s2) + 0x34);  // Load float             // 0x0057a6f8: lwc1 $f3, 0x34($s2)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0057a6fc: lbu $v1, 2($s2)
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x0057a700: lwc1 $f1, 0x38($s2)
    FPU_F14 = *(float*)((s2) + 0x40);  // Load float            // 0x0057a704: lwc1 $f14, 0x40($s2)
    FPU_F15 = *(float*)((s2) + 0x44);  // Load float            // 0x0057a708: lwc1 $f15, 0x44($s2)
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x0057a70c: lwc1 $f2, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0057a710: lwc1 $f0, 8($a0)
    at = ((unsigned)v1 < (unsigned)0x13) ? 1 : 0;               // 0x0057a714: sltiu $at, $v1, 0x13
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057a718: cvt.s.w $f2, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a71c: cvt.s.w $f0, $f0
    FPU_F23 = FPU_F3 - FPU_F2;                                  // 0x0057a720: sub.s $f23, $f3, $f2
    FPU_F22 = FPU_F1 - FPU_F0;                                  // 0x0057a724: sub.s $f22, $f1, $f0
    FPU_F21 = FPU_F23 + FPU_F14;                                // 0x0057a728: add.s $f21, $f23, $f14
    if (at == 0) goto label_0x57afec;                           // 0x0057a72c: beqz $at, 0x57afec
    FPU_F20 = FPU_F22 + FPU_F15;                                // 0x0057a730: add.s $f20, $f22, $f15
    a0 = 0x5f << 16;                                            // 0x0057a734: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x0057a738: sll $v1, $v1, 2
    a0 = 0x005f26c0;  // a0 + 0x26c0                            // 0x0057a73c: addiu $a0, $a0, 0x26c0
    v1 = v1 + a0;                                               // 0x0057a740: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0057a744: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0057a748: jr $v1
    /* nop */                                                   // 0x0057a74c: nop 
label_0x57a750:
    a1 = *(int32_t*)((s2) + 0x58);                              // 0x0057a750: lw $a1, 0x58($s2)
    FPU_F12 = FPU_F23;                                          // 0x0057a754: mov.s $f12, $f23
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057a758: lbu $a0, 0x5c($s2)
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057a75c: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057a760: lbu $a3, 4($s2)
    t0 = *(int32_t*)((s2) + 0x60);                              // 0x0057a764: lw $t0, 0x60($s2)
    func_00575450();  // 575450                                 // 0x0057a768: jal 0x575450
    FPU_F13 = FPU_F22;                                          // 0x0057a76c: mov.s $f13, $f22
    goto label_0x57afec;                                        // 0x0057a770: b 0x57afec
    /* nop */                                                   // 0x0057a774: nop 
label_0x57a778:
    a1 = *(int32_t*)((s2) + 0x58);                              // 0x0057a778: lw $a1, 0x58($s2)
    FPU_F13 = FPU_F22;                                          // 0x0057a77c: mov.s $f13, $f22
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057a780: lbu $a0, 0x5c($s2)
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057a784: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057a788: lbu $a3, 4($s2)
    t0 = *(int32_t*)((s2) + 0x64);                              // 0x0057a78c: lw $t0, 0x64($s2)
    func_00575450();  // 575450                                 // 0x0057a790: jal 0x575450
    FPU_F12 = FPU_F23;                                          // 0x0057a794: mov.s $f12, $f23
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057a798: lw $v1, -0x5d94($gp)
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x0057a79c: lhu $v1, 0x18($v1)
    v1 = v1 & 0x80;                                             // 0x0057a7a0: andi $v1, $v1, 0x80
    v1 = v1 >> 7;                                               // 0x0057a7a4: sra $v1, $v1, 7
    if (v1 == 0) goto label_0x57afec;                           // 0x0057a7a8: beqz $v1, 0x57afec
    /* nop */                                                   // 0x0057a7ac: nop 
    v0 = 0x4000 << 16;                                          // 0x0057a7b0: lui $v0, 0x4000
    a0 = *(int32_t*)((s2) + 0x58);                              // 0x0057a7b4: lw $a0, 0x58($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a7b8: mtc1 $v0, $f0
    v1 = 0xff00 << 16;                                          // 0x0057a7bc: lui $v1, 0xff00
    FPU_F12 = FPU_F23;                                          // 0x0057a7c0: mov.s $f12, $f23
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x0057a7c4: sub.s $f13, $f20, $f0
    a0 = a0 | v1;                                               // 0x0057a7c8: or $a0, $a0, $v1
    FPU_F14 = FPU_F21;                                          // 0x0057a7cc: mov.s $f14, $f21
    func_00577a80();  // 577a80                                 // 0x0057a7d0: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057a7d4: mov.s $f15, $f20
    goto label_0x57afec;                                        // 0x0057a7d8: b 0x57afec
    /* nop */                                                   // 0x0057a7dc: nop 
label_0x57a7e0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057a7e0: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057a7e4: lui $at, 7
    at = v1 + at;                                               // 0x0057a7e8: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x6fe8);                           // 0x0057a7ec: lw $v1, -0x6fe8($at)
    if (v1 != 0) goto label_0x57a7fc;                           // 0x0057a7f0: bnez $v1, 0x57a7fc
    /* nop */                                                   // 0x0057a7f4: nop 
    *(uint8_t*)((s2) + 5) = 0;                                  // 0x0057a7f8: sb $zero, 5($s2)
label_0x57a7fc:
    a0 = *(uint8_t*)((s2) + 5);                                 // 0x0057a7fc: lbu $a0, 5($s2)
    v1 = 1;                                                     // 0x0057a800: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57a8bc;                          // 0x0057a804: beq $a0, $v1, 0x57a8bc
    /* nop */                                                   // 0x0057a808: nop 
    if (a0 == 0) goto label_0x57a81c;                           // 0x0057a80c: beqz $a0, 0x57a81c
    /* nop */                                                   // 0x0057a810: nop 
    goto label_0x57afec;                                        // 0x0057a814: b 0x57afec
    /* nop */                                                   // 0x0057a818: nop 
label_0x57a81c:
    FPU_F14 = *(float*)((s2) + 0x40);  // Load float            // 0x0057a81c: lwc1 $f14, 0x40($s2)
    a0 = 8;                                                     // 0x0057a820: addiu $a0, $zero, 8
    FPU_F15 = *(float*)((s2) + 0x44);  // Load float            // 0x0057a824: lwc1 $f15, 0x44($s2)
    a1 = 0;                                                     // 0x0057a828: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x0057a82c: mov.s $f12, $f23
    func_00577e00();  // 577e00                                 // 0x0057a830: jal 0x577e00
    FPU_F13 = FPU_F22;                                          // 0x0057a834: mov.s $f13, $f22
    func_0010ae00();  // 10ae00                                 // 0x0057a838: jal 0x10ae00
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0057a83c: lw $a0, 0x60($s2)
    v1 = 1;                                                     // 0x0057a840: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x57a888;                          // 0x0057a844: bne $v0, $v1, 0x57a888
    v1 = 0x4040 << 16;                                          // 0x0057a848: lui $v1, 0x4040
    v1 = 0x40c0 << 16;                                          // 0x0057a84c: lui $v1, 0x40c0
    v0 = 0x3f80 << 16;                                          // 0x0057a850: lui $v0, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057a854: mtc1 $v1, $f1
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057a858: lbu $a0, 0x5c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a85c: mtc1 $v0, $f0
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057a860: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057a864: lbu $a3, 4($s2)
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057a868: add.s $f12, $f1, $f23
    t0 = *(int32_t*)((s2) + 0x60);                              // 0x0057a86c: lw $t0, 0x60($s2)
    a1 = -1;                                                    // 0x0057a870: addiu $a1, $zero, -1
    func_00575450();  // 575450                                 // 0x0057a874: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057a878: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057a87c: b 0x57afec
    /* nop */                                                   // 0x0057a880: nop 
    v1 = 0x4040 << 16;                                          // 0x0057a884: lui $v1, 0x4040
label_0x57a888:
    v0 = 0x3f80 << 16;                                          // 0x0057a888: lui $v0, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057a88c: mtc1 $v1, $f1
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057a890: lbu $a0, 0x5c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a894: mtc1 $v0, $f0
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057a898: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057a89c: lbu $a3, 4($s2)
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057a8a0: add.s $f12, $f1, $f23
    t0 = *(int32_t*)((s2) + 0x60);                              // 0x0057a8a4: lw $t0, 0x60($s2)
    a1 = -1;                                                    // 0x0057a8a8: addiu $a1, $zero, -1
    func_00575450();  // 575450                                 // 0x0057a8ac: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057a8b0: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057a8b4: b 0x57afec
    /* nop */                                                   // 0x0057a8b8: nop 
label_0x57a8bc:
    FPU_F14 = *(float*)((s2) + 0x40);  // Load float            // 0x0057a8bc: lwc1 $f14, 0x40($s2)
    a0 = 9;                                                     // 0x0057a8c0: addiu $a0, $zero, 9
    FPU_F15 = *(float*)((s2) + 0x44);  // Load float            // 0x0057a8c4: lwc1 $f15, 0x44($s2)
    a1 = 0;                                                     // 0x0057a8c8: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x0057a8cc: mov.s $f12, $f23
    func_00577e00();  // 577e00                                 // 0x0057a8d0: jal 0x577e00
    FPU_F13 = FPU_F22;                                          // 0x0057a8d4: mov.s $f13, $f22
    v1 = 0x4040 << 16;                                          // 0x0057a8d8: lui $v1, 0x4040
    v0 = 0x4000 << 16;                                          // 0x0057a8dc: lui $v0, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057a8e0: mtc1 $v1, $f1
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057a8e4: lbu $a0, 0x5c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a8e8: mtc1 $v0, $f0
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057a8ec: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057a8f0: lbu $a3, 4($s2)
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057a8f4: add.s $f12, $f1, $f23
    t0 = *(int32_t*)((s2) + 0x60);                              // 0x0057a8f8: lw $t0, 0x60($s2)
    a1 = -1;                                                    // 0x0057a8fc: addiu $a1, $zero, -1
    func_00575450();  // 575450                                 // 0x0057a900: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057a904: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057a908: b 0x57afec
    /* nop */                                                   // 0x0057a90c: nop 
label_0x57a910:
    a0 = 7;                                                     // 0x0057a910: addiu $a0, $zero, 7
    a1 = 0;                                                     // 0x0057a914: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x0057a918: mov.s $f12, $f23
    func_00577e00();  // 577e00                                 // 0x0057a91c: jal 0x577e00
    FPU_F13 = FPU_F22;                                          // 0x0057a920: mov.s $f13, $f22
    func_0010ae00();  // 10ae00                                 // 0x0057a924: jal 0x10ae00
    a0 = *(int32_t*)((s2) + 0x64);                              // 0x0057a928: lw $a0, 0x64($s2)
    if (v0 == 0) goto label_0x57afec;                           // 0x0057a92c: beqz $v0, 0x57afec
    /* nop */                                                   // 0x0057a930: nop 
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x0057a934: lwc1 $f1, 0x40($s2)
    v0 = 0x4f00 << 16;                                          // 0x0057a938: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a93c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057a940: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0057a944: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x57a960;                          // 0x0057a948: bc1t 0x57a960
    s1 = *(uint8_t*)((s2) + 4);                                 // 0x0057a94c: lbu $s1, 4($s2)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0057a950: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057a954: mfc1 $v1, $f1
    goto label_0x57a97c;                                        // 0x0057a958: b 0x57a97c
    a0 = *(int32_t*)((s2) + 0x64);                              // 0x0057a95c: lw $a0, 0x64($s2)
label_0x57a960:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0057a960: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0057a964: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0057a968: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057a96c: mfc1 $v1, $f1
    /* nop */                                                   // 0x0057a970: nop 
    v1 = v1 | v0;                                               // 0x0057a974: or $v1, $v1, $v0
    a0 = *(int32_t*)((s2) + 0x64);                              // 0x0057a978: lw $a0, 0x64($s2)
label_0x57a97c:
    func_0010ae00();  // 10ae00                                 // 0x0057a97c: jal 0x10ae00
    s0 = v1 & 0xffff;                                           // 0x0057a980: andi $s0, $v1, 0xffff
    v0 = v0 + 2;                                                // 0x0057a984: addiu $v0, $v0, 2
    v1 = s1 & 0xff;                                             // 0x0057a988: andi $v1, $s1, 0xff
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0057a98c: mult $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057a990: srl $v0, $v0, 1
    at = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0057a994: sltu $at, $s0, $v0
    if (at == 0) goto label_0x57aa0c;                           // 0x0057a998: beqz $at, 0x57aa0c
    /* nop */                                                   // 0x0057a99c: nop 
    v0 = (unsigned)v1 >> 1;                                     // 0x0057a9a0: srl $v0, $v1, 1
    a1 = *(int32_t*)((s2) + 0x64);                              // 0x0057a9a4: lw $a1, 0x64($s2)
    lo = s0 / v0; hi = s0 % v0;                                 // 0x0057a9a8: div $zero, $s0, $v0
    a0 = sp + 0x50;                                             // 0x0057a9ac: addiu $a0, $sp, 0x50
    /* nop */                                                   // 0x0057a9b0: nop 
    v0 = lo;                                                    // 0x0057a9b4: mflo $v0
    v0 = v0 + -2;                                               // 0x0057a9b8: addiu $v0, $v0, -2
    s0 = v0 & 0xffff;                                           // 0x0057a9bc: andi $s0, $v0, 0xffff
    func_00107ab8();  // 107ab8                                 // 0x0057a9c0: jal 0x107ab8
    a2 = s0;                                                    // 0x0057a9c4: move $a2, $s0
    v0 = s0 & 0xffff;                                           // 0x0057a9c8: andi $v0, $s0, 0xffff
    v1 = 0x4080 << 16;                                          // 0x0057a9cc: lui $v1, 0x4080
    a0 = v0 + sp;                                               // 0x0057a9d0: addu $a0, $v0, $sp
    a1 = -1;                                                    // 0x0057a9d4: addiu $a1, $zero, -1
    *(uint8_t*)((a0) + 0x50) = 0;                               // 0x0057a9d8: sb $zero, 0x50($a0)
    v0 = 0x4040 << 16;                                          // 0x0057a9dc: lui $v0, 0x4040
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057a9e0: mtc1 $v1, $f1
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057a9e4: lbu $a0, 0x5c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a9e8: mtc1 $v0, $f0
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057a9ec: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057a9f0: lbu $a3, 4($s2)
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057a9f4: add.s $f12, $f1, $f23
    t0 = sp + 0x50;                                             // 0x0057a9f8: addiu $t0, $sp, 0x50
    func_00575450();  // 575450                                 // 0x0057a9fc: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057aa00: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057aa04: b 0x57afec
    /* nop */                                                   // 0x0057aa08: nop 
label_0x57aa0c:
    v0 = 0x4080 << 16;                                          // 0x0057aa0c: lui $v0, 0x4080
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057aa10: lbu $a0, 0x5c($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057aa14: mtc1 $v0, $f1
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057aa18: lbu $a2, 0x5d($s2)
    t0 = *(int32_t*)((s2) + 0x64);                              // 0x0057aa1c: lw $t0, 0x64($s2)
    a3 = s1;                                                    // 0x0057aa20: move $a3, $s1
    v0 = 0x4040 << 16;                                          // 0x0057aa24: lui $v0, 0x4040
    a1 = -1;                                                    // 0x0057aa28: addiu $a1, $zero, -1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057aa2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057aa30: nop 
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057aa34: add.s $f12, $f1, $f23
    func_00575450();  // 575450                                 // 0x0057aa38: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057aa3c: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057aa40: b 0x57afec
    /* nop */                                                   // 0x0057aa44: nop 
label_0x57aa48:
    a0 = 7;                                                     // 0x0057aa48: addiu $a0, $zero, 7
    a1 = 0;                                                     // 0x0057aa4c: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x0057aa50: mov.s $f12, $f23
    func_00577e00();  // 577e00                                 // 0x0057aa54: jal 0x577e00
    FPU_F13 = FPU_F22;                                          // 0x0057aa58: mov.s $f13, $f22
    func_0010ae00();  // 10ae00                                 // 0x0057aa5c: jal 0x10ae00
    a0 = *(int32_t*)((s2) + 0x64);                              // 0x0057aa60: lw $a0, 0x64($s2)
    if (v0 == 0) goto label_0x57afec;                           // 0x0057aa64: beqz $v0, 0x57afec
    /* nop */                                                   // 0x0057aa68: nop 
    v1 = 0x4080 << 16;                                          // 0x0057aa6c: lui $v1, 0x4080
    v0 = 0x4040 << 16;                                          // 0x0057aa70: lui $v0, 0x4040
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057aa74: mtc1 $v1, $f1
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057aa78: lbu $a0, 0x5c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057aa7c: mtc1 $v0, $f0
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057aa80: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057aa84: lbu $a3, 4($s2)
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057aa88: add.s $f12, $f1, $f23
    t0 = 0x5f << 16;                                            // 0x0057aa8c: lui $t0, 0x5f
    a1 = -1;                                                    // 0x0057aa90: addiu $a1, $zero, -1
    t0 = 0x005f26b0;  // t0 + 0x26b0                            // 0x0057aa94: addiu $t0, $t0, 0x26b0
    func_00575450();  // 575450                                 // 0x0057aa98: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057aa9c: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057aaa0: b 0x57afec
    /* nop */                                                   // 0x0057aaa4: nop 
label_0x57aaa8:
    a0 = *(uint8_t*)(s2);                                       // 0x0057aaa8: lbu $a0, 0($s2)
    v1 = a0 + -0xb;                                             // 0x0057aaac: addiu $v1, $a0, -0xb
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x0057aab0: sltiu $at, $v1, 2
    if (at == 0) goto label_0x57afec;                           // 0x0057aab4: beqz $at, 0x57afec
    /* nop */                                                   // 0x0057aab8: nop 
    v0 = 0xb;                                                   // 0x0057aabc: addiu $v0, $zero, 0xb
    if (a0 != v0) goto label_0x57aae4;                          // 0x0057aac0: bne $a0, $v0, 0x57aae4
    /* nop */                                                   // 0x0057aac4: nop 
    a0 = 0x16;                                                  // 0x0057aac8: addiu $a0, $zero, 0x16
    a1 = 0;                                                     // 0x0057aacc: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x0057aad0: mov.s $f12, $f23
    func_00577e00();  // 577e00                                 // 0x0057aad4: jal 0x577e00
    FPU_F13 = FPU_F22;                                          // 0x0057aad8: mov.s $f13, $f22
    goto label_0x57ab1c;                                        // 0x0057aadc: b 0x57ab1c
    v1 = 0x4080 << 16;                                          // 0x0057aae0: lui $v1, 0x4080
label_0x57aae4:
    a0 = 0x17;                                                  // 0x0057aae4: addiu $a0, $zero, 0x17
    a1 = 0;                                                     // 0x0057aae8: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x0057aaec: mov.s $f12, $f23
    func_00577e00();  // 577e00                                 // 0x0057aaf0: jal 0x577e00
    FPU_F13 = FPU_F22;                                          // 0x0057aaf4: mov.s $f13, $f22
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057aaf8: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057aafc: lui $at, 7
    at = v0 + at;                                               // 0x0057ab00: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x6fe8);                           // 0x0057ab04: lw $v0, -0x6fe8($at)
    if (v0 != 0) goto label_0x57ab18;                           // 0x0057ab08: bnez $v0, 0x57ab18
    /* nop */                                                   // 0x0057ab0c: nop 
    v0 = 0xb;                                                   // 0x0057ab10: addiu $v0, $zero, 0xb
    *(uint8_t*)(s2) = v0;                                       // 0x0057ab14: sb $v0, 0($s2)
label_0x57ab18:
    v1 = 0x4080 << 16;                                          // 0x0057ab18: lui $v1, 0x4080
label_0x57ab1c:
    v0 = 0x4000 << 16;                                          // 0x0057ab1c: lui $v0, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057ab20: mtc1 $v1, $f1
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057ab24: lbu $a0, 0x5c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ab28: mtc1 $v0, $f0
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057ab2c: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057ab30: lbu $a3, 4($s2)
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057ab34: add.s $f12, $f1, $f23
    t0 = *(int32_t*)((s2) + 0x60);                              // 0x0057ab38: lw $t0, 0x60($s2)
    a1 = -1;                                                    // 0x0057ab3c: addiu $a1, $zero, -1
    func_00575450();  // 575450                                 // 0x0057ab40: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057ab44: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057ab48: b 0x57afec
    /* nop */                                                   // 0x0057ab4c: nop 
label_0x57ab50:
    FPU_F0 = (int32_t)FPU_F15;  // float -> int                 // 0x0057ab50: cvt.w.s $f0, $f15
    v0 = 4;                                                     // 0x0057ab54: addiu $v0, $zero, 4
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057ab58: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057ab5c: nop 
    a0 = (int64_t)v1 << 0x30;                                   // 0x0057ab60: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057ab64: dsra32 $a0, $a0, 0x10
    if (a0 == v0) goto label_0x57abf4;                          // 0x0057ab68: beq $a0, $v0, 0x57abf4
    FPU_F0 = (int32_t)FPU_F14;  // float -> int                 // 0x0057ab6c: cvt.w.s $f0, $f14
    v1 = 2;                                                     // 0x0057ab70: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57ab88;                          // 0x0057ab74: beq $a0, $v1, 0x57ab88
    FPU_F0 = (int32_t)FPU_F14;  // float -> int                 // 0x0057ab78: cvt.w.s $f0, $f14
    goto label_0x57acc4;                                        // 0x0057ab7c: b 0x57acc4
    FPU_F0 = (int32_t)FPU_F14;  // float -> int                 // 0x0057ab80: cvt.w.s $f0, $f14
    FPU_F0 = (int32_t)FPU_F14;  // float -> int                 // 0x0057ab84: cvt.w.s $f0, $f14
label_0x57ab88:
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057ab88: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057ab8c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057ab90: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057ab94: dsra32 $v0, $v0, 0x10
    if (v0 != v1) goto label_0x57abd0;                          // 0x0057ab98: bne $v0, $v1, 0x57abd0
    v0 = 0xff00 << 16;                                          // 0x0057ab9c: lui $v0, 0xff00
    v1 = 0x3f80 << 16;                                          // 0x0057aba0: lui $v1, 0x3f80
    v0 = 0xff00 << 16;                                          // 0x0057aba4: lui $v0, 0xff00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057aba8: mtc1 $v1, $f0
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057abac: ori $a0, $v0, 1
    FPU_F12 = FPU_F23;                                          // 0x0057abb0: mov.s $f12, $f23
    FPU_F14 = FPU_F0 + FPU_F23;                                 // 0x0057abb4: add.s $f14, $f0, $f23
    FPU_F15 = FPU_F0 + FPU_F22;                                 // 0x0057abb8: add.s $f15, $f0, $f22
    func_00577a80();  // 577a80                                 // 0x0057abbc: jal 0x577a80
    FPU_F13 = FPU_F22;                                          // 0x0057abc0: mov.s $f13, $f22
    goto label_0x57afec;                                        // 0x0057abc4: b 0x57afec
    /* nop */                                                   // 0x0057abc8: nop 
    v0 = 0xff00 << 16;                                          // 0x0057abcc: lui $v0, 0xff00
label_0x57abd0:
    FPU_F12 = FPU_F23;                                          // 0x0057abd0: mov.s $f12, $f23
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057abd4: ori $a0, $v0, 1
    FPU_F14 = FPU_F21;                                          // 0x0057abd8: mov.s $f14, $f21
    FPU_F13 = FPU_F22;                                          // 0x0057abdc: mov.s $f13, $f22
    func_00579070();  // 579070                                 // 0x0057abe0: jal 0x579070
    FPU_F15 = FPU_F22;                                          // 0x0057abe4: mov.s $f15, $f22
    goto label_0x57afec;                                        // 0x0057abe8: b 0x57afec
    /* nop */                                                   // 0x0057abec: nop 
    FPU_F0 = (int32_t)FPU_F14;  // float -> int                 // 0x0057abf0: cvt.w.s $f0, $f14
label_0x57abf4:
    v0 = 2;                                                     // 0x0057abf4: addiu $v0, $zero, 2
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057abf8: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057abfc: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057ac00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057ac04: dsra32 $v1, $v1, 0x10
    if (v1 != v0) goto label_0x57ac74;                          // 0x0057ac08: bne $v1, $v0, 0x57ac74
    v1 = 0x4000 << 16;                                          // 0x0057ac0c: lui $v1, 0x4000
    v1 = 0x3f80 << 16;                                          // 0x0057ac10: lui $v1, 0x3f80
    v0 = 0xff00 << 16;                                          // 0x0057ac14: lui $v0, 0xff00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057ac18: mtc1 $v1, $f0
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057ac1c: ori $a0, $v0, 1
    FPU_F12 = FPU_F23;                                          // 0x0057ac20: mov.s $f12, $f23
    FPU_F20 = FPU_F0 + FPU_F23;                                 // 0x0057ac24: add.s $f20, $f0, $f23
    FPU_F15 = FPU_F0 + FPU_F22;                                 // 0x0057ac28: add.s $f15, $f0, $f22
    FPU_F13 = FPU_F22;                                          // 0x0057ac2c: mov.s $f13, $f22
    func_00577a80();  // 577a80                                 // 0x0057ac30: jal 0x577a80
    FPU_F14 = FPU_F20;                                          // 0x0057ac34: mov.s $f14, $f20
    v0 = 0x4000 << 16;                                          // 0x0057ac38: lui $v0, 0x4000
    v1 = 0x4040 << 16;                                          // 0x0057ac3c: lui $v1, 0x4040
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ac40: mtc1 $v0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057ac44: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057ac48: nop 
    FPU_F13 = FPU_F1 + FPU_F22;                                 // 0x0057ac4c: add.s $f13, $f1, $f22
    v0 = 0xffd0 << 16;                                          // 0x0057ac50: lui $v0, 0xffd0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057ac54: ori $a0, $v0, 0xd0d0
    FPU_F15 = FPU_F0 + FPU_F22;                                 // 0x0057ac58: add.s $f15, $f0, $f22
    FPU_F12 = FPU_F23;                                          // 0x0057ac5c: mov.s $f12, $f23
    func_00577a80();  // 577a80                                 // 0x0057ac60: jal 0x577a80
    FPU_F14 = FPU_F20;                                          // 0x0057ac64: mov.s $f14, $f20
    goto label_0x57afec;                                        // 0x0057ac68: b 0x57afec
    /* nop */                                                   // 0x0057ac6c: nop 
    v1 = 0x4000 << 16;                                          // 0x0057ac70: lui $v1, 0x4000
label_0x57ac74:
    v0 = 0xff00 << 16;                                          // 0x0057ac74: lui $v0, 0xff00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057ac78: mtc1 $v1, $f0
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057ac7c: ori $a0, $v0, 1
    FPU_F12 = FPU_F23;                                          // 0x0057ac80: mov.s $f12, $f23
    FPU_F14 = FPU_F21 - FPU_F0;                                 // 0x0057ac84: sub.s $f14, $f21, $f0
    FPU_F13 = FPU_F22;                                          // 0x0057ac88: mov.s $f13, $f22
    func_00579070();  // 579070                                 // 0x0057ac8c: jal 0x579070
    FPU_F15 = FPU_F22;                                          // 0x0057ac90: mov.s $f15, $f22
    v0 = 0x4000 << 16;                                          // 0x0057ac94: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ac98: mtc1 $v0, $f0
    FPU_F12 = FPU_F23;                                          // 0x0057ac9c: mov.s $f12, $f23
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x0057aca0: sub.s $f13, $f20, $f0
    v0 = 0xffd0 << 16;                                          // 0x0057aca4: lui $v0, 0xffd0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057aca8: ori $a0, $v0, 0xd0d0
    FPU_F14 = FPU_F21 - FPU_F0;                                 // 0x0057acac: sub.s $f14, $f21, $f0
    func_00579070();  // 579070                                 // 0x0057acb0: jal 0x579070
    FPU_F15 = FPU_F13;                                          // 0x0057acb4: mov.s $f15, $f13
    goto label_0x57afec;                                        // 0x0057acb8: b 0x57afec
    /* nop */                                                   // 0x0057acbc: nop 
    FPU_F0 = (int32_t)FPU_F14;  // float -> int                 // 0x0057acc0: cvt.w.s $f0, $f14
label_0x57acc4:
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057acc4: mfc1 $v0, $f0
    /* nop */                                                   // 0x0057acc8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057accc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057acd0: dsra32 $v0, $v0, 0x10
    if (v0 != v1) goto label_0x57ad18;                          // 0x0057acd4: bne $v0, $v1, 0x57ad18
    v0 = 0xff00 << 16;                                          // 0x0057acd8: lui $v0, 0xff00
    v0 = 0x3f80 << 16;                                          // 0x0057acdc: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ace0: mtc1 $v0, $f1
    FPU_F13 = FPU_F22;                                          // 0x0057ace4: mov.s $f13, $f22
    v0 = 0x4000 << 16;                                          // 0x0057ace8: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057acec: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057acf0: nop 
    FPU_F14 = FPU_F1 + FPU_F23;                                 // 0x0057acf4: add.s $f14, $f1, $f23
    v0 = 0xffd0 << 16;                                          // 0x0057acf8: lui $v0, 0xffd0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057acfc: ori $a0, $v0, 0xd0d0
    FPU_F15 = FPU_F20 - FPU_F0;                                 // 0x0057ad00: sub.s $f15, $f20, $f0
    func_00577a80();  // 577a80                                 // 0x0057ad04: jal 0x577a80
    FPU_F12 = FPU_F23;                                          // 0x0057ad08: mov.s $f12, $f23
    goto label_0x57afec;                                        // 0x0057ad0c: b 0x57afec
    /* nop */                                                   // 0x0057ad10: nop 
    v0 = 0xff00 << 16;                                          // 0x0057ad14: lui $v0, 0xff00
label_0x57ad18:
    FPU_F12 = FPU_F23;                                          // 0x0057ad18: mov.s $f12, $f23
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057ad1c: ori $a0, $v0, 1
    FPU_F13 = FPU_F22;                                          // 0x0057ad20: mov.s $f13, $f22
    FPU_F14 = FPU_F21;                                          // 0x0057ad24: mov.s $f14, $f21
    func_00579070();  // 579070                                 // 0x0057ad28: jal 0x579070
    FPU_F15 = FPU_F22;                                          // 0x0057ad2c: mov.s $f15, $f22
    v1 = 0x4000 << 16;                                          // 0x0057ad30: lui $v1, 0x4000
    v0 = 0xffd0 << 16;                                          // 0x0057ad34: lui $v0, 0xffd0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057ad38: mtc1 $v1, $f0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057ad3c: ori $a0, $v0, 0xd0d0
    FPU_F12 = FPU_F23;                                          // 0x0057ad40: mov.s $f12, $f23
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x0057ad44: sub.s $f13, $f20, $f0
    FPU_F14 = FPU_F21;                                          // 0x0057ad48: mov.s $f14, $f21
    func_00579070();  // 579070                                 // 0x0057ad4c: jal 0x579070
    FPU_F15 = FPU_F13;                                          // 0x0057ad50: mov.s $f15, $f13
    v1 = 0x4000 << 16;                                          // 0x0057ad54: lui $v1, 0x4000
    v0 = 0xffd0 << 16;                                          // 0x0057ad58: lui $v0, 0xffd0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057ad5c: mtc1 $v1, $f0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057ad60: ori $a0, $v0, 0xd0d0
    FPU_F12 = FPU_F21;                                          // 0x0057ad64: mov.s $f12, $f21
    FPU_F15 = FPU_F20 - FPU_F0;                                 // 0x0057ad68: sub.s $f15, $f20, $f0
    FPU_F14 = FPU_F21;                                          // 0x0057ad6c: mov.s $f14, $f21
    func_00578ff0();  // 578ff0                                 // 0x0057ad70: jal 0x578ff0
    FPU_F13 = FPU_F22;                                          // 0x0057ad74: mov.s $f13, $f22
    v0 = 0x4000 << 16;                                          // 0x0057ad78: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ad7c: mtc1 $v0, $f0
    FPU_F13 = FPU_F22;                                          // 0x0057ad80: mov.s $f13, $f22
    FPU_F15 = FPU_F20 - FPU_F0;                                 // 0x0057ad84: sub.s $f15, $f20, $f0
    v0 = 0xff00 << 16;                                          // 0x0057ad88: lui $v0, 0xff00
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057ad8c: ori $a0, $v0, 1
    FPU_F12 = FPU_F23;                                          // 0x0057ad90: mov.s $f12, $f23
    func_00578ff0();  // 578ff0                                 // 0x0057ad94: jal 0x578ff0
    FPU_F14 = FPU_F23;                                          // 0x0057ad98: mov.s $f14, $f23
    goto label_0x57afec;                                        // 0x0057ad9c: b 0x57afec
    /* nop */                                                   // 0x0057ada0: nop 
label_0x57ada4:
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x0057ada4: lbu $v0, 5($s2)
    if (v0 != a1) goto label_0x57adcc;                          // 0x0057ada8: bne $v0, $a1, 0x57adcc
    FPU_F12 = FPU_F23;                                          // 0x0057adac: mov.s $f12, $f23
    FPU_F12 = FPU_F23;                                          // 0x0057adb0: mov.s $f12, $f23
    a0 = 0x19;                                                  // 0x0057adb4: addiu $a0, $zero, 0x19
    func_00577bb0();  // 577bb0                                 // 0x0057adb8: jal 0x577bb0
    FPU_F13 = FPU_F22;                                          // 0x0057adbc: mov.s $f13, $f22
    goto label_0x57afec;                                        // 0x0057adc0: b 0x57afec
    /* nop */                                                   // 0x0057adc4: nop 
    FPU_F12 = FPU_F23;                                          // 0x0057adc8: mov.s $f12, $f23
label_0x57adcc:
    a0 = 0x18;                                                  // 0x0057adcc: addiu $a0, $zero, 0x18
    func_00577bb0();  // 577bb0                                 // 0x0057add0: jal 0x577bb0
    FPU_F13 = FPU_F22;                                          // 0x0057add4: mov.s $f13, $f22
    goto label_0x57afec;                                        // 0x0057add8: b 0x57afec
    /* nop */                                                   // 0x0057addc: nop 
label_0x57ade0:
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x0057ade0: lbu $v0, 5($s2)
    if (v0 != a1) goto label_0x57ae08;                          // 0x0057ade4: bne $v0, $a1, 0x57ae08
    FPU_F12 = FPU_F23;                                          // 0x0057ade8: mov.s $f12, $f23
    FPU_F12 = FPU_F23;                                          // 0x0057adec: mov.s $f12, $f23
    a0 = 0x1b;                                                  // 0x0057adf0: addiu $a0, $zero, 0x1b
    func_00577bb0();  // 577bb0                                 // 0x0057adf4: jal 0x577bb0
    FPU_F13 = FPU_F22;                                          // 0x0057adf8: mov.s $f13, $f22
    goto label_0x57afec;                                        // 0x0057adfc: b 0x57afec
    /* nop */                                                   // 0x0057ae00: nop 
    FPU_F12 = FPU_F23;                                          // 0x0057ae04: mov.s $f12, $f23
label_0x57ae08:
    a0 = 0x1a;                                                  // 0x0057ae08: addiu $a0, $zero, 0x1a
    func_00577bb0();  // 577bb0                                 // 0x0057ae0c: jal 0x577bb0
    FPU_F13 = FPU_F22;                                          // 0x0057ae10: mov.s $f13, $f22
    goto label_0x57afec;                                        // 0x0057ae14: b 0x57afec
    /* nop */                                                   // 0x0057ae18: nop 
label_0x57ae1c:
    a0 = *(uint8_t*)((s2) + 5);                                 // 0x0057ae1c: lbu $a0, 5($s2)
    v1 = 2;                                                     // 0x0057ae20: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x57ae94;                          // 0x0057ae24: bne $a0, $v1, 0x57ae94
    /* nop */                                                   // 0x0057ae28: nop 
    a0 = *(uint8_t*)((s2) + 0x5f);                              // 0x0057ae2c: lbu $a0, 0x5f($s2)
    at = 7 << 16;                                               // 0x0057ae30: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057ae34: lw $a1, -0x5d98($gp)
    v1 = a0 << 2;                                               // 0x0057ae38: sll $v1, $a0, 2
    v1 = v1 + a1;                                               // 0x0057ae3c: addu $v1, $v1, $a1
    at = v1 + at;                                               // 0x0057ae40: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x7228);                           // 0x0057ae44: lw $v1, -0x7228($at)
    if (v1 == 0) goto label_0x57ae94;                           // 0x0057ae48: beqz $v1, 0x57ae94
    /* nop */                                                   // 0x0057ae4c: nop 
    v1 = *(int32_t*)((s2) + 0x64);                              // 0x0057ae50: lw $v1, 0x64($s2)
    v1 = *(uint8_t*)(v1);                                       // 0x0057ae54: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x57afec;                           // 0x0057ae58: beqz $v1, 0x57afec
    /* nop */                                                   // 0x0057ae5c: nop 
    v0 = a0 << 1;                                               // 0x0057ae60: sll $v0, $a0, 1
    at = 7 << 16;                                               // 0x0057ae64: lui $at, 7
    v0 = v0 + a1;                                               // 0x0057ae68: addu $v0, $v0, $a1
    at = v0 + at;                                               // 0x0057ae6c: addu $at, $v0, $at
    a1 = *(uint16_t*)((at) + -0x71d8);                          // 0x0057ae70: lhu $a1, -0x71d8($at)
    FPU_F12 = FPU_F23;                                          // 0x0057ae74: mov.s $f12, $f23
    at = 7 << 16;                                               // 0x0057ae78: lui $at, 7
    at = v0 + at;                                               // 0x0057ae7c: addu $at, $v0, $at
    a2 = *(uint16_t*)((at) + -0x71b0);                          // 0x0057ae80: lhu $a2, -0x71b0($at)
    func_00578c20();  // 578c20                                 // 0x0057ae84: jal 0x578c20
    FPU_F13 = FPU_F22;                                          // 0x0057ae88: mov.s $f13, $f22
    goto label_0x57afec;                                        // 0x0057ae8c: b 0x57afec
    /* nop */                                                   // 0x0057ae90: nop 
label_0x57ae94:
    v1 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057ae94: lbu $v1, 0x5d($s2)
    v1 = v1 & 0x80;                                             // 0x0057ae98: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x57afec;                           // 0x0057ae9c: bnez $v1, 0x57afec
    /* nop */                                                   // 0x0057aea0: nop 
    v1 = 0x3f80 << 16;                                          // 0x0057aea4: lui $v1, 0x3f80
    v0 = 0xff00 << 16;                                          // 0x0057aea8: lui $v0, 0xff00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057aeac: mtc1 $v1, $f0
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057aeb0: ori $a0, $v0, 1
    FPU_F12 = FPU_F23;                                          // 0x0057aeb4: mov.s $f12, $f23
    FPU_F14 = FPU_F21 - FPU_F0;                                 // 0x0057aeb8: sub.s $f14, $f21, $f0
    FPU_F15 = FPU_F20 - FPU_F0;                                 // 0x0057aebc: sub.s $f15, $f20, $f0
    func_005793e0();  // 5793e0                                 // 0x0057aec0: jal 0x5793e0
    FPU_F13 = FPU_F22;                                          // 0x0057aec4: mov.s $f13, $f22
    v1 = 0x4000 << 16;                                          // 0x0057aec8: lui $v1, 0x4000
    v0 = 0xffd0 << 16;                                          // 0x0057aecc: lui $v0, 0xffd0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057aed0: mtc1 $v1, $f0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057aed4: ori $a0, $v0, 0xd0d0
    FPU_F13 = FPU_F22;                                          // 0x0057aed8: mov.s $f13, $f22
    FPU_F12 = FPU_F21 - FPU_F0;                                 // 0x0057aedc: sub.s $f12, $f21, $f0
    FPU_F15 = FPU_F20;                                          // 0x0057aee0: mov.s $f15, $f20
    func_00578ff0();  // 578ff0                                 // 0x0057aee4: jal 0x578ff0
    FPU_F14 = FPU_F12;                                          // 0x0057aee8: mov.s $f14, $f12
    v0 = 0x4000 << 16;                                          // 0x0057aeec: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057aef0: mtc1 $v0, $f0
    FPU_F14 = FPU_F21;                                          // 0x0057aef4: mov.s $f14, $f21
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x0057aef8: sub.s $f13, $f20, $f0
    v0 = 0xffd0 << 16;                                          // 0x0057aefc: lui $v0, 0xffd0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057af00: ori $a0, $v0, 0xd0d0
    FPU_F12 = FPU_F23;                                          // 0x0057af04: mov.s $f12, $f23
    func_00579070();  // 579070                                 // 0x0057af08: jal 0x579070
    FPU_F15 = FPU_F13;                                          // 0x0057af0c: mov.s $f15, $f13
    t0 = *(int32_t*)((s2) + 0x68);                              // 0x0057af10: lw $t0, 0x68($s2)
    if (t0 == 0) goto label_0x57afec;                           // 0x0057af14: beqz $t0, 0x57afec
    /* nop */                                                   // 0x0057af18: nop 
    v1 = 0x4080 << 16;                                          // 0x0057af1c: lui $v1, 0x4080
    v0 = 0x4000 << 16;                                          // 0x0057af20: lui $v0, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057af24: mtc1 $v1, $f1
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057af28: lbu $a0, 0x5c($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057af2c: mtc1 $v0, $f0
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057af30: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057af34: lbu $a3, 4($s2)
    FPU_F12 = FPU_F1 + FPU_F23;                                 // 0x0057af38: add.s $f12, $f1, $f23
    a1 = -1;                                                    // 0x0057af3c: addiu $a1, $zero, -1
    func_00575450();  // 575450                                 // 0x0057af40: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x0057af44: add.s $f13, $f0, $f22
    goto label_0x57afec;                                        // 0x0057af48: b 0x57afec
    /* nop */                                                   // 0x0057af4c: nop 
label_0x57af50:
    a1 = *(int32_t*)((s2) + 0x58);                              // 0x0057af50: lw $a1, 0x58($s2)
    FPU_F13 = FPU_F22;                                          // 0x0057af54: mov.s $f13, $f22
    a0 = *(uint8_t*)((s2) + 0x5c);                              // 0x0057af58: lbu $a0, 0x5c($s2)
    a2 = *(uint8_t*)((s2) + 0x5d);                              // 0x0057af5c: lbu $a2, 0x5d($s2)
    a3 = *(uint8_t*)((s2) + 4);                                 // 0x0057af60: lbu $a3, 4($s2)
    t0 = *(int32_t*)((s2) + 0x64);                              // 0x0057af64: lw $t0, 0x64($s2)
    func_00575450();  // 575450                                 // 0x0057af68: jal 0x575450
    FPU_F12 = FPU_F23;                                          // 0x0057af6c: mov.s $f12, $f23
    v0 = 0x3f80 << 16;                                          // 0x0057af70: lui $v0, 0x3f80
    a1 = *(uint8_t*)((s2) + 4);                                 // 0x0057af74: lbu $a1, 4($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057af78: mtc1 $v0, $f1
    a0 = *(int32_t*)((s2) + 0x58);                              // 0x0057af7c: lw $a0, 0x58($s2)
    v1 = 0xff00 << 16;                                          // 0x0057af80: lui $v1, 0xff00
    v0 = 0x4000 << 16;                                          // 0x0057af84: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057af88: mtc1 $v0, $f0
    FPU_F12 = FPU_F23;                                          // 0x0057af8c: mov.s $f12, $f23
    v0 = (unsigned)a1 >> 1;                                     // 0x0057af90: srl $v0, $a1, 1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057af94: mtc1 $v0, $f2
    a0 = a0 | v1;                                               // 0x0057af98: or $a0, $a0, $v1
    FPU_F14 = FPU_F21;                                          // 0x0057af9c: mov.s $f14, $f21
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057afa0: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F20 - FPU_F2;                                  // 0x0057afa4: sub.s $f2, $f20, $f2
    FPU_F13 = FPU_F2 - FPU_F1;                                  // 0x0057afa8: sub.s $f13, $f2, $f1
    func_00577a80();  // 577a80                                 // 0x0057afac: jal 0x577a80
    FPU_F15 = FPU_F0 + FPU_F2;                                  // 0x0057afb0: add.s $f15, $f0, $f2
    func_0010ae00();  // 10ae00                                 // 0x0057afb4: jal 0x10ae00
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x0057afb8: lw $a0, 0x60($s2)
    if (v0 == 0) goto label_0x57afec;                           // 0x0057afbc: beqz $v0, 0x57afec
    /* nop */                                                   // 0x0057afc0: nop 
    v0 = 0x4000 << 16;                                          // 0x0057afc4: lui $v0, 0x4000
    a0 = *(int32_t*)((s2) + 0x58);                              // 0x0057afc8: lw $a0, 0x58($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057afcc: mtc1 $v0, $f0
    v1 = 0xff00 << 16;                                          // 0x0057afd0: lui $v1, 0xff00
    FPU_F12 = FPU_F23;                                          // 0x0057afd4: mov.s $f12, $f23
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x0057afd8: sub.s $f13, $f20, $f0
    a0 = a0 | v1;                                               // 0x0057afdc: or $a0, $a0, $v1
    FPU_F14 = FPU_F21;                                          // 0x0057afe0: mov.s $f14, $f21
    func_00577a80();  // 577a80                                 // 0x0057afe4: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057afe8: mov.s $f15, $f20
label_0x57afec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057afec: ld $ra, 0x40($sp)
label_0x57aff0:
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0057aff0: lwc1 $f23, 0xc($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057aff4: lq $s2, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0057aff8: lwc1 $f22, 8($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057affc: lq $s1, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0057b000: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b004: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057b008: lwc1 $f20, 0($sp)
    return;                                                     // 0x0057b00c: jr $ra
    sp = sp + 0x2d0;                                            // 0x0057b010: addiu $sp, $sp, 0x2d0
}