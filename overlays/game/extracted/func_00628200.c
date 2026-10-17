void func_00628200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00628200: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00628204: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00628208: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0062820c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00628210: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628214: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00628218: lw $s0, 0x24($a0)
    if (s0 != 0) goto label_0x62823c;                           // 0x0062821c: bnez $s0, 0x62823c
    s3 = a0;                                                    // 0x00628220: move $s3, $a0
    func_00627920();  // 627920                                 // 0x00628224: jal 0x627920
    /* nop */                                                   // 0x00628228: nop 
    func_00626970();  // 626970                                 // 0x0062822c: jal 0x626970
    a0 = s3;                                                    // 0x00628230: move $a0, $s3
    goto label_0x62853c;                                        // 0x00628234: b 0x62853c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00628238: ld $ra, 0x40($sp)
label_0x62823c:
    a2 = *(uint8_t*)((s3) + 8);                                 // 0x0062823c: lbu $a2, 8($s3)
    a1 = 3;                                                     // 0x00628240: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x62836c;                          // 0x00628244: beq $a2, $a1, 0x62836c
    v1 = 2;                                                     // 0x00628248: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x628338;                          // 0x0062824c: beq $a2, $v1, 0x628338
    /* nop */                                                   // 0x00628250: nop 
    v1 = 1;                                                     // 0x00628254: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6282a4;                          // 0x00628258: beq $a2, $v1, 0x6282a4
    /* nop */                                                   // 0x0062825c: nop 
    if (a2 == 0) goto label_0x628270;                           // 0x00628260: beqz $a2, 0x628270
    /* nop */                                                   // 0x00628264: nop 
    goto label_0x6283ac;                                        // 0x00628268: b 0x6283ac
    v1 = *(int8_t*)(s3);                                        // 0x0062826c: lb $v1, 0($s3)
label_0x628270:
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00628270: sb $v1, 8($s3)
    a1 = 0x38;                                                  // 0x00628274: addiu $a1, $zero, 0x38
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00628278: sb $zero, 9($s3)
    a0 = 0x1e;                                                  // 0x0062827c: addiu $a0, $zero, 0x1e
    *(uint8_t*)((s3) + 1) = v1;                                 // 0x00628280: sb $v1, 1($s3)
    *(uint16_t*)((s3) + 0xc) = a1;                              // 0x00628284: sh $a1, 0xc($s3)
    v1 = 0x37;                                                  // 0x00628288: addiu $v1, $zero, 0x37
    *(uint16_t*)((s3) + 0x12) = a0;                             // 0x0062828c: sh $a0, 0x12($s3)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00628290: lbu $a0, 3($s0)
    if (a0 != v1) goto label_0x6282a4;                          // 0x00628294: bne $a0, $v1, 0x6282a4
    /* nop */                                                   // 0x00628298: nop 
    v1 = *(uint8_t*)((s0) + 0x188);                             // 0x0062829c: lbu $v1, 0x188($s0)
    *(uint8_t*)((s3) + 5) = v1;                                 // 0x006282a0: sb $v1, 5($s3)
label_0x6282a4:
    v1 = *(int16_t*)((s3) + 0xe);                               // 0x006282a4: lh $v1, 0xe($s3)
    if (v1 <= 0) goto label_0x628310;                           // 0x006282a8: blez $v1, 0x628310
    v1 = 2;                                                     // 0x006282ac: addiu $v1, $zero, 2
    s2 = s3 + 0x114;                                            // 0x006282b0: addiu $s2, $s3, 0x114
    goto label_0x6282e4;                                        // 0x006282b4: b 0x6282e4
    s1 = 0;                                                     // 0x006282b8: move $s1, $zero
label_0x6282bc:
    v0 = s1 << 1;                                               // 0x006282bc: sll $v0, $s1, 1
    v1 = s2 + v1;                                               // 0x006282c0: addu $v1, $s2, $v1
    v0 = s2 + v0;                                               // 0x006282c4: addu $v0, $s2, $v0
    a2 = *(int16_t*)(v0);                                       // 0x006282c8: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x006282cc: lw $a1, 0x20($v1)
    func_006272b0();  // 6272b0                                 // 0x006282d0: jal 0x6272b0
    a0 = s3;                                                    // 0x006282d4: move $a0, $s3
    v1 = s3 + s1;                                               // 0x006282d8: addu $v1, $s3, $s1
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x006282dc: sb $v0, 0xf4($v1)
    s1 = s1 + 1;                                                // 0x006282e0: addiu $s1, $s1, 1
label_0x6282e4:
    v1 = *(uint8_t*)((s3) + 0x31);                              // 0x006282e4: lbu $v1, 0x31($s3)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006282e8: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6282bc;                           // 0x006282ec: bnez $v1, 0x6282bc
    v1 = s1 << 2;                                               // 0x006282f0: sll $v1, $s1, 2
    v1 = *(int16_t*)((s3) + 0xe);                               // 0x006282f4: lh $v1, 0xe($s3)
    v1 = v1 + -2;                                               // 0x006282f8: addiu $v1, $v1, -2
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x006282fc: sh $v1, 0xe($s3)
    v1 = *(int16_t*)((s3) + 0x10);                              // 0x00628300: lh $v1, 0x10($s3)
    v1 = v1 + 2;                                                // 0x00628304: addiu $v1, $v1, 2
    goto label_0x6283a8;                                        // 0x00628308: b 0x6283a8
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x0062830c: sh $v1, 0x10($s3)
label_0x628310:
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00628310: sb $v1, 8($s3)
    v1 = *(uint8_t*)((s3) + 5);                                 // 0x00628314: lbu $v1, 5($s3)
    if (v1 != 0) goto label_0x62832c;                           // 0x00628318: bnez $v1, 0x62832c
    /* nop */                                                   // 0x0062831c: nop 
    v1 = 0x12c;                                                 // 0x00628320: addiu $v1, $zero, 0x12c
    goto label_0x6283a8;                                        // 0x00628324: b 0x6283a8
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x00628328: sh $v1, 0xe($s3)
label_0x62832c:
    v1 = 0x1e;                                                  // 0x0062832c: addiu $v1, $zero, 0x1e
    goto label_0x6283a8;                                        // 0x00628330: b 0x6283a8
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x00628334: sh $v1, 0xe($s3)
label_0x628338:
    v1 = *(int16_t*)((s3) + 0xe);                               // 0x00628338: lh $v1, 0xe($s3)
    v1 = v1 + -1;                                               // 0x0062833c: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x00628340: sh $v1, 0xe($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628344: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628348: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6283a8;                           // 0x0062834c: bgez $v1, 0x6283a8
    /* nop */                                                   // 0x00628350: nop 
    *(uint8_t*)((s3) + 8) = a1;                                 // 0x00628354: sb $a1, 8($s3)
    v1 = 0x64;                                                  // 0x00628358: addiu $v1, $zero, 0x64
    FPU_F0 = *(float*)((gp) + -0x7e60);  // Load float          // 0x0062835c: lwc1 $f0, -0x7e60($gp)
    *(float*)((s3) + 0xf0) = FPU_F0;  // Store float            // 0x00628360: swc1 $f0, 0xf0($s3)
    goto label_0x6283a8;                                        // 0x00628364: b 0x6283a8
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x00628368: sh $v1, 0xe($s3)
label_0x62836c:
    v0 = *(int16_t*)((s3) + 0xe);                               // 0x0062836c: lh $v0, 0xe($s3)
    v0 = v0 + -1;                                               // 0x00628370: addiu $v0, $v0, -1
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x00628374: sh $v0, 0xe($s3)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00628378: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062837c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6283a0;                           // 0x00628380: bgez $v0, 0x6283a0
    /* nop */                                                   // 0x00628384: nop 
    func_00627920();  // 627920                                 // 0x00628388: jal 0x627920
    /* nop */                                                   // 0x0062838c: nop 
    func_00626970();  // 626970                                 // 0x00628390: jal 0x626970
    a0 = s3;                                                    // 0x00628394: move $a0, $s3
    goto label_0x6283a8;                                        // 0x00628398: b 0x6283a8
    /* nop */                                                   // 0x0062839c: nop 
label_0x6283a0:
    func_00628a00();  // 628a00                                 // 0x006283a0: jal 0x628a00
    FPU_F12 = *(float*)((s3) + 0xf0);  // Load float            // 0x006283a4: lwc1 $f12, 0xf0($s3)
label_0x6283a8:
    v1 = *(int8_t*)(s3);                                        // 0x006283a8: lb $v1, 0($s3)
label_0x6283ac:
    if (v1 == 0) goto label_0x628538;                           // 0x006283ac: beqz $v1, 0x628538
    /* nop */                                                   // 0x006283b0: nop 
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006283b4: lbu $a0, 3($s0)
    v1 = 0x1e;                                                  // 0x006283b8: addiu $v1, $zero, 0x1e
    if (a0 != v1) goto label_0x628538;                          // 0x006283bc: bne $a0, $v1, 0x628538
    /* nop */                                                   // 0x006283c0: nop 
    a0 = *(uint8_t*)((s3) + 9);                                 // 0x006283c4: lbu $a0, 9($s3)
    v1 = 1;                                                     // 0x006283c8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6283f4;                          // 0x006283cc: bne $a0, $v1, 0x6283f4
    /* nop */                                                   // 0x006283d0: nop 
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x006283d4: lh $v1, 0x12($s3)
    v1 = v1 + -1;                                               // 0x006283d8: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0x12) = v1;                             // 0x006283dc: sh $v1, 0x12($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006283e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006283e4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6283f4;                           // 0x006283e8: bgez $v1, 0x6283f4
    v1 = 2;                                                     // 0x006283ec: addiu $v1, $zero, 2
    *(uint8_t*)((s3) + 9) = v1;                                 // 0x006283f0: sb $v1, 9($s3)
label_0x6283f4:
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x006283f4: lh $v1, 0xc($s3)
    v1 = v1 + -1;                                               // 0x006283f8: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x006283fc: sh $v1, 0xc($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628400: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628404: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x628538;                           // 0x00628408: bgez $v1, 0x628538
    /* nop */                                                   // 0x0062840c: nop 
    a0 = *(uint8_t*)((s3) + 9);                                 // 0x00628410: lbu $a0, 9($s3)
    v1 = 2;                                                     // 0x00628414: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x628538;                          // 0x00628418: beq $a0, $v1, 0x628538
    a0 = 1;                                                     // 0x0062841c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00628420: jal 0x1ae5c0
    *(uint8_t*)((s3) + 9) = a0;                                 // 0x00628424: sb $a0, 9($s3)
    a2 = (int64_t)v0 << 0x30;                                   // 0x00628428: dsll32 $a2, $v0, 0x10
    t3 = 0x4170 << 16;                                          // 0x0062842c: lui $t3, 0x4170
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00628430: dsra32 $a2, $a2, 0x10
    t2 = 0x63 << 16;                                            // 0x00628434: lui $t2, 0x63
    v0 = a2 & 3;                                                // 0x00628438: andi $v0, $a2, 3
    v1 = a2 & 0x1f;                                             // 0x0062843c: andi $v1, $a2, 0x1f
    a0 = v0 + 6;                                                // 0x00628440: addiu $a0, $v0, 6
    a1 = sp + 0x50;                                             // 0x00628444: addiu $a1, $sp, 0x50
    *(uint16_t*)((s3) + 0xc) = a0;                              // 0x00628448: sh $a0, 0xc($s3)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062844c: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s3) + 0x44);  // Load float             // 0x00628450: lwc1 $f1, 0x44($s3)
    v0 = a2 >> 8;                                               // 0x00628454: sra $v0, $a2, 8
    FPU_F3 = *(float*)((s3) + 0x48);  // Load float             // 0x00628458: lwc1 $f3, 0x48($s3)
    v1 = v0 & 0x1f;                                             // 0x0062845c: andi $v1, $v0, 0x1f
    FPU_F2 = *(float*)((s3) + 0x4c);  // Load float             // 0x00628460: lwc1 $f2, 0x4c($s3)
    v0 = 1 << 16;                                               // 0x00628464: lui $v0, 1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00628468: cvt.s.w $f0, $f0
    a0 = 0;                                                     // 0x0062846c: move $a0, $zero
    a2 = 0;                                                     // 0x00628470: move $a2, $zero
    a3 = 0x73;                                                  // 0x00628474: addiu $a3, $zero, 0x73
    t0 = 0;                                                     // 0x00628478: move $t0, $zero
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x0062847c: addiu $t2, $t2, -0x78e0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x00628480: ori $t1, $v0, 0xa193
    *(float*)(a1) = FPU_F1;  // Store float                     // 0x00628484: swc1 $f1, 0($a1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00628488: mtc1 $v1, $f1
    *(float*)((a1) + 4) = FPU_F3;  // Store float               // 0x0062848c: swc1 $f3, 4($a1)
    FPU_F4 = t3;  // move to FPU (bit copy)                     // 0x00628490: mtc1 $t3, $f4
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00628494: cvt.s.w $f1, $f1
    *(float*)((a1) + 8) = FPU_F2;  // Store float               // 0x00628498: swc1 $f2, 8($a1)
    FPU_F3 = FPU_F0 - FPU_F4;                                   // 0x0062849c: sub.s $f3, $f0, $f4
    FPU_F2 = *(float*)((sp) + 0x50);  // Load float             // 0x006284a0: lwc1 $f2, 0x50($sp)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x006284a4: lwc1 $f0, 0x58($sp)
    FPU_F1 = FPU_F1 - FPU_F4;                                   // 0x006284a8: sub.s $f1, $f1, $f4
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x006284ac: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006284b0: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x50) = FPU_F2;  // Store float            // 0x006284b4: swc1 $f2, 0x50($sp)
    func_00627180();  // 627180                                 // 0x006284b8: jal 0x627180
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x006284bc: swc1 $f0, 0x58($sp)
    s0 = v0;                                                    // 0x006284c0: move $s0, $v0
    if (s0 == 0) goto label_0x628538;                           // 0x006284c4: beqz $s0, 0x628538
    a0 = 1;                                                     // 0x006284c8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006284cc: jal 0x1ae5c0
    /* nop */                                                   // 0x006284d0: nop 
    v1 = v0 & 0xffff;                                           // 0x006284d4: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6284ec;                           // 0x006284d8: bgez $v1, 0x6284ec
    v0 = v1 & 3;                                                // 0x006284dc: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x6284ec;                           // 0x006284e0: beqz $v0, 0x6284ec
    /* nop */                                                   // 0x006284e4: nop 
    v0 = v0 + -4;                                               // 0x006284e8: addiu $v0, $v0, -4
label_0x6284ec:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006284ec: mtc1 $v0, $f2
    v1 = 4;                                                     // 0x006284f0: addiu $v1, $zero, 4
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006284f4: mtc1 $zero, $f13
    a0 = s0;                                                    // 0x006284f8: move $a0, $s0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006284fc: cvt.s.w $f2, $f2
    v0 = 0x4120 << 16;                                          // 0x00628500: lui $v0, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00628504: mtc1 $v0, $f1
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x00628508: lwc1 $f0, -0x7f58($gp)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0062850c: div.s $f1, $f2, $f1
    v0 = 2;                                                     // 0x00628510: addiu $v0, $zero, 2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628514: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00628518: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x0062851c: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00628520: swc1 $f0, 0xb4($s0)
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x00628524: sh $v1, 0x23e($s0)
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x00628528: sb $v0, 4($s0)
    FPU_F12 = *(float*)((gp) + -0x7f40);  // Load float         // 0x0062852c: lwc1 $f12, -0x7f40($gp)
    func_00627b60();  // 627b60                                 // 0x00628530: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x00628534: mov.s $f14, $f13
label_0x628538:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00628538: ld $ra, 0x40($sp)
label_0x62853c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0062853c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00628540: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00628544: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00628548: lq $s0, 0($sp)
    return;                                                     // 0x0062854c: jr $ra
    sp = sp + 0x60;                                             // 0x00628550: addiu $sp, $sp, 0x60
}