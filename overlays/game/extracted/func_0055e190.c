/** @category game/entity @status complete @author caprado */
void func_0055e190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x70;                                            // 0x0055e190: addiu $sp, $sp, -0x70
    v0 = a3 & 0xffff;                                           // 0x0055e194: andi $v0, $a3, 0xffff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055e198: sd $ra, 0x60($sp)
    t0 = v0 << 5;                                               // 0x0055e19c: sll $t0, $v0, 5
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0055e1a0: sq $s4, 0x50($sp)
    v1 = a2 & 0x4000;                                           // 0x0055e1a4: andi $v1, $a2, 0x4000
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055e1a8: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0055e1ac: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055e1b0: sq $s2, 0x30($sp)
    s3 = a3;                                                    // 0x0055e1b4: move $s3, $a3
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055e1b8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055e1bc: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0055e1c0: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055e1c4: swc1 $f20, 0($sp)
    a3 = *(int32_t*)((a0) + 0x34);                              // 0x0055e1c8: lw $a3, 0x34($a0)
    FPU_F21 = FPU_F12;                                          // 0x0055e1cc: mov.s $f21, $f12
    s1 = *(int32_t*)(a3);                                       // 0x0055e1d0: lw $s1, 0($a3)
    a0 = a0 + t0;                                               // 0x0055e1d4: addu $a0, $a0, $t0
    if (v1 == 0) goto label_0x55e1e8;                           // 0x0055e1d8: beqz $v1, 0x55e1e8
    s2 = a0 + 0x1e4;                                            // 0x0055e1dc: addiu $s2, $a0, 0x1e4
    goto label_0x55e5b8;                                        // 0x0055e1e0: b 0x55e5b8
    v0 = 1;                                                     // 0x0055e1e4: addiu $v0, $zero, 1
label_0x55e1e8:
    v1 = (a2 < 0x7d0) ? 1 : 0;                                  // 0x0055e1e8: slti $v1, $a2, 0x7d0
    if (v1 != 0) goto label_0x55e1fc;                           // 0x0055e1ec: bnez $v1, 0x55e1fc
    /* nop */                                                   // 0x0055e1f0: nop 
    goto label_0x55e5b8;                                        // 0x0055e1f4: b 0x55e5b8
    v0 = 1;                                                     // 0x0055e1f8: addiu $v0, $zero, 1
label_0x55e1fc:
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x0055e1fc: lbu $a0, 2($a1)
    v1 = 1;                                                     // 0x0055e200: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55e27c;                          // 0x0055e204: beq $a0, $v1, 0x55e27c
    v1 = a2 & 0x7fff;                                           // 0x0055e208: andi $v1, $a2, 0x7fff
    v0 = 2;                                                     // 0x0055e20c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x55e228;                          // 0x0055e210: beq $a0, $v0, 0x55e228
    v0 = 0x64;                                                  // 0x0055e214: addiu $v0, $zero, 0x64
    if (a0 == 0) goto label_0x55e228;                           // 0x0055e218: beqz $a0, 0x55e228
    /* nop */                                                   // 0x0055e21c: nop 
    goto label_0x55e2d4;                                        // 0x0055e220: b 0x55e2d4
    /* nop */                                                   // 0x0055e224: nop 
label_0x55e228:
    a3 = *(uint8_t*)((a1) + 1);                                 // 0x0055e228: lbu $a3, 1($a1)
    lo = a2 / v0; hi = a2 % v0;                                 // 0x0055e22c: div $zero, $a2, $v0
    v1 = s3 & 0xffff;                                           // 0x0055e230: andi $v1, $s3, 0xffff
    lo1 = a2 / v0; hi1 = a2 % v0;                               // 0x0055e234: div1 $zero, $a2, $v0
    v0 = *(uint8_t*)(a1);                                       // 0x0055e238: lbu $v0, 0($a1)
    /* nop */                                                   // 0x0055e23c: nop 
    t0 = hi;                                                    // 0x0055e240: mfhi $t0
    a0 = lo1;                                                   // 0x0055e244: mflo1 $a0
    a3 = lo = (uint64_t)t0 * a3; hi = high32;                   // 0x0055e248: mult $a3, $t0, $a3
    v0 = v1 - v0;                                               // 0x0055e24c: subu $v0, $v1, $v0
    v1 = a0 << 2;                                               // 0x0055e250: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x0055e254: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x0055e258: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x0055e25c: addu $v1, $a0, $v1
    v1 = v1 << 3;                                               // 0x0055e260: sll $v1, $v1, 3
    v1 = v1 + a3;                                               // 0x0055e264: addu $v1, $v1, $a3
    v0 = v0 + v1;                                               // 0x0055e268: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0055e26c: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x0055e270: addu $v0, $v0, $a1
    goto label_0x55e2d4;                                        // 0x0055e274: b 0x55e2d4
    s0 = *(uint16_t*)((v0) + 4);                                // 0x0055e278: lhu $s0, 4($v0)
label_0x55e27c:
    v1 = v1 << 1;                                               // 0x0055e27c: sll $v1, $v1, 1
    v1 = a1 + v1;                                               // 0x0055e280: addu $v1, $a1, $v1
    v1 = *(uint16_t*)((v1) + 0xfa4);                            // 0x0055e284: lhu $v1, 0xfa4($v1)
    v1 = v1 & 0x7fff;                                           // 0x0055e288: andi $v1, $v1, 0x7fff
    v1 = v1 + v0;                                               // 0x0055e28c: addu $v1, $v1, $v0
    v1 = v1 << 1;                                               // 0x0055e290: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0055e294: addu $v1, $v1, $a1
    s0 = *(uint16_t*)((v1) + 4);                                // 0x0055e298: lhu $s0, 4($v1)
    if (s0 != 0) goto label_0x55e2d4;                           // 0x0055e29c: bnez $s0, 0x55e2d4
    /* nop */                                                   // 0x0055e2a0: nop 
    v1 = 2;                                                     // 0x0055e2a4: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x55e2d4;                          // 0x0055e2a8: bne $v0, $v1, 0x55e2d4
    /* nop */                                                   // 0x0055e2ac: nop 
    a0 = *(int32_t*)(s1);                                       // 0x0055e2b0: lw $a0, 0($s1)
    func_001928e0();  // 1928e0                                 // 0x0055e2b4: jal 0x1928e0
    a1 = s3;                                                    // 0x0055e2b8: move $a1, $s3
    a0 = s2;                                                    // 0x0055e2bc: move $a0, $s2
    a1 = 0;                                                     // 0x0055e2c0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0055e2c4: jal 0x107c70
    a2 = 0x20;                                                  // 0x0055e2c8: addiu $a2, $zero, 0x20
    goto label_0x55e5b8;                                        // 0x0055e2cc: b 0x55e5b8
    v0 = 1;                                                     // 0x0055e2d0: addiu $v0, $zero, 1
label_0x55e2d4:
    if (s0 != 0) goto label_0x55e2e4;                           // 0x0055e2d4: bnez $s0, 0x55e2e4
    v0 = 1;                                                     // 0x0055e2d8: addiu $v0, $zero, 1
    goto label_0x55e5bc;                                        // 0x0055e2dc: b 0x55e5bc
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055e2e0: ld $ra, 0x60($sp)
label_0x55e2e4:
    *(uint16_t*)((s2) + 0xe) = a2;                              // 0x0055e2e4: sh $a2, 0xe($s2)
    at = 0x31 << 16;                                            // 0x0055e2e8: lui $at, 0x31
    *(float*)(s2) = FPU_F21;  // Store float                    // 0x0055e2ec: swc1 $f21, 0($s2)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055e2f0: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x55e30c;                           // 0x0055e2f4: beqz $v0, 0x55e30c
    v0 = 0x3f80 << 16;                                          // 0x0055e2f8: lui $v0, 0x3f80
    v0 = 0x4000 << 16;                                          // 0x0055e2fc: lui $v0, 0x4000
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0055e300: mtc1 $v0, $f20
    goto label_0x55e314;                                        // 0x0055e304: b 0x55e314
    /* nop */                                                   // 0x0055e308: nop 
label_0x55e30c:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0055e30c: mtc1 $v0, $f20
    /* nop */                                                   // 0x0055e310: nop 
label_0x55e314:
    /* nop */                                                   // 0x0055e314: nop 
    FPU_F13 = FPU_F13 / FPU_F20;                                // 0x0055e318: div.s $f13, $f13, $f20
    v0 = 0x4f00 << 16;                                          // 0x0055e31c: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055e320: mtc1 $v0, $f1
    FPU_F0 = FPU_F13;                                           // 0x0055e324: mov.s $f0, $f13
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055e328: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x55e344;                          // 0x0055e32c: bc1t 0x55e344
    /* nop */                                                   // 0x0055e330: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055e334: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055e338: mfc1 $v1, $f0
    goto label_0x55e360;                                        // 0x0055e33c: b 0x55e360
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x0055e340: sh $v1, 0x18($s2)
label_0x55e344:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0055e344: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x0055e348: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055e34c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055e350: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055e354: nop 
    v1 = v1 | v0;                                               // 0x0055e358: or $v1, $v1, $v0
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x0055e35c: sh $v1, 0x18($s2)
label_0x55e360:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055e360: mtc1 $zero, $f0
    a0 = *(int8_t*)((s2) + 0xd);                                // 0x0055e364: lb $a0, 0xd($s2)
    v1 = -9;                                                    // 0x0055e368: addiu $v1, $zero, -9
    v0 = -0x11;                                                 // 0x0055e36c: addiu $v0, $zero, -0x11
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x0055e370: c.eq.s $f0, $f13
    v1 = a0 & v1;                                               // 0x0055e374: and $v1, $a0, $v1
    *(uint8_t*)((s2) + 0xd) = v1;                               // 0x0055e378: sb $v1, 0xd($s2)
    v1 = *(int8_t*)((s2) + 0xd);                                // 0x0055e37c: lb $v1, 0xd($s2)
    v0 = v1 & v0;                                               // 0x0055e380: and $v0, $v1, $v0
    if (FPU_cond) goto label_0x55e444;                          // 0x0055e384: bc1t 0x55e444
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x0055e388: sb $v0, 0xd($s2)
    FPU_cond = (FPU_F13 < FPU_F0);                              // 0x0055e38c: c.lt.s $f13, $f0
    if (!FPU_cond) goto label_0x55e3f4;                         // 0x0055e390: bc1f 0x55e3f4
    v0 = 0x3f80 << 16;                                          // 0x0055e394: lui $v0, 0x3f80
    v0 = *(int8_t*)((s2) + 0xd);                                // 0x0055e398: lb $v0, 0xd($s2)
    FPU_F12 = FPU_F13;                                          // 0x0055e39c: mov.s $f12, $f13
    v0 = v0 | 0x10;                                             // 0x0055e3a0: ori $v0, $v0, 0x10
    func_00191e50();  // 191e50                                 // 0x0055e3a4: jal 0x191e50
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x0055e3a8: sb $v0, 0xd($s2)
    v0 = 0x4f00 << 16;                                          // 0x0055e3ac: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055e3b0: mtc1 $v0, $f1
    /* nop */                                                   // 0x0055e3b4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055e3b8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x55e3d4;                          // 0x0055e3bc: bc1t 0x55e3d4
    FPU_F13 = FPU_F0;                                           // 0x0055e3c0: mov.s $f13, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055e3c4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055e3c8: mfc1 $v1, $f0
    goto label_0x55e3f0;                                        // 0x0055e3cc: b 0x55e3f0
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x0055e3d0: sh $v1, 0x18($s2)
label_0x55e3d4:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0055e3d4: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x0055e3d8: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055e3dc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055e3e0: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055e3e4: nop 
    v1 = v1 | v0;                                               // 0x0055e3e8: or $v1, $v1, $v0
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x0055e3ec: sh $v1, 0x18($s2)
label_0x55e3f0:
    v0 = 0x3f80 << 16;                                          // 0x0055e3f0: lui $v0, 0x3f80
label_0x55e3f4:
    v1 = *(int8_t*)((s2) + 0xd);                                // 0x0055e3f4: lb $v1, 0xd($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055e3f8: mtc1 $v0, $f1
    a0 = s4;                                                    // 0x0055e3fc: move $a0, $s4
    a1 = s3;                                                    // 0x0055e400: move $a1, $s3
    FPU_F0 = FPU_F1 + FPU_F13;                                  // 0x0055e404: add.s $f0, $f1, $f13
    v0 = v1 | 8;                                                // 0x0055e408: ori $v0, $v1, 8
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0055e40c: div.s $f0, $f1, $f0
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x0055e410: sb $v0, 0xd($s2)
    *(float*)((s2) + 0x10) = FPU_F0;  // Store float            // 0x0055e414: swc1 $f0, 0x10($s2)
    func_005a4180();  // 5a4180                                 // 0x0055e418: jal 0x5a4180
    *(uint32_t*)((s2) + 0x14) = 0;                              // 0x0055e41c: sw $zero, 0x14($s2)
    v0 = s3 & 0xffff;                                           // 0x0055e420: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x55e444;                           // 0x0055e424: bnez $v0, 0x55e444
    /* nop */                                                   // 0x0055e428: nop 
    FPU_F2 = *(float*)((s4) + 0x4e4);  // Load float            // 0x0055e42c: lwc1 $f2, 0x4e4($s4)
    FPU_F1 = *(float*)((s4) + 0x4e8);  // Load float            // 0x0055e430: lwc1 $f1, 0x4e8($s4)
    FPU_F0 = *(float*)((s4) + 0x4ec);  // Load float            // 0x0055e434: lwc1 $f0, 0x4ec($s4)
    *(float*)((s4) + 0x4fc) = FPU_F2;  // Store float           // 0x0055e438: swc1 $f2, 0x4fc($s4)
    *(float*)((s4) + 0x500) = FPU_F1;  // Store float           // 0x0055e43c: swc1 $f1, 0x500($s4)
    *(float*)((s4) + 0x504) = FPU_F0;  // Store float           // 0x0055e440: swc1 $f0, 0x504($s4)
label_0x55e444:
    a0 = *(int32_t*)(s1);                                       // 0x0055e444: lw $a0, 0($s1)
    s0 = s0 & 0xffff;                                           // 0x0055e448: andi $s0, $s0, 0xffff
    a1 = s0;                                                    // 0x0055e44c: move $a1, $s0
    func_001929a0();  // 1929a0                                 // 0x0055e450: jal 0x1929a0
    a2 = s3;                                                    // 0x0055e454: move $a2, $s3
    a0 = *(int32_t*)(s1);                                       // 0x0055e458: lw $a0, 0($s1)
    FPU_F12 = FPU_F21;                                          // 0x0055e45c: mov.s $f12, $f21
    func_00192fb0();  // 192fb0                                 // 0x0055e460: jal 0x192fb0
    a1 = s3;                                                    // 0x0055e464: move $a1, $s3
    v0 = s3 & 0xffff;                                           // 0x0055e468: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x55e534;                           // 0x0055e46c: bnez $v0, 0x55e534
    a0 = s4;                                                    // 0x0055e470: move $a0, $s4
    FPU_cond = (FPU_F21 < FPU_F20);                             // 0x0055e474: c.lt.s $f21, $f20
    if (!FPU_cond) goto label_0x55e4a0;                         // 0x0055e478: bc1f 0x55e4a0
    /* nop */                                                   // 0x0055e47c: nop 
    *(uint32_t*)((s4) + 0x508) = 0;                             // 0x0055e480: sw $zero, 0x508($s4)
    a1 = s1;                                                    // 0x0055e484: move $a1, $s1
    *(uint32_t*)((s4) + 0x50c) = 0;                             // 0x0055e488: sw $zero, 0x50c($s4)
    a0 = s4;                                                    // 0x0055e48c: move $a0, $s4
    func_0055eea0();  // 55eea0                                 // 0x0055e490: jal 0x55eea0
    *(uint32_t*)((s4) + 0x510) = 0;                             // 0x0055e494: sw $zero, 0x510($s4)
    goto label_0x55e51c;                                        // 0x0055e498: b 0x55e51c
    FPU_F2 = *(float*)((s4) + 0x4e4);  // Load float            // 0x0055e49c: lwc1 $f2, 0x4e4($s4)
label_0x55e4a0:
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x0055e4a0: lbu $v1, 2($s4)
    v0 = 1;                                                     // 0x0055e4a4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55e4c0;                          // 0x0055e4a8: beq $v1, $v0, 0x55e4c0
    /* nop */                                                   // 0x0055e4ac: nop 
    if (v1 == 0) goto label_0x55e4c0;                           // 0x0055e4b0: beqz $v1, 0x55e4c0
    /* nop */                                                   // 0x0055e4b4: nop 
    goto label_0x55e4c8;                                        // 0x0055e4b8: b 0x55e4c8
    v0 = 0x3f80 << 16;                                          // 0x0055e4bc: lui $v0, 0x3f80
label_0x55e4c0:
    goto label_0x55e4cc;                                        // 0x0055e4c0: b 0x55e4cc
    FPU_F0 = *(float*)((s4) + 0xbc0);  // Load float            // 0x0055e4c4: lwc1 $f0, 0xbc0($s4)
label_0x55e4c8:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055e4c8: mtc1 $v0, $f0
label_0x55e4cc:
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x0055e4cc: mul.s $f0, $f20, $f0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x0055e4d0: lw $a1, 4($s1)
    a0 = s4 + 0x4e4;                                            // 0x0055e4d4: addiu $a0, $s4, 0x4e4
    FPU_F12 = FPU_F21 - FPU_F0;                                 // 0x0055e4d8: sub.s $f12, $f21, $f0
    func_00192370();  // 192370                                 // 0x0055e4dc: jal 0x192370
    FPU_F13 = FPU_F21;                                          // 0x0055e4e0: mov.s $f13, $f21
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055e4e4: lw $v0, 4($s1)
    FPU_F2 = *(float*)((v0) + 0x70);  // Load float             // 0x0055e4e8: lwc1 $f2, 0x70($v0)
    FPU_F1 = *(float*)((v0) + 0x74);  // Load float             // 0x0055e4ec: lwc1 $f1, 0x74($v0)
    FPU_F0 = *(float*)((v0) + 0x78);  // Load float             // 0x0055e4f0: lwc1 $f0, 0x78($v0)
    *(float*)((s4) + 0x508) = FPU_F2;  // Store float           // 0x0055e4f4: swc1 $f2, 0x508($s4)
    *(float*)((s4) + 0x50c) = FPU_F1;  // Store float           // 0x0055e4f8: swc1 $f1, 0x50c($s4)
    *(float*)((s4) + 0x510) = FPU_F0;  // Store float           // 0x0055e4fc: swc1 $f0, 0x510($s4)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055e500: lw $v0, 4($s1)
    *(uint32_t*)((v0) + 0x70) = 0;                              // 0x0055e504: sw $zero, 0x70($v0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055e508: lw $v0, 4($s1)
    *(uint32_t*)((v0) + 0x74) = 0;                              // 0x0055e50c: sw $zero, 0x74($v0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055e510: lw $v0, 4($s1)
    *(uint32_t*)((v0) + 0x78) = 0;                              // 0x0055e514: sw $zero, 0x78($v0)
    FPU_F2 = *(float*)((s4) + 0x4e4);  // Load float            // 0x0055e518: lwc1 $f2, 0x4e4($s4)
label_0x55e51c:
    FPU_F1 = *(float*)((s4) + 0x4e8);  // Load float            // 0x0055e51c: lwc1 $f1, 0x4e8($s4)
    FPU_F0 = *(float*)((s4) + 0x4ec);  // Load float            // 0x0055e520: lwc1 $f0, 0x4ec($s4)
    *(float*)((s4) + 0x4f0) = FPU_F2;  // Store float           // 0x0055e524: swc1 $f2, 0x4f0($s4)
    *(float*)((s4) + 0x4f4) = FPU_F1;  // Store float           // 0x0055e528: swc1 $f1, 0x4f4($s4)
    *(float*)((s4) + 0x4f8) = FPU_F0;  // Store float           // 0x0055e52c: swc1 $f0, 0x4f8($s4)
    a0 = s4;                                                    // 0x0055e530: move $a0, $s4
label_0x55e534:
    func_0055ec60();  // 55ec60                                 // 0x0055e534: jal 0x55ec60
    a1 = s3;                                                    // 0x0055e538: move $a1, $s3
    func_00192b20();  // 192b20                                 // 0x0055e53c: jal 0x192b20
    a0 = s0;                                                    // 0x0055e540: move $a0, $s0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x0055e544: swc1 $f0, 4($s2)
    a0 = s0;                                                    // 0x0055e548: move $a0, $s0
    func_00192b40();  // 192b40                                 // 0x0055e54c: jal 0x192b40
    a1 = s2 + 8;                                                // 0x0055e550: addiu $a1, $s2, 8
    *(uint8_t*)((s2) + 0xc) = v0;                               // 0x0055e554: sb $v0, 0xc($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055e558: mtc1 $zero, $f0
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x0055e55c: lwc1 $f1, 8($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055e560: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x55e570;                         // 0x0055e564: bc1f 0x55e570
    /* nop */                                                   // 0x0055e568: nop 
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x0055e56c: swc1 $f0, 8($s2)
label_0x55e570:
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x0055e570: lwc1 $f0, 4($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055e574: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055e578: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055e57c: nop 
    if (v1 >= 0) goto label_0x55e594;                           // 0x0055e580: bgez $v1, 0x55e594
    v0 = v1 & 1;                                                // 0x0055e584: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x55e594;                           // 0x0055e588: beqz $v0, 0x55e594
    /* nop */                                                   // 0x0055e58c: nop 
    v0 = v0 + -2;                                               // 0x0055e590: addiu $v0, $v0, -2
label_0x55e594:
    if (v0 == 0) goto label_0x55e5b4;                           // 0x0055e594: beqz $v0, 0x55e5b4
    /* nop */                                                   // 0x0055e598: nop 
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x0055e59c: lwc1 $f1, 4($s2)
    v0 = 0x3f80 << 16;                                          // 0x0055e5a0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055e5a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055e5a8: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055e5ac: sub.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x0055e5b0: swc1 $f0, 4($s2)
label_0x55e5b4:
    v0 = 0;                                                     // 0x0055e5b4: move $v0, $zero
label_0x55e5b8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055e5b8: ld $ra, 0x60($sp)
label_0x55e5bc:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0055e5bc: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0055e5c0: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055e5c4: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055e5c8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055e5cc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e5d0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e5d4: lq $s0, 0x10($sp)
    return;                                                     // 0x0055e5d8: jr $ra
    sp = sp + 0x70;                                             // 0x0055e5dc: addiu $sp, $sp, 0x70
}