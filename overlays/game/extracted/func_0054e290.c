void func_0054e290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054e290: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0054e294: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054e298: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054e29c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054e2a0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0054e2a4: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0054e2a8: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1d;                                             // 0x0054e2ac: ori $v1, $v1, 0x1d
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0054e2b0: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0054e2b4: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0054e2b8: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x0054e2bc: ori $v0, $v0, 0x800
    func_0063b190();  // 63b190                                 // 0x0054e2c0: jal 0x63b190
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0054e2c4: sw $v0, 0xbb8($a0)
    if (v0 == 0) goto label_0x54e328;                           // 0x0054e2c8: beqz $v0, 0x54e328
    /* nop */                                                   // 0x0054e2cc: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0054e2d0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0054e2d4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0054e2d8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0054e2dc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0054e2e0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0054e2e4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0054e2e8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0054e2ec: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054e2f0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e2f4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054e2f8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054e2fc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0054e300: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0054e304: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e308: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e30c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0054e310: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0054e314: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0054e318: jal 0x55efb0
    a0 = s0;                                                    // 0x0054e31c: move $a0, $s0
    goto label_0x54e80c;                                        // 0x0054e320: b 0x54e80c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054e324: ld $ra, 0x20($sp)
label_0x54e328:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054e328: lbu $a0, 0xa($s0)
    v0 = 0xff;                                                  // 0x0054e32c: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x54e7b8;                          // 0x0054e330: beq $a0, $v0, 0x54e7b8
    v0 = 0xb;                                                   // 0x0054e334: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x54e7b8;                          // 0x0054e338: beq $a0, $v0, 0x54e7b8
    t0 = 0xa;                                                   // 0x0054e33c: addiu $t0, $zero, 0xa
    if (a0 == t0) goto label_0x54e79c;                          // 0x0054e340: beq $a0, $t0, 0x54e79c
    v0 = 0x3f80 << 16;                                          // 0x0054e344: lui $v0, 0x3f80
    v0 = 9;                                                     // 0x0054e348: addiu $v0, $zero, 9
    if (a0 == v0) goto label_0x54e76c;                          // 0x0054e34c: beq $a0, $v0, 0x54e76c
    v0 = a0 + 1;                                                // 0x0054e350: addiu $v0, $a0, 1
    v0 = 8;                                                     // 0x0054e354: addiu $v0, $zero, 8
    if (a0 == v0) goto label_0x54e748;                          // 0x0054e358: beq $a0, $v0, 0x54e748
    v0 = 0x3f80 << 16;                                          // 0x0054e35c: lui $v0, 0x3f80
    v0 = 7;                                                     // 0x0054e360: addiu $v0, $zero, 7
    if (a0 == v0) goto label_0x54e71c;                          // 0x0054e364: beq $a0, $v0, 0x54e71c
    v0 = 0x3f80 << 16;                                          // 0x0054e368: lui $v0, 0x3f80
    v0 = 6;                                                     // 0x0054e36c: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x54e68c;                          // 0x0054e370: beq $a0, $v0, 0x54e68c
    v0 = a0 + 1;                                                // 0x0054e374: addiu $v0, $a0, 1
    v0 = 5;                                                     // 0x0054e378: addiu $v0, $zero, 5
    if (a0 == v0) goto label_0x54e5b4;                          // 0x0054e37c: beq $a0, $v0, 0x54e5b4
    v0 = 4;                                                     // 0x0054e380: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x54e4b8;                          // 0x0054e384: beq $a0, $v0, 0x54e4b8
    /* nop */                                                   // 0x0054e388: nop 
    v0 = 3;                                                     // 0x0054e38c: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x54e488;                          // 0x0054e390: beq $a0, $v0, 0x54e488
    v1 = 2;                                                     // 0x0054e394: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54e448;                          // 0x0054e398: beq $a0, $v1, 0x54e448
    v0 = a0 + 1;                                                // 0x0054e39c: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x54e3b0;                           // 0x0054e3a0: beqz $a0, 0x54e3b0
    v1 = 0x10;                                                  // 0x0054e3a4: addiu $v1, $zero, 0x10
    goto label_0x54e430;                                        // 0x0054e3a8: b 0x54e430
    a0 = s0;                                                    // 0x0054e3ac: move $a0, $s0
label_0x54e3b0:
    v0 = 1;                                                     // 0x0054e3b0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0054e3b4: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0054e3b8: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0054e3bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0054e3c0: sb $v0, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054e3c4: sw $zero, 0x4e4($s0)
    a0 = s0 + 0xc44;                                            // 0x0054e3c8: addiu $a0, $s0, 0xc44
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054e3cc: sw $zero, 0x4e8($s0)
    a1 = s0 + 0x38;                                             // 0x0054e3d0: addiu $a1, $s0, 0x38
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054e3d4: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0054e3d8: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0054e3dc: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0054e3e0: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0054e3e4: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0054e3e8: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0054e3ec: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0054e3f0: lw $v0, 0xac8($s0)
    func_00191ac0();  // 191ac0                                 // 0x0054e3f4: jal 0x191ac0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0054e3f8: sh $v0, 0xc5c($s0)
    v1 = 0x4220 << 16;                                          // 0x0054e3fc: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054e400: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054e404: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0054e408: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x54e420;                         // 0x0054e40c: bc1f 0x54e420
    a0 = s0;                                                    // 0x0054e410: move $a0, $s0
    v1 = 2;                                                     // 0x0054e414: addiu $v1, $zero, 2
    goto label_0x54e808;                                        // 0x0054e418: b 0x54e808
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e41c: sb $v1, 0xa($s0)
label_0x54e420:
    func_00642cf0();  // 642cf0                                 // 0x0054e420: jal 0x642cf0
    a1 = 0;                                                     // 0x0054e424: move $a1, $zero
    goto label_0x54e808;                                        // 0x0054e428: b 0x54e808
    /* nop */                                                   // 0x0054e42c: nop 
label_0x54e430:
    func_00642cf0();  // 642cf0                                 // 0x0054e430: jal 0x642cf0
    a1 = 0;                                                     // 0x0054e434: move $a1, $zero
    if (v0 == 0) goto label_0x54e808;                           // 0x0054e438: beqz $v0, 0x54e808
    v1 = 2;                                                     // 0x0054e43c: addiu $v1, $zero, 2
    goto label_0x54e808;                                        // 0x0054e440: b 0x54e808
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e444: sb $v1, 0xa($s0)
label_0x54e448:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e448: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e44c: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0054e450: lbu $v0, 0xbb2($s0)
    if (v0 != v1) goto label_0x54e46c;                          // 0x0054e454: bne $v0, $v1, 0x54e46c
    /* nop */                                                   // 0x0054e458: nop 
    v0 = 0xc180 << 16;                                          // 0x0054e45c: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e460: mtc1 $v0, $f13
    goto label_0x54e478;                                        // 0x0054e464: b 0x54e478
    a0 = s0;                                                    // 0x0054e468: move $a0, $s0
label_0x54e46c:
    v0 = 0xc100 << 16;                                          // 0x0054e46c: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e470: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0054e474: move $a0, $s0
label_0x54e478:
    func_005a4bf0();  // 5a4bf0                                 // 0x0054e478: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0054e47c: addiu $a1, $zero, 0x2051
    goto label_0x54e808;                                        // 0x0054e480: b 0x54e808
    /* nop */                                                   // 0x0054e484: nop 
label_0x54e488:
    v0 = *(int8_t*)((s0) + 0x1f1);                              // 0x0054e488: lb $v0, 0x1f1($s0)
    v0 = v0 & 0x10;                                             // 0x0054e48c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x54e4a4;                           // 0x0054e490: beqz $v0, 0x54e4a4
    v0 = 0x3f80 << 16;                                          // 0x0054e494: lui $v0, 0x3f80
    v0 = a0 + 1;                                                // 0x0054e498: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e49c: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x0054e4a0: lui $v0, 0x3f80
label_0x54e4a4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054e4a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054e4a8: jal 0x55eb00
    a0 = s0;                                                    // 0x0054e4ac: move $a0, $s0
    goto label_0x54e808;                                        // 0x0054e4b0: b 0x54e808
    /* nop */                                                   // 0x0054e4b4: nop 
label_0x54e4b8:
    v0 = a0 + 1;                                                // 0x0054e4b8: addiu $v0, $a0, 1
    v1 = 0x10;                                                  // 0x0054e4bc: addiu $v1, $zero, 0x10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e4c0: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0054e4c4: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0054e4c8: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0054e4cc: sb $v1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x0054e4d0: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0054e4d4: sw $v0, 0xbc0($s0)
    v0 = 0xc100 << 16;                                          // 0x0054e4d8: lui $v0, 0xc100
    a1 = 0x71 << 16;                                            // 0x0054e4dc: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e4e0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0054e4e4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e4e8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0054e4ec: jal 0x5a4ff0
    a1 = 0x007173b0;  // a1 + 0x73b0                            // 0x0054e4f0: addiu $a1, $a1, 0x73b0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0054e4f4: lwc1 $f2, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x0054e4f8: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0054e4fc: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x0054e500: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0054e504: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x0054e508: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e50c: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x0054e510: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e514: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0054e518: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x0054e51c: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0054e520: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0054e524: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x0054e528: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0054e52c: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x0054e530: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x0054e534: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0054e538: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x0054e53c: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x0054e540: jal 0x192370
    a0 = sp + 0x30;                                             // 0x0054e544: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0054e548: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x0054e54c: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0054e550: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x0054e554: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e558: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054e55c: mtc1 $v1, $f2
    /* nop */                                                   // 0x0054e560: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054e564: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054e568: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054e56c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054e570: nop 
    /* nop */                                                   // 0x0054e574: nop 
    func_00191970();  // 191970                                 // 0x0054e578: jal 0x191970
    /* nop */                                                   // 0x0054e57c: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0054e580: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0054e584: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054e588: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0054e58c: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0054e590: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0054e594: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054e598: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0054e59c: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0054e5a0: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0054e5a4: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054e5a8: add.s $f0, $f0, $f1
    goto label_0x54e808;                                        // 0x0054e5ac: b 0x54e808
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0054e5b0: swc1 $f0, 0xc4c($s0)
label_0x54e5b4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054e5b4: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x54e660;                           // 0x0054e5b8: beqz $v0, 0x54e660
    at = 0x31 << 16;                                            // 0x0054e5bc: lui $at, 0x31
    v1 = 0x14;                                                  // 0x0054e5c0: addiu $v1, $zero, 0x14
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0054e5c4: lbu $a3, 0x37ac($at)
    v0 = v0 + -1;                                               // 0x0054e5c8: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0054e5cc: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0054e5d0: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0054e5d4: addiu $a2, $s0, 0xc44
    if (a3 == 0) t0 = v1;                                       // 0x0054e5d8: movz $t0, $v1, $a3
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0054e5dc: sh $v0, 0x12($s0)
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x0054e5e0: mtc1 $t0, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054e5e4: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0054e5e8: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e5ec: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0054e5f0: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054e5f4: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0054e5f8: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0054e5fc: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054e600: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0054e604: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0054e608: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0054e60c: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0054e610: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054e614: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054e618: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054e61c: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0054e620: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0054e624: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054e628: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054e62c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054e630: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0054e634: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x54e660;                           // 0x0054e638: bnez $v0, 0x54e660
    /* nop */                                                   // 0x0054e63c: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0054e640: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0054e644: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0054e648: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0054e64c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0054e650: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0054e654: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0054e658: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0054e65c: sh $v0, 0x92($s0)
label_0x54e660:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0054e660: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0054e664: jal 0x55eb00
    a0 = s0;                                                    // 0x0054e668: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0054e66c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054e670: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x54e808;                           // 0x0054e674: blez $v1, 0x54e808
    /* nop */                                                   // 0x0054e678: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0054e67c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0054e680: addiu $v1, $v1, 1
    goto label_0x54e808;                                        // 0x0054e684: b 0x54e808
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e688: sb $v1, 0xa($s0)
label_0x54e68c:
    a0 = s0;                                                    // 0x0054e68c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0054e690: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e694: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x0054e698: lbu $a2, 0xb($s0)
    v0 = 0x4080 << 16;                                          // 0x0054e69c: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e6a0: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x0054e6a4: addiu $a1, $zero, 2
    v1 = 1;                                                     // 0x0054e6a8: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x0054e6ac: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x0054e6b0: lui $v0, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e6b4: mtc1 $zero, $f12
    v0 = 0x007173b0;  // v0 + 0x73b0                            // 0x0054e6b8: addiu $v0, $v0, 0x73b0
    if (a2 == 0) a1 = v1;                                       // 0x0054e6bc: movz $a1, $v1, $a2
    v1 = a1 << 3;                                               // 0x0054e6c0: sll $v1, $a1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0054e6c4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0054e6c8: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0054e6cc: jal 0x55efb0
    a0 = s0;                                                    // 0x0054e6d0: move $a0, $s0
    a0 = *(uint16_t*)((s0) + 0xad6);                            // 0x0054e6d4: lhu $a0, 0xad6($s0)
    at = (a0 < 0x200) ? 1 : 0;                                  // 0x0054e6d8: slti $at, $a0, 0x200
    if (at == 0) goto label_0x54e700;                           // 0x0054e6dc: beqz $at, 0x54e700
    /* nop */                                                   // 0x0054e6e0: nop 
    at = 0x49 << 16;                                            // 0x0054e6e4: lui $at, 0x49
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0054e6e8: lbu $a2, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0054e6ec: lbu $v1, 0x12bd($at)
    if (a2 != v1) goto label_0x54e700;                          // 0x0054e6f0: bne $a2, $v1, 0x54e700
    /* nop */                                                   // 0x0054e6f4: nop 
    func_00543620();  // 543620                                 // 0x0054e6f8: jal 0x543620
    a1 = 1;                                                     // 0x0054e6fc: addiu $a1, $zero, 1
label_0x54e700:
    at = 0x31 << 16;                                            // 0x0054e700: lui $at, 0x31
    a0 = 0xd9;                                                  // 0x0054e704: addiu $a0, $zero, 0xd9
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0054e708: lbu $a1, 0x37ac($at)
    v1 = 0x1b2;                                                 // 0x0054e70c: addiu $v1, $zero, 0x1b2
    if (a1 == 0) a0 = v1;                                       // 0x0054e710: movz $a0, $v1, $a1
    goto label_0x54e808;                                        // 0x0054e714: b 0x54e808
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0054e718: sh $a0, 0xc($s0)
label_0x54e71c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054e71c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054e720: jal 0x55eb00
    a0 = s0;                                                    // 0x0054e724: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x0054e728: lh $a0, 0xc($s0)
    v1 = a0 + -1;                                               // 0x0054e72c: addiu $v1, $a0, -1
    if (a0 != 0) goto label_0x54e808;                           // 0x0054e730: bnez $a0, 0x54e808
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0054e734: sh $v1, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0054e738: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0054e73c: addiu $v1, $v1, 1
    goto label_0x54e808;                                        // 0x0054e740: b 0x54e808
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e744: sb $v1, 0xa($s0)
label_0x54e748:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054e748: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054e74c: jal 0x55eb00
    a0 = s0;                                                    // 0x0054e750: move $a0, $s0
    if (v0 == 0) goto label_0x54e808;                           // 0x0054e754: beqz $v0, 0x54e808
    /* nop */                                                   // 0x0054e758: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0054e75c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0054e760: addiu $v1, $v1, 1
    goto label_0x54e808;                                        // 0x0054e764: b 0x54e808
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e768: sb $v1, 0xa($s0)
label_0x54e76c:
    a0 = s0;                                                    // 0x0054e76c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0054e770: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e774: sb $v0, 0xa($s0)
    v0 = 0x4080 << 16;                                          // 0x0054e778: lui $v0, 0x4080
    a1 = 0x71 << 16;                                            // 0x0054e77c: lui $a1, 0x71
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e780: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0054e784: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e788: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0054e78c: jal 0x5a4ff0
    a1 = 0x007173c8;  // a1 + 0x73c8                            // 0x0054e790: addiu $a1, $a1, 0x73c8
    goto label_0x54e808;                                        // 0x0054e794: b 0x54e808
    /* nop */                                                   // 0x0054e798: nop 
label_0x54e79c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054e79c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054e7a0: jal 0x55eb00
    a0 = s0;                                                    // 0x0054e7a4: move $a0, $s0
    if (v0 == 0) goto label_0x54e808;                           // 0x0054e7a8: beqz $v0, 0x54e808
    v1 = 0xff;                                                  // 0x0054e7ac: addiu $v1, $zero, 0xff
    goto label_0x54e808;                                        // 0x0054e7b0: b 0x54e808
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054e7b4: sb $v1, 0xa($s0)
label_0x54e7b8:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0054e7b8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0054e7bc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0054e7c0: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0054e7c4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0054e7c8: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0054e7cc: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0054e7d0: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0054e7d4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054e7d8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054e7dc: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054e7e0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054e7e4: sb $zero, 0xb($s0)
    v0 = 0xc100 << 16;                                          // 0x0054e7e8: lui $v0, 0xc100
    a0 = s0;                                                    // 0x0054e7ec: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054e7f0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054e7f4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0054e7f8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0054e7fc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0054e800: jal 0x55efb0
    a0 = s0;                                                    // 0x0054e804: move $a0, $s0
label_0x54e808:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054e808: ld $ra, 0x20($sp)
label_0x54e80c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054e80c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e810: lq $s0, 0x10($sp)
    return;                                                     // 0x0054e814: jr $ra
    sp = sp + 0x40;                                             // 0x0054e818: addiu $sp, $sp, 0x40
}