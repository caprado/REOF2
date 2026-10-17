void func_006ffd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ffd50: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x006ffd54: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ffd58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ffd5c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ffd60: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6fff64;                          // 0x006ffd64: beq $v1, $v0, 0x6fff64
    s0 = a0;                                                    // 0x006ffd68: move $s0, $a0
    v0 = 2;                                                     // 0x006ffd6c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6fff0c;                          // 0x006ffd70: beq $v1, $v0, 0x6fff0c
    v0 = 0x3f80 << 16;                                          // 0x006ffd74: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006ffd78: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6ffe04;                          // 0x006ffd7c: beq $v1, $v0, 0x6ffe04
    /* nop */                                                   // 0x006ffd80: nop 
    if (v1 == 0) goto label_0x6ffdac;                           // 0x006ffd84: beqz $v1, 0x6ffdac
    v0 = 1;                                                     // 0x006ffd88: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x006ffd8c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6ffda4;                          // 0x006ffd90: beq $v1, $v0, 0x6ffda4
    v0 = 0x40;                                                  // 0x006ffd94: addiu $v0, $zero, 0x40
    goto label_0x6fff90;                                        // 0x006ffd98: b 0x6fff90
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffd9c: lw $a1, -0x5e2c($gp)
    v0 = 0x40;                                                  // 0x006ffda0: addiu $v0, $zero, 0x40
label_0x6ffda4:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006ffda4: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006ffda8: addiu $v0, $zero, 1
label_0x6ffdac:
    at = 0x72 << 16;                                            // 0x006ffdac: lui $at, 0x72
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ffdb0: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x006ffdb4: sh $zero, 0xd66($s0)
    *(uint16_t*)((s0) + 0xd62) = 0;                             // 0x006ffdb8: sh $zero, 0xd62($s0)
    v1 = g_0071a110;  // Global at 0x0071a110                   // 0x006ffdbc: lh $v1, -0x5ef0($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006ffdc0: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6ffdec;                          // 0x006ffdc4: beq $v1, $v0, 0x6ffdec
    a0 = s0;                                                    // 0x006ffdc8: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x006ffdcc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006ffdd0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ffdd4: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x006ffdd8: addiu $a1, $zero, 0x12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ffddc: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006ffde0: jal 0x701f10
    a2 = 0;                                                     // 0x006ffde4: move $a2, $zero
    a0 = s0;                                                    // 0x006ffde8: move $a0, $s0
label_0x6ffdec:
    a1 = 0xa7;                                                  // 0x006ffdec: addiu $a1, $zero, 0xa7
    a2 = 1;                                                     // 0x006ffdf0: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x006ffdf4: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006ffdf8: sb $zero, 0x115($s0)
    goto label_0x6fff8c;                                        // 0x006ffdfc: b 0x6fff8c
    /* nop */                                                   // 0x006ffe00: nop 
label_0x6ffe04:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ffe04: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ffe08: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x006ffe0c: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x006ffe10: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ffe14: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ffe18: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ffe1c: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006ffe20: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ffe24: lwc1 $f12, 0($v0)
    func_00701f00();  // 701f00                                 // 0x006ffe28: jal 0x701f00
    a0 = s0;                                                    // 0x006ffe2c: move $a0, $s0
    if (v0 == 0) goto label_0x6ffeb8;                           // 0x006ffe30: beqz $v0, 0x6ffeb8
    a0 = s0;                                                    // 0x006ffe34: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xd62);                             // 0x006ffe38: lh $v0, 0xd62($s0)
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x006ffe3c: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6ffeb4;                           // 0x006ffe40: bnez $v0, 0x6ffeb4
    /* nop */                                                   // 0x006ffe44: nop 
    a0 = s0;                                                    // 0x006ffe48: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006ffe4c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006ffe50: addiu $a1, $zero, 0xfa
    v1 = v0 & 0xff;                                             // 0x006ffe54: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6ffea0;                           // 0x006ffe58: beqz $v1, 0x6ffea0
    a0 = 2;                                                     // 0x006ffe5c: addiu $a0, $zero, 2
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006ffe60: lwc1 $f1, 0xbec($s0)
    v1 = 0x42c8 << 16;                                          // 0x006ffe64: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ffe68: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ffe6c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ffe70: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6ffe9c;                          // 0x006ffe74: bc1t 0x6ffe9c
    /* nop */                                                   // 0x006ffe78: nop 
    a0 = s0;                                                    // 0x006ffe7c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006ffe80: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006ffe84: jal 0x613cf0
    a2 = 0 | 0x9c68;                                            // 0x006ffe88: ori $a2, $zero, 0x9c68
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ffe8c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ffe90: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x6ffeb4;                           // 0x006ffe94: bnez $v1, 0x6ffeb4
    /* nop */                                                   // 0x006ffe98: nop 
label_0x6ffe9c:
    a0 = 2;                                                     // 0x006ffe9c: addiu $a0, $zero, 2
label_0x6ffea0:
    v1 = 0xff;                                                  // 0x006ffea0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006ffea4: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ffea8: sb $v1, 0xa($s0)
    goto label_0x7000c4;                                        // 0x006ffeac: b 0x7000c4
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ffeb0: sb $zero, 0xb($s0)
label_0x6ffeb4:
    a0 = s0;                                                    // 0x006ffeb4: move $a0, $s0
label_0x6ffeb8:
    func_00701f00();  // 701f00                                 // 0x006ffeb8: jal 0x701f00
    /* nop */                                                   // 0x006ffebc: nop 
    if (v0 == 0) goto label_0x6fff8c;                           // 0x006ffec0: beqz $v0, 0x6fff8c
    /* nop */                                                   // 0x006ffec4: nop 
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffec8: lw $a1, -0x5e2c($gp)
    v0 = 0x4348 << 16;                                          // 0x006ffecc: lui $v0, 0x4348
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ffed0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006ffed4: move $a0, $s0
    a2 = 0 | 0x8000;                                            // 0x006ffed8: ori $a2, $zero, 0x8000
    func_00611690();  // 611690                                 // 0x006ffedc: jal 0x611690
    a3 = 0xe;                                                   // 0x006ffee0: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x6fff8c;                           // 0x006ffee4: beqz $v0, 0x6fff8c
    /* nop */                                                   // 0x006ffee8: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006ffeec: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x006ffef0: move $a0, $s0
    v0 = v0 | 1;                                                // 0x006ffef4: ori $v0, $v0, 1
    func_00702300();  // 702300                                 // 0x006ffef8: jal 0x702300
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006ffefc: sb $v0, 0x115($s0)
    goto label_0x7000c8;                                        // 0x006fff00: b 0x7000c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fff04: ld $ra, 0x10($sp)
    v0 = 0x3f80 << 16;                                          // 0x006fff08: lui $v0, 0x3f80
label_0x6fff0c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fff0c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006fff10: jal 0x55eb00
    /* nop */                                                   // 0x006fff14: nop 
    if (v0 == 0) goto label_0x7000c4;                           // 0x006fff18: beqz $v0, 0x7000c4
    /* nop */                                                   // 0x006fff1c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006fff20: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006fff24: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fff28: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006fff2c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fff30: mtc1 $zero, $f12
    a1 = 0x1b;                                                  // 0x006fff34: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x006fff38: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006fff3c: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fff40: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006fff44: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006fff48: ori $v0, $v0, 1
    func_00701f10();  // 701f10                                 // 0x006fff4c: jal 0x701f10
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006fff50: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x006fff54: jal 0x55ef80
    a0 = s0;                                                    // 0x006fff58: move $a0, $s0
    goto label_0x7000c4;                                        // 0x006fff5c: b 0x7000c4
    /* nop */                                                   // 0x006fff60: nop 
label_0x6fff64:
    v0 = 0x3f80 << 16;                                          // 0x006fff64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fff68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006fff6c: jal 0x55eb00
    /* nop */                                                   // 0x006fff70: nop 
    if (v0 == 0) goto label_0x7000c4;                           // 0x006fff74: beqz $v0, 0x7000c4
    /* nop */                                                   // 0x006fff78: nop 
    func_00701fe0();  // 701fe0                                 // 0x006fff7c: jal 0x701fe0
    a0 = s0;                                                    // 0x006fff80: move $a0, $s0
    goto label_0x7000c4;                                        // 0x006fff84: b 0x7000c4
    /* nop */                                                   // 0x006fff88: nop 
label_0x6fff8c:
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006fff8c: lw $a1, -0x5e2c($gp)
label_0x6fff90:
    func_007025b0();  // 7025b0                                 // 0x006fff90: jal 0x7025b0
    a0 = s0;                                                    // 0x006fff94: move $a0, $s0
    if (v0 == 0) goto label_0x70006c;                           // 0x006fff98: beqz $v0, 0x70006c
    /* nop */                                                   // 0x006fff9c: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006fffa0: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006fffa4: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006fffa8: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e34) = FPU_F0;  // Store float         // 0x006fffac: swc1 $f0, -0x5e34($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006fffb0: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006fffb4: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e34);  // Load float          // 0x006fffb8: lwc1 $f2, -0x5e34($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006fffbc: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006fffc0: mula.s $f2, $f2
    *(float*)((gp) + -0x5e38) = FPU_F0;  // Store float         // 0x006fffc4: swc1 $f0, -0x5e38($gp)
    func_003449c0();  // 3449c0                                 // 0x006fffc8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006fffcc: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e3c) = FPU_F0;  // Store float         // 0x006fffd0: swc1 $f0, -0x5e3c($gp)
    v0 = *(uint8_t*)((s0) + 0xd6e);                             // 0x006fffd4: lbu $v0, 0xd6e($s0)
    if (v0 == 0) goto label_0x700004;                           // 0x006fffd8: beqz $v0, 0x700004
    /* nop */                                                   // 0x006fffdc: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006fffe0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006fffe4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006fffe8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006fffec: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ffff0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x700008;                            // 0x006ffff4: bgtz $v0, 0x700008
    /* nop */                                                   // 0x006ffff8: nop 
    goto label_0x700008;                                        // 0x006ffffc: b 0x700008
    g_0024b2b4 = 0;  // Global at 0x0024b2b4 (gp-0x5e3c)        // 0x00700000: sw $zero, -0x5e3c($gp)
label_0x700004:
    g_0024b2b4 = 0;  // Global at 0x0024b2b4 (gp-0x5e3c)        // 0x00700004: sw $zero, -0x5e3c($gp)
label_0x700008:
    FPU_F1 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x00700008: lwc1 $f1, -0x5e3c($gp)
    v0 = 0x4220 << 16;                                          // 0x0070000c: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00700010: mtc1 $v0, $f0
    /* nop */                                                   // 0x00700014: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00700018: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x700064;                         // 0x0070001c: bc1f 0x700064
    v0 = 1;                                                     // 0x00700020: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00700024: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x00700028: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x0070002c: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00700030: sb $v0, 0xcb6($s0)
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x00700034: lw $v0, -0x5e2c($gp)
    func_00610b10();  // 610b10                                 // 0x00700038: jal 0x610b10
    a1 = v0 + 0x38;                                             // 0x0070003c: addiu $a1, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00700040: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x00700044: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700048: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070004c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00700050: nop 
    /* nop */                                                   // 0x00700054: nop 
    v0 = lo;                                                    // 0x00700058: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070005c: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x00700060: addiu $v0, $zero, 1
label_0x700064:
    goto label_0x700088;                                        // 0x00700064: b 0x700088
    *(uint8_t*)((s0) + 0xd6e) = v0;                             // 0x00700068: sb $v0, 0xd6e($s0)
label_0x70006c:
    *(uint8_t*)((s0) + 0xd6e) = 0;                              // 0x0070006c: sb $zero, 0xd6e($s0)
label_0x700070:
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x00700070: lw $v0, -0x5e2c($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00700074: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x00700078: swc1 $f0, 0xc60($s0)
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x0070007c: lw $v0, -0x5e2c($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00700080: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00700084: swc1 $f0, 0xc68($s0)
label_0x700088:
    v0 = *(int16_t*)((s0) + 0xbf8);                             // 0x00700088: lh $v0, 0xbf8($s0)
    a0 = s0;                                                    // 0x0070008c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00700090: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x00700094: addiu $a3, $zero, 0xe38
    t0 = 0;                                                     // 0x00700098: move $t0, $zero
    v0 = v0 << 1;                                               // 0x0070009c: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x007000a0: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x007000a4: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x007000a8: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007000ac: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x007000b0: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007000b4: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xd62);                             // 0x007000b8: lh $v1, 0xd62($s0)
    v1 = v1 + 1;                                                // 0x007000bc: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xd62) = v1;                            // 0x007000c0: sh $v1, 0xd62($s0)
label_0x7000c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007000c4: ld $ra, 0x10($sp)
label_0x7000c8:
    s0 = *(vec128_t*)(sp);                                      // 0x007000c8: lq $s0, 0($sp)
    return;                                                     // 0x007000cc: jr $ra
    sp = sp + 0x20;                                             // 0x007000d0: addiu $sp, $sp, 0x20
}