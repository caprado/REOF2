void func_006dc9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dc9d0: addiu $sp, $sp, -0x20
    at = 0x73 << 16;                                            // 0x006dc9d4: lui $at, 0x73
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dc9d8: sd $ra, 0x10($sp)
    v0 = 5;                                                     // 0x006dc9dc: addiu $v0, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x006dc9e0: sq $s0, 0($sp)
    v1 = g_007350ec;  // Global at 0x007350ec                   // 0x006dc9e4: lw $v1, 0x50ec($at)
    v1 = *(int32_t*)((v1) + 8);                                 // 0x006dc9e8: lw $v1, 8($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006dc9ec: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006dc9f0: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006dc9f4: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006dc9f8: lwc1 $f0, 0xc($v1)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x006dc9fc: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x006dca00: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x006dca04: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x006dca08: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x006dca0c: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x006dca10: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x006dca14: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x006dca18: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x006dca1c: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x006dca20: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x006dca24: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x006dca28: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x006dca2c: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x006dca30: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006dca34: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x006dca38: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x006dca3c: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x006dca40: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x006dca44: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x006dca48: swc1 $f0, 0x1c8($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006dca4c: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x6dcd94;                          // 0x006dca50: beq $v1, $v0, 0x6dcd94
    s0 = a0;                                                    // 0x006dca54: move $s0, $a0
    v0 = 4;                                                     // 0x006dca58: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6dcd3c;                          // 0x006dca5c: beq $v1, $v0, 0x6dcd3c
    v0 = 0x3f80 << 16;                                          // 0x006dca60: lui $v0, 0x3f80
    v0 = 3;                                                     // 0x006dca64: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6dccdc;                          // 0x006dca68: beq $v1, $v0, 0x6dccdc
    v0 = 0x3f80 << 16;                                          // 0x006dca6c: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x006dca70: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6dcca4;                          // 0x006dca74: beq $v1, $v0, 0x6dcca4
    v0 = 0x3f80 << 16;                                          // 0x006dca78: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006dca7c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6dcb90;                          // 0x006dca80: beq $v1, $v0, 0x6dcb90
    v0 = 0x3f80 << 16;                                          // 0x006dca84: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x6dcab0;                           // 0x006dca88: beqz $v1, 0x6dcab0
    v0 = 1;                                                     // 0x006dca8c: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x006dca90: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6dcaa8;                          // 0x006dca94: beq $v1, $v0, 0x6dcaa8
    v0 = 0x40;                                                  // 0x006dca98: addiu $v0, $zero, 0x40
    goto label_0x6dcdd0;                                        // 0x006dca9c: b 0x6dcdd0
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dcaa0: lw $v0, -0x5e58($gp)
    v0 = 0x40;                                                  // 0x006dcaa4: addiu $v0, $zero, 0x40
label_0x6dcaa8:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006dcaa8: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006dcaac: addiu $v0, $zero, 1
label_0x6dcab0:
    v1 = 0xf0;                                                  // 0x006dcab0: addiu $v1, $zero, 0xf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dcab4: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006dcab8: move $a0, $s0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dcabc: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006dcac0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006dcac4: nop 
    /* nop */                                                   // 0x006dcac8: nop 
    v0 = lo;                                                    // 0x006dcacc: mflo $v0
    func_006de5a0();  // 6de5a0                                 // 0x006dcad0: jal 0x6de5a0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006dcad4: sh $v0, 0xe($s0)
    if (v0 == 0) goto label_0x6dcb38;                           // 0x006dcad8: beqz $v0, 0x6dcb38
    /* nop */                                                   // 0x006dcadc: nop 
    a0 = s0;                                                    // 0x006dcae0: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006dcae4: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006dcae8: jal 0x613cf0
    a2 = 0 | 0xaaa0;                                            // 0x006dcaec: ori $a2, $zero, 0xaaa0
    if (v0 != 0) goto label_0x6dcb38;                           // 0x006dcaf0: bnez $v0, 0x6dcb38
    /* nop */                                                   // 0x006dcaf4: nop 
    v0 = 0x4120 << 16;                                          // 0x006dcaf8: lui $v0, 0x4120
    v1 = 3;                                                     // 0x006dcafc: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dcb00: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dcb04: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dcb08: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dcb0c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006dcb10: lbu $v0, 0x115($s0)
    a1 = 0xa;                                                   // 0x006dcb14: addiu $a1, $zero, 0xa
    a2 = 0;                                                     // 0x006dcb18: move $a2, $zero
    v0 = v0 | 1;                                                // 0x006dcb1c: ori $v0, $v0, 1
    func_006ddbe0();  // 6ddbe0                                 // 0x006dcb20: jal 0x6ddbe0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006dcb24: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x006dcb28: jal 0x55ef80
    a0 = s0;                                                    // 0x006dcb2c: move $a0, $s0
    goto label_0x6dcf38;                                        // 0x006dcb30: b 0x6dcf38
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dcb34: ld $ra, 0x10($sp)
label_0x6dcb38:
    at = 0x75 << 16;                                            // 0x006dcb38: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dcb3c: lhu $v0, 0x1f2($s0)
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006dcb40: lh $v1, -0x2284($at)
    if (v1 == v0) goto label_0x6dcb74;                          // 0x006dcb44: beq $v1, $v0, 0x6dcb74
    a0 = s0;                                                    // 0x006dcb48: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006dcb4c: jal 0x55eff0
    a0 = s0;                                                    // 0x006dcb50: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x006dcb54: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006dcb58: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dcb5c: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006dcb60: addiu $a1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dcb64: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dcb68: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dcb6c: move $a2, $zero
    a0 = s0;                                                    // 0x006dcb70: move $a0, $s0
label_0x6dcb74:
    a1 = 0x70;                                                  // 0x006dcb74: addiu $a1, $zero, 0x70
    a2 = 1;                                                     // 0x006dcb78: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x006dcb7c: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006dcb80: sb $zero, 0x115($s0)
    goto label_0x6dcdcc;                                        // 0x006dcb84: b 0x6dcdcc
    /* nop */                                                   // 0x006dcb88: nop 
    v0 = 0x3f80 << 16;                                          // 0x006dcb8c: lui $v0, 0x3f80
label_0x6dcb90:
    v1 = 0xff;                                                  // 0x006dcb90: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dcb94: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dcb98: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dcb9c: sb $v1, 0x32($s0)
    func_006de5a0();  // 6de5a0                                 // 0x006dcba0: jal 0x6de5a0
    a0 = s0;                                                    // 0x006dcba4: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x006dcba8: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6dcdcc;                           // 0x006dcbac: beqz $v1, 0x6dcdcc
    /* nop */                                                   // 0x006dcbb0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006dcbb4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006dcbb8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006dcbbc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dcbc0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dcbc4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dcbf0;                            // 0x006dcbc8: bgtz $v1, 0x6dcbf0
    /* nop */                                                   // 0x006dcbcc: nop 
    v1 = 2;                                                     // 0x006dcbd0: addiu $v1, $zero, 2
    a0 = 3;                                                     // 0x006dcbd4: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006dcbd8: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006dcbdc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006dcbe0: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dcbe4: sb $v1, 0xa($s0)
    goto label_0x6dcf34;                                        // 0x006dcbe8: b 0x6dcf34
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dcbec: sb $zero, 0xb($s0)
label_0x6dcbf0:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006dcbf0: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006dcbf4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dcbf8: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dcbfc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dcc00: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dcc38;                            // 0x006dcc04: bgtz $v1, 0x6dcc38
    /* nop */                                                   // 0x006dcc08: nop 
    a0 = s0;                                                    // 0x006dcc0c: move $a0, $s0
    func_006dd0f0();  // 6dd0f0                                 // 0x006dcc10: jal 0x6dd0f0
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006dcc14: sh $zero, 0xc($s0)
    if (v0 == 0) goto label_0x6dcc6c;                           // 0x006dcc18: beqz $v0, 0x6dcc6c
    /* nop */                                                   // 0x006dcc1c: nop 
    a0 = 2;                                                     // 0x006dcc20: addiu $a0, $zero, 2
    v1 = 0xff;                                                  // 0x006dcc24: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006dcc28: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dcc2c: sb $v1, 0xa($s0)
    goto label_0x6dcf34;                                        // 0x006dcc30: b 0x6dcf34
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dcc34: sb $zero, 0xb($s0)
label_0x6dcc38:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006dcc38: lwc1 $f1, 0xbec($s0)
    v1 = 0x4316 << 16;                                          // 0x006dcc3c: lui $v1, 0x4316
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dcc40: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dcc44: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006dcc48: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6dcc6c;                         // 0x006dcc4c: bc1f 0x6dcc6c
    /* nop */                                                   // 0x006dcc50: nop 
    a0 = 2;                                                     // 0x006dcc54: addiu $a0, $zero, 2
    v1 = 0xff;                                                  // 0x006dcc58: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006dcc5c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dcc60: sb $v1, 0xa($s0)
    goto label_0x6dcf34;                                        // 0x006dcc64: b 0x6dcf34
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dcc68: sb $zero, 0xb($s0)
label_0x6dcc6c:
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dcc6c: lw $v1, -0x5e58($gp)
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x006dcc70: lbu $v1, 3($v1)
    v1 = v1 << 1;                                               // 0x006dcc74: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x006dcc78: addu $v1, $v1, $s0
    v1 = *(int16_t*)((v1) + 0xc00);                             // 0x006dcc7c: lh $v1, 0xc00($v1)
    if (v1 != 0) goto label_0x6dcdcc;                           // 0x006dcc80: bnez $v1, 0x6dcdcc
    /* nop */                                                   // 0x006dcc84: nop 
    a0 = 2;                                                     // 0x006dcc88: addiu $a0, $zero, 2
    v1 = 0xff;                                                  // 0x006dcc8c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006dcc90: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dcc94: sb $v1, 0xa($s0)
    goto label_0x6dcf34;                                        // 0x006dcc98: b 0x6dcf34
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dcc9c: sb $zero, 0xb($s0)
    v0 = 0x3f80 << 16;                                          // 0x006dcca0: lui $v0, 0x3f80
label_0x6dcca4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dcca4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dcca8: jal 0x55eb00
    /* nop */                                                   // 0x006dccac: nop 
    if (v0 == 0) goto label_0x6dcf34;                           // 0x006dccb0: beqz $v0, 0x6dcf34
    /* nop */                                                   // 0x006dccb4: nop 
    a0 = 1;                                                     // 0x006dccb8: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x006dccbc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006dccc0: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006dccc4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dccc8: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dcccc: sb $zero, 0xb($s0)
    goto label_0x6dcf34;                                        // 0x006dccd0: b 0x6dcf34
    /* nop */                                                   // 0x006dccd4: nop 
    v0 = 0x3f80 << 16;                                          // 0x006dccd8: lui $v0, 0x3f80
label_0x6dccdc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dccdc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dcce0: jal 0x55eb00
    /* nop */                                                   // 0x006dcce4: nop 
    if (v0 == 0) goto label_0x6dcf34;                           // 0x006dcce8: beqz $v0, 0x6dcf34
    /* nop */                                                   // 0x006dccec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dccf0: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006dccf4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dccf8: mtc1 $v0, $f13
    a1 = 4;                                                     // 0x006dccfc: addiu $a1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dcd00: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dcd04: move $a0, $s0
    a2 = 0;                                                     // 0x006dcd08: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006dcd0c: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dcd10: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dcd14: lbu $v0, -0x5f20($gp)
    lo = a1 / v0; hi = a1 % v0;                                 // 0x006dcd18: div $zero, $a1, $v0
    /* nop */                                                   // 0x006dcd1c: nop 
    /* nop */                                                   // 0x006dcd20: nop 
    v0 = lo;                                                    // 0x006dcd24: mflo $v0
    func_006ddbe0();  // 6ddbe0                                 // 0x006dcd28: jal 0x6ddbe0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006dcd2c: sh $v0, 0x12($s0)
    goto label_0x6dcf34;                                        // 0x006dcd30: b 0x6dcf34
    /* nop */                                                   // 0x006dcd34: nop 
    v0 = 0x3f80 << 16;                                          // 0x006dcd38: lui $v0, 0x3f80
label_0x6dcd3c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dcd3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dcd40: jal 0x55eb00
    /* nop */                                                   // 0x006dcd44: nop 
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006dcd48: lh $v1, 0x12($s0)
    v1 = v1 + -1;                                               // 0x006dcd4c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dcd50: sh $v1, 0x12($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dcd54: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dcd58: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dcf34;                            // 0x006dcd5c: bgtz $v1, 0x6dcf34
    /* nop */                                                   // 0x006dcd60: nop 
    a2 = 1;                                                     // 0x006dcd64: addiu $a2, $zero, 1
    v0 = -0x8000;                                               // 0x006dcd68: addiu $v0, $zero, -0x8000
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006dcd6c: sb $a2, 0xa($s0)
    a0 = s0;                                                    // 0x006dcd70: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006dcd74: lh $v1, 0x92($s0)
    a1 = 0x70;                                                  // 0x006dcd78: addiu $a1, $zero, 0x70
    v0 = v1 ^ v0;                                               // 0x006dcd7c: xor $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006dcd80: sh $v0, 0x92($s0)
    func_005abda0();  // 5abda0                                 // 0x006dcd84: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006dcd88: sb $zero, 0x115($s0)
    goto label_0x6dcf34;                                        // 0x006dcd8c: b 0x6dcf34
    /* nop */                                                   // 0x006dcd90: nop 
label_0x6dcd94:
    v0 = 0x3f80 << 16;                                          // 0x006dcd94: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dcd98: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dcd9c: jal 0x55eb00
    /* nop */                                                   // 0x006dcda0: nop 
    if (v0 == 0) goto label_0x6dcf34;                           // 0x006dcda4: beqz $v0, 0x6dcf34
    /* nop */                                                   // 0x006dcda8: nop 
    a0 = 5;                                                     // 0x006dcdac: addiu $a0, $zero, 5
    v1 = 0xff;                                                  // 0x006dcdb0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006dcdb4: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006dcdb8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dcdbc: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dcdc0: sb $zero, 0xb($s0)
    goto label_0x6dcf34;                                        // 0x006dcdc4: b 0x6dcf34
    /* nop */                                                   // 0x006dcdc8: nop 
label_0x6dcdcc:
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dcdcc: lw $v0, -0x5e58($gp)
label_0x6dcdd0:
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x006dcdd0: lbu $a1, 3($v0)
    func_006de570();  // 6de570                                 // 0x006dcdd4: jal 0x6de570
    a0 = s0;                                                    // 0x006dcdd8: move $a0, $s0
    if (v0 == 0) goto label_0x6dcea8;                           // 0x006dcddc: beqz $v0, 0x6dcea8
    /* nop */                                                   // 0x006dcde0: nop 
    v0 = *(uint8_t*)((s0) + 0xd84);                             // 0x006dcde4: lbu $v0, 0xd84($s0)
    if (v0 == 0) goto label_0x6dce14;                           // 0x006dcde8: beqz $v0, 0x6dce14
    /* nop */                                                   // 0x006dcdec: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006dcdf0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006dcdf4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006dcdf8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006dcdfc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dce00: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6dce18;                            // 0x006dce04: bgtz $v0, 0x6dce18
    /* nop */                                                   // 0x006dce08: nop 
    goto label_0x6dce18;                                        // 0x006dce0c: b 0x6dce18
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x006dce10: sw $zero, 0xbec($s0)
label_0x6dce14:
    *(uint32_t*)((s0) + 0xbec) = 0;                             // 0x006dce14: sw $zero, 0xbec($s0)
label_0x6dce18:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006dce18: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006dce1c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dce20: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e60) = FPU_F0;  // Store float         // 0x006dce24: swc1 $f0, -0x5e60($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006dce28: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006dce2c: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e60);  // Load float          // 0x006dce30: lwc1 $f2, -0x5e60($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dce34: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006dce38: mula.s $f2, $f2
    *(float*)((gp) + -0x5e64) = FPU_F0;  // Store float         // 0x006dce3c: swc1 $f0, -0x5e64($gp)
    func_003449c0();  // 3449c0                                 // 0x006dce40: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006dce44: madd.s $f12, $f0, $f0
    v0 = 0x42c8 << 16;                                          // 0x006dce48: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006dce4c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006dce50: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006dce54: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6dce9c;                         // 0x006dce58: bc1f 0x6dce9c
    *(float*)((gp) + -0x5e68) = FPU_F0;  // Store float         // 0x006dce5c: swc1 $f0, -0x5e68($gp)
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006dce60: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x006dce64: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x006dce68: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006dce6c: sb $v0, 0xcb6($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dce70: lw $v0, -0x5e58($gp)
    func_00610b10();  // 610b10                                 // 0x006dce74: jal 0x610b10
    a1 = v0 + 0x38;                                             // 0x006dce78: addiu $a1, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006dce7c: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x006dce80: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dce84: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006dce88: div $zero, $v1, $v0
    /* nop */                                                   // 0x006dce8c: nop 
    /* nop */                                                   // 0x006dce90: nop 
    v0 = lo;                                                    // 0x006dce94: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006dce98: sh $v0, 0xe($s0)
label_0x6dce9c:
    v0 = 1;                                                     // 0x006dce9c: addiu $v0, $zero, 1
    goto label_0x6dcec4;                                        // 0x006dcea0: b 0x6dcec4
    *(uint8_t*)((s0) + 0xd84) = v0;                             // 0x006dcea4: sb $v0, 0xd84($s0)
label_0x6dcea8:
    *(uint8_t*)((s0) + 0xd84) = 0;                              // 0x006dcea8: sb $zero, 0xd84($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dceac: lw $v0, -0x5e58($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x006dceb0: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006dceb4: swc1 $f0, 0xc60($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dceb8: lw $v0, -0x5e58($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006dcebc: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006dcec0: swc1 $f0, 0xc68($s0)
label_0x6dcec4:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006dcec4: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6dcf04;                           // 0x006dcec8: beqz $v0, 0x6dcf04
    /* nop */                                                   // 0x006dcecc: nop 
    v0 = *(int16_t*)((s0) + 0xbf8);                             // 0x006dced0: lh $v0, 0xbf8($s0)
    a0 = s0;                                                    // 0x006dced4: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006dced8: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006dcedc: addiu $a3, $zero, 0xe38
    t0 = 0;                                                     // 0x006dcee0: move $t0, $zero
    v0 = v0 << 2;                                               // 0x006dcee4: sll $v0, $v0, 2
    a2 = (int64_t)v0 << 0x30;                                   // 0x006dcee8: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x006dceec: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006dcef0: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006dcef4: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006dcef8: addu $v1, $v1, $v0
    goto label_0x6dcf34;                                        // 0x006dcefc: b 0x6dcf34
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dcf00: sh $v1, 0x92($s0)
label_0x6dcf04:
    v0 = *(int16_t*)((s0) + 0xbf6);                             // 0x006dcf04: lh $v0, 0xbf6($s0)
    a0 = s0;                                                    // 0x006dcf08: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006dcf0c: addiu $a1, $s0, 0xc60
    a3 = 0x6aa4;                                                // 0x006dcf10: addiu $a3, $zero, 0x6aa4
    t0 = 1;                                                     // 0x006dcf14: addiu $t0, $zero, 1
    v0 = v0 << 2;                                               // 0x006dcf18: sll $v0, $v0, 2
    a2 = (int64_t)v0 << 0x30;                                   // 0x006dcf1c: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x006dcf20: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006dcf24: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006dcf28: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006dcf2c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dcf30: sh $v1, 0x92($s0)
label_0x6dcf34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dcf34: ld $ra, 0x10($sp)
label_0x6dcf38:
    s0 = *(vec128_t*)(sp);                                      // 0x006dcf38: lq $s0, 0($sp)
    return;                                                     // 0x006dcf3c: jr $ra
    sp = sp + 0x20;                                             // 0x006dcf40: addiu $sp, $sp, 0x20
}