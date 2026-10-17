void func_0034f0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0034f0b0: addiu $sp, $sp, -0x90
    at = 0x39 << 16;                                            // 0x0034f0b4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0034f0b8: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0034f0bc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0034f0c0: sq $s6, 0x60($sp)
    s7 = a0;                                                    // 0x0034f0c4: move $s7, $a0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0034f0c8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0034f0cc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034f0d0: sq $s3, 0x30($sp)
    s4 = 0x49 << 16;                                            // 0x0034f0d4: lui $s4, 0x49
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034f0d8: sq $s2, 0x20($sp)
    s3 = 0x31 << 16;                                            // 0x0034f0dc: lui $s3, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034f0e0: sq $s1, 0x10($sp)
    s2 = 0x39 << 16;                                            // 0x0034f0e4: lui $s2, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x0034f0e8: sq $s0, 0($sp)
    s4 = 0x004912a0;  // s4 + 0x12a0                            // 0x0034f0ec: addiu $s4, $s4, 0x12a0
    g_0038ae25 = 0;  // Global at 0x0038ae25                    // 0x0034f0f0: sb $zero, -0x51db($at)
    s0 = a0 & 0xff;                                             // 0x0034f0f4: andi $s0, $a0, 0xff
    at = 0x39 << 16;                                            // 0x0034f0f8: lui $at, 0x39
    s3 = 0x00311d30;  // s3 + 0x1d30                            // 0x0034f0fc: addiu $s3, $s3, 0x1d30
    g_0038ae26 = 0;  // Global at 0x0038ae26                    // 0x0034f100: sb $zero, -0x51da($at)
    at = 0x39 << 16;                                            // 0x0034f104: lui $at, 0x39
    g_0038ae28 = 0;  // Global at 0x0038ae28                    // 0x0034f108: sh $zero, -0x51d8($at)
    at = 0x31 << 16;                                            // 0x0034f10c: lui $at, 0x31
    s1 = g_00308076;  // Global at 0x00308076                   // 0x0034f110: lbu $s1, -0x7f8a($at)
    if (s0 != 0) goto label_0x34f178;                           // 0x0034f114: bnez $s0, 0x34f178
    s2 = 0x0038add0;  // s2 + -0x5230                           // 0x0034f118: addiu $s2, $s2, -0x5230
    func_001afb40();  // 1afb40                                 // 0x0034f11c: jal 0x1afb40
    /* nop */                                                   // 0x0034f120: nop 
    v1 = 1;                                                     // 0x0034f124: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34f178;                          // 0x0034f128: bne $v0, $v1, 0x34f178
    s5 = 0;                                                     // 0x0034f12c: move $s5, $zero
    goto label_0x34f16c;                                        // 0x0034f130: b 0x34f16c
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0034f134: lw $v0, -0x6124($gp)
label_0x34f138:
    v0 = 0x48 << 16;                                            // 0x0034f138: lui $v0, 0x48
    v1 = v1 + s5;                                               // 0x0034f13c: addu $v1, $v1, $s5
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0034f140: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0034f144: sll $v1, $v1, 8
    s6 = v0 + v1;                                               // 0x0034f148: addu $s6, $v0, $v1
    func_00350710();  // 350710                                 // 0x0034f14c: jal 0x350710
    a0 = s6;                                                    // 0x0034f150: move $a0, $s6
    a2 = *(int8_t*)((s6) + 0xbb0);                              // 0x0034f154: lb $a2, 0xbb0($s6)
    a1 = *(uint16_t*)((s6) + 0xbc8);                            // 0x0034f158: lhu $a1, 0xbc8($s6)
    func_007d6b80();  // 7d6b80                                 // 0x0034f15c: jal 0x7d6b80
    a0 = v0 & 0xff;                                             // 0x0034f160: andi $a0, $v0, 0xff
    s5 = s5 + 1;                                                // 0x0034f164: addiu $s5, $s5, 1
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0034f168: lw $v0, -0x6124($gp)
label_0x34f16c:
    v0 = ((unsigned)s5 < (unsigned)v0) ? 1 : 0;                 // 0x0034f16c: sltu $v0, $s5, $v0
    if (v0 != 0) goto label_0x34f138;                           // 0x0034f170: bnez $v0, 0x34f138
    v1 = s5 << 4;                                               // 0x0034f174: sll $v1, $s5, 4
label_0x34f178:
    if (s0 != 0) goto label_0x34f1ac;                           // 0x0034f178: bnez $s0, 0x34f1ac
    a0 = s1 & 0xff;                                             // 0x0034f17c: andi $a0, $s1, 0xff
    func_003501f0();  // 3501f0                                 // 0x0034f180: jal 0x3501f0
    a0 = s1 & 0xff;                                             // 0x0034f184: andi $a0, $s1, 0xff
    func_001afb40();  // 1afb40                                 // 0x0034f188: jal 0x1afb40
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0034f18c: sw $v0, 4($s2)
    v1 = 1;                                                     // 0x0034f190: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34f1bc;                          // 0x0034f194: bne $v0, $v1, 0x34f1bc
    v1 = s7 & 0xff;                                             // 0x0034f198: andi $v1, $s7, 0xff
    func_007d4ef0();  // 7d4ef0                                 // 0x0034f19c: jal 0x7d4ef0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0034f1a0: lw $a0, 4($s2)
    goto label_0x34f1b8;                                        // 0x0034f1a4: b 0x34f1b8
    /* nop */                                                   // 0x0034f1a8: nop 
label_0x34f1ac:
    func_0034fdf0();  // 34fdf0                                 // 0x0034f1ac: jal 0x34fdf0
    /* nop */                                                   // 0x0034f1b0: nop 
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0034f1b4: sw $v0, 4($s2)
label_0x34f1b8:
    v1 = s7 & 0xff;                                             // 0x0034f1b8: andi $v1, $s7, 0xff
label_0x34f1bc:
    v0 = 0x964;                                                 // 0x0034f1bc: addiu $v0, $zero, 0x964
    s5 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0034f1c0: mult $s5, $v1, $v0
    at = 0x405f << 16;                                          // 0x0034f1c4: lui $at, 0x405f
    at = 0x405f76f9;  // at | 0x76f9                            // 0x0034f1c8: ori $at, $at, 0x76f9
    a0 = s5 + s3;                                               // 0x0034f1cc: addu $a0, $s5, $s3
    v1 = *(int32_t*)((s4) + 0xc8);                              // 0x0034f1d0: lw $v1, 0xc8($s4)
    v0 = *(int32_t*)((a0) + 0xe0);                              // 0x0034f1d4: lw $v0, 0xe0($a0)
    v0 = v0 + v1;                                               // 0x0034f1d8: addu $v0, $v0, $v1
    *(uint32_t*)((a0) + 0xe0) = v0;                             // 0x0034f1dc: sw $v0, 0xe0($a0)
    v0 = *(int32_t*)((a0) + 0xe0);                              // 0x0034f1e0: lw $v0, 0xe0($a0)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0034f1e4: sltu $at, $v0, $at
    if (at != 0) goto label_0x34f1f8;                           // 0x0034f1e8: bnez $at, 0x34f1f8
    a1 = a0 + 0xe0;                                             // 0x0034f1ec: addiu $a1, $a0, 0xe0
    v0 = 0x405f << 16;                                          // 0x0034f1f0: lui $v0, 0x405f
    v0 = 0x405f76f8;  // v0 | 0x76f8                            // 0x0034f1f4: ori $v0, $v0, 0x76f8
label_0x34f1f8:
    *(uint32_t*)(a1) = v0;                                      // 0x0034f1f8: sw $v0, 0($a1)
    a0 = s5 + s3;                                               // 0x0034f1fc: addu $a0, $s5, $s3
    v1 = *(int32_t*)(s2);                                       // 0x0034f200: lw $v1, 0($s2)
    at = 0x3b9a << 16;                                          // 0x0034f204: lui $at, 0x3b9a
    v0 = *(int32_t*)((a0) + 0xe4);                              // 0x0034f208: lw $v0, 0xe4($a0)
    at = 0x3b9ac99d;  // at | 0xc99d                            // 0x0034f20c: ori $at, $at, 0xc99d
    v0 = v0 + v1;                                               // 0x0034f210: addu $v0, $v0, $v1
    *(uint32_t*)((a0) + 0xe4) = v0;                             // 0x0034f214: sw $v0, 0xe4($a0)
    v0 = *(int32_t*)((a0) + 0xe4);                              // 0x0034f218: lw $v0, 0xe4($a0)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0034f21c: sltu $at, $v0, $at
    if (at != 0) goto label_0x34f230;                           // 0x0034f220: bnez $at, 0x34f230
    a1 = a0 + 0xe4;                                             // 0x0034f224: addiu $a1, $a0, 0xe4
    v0 = 0x3b9a << 16;                                          // 0x0034f228: lui $v0, 0x3b9a
    v0 = 0x3b9ac99c;  // v0 | 0xc99c                            // 0x0034f22c: ori $v0, $v0, 0xc99c
label_0x34f230:
    *(uint32_t*)(a1) = v0;                                      // 0x0034f230: sw $v0, 0($a1)
    a2 = 0;                                                     // 0x0034f234: move $a2, $zero
    s7 = s3 + s5;                                               // 0x0034f238: addu $s7, $s3, $s5
    v1 = 0x405f << 16;                                          // 0x0034f23c: lui $v1, 0x405f
label_0x34f240:
    v0 = a2 << 2;                                               // 0x0034f240: sll $v0, $a2, 2
    at = 0x405f << 16;                                          // 0x0034f244: lui $at, 0x405f
    a1 = s7 + v0;                                               // 0x0034f248: addu $a1, $s7, $v0
    at = 0x405f76f9;  // at | 0x76f9                            // 0x0034f24c: ori $at, $at, 0x76f9
    v0 = s2 + v0;                                               // 0x0034f250: addu $v0, $s2, $v0
    a0 = *(int32_t*)((a1) + 0x9e8);                             // 0x0034f254: lw $a0, 0x9e8($a1)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x0034f258: lw $v0, 0x18($v0)
    v0 = a0 + v0;                                               // 0x0034f25c: addu $v0, $a0, $v0
    *(uint32_t*)((a1) + 0x9e8) = v0;                            // 0x0034f260: sw $v0, 0x9e8($a1)
    v0 = *(int32_t*)((a1) + 0x9e8);                             // 0x0034f264: lw $v0, 0x9e8($a1)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0034f268: sltu $at, $v0, $at
    if (at != 0) goto label_0x34f278;                           // 0x0034f26c: bnez $at, 0x34f278
    a3 = a1 + 0x9e8;                                            // 0x0034f270: addiu $a3, $a1, 0x9e8
    v0 = v1 | 0x76f8;                                           // 0x0034f274: ori $v0, $v1, 0x76f8
label_0x34f278:
    *(uint32_t*)(a3) = v0;                                      // 0x0034f278: sw $v0, 0($a3)
    a2 = a2 + 1;                                                // 0x0034f27c: addiu $a2, $a2, 1
    v0 = (a2 < 8) ? 1 : 0;                                      // 0x0034f280: slti $v0, $a2, 8
    if (v0 != 0) goto label_0x34f240;                           // 0x0034f284: bnez $v0, 0x34f240
    /* nop */                                                   // 0x0034f288: nop 
    a2 = 0;                                                     // 0x0034f28c: move $a2, $zero
    v1 = 0x5f5 << 16;                                           // 0x0034f290: lui $v1, 0x5f5
label_0x34f294:
    v0 = a2 << 2;                                               // 0x0034f294: sll $v0, $a2, 2
    at = 0x5f5 << 16;                                           // 0x0034f298: lui $at, 0x5f5
    a1 = s7 + v0;                                               // 0x0034f29c: addu $a1, $s7, $v0
    at = 0x05f5e100;  // at | 0xe100                            // 0x0034f2a0: ori $at, $at, 0xe100
    v0 = s2 + v0;                                               // 0x0034f2a4: addu $v0, $s2, $v0
    a0 = *(int32_t*)((a1) + 0xa0c);                             // 0x0034f2a8: lw $a0, 0xa0c($a1)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x0034f2ac: lw $v0, 8($v0)
    v0 = a0 + v0;                                               // 0x0034f2b0: addu $v0, $a0, $v0
    *(uint32_t*)((a1) + 0xa0c) = v0;                            // 0x0034f2b4: sw $v0, 0xa0c($a1)
    v0 = *(int32_t*)((a1) + 0xa0c);                             // 0x0034f2b8: lw $v0, 0xa0c($a1)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0034f2bc: sltu $at, $v0, $at
    if (at != 0) goto label_0x34f2cc;                           // 0x0034f2c0: bnez $at, 0x34f2cc
    a3 = a1 + 0xa0c;                                            // 0x0034f2c4: addiu $a3, $a1, 0xa0c
    v0 = v1 | 0xe0ff;                                           // 0x0034f2c8: ori $v0, $v1, 0xe0ff
label_0x34f2cc:
    *(uint32_t*)(a3) = v0;                                      // 0x0034f2cc: sw $v0, 0($a3)
    a2 = a2 + 1;                                                // 0x0034f2d0: addiu $a2, $a2, 1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x0034f2d4: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x34f294;                           // 0x0034f2d8: bnez $v0, 0x34f294
    /* nop */                                                   // 0x0034f2dc: nop 
    v0 = s5 + s3;                                               // 0x0034f2e0: addu $v0, $s5, $s3
    func_0063bd60();  // 63bd60                                 // 0x0034f2e4: jal 0x63bd60
    s6 = v0 + 0xa08;                                            // 0x0034f2e8: addiu $s6, $v0, 0xa08
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0034f2ec: cvt.w.s $f0, $f0
    at = 0x3b9a << 16;                                          // 0x0034f2f0: lui $at, 0x3b9a
    v0 = *(int32_t*)(s6);                                       // 0x0034f2f4: lw $v0, 0($s6)
    at = 0x3b9aca00;  // at | 0xca00                            // 0x0034f2f8: ori $at, $at, 0xca00
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0034f2fc: mfc1 $v1, $f0
    /* nop */                                                   // 0x0034f300: nop 
    v0 = v0 + v1;                                               // 0x0034f304: addu $v0, $v0, $v1
    *(uint32_t*)(s6) = v0;                                      // 0x0034f308: sw $v0, 0($s6)
    v0 = *(int32_t*)(s6);                                       // 0x0034f30c: lw $v0, 0($s6)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0034f310: sltu $at, $v0, $at
    if (at != 0) goto label_0x34f324;                           // 0x0034f314: bnez $at, 0x34f324
    /* nop */                                                   // 0x0034f318: nop 
    v0 = 0x3b9a << 16;                                          // 0x0034f31c: lui $v0, 0x3b9a
    v0 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x0034f320: ori $v0, $v0, 0xc9ff
label_0x34f324:
    *(uint32_t*)(s6) = v0;                                      // 0x0034f324: sw $v0, 0($s6)
    a0 = s5 + s3;                                               // 0x0034f328: addu $a0, $s5, $s3
    v1 = *(uint16_t*)((a0) + 0xa1c);                            // 0x0034f32c: lhu $v1, 0xa1c($a0)
    v0 = *(uint16_t*)((s2) + 0x38);                             // 0x0034f330: lhu $v0, 0x38($s2)
    v0 = v1 + v0;                                               // 0x0034f334: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xa1c) = v0;                            // 0x0034f338: sh $v0, 0xa1c($a0)
    v0 = *(uint16_t*)((a0) + 0xa1c);                            // 0x0034f33c: lhu $v0, 0xa1c($a0)
    if (v0 >= 0) goto label_0x34f350;                           // 0x0034f340: bgez $v0, 0x34f350
    a1 = a0 + 0xa1c;                                            // 0x0034f344: addiu $a1, $a0, 0xa1c
    goto label_0x34f364;                                        // 0x0034f348: b 0x34f364
    v0 = 0;                                                     // 0x0034f34c: move $v0, $zero
label_0x34f350:
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f350: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x34f364;                           // 0x0034f354: bnez $at, 0x34f364
    /* nop */                                                   // 0x0034f358: nop 
    goto label_0x34f364;                                        // 0x0034f35c: b 0x34f364
    v0 = 0x270f;                                                // 0x0034f360: addiu $v0, $zero, 0x270f
label_0x34f364:
    *(uint16_t*)(a1) = v0;                                      // 0x0034f364: sh $v0, 0($a1)
    a0 = s5 + s3;                                               // 0x0034f368: addu $a0, $s5, $s3
    v1 = *(uint16_t*)((a0) + 0xa1e);                            // 0x0034f36c: lhu $v1, 0xa1e($a0)
    v0 = *(uint16_t*)((s2) + 0x3a);                             // 0x0034f370: lhu $v0, 0x3a($s2)
    v0 = v1 + v0;                                               // 0x0034f374: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xa1e) = v0;                            // 0x0034f378: sh $v0, 0xa1e($a0)
    v0 = *(uint16_t*)((a0) + 0xa1e);                            // 0x0034f37c: lhu $v0, 0xa1e($a0)
    if (v0 >= 0) goto label_0x34f390;                           // 0x0034f380: bgez $v0, 0x34f390
    a1 = a0 + 0xa1e;                                            // 0x0034f384: addiu $a1, $a0, 0xa1e
    goto label_0x34f3a4;                                        // 0x0034f388: b 0x34f3a4
    v0 = 0;                                                     // 0x0034f38c: move $v0, $zero
label_0x34f390:
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f390: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x34f3a4;                           // 0x0034f394: bnez $at, 0x34f3a4
    /* nop */                                                   // 0x0034f398: nop 
    goto label_0x34f3a4;                                        // 0x0034f39c: b 0x34f3a4
    v0 = 0x270f;                                                // 0x0034f3a0: addiu $v0, $zero, 0x270f
label_0x34f3a4:
    *(uint16_t*)(a1) = v0;                                      // 0x0034f3a4: sh $v0, 0($a1)
    a0 = s5 + s3;                                               // 0x0034f3a8: addu $a0, $s5, $s3
    v1 = *(uint16_t*)((a0) + 0xa20);                            // 0x0034f3ac: lhu $v1, 0xa20($a0)
    v0 = *(uint16_t*)((s2) + 0x3c);                             // 0x0034f3b0: lhu $v0, 0x3c($s2)
    v0 = v1 + v0;                                               // 0x0034f3b4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xa20) = v0;                            // 0x0034f3b8: sh $v0, 0xa20($a0)
    v0 = *(uint16_t*)((a0) + 0xa20);                            // 0x0034f3bc: lhu $v0, 0xa20($a0)
    if (v0 >= 0) goto label_0x34f3d0;                           // 0x0034f3c0: bgez $v0, 0x34f3d0
    a1 = a0 + 0xa20;                                            // 0x0034f3c4: addiu $a1, $a0, 0xa20
    goto label_0x34f3e4;                                        // 0x0034f3c8: b 0x34f3e4
    v0 = 0;                                                     // 0x0034f3cc: move $v0, $zero
label_0x34f3d0:
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f3d0: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x34f3e4;                           // 0x0034f3d4: bnez $at, 0x34f3e4
    /* nop */                                                   // 0x0034f3d8: nop 
    goto label_0x34f3e4;                                        // 0x0034f3dc: b 0x34f3e4
    v0 = 0x270f;                                                // 0x0034f3e0: addiu $v0, $zero, 0x270f
label_0x34f3e4:
    *(uint16_t*)(a1) = v0;                                      // 0x0034f3e4: sh $v0, 0($a1)
    a0 = s5 + s3;                                               // 0x0034f3e8: addu $a0, $s5, $s3
    v1 = *(uint16_t*)((a0) + 0xa22);                            // 0x0034f3ec: lhu $v1, 0xa22($a0)
    v0 = *(uint16_t*)((s2) + 0x3e);                             // 0x0034f3f0: lhu $v0, 0x3e($s2)
    v0 = v1 + v0;                                               // 0x0034f3f4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xa22) = v0;                            // 0x0034f3f8: sh $v0, 0xa22($a0)
    v0 = *(uint16_t*)((a0) + 0xa22);                            // 0x0034f3fc: lhu $v0, 0xa22($a0)
    if (v0 >= 0) goto label_0x34f410;                           // 0x0034f400: bgez $v0, 0x34f410
    a1 = a0 + 0xa22;                                            // 0x0034f404: addiu $a1, $a0, 0xa22
    goto label_0x34f424;                                        // 0x0034f408: b 0x34f424
    v0 = 0;                                                     // 0x0034f40c: move $v0, $zero
label_0x34f410:
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f410: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x34f424;                           // 0x0034f414: bnez $at, 0x34f424
    /* nop */                                                   // 0x0034f418: nop 
    goto label_0x34f424;                                        // 0x0034f41c: b 0x34f424
    v0 = 0x270f;                                                // 0x0034f420: addiu $v0, $zero, 0x270f
label_0x34f424:
    *(uint16_t*)(a1) = v0;                                      // 0x0034f424: sh $v0, 0($a1)
    a0 = s5 + s3;                                               // 0x0034f428: addu $a0, $s5, $s3
    v1 = *(uint16_t*)((a0) + 0xa24);                            // 0x0034f42c: lhu $v1, 0xa24($a0)
    v0 = *(uint16_t*)((s2) + 0x40);                             // 0x0034f430: lhu $v0, 0x40($s2)
    v0 = v1 + v0;                                               // 0x0034f434: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xa24) = v0;                            // 0x0034f438: sh $v0, 0xa24($a0)
    v0 = *(uint16_t*)((a0) + 0xa24);                            // 0x0034f43c: lhu $v0, 0xa24($a0)
    if (v0 >= 0) goto label_0x34f450;                           // 0x0034f440: bgez $v0, 0x34f450
    a1 = a0 + 0xa24;                                            // 0x0034f444: addiu $a1, $a0, 0xa24
    goto label_0x34f464;                                        // 0x0034f448: b 0x34f464
    v0 = 0;                                                     // 0x0034f44c: move $v0, $zero
label_0x34f450:
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f450: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x34f464;                           // 0x0034f454: bnez $at, 0x34f464
    /* nop */                                                   // 0x0034f458: nop 
    goto label_0x34f464;                                        // 0x0034f45c: b 0x34f464
    v0 = 0x270f;                                                // 0x0034f460: addiu $v0, $zero, 0x270f
label_0x34f464:
    *(uint16_t*)(a1) = v0;                                      // 0x0034f464: sh $v0, 0($a1)
    a0 = s5 + s3;                                               // 0x0034f468: addu $a0, $s5, $s3
    v1 = *(uint16_t*)((a0) + 0xa26);                            // 0x0034f46c: lhu $v1, 0xa26($a0)
    v0 = *(uint16_t*)((s2) + 0x42);                             // 0x0034f470: lhu $v0, 0x42($s2)
    v0 = v1 + v0;                                               // 0x0034f474: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xa26) = v0;                            // 0x0034f478: sh $v0, 0xa26($a0)
    v0 = *(uint16_t*)((a0) + 0xa26);                            // 0x0034f47c: lhu $v0, 0xa26($a0)
    if (v0 >= 0) goto label_0x34f490;                           // 0x0034f480: bgez $v0, 0x34f490
    a1 = a0 + 0xa26;                                            // 0x0034f484: addiu $a1, $a0, 0xa26
    goto label_0x34f4a4;                                        // 0x0034f488: b 0x34f4a4
    v0 = 0;                                                     // 0x0034f48c: move $v0, $zero
label_0x34f490:
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f490: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x34f4a4;                           // 0x0034f494: bnez $at, 0x34f4a4
    /* nop */                                                   // 0x0034f498: nop 
    goto label_0x34f4a4;                                        // 0x0034f49c: b 0x34f4a4
    v0 = 0x270f;                                                // 0x0034f4a0: addiu $v0, $zero, 0x270f
label_0x34f4a4:
    *(uint16_t*)(a1) = v0;                                      // 0x0034f4a4: sh $v0, 0($a1)
    at = 0x49 << 16;                                            // 0x0034f4a8: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0034f4ac: lbu $a0, 0x12bd($at)
    v0 = 0x48 << 16;                                            // 0x0034f4b0: lui $v0, 0x48
    v0 = 0x0047c8f8;  // v0 + -0x3708                           // 0x0034f4b4: addiu $v0, $v0, -0x3708
    v1 = a0 << 4;                                               // 0x0034f4b8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0034f4bc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0034f4c0: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0034f4c4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0034f4c8: lhu $v0, 0($v0)
    if (v0 == 0) goto label_0x34f514;                           // 0x0034f4cc: beqz $v0, 0x34f514
    /* nop */                                                   // 0x0034f4d0: nop 
    v1 = s5 + s3;                                               // 0x0034f4d4: addu $v1, $s5, $s3
    v0 = *(uint16_t*)((v1) + 0xa40);                            // 0x0034f4d8: lhu $v0, 0xa40($v1)
    v0 = v0 + 1;                                                // 0x0034f4dc: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 0xa40) = v0;                            // 0x0034f4e0: sh $v0, 0xa40($v1)
    v0 = *(uint16_t*)((v1) + 0xa40);                            // 0x0034f4e4: lhu $v0, 0xa40($v1)
    if (v0 >= 0) goto label_0x34f4f8;                           // 0x0034f4e8: bgez $v0, 0x34f4f8
    a0 = v1 + 0xa40;                                            // 0x0034f4ec: addiu $a0, $v1, 0xa40
    goto label_0x34f50c;                                        // 0x0034f4f0: b 0x34f50c
    v0 = 0;                                                     // 0x0034f4f4: move $v0, $zero
label_0x34f4f8:
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f4f8: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x34f50c;                           // 0x0034f4fc: bnez $at, 0x34f50c
    /* nop */                                                   // 0x0034f500: nop 
    goto label_0x34f50c;                                        // 0x0034f504: b 0x34f50c
    v0 = 0x270f;                                                // 0x0034f508: addiu $v0, $zero, 0x270f
label_0x34f50c:
    goto label_0x34f58c;                                        // 0x0034f50c: b 0x34f58c
    *(uint16_t*)(a0) = v0;                                      // 0x0034f510: sh $v0, 0($a0)
label_0x34f514:
    v0 = s5 + s3;                                               // 0x0034f514: addu $v0, $s5, $s3
    a0 = 0x48 << 16;                                            // 0x0034f518: lui $a0, 0x48
    a0 = 0x0047c8e0;  // a0 + -0x3720                           // 0x0034f51c: addiu $a0, $a0, -0x3720
    a1 = v0 + 0xa30;                                            // 0x0034f520: addiu $a1, $v0, 0xa30
    v0 = a0 + v1;                                               // 0x0034f524: addu $v0, $a0, $v1
    at = 0x49 << 16;                                            // 0x0034f528: lui $at, 0x49
    v0 = *(uint8_t*)(v0);                                       // 0x0034f52c: lbu $v0, 0($v0)
    v0 = v0 << 1;                                               // 0x0034f530: sll $v0, $v0, 1
    v1 = a1 + v0;                                               // 0x0034f534: addu $v1, $a1, $v0
    v0 = *(uint16_t*)(v1);                                      // 0x0034f538: lhu $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0034f53c: addiu $v0, $v0, 1
    *(uint16_t*)(v1) = v0;                                      // 0x0034f540: sh $v0, 0($v1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0034f544: lbu $v1, 0x12bd($at)
    v0 = v1 << 4;                                               // 0x0034f548: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x0034f54c: addu $v0, $v0, $v1
    v0 = v0 << 8;                                               // 0x0034f550: sll $v0, $v0, 8
    v0 = a0 + v0;                                               // 0x0034f554: addu $v0, $a0, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0034f558: lbu $v0, 0($v0)
    v0 = v0 << 1;                                               // 0x0034f55c: sll $v0, $v0, 1
    v1 = a1 + v0;                                               // 0x0034f560: addu $v1, $a1, $v0
    v0 = *(uint16_t*)(v1);                                      // 0x0034f564: lhu $v0, 0($v1)
    if (v0 >= 0) goto label_0x34f578;                           // 0x0034f568: bgez $v0, 0x34f578
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f56c: slti $at, $v0, 0x2710
    goto label_0x34f588;                                        // 0x0034f570: b 0x34f588
    v0 = 0;                                                     // 0x0034f574: move $v0, $zero
label_0x34f578:
    if (at != 0) goto label_0x34f588;                           // 0x0034f578: bnez $at, 0x34f588
    /* nop */                                                   // 0x0034f57c: nop 
    goto label_0x34f588;                                        // 0x0034f580: b 0x34f588
    v0 = 0x270f;                                                // 0x0034f584: addiu $v0, $zero, 0x270f
label_0x34f588:
    *(uint16_t*)(v1) = v0;                                      // 0x0034f588: sh $v0, 0($v1)
label_0x34f58c:
    a2 = 0x49 << 16;                                            // 0x0034f58c: lui $a2, 0x49
    a3 = 0;                                                     // 0x0034f590: move $a3, $zero
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x0034f594: addiu $a2, $a2, -0x190
    goto label_0x34f5e0;                                        // 0x0034f598: b 0x34f5e0
    a1 = 1;                                                     // 0x0034f59c: addiu $a1, $zero, 1
label_0x34f5a0:
    v0 = a2 + v0;                                               // 0x0034f5a0: addu $v0, $a2, $v0
    v1 = *(uint16_t*)((v0) + 0x12f6);                           // 0x0034f5a4: lhu $v1, 0x12f6($v0)
    if (v1 >= 0) goto label_0x34f5bc;                           // 0x0034f5a8: bgez $v1, 0x34f5bc
    v0 = v1 & 0x1f;                                             // 0x0034f5ac: andi $v0, $v1, 0x1f
    if (v0 == 0) goto label_0x34f5c0;                           // 0x0034f5b0: beqz $v0, 0x34f5c0
    a0 = a1 << v0;                                              // 0x0034f5b4: sllv $a0, $a1, $v0
    v0 = v0 + -0x20;                                            // 0x0034f5b8: addiu $v0, $v0, -0x20
label_0x34f5bc:
    a0 = a1 << v0;                                              // 0x0034f5bc: sllv $a0, $a1, $v0
label_0x34f5c0:
    a3 = a3 + 1;                                                // 0x0034f5c0: addiu $a3, $a3, 1
    v0 = v1 & 0xffff;                                           // 0x0034f5c4: andi $v0, $v1, 0xffff
    v0 = (unsigned)v0 >> 5;                                     // 0x0034f5c8: srl $v0, $v0, 5
    v0 = v0 << 2;                                               // 0x0034f5cc: sll $v0, $v0, 2
    v1 = s3 + v0;                                               // 0x0034f5d0: addu $v1, $s3, $v0
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x0034f5d4: lw $v0, 0x28($v1)
    v0 = v0 | a0;                                               // 0x0034f5d8: or $v0, $v0, $a0
    *(uint32_t*)((v1) + 0x28) = v0;                             // 0x0034f5dc: sw $v0, 0x28($v1)
label_0x34f5e0:
    at = 0x49 << 16;                                            // 0x0034f5e0: lui $at, 0x49
    v0 = g_00490109;  // Global at 0x00490109                   // 0x0034f5e4: lbu $v0, 0x109($at)
    v0 = (a3 < v0) ? 1 : 0;                                     // 0x0034f5e8: slt $v0, $a3, $v0
    if (v0 != 0) goto label_0x34f5a0;                           // 0x0034f5ec: bnez $v0, 0x34f5a0
    v0 = a3 << 1;                                               // 0x0034f5f0: sll $v0, $a3, 1
    v0 = s1 & 0xffff;                                           // 0x0034f5f4: andi $v0, $s1, 0xffff
    a0 = *(int32_t*)((s2) + 0x48);                              // 0x0034f5f8: lw $a0, 0x48($s2)
    a1 = v0 << 3;                                               // 0x0034f5fc: sll $a1, $v0, 3
    at = 0x39 << 16;                                            // 0x0034f600: lui $at, 0x39
    a2 = a1 + s3;                                               // 0x0034f604: addu $a2, $a1, $s3
    v1 = v0 + s3;                                               // 0x0034f608: addu $v1, $v0, $s3
    a1 = *(int32_t*)((a2) + 0x50);                              // 0x0034f60c: lw $a1, 0x50($a2)
    a0 = a1 | a0;                                               // 0x0034f610: or $a0, $a1, $a0
    *(uint32_t*)((a2) + 0x50) = a0;                             // 0x0034f614: sw $a0, 0x50($a2)
    a1 = *(int32_t*)((a2) + 0x54);                              // 0x0034f618: lw $a1, 0x54($a2)
    a0 = *(int32_t*)((s2) + 0x4c);                              // 0x0034f61c: lw $a0, 0x4c($s2)
    a0 = a1 | a0;                                               // 0x0034f620: or $a0, $a1, $a0
    *(uint32_t*)((a2) + 0x54) = a0;                             // 0x0034f624: sw $a0, 0x54($a2)
    a0 = g_0038ae24;  // Global at 0x0038ae24                   // 0x0034f628: lbu $a0, -0x51dc($at)
    *(uint8_t*)((v1) + 0xd0) = a0;                              // 0x0034f62c: sb $a0, 0xd0($v1)
    at = 0x3b9a << 16;                                          // 0x0034f630: lui $at, 0x3b9a
    a0 = *(int32_t*)((s3) + 4);                                 // 0x0034f634: lw $a0, 4($s3)
    at = 0x3b9aca00;  // at | 0xca00                            // 0x0034f638: ori $at, $at, 0xca00
    v1 = *(int32_t*)((s2) + 4);                                 // 0x0034f63c: lw $v1, 4($s2)
    v1 = a0 + v1;                                               // 0x0034f640: addu $v1, $a0, $v1
    *(uint32_t*)((s3) + 4) = v1;                                // 0x0034f644: sw $v1, 4($s3)
    v1 = *(int32_t*)((s3) + 4);                                 // 0x0034f648: lw $v1, 4($s3)
    at = ((unsigned)v1 < (unsigned)at) ? 1 : 0;                 // 0x0034f64c: sltu $at, $v1, $at
    if (at != 0) goto label_0x34f660;                           // 0x0034f650: bnez $at, 0x34f660
    /* nop */                                                   // 0x0034f654: nop 
    v1 = 0x3b9a << 16;                                          // 0x0034f658: lui $v1, 0x3b9a
    v1 = 0x3b9ac9ff;  // v1 | 0xc9ff                            // 0x0034f65c: ori $v1, $v1, 0xc9ff
label_0x34f660:
    *(uint32_t*)((s3) + 4) = v1;                                // 0x0034f660: sw $v1, 4($s3)
    at = 0x3b9a << 16;                                          // 0x0034f664: lui $at, 0x3b9a
    a0 = *(int32_t*)(s3);                                       // 0x0034f668: lw $a0, 0($s3)
    at = 0x3b9aca00;  // at | 0xca00                            // 0x0034f66c: ori $at, $at, 0xca00
    v1 = *(int32_t*)((s2) + 4);                                 // 0x0034f670: lw $v1, 4($s2)
    v1 = a0 + v1;                                               // 0x0034f674: addu $v1, $a0, $v1
    *(uint32_t*)(s3) = v1;                                      // 0x0034f678: sw $v1, 0($s3)
    v1 = *(int32_t*)(s3);                                       // 0x0034f67c: lw $v1, 0($s3)
    at = ((unsigned)v1 < (unsigned)at) ? 1 : 0;                 // 0x0034f680: sltu $at, $v1, $at
    if (at != 0) goto label_0x34f694;                           // 0x0034f684: bnez $at, 0x34f694
    /* nop */                                                   // 0x0034f688: nop 
    v1 = 0x3b9a << 16;                                          // 0x0034f68c: lui $v1, 0x3b9a
    v1 = 0x3b9ac9ff;  // v1 | 0xc9ff                            // 0x0034f690: ori $v1, $v1, 0xc9ff
label_0x34f694:
    *(uint32_t*)(s3) = v1;                                      // 0x0034f694: sw $v1, 0($s3)
    at = 0x49 << 16;                                            // 0x0034f698: lui $at, 0x49
    v1 = v0 << 3;                                               // 0x0034f69c: sll $v1, $v0, 3
    v0 = v1 + v0;                                               // 0x0034f6a0: addu $v0, $v1, $v0
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f6a4: lbu $v1, 0x135a($at)
    v0 = v0 << 4;                                               // 0x0034f6a8: sll $v0, $v0, 4
    v0 = s7 + v0;                                               // 0x0034f6ac: addu $v0, $s7, $v0
    s5 = v0 + 0xe8;                                             // 0x0034f6b0: addiu $s5, $v0, 0xe8
    if (v1 >= 0) goto label_0x34f6c8;                           // 0x0034f6b4: bgez $v1, 0x34f6c8
    v0 = v1 & 3;                                                // 0x0034f6b8: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f6c8;                           // 0x0034f6bc: beqz $v0, 0x34f6c8
    /* nop */                                                   // 0x0034f6c0: nop 
    v0 = v0 + -4;                                               // 0x0034f6c4: addiu $v0, $v0, -4
label_0x34f6c8:
    v0 = v0 << 1;                                               // 0x0034f6c8: sll $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x0034f6cc: lui $at, 0x49
    v1 = s5 + v0;                                               // 0x0034f6d0: addu $v1, $s5, $v0
    v0 = *(uint16_t*)(v1);                                      // 0x0034f6d4: lhu $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0034f6d8: addiu $v0, $v0, 1
    *(uint16_t*)(v1) = v0;                                      // 0x0034f6dc: sh $v0, 0($v1)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f6e0: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34f6f8;                           // 0x0034f6e4: bgez $v1, 0x34f6f8
    v0 = v1 & 3;                                                // 0x0034f6e8: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f6f8;                           // 0x0034f6ec: beqz $v0, 0x34f6f8
    /* nop */                                                   // 0x0034f6f0: nop 
    v0 = v0 + -4;                                               // 0x0034f6f4: addiu $v0, $v0, -4
label_0x34f6f8:
    v0 = v0 << 1;                                               // 0x0034f6f8: sll $v0, $v0, 1
    v1 = s5 + v0;                                               // 0x0034f6fc: addu $v1, $s5, $v0
    v0 = *(uint16_t*)(v1);                                      // 0x0034f700: lhu $v0, 0($v1)
    if (v0 >= 0) goto label_0x34f714;                           // 0x0034f704: bgez $v0, 0x34f714
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f708: slti $at, $v0, 0x2710
    goto label_0x34f724;                                        // 0x0034f70c: b 0x34f724
    v0 = 0;                                                     // 0x0034f710: move $v0, $zero
label_0x34f714:
    if (at != 0) goto label_0x34f724;                           // 0x0034f714: bnez $at, 0x34f724
    /* nop */                                                   // 0x0034f718: nop 
    goto label_0x34f724;                                        // 0x0034f71c: b 0x34f724
    v0 = 0x270f;                                                // 0x0034f720: addiu $v0, $zero, 0x270f
label_0x34f724:
    if (s0 != 0) goto label_0x34f748;                           // 0x0034f724: bnez $s0, 0x34f748
    *(uint16_t*)(v1) = v0;                                      // 0x0034f728: sh $v0, 0($v1)
    func_001afb40();  // 1afb40                                 // 0x0034f72c: jal 0x1afb40
    /* nop */                                                   // 0x0034f730: nop 
    v1 = 1;                                                     // 0x0034f734: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34f748;                          // 0x0034f738: bne $v0, $v1, 0x34f748
    a0 = 0;                                                     // 0x0034f73c: move $a0, $zero
    func_007d4f10();  // 7d4f10                                 // 0x0034f740: jal 0x7d4f10
    /* nop */                                                   // 0x0034f744: nop 
label_0x34f748:
    v0 = *(uint8_t*)((s2) + 0x46);                              // 0x0034f748: lbu $v0, 0x46($s2)
    if (v0 == 0) goto label_0x34fc90;                           // 0x0034f74c: beqz $v0, 0x34fc90
    v0 = 1;                                                     // 0x0034f750: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0034f754: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f758: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34f770;                           // 0x0034f75c: bgez $v1, 0x34f770
    v0 = v1 & 3;                                                // 0x0034f760: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f770;                           // 0x0034f764: beqz $v0, 0x34f770
    /* nop */                                                   // 0x0034f768: nop 
    v0 = v0 + -4;                                               // 0x0034f76c: addiu $v0, $v0, -4
label_0x34f770:
    v0 = v0 << 1;                                               // 0x0034f770: sll $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x0034f774: lui $at, 0x49
    v1 = v0 + s5;                                               // 0x0034f778: addu $v1, $v0, $s5
    v0 = *(uint16_t*)((v1) + 8);                                // 0x0034f77c: lhu $v0, 8($v1)
    v0 = v0 + 1;                                                // 0x0034f780: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 8) = v0;                                // 0x0034f784: sh $v0, 8($v1)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f788: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34f7a0;                           // 0x0034f78c: bgez $v1, 0x34f7a0
    v0 = v1 & 3;                                                // 0x0034f790: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f7a0;                           // 0x0034f794: beqz $v0, 0x34f7a0
    /* nop */                                                   // 0x0034f798: nop 
    v0 = v0 + -4;                                               // 0x0034f79c: addiu $v0, $v0, -4
label_0x34f7a0:
    v0 = v0 << 1;                                               // 0x0034f7a0: sll $v0, $v0, 1
    v0 = v0 + s5;                                               // 0x0034f7a4: addu $v0, $v0, $s5
    v1 = v0 + 8;                                                // 0x0034f7a8: addiu $v1, $v0, 8
    v0 = *(uint16_t*)((v0) + 8);                                // 0x0034f7ac: lhu $v0, 8($v0)
    if (v0 >= 0) goto label_0x34f7c0;                           // 0x0034f7b0: bgez $v0, 0x34f7c0
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f7b4: slti $at, $v0, 0x2710
    goto label_0x34f7d0;                                        // 0x0034f7b8: b 0x34f7d0
    v0 = 0;                                                     // 0x0034f7bc: move $v0, $zero
label_0x34f7c0:
    if (at != 0) goto label_0x34f7d0;                           // 0x0034f7c0: bnez $at, 0x34f7d0
    /* nop */                                                   // 0x0034f7c4: nop 
    goto label_0x34f7d0;                                        // 0x0034f7c8: b 0x34f7d0
    v0 = 0x270f;                                                // 0x0034f7cc: addiu $v0, $zero, 0x270f
label_0x34f7d0:
    *(uint16_t*)(v1) = v0;                                      // 0x0034f7d0: sh $v0, 0($v1)
    a1 = s1 & 0xffff;                                           // 0x0034f7d4: andi $a1, $s1, 0xffff
    v1 = a1 & 0x1f;                                             // 0x0034f7d8: andi $v1, $a1, 0x1f
    v0 = 1;                                                     // 0x0034f7dc: addiu $v0, $zero, 1
    a2 = v0 << v1;                                              // 0x0034f7e0: sllv $a2, $v0, $v1
    v0 = a1 >> 5;                                               // 0x0034f7e4: sra $v0, $a1, 5
    v1 = v0 << 2;                                               // 0x0034f7e8: sll $v1, $v0, 2
    a0 = v1 + s3;                                               // 0x0034f7ec: addu $a0, $v1, $s3
    v0 = (a1 < 6) ? 1 : 0;                                      // 0x0034f7f0: slti $v0, $a1, 6
    v1 = *(int32_t*)((a0) + 0x138c);                            // 0x0034f7f4: lw $v1, 0x138c($a0)
    v1 = v1 | a2;                                               // 0x0034f7f8: or $v1, $v1, $a2
    *(uint32_t*)((a0) + 0x138c) = v1;                           // 0x0034f7fc: sw $v1, 0x138c($a0)
    v1 = *(int32_t*)((a0) + 0xa28);                             // 0x0034f800: lw $v1, 0xa28($a0)
    v1 = v1 | a2;                                               // 0x0034f804: or $v1, $v1, $a2
    if (v0 != 0) goto label_0x34f83c;                           // 0x0034f808: bnez $v0, 0x34f83c
    *(uint32_t*)((a0) + 0xa28) = v1;                            // 0x0034f80c: sw $v1, 0xa28($a0)
    at = (a1 < 0xc) ? 1 : 0;                                    // 0x0034f810: slti $at, $a1, 0xc
    if (at == 0) goto label_0x34f83c;                           // 0x0034f814: beqz $at, 0x34f83c
    v1 = a1 + -6;                                               // 0x0034f818: addiu $v1, $a1, -6
    v0 = 0x20;                                                  // 0x0034f81c: addiu $v0, $zero, 0x20
    v1 = v0 << v1;                                              // 0x0034f820: sllv $v1, $v0, $v1
    v0 = *(int32_t*)((s3) + 0x13f8);                            // 0x0034f824: lw $v0, 0x13f8($s3)
    v0 = v0 | v1;                                               // 0x0034f828: or $v0, $v0, $v1
    *(uint32_t*)((s3) + 0x13f8) = v0;                           // 0x0034f82c: sw $v0, 0x13f8($s3)
    v0 = *(int32_t*)((s3) + 0x145c);                            // 0x0034f830: lw $v0, 0x145c($s3)
    v0 = v0 | v1;                                               // 0x0034f834: or $v0, $v0, $v1
    *(uint32_t*)((s3) + 0x145c) = v0;                           // 0x0034f838: sw $v0, 0x145c($s3)
label_0x34f83c:
    v0 = *(int32_t*)((s3) + 0x138c);                            // 0x0034f83c: lw $v0, 0x138c($s3)
    v0 = v0 & 0x20;                                             // 0x0034f840: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x34f85c;                           // 0x0034f844: beqz $v0, 0x34f85c
    a3 = 1;                                                     // 0x0034f848: addiu $a3, $zero, 1
    v0 = *(int32_t*)((s3) + 0xa28);                             // 0x0034f84c: lw $v0, 0xa28($s3)
    v0 = v0 & 0x20;                                             // 0x0034f850: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x34f8e8;                           // 0x0034f854: bnez $v0, 0x34f8e8
    /* nop */                                                   // 0x0034f858: nop 
label_0x34f85c:
    goto label_0x34f8b0;                                        // 0x0034f85c: b 0x34f8b0
    a1 = a3;                                                    // 0x0034f860: move $a1, $a3
label_0x34f864:
    t0 = 0;                                                     // 0x0034f864: move $t0, $zero
    v0 = v0 + a1;                                               // 0x0034f868: addu $v0, $v0, $a1
    t1 = 0;                                                     // 0x0034f86c: move $t1, $zero
    v0 = v0 << 4;                                               // 0x0034f870: sll $v0, $v0, 4
    a2 = s3 + v0;                                               // 0x0034f874: addu $a2, $s3, $v0
label_0x34f878:
    v0 = t1 << 1;                                               // 0x0034f878: sll $v0, $t1, 1
    v1 = a2 + v0;                                               // 0x0034f87c: addu $v1, $a2, $v0
    t1 = t1 + 1;                                                // 0x0034f880: addiu $t1, $t1, 1
    a0 = *(uint16_t*)((v1) + 0xa54);                            // 0x0034f884: lhu $a0, 0xa54($v1)
    v0 = (t1 < 4) ? 1 : 0;                                      // 0x0034f888: slti $v0, $t1, 4
    v1 = *(uint16_t*)((v1) + 0xf0);                             // 0x0034f88c: lhu $v1, 0xf0($v1)
    v1 = a0 | v1;                                               // 0x0034f890: or $v1, $a0, $v1
    if (v0 != 0) goto label_0x34f878;                           // 0x0034f894: bnez $v0, 0x34f878
    t0 = t0 | v1;                                               // 0x0034f898: or $t0, $t0, $v1
    if (t0 != 0) goto label_0x34f8ac;                           // 0x0034f89c: bnez $t0, 0x34f8ac
    /* nop */                                                   // 0x0034f8a0: nop 
    a3 = 0;                                                     // 0x0034f8a4: move $a3, $zero
    a1 = 5;                                                     // 0x0034f8a8: addiu $a1, $zero, 5
label_0x34f8ac:
    a1 = a1 + 1;                                                // 0x0034f8ac: addiu $a1, $a1, 1
label_0x34f8b0:
    v0 = (a1 < 5) ? 1 : 0;                                      // 0x0034f8b0: slti $v0, $a1, 5
    if (v0 != 0) goto label_0x34f864;                           // 0x0034f8b4: bnez $v0, 0x34f864
    v0 = a1 << 3;                                               // 0x0034f8b8: sll $v0, $a1, 3
    if (a3 == 0) goto label_0x34f8e8;                           // 0x0034f8bc: beqz $a3, 0x34f8e8
    /* nop */                                                   // 0x0034f8c0: nop 
    v0 = *(int32_t*)((s3) + 0x138c);                            // 0x0034f8c4: lw $v0, 0x138c($s3)
    v0 = v0 | 0x20;                                             // 0x0034f8c8: ori $v0, $v0, 0x20
    *(uint32_t*)((s3) + 0x138c) = v0;                           // 0x0034f8cc: sw $v0, 0x138c($s3)
    v0 = *(int32_t*)((s3) + 0xa28);                             // 0x0034f8d0: lw $v0, 0xa28($s3)
    v0 = v0 | 0x20;                                             // 0x0034f8d4: ori $v0, $v0, 0x20
    *(uint32_t*)((s3) + 0xa28) = v0;                            // 0x0034f8d8: sw $v0, 0xa28($s3)
    v0 = *(uint16_t*)((s2) + 0x58);                             // 0x0034f8dc: lhu $v0, 0x58($s2)
    v0 = v0 | 0x10;                                             // 0x0034f8e0: ori $v0, $v0, 0x10
    *(uint16_t*)((s2) + 0x58) = v0;                             // 0x0034f8e4: sh $v0, 0x58($s2)
label_0x34f8e8:
    v0 = *(uint8_t*)((s2) + 0x44);                              // 0x0034f8e8: lbu $v0, 0x44($s2)
    if (v0 != 0) goto label_0x34f924;                           // 0x0034f8ec: bnez $v0, 0x34f924
    /* nop */                                                   // 0x0034f8f0: nop 
    at = 0x49 << 16;                                            // 0x0034f8f4: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f8f8: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34f910;                           // 0x0034f8fc: bgez $v1, 0x34f910
    v0 = v1 & 3;                                                // 0x0034f900: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f910;                           // 0x0034f904: beqz $v0, 0x34f910
    /* nop */                                                   // 0x0034f908: nop 
    v0 = v0 + -4;                                               // 0x0034f90c: addiu $v0, $v0, -4
label_0x34f910:
    v0 = v0 << 1;                                               // 0x0034f910: sll $v0, $v0, 1
    v1 = v0 + s5;                                               // 0x0034f914: addu $v1, $v0, $s5
    v0 = *(uint16_t*)((v1) + 0x80);                             // 0x0034f918: lhu $v0, 0x80($v1)
    v0 = v0 + 1;                                                // 0x0034f91c: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 0x80) = v0;                             // 0x0034f920: sh $v0, 0x80($v1)
label_0x34f924:
    at = 0x49 << 16;                                            // 0x0034f924: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f928: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34f940;                           // 0x0034f92c: bgez $v1, 0x34f940
    v0 = v1 & 3;                                                // 0x0034f930: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f940;                           // 0x0034f934: beqz $v0, 0x34f940
    /* nop */                                                   // 0x0034f938: nop 
    v0 = v0 + -4;                                               // 0x0034f93c: addiu $v0, $v0, -4
label_0x34f940:
    v0 = v0 << 1;                                               // 0x0034f940: sll $v0, $v0, 1
    v0 = v0 + s5;                                               // 0x0034f944: addu $v0, $v0, $s5
    v1 = v0 + 0x80;                                             // 0x0034f948: addiu $v1, $v0, 0x80
    v0 = *(uint16_t*)((v0) + 0x80);                             // 0x0034f94c: lhu $v0, 0x80($v0)
    if (v0 >= 0) goto label_0x34f960;                           // 0x0034f950: bgez $v0, 0x34f960
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f954: slti $at, $v0, 0x2710
    goto label_0x34f970;                                        // 0x0034f958: b 0x34f970
    v0 = 0;                                                     // 0x0034f95c: move $v0, $zero
label_0x34f960:
    if (at != 0) goto label_0x34f970;                           // 0x0034f960: bnez $at, 0x34f970
    /* nop */                                                   // 0x0034f964: nop 
    goto label_0x34f970;                                        // 0x0034f968: b 0x34f970
    v0 = 0x270f;                                                // 0x0034f96c: addiu $v0, $zero, 0x270f
label_0x34f970:
    *(uint16_t*)(v1) = v0;                                      // 0x0034f970: sh $v0, 0($v1)
    v0 = *(uint8_t*)((s2) + 0x45);                              // 0x0034f974: lbu $v0, 0x45($s2)
    if (v0 != 0) goto label_0x34f9b0;                           // 0x0034f978: bnez $v0, 0x34f9b0
    /* nop */                                                   // 0x0034f97c: nop 
    at = 0x49 << 16;                                            // 0x0034f980: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f984: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34f99c;                           // 0x0034f988: bgez $v1, 0x34f99c
    v0 = v1 & 3;                                                // 0x0034f98c: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f99c;                           // 0x0034f990: beqz $v0, 0x34f99c
    /* nop */                                                   // 0x0034f994: nop 
    v0 = v0 + -4;                                               // 0x0034f998: addiu $v0, $v0, -4
label_0x34f99c:
    v0 = v0 << 1;                                               // 0x0034f99c: sll $v0, $v0, 1
    v1 = v0 + s5;                                               // 0x0034f9a0: addu $v1, $v0, $s5
    v0 = *(uint16_t*)((v1) + 0x88);                             // 0x0034f9a4: lhu $v0, 0x88($v1)
    v0 = v0 + 1;                                                // 0x0034f9a8: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 0x88) = v0;                             // 0x0034f9ac: sh $v0, 0x88($v1)
label_0x34f9b0:
    at = 0x49 << 16;                                            // 0x0034f9b0: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034f9b4: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34f9cc;                           // 0x0034f9b8: bgez $v1, 0x34f9cc
    v0 = v1 & 3;                                                // 0x0034f9bc: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34f9cc;                           // 0x0034f9c0: beqz $v0, 0x34f9cc
    /* nop */                                                   // 0x0034f9c4: nop 
    v0 = v0 + -4;                                               // 0x0034f9c8: addiu $v0, $v0, -4
label_0x34f9cc:
    v0 = v0 << 1;                                               // 0x0034f9cc: sll $v0, $v0, 1
    v0 = v0 + s5;                                               // 0x0034f9d0: addu $v0, $v0, $s5
    v1 = v0 + 0x88;                                             // 0x0034f9d4: addiu $v1, $v0, 0x88
    v0 = *(uint16_t*)((v0) + 0x88);                             // 0x0034f9d8: lhu $v0, 0x88($v0)
    if (v0 >= 0) goto label_0x34f9ec;                           // 0x0034f9dc: bgez $v0, 0x34f9ec
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034f9e0: slti $at, $v0, 0x2710
    goto label_0x34f9fc;                                        // 0x0034f9e4: b 0x34f9fc
    v0 = 0;                                                     // 0x0034f9e8: move $v0, $zero
label_0x34f9ec:
    if (at != 0) goto label_0x34f9fc;                           // 0x0034f9ec: bnez $at, 0x34f9fc
    /* nop */                                                   // 0x0034f9f0: nop 
    goto label_0x34f9fc;                                        // 0x0034f9f4: b 0x34f9fc
    v0 = 0x270f;                                                // 0x0034f9f8: addiu $v0, $zero, 0x270f
label_0x34f9fc:
    *(uint16_t*)(v1) = v0;                                      // 0x0034f9fc: sh $v0, 0($v1)
    at = 0x49 << 16;                                            // 0x0034fa00: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034fa04: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34fa1c;                           // 0x0034fa08: bgez $v1, 0x34fa1c
    v0 = v1 & 3;                                                // 0x0034fa0c: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34fa1c;                           // 0x0034fa10: beqz $v0, 0x34fa1c
    /* nop */                                                   // 0x0034fa14: nop 
    v0 = v0 + -4;                                               // 0x0034fa18: addiu $v0, $v0, -4
label_0x34fa1c:
    v0 = v0 << 2;                                               // 0x0034fa1c: sll $v0, $v0, 2
    v0 = v0 + s5;                                               // 0x0034fa20: addu $v0, $v0, $s5
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x0034fa24: lw $v1, 0x10($v0)
    if (v1 == 0) goto label_0x34fa9c;                           // 0x0034fa28: beqz $v1, 0x34fa9c
    a0 = v0 + 0x10;                                             // 0x0034fa2c: addiu $a0, $v0, 0x10
    v0 = *(int32_t*)((s4) + 0x18);                              // 0x0034fa30: lw $v0, 0x18($s4)
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0034fa34: sltu $at, $v0, $v1
    if (at == 0) goto label_0x34faf8;                           // 0x0034fa38: beqz $at, 0x34faf8
    /* nop */                                                   // 0x0034fa3c: nop 
    *(uint32_t*)(a0) = v0;                                      // 0x0034fa40: sw $v0, 0($a0)
    at = 0x49 << 16;                                            // 0x0034fa44: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034fa48: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34fa60;                           // 0x0034fa4c: bgez $v1, 0x34fa60
    v0 = v1 & 3;                                                // 0x0034fa50: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34fa60;                           // 0x0034fa54: beqz $v0, 0x34fa60
    /* nop */                                                   // 0x0034fa58: nop 
    v0 = v0 + -4;                                               // 0x0034fa5c: addiu $v0, $v0, -4
label_0x34fa60:
    v0 = v0 << 2;                                               // 0x0034fa60: sll $v0, $v0, 2
    at = 0x405f << 16;                                          // 0x0034fa64: lui $at, 0x405f
    v0 = v0 + s5;                                               // 0x0034fa68: addu $v0, $v0, $s5
    at = 0x405f76f9;  // at | 0x76f9                            // 0x0034fa6c: ori $at, $at, 0x76f9
    v1 = v0 + 0x10;                                             // 0x0034fa70: addiu $v1, $v0, 0x10
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x0034fa74: lw $v0, 0x10($v0)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0034fa78: sltu $at, $v0, $at
    if (at != 0) goto label_0x34fa8c;                           // 0x0034fa7c: bnez $at, 0x34fa8c
    /* nop */                                                   // 0x0034fa80: nop 
    v0 = 0x405f << 16;                                          // 0x0034fa84: lui $v0, 0x405f
    v0 = 0x405f76f8;  // v0 | 0x76f8                            // 0x0034fa88: ori $v0, $v0, 0x76f8
label_0x34fa8c:
    *(uint32_t*)(v1) = v0;                                      // 0x0034fa8c: sw $v0, 0($v1)
    v0 = 1;                                                     // 0x0034fa90: addiu $v0, $zero, 1
    goto label_0x34faf8;                                        // 0x0034fa94: b 0x34faf8
    *(uint8_t*)((s2) + 0x56) = v0;                              // 0x0034fa98: sb $v0, 0x56($s2)
label_0x34fa9c:
    v0 = *(int32_t*)((s4) + 0x18);                              // 0x0034fa9c: lw $v0, 0x18($s4)
    at = 0x49 << 16;                                            // 0x0034faa0: lui $at, 0x49
    *(uint32_t*)(a0) = v0;                                      // 0x0034faa4: sw $v0, 0($a0)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034faa8: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34fac0;                           // 0x0034faac: bgez $v1, 0x34fac0
    v0 = v1 & 3;                                                // 0x0034fab0: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34fac0;                           // 0x0034fab4: beqz $v0, 0x34fac0
    /* nop */                                                   // 0x0034fab8: nop 
    v0 = v0 + -4;                                               // 0x0034fabc: addiu $v0, $v0, -4
label_0x34fac0:
    v0 = v0 << 2;                                               // 0x0034fac0: sll $v0, $v0, 2
    at = 0x405f << 16;                                          // 0x0034fac4: lui $at, 0x405f
    v0 = v0 + s5;                                               // 0x0034fac8: addu $v0, $v0, $s5
    at = 0x405f76f9;  // at | 0x76f9                            // 0x0034facc: ori $at, $at, 0x76f9
    v1 = v0 + 0x10;                                             // 0x0034fad0: addiu $v1, $v0, 0x10
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x0034fad4: lw $v0, 0x10($v0)
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0034fad8: sltu $at, $v0, $at
    if (at != 0) goto label_0x34faec;                           // 0x0034fadc: bnez $at, 0x34faec
    /* nop */                                                   // 0x0034fae0: nop 
    v0 = 0x405f << 16;                                          // 0x0034fae4: lui $v0, 0x405f
    v0 = 0x405f76f8;  // v0 | 0x76f8                            // 0x0034fae8: ori $v0, $v0, 0x76f8
label_0x34faec:
    *(uint32_t*)(v1) = v0;                                      // 0x0034faec: sw $v0, 0($v1)
    v0 = 1;                                                     // 0x0034faf0: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0x56) = v0;                              // 0x0034faf4: sb $v0, 0x56($s2)
label_0x34faf8:
    if (s0 != 0) goto label_0x34fb1c;                           // 0x0034faf8: bnez $s0, 0x34fb1c
    /* nop */                                                   // 0x0034fafc: nop 
    func_001afb40();  // 1afb40                                 // 0x0034fb00: jal 0x1afb40
    /* nop */                                                   // 0x0034fb04: nop 
    v1 = 1;                                                     // 0x0034fb08: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34fb1c;                          // 0x0034fb0c: bne $v0, $v1, 0x34fb1c
    /* nop */                                                   // 0x0034fb10: nop 
    func_007d4f10();  // 7d4f10                                 // 0x0034fb14: jal 0x7d4f10
    a0 = *(int32_t*)((s4) + 0x18);                              // 0x0034fb18: lw $a0, 0x18($s4)
label_0x34fb1c:
    at = 0x49 << 16;                                            // 0x0034fb1c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0034fb20: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0034fb24: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8f8;  // v0 + -0x3708                           // 0x0034fb28: addiu $v0, $v0, -0x3708
    v1 = a0 << 4;                                               // 0x0034fb2c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0034fb30: addu $v1, $v1, $a0
    a0 = v1 << 8;                                               // 0x0034fb34: sll $a0, $v1, 8
    v0 = v0 + a0;                                               // 0x0034fb38: addu $v0, $v0, $a0
    v0 = *(uint16_t*)(v0);                                      // 0x0034fb3c: lhu $v0, 0($v0)
    if (v0 == 0) goto label_0x34fbcc;                           // 0x0034fb40: beqz $v0, 0x34fbcc
    v0 = 0x48 << 16;                                            // 0x0034fb44: lui $v0, 0x48
    at = 0x49 << 16;                                            // 0x0034fb48: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034fb4c: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34fb64;                           // 0x0034fb50: bgez $v1, 0x34fb64
    v0 = v1 & 3;                                                // 0x0034fb54: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34fb64;                           // 0x0034fb58: beqz $v0, 0x34fb64
    /* nop */                                                   // 0x0034fb5c: nop 
    v0 = v0 + -4;                                               // 0x0034fb60: addiu $v0, $v0, -4
label_0x34fb64:
    v0 = v0 << 1;                                               // 0x0034fb64: sll $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x0034fb68: lui $at, 0x49
    v1 = v0 + s5;                                               // 0x0034fb6c: addu $v1, $v0, $s5
    v0 = *(uint16_t*)((v1) + 0x70);                             // 0x0034fb70: lhu $v0, 0x70($v1)
    v0 = v0 + 1;                                                // 0x0034fb74: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 0x70) = v0;                             // 0x0034fb78: sh $v0, 0x70($v1)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034fb7c: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34fb94;                           // 0x0034fb80: bgez $v1, 0x34fb94
    v0 = v1 & 3;                                                // 0x0034fb84: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34fb94;                           // 0x0034fb88: beqz $v0, 0x34fb94
    /* nop */                                                   // 0x0034fb8c: nop 
    v0 = v0 + -4;                                               // 0x0034fb90: addiu $v0, $v0, -4
label_0x34fb94:
    v0 = v0 << 1;                                               // 0x0034fb94: sll $v0, $v0, 1
    v0 = v0 + s5;                                               // 0x0034fb98: addu $v0, $v0, $s5
    v1 = v0 + 0x70;                                             // 0x0034fb9c: addiu $v1, $v0, 0x70
    v0 = *(uint16_t*)((v0) + 0x70);                             // 0x0034fba0: lhu $v0, 0x70($v0)
    if (v0 >= 0) goto label_0x34fbb4;                           // 0x0034fba4: bgez $v0, 0x34fbb4
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034fba8: slti $at, $v0, 0x2710
    goto label_0x34fbc4;                                        // 0x0034fbac: b 0x34fbc4
    v0 = 0;                                                     // 0x0034fbb0: move $v0, $zero
label_0x34fbb4:
    if (at != 0) goto label_0x34fbc4;                           // 0x0034fbb4: bnez $at, 0x34fbc4
    /* nop */                                                   // 0x0034fbb8: nop 
    goto label_0x34fbc4;                                        // 0x0034fbbc: b 0x34fbc4
    v0 = 0x270f;                                                // 0x0034fbc0: addiu $v0, $zero, 0x270f
label_0x34fbc4:
    goto label_0x34fc98;                                        // 0x0034fbc4: b 0x34fc98
    *(uint16_t*)(v1) = v0;                                      // 0x0034fbc8: sh $v0, 0($v1)
label_0x34fbcc:
    at = 0x49 << 16;                                            // 0x0034fbcc: lui $at, 0x49
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x0034fbd0: addiu $v0, $v0, -0x3720
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034fbd4: lbu $v1, 0x135a($at)
    v0 = v0 + a0;                                               // 0x0034fbd8: addu $v0, $v0, $a0
    a0 = *(uint8_t*)(v0);                                       // 0x0034fbdc: lbu $a0, 0($v0)
    a0 = a0 << 3;                                               // 0x0034fbe0: sll $a0, $a0, 3
    v0 = v1 & 3;                                                // 0x0034fbe4: andi $v0, $v1, 3
    if (v1 >= 0) goto label_0x34fbfc;                           // 0x0034fbe8: bgez $v1, 0x34fbfc
    a1 = a0 + s5;                                               // 0x0034fbec: addu $a1, $a0, $s5
    if (v0 == 0) goto label_0x34fbfc;                           // 0x0034fbf0: beqz $v0, 0x34fbfc
    /* nop */                                                   // 0x0034fbf4: nop 
    v0 = v0 + -4;                                               // 0x0034fbf8: addiu $v0, $v0, -4
label_0x34fbfc:
    v0 = v0 << 1;                                               // 0x0034fbfc: sll $v0, $v0, 1
    a0 = 0x48 << 16;                                            // 0x0034fc00: lui $a0, 0x48
    v1 = v0 + a1;                                               // 0x0034fc04: addu $v1, $v0, $a1
    at = 0x49 << 16;                                            // 0x0034fc08: lui $at, 0x49
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x0034fc0c: lhu $v0, 0x30($v1)
    a0 = 0x0047c8e0;  // a0 + -0x3720                           // 0x0034fc10: addiu $a0, $a0, -0x3720
    v0 = v0 + 1;                                                // 0x0034fc14: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 0x30) = v0;                             // 0x0034fc18: sh $v0, 0x30($v1)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0034fc1c: lbu $a1, 0x12bd($at)
    v0 = a1 << 4;                                               // 0x0034fc20: sll $v0, $a1, 4
    at = 0x49 << 16;                                            // 0x0034fc24: lui $at, 0x49
    a1 = v0 + a1;                                               // 0x0034fc28: addu $a1, $v0, $a1
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034fc2c: lbu $v1, 0x135a($at)
    a1 = a1 << 8;                                               // 0x0034fc30: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x0034fc34: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0034fc38: lbu $a0, 0($a0)
    v0 = v1 & 3;                                                // 0x0034fc3c: andi $v0, $v1, 3
    a0 = a0 << 3;                                               // 0x0034fc40: sll $a0, $a0, 3
    if (v1 >= 0) goto label_0x34fc58;                           // 0x0034fc44: bgez $v1, 0x34fc58
    a0 = a0 + s5;                                               // 0x0034fc48: addu $a0, $a0, $s5
    if (v0 == 0) goto label_0x34fc58;                           // 0x0034fc4c: beqz $v0, 0x34fc58
    /* nop */                                                   // 0x0034fc50: nop 
    v0 = v0 + -4;                                               // 0x0034fc54: addiu $v0, $v0, -4
label_0x34fc58:
    v0 = v0 << 1;                                               // 0x0034fc58: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x0034fc5c: addu $v0, $v0, $a0
    v1 = v0 + 0x30;                                             // 0x0034fc60: addiu $v1, $v0, 0x30
    v0 = *(uint16_t*)((v0) + 0x30);                             // 0x0034fc64: lhu $v0, 0x30($v0)
    if (v0 >= 0) goto label_0x34fc78;                           // 0x0034fc68: bgez $v0, 0x34fc78
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x0034fc6c: slti $at, $v0, 0x2710
    goto label_0x34fc88;                                        // 0x0034fc70: b 0x34fc88
    v0 = 0;                                                     // 0x0034fc74: move $v0, $zero
label_0x34fc78:
    if (at != 0) goto label_0x34fc88;                           // 0x0034fc78: bnez $at, 0x34fc88
    /* nop */                                                   // 0x0034fc7c: nop 
    goto label_0x34fc88;                                        // 0x0034fc80: b 0x34fc88
    v0 = 0x270f;                                                // 0x0034fc84: addiu $v0, $zero, 0x270f
label_0x34fc88:
    goto label_0x34fc98;                                        // 0x0034fc88: b 0x34fc98
    *(uint16_t*)(v1) = v0;                                      // 0x0034fc8c: sh $v0, 0($v1)
label_0x34fc90:
    *(uint8_t*)((s2) + 0x45) = v0;                              // 0x0034fc90: sb $v0, 0x45($s2)
    *(uint8_t*)((s2) + 0x44) = v0;                              // 0x0034fc94: sb $v0, 0x44($s2)
label_0x34fc98:
    at = 0x49 << 16;                                            // 0x0034fc98: lui $at, 0x49
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0034fc9c: lw $a0, 4($s2)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034fca0: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x34fcb8;                           // 0x0034fca4: bgez $v1, 0x34fcb8
    v0 = v1 & 3;                                                // 0x0034fca8: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34fcb8;                           // 0x0034fcac: beqz $v0, 0x34fcb8
    /* nop */                                                   // 0x0034fcb0: nop 
    v0 = v0 + -4;                                               // 0x0034fcb4: addiu $v0, $v0, -4
label_0x34fcb8:
    v0 = v0 << 2;                                               // 0x0034fcb8: sll $v0, $v0, 2
    v0 = v0 + s5;                                               // 0x0034fcbc: addu $v0, $v0, $s5
    v1 = v0 + 0x20;                                             // 0x0034fcc0: addiu $v1, $v0, 0x20
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x0034fcc4: lw $v0, 0x20($v0)
    at = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x0034fcc8: sltu $at, $v0, $a0
    if (at == 0) goto label_0x34fce0;                           // 0x0034fccc: beqz $at, 0x34fce0
    /* nop */                                                   // 0x0034fcd0: nop 
    *(uint32_t*)(v1) = a0;                                      // 0x0034fcd4: sw $a0, 0($v1)
    v0 = 1;                                                     // 0x0034fcd8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0x55) = v0;                              // 0x0034fcdc: sb $v0, 0x55($s2)
label_0x34fce0:
    if (s0 != 0) goto label_0x34fd08;                           // 0x0034fce0: bnez $s0, 0x34fd08
    a0 = s3;                                                    // 0x0034fce4: move $a0, $s3
    func_001afb40();  // 1afb40                                 // 0x0034fce8: jal 0x1afb40
    /* nop */                                                   // 0x0034fcec: nop 
    v1 = 1;                                                     // 0x0034fcf0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34fd04;                          // 0x0034fcf4: bne $v0, $v1, 0x34fd04
    /* nop */                                                   // 0x0034fcf8: nop 
    func_00351000();  // 351000                                 // 0x0034fcfc: jal 0x351000
    /* nop */                                                   // 0x0034fd00: nop 
label_0x34fd04:
    a0 = s3;                                                    // 0x0034fd04: move $a0, $s3
label_0x34fd08:
    func_003512d0();  // 3512d0                                 // 0x0034fd08: jal 0x3512d0
    /* nop */                                                   // 0x0034fd0c: nop 
    if (s0 != 0) goto label_0x34fd40;                           // 0x0034fd10: bnez $s0, 0x34fd40
    /* nop */                                                   // 0x0034fd14: nop 
    func_001afb40();  // 1afb40                                 // 0x0034fd18: jal 0x1afb40
    /* nop */                                                   // 0x0034fd1c: nop 
    v1 = 1;                                                     // 0x0034fd20: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x34fd40;                          // 0x0034fd24: bne $v0, $v1, 0x34fd40
    /* nop */                                                   // 0x0034fd28: nop 
    v1 = *(uint8_t*)((s2) + 0x46);                              // 0x0034fd2c: lbu $v1, 0x46($s2)
    if (v1 == 0) goto label_0x34fd40;                           // 0x0034fd30: beqz $v1, 0x34fd40
    a0 = s3;                                                    // 0x0034fd34: move $a0, $s3
    func_00351b60();  // 351b60                                 // 0x0034fd38: jal 0x351b60
    /* nop */                                                   // 0x0034fd3c: nop 
label_0x34fd40:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0034fd40: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0034fd44: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0034fd48: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0034fd4c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0034fd50: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034fd54: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034fd58: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034fd5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034fd60: lq $s0, 0($sp)
    return;                                                     // 0x0034fd64: jr $ra
    sp = sp + 0x90;                                             // 0x0034fd68: addiu $sp, $sp, 0x90
}