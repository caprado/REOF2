void func_005eb2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005eb2d0: addiu $sp, $sp, -0x30
    a1 = 4;                                                     // 0x005eb2d4: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eb2d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eb2dc: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005eb2e0: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5eb58c;                          // 0x005eb2e4: beq $a2, $a1, 0x5eb58c
    s0 = a0;                                                    // 0x005eb2e8: move $s0, $a0
    v1 = 3;                                                     // 0x005eb2ec: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x5eb4a4;                          // 0x005eb2f0: beq $a2, $v1, 0x5eb4a4
    v1 = 2;                                                     // 0x005eb2f4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5eb3c4;                          // 0x005eb2f8: beq $a2, $v1, 0x5eb3c4
    /* nop */                                                   // 0x005eb2fc: nop 
    v1 = 1;                                                     // 0x005eb300: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5eb334;                          // 0x005eb304: beq $a2, $v1, 0x5eb334
    /* nop */                                                   // 0x005eb308: nop 
    if (a2 == 0) goto label_0x5eb31c;                           // 0x005eb30c: beqz $a2, 0x5eb31c
    /* nop */                                                   // 0x005eb310: nop 
    goto label_0x5eb5b8;                                        // 0x005eb314: b 0x5eb5b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb318: ld $ra, 0x10($sp)
label_0x5eb31c:
    v0 = a2 + 1;                                                // 0x005eb31c: addiu $v0, $a2, 1
    func_005f0c30();  // 5f0c30                                 // 0x005eb320: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb324: sb $v0, 0xa($s0)
    v1 = 0xff;                                                  // 0x005eb328: addiu $v1, $zero, 0xff
    goto label_0x5eb5b4;                                        // 0x005eb32c: b 0x5eb5b4
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005eb330: sb $v1, 0x32($s0)
label_0x5eb334:
    v0 = 0x3f80 << 16;                                          // 0x005eb334: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x005eb338: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb33c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eb340: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005eb344: sb $v1, 0x32($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005eb348: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x005eb34c: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005eb350: mtc1 $v1, $f0
    /* nop */                                                   // 0x005eb354: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005eb358: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5eb5b4;                          // 0x005eb35c: bc1t 0x5eb5b4
    /* nop */                                                   // 0x005eb360: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eb364: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005eb368: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb36c: sb $v0, 0xa($s0)
    func_003430c0();  // 3430c0                                 // 0x005eb370: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005eb374: lh $a0, 0x92($s0)
    v1 = 0x41a0 << 16;                                          // 0x005eb378: lui $v1, 0x41a0
    v0 = 0x4200 << 16;                                          // 0x005eb37c: lui $v0, 0x4200
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005eb380: mtc1 $v1, $f1
    /* nop */                                                   // 0x005eb384: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005eb388: mul.s $f0, $f1, $f0
    FPU_F0 = -FPU_F0;                                           // 0x005eb38c: neg.s $f0, $f0
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x005eb390: swc1 $f0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x005eb394: sw $v0, 0xd0($s0)
    func_00343100();  // 343100                                 // 0x005eb398: jal 0x343100
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005eb39c: lh $a0, 0x92($s0)
    a0 = 0x41a0 << 16;                                          // 0x005eb3a0: lui $a0, 0x41a0
    v1 = 1;                                                     // 0x005eb3a4: addiu $v1, $zero, 1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005eb3a8: mtc1 $a0, $f1
    /* nop */                                                   // 0x005eb3ac: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005eb3b0: mul.s $f0, $f1, $f0
    FPU_F0 = -FPU_F0;                                           // 0x005eb3b4: neg.s $f0, $f0
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x005eb3b8: swc1 $f0, 0xd4($s0)
    goto label_0x5eb5b4;                                        // 0x005eb3bc: b 0x5eb5b4
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005eb3c0: sb $v1, 0xbbd($s0)
label_0x5eb3c4:
    v0 = 0x3f80 << 16;                                          // 0x005eb3c4: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005eb3c8: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb3cc: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005eb3d0: sb $v1, 0xbbd($s0)
    at = 0x73 << 16;                                            // 0x005eb3d4: lui $at, 0x73
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005eb3d8: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005eb3dc: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005eb3e0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005eb3e4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005eb3e8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005eb3ec: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005eb3f0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005eb3f4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005eb3f8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005eb3fc: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005eb400: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005eb404: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005eb408: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005eb40c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005eb410: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005eb414: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005eb418: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005eb41c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005eb420: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005eb424: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005eb428: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005eb42c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005eb430: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005eb434: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005eb438: swc1 $f1, 0x1c4($s0)
    func_0055eb00();  // 55eb00                                 // 0x005eb43c: jal 0x55eb00
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005eb440: swc1 $f0, 0x1c8($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005eb444: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41f0 << 16;                                          // 0x005eb448: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005eb44c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005eb450: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005eb454: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5eb468;                         // 0x005eb458: bc1f 0x5eb468
    a0 = s0 + 0x38;                                             // 0x005eb45c: addiu $a0, $s0, 0x38
    v0 = 0xff;                                                  // 0x005eb460: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x005eb464: sb $v0, 0x32($s0)
label_0x5eb468:
    a2 = s0 + 0xcc;                                             // 0x005eb468: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005eb46c: jal 0x3434f0
    a1 = a0;                                                    // 0x005eb470: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x005eb474: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005eb478: lwc1 $f1, -0x7e0c($gp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005eb47c: mtc1 $zero, $f0
    /* nop */                                                   // 0x005eb480: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005eb484: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005eb488: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5eb5b4;                         // 0x005eb48c: bc1f 0x5eb5b4
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x005eb490: swc1 $f1, 0xd0($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005eb494: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005eb498: addiu $v1, $v1, 1
    goto label_0x5eb5b4;                                        // 0x005eb49c: b 0x5eb5b4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005eb4a0: sb $v1, 0xa($s0)
label_0x5eb4a4:
    v0 = 0x3f80 << 16;                                          // 0x005eb4a4: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005eb4a8: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb4ac: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005eb4b0: sb $v1, 0xbbd($s0)
    at = 0x73 << 16;                                            // 0x005eb4b4: lui $at, 0x73
    v0 = g_00735098;  // Global at 0x00735098                   // 0x005eb4b8: lw $v0, 0x5098($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x005eb4bc: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005eb4c0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x005eb4c4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x005eb4c8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005eb4cc: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005eb4d0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005eb4d4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005eb4d8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005eb4dc: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005eb4e0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005eb4e4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005eb4e8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005eb4ec: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005eb4f0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005eb4f4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005eb4f8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005eb4fc: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005eb500: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005eb504: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005eb508: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005eb50c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005eb510: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005eb514: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005eb518: swc1 $f1, 0x1c4($s0)
    func_0055eb00();  // 55eb00                                 // 0x005eb51c: jal 0x55eb00
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005eb520: swc1 $f0, 0x1c8($s0)
    a0 = s0 + 0x38;                                             // 0x005eb524: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005eb528: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005eb52c: jal 0x3434f0
    a1 = a0;                                                    // 0x005eb530: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005eb534: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005eb538: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005eb53c: lwc1 $f0, -0x7e0c($gp)
    a1 = sp + 0x2f;                                             // 0x005eb540: addiu $a1, $sp, 0x2f
    a2 = 0xff;                                                  // 0x005eb544: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005eb548: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005eb54c: jal 0x5f2b60
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005eb550: swc1 $f0, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005eb554: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005eb558: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5eb5b4;                          // 0x005eb55c: bc1t 0x5eb5b4
    /* nop */                                                   // 0x005eb560: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005eb564: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005eb568: move $a0, $s0
    a1 = 5;                                                     // 0x005eb56c: addiu $a1, $zero, 5
    v0 = v0 + 1;                                                // 0x005eb570: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eb574: sb $v0, 0xa($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005eb578: swc1 $f0, 0x3c($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005eb57c: jal 0x5f0d10
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005eb580: sb $zero, 0xbbd($s0)
    goto label_0x5eb5b4;                                        // 0x005eb584: b 0x5eb5b4
    /* nop */                                                   // 0x005eb588: nop 
label_0x5eb58c:
    v0 = 0x3f80 << 16;                                          // 0x005eb58c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005eb590: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005eb594: jal 0x55eb00
    /* nop */                                                   // 0x005eb598: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005eb59c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005eb5a0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5eb5b4;                           // 0x005eb5a4: blez $v1, 0x5eb5b4
    a0 = s0;                                                    // 0x005eb5a8: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005eb5ac: jal 0x5f06e0
    /* nop */                                                   // 0x005eb5b0: nop 
label_0x5eb5b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb5b4: ld $ra, 0x10($sp)
label_0x5eb5b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005eb5b8: lq $s0, 0($sp)
    return;                                                     // 0x005eb5bc: jr $ra
    sp = sp + 0x30;                                             // 0x005eb5c0: addiu $sp, $sp, 0x30
}