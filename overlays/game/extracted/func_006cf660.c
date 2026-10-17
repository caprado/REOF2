void func_006cf660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x006cf660: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cf664: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006cf668: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cf66c: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006cf670: move $s0, $a0
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x006cf674: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x006cf678: ori $v0, $v0, 1
    func_006d4bb0();  // 6d4bb0                                 // 0x006cf67c: jal 0x6d4bb0
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x006cf680: sb $v0, 0x115($a0)
    if (v0 == 0) goto label_0x6cf78c;                           // 0x006cf684: beqz $v0, 0x6cf78c
    /* nop */                                                   // 0x006cf688: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006cf68c: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x006cf690: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6cf78c;                          // 0x006cf694: beq $v1, $v0, 0x6cf78c
    /* nop */                                                   // 0x006cf698: nop 
    if (v1 == 0) goto label_0x6cf78c;                           // 0x006cf69c: beqz $v1, 0x6cf78c
    /* nop */                                                   // 0x006cf6a0: nop 
    v0 = *(uint8_t*)((s0) + 0xd81);                             // 0x006cf6a4: lbu $v0, 0xd81($s0)
    if (v0 != 0) goto label_0x6cf78c;                           // 0x006cf6a8: bnez $v0, 0x6cf78c
    /* nop */                                                   // 0x006cf6ac: nop 
    a0 = s0;                                                    // 0x006cf6b0: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006cf6b4: jal 0x612150
    a1 = 0xfa;                                                  // 0x006cf6b8: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6cf78c;                           // 0x006cf6bc: beqz $v0, 0x6cf78c
    /* nop */                                                   // 0x006cf6c0: nop 
    func_006d4bc0();  // 6d4bc0                                 // 0x006cf6c4: jal 0x6d4bc0
    a0 = s0;                                                    // 0x006cf6c8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006cf6cc: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x006cf6d0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cf778;                          // 0x006cf6d4: bne $v1, $v0, 0x6cf778
    v0 = 0x3f80 << 16;                                          // 0x006cf6d8: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006cf6dc: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x6cf774;                           // 0x006cf6e0: bnez $v0, 0x6cf774
    /* nop */                                                   // 0x006cf6e4: nop 
    func_006d2590();  // 6d2590                                 // 0x006cf6e8: jal 0x6d2590
    a0 = s0;                                                    // 0x006cf6ec: move $a0, $s0
    if (v0 < 0) goto label_0x6cf708;                            // 0x006cf6f0: bltz $v0, 0x6cf708
    v1 = (unsigned)v0 >> 1;                                     // 0x006cf6f4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cf6f8: mtc1 $v0, $f0
    goto label_0x6cf720;                                        // 0x006cf6fc: b 0x6cf720
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006cf700: cvt.s.w $f20, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x006cf704: srl $v1, $v0, 1
label_0x6cf708:
    v0 = v0 & 1;                                                // 0x006cf708: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006cf70c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006cf710: mtc1 $v1, $f0
    /* nop */                                                   // 0x006cf714: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006cf718: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x006cf71c: add.s $f20, $f20, $f20
label_0x6cf720:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cf720: mtc1 $zero, $f0
    /* nop */                                                   // 0x006cf724: nop 
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x006cf728: c.eq.s $f20, $f0
    if (FPU_cond) goto label_0x6cf774;                          // 0x006cf72c: bc1t 0x6cf774
    /* nop */                                                   // 0x006cf730: nop 
    v1 = 1;                                                     // 0x006cf734: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x006cf738: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006cf73c: sb $v1, 9($s0)
    a0 = s0;                                                    // 0x006cf740: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006cf744: sb $v0, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x006cf748: jal 0x55eff0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006cf74c: sb $zero, 0x115($s0)
    v0 = 0x4120 << 16;                                          // 0x006cf750: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006cf754: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cf758: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x006cf75c: addiu $a1, $zero, 4
    FPU_F12 = FPU_F20;                                          // 0x006cf760: mov.s $f12, $f20
    func_006d4870();  // 6d4870                                 // 0x006cf764: jal 0x6d4870
    a2 = 0;                                                     // 0x006cf768: move $a2, $zero
    goto label_0x6cfcac;                                        // 0x006cf76c: b 0x6cfcac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cf770: ld $ra, 0x20($sp)
label_0x6cf774:
    v0 = 0x3f80 << 16;                                          // 0x006cf774: lui $v0, 0x3f80
label_0x6cf778:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cf778: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cf77c: jal 0x55eb00
    a0 = s0;                                                    // 0x006cf780: move $a0, $s0
    goto label_0x6cfca8;                                        // 0x006cf784: b 0x6cfca8
    /* nop */                                                   // 0x006cf788: nop 
label_0x6cf78c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006cf78c: lbu $a0, 0xa($s0)
    a1 = 3;                                                     // 0x006cf790: addiu $a1, $zero, 3
    if (a0 == a1) goto label_0x6cfbfc;                          // 0x006cf794: beq $a0, $a1, 0x6cfbfc
    v0 = 0x3f80 << 16;                                          // 0x006cf798: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x006cf79c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6cfb98;                          // 0x006cf7a0: beq $a0, $v0, 0x6cfb98
    v0 = 0x3f80 << 16;                                          // 0x006cf7a4: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006cf7a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6cf9b8;                          // 0x006cf7ac: beq $a0, $v1, 0x6cf9b8
    /* nop */                                                   // 0x006cf7b0: nop 
    if (a0 == 0) goto label_0x6cf920;                           // 0x006cf7b4: beqz $a0, 0x6cf920
    /* nop */                                                   // 0x006cf7b8: nop 
    v0 = 0xff;                                                  // 0x006cf7bc: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x6cf7d0;                          // 0x006cf7c0: beq $a0, $v0, 0x6cf7d0
    /* nop */                                                   // 0x006cf7c4: nop 
    goto label_0x6cfc48;                                        // 0x006cf7c8: b 0x6cfc48
    a0 = s0;                                                    // 0x006cf7cc: move $a0, $s0
label_0x6cf7d0:
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006cf7d0: sb $v1, 0xd81($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cf7d4: lbu $v0, -0x5f20($gp)
    v1 = 0x1e;                                                  // 0x006cf7d8: addiu $v1, $zero, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006cf7dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x006cf7e0: nop 
    /* nop */                                                   // 0x006cf7e4: nop 
    v0 = lo;                                                    // 0x006cf7e8: mflo $v0
    *(uint16_t*)((s0) + 0xd70) = v0;                            // 0x006cf7ec: sh $v0, 0xd70($s0)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006cf7f0: lhu $a0, 0x1e2($s0)
    func_006d4dd0();  // 6d4dd0                                 // 0x006cf7f4: jal 0x6d4dd0
    a1 = s0 + 0x38;                                             // 0x006cf7f8: addiu $a1, $s0, 0x38
    a1 = (int64_t)v0 << 0x38;                                   // 0x006cf7fc: dsll32 $a1, $v0, 0x18
    a0 = s0 + 0x38;                                             // 0x006cf800: addiu $a0, $s0, 0x38
    func_00610370();  // 610370                                 // 0x006cf804: jal 0x610370
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006cf808: dsra32 $a1, $a1, 0x18
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006cf80c: sb $v0, 0xcb7($s0)
    a1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006cf810: lbu $a1, 0xcb7($s0)
    func_00610320();  // 610320                                 // 0x006cf814: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x006cf818: addiu $a0, $s0, 0xc60
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006cf81c: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x006cf820: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6cf83c;                          // 0x006cf824: bne $v1, $v0, 0x6cf83c
    /* nop */                                                   // 0x006cf828: nop 
    func_006d4980();  // 6d4980                                 // 0x006cf82c: jal 0x6d4980
    a0 = s0;                                                    // 0x006cf830: move $a0, $s0
    goto label_0x6cfca8;                                        // 0x006cf834: b 0x6cfca8
    /* nop */                                                   // 0x006cf838: nop 
label_0x6cf83c:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006cf83c: lhu $v1, 0x1f2($s0)
    v0 = 0xc8;                                                  // 0x006cf840: addiu $v0, $zero, 0xc8
    if (v1 == v0) goto label_0x6cf874;                          // 0x006cf844: beq $v1, $v0, 0x6cf874
    v0 = 0x3f80 << 16;                                          // 0x006cf848: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006cf84c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006cf850: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cf854: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006cf858: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cf85c: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006cf860: jal 0x6d4870
    a2 = 0;                                                     // 0x006cf864: move $a2, $zero
    goto label_0x6cf884;                                        // 0x006cf868: b 0x6cf884
    v0 = 0x3b;                                                  // 0x006cf86c: addiu $v0, $zero, 0x3b
    v0 = 0x3f80 << 16;                                          // 0x006cf870: lui $v0, 0x3f80
label_0x6cf874:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cf874: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cf878: jal 0x55eb00
    a0 = s0;                                                    // 0x006cf87c: move $a0, $s0
    v0 = 0x3b;                                                  // 0x006cf880: addiu $v0, $zero, 0x3b
label_0x6cf884:
    a0 = s0;                                                    // 0x006cf884: move $a0, $s0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006cf888: sb $v0, 0xc54($s0)
    a1 = s0 + 0xc60;                                            // 0x006cf88c: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006cf890: jal 0x613cf0
    a2 = 0x7ff8;                                                // 0x006cf894: addiu $a2, $zero, 0x7ff8
    if (v0 != 0) goto label_0x6cf8d8;                           // 0x006cf898: bnez $v0, 0x6cf8d8
    a0 = 1;                                                     // 0x006cf89c: addiu $a0, $zero, 1
    v0 = 0x4120 << 16;                                          // 0x006cf8a0: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006cf8a4: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cf8a8: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006cf8ac: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cf8b0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006cf8b4: move $a0, $s0
    a1 = 7;                                                     // 0x006cf8b8: addiu $a1, $zero, 7
    func_006d4870();  // 6d4870                                 // 0x006cf8bc: jal 0x6d4870
    a2 = 0;                                                     // 0x006cf8c0: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006cf8c4: jal 0x55ef80
    a0 = s0;                                                    // 0x006cf8c8: move $a0, $s0
    goto label_0x6cfca8;                                        // 0x006cf8cc: b 0x6cfca8
    /* nop */                                                   // 0x006cf8d0: nop 
    a0 = 1;                                                     // 0x006cf8d4: addiu $a0, $zero, 1
label_0x6cf8d8:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006cf8d8: sb $a0, 0xa($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006cf8dc: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cf8e0: sb $zero, 0xb($s0)
    a0 = v0 & 0xffff;                                           // 0x006cf8e4: andi $a0, $v0, 0xffff
    v1 = 0x0024a300;  // gp-0x6df0                              // 0x006cf8e8: addiu $v1, $gp, -0x6df0
    a0 = a0 & 3;                                                // 0x006cf8ec: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x006cf8f0: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006cf8f4: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006cf8f8: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cf8fc: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006cf900: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cf904: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006cf908: div $zero, $a0, $v1
    /* nop */                                                   // 0x006cf90c: nop 
    /* nop */                                                   // 0x006cf910: nop 
    v1 = lo;                                                    // 0x006cf914: mflo $v1
    goto label_0x6cfca8;                                        // 0x006cf918: b 0x6cfca8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cf91c: sh $v1, 0xe($s0)
label_0x6cf920:
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006cf920: sb $v1, 0xd81($s0)
    a0 = 0x1e;                                                  // 0x006cf924: addiu $a0, $zero, 0x1e
    a2 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cf928: lbu $a2, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x006cf92c: addiu $v1, $zero, 0x78
    v0 = 0x6e;                                                  // 0x006cf930: addiu $v0, $zero, 0x6e
    lo = a0 / a2; hi = a0 % a2;                                 // 0x006cf934: div $zero, $a0, $a2
    /* nop */                                                   // 0x006cf938: nop 
    /* nop */                                                   // 0x006cf93c: nop 
    a0 = lo;                                                    // 0x006cf940: mflo $a0
    lo1 = v1 / a2; hi1 = v1 % a2;                               // 0x006cf944: div1 $zero, $v1, $a2
    *(uint16_t*)((s0) + 0xd70) = a0;                            // 0x006cf948: sh $a0, 0xd70($s0)
    /* nop */                                                   // 0x006cf94c: nop 
    v1 = lo1;                                                   // 0x006cf950: mflo1 $v1
    a0 = (int64_t)v1 << 0x30;                                   // 0x006cf954: dsll32 $a0, $v1, 0x10
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006cf958: lh $v1, 0xe($s0)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006cf95c: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x006cf960: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cf964: sh $v1, 0xe($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006cf968: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006cf96c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006cf970: sb $v1, 0xa($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006cf974: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x6cf9a4;                          // 0x006cf978: beq $v1, $v0, 0x6cf9a4
    v0 = 0x3f80 << 16;                                          // 0x006cf97c: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006cf980: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006cf984: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cf988: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cf98c: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006cf990: jal 0x6d4870
    a2 = 0;                                                     // 0x006cf994: move $a2, $zero
    goto label_0x6cfc44;                                        // 0x006cf998: b 0x6cfc44
    /* nop */                                                   // 0x006cf99c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006cf9a0: lui $v0, 0x3f80
label_0x6cf9a4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cf9a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cf9a8: jal 0x55eb00
    a0 = s0;                                                    // 0x006cf9ac: move $a0, $s0
    goto label_0x6cfc44;                                        // 0x006cf9b0: b 0x6cfc44
    /* nop */                                                   // 0x006cf9b4: nop 
label_0x6cf9b8:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006cf9b8: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006cf9bc: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cf9c0: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006cf9c4: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006cf9c8: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006cf9cc: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006cf9d0: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cf9d4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006cf9d8: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006cf9dc: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006cf9e0: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006cf9e4: madd.s $f12, $f0, $f0
    v0 = 0x42c8 << 16;                                          // 0x006cf9e8: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006cf9ec: mtc1 $v0, $f1
    /* nop */                                                   // 0x006cf9f0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006cf9f4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6cfafc;                         // 0x006cf9f8: bc1f 0x6cfafc
    *(float*)((gp) + -0x5e9c) = FPU_F0;  // Store float         // 0x006cf9fc: swc1 $f0, -0x5e9c($gp)
    func_006d4bb0();  // 6d4bb0                                 // 0x006cfa00: jal 0x6d4bb0
    a0 = s0;                                                    // 0x006cfa04: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x006cfa08: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x6cfa70;                           // 0x006cfa0c: beqz $v0, 0x6cfa70
    /* nop */                                                   // 0x006cfa10: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006cfa14: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006cfa18: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006cfa1c: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x006cfa20: andi $v0, $v0, 0xf
    g_0024b268 = v0;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006cfa24: sb $v0, -0x5e88($gp)
    v0 = g_0024b268;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006cfa28: lbu $v0, -0x5e88($gp)
    at = (v0 < 0xe) ? 1 : 0;                                    // 0x006cfa2c: slti $at, $v0, 0xe
    if (at != 0) goto label_0x6cfa70;                           // 0x006cfa30: bnez $at, 0x6cfa70
    /* nop */                                                   // 0x006cfa34: nop 
    v0 = 5;                                                     // 0x006cfa38: addiu $v0, $zero, 5
    v1 = 0xff;                                                  // 0x006cfa3c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006cfa40: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x006cfa44: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x006cfa48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cfa4c: mtc1 $v0, $f12
    v0 = g_0024b268;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006cfa50: lbu $v0, -0x5e88($gp)
    v0 = v0 & 1;                                                // 0x006cfa54: andi $v0, $v0, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006cfa58: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006cfa5c: sb $v1, 0xa($s0)
    func_0055eb00();  // 55eb00                                 // 0x006cfa60: jal 0x55eb00
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cfa64: sb $zero, 0xb($s0)
    goto label_0x6cfca8;                                        // 0x006cfa68: b 0x6cfca8
    /* nop */                                                   // 0x006cfa6c: nop 
label_0x6cfa70:
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006cfa70: lb $a2, 0xcb6($s0)
    a0 = s0 + 0xc60;                                            // 0x006cfa74: addiu $a0, $s0, 0xc60
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006cfa78: lbu $v0, 0xcb7($s0)
    a1 = s0 + 0x38;                                             // 0x006cfa7c: addiu $a1, $s0, 0x38
    a3 = 0;                                                     // 0x006cfa80: move $a3, $zero
    func_00610960();  // 610960                                 // 0x006cfa84: jal 0x610960
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006cfa88: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006cfa8c: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006cfa90: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x006cfa94: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6cfab0;                          // 0x006cfa98: bne $v1, $v0, 0x6cfab0
    /* nop */                                                   // 0x006cfa9c: nop 
    func_006d4980();  // 6d4980                                 // 0x006cfaa0: jal 0x6d4980
    a0 = s0;                                                    // 0x006cfaa4: move $a0, $s0
    goto label_0x6cfca8;                                        // 0x006cfaa8: b 0x6cfca8
    /* nop */                                                   // 0x006cfaac: nop 
label_0x6cfab0:
    v0 = 0x44;                                                  // 0x006cfab0: addiu $v0, $zero, 0x44
    a0 = 1;                                                     // 0x006cfab4: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006cfab8: sb $v0, 0xc54($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006cfabc: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006cfac0: sb $a0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x006cfac4: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x006cfac8: andi $v1, $v1, 3
    v0 = 0x0024a300;  // gp-0x6df0                              // 0x006cfacc: addiu $v0, $gp, -0x6df0
    v1 = v1 << 1;                                               // 0x006cfad0: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006cfad4: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006cfad8: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006cfadc: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006cfae0: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cfae4: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006cfae8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006cfaec: nop 
    /* nop */                                                   // 0x006cfaf0: nop 
    v0 = lo;                                                    // 0x006cfaf4: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006cfaf8: sh $v0, 0xe($s0)
label_0x6cfafc:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006cfafc: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6cfb30;                           // 0x006cfb00: beqz $v0, 0x6cfb30
    /* nop */                                                   // 0x006cfb04: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x006cfb08: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x006cfb0c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006cfb10: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006cfb14: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006cfb18: jal 0x613e30
    t0 = 0;                                                     // 0x006cfb1c: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006cfb20: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006cfb24: addu $v0, $v1, $v0
    goto label_0x6cfb54;                                        // 0x006cfb28: b 0x6cfb54
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006cfb2c: sh $v0, 0x92($s0)
label_0x6cfb30:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006cfb30: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006cfb34: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006cfb38: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006cfb3c: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006cfb40: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006cfb44: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006cfb48: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006cfb4c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006cfb50: sh $v0, 0x92($s0)
label_0x6cfb54:
    v0 = 0x3f80 << 16;                                          // 0x006cfb54: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cfb58: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cfb5c: jal 0x55eb00
    a0 = s0;                                                    // 0x006cfb60: move $a0, $s0
    func_006d54b0();  // 6d54b0                                 // 0x006cfb64: jal 0x6d54b0
    a0 = s0;                                                    // 0x006cfb68: move $a0, $s0
    if (v0 == 0) goto label_0x6cfc44;                           // 0x006cfb6c: beqz $v0, 0x6cfc44
    /* nop */                                                   // 0x006cfb70: nop 
    v1 = 1;                                                     // 0x006cfb74: addiu $v1, $zero, 1
    a0 = 4;                                                     // 0x006cfb78: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006cfb7c: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006cfb80: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006cfb84: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006cfb88: sb $v1, 0xa($s0)
    goto label_0x6cfca8;                                        // 0x006cfb8c: b 0x6cfca8
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006cfb90: sb $zero, 0xb($s0)
    v0 = 0x3f80 << 16;                                          // 0x006cfb94: lui $v0, 0x3f80
label_0x6cfb98:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cfb98: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cfb9c: jal 0x55eb00
    a0 = s0;                                                    // 0x006cfba0: move $a0, $s0
    if (v0 == 0) goto label_0x6cfca8;                           // 0x006cfba4: beqz $v0, 0x6cfca8
    /* nop */                                                   // 0x006cfba8: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x006cfbac: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006cfbb0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cfbb4: mtc1 $v0, $f13
    v1 = 4;                                                     // 0x006cfbb8: addiu $v1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cfbbc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006cfbc0: move $a0, $s0
    a1 = 3;                                                     // 0x006cfbc4: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006cfbc8: move $a2, $zero
    v0 = a3 + 1;                                                // 0x006cfbcc: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006cfbd0: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cfbd4: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006cfbd8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006cfbdc: nop 
    /* nop */                                                   // 0x006cfbe0: nop 
    v0 = lo;                                                    // 0x006cfbe4: mflo $v0
    func_006d4870();  // 6d4870                                 // 0x006cfbe8: jal 0x6d4870
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006cfbec: sh $v0, 0xc($s0)
    goto label_0x6cfca8;                                        // 0x006cfbf0: b 0x6cfca8
    /* nop */                                                   // 0x006cfbf4: nop 
    v0 = 0x3f80 << 16;                                          // 0x006cfbf8: lui $v0, 0x3f80
label_0x6cfbfc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cfbfc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cfc00: jal 0x55eb00
    a0 = s0;                                                    // 0x006cfc04: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006cfc08: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006cfc0c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006cfc10: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cfc14: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cfc18: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cfca8;                            // 0x006cfc1c: bgtz $v1, 0x6cfca8
    /* nop */                                                   // 0x006cfc20: nop 
    a0 = 1;                                                     // 0x006cfc24: addiu $a0, $zero, 1
    v1 = -0x8000;                                               // 0x006cfc28: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006cfc2c: sb $a0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006cfc30: lh $a0, 0x92($s0)
    v1 = a0 ^ v1;                                               // 0x006cfc34: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006cfc38: sh $v1, 0x92($s0)
    goto label_0x6cfca8;                                        // 0x006cfc3c: b 0x6cfca8
    /* nop */                                                   // 0x006cfc40: nop 
label_0x6cfc44:
    a0 = s0;                                                    // 0x006cfc44: move $a0, $s0
label_0x6cfc48:
    func_006d4bb0();  // 6d4bb0                                 // 0x006cfc48: jal 0x6d4bb0
    /* nop */                                                   // 0x006cfc4c: nop 
    if (v0 == 0) goto label_0x6cfc7c;                           // 0x006cfc50: beqz $v0, 0x6cfc7c
    /* nop */                                                   // 0x006cfc54: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006cfc58: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006cfc5c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cfc60: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cfc64: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cfc68: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cfc7c;                            // 0x006cfc6c: bgtz $v1, 0x6cfc7c
    /* nop */                                                   // 0x006cfc70: nop 
    func_006d4980();  // 6d4980                                 // 0x006cfc74: jal 0x6d4980
    a0 = s0;                                                    // 0x006cfc78: move $a0, $s0
label_0x6cfc7c:
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006cfc7c: lh $v1, 0xd70($s0)
    v1 = v1 + -1;                                               // 0x006cfc80: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xd70) = v1;                            // 0x006cfc84: sh $v1, 0xd70($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cfc88: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cfc8c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cfca4;                            // 0x006cfc90: bgtz $v1, 0x6cfca4
    v1 = 1;                                                     // 0x006cfc94: addiu $v1, $zero, 1
    goto label_0x6cfca8;                                        // 0x006cfc98: b 0x6cfca8
    *(uint8_t*)((s0) + 0xd81) = 0;                              // 0x006cfc9c: sb $zero, 0xd81($s0)
    v1 = 1;                                                     // 0x006cfca0: addiu $v1, $zero, 1
label_0x6cfca4:
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006cfca4: sb $v1, 0xd81($s0)
label_0x6cfca8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cfca8: ld $ra, 0x20($sp)
label_0x6cfcac:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cfcac: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cfcb0: lq $s0, 0x10($sp)
    return;                                                     // 0x006cfcb4: jr $ra
    sp = sp + 0x30;                                             // 0x006cfcb8: addiu $sp, $sp, 0x30
}