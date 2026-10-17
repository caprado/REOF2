void func_006d01e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d01e0: addiu $sp, $sp, -0x40
    v0 = 4;                                                     // 0x006d01e4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d01e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d01ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d01f0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x006d01f4: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x006d01f8: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x006d01fc: sb $v1, 0x115($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006d0200: lbu $a2, 0xa($a0)
    if (a2 == v0) goto label_0x6d06cc;                          // 0x006d0204: beq $a2, $v0, 0x6d06cc
    s1 = a0;                                                    // 0x006d0208: move $s1, $a0
    a1 = 3;                                                     // 0x006d020c: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x6d0668;                          // 0x006d0210: beq $a2, $a1, 0x6d0668
    v0 = 0x3f80 << 16;                                          // 0x006d0214: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x006d0218: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6d0620;                          // 0x006d021c: beq $a2, $v0, 0x6d0620
    v0 = 0x3f80 << 16;                                          // 0x006d0220: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006d0224: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6d0428;                          // 0x006d0228: beq $a2, $v1, 0x6d0428
    /* nop */                                                   // 0x006d022c: nop 
    if (a2 == 0) goto label_0x6d03b4;                           // 0x006d0230: beqz $a2, 0x6d03b4
    v0 = a2 + 1;                                                // 0x006d0234: addiu $v0, $a2, 1
    v0 = 0xff;                                                  // 0x006d0238: addiu $v0, $zero, 0xff
    if (a2 == v0) goto label_0x6d024c;                          // 0x006d023c: beq $a2, $v0, 0x6d024c
    /* nop */                                                   // 0x006d0240: nop 
    goto label_0x6d0764;                                        // 0x006d0244: b 0x6d0764
    v0 = *(int8_t*)((s1) + 0xc9f);                              // 0x006d0248: lb $v0, 0xc9f($s1)
label_0x6d024c:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006d024c: sb $v1, 0xa($s1)
    a0 = v1;                                                    // 0x006d0250: move $a0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x006d0254: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d0258: sb $zero, 0xb($s1)
    v1 = v0 & 0xffff;                                           // 0x006d025c: andi $v1, $v0, 0xffff
    a0 = s1 + 0x38;                                             // 0x006d0260: addiu $a0, $s1, 0x38
    v1 = v1 & 3;                                                // 0x006d0264: andi $v1, $v1, 3
    v0 = 0x0024a300;  // gp-0x6df0                              // 0x006d0268: addiu $v0, $gp, -0x6df0
    v1 = v1 << 1;                                               // 0x006d026c: sll $v1, $v1, 1
    a1 = s1 + 0xd2c;                                            // 0x006d0270: addiu $a1, $s1, 0xd2c
    v1 = v0 + v1;                                               // 0x006d0274: addu $v1, $v0, $v1
    a3 = 0;                                                     // 0x006d0278: move $a3, $zero
    v1 = *(int16_t*)(v1);                                       // 0x006d027c: lh $v1, 0($v1)
    v0 = 0x20 << 16;                                            // 0x006d0280: lui $v0, 0x20
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x006d0284: ori $a2, $v0, 0xffff
    t0 = sp + 0x3c;                                             // 0x006d0288: addiu $t0, $sp, 0x3c
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006d028c: sh $v1, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006d0290: lh $v1, 0xe($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d0294: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d0298: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d029c: nop 
    /* nop */                                                   // 0x006d02a0: nop 
    v0 = lo;                                                    // 0x006d02a4: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006d02a8: sh $v0, 0xe($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006d02ac: lh $v0, 0xe($s1)
    v0 = v0 << 1;                                               // 0x006d02b0: sll $v0, $v0, 1
    func_00549a00();  // 549a00                                 // 0x006d02b4: jal 0x549a00
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006d02b8: sh $v0, 0xe($s1)
    if (v0 != 0) goto label_0x6d02e4;                           // 0x006d02bc: bnez $v0, 0x6d02e4
    a0 = s1 + 0xc60;                                            // 0x006d02c0: addiu $a0, $s1, 0xc60
    FPU_F2 = *(float*)((s1) + 0xd2c);  // Load float            // 0x006d02c4: lwc1 $f2, 0xd2c($s1)
    FPU_F1 = *(float*)((s1) + 0xd30);  // Load float            // 0x006d02c8: lwc1 $f1, 0xd30($s1)
    FPU_F0 = *(float*)((s1) + 0xd34);  // Load float            // 0x006d02cc: lwc1 $f0, 0xd34($s1)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x006d02d0: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x006d02d4: swc1 $f1, 0xc64($s1)
    goto label_0x6d0314;                                        // 0x006d02d8: b 0x6d0314
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x006d02dc: swc1 $f0, 0xc68($s1)
    a0 = s1 + 0xc60;                                            // 0x006d02e0: addiu $a0, $s1, 0xc60
label_0x6d02e4:
    a1 = s1 + 0xd2c;                                            // 0x006d02e4: addiu $a1, $s1, 0xd2c
    func_00610b10();  // 610b10                                 // 0x006d02e8: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x006d02ec: addiu $a2, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006d02f0: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d02f4: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x006d02f8: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6d0314;                          // 0x006d02fc: bne $v1, $v0, 0x6d0314
    /* nop */                                                   // 0x006d0300: nop 
    func_006d4980();  // 6d4980                                 // 0x006d0304: jal 0x6d4980
    a0 = s1;                                                    // 0x006d0308: move $a0, $s1
    goto label_0x6d081c;                                        // 0x006d030c: b 0x6d081c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d0310: ld $ra, 0x20($sp)
label_0x6d0314:
    v0 = 0x3b;                                                  // 0x006d0314: addiu $v0, $zero, 0x3b
    a0 = s1;                                                    // 0x006d0318: move $a0, $s1
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x006d031c: sb $v0, 0xc54($s1)
    a1 = s1 + 0xc60;                                            // 0x006d0320: addiu $a1, $s1, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006d0324: jal 0x613cf0
    a2 = 0x6388;                                                // 0x006d0328: addiu $a2, $zero, 0x6388
    if (v0 != 0) goto label_0x6d0360;                           // 0x006d032c: bnez $v0, 0x6d0360
    /* nop */                                                   // 0x006d0330: nop 
    v0 = 0x4120 << 16;                                          // 0x006d0334: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006d0338: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d033c: mtc1 $v0, $f13
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006d0340: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d0344: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006d0348: move $a0, $s1
    a1 = 7;                                                     // 0x006d034c: addiu $a1, $zero, 7
    func_006d4870();  // 6d4870                                 // 0x006d0350: jal 0x6d4870
    a2 = 0;                                                     // 0x006d0354: move $a2, $zero
    goto label_0x6d0818;                                        // 0x006d0358: b 0x6d0818
    /* nop */                                                   // 0x006d035c: nop 
label_0x6d0360:
    at = 0x75 << 16;                                            // 0x006d0360: lui $at, 0x75
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006d0364: lhu $v0, 0x1f2($s1)
    v1 = g_0074cc2c;  // Global at 0x0074cc2c                   // 0x006d0368: lh $v1, -0x33d4($at)
    if (v1 == v0) goto label_0x6d039c;                          // 0x006d036c: beq $v1, $v0, 0x6d039c
    v0 = 0x3f80 << 16;                                          // 0x006d0370: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006d0374: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006d0378: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d037c: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006d0380: addiu $a1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d0384: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d0388: jal 0x6d4870
    a2 = 0;                                                     // 0x006d038c: move $a2, $zero
    goto label_0x6d0760;                                        // 0x006d0390: b 0x6d0760
    /* nop */                                                   // 0x006d0394: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d0398: lui $v0, 0x3f80
label_0x6d039c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d039c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d03a0: jal 0x55eb00
    a0 = s1;                                                    // 0x006d03a4: move $a0, $s1
    goto label_0x6d0760;                                        // 0x006d03a8: b 0x6d0760
    /* nop */                                                   // 0x006d03ac: nop 
    v0 = a2 + 1;                                                // 0x006d03b0: addiu $v0, $a2, 1
label_0x6d03b4:
    a3 = 0x78;                                                  // 0x006d03b4: addiu $a3, $zero, 0x78
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006d03b8: sb $v0, 0xa($s1)
    a2 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d03bc: lbu $a2, -0x5f20($gp)
    v0 = 0x6e;                                                  // 0x006d03c0: addiu $v0, $zero, 0x6e
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006d03c4: lh $v1, 0xe($s1)
    lo = a3 / a2; hi = a3 % a2;                                 // 0x006d03c8: div $zero, $a3, $a2
    /* nop */                                                   // 0x006d03cc: nop 
    /* nop */                                                   // 0x006d03d0: nop 
    a2 = lo;                                                    // 0x006d03d4: mflo $a2
    a2 = (int64_t)a2 << 0x30;                                   // 0x006d03d8: dsll32 $a2, $a2, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006d03dc: dsra32 $a2, $a2, 0x10
    v1 = v1 + a2;                                               // 0x006d03e0: addu $v1, $v1, $a2
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006d03e4: sh $v1, 0xe($s1)
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006d03e8: lhu $v1, 0x1f2($s1)
    if (v1 == v0) goto label_0x6d0414;                          // 0x006d03ec: beq $v1, $v0, 0x6d0414
    v0 = 0x3f80 << 16;                                          // 0x006d03f0: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006d03f4: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d03f8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d03fc: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d0400: jal 0x6d4870
    a2 = 0;                                                     // 0x006d0404: move $a2, $zero
    goto label_0x6d0760;                                        // 0x006d0408: b 0x6d0760
    /* nop */                                                   // 0x006d040c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d0410: lui $v0, 0x3f80
label_0x6d0414:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0414: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d0418: jal 0x55eb00
    /* nop */                                                   // 0x006d041c: nop 
    goto label_0x6d0760;                                        // 0x006d0420: b 0x6d0760
    /* nop */                                                   // 0x006d0424: nop 
label_0x6d0428:
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d0428: sh $zero, -0x5e80($gp)
    goto label_0x6d04d0;                                        // 0x006d042c: b 0x6d04d0
    s0 = 0;                                                     // 0x006d0430: move $s0, $zero
label_0x6d0434:
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x006d0434: lbu $v0, 0xc43($s1)
    if (v0 == a0) goto label_0x6d04c4;                          // 0x006d0438: beq $v0, $a0, 0x6d04c4
    /* nop */                                                   // 0x006d043c: nop 
    v0 = a0 << 4;                                               // 0x006d0440: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x006d0444: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x006d0448: addu $a0, $v0, $a0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006d044c: addiu $v1, $v1, -0x42d0
    v0 = 0x432a << 16;                                          // 0x006d0450: lui $v0, 0x432a
    a1 = a0 << 8;                                               // 0x006d0454: sll $a1, $a0, 8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0458: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x006d045c: move $a0, $s1
    a1 = v1 + a1;                                               // 0x006d0460: addu $a1, $v1, $a1
    a2 = 0x4718;                                                // 0x006d0464: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x006d0468: jal 0x611690
    a3 = 0x14;                                                  // 0x006d046c: addiu $a3, $zero, 0x14
    if (v0 == 0) goto label_0x6d04c4;                           // 0x006d0470: beqz $v0, 0x6d04c4
    /* nop */                                                   // 0x006d0474: nop 
    t0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d0478: lh $t0, -0x5e80($gp)
    a2 = 0x48 << 16;                                            // 0x006d047c: lui $a2, 0x48
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x006d0480: addiu $a2, $a2, -0x42d0
    a1 = 6;                                                     // 0x006d0484: addiu $a1, $zero, 6
    a0 = 1;                                                     // 0x006d0488: addiu $a0, $zero, 1
    v1 = 5;                                                     // 0x006d048c: addiu $v1, $zero, 5
    a3 = t0 << 4;                                               // 0x006d0490: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x006d0494: addu $a3, $a3, $t0
    a3 = a3 << 8;                                               // 0x006d0498: sll $a3, $a3, 8
    a2 = a2 + a3;                                               // 0x006d049c: addu $a2, $a2, $a3
    g_0024b264 = a2;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d04a0: sw $a2, -0x5e8c($gp)
    a2 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d04a4: lw $a2, -0x5e8c($gp)
    *(uint32_t*)((s1) + 0x24) = a2;                             // 0x006d04a8: sw $a2, 0x24($s1)
    *(uint8_t*)((s1) + 0xc43) = t0;                             // 0x006d04ac: sb $t0, 0xc43($s1)
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x006d04b0: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x006d04b4: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006d04b8: sb $v1, 0xa($s1)
    goto label_0x6d0818;                                        // 0x006d04bc: b 0x6d0818
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006d04c0: sb $zero, 0xb($s1)
label_0x6d04c4:
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d04c4: lh $v0, -0x5e80($gp)
    v0 = v0 + 1;                                                // 0x006d04c8: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d04cc: sh $v0, -0x5e80($gp)
label_0x6d04d0:
    a0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d04d0: lh $a0, -0x5e80($gp)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006d04d4: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6d0434;                           // 0x006d04d8: bnez $v0, 0x6d0434
    /* nop */                                                   // 0x006d04dc: nop 
    FPU_F1 = *(float*)((s1) + 0xc60);  // Load float            // 0x006d04e0: lwc1 $f1, 0xc60($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006d04e4: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d04e8: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006d04ec: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x006d04f0: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006d04f4: lwc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d04f8: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d04fc: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d0500: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d0504: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d0508: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d050c: madd.s $f12, $f0, $f0
    v0 = 0x42c8 << 16;                                          // 0x006d0510: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d0514: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d0518: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d051c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6d0760;                         // 0x006d0520: bc1f 0x6d0760
    *(float*)((gp) + -0x5e9c) = FPU_F0;  // Store float         // 0x006d0524: swc1 $f0, -0x5e9c($gp)
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d0528: lbu $v0, 0xcb7($s1)
    a0 = s1;                                                    // 0x006d052c: move $a0, $s1
    func_006d08f0();  // 6d08f0                                 // 0x006d0530: jal 0x6d08f0
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x006d0534: sb $v0, 0xcb6($s1)
    if (v0 == 0) goto label_0x6d05a4;                           // 0x006d0538: beqz $v0, 0x6d05a4
    a0 = s1 + 0xc60;                                            // 0x006d053c: addiu $a0, $s1, 0xc60
    FPU_F1 = *(float*)((gp) + -0x5e9c);  // Load float          // 0x006d0540: lwc1 $f1, -0x5e9c($gp)
    v0 = 0x41f0 << 16;                                          // 0x006d0544: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d0548: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d054c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d0550: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d0570;                         // 0x006d0554: bc1f 0x6d0570
    v0 = 0x40a0 << 16;                                          // 0x006d0558: lui $v0, 0x40a0
    func_006d0830();  // 6d0830                                 // 0x006d055c: jal 0x6d0830
    a0 = s1;                                                    // 0x006d0560: move $a0, $s1
    goto label_0x6d0818;                                        // 0x006d0564: b 0x6d0818
    /* nop */                                                   // 0x006d0568: nop 
    v0 = 0x40a0 << 16;                                          // 0x006d056c: lui $v0, 0x40a0
label_0x6d0570:
    v1 = 4;                                                     // 0x006d0570: addiu $v1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d0574: mtc1 $v0, $f13
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006d0578: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d057c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006d0580: move $a0, $s1
    a1 = 5;                                                     // 0x006d0584: addiu $a1, $zero, 5
    func_006d4870();  // 6d4870                                 // 0x006d0588: jal 0x6d4870
    a2 = 0;                                                     // 0x006d058c: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d0590: jal 0x55ef80
    a0 = s1;                                                    // 0x006d0594: move $a0, $s1
    goto label_0x6d0760;                                        // 0x006d0598: b 0x6d0760
    /* nop */                                                   // 0x006d059c: nop 
    a0 = s1 + 0xc60;                                            // 0x006d05a0: addiu $a0, $s1, 0xc60
label_0x6d05a4:
    a1 = s1 + 0xd2c;                                            // 0x006d05a4: addiu $a1, $s1, 0xd2c
    func_00610b10();  // 610b10                                 // 0x006d05a8: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x006d05ac: addiu $a2, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006d05b0: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d05b4: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x006d05b8: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6d05d8;                          // 0x006d05bc: bne $v1, $v0, 0x6d05d8
    a0 = 1;                                                     // 0x006d05c0: addiu $a0, $zero, 1
    func_006d4980();  // 6d4980                                 // 0x006d05c4: jal 0x6d4980
    a0 = s1;                                                    // 0x006d05c8: move $a0, $s1
    goto label_0x6d0818;                                        // 0x006d05cc: b 0x6d0818
    /* nop */                                                   // 0x006d05d0: nop 
    a0 = 1;                                                     // 0x006d05d4: addiu $a0, $zero, 1
label_0x6d05d8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006d05d8: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006d05dc: sb $a0, 0xa($s1)
    v1 = v0 & 0xffff;                                           // 0x006d05e0: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x006d05e4: andi $v1, $v1, 3
    v0 = 0x0024a300;  // gp-0x6df0                              // 0x006d05e8: addiu $v0, $gp, -0x6df0
    v1 = v1 << 1;                                               // 0x006d05ec: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d05f0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006d05f4: lh $v0, 0($v0)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006d05f8: sh $v0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006d05fc: lh $v1, 0xe($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d0600: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d0604: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d0608: nop 
    /* nop */                                                   // 0x006d060c: nop 
    v0 = lo;                                                    // 0x006d0610: mflo $v0
    goto label_0x6d0760;                                        // 0x006d0614: b 0x6d0760
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006d0618: sh $v0, 0xe($s1)
    v0 = 0x3f80 << 16;                                          // 0x006d061c: lui $v0, 0x3f80
label_0x6d0620:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0620: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d0624: jal 0x55eb00
    /* nop */                                                   // 0x006d0628: nop 
    if (v0 == 0) goto label_0x6d0818;                           // 0x006d062c: beqz $v0, 0x6d0818
    /* nop */                                                   // 0x006d0630: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006d0634: lbu $v1, 0xa($s1)
    a0 = 2;                                                     // 0x006d0638: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x006d063c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006d0640: sb $v1, 0xa($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d0644: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006d0648: div $zero, $a0, $v1
    /* nop */                                                   // 0x006d064c: nop 
    /* nop */                                                   // 0x006d0650: nop 
    v1 = lo;                                                    // 0x006d0654: mflo $v1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006d0658: sh $v1, 0xc($s1)
    goto label_0x6d0818;                                        // 0x006d065c: b 0x6d0818
    /* nop */                                                   // 0x006d0660: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d0664: lui $v0, 0x3f80
label_0x6d0668:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0668: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d066c: jal 0x55eb00
    /* nop */                                                   // 0x006d0670: nop 
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006d0674: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006d0678: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006d067c: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d0680: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d0684: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d0818;                            // 0x006d0688: bgtz $v1, 0x6d0818
    /* nop */                                                   // 0x006d068c: nop 
    v0 = 1;                                                     // 0x006d0690: addiu $v0, $zero, 1
    v1 = -0x8000;                                               // 0x006d0694: addiu $v1, $zero, -0x8000
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006d0698: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d069c: mtc1 $zero, $f12
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x006d06a0: lh $a3, 0x92($s1)
    v0 = 0x4120 << 16;                                          // 0x006d06a4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d06a8: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x006d06ac: move $a0, $s1
    a1 = 4;                                                     // 0x006d06b0: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x006d06b4: move $a2, $zero
    v0 = a3 ^ v1;                                               // 0x006d06b8: xor $v0, $a3, $v1
    func_006d4870();  // 6d4870                                 // 0x006d06bc: jal 0x6d4870
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d06c0: sh $v0, 0x92($s1)
    goto label_0x6d0818;                                        // 0x006d06c4: b 0x6d0818
    /* nop */                                                   // 0x006d06c8: nop 
label_0x6d06cc:
    v0 = 0x3f80 << 16;                                          // 0x006d06cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d06d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d06d4: jal 0x55eb00
    /* nop */                                                   // 0x006d06d8: nop 
    a2 = *(int16_t*)((s1) + 0xd64);                             // 0x006d06dc: lh $a2, 0xd64($s1)
    a0 = s1;                                                    // 0x006d06e0: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x006d06e4: addiu $a1, $s1, 0xc60
    func_006d3660();  // 6d3660                                 // 0x006d06e8: jal 0x6d3660
    a3 = 0x14;                                                  // 0x006d06ec: addiu $a3, $zero, 0x14
    if (v0 == 0) goto label_0x6d0708;                           // 0x006d06f0: beqz $v0, 0x6d0708
    /* nop */                                                   // 0x006d06f4: nop 
    func_006d0830();  // 6d0830                                 // 0x006d06f8: jal 0x6d0830
    a0 = s1;                                                    // 0x006d06fc: move $a0, $s1
    goto label_0x6d0818;                                        // 0x006d0700: b 0x6d0818
    /* nop */                                                   // 0x006d0704: nop 
label_0x6d0708:
    FPU_F1 = *(float*)((s1) + 0xc60);  // Load float            // 0x006d0708: lwc1 $f1, 0xc60($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006d070c: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d0710: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e94) = FPU_F0;  // Store float         // 0x006d0714: swc1 $f0, -0x5e94($gp)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x006d0718: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006d071c: lwc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((gp) + -0x5e94);  // Load float          // 0x006d0720: lwc1 $f2, -0x5e94($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006d0724: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006d0728: mula.s $f2, $f2
    *(float*)((gp) + -0x5e98) = FPU_F0;  // Store float         // 0x006d072c: swc1 $f0, -0x5e98($gp)
    func_003449c0();  // 3449c0                                 // 0x006d0730: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006d0734: madd.s $f12, $f0, $f0
    v1 = 0x41f0 << 16;                                          // 0x006d0738: lui $v1, 0x41f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006d073c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006d0740: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d0744: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6d0818;                         // 0x006d0748: bc1f 0x6d0818
    *(float*)((gp) + -0x5e9c) = FPU_F0;  // Store float         // 0x006d074c: swc1 $f0, -0x5e9c($gp)
    func_006d0830();  // 6d0830                                 // 0x006d0750: jal 0x6d0830
    a0 = s1;                                                    // 0x006d0754: move $a0, $s1
    goto label_0x6d0818;                                        // 0x006d0758: b 0x6d0818
    /* nop */                                                   // 0x006d075c: nop 
label_0x6d0760:
    v0 = *(int8_t*)((s1) + 0xc9f);                              // 0x006d0760: lb $v0, 0xc9f($s1)
label_0x6d0764:
    if (v0 == 0) goto label_0x6d07a0;                           // 0x006d0764: beqz $v0, 0x6d07a0
    /* nop */                                                   // 0x006d0768: nop 
    v0 = *(int16_t*)((s1) + 0xbf8);                             // 0x006d076c: lh $v0, 0xbf8($s1)
    a0 = s1;                                                    // 0x006d0770: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x006d0774: addiu $a1, $s1, 0xc60
    a3 = 0xe38;                                                 // 0x006d0778: addiu $a3, $zero, 0xe38
    t0 = 0;                                                     // 0x006d077c: move $t0, $zero
    v0 = v0 << 1;                                               // 0x006d0780: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x006d0784: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x006d0788: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006d078c: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006d0790: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x006d0794: addu $v0, $v1, $v0
    goto label_0x6d07c4;                                        // 0x006d0798: b 0x6d07c4
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d079c: sh $v0, 0x92($s1)
label_0x6d07a0:
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x006d07a0: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x006d07a4: move $a0, $s1
    t0 = *(int8_t*)((s1) + 0xca0);                              // 0x006d07a8: lb $t0, 0xca0($s1)
    a1 = s1 + 0xc60;                                            // 0x006d07ac: addiu $a1, $s1, 0xc60
    func_00613e30();  // 613e30                                 // 0x006d07b0: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006d07b4: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006d07b8: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x006d07bc: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d07c0: sh $v0, 0x92($s1)
label_0x6d07c4:
    v0 = s0 & 0xff;                                             // 0x006d07c4: andi $v0, $s0, 0xff
    if (v0 != 0) goto label_0x6d07e4;                           // 0x006d07c8: bnez $v0, 0x6d07e4
    a0 = s1;                                                    // 0x006d07cc: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x006d07d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d07d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d07d8: jal 0x55eb00
    a0 = s1;                                                    // 0x006d07dc: move $a0, $s1
    a0 = s1;                                                    // 0x006d07e0: move $a0, $s1
label_0x6d07e4:
    func_006d4bb0();  // 6d4bb0                                 // 0x006d07e4: jal 0x6d4bb0
    /* nop */                                                   // 0x006d07e8: nop 
    if (v0 == 0) goto label_0x6d0818;                           // 0x006d07ec: beqz $v0, 0x6d0818
    /* nop */                                                   // 0x006d07f0: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006d07f4: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x006d07f8: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006d07fc: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d0800: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d0804: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d0818;                            // 0x006d0808: bgtz $v1, 0x6d0818
    /* nop */                                                   // 0x006d080c: nop 
    func_006d4980();  // 6d4980                                 // 0x006d0810: jal 0x6d4980
    a0 = s1;                                                    // 0x006d0814: move $a0, $s1
label_0x6d0818:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d0818: ld $ra, 0x20($sp)
label_0x6d081c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d081c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d0820: lq $s0, 0($sp)
    return;                                                     // 0x006d0824: jr $ra
    sp = sp + 0x40;                                             // 0x006d0828: addiu $sp, $sp, 0x40
}