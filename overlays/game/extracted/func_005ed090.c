void func_005ed090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005ed090: addiu $sp, $sp, -0x80
    v1 = 3;                                                     // 0x005ed094: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005ed098: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005ed09c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005ed0a0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005ed0a4: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ed0a8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ed0ac: swc1 $f20, 0($sp)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ed0b0: lw $a2, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x11c);                             // 0x005ed0b4: lw $a1, 0x11c($a0)
    a2 = a2 | 0x201;                                            // 0x005ed0b8: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005ed0bc: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ed0c0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5ed4a4;                          // 0x005ed0c4: beq $a2, $v1, 0x5ed4a4
    s3 = a0;                                                    // 0x005ed0c8: move $s3, $a0
    v1 = 2;                                                     // 0x005ed0cc: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5ed318;                          // 0x005ed0d0: beq $a2, $v1, 0x5ed318
    v1 = 1;                                                     // 0x005ed0d4: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ed22c;                          // 0x005ed0d8: beq $a2, $v1, 0x5ed22c
    at = 0x73 << 16;                                            // 0x005ed0dc: lui $at, 0x73
    if (a2 == 0) goto label_0x5ed0f0;                           // 0x005ed0e0: beqz $a2, 0x5ed0f0
    at = 0x73 << 16;                                            // 0x005ed0e4: lui $at, 0x73
    goto label_0x5ed53c;                                        // 0x005ed0e8: b 0x5ed53c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ed0ec: ld $ra, 0x50($sp)
label_0x5ed0f0:
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005ed0f0: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005ed0f4: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005ed0f8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005ed0fc: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005ed100: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ed104: lwc1 $f0, 0xc($v0)
    *(float*)((s3) + 0xc8c) = FPU_F3;  // Store float           // 0x005ed108: swc1 $f3, 0xc8c($s3)
    *(float*)((s3) + 0xc90) = FPU_F2;  // Store float           // 0x005ed10c: swc1 $f2, 0xc90($s3)
    *(float*)((s3) + 0xc94) = FPU_F1;  // Store float           // 0x005ed110: swc1 $f1, 0xc94($s3)
    *(float*)((s3) + 0xc98) = FPU_F0;  // Store float           // 0x005ed114: swc1 $f0, 0xc98($s3)
    FPU_F3 = *(float*)((s3) + 0xc8c);  // Load float            // 0x005ed118: lwc1 $f3, 0xc8c($s3)
    FPU_F2 = *(float*)((s3) + 0xc90);  // Load float            // 0x005ed11c: lwc1 $f2, 0xc90($s3)
    FPU_F1 = *(float*)((s3) + 0xc94);  // Load float            // 0x005ed120: lwc1 $f1, 0xc94($s3)
    FPU_F0 = *(float*)((s3) + 0xc98);  // Load float            // 0x005ed124: lwc1 $f0, 0xc98($s3)
    *(float*)((s3) + 0x1ac) = FPU_F3;  // Store float           // 0x005ed128: swc1 $f3, 0x1ac($s3)
    *(float*)((s3) + 0x1b0) = FPU_F2;  // Store float           // 0x005ed12c: swc1 $f2, 0x1b0($s3)
    *(float*)((s3) + 0x1b4) = FPU_F1;  // Store float           // 0x005ed130: swc1 $f1, 0x1b4($s3)
    *(float*)((s3) + 0x1b8) = FPU_F0;  // Store float           // 0x005ed134: swc1 $f0, 0x1b8($s3)
    FPU_F3 = *(float*)((s3) + 0x1ac);  // Load float            // 0x005ed138: lwc1 $f3, 0x1ac($s3)
    FPU_F2 = *(float*)((s3) + 0x1b0);  // Load float            // 0x005ed13c: lwc1 $f2, 0x1b0($s3)
    FPU_F1 = *(float*)((s3) + 0x1b4);  // Load float            // 0x005ed140: lwc1 $f1, 0x1b4($s3)
    FPU_F0 = *(float*)((s3) + 0x1b8);  // Load float            // 0x005ed144: lwc1 $f0, 0x1b8($s3)
    *(float*)((s3) + 0x1bc) = FPU_F3;  // Store float           // 0x005ed148: swc1 $f3, 0x1bc($s3)
    *(float*)((s3) + 0x1c0) = FPU_F2;  // Store float           // 0x005ed14c: swc1 $f2, 0x1c0($s3)
    *(float*)((s3) + 0x1c4) = FPU_F1;  // Store float           // 0x005ed150: swc1 $f1, 0x1c4($s3)
    *(float*)((s3) + 0x1c8) = FPU_F0;  // Store float           // 0x005ed154: swc1 $f0, 0x1c8($s3)
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x005ed158: lbu $v0, 0xa($s3)
    v0 = v0 + 1;                                                // 0x005ed15c: addiu $v0, $v0, 1
    func_00611e80();  // 611e80                                 // 0x005ed160: jal 0x611e80
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x005ed164: sb $v0, 0xa($s3)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005ed168: dsll32 $v1, $v0, 0x10
    v0 = *(uint8_t*)((s3) + 0xb37);                             // 0x005ed16c: lbu $v0, 0xb37($s3)
    if (v0 == 0) goto label_0x5ed1ac;                           // 0x005ed170: beqz $v0, 0x5ed1ac
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ed174: dsra32 $v1, $v1, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ed178: dsll32 $v1, $v1, 0x10
    v0 = 0x40a0 << 16;                                          // 0x005ed17c: lui $v0, 0x40a0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ed180: dsra32 $v1, $v1, 0x10
    s0 = 0xd;                                                   // 0x005ed184: addiu $s0, $zero, 0xd
    v1 = v1 ^ 0x8000;                                           // 0x005ed188: xori $v1, $v1, 0x8000
    *(uint16_t*)((s3) + 0x92) = v1;                             // 0x005ed18c: sh $v1, 0x92($s3)
    *(uint32_t*)((s3) + 0xd4) = v0;                             // 0x005ed190: sw $v0, 0xd4($s3)
    v1 = 0x2a;                                                  // 0x005ed194: addiu $v1, $zero, 0x2a
    v0 = 1;                                                     // 0x005ed198: addiu $v0, $zero, 1
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x005ed19c: sh $v1, 0xe($s3)
    *(uint16_t*)((s3) + 0x10) = v0;                             // 0x005ed1a0: sh $v0, 0x10($s3)
    goto label_0x5ed1d0;                                        // 0x005ed1a4: b 0x5ed1d0
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x005ed1a8: sb $v0, 0xbbb($s3)
label_0x5ed1ac:
    *(uint16_t*)((s3) + 0x92) = v1;                             // 0x005ed1ac: sh $v1, 0x92($s3)
    v0 = 0xc0a0 << 16;                                          // 0x005ed1b0: lui $v0, 0xc0a0
    *(uint32_t*)((s3) + 0xd4) = v0;                             // 0x005ed1b4: sw $v0, 0xd4($s3)
    v1 = 0x24;                                                  // 0x005ed1b8: addiu $v1, $zero, 0x24
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x005ed1bc: sh $v1, 0xe($s3)
    v0 = 2;                                                     // 0x005ed1c0: addiu $v0, $zero, 2
    *(uint16_t*)((s3) + 0x10) = 0;                              // 0x005ed1c4: sh $zero, 0x10($s3)
    s0 = 0xc;                                                   // 0x005ed1c8: addiu $s0, $zero, 0xc
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x005ed1cc: sb $v0, 0xbbb($s3)
label_0x5ed1d0:
    v0 = 0x4780 << 16;                                          // 0x005ed1d0: lui $v0, 0x4780
    *(uint32_t*)((s3) + 0xd0) = 0;                              // 0x005ed1d4: sw $zero, 0xd0($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ed1d8: mtc1 $v0, $f0
    *(uint32_t*)((s3) + 0xcc) = 0;                              // 0x005ed1dc: sw $zero, 0xcc($s3)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ed1e0: lwc1 $f1, -0x7e10($gp)
    a0 = s3 + 0xcc;                                             // 0x005ed1e4: addiu $a0, $s3, 0xcc
    v0 = *(uint16_t*)((s3) + 0x92);                             // 0x005ed1e8: lhu $v0, 0x92($s3)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ed1ec: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ed1f0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ed1f4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ed1f8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ed1fc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ed200: nop 
    /* nop */                                                   // 0x005ed204: nop 
    func_00191970();  // 191970                                 // 0x005ed208: jal 0x191970
    /* nop */                                                   // 0x005ed20c: nop 
    v0 = 0x4140 << 16;                                          // 0x005ed210: lui $v0, 0x4140
    a1 = s0;                                                    // 0x005ed214: move $a1, $s0
    *(uint32_t*)((s3) + 0xd0) = v0;                             // 0x005ed218: sw $v0, 0xd0($s3)
    func_005f0c30();  // 5f0c30                                 // 0x005ed21c: jal 0x5f0c30
    a0 = s3;                                                    // 0x005ed220: move $a0, $s3
    goto label_0x5ed538;                                        // 0x005ed224: b 0x5ed538
    /* nop */                                                   // 0x005ed228: nop 
label_0x5ed22c:
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005ed22c: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005ed230: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005ed234: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005ed238: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005ed23c: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005ed240: lwc1 $f0, 0xc($v0)
    *(float*)((s3) + 0xc8c) = FPU_F3;  // Store float           // 0x005ed244: swc1 $f3, 0xc8c($s3)
    *(float*)((s3) + 0xc90) = FPU_F2;  // Store float           // 0x005ed248: swc1 $f2, 0xc90($s3)
    *(float*)((s3) + 0xc94) = FPU_F1;  // Store float           // 0x005ed24c: swc1 $f1, 0xc94($s3)
    *(float*)((s3) + 0xc98) = FPU_F0;  // Store float           // 0x005ed250: swc1 $f0, 0xc98($s3)
    FPU_F3 = *(float*)((s3) + 0xc8c);  // Load float            // 0x005ed254: lwc1 $f3, 0xc8c($s3)
    FPU_F2 = *(float*)((s3) + 0xc90);  // Load float            // 0x005ed258: lwc1 $f2, 0xc90($s3)
    FPU_F1 = *(float*)((s3) + 0xc94);  // Load float            // 0x005ed25c: lwc1 $f1, 0xc94($s3)
    FPU_F0 = *(float*)((s3) + 0xc98);  // Load float            // 0x005ed260: lwc1 $f0, 0xc98($s3)
    *(float*)((s3) + 0x1ac) = FPU_F3;  // Store float           // 0x005ed264: swc1 $f3, 0x1ac($s3)
    *(float*)((s3) + 0x1b0) = FPU_F2;  // Store float           // 0x005ed268: swc1 $f2, 0x1b0($s3)
    *(float*)((s3) + 0x1b4) = FPU_F1;  // Store float           // 0x005ed26c: swc1 $f1, 0x1b4($s3)
    *(float*)((s3) + 0x1b8) = FPU_F0;  // Store float           // 0x005ed270: swc1 $f0, 0x1b8($s3)
    FPU_F3 = *(float*)((s3) + 0x1ac);  // Load float            // 0x005ed274: lwc1 $f3, 0x1ac($s3)
    FPU_F2 = *(float*)((s3) + 0x1b0);  // Load float            // 0x005ed278: lwc1 $f2, 0x1b0($s3)
    FPU_F1 = *(float*)((s3) + 0x1b4);  // Load float            // 0x005ed27c: lwc1 $f1, 0x1b4($s3)
    FPU_F0 = *(float*)((s3) + 0x1b8);  // Load float            // 0x005ed280: lwc1 $f0, 0x1b8($s3)
    *(float*)((s3) + 0x1bc) = FPU_F3;  // Store float           // 0x005ed284: swc1 $f3, 0x1bc($s3)
    *(float*)((s3) + 0x1c0) = FPU_F2;  // Store float           // 0x005ed288: swc1 $f2, 0x1c0($s3)
    *(float*)((s3) + 0x1c4) = FPU_F1;  // Store float           // 0x005ed28c: swc1 $f1, 0x1c4($s3)
    *(float*)((s3) + 0x1c8) = FPU_F0;  // Store float           // 0x005ed290: swc1 $f0, 0x1c8($s3)
    v0 = *(int16_t*)((s3) + 0xe);                               // 0x005ed294: lh $v0, 0xe($s3)
    FPU_F1 = *(float*)((s3) + 0x1e4);  // Load float            // 0x005ed298: lwc1 $f1, 0x1e4($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ed29c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ed2a0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ed2a4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ed2a8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5ed2c0;                         // 0x005ed2ac: bc1f 0x5ed2c0
    v0 = 0x3f80 << 16;                                          // 0x005ed2b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ed2b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ed2b8: jal 0x55eb00
    /* nop */                                                   // 0x005ed2bc: nop 
label_0x5ed2c0:
    a0 = s3 + 0x38;                                             // 0x005ed2c0: addiu $a0, $s3, 0x38
    a2 = s3 + 0xcc;                                             // 0x005ed2c4: addiu $a2, $s3, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005ed2c8: jal 0x3434f0
    a1 = a0;                                                    // 0x005ed2cc: move $a1, $a0
    FPU_F1 = *(float*)((s3) + 0xd0);  // Load float             // 0x005ed2d0: lwc1 $f1, 0xd0($s3)
    a0 = s3 + 0x38;                                             // 0x005ed2d4: addiu $a0, $s3, 0x38
    FPU_F0 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005ed2d8: lwc1 $f0, -0x7e0c($gp)
    a1 = sp + 0x7f;                                             // 0x005ed2dc: addiu $a1, $sp, 0x7f
    a2 = 0xff;                                                  // 0x005ed2e0: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ed2e4: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005ed2e8: jal 0x5f2b60
    *(float*)((s3) + 0xd0) = FPU_F0;  // Store float            // 0x005ed2ec: swc1 $f0, 0xd0($s3)
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x005ed2f0: lwc1 $f1, 0x3c($s3)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ed2f4: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ed538;                          // 0x005ed2f8: bc1t 0x5ed538
    /* nop */                                                   // 0x005ed2fc: nop 
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x005ed300: lbu $v1, 0xa($s3)
    v1 = v1 + 1;                                                // 0x005ed304: addiu $v1, $v1, 1
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x005ed308: sb $v1, 0xa($s3)
    *(uint8_t*)((s3) + 0xbbd) = 0;                              // 0x005ed30c: sb $zero, 0xbbd($s3)
    goto label_0x5ed538;                                        // 0x005ed310: b 0x5ed538
    *(float*)((s3) + 0x3c) = FPU_F0;  // Store float            // 0x005ed314: swc1 $f0, 0x3c($s3)
label_0x5ed318:
    v0 = 0x3f80 << 16;                                          // 0x005ed318: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ed31c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ed320: jal 0x55eb00
    FPU_F20 = *(float*)((s3) + 0x1e4);  // Load float           // 0x005ed324: lwc1 $f20, 0x1e4($s3)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ed328: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ed32c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ed3b8;                           // 0x005ed330: blez $v1, 0x5ed3b8
    v1 = 0x72 << 16;                                            // 0x005ed334: lui $v1, 0x72
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x005ed338: lh $v0, 0x540($s3)
    if (v0 <= 0) goto label_0x5ed37c;                           // 0x005ed33c: blez $v0, 0x5ed37c
    /* nop */                                                   // 0x005ed340: nop 
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x005ed344: lh $v0, 0x10($s3)
    if (v0 == 0) goto label_0x5ed368;                           // 0x005ed348: beqz $v0, 0x5ed368
    a0 = s3;                                                    // 0x005ed34c: move $a0, $s3
    a0 = s3;                                                    // 0x005ed350: move $a0, $s3
    a1 = 4;                                                     // 0x005ed354: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ed358: jal 0x5f1010
    a2 = 3;                                                     // 0x005ed35c: addiu $a2, $zero, 3
    goto label_0x5ed538;                                        // 0x005ed360: b 0x5ed538
    /* nop */                                                   // 0x005ed364: nop 
label_0x5ed368:
    a1 = 4;                                                     // 0x005ed368: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ed36c: jal 0x5f1010
    a2 = 1;                                                     // 0x005ed370: addiu $a2, $zero, 1
    goto label_0x5ed538;                                        // 0x005ed374: b 0x5ed538
    /* nop */                                                   // 0x005ed378: nop 
label_0x5ed37c:
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x005ed37c: lbu $v0, 0xa($s3)
    v0 = v0 + 1;                                                // 0x005ed380: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x005ed384: sb $v0, 0xa($s3)
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x005ed388: lh $v0, 0x10($s3)
    if (v0 == 0) goto label_0x5ed3a8;                           // 0x005ed38c: beqz $v0, 0x5ed3a8
    a0 = s3;                                                    // 0x005ed390: move $a0, $s3
    a0 = s3;                                                    // 0x005ed394: move $a0, $s3
    func_005f0c30();  // 5f0c30                                 // 0x005ed398: jal 0x5f0c30
    a1 = 0x22;                                                  // 0x005ed39c: addiu $a1, $zero, 0x22
    goto label_0x5ed538;                                        // 0x005ed3a0: b 0x5ed538
    /* nop */                                                   // 0x005ed3a4: nop 
label_0x5ed3a8:
    func_005f0c30();  // 5f0c30                                 // 0x005ed3a8: jal 0x5f0c30
    a1 = 0x21;                                                  // 0x005ed3ac: addiu $a1, $zero, 0x21
    goto label_0x5ed538;                                        // 0x005ed3b0: b 0x5ed538
    /* nop */                                                   // 0x005ed3b4: nop 
label_0x5ed3b8:
    a0 = sp + 0x60;                                             // 0x005ed3b8: addiu $a0, $sp, 0x60
    v1 = 0x0071cf40;  // v1 + -0x30c0                           // 0x005ed3bc: addiu $v1, $v1, -0x30c0
    v1 = *(vec128_t*)(v1);                                      // 0x005ed3c0: lq $v1, 0($v1)
    *(vec128_t*)(a0) = v1;                                      // 0x005ed3c4: sq $v1, 0($a0)
    v1 = *(int16_t*)((s3) + 0x10);                              // 0x005ed3c8: lh $v1, 0x10($s3)
    if (v1 == 0) goto label_0x5ed3e0;                           // 0x005ed3cc: beqz $v1, 0x5ed3e0
    /* nop */                                                   // 0x005ed3d0: nop 
    v1 = 1;                                                     // 0x005ed3d4: daddiu $v1, $zero, 1
    goto label_0x5ed3e8;                                        // 0x005ed3d8: b 0x5ed3e8
    a0 = v1;                                                    // 0x005ed3dc: move $a0, $v1
label_0x5ed3e0:
    v1 = 0;                                                     // 0x005ed3e0: move $v1, $zero
    a0 = 2;                                                     // 0x005ed3e4: daddiu $a0, $zero, 2
label_0x5ed3e8:
    v1 = v1 & 0xffff;                                           // 0x005ed3e8: andi $v1, $v1, 0xffff
    s0 = a0 & 0xffff;                                           // 0x005ed3ec: andi $s0, $a0, 0xffff
    v1 = v1 << 1;                                               // 0x005ed3f0: sll $v1, $v1, 1
    s2 = 0;                                                     // 0x005ed3f4: move $s2, $zero
    goto label_0x5ed444;                                        // 0x005ed3f8: b 0x5ed444
    s1 = v1 & 0xffff;                                           // 0x005ed3fc: andi $s1, $v1, 0xffff
label_0x5ed400:
    v1 = v1 << 2;                                               // 0x005ed400: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005ed404: addu $v1, $v1, $sp
    FPU_F1 = *(float*)((v1) + 0x60);  // Load float             // 0x005ed408: lwc1 $f1, 0x60($v1)
    FPU_cond = (FPU_F1 <= FPU_F20);                             // 0x005ed40c: c.le.s $f1, $f20
    if (FPU_cond) goto label_0x5ed440;                          // 0x005ed410: bc1t 0x5ed440
    v1 = s2 + 1;                                                // 0x005ed414: addiu $v1, $s2, 1
    FPU_F0 = *(float*)((s3) + 0x1e4);  // Load float            // 0x005ed418: lwc1 $f0, 0x1e4($s3)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ed41c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ed43c;                         // 0x005ed420: bc1f 0x5ed43c
    /* nop */                                                   // 0x005ed424: nop 
    v0 = 0x40a0 << 16;                                          // 0x005ed428: lui $v0, 0x40a0
    a0 = s3;                                                    // 0x005ed42c: move $a0, $s3
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ed430: mtc1 $v0, $f12
    func_005b0640();  // 5b0640                                 // 0x005ed434: jal 0x5b0640
    a1 = 3;                                                     // 0x005ed438: addiu $a1, $zero, 3
label_0x5ed43c:
    v1 = s2 + 1;                                                // 0x005ed43c: addiu $v1, $s2, 1
label_0x5ed440:
    s2 = v1 & 0xffff;                                           // 0x005ed440: andi $s2, $v1, 0xffff
label_0x5ed444:
    a0 = s2 & 0xffff;                                           // 0x005ed444: andi $a0, $s2, 0xffff
    v1 = (a0 < s0) ? 1 : 0;                                     // 0x005ed448: slt $v1, $a0, $s0
    if (v1 != 0) goto label_0x5ed400;                           // 0x005ed44c: bnez $v1, 0x5ed400
    v1 = a0 + s1;                                               // 0x005ed450: addu $v1, $a0, $s1
    a0 = *(uint8_t*)((s3) + 0x174);                             // 0x005ed454: lbu $a0, 0x174($s3)
    v1 = 1;                                                     // 0x005ed458: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5ed538;                          // 0x005ed45c: bne $a0, $v1, 0x5ed538
    /* nop */                                                   // 0x005ed460: nop 
    FPU_F1 = *(float*)((s3) + 0x1e4);  // Load float            // 0x005ed464: lwc1 $f1, 0x1e4($s3)
    v1 = 0x41f0 << 16;                                          // 0x005ed468: lui $v1, 0x41f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ed46c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ed470: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ed474: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5ed538;                          // 0x005ed478: bc1t 0x5ed538
    /* nop */                                                   // 0x005ed47c: nop 
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x005ed480: lh $v0, 0x10($s3)
    a0 = s3;                                                    // 0x005ed484: move $a0, $s3
    a2 = 0;                                                     // 0x005ed488: move $a2, $zero
    v0 = v0 & 1;                                                // 0x005ed48c: andi $v0, $v0, 1
    a1 = (int64_t)v0 << 0x38;                                   // 0x005ed490: dsll32 $a1, $v0, 0x18
    func_005f1a50();  // 5f1a50                                 // 0x005ed494: jal 0x5f1a50
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005ed498: dsra32 $a1, $a1, 0x18
    goto label_0x5ed538;                                        // 0x005ed49c: b 0x5ed538
    /* nop */                                                   // 0x005ed4a0: nop 
label_0x5ed4a4:
    v0 = 0x3f80 << 16;                                          // 0x005ed4a4: lui $v0, 0x3f80
    v1 = 4;                                                     // 0x005ed4a8: addiu $v1, $zero, 4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ed4ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ed4b0: jal 0x55eb00
    *(uint16_t*)((s3) + 0x546) = v1;                            // 0x005ed4b4: sh $v1, 0x546($s3)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ed4b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ed4bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ed538;                           // 0x005ed4c0: blez $v1, 0x5ed538
    /* nop */                                                   // 0x005ed4c4: nop 
    a1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005ed4c8: lbu $a1, 0xbb0($s3)
    v0 = 0x76 << 16;                                            // 0x005ed4cc: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005ed4d0: addiu $v0, $v0, 0x674
    v1 = 1;                                                     // 0x005ed4d4: addiu $v1, $zero, 1
    a0 = a1 << 1;                                               // 0x005ed4d8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ed4dc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ed4e0: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005ed4e4: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005ed4e8: lbu $v0, 0($v0)
    if (v0 != v1) goto label_0x5ed508;                          // 0x005ed4ec: bne $v0, $v1, 0x5ed508
    a1 = 4;                                                     // 0x005ed4f0: addiu $a1, $zero, 4
    a0 = s3;                                                    // 0x005ed4f4: move $a0, $s3
    func_005f1010();  // 5f1010                                 // 0x005ed4f8: jal 0x5f1010
    a2 = a1;                                                    // 0x005ed4fc: move $a2, $a1
    goto label_0x5ed538;                                        // 0x005ed500: b 0x5ed538
    /* nop */                                                   // 0x005ed504: nop 
label_0x5ed508:
    v0 = *(uint8_t*)((s3) + 0xbbb);                             // 0x005ed508: lbu $v0, 0xbbb($s3)
    if (v0 != v1) goto label_0x5ed52c;                          // 0x005ed50c: bne $v0, $v1, 0x5ed52c
    a0 = s3;                                                    // 0x005ed510: move $a0, $s3
    a0 = s3;                                                    // 0x005ed514: move $a0, $s3
    a1 = 4;                                                     // 0x005ed518: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ed51c: jal 0x5f1010
    a2 = 2;                                                     // 0x005ed520: addiu $a2, $zero, 2
    goto label_0x5ed538;                                        // 0x005ed524: b 0x5ed538
    /* nop */                                                   // 0x005ed528: nop 
label_0x5ed52c:
    a1 = 4;                                                     // 0x005ed52c: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ed530: jal 0x5f1010
    a2 = 0;                                                     // 0x005ed534: move $a2, $zero
label_0x5ed538:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ed538: ld $ra, 0x50($sp)
label_0x5ed53c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005ed53c: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005ed540: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005ed544: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005ed548: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ed54c: lq $s0, 0x10($sp)
    return;                                                     // 0x005ed550: jr $ra
    sp = sp + 0x80;                                             // 0x005ed554: addiu $sp, $sp, 0x80
}