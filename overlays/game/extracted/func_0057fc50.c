void func_0057fc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0057fc50: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057fc54: sd $ra, 0x20($sp)
    a1 = sp + 0x80;                                             // 0x0057fc58: addiu $a1, $sp, 0x80
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057fc5c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057fc60: sq $s0, 0($sp)
    v1 = g_00249780;  // Global at 0x00249780 (gp-0x7970)       // 0x0057fc64: ld $v1, -0x7970($gp)
    *(uint64_t*)(a1) = v1;                                      // 0x0057fc68: sd $v1, 0($a1)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0057fc6c: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x57ffec;                           // 0x0057fc70: beqz $s0, 0x57ffec
    s1 = a0;                                                    // 0x0057fc74: move $s1, $a0
    a2 = 1;                                                     // 0x0057fc78: addiu $a2, $zero, 1
    v1 = 3;                                                     // 0x0057fc7c: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 0xbbd) = a2;                             // 0x0057fc80: sb $a2, 0xbbd($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0057fc84: lbu $a1, 0xa($s1)
    if (a1 == v1) goto label_0x57ff98;                          // 0x0057fc88: beq $a1, $v1, 0x57ff98
    v1 = 2;                                                     // 0x0057fc8c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x57fe9c;                          // 0x0057fc90: beq $a1, $v1, 0x57fe9c
    /* nop */                                                   // 0x0057fc94: nop 
    if (a1 == a2) goto label_0x57fdc0;                          // 0x0057fc98: beq $a1, $a2, 0x57fdc0
    /* nop */                                                   // 0x0057fc9c: nop 
    if (a1 == 0) goto label_0x57fcb0;                           // 0x0057fca0: beqz $a1, 0x57fcb0
    /* nop */                                                   // 0x0057fca4: nop 
    goto label_0x57fff0;                                        // 0x0057fca8: b 0x57fff0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057fcac: ld $ra, 0x20($sp)
label_0x57fcb0:
    v0 = a1 + 1;                                                // 0x0057fcb0: addiu $v0, $a1, 1
    a0 = s1 + 0x38;                                             // 0x0057fcb4: addiu $a0, $s1, 0x38
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0057fcb8: sb $v0, 0xa($s1)
    a1 = s0 + 0x38;                                             // 0x0057fcbc: addiu $a1, $s0, 0x38
    a2 = sp + 0x70;                                             // 0x0057fcc0: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x0057fcc4: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x0057fcc8: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0057fccc: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0057fcd0: jal 0x549660
    t2 = sp + 0x88;                                             // 0x0057fcd4: addiu $t2, $sp, 0x88
    if (v0 == 0) goto label_0x57fd98;                           // 0x0057fcd8: beqz $v0, 0x57fd98
    a0 = s1;                                                    // 0x0057fcdc: move $a0, $s1
    v1 = sp + 0x50;                                             // 0x0057fce0: addiu $v1, $sp, 0x50
    if (v1 == 0) goto label_0x57fd08;                           // 0x0057fce4: beqz $v1, 0x57fd08
    v0 = 0xc;                                                   // 0x0057fce8: addiu $v0, $zero, 0xc
label_0x57fcec:
    *(uint8_t*)(v1) = 0;                                        // 0x0057fcec: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0057fcf0: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0057fcf4: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0057fcf8: nop 
    /* nop */                                                   // 0x0057fcfc: nop 
    if (v0 != 0) goto label_0x57fcec;                           // 0x0057fd00: bnez $v0, 0x57fcec
    /* nop */                                                   // 0x0057fd04: nop 
label_0x57fd08:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0057fd08: lwc1 $f3, 0x38($s0)
    v0 = 0x4348 << 16;                                          // 0x0057fd0c: lui $v0, 0x4348
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0057fd10: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x40;                                             // 0x0057fd14: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0057fd18: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x8f;                                             // 0x0057fd1c: addiu $a1, $sp, 0x8f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057fd20: mtc1 $v0, $f0
    a2 = 0xff;                                                  // 0x0057fd24: addiu $a2, $zero, 0xff
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x0057fd28: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x0057fd2c: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0057fd30: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0057fd34: lwc1 $f1, 0x44($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0057fd38: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0057fd3c: jal 0x5f2b60
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x0057fd40: swc1 $f0, 0x44($sp)
    v0 = 0x4248 << 16;                                          // 0x0057fd44: lui $v0, 0x4248
    a0 = sp + 0x60;                                             // 0x0057fd48: addiu $a0, $sp, 0x60
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0057fd4c: mtc1 $v0, $f3
    a1 = sp + 0x50;                                             // 0x0057fd50: addiu $a1, $sp, 0x50
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x0057fd54: lwc1 $f2, 0x60($sp)
    v0 = 0x432a << 16;                                          // 0x0057fd58: lui $v0, 0x432a
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057fd5c: mtc1 $v0, $f1
    FPU_F4 = *(float*)((sp) + 0x70);  // Load float             // 0x0057fd60: lwc1 $f4, 0x70($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0057fd64: sub.s $f0, $f0, $f1
    FPU_F1 = FPU_F3 * FPU_F2;                                   // 0x0057fd68: mul.s $f1, $f3, $f2
    FPU_F1 = FPU_F4 + FPU_F1;                                   // 0x0057fd6c: add.s $f1, $f4, $f1
    *(float*)((s1) + 0x38) = FPU_F1;  // Store float            // 0x0057fd70: swc1 $f1, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x68);  // Load float             // 0x0057fd74: lwc1 $f1, 0x68($sp)
    FPU_F2 = *(float*)((sp) + 0x78);  // Load float             // 0x0057fd78: lwc1 $f2, 0x78($sp)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0057fd7c: mul.s $f1, $f3, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0057fd80: add.s $f1, $f2, $f1
    *(float*)((s1) + 0x40) = FPU_F1;  // Store float            // 0x0057fd84: swc1 $f1, 0x40($s1)
    func_00349ed0();  // 349ed0                                 // 0x0057fd88: jal 0x349ed0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0057fd8c: swc1 $f0, 0x3c($s1)
    goto label_0x57fda4;                                        // 0x0057fd90: b 0x57fda4
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0057fd94: sh $v0, 0x92($s1)
label_0x57fd98:
    a1 = 1;                                                     // 0x0057fd98: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x0057fd9c: jal 0x582310
    a2 = 3;                                                     // 0x0057fda0: addiu $a2, $zero, 3
label_0x57fda4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057fda4: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0057fda8: move $a0, $s1
    a1 = 0x11;                                                  // 0x0057fdac: addiu $a1, $zero, 0x11
    func_00582bf0();  // 582bf0                                 // 0x0057fdb0: jal 0x582bf0
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x0057fdb4: sb $zero, 0xb36($s1)
    goto label_0x57ffec;                                        // 0x0057fdb8: b 0x57ffec
    /* nop */                                                   // 0x0057fdbc: nop 
label_0x57fdc0:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0057fdc0: lhu $v1, 0x546($s1)
    v0 = 0x3f80 << 16;                                          // 0x0057fdc4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057fdc8: mtc1 $v0, $f12
    v0 = v1 | 5;                                                // 0x0057fdcc: ori $v0, $v1, 5
    func_0055eb00();  // 55eb00                                 // 0x0057fdd0: jal 0x55eb00
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0057fdd4: sh $v0, 0x546($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057fdd8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057fddc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57fdf8;                           // 0x0057fde0: blez $v1, 0x57fdf8
    /* nop */                                                   // 0x0057fde4: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0057fde8: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0057fdec: addiu $v1, $v1, 1
    goto label_0x57ffec;                                        // 0x0057fdf0: b 0x57ffec
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0057fdf4: sb $v1, 0xa($s1)
label_0x57fdf8:
    FPU_F2 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0057fdf8: lwc1 $f2, 0x1e4($s1)
    v1 = 0x4180 << 16;                                          // 0x0057fdfc: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057fe00: mtc1 $v1, $f1
    /* nop */                                                   // 0x0057fe04: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0057fe08: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x57fe58;                          // 0x0057fe0c: bc1t 0x57fe58
    at = 0x31 << 16;                                            // 0x0057fe10: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0057fe14: lbu $v1, 0x37ac($at)
    v1 = v1 << 2;                                               // 0x0057fe18: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0057fe1c: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((v1) + 0x80);  // Load float             // 0x0057fe20: lwc1 $f0, 0x80($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0057fe24: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0057fe28: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x57fe58;                         // 0x0057fe2c: bc1f 0x57fe58
    /* nop */                                                   // 0x0057fe30: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x0057fe34: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x0057fe38: move $a0, $s1
    a1 = 0x4f;                                                  // 0x0057fe3c: addiu $a1, $zero, 0x4f
    a2 = 1;                                                     // 0x0057fe40: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0057fe44: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0057fe48: jal 0x5abda0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x0057fe4c: sb $v0, 0x115($s1)
    goto label_0x57ffec;                                        // 0x0057fe50: b 0x57ffec
    /* nop */                                                   // 0x0057fe54: nop 
label_0x57fe58:
    a0 = *(uint8_t*)((s1) + 0xb36);                             // 0x0057fe58: lbu $a0, 0xb36($s1)
    v1 = 1;                                                     // 0x0057fe5c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x57ffec;                          // 0x0057fe60: bne $a0, $v1, 0x57ffec
    a0 = s1;                                                    // 0x0057fe64: move $a0, $s1
    func_0057e600();  // 57e600                                 // 0x0057fe68: jal 0x57e600
    /* nop */                                                   // 0x0057fe6c: nop 
    if (v0 == 0) goto label_0x57ffec;                           // 0x0057fe70: beqz $v0, 0x57ffec
    /* nop */                                                   // 0x0057fe74: nop 
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x0057fe78: lw $v0, 0xcb0($s1)
    a1 = 2;                                                     // 0x0057fe7c: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x0057fe80: move $a0, $s1
    a2 = a1;                                                    // 0x0057fe84: move $a2, $a1
    v0 = v0 | 0x2000;                                           // 0x0057fe88: ori $v0, $v0, 0x2000
    func_00582310();  // 582310                                 // 0x0057fe8c: jal 0x582310
    *(uint32_t*)((s1) + 0xcb0) = v0;                            // 0x0057fe90: sw $v0, 0xcb0($s1)
    goto label_0x57ffec;                                        // 0x0057fe94: b 0x57ffec
    /* nop */                                                   // 0x0057fe98: nop 
label_0x57fe9c:
    v0 = a1 + 1;                                                // 0x0057fe9c: addiu $v0, $a1, 1
    v1 = 0x72 << 16;                                            // 0x0057fea0: lui $v1, 0x72
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0057fea4: sb $v0, 0xa($s1)
    a2 = 0x10;                                                  // 0x0057fea8: addiu $a2, $zero, 0x10
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057feac: lbu $a1, -0x5f20($gp)
    v0 = 0x4780 << 16;                                          // 0x0057feb0: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057feb4: mtc1 $v0, $f0
    v1 = 0x00718510;  // v1 + -0x7af0                           // 0x0057feb8: addiu $v1, $v1, -0x7af0
    a0 = sp + 0x30;                                             // 0x0057febc: addiu $a0, $sp, 0x30
    lo = a2 / a1; hi = a2 % a1;                                 // 0x0057fec0: div $zero, $a2, $a1
    /* nop */                                                   // 0x0057fec4: nop 
    /* nop */                                                   // 0x0057fec8: nop 
    v0 = lo;                                                    // 0x0057fecc: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0057fed0: sh $v0, 0xe($s1)
    v0 = g_00718510;  // Global at 0x00718510                   // 0x0057fed4: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0057fed8: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0057fedc: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0057fee0: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0057fee4: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0057fee8: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057feec: mtc1 $v0, $f2
    /* nop */                                                   // 0x0057fef0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057fef4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0057fef8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0057fefc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0057ff00: nop 
    /* nop */                                                   // 0x0057ff04: nop 
    func_00191970();  // 191970                                 // 0x0057ff08: jal 0x191970
    /* nop */                                                   // 0x0057ff0c: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0057ff10: lh $v1, 0xe($s1)
    v0 = 0x4307 << 16;                                          // 0x0057ff14: lui $v0, 0x4307
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0057ff18: lwc1 $f0, 0x30($sp)
    a0 = s1;                                                    // 0x0057ff1c: move $a0, $s1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ff20: mtc1 $v0, $f1
    a1 = 0x12;                                                  // 0x0057ff24: addiu $a1, $zero, 0x12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057ff28: mtc1 $zero, $f12
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0057ff2c: mtc1 $v1, $f2
    /* nop */                                                   // 0x0057ff30: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057ff34: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0057ff38: div.s $f0, $f0, $f2
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x0057ff3c: swc1 $f0, 0xd1c($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0057ff40: lh $v0, 0xe($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0057ff44: lwc1 $f0, 0x38($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057ff48: mtc1 $v0, $f2
    /* nop */                                                   // 0x0057ff4c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057ff50: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0057ff54: div.s $f0, $f0, $f2
    *(float*)((s1) + 0xd24) = FPU_F0;  // Store float           // 0x0057ff58: swc1 $f0, 0xd24($s1)
    FPU_F2 = *(float*)((s1) + 0x184);  // Load float            // 0x0057ff5c: lwc1 $f2, 0x184($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0057ff60: lh $v0, 0xe($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0057ff64: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0057ff68: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0057ff6c: sub.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ff70: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057ff74: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057ff78: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0057ff7c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0057ff80: nop 
    /* nop */                                                   // 0x0057ff84: nop 
    func_00582bf0();  // 582bf0                                 // 0x0057ff88: jal 0x582bf0
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x0057ff8c: swc1 $f0, 0xd20($s1)
    goto label_0x57ffec;                                        // 0x0057ff90: b 0x57ffec
    /* nop */                                                   // 0x0057ff94: nop 
label_0x57ff98:
    v0 = 0x3f80 << 16;                                          // 0x0057ff98: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057ff9c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057ffa0: jal 0x55eb00
    /* nop */                                                   // 0x0057ffa4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057ffa8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057ffac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57ffc4;                           // 0x0057ffb0: blez $v1, 0x57ffc4
    a0 = s1;                                                    // 0x0057ffb4: move $a0, $s1
    a1 = 1;                                                     // 0x0057ffb8: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x0057ffbc: jal 0x582310
    a2 = 3;                                                     // 0x0057ffc0: addiu $a2, $zero, 3
label_0x57ffc4:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0057ffc4: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0057ffc8: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0057ffcc: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057ffd0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057ffd4: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x57ffec;                           // 0x0057ffd8: blez $v1, 0x57ffec
    a0 = s1 + 0x38;                                             // 0x0057ffdc: addiu $a0, $s1, 0x38
    a2 = s1 + 0xd1c;                                            // 0x0057ffe0: addiu $a2, $s1, 0xd1c
    func_003434f0();  // 3434f0                                 // 0x0057ffe4: jal 0x3434f0
    a1 = a0;                                                    // 0x0057ffe8: move $a1, $a0
label_0x57ffec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057ffec: ld $ra, 0x20($sp)
label_0x57fff0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057fff0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057fff4: lq $s0, 0($sp)
    return;                                                     // 0x0057fff8: jr $ra
    sp = sp + 0x90;                                             // 0x0057fffc: addiu $sp, $sp, 0x90
}