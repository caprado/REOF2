void func_006ff230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ff230: lbu $v1, 9($a0)
    v0 = 0x75 << 16;                                            // 0x006ff234: lui $v0, 0x75
    v0 = 0x0074ff90;  // v0 + -0x70                             // 0x006ff238: addiu $v0, $v0, -0x70
    v1 = v1 << 2;                                               // 0x006ff23c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ff240: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006ff244: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006ff248: jr $v0
    /* nop */                                                   // 0x006ff24c: nop 
label_0x6ff250:
    sp = sp + -0x20;                                            // 0x006ff250: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006ff254: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ff258: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ff25c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ff260: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6ff3d8;                          // 0x006ff264: beq $a1, $v1, 0x6ff3d8
    s0 = a0;                                                    // 0x006ff268: move $s0, $a0
    v1 = 1;                                                     // 0x006ff26c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6ff2f4;                          // 0x006ff270: beq $a1, $v1, 0x6ff2f4
    /* nop */                                                   // 0x006ff274: nop 
    if (a1 == 0) goto label_0x6ff290;                           // 0x006ff278: beqz $a1, 0x6ff290
    v1 = 0xff;                                                  // 0x006ff27c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6ff290;                          // 0x006ff280: beq $a1, $v1, 0x6ff290
    /* nop */                                                   // 0x006ff284: nop 
    goto label_0x6ff424;                                        // 0x006ff288: b 0x6ff424
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff28c: lw $a1, -0x5e2c($gp)
label_0x6ff290:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff290: lbu $v1, 9($s0)
    v0 = 0x4120 << 16;                                          // 0x006ff294: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ff298: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006ff29c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ff2a0: mtc1 $v0, $f13
    a2 = 0;                                                     // 0x006ff2a4: move $a2, $zero
    func_00701f10();  // 701f10                                 // 0x006ff2a8: jal 0x701f10
    a1 = v1 + 0x13;                                             // 0x006ff2ac: addiu $a1, $v1, 0x13
    func_0055ef80();  // 55ef80                                 // 0x006ff2b0: jal 0x55ef80
    a0 = s0;                                                    // 0x006ff2b4: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006ff2b8: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006ff2bc: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6ff2d0;                          // 0x006ff2c0: bne $a0, $v1, 0x6ff2d0
    a0 = 1;                                                     // 0x006ff2c4: addiu $a0, $zero, 1
    v1 = 0x3c;                                                  // 0x006ff2c8: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006ff2cc: sb $v1, 0xc54($s0)
label_0x6ff2d0:
    v1 = 0x40c0 << 16;                                          // 0x006ff2d0: lui $v1, 0x40c0
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006ff2d4: sb $a0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x006ff2d8: lbu $a0, 0x115($s0)
    a0 = a0 | 1;                                                // 0x006ff2dc: ori $a0, $a0, 1
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x006ff2e0: sb $a0, 0x115($s0)
    *(uint32_t*)((s0) + 0xd5c) = v1;                            // 0x006ff2e4: sw $v1, 0xd5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e2c);  // Load float          // 0x006ff2e8: lwc1 $f0, -0x7e2c($gp)
    goto label_0x6ff420;                                        // 0x006ff2ec: b 0x6ff420
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006ff2f0: swc1 $f0, 0xd4($s0)
label_0x6ff2f4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ff2f4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ff2f8: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006ff2fc: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006ff300: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ff304: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ff308: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ff30c: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006ff310: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ff314: lwc1 $f12, 0($v0)
    if (v0 == 0) goto label_0x6ff390;                           // 0x006ff318: beqz $v0, 0x6ff390
    /* nop */                                                   // 0x006ff31c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff320: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x006ff324: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6ff388;                          // 0x006ff328: bne $v1, $v0, 0x6ff388
    a0 = s0;                                                    // 0x006ff32c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ff330: lbu $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ff334: mtc1 $zero, $f12
    a3 = 2;                                                     // 0x006ff338: addiu $a3, $zero, 2
    v0 = -0x8000;                                               // 0x006ff33c: addiu $v0, $zero, -0x8000
    a0 = s0;                                                    // 0x006ff340: move $a0, $s0
    a1 = 0;                                                     // 0x006ff344: move $a1, $zero
    a2 = 0;                                                     // 0x006ff348: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x006ff34c: mov.s $f13, $f12
    v1 = v1 + 1;                                                // 0x006ff350: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ff354: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ff358: lbu $v1, -0x5f20($gp)
    lo = a3 / v1; hi = a3 % v1;                                 // 0x006ff35c: div $zero, $a3, $v1
    /* nop */                                                   // 0x006ff360: nop 
    /* nop */                                                   // 0x006ff364: nop 
    v1 = lo;                                                    // 0x006ff368: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006ff36c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ff370: lh $v1, 0x92($s0)
    v0 = v1 ^ v0;                                               // 0x006ff374: xor $v0, $v1, $v0
    func_00701f10();  // 701f10                                 // 0x006ff378: jal 0x701f10
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ff37c: sh $v0, 0x92($s0)
    goto label_0x6ff394;                                        // 0x006ff380: b 0x6ff394
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006ff384: lbu $a0, 9($s0)
label_0x6ff388:
    func_00701fe0();  // 701fe0                                 // 0x006ff388: jal 0x701fe0
    /* nop */                                                   // 0x006ff38c: nop 
label_0x6ff390:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006ff390: lbu $a0, 9($s0)
label_0x6ff394:
    v1 = 4;                                                     // 0x006ff394: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6ff420;                          // 0x006ff398: bne $a0, $v1, 0x6ff420
    /* nop */                                                   // 0x006ff39c: nop 
    FPU_F1 = *(float*)((s0) + 0xd5c);  // Load float            // 0x006ff3a0: lwc1 $f1, 0xd5c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006ff3a4: mtc1 $zero, $f0
    /* nop */                                                   // 0x006ff3a8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ff3ac: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6ff420;                          // 0x006ff3b0: bc1t 0x6ff420
    /* nop */                                                   // 0x006ff3b4: nop 
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x006ff3b8: lwc1 $f0, 0x4ec($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ff3bc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x4ec) = FPU_F0;  // Store float           // 0x006ff3c0: swc1 $f0, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x006ff3c4: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0xd5c);  // Load float            // 0x006ff3c8: lwc1 $f0, 0xd5c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ff3cc: add.s $f0, $f0, $f1
    goto label_0x6ff420;                                        // 0x006ff3d0: b 0x6ff420
    *(float*)((s0) + 0xd5c) = FPU_F0;  // Store float           // 0x006ff3d4: swc1 $f0, 0xd5c($s0)
label_0x6ff3d8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ff3d8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ff3dc: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x006ff3e0: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x006ff3e4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ff3e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ff3ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ff3f0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006ff3f4: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ff3f8: lwc1 $f12, 0($v0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006ff3fc: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006ff400: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006ff404: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006ff408: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ff40c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6ff420;                            // 0x006ff410: bgtz $v1, 0x6ff420
    a0 = s0;                                                    // 0x006ff414: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x006ff418: jal 0x701fe0
    /* nop */                                                   // 0x006ff41c: nop 
label_0x6ff420:
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff420: lw $a1, -0x5e2c($gp)
label_0x6ff424:
    if (a1 == 0) goto label_0x6ff54c;                           // 0x006ff424: beqz $a1, 0x6ff54c
    /* nop */                                                   // 0x006ff428: nop 
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x006ff42c: lbu $a0, 0xb($s0)
    v1 = 1;                                                     // 0x006ff430: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6ff4f0;                          // 0x006ff434: beq $a0, $v1, 0x6ff4f0
    /* nop */                                                   // 0x006ff438: nop 
    if (a0 == 0) goto label_0x6ff44c;                           // 0x006ff43c: beqz $a0, 0x6ff44c
    /* nop */                                                   // 0x006ff440: nop 
    goto label_0x6ff550;                                        // 0x006ff444: b 0x6ff550
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff448: ld $ra, 0x10($sp)
label_0x6ff44c:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006ff44c: lbu $a0, 9($s0)
    v1 = 0x0024a588;  // gp-0x6b68                              // 0x006ff450: addiu $v1, $gp, -0x6b68
    v1 = v1 + a0;                                               // 0x006ff454: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006ff458: lbu $v1, 0($v1)
    if (v1 < 0) goto label_0x6ff470;                            // 0x006ff45c: bltz $v1, 0x6ff470
    a0 = (unsigned)v1 >> 1;                                     // 0x006ff460: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ff464: mtc1 $v1, $f0
    goto label_0x6ff488;                                        // 0x006ff468: b 0x6ff488
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ff46c: cvt.s.w $f1, $f0
label_0x6ff470:
    v1 = v1 & 1;                                                // 0x006ff470: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006ff474: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ff478: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ff47c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ff480: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006ff484: add.s $f1, $f1, $f1
label_0x6ff488:
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006ff488: lwc1 $f0, 0x1e4($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006ff48c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6ff54c;                          // 0x006ff490: bc1t 0x6ff54c
    /* nop */                                                   // 0x006ff494: nop 
    a1 = a1 + 0x38;                                             // 0x006ff498: addiu $a1, $a1, 0x38
    a0 = s0;                                                    // 0x006ff49c: move $a0, $s0
    func_00613cf0();  // 613cf0                                 // 0x006ff4a0: jal 0x613cf0
    a2 = 0x1554;                                                // 0x006ff4a4: addiu $a2, $zero, 0x1554
    if (v0 != 0) goto label_0x6ff4e8;                           // 0x006ff4a8: bnez $v0, 0x6ff4e8
    v1 = 0x63;                                                  // 0x006ff4ac: addiu $v1, $zero, 0x63
    v1 = 1;                                                     // 0x006ff4b0: addiu $v1, $zero, 1
    v0 = 0x75 << 16;                                            // 0x006ff4b4: lui $v0, 0x75
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006ff4b8: sb $v1, 0xb($s0)
    v0 = 0x0074fff0;  // v0 + -0x10                             // 0x006ff4bc: addiu $v0, $v0, -0x10
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff4c0: lbu $v1, 9($s0)
    a0 = s0;                                                    // 0x006ff4c4: move $a0, $s0
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff4c8: lw $a1, -0x5e2c($gp)
    v1 = v1 << 1;                                               // 0x006ff4cc: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006ff4d0: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006ff4d4: lh $a2, 0($v0)
    func_006ff600();  // 6ff600                                 // 0x006ff4d8: jal 0x6ff600
    a1 = a1 + 0x38;                                             // 0x006ff4dc: addiu $a1, $a1, 0x38
    goto label_0x6ff54c;                                        // 0x006ff4e0: b 0x6ff54c
    /* nop */                                                   // 0x006ff4e4: nop 
label_0x6ff4e8:
    goto label_0x6ff54c;                                        // 0x006ff4e8: b 0x6ff54c
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006ff4ec: sb $v1, 0xb($s0)
label_0x6ff4f0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff4f0: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x006ff4f4: lui $v0, 0x75
    v0 = 0x0074ffe0;  // v0 + -0x20                             // 0x006ff4f8: addiu $v0, $v0, -0x20
    a1 = a1 + 0x38;                                             // 0x006ff4fc: addiu $a1, $a1, 0x38
    v1 = v1 << 1;                                               // 0x006ff500: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006ff504: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006ff508: lh $a2, 0($v0)
    func_00613cf0();  // 613cf0                                 // 0x006ff50c: jal 0x613cf0
    a0 = s0;                                                    // 0x006ff510: move $a0, $s0
    if (v0 == 0) goto label_0x6ff52c;                           // 0x006ff514: beqz $v0, 0x6ff52c
    a0 = s0;                                                    // 0x006ff518: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006ff51c: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x006ff520: addiu $v1, $v1, 1
    goto label_0x6ff54c;                                        // 0x006ff524: b 0x6ff54c
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006ff528: sb $v1, 0xb($s0)
label_0x6ff52c:
    func_006ff560();  // 6ff560                                 // 0x006ff52c: jal 0x6ff560
    /* nop */                                                   // 0x006ff530: nop 
    if (v0 == 0) goto label_0x6ff54c;                           // 0x006ff534: beqz $v0, 0x6ff54c
    /* nop */                                                   // 0x006ff538: nop 
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006ff53c: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006ff540: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x006ff544: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006ff548: sh $v1, 0x92($s0)
label_0x6ff54c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff54c: ld $ra, 0x10($sp)
label_0x6ff550:
    s0 = *(vec128_t*)(sp);                                      // 0x006ff550: lq $s0, 0($sp)
    return;                                                     // 0x006ff554: jr $ra
    sp = sp + 0x20;                                             // 0x006ff558: addiu $sp, $sp, 0x20
}