void func_005a6240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x005a6240: addiu $sp, $sp, -0x160
    at = 0x49 << 16;                                            // 0x005a6244: lui $at, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a6248: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a624c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a6250: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005a6254: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a6258: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a625c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x005a6260: lw $v1, 0x34($a0)
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x005a6264: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x5a6280;                           // 0x005a6268: beqz $v0, 0x5a6280
    s2 = v1 + 0x820;                                            // 0x005a626c: addiu $s2, $v1, 0x820
    func_00349db0();  // 349db0                                 // 0x005a6270: jal 0x349db0
    /* nop */                                                   // 0x005a6274: nop 
    goto label_0x5a6640;                                        // 0x005a6278: b 0x5a6640
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a627c: ld $ra, 0x40($sp)
label_0x5a6280:
    a0 = 0;                                                     // 0x005a6280: move $a0, $zero
    a1 = 0;                                                     // 0x005a6284: move $a1, $zero
label_0x5a6288:
    v0 = a1 << 1;                                               // 0x005a6288: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x005a628c: addu $v0, $v0, $a1
    v0 = v0 << 6;                                               // 0x005a6290: sll $v0, $v0, 6
    a1 = a1 + 1;                                                // 0x005a6294: addiu $a1, $a1, 1
    v1 = s3 + v0;                                               // 0x005a6298: addu $v1, $s3, $v0
    v1 = *(uint16_t*)((v1) + 0x5e2);                            // 0x005a629c: lhu $v1, 0x5e2($v1)
    v0 = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x005a62a0: sltiu $v0, $a1, 7
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005a62a4: sltu $v1, $zero, $v1
    v1 = a0 + v1;                                               // 0x005a62a8: addu $v1, $a0, $v1
    if (v0 != 0) goto label_0x5a6288;                           // 0x005a62ac: bnez $v0, 0x5a6288
    a0 = v1 & 0xff;                                             // 0x005a62b0: andi $a0, $v1, 0xff
    if (a0 != 0) goto label_0x5a62cc;                           // 0x005a62b4: bnez $a0, 0x5a62cc
    /* nop */                                                   // 0x005a62b8: nop 
    func_00349db0();  // 349db0                                 // 0x005a62bc: jal 0x349db0
    a0 = s3;                                                    // 0x005a62c0: move $a0, $s3
    goto label_0x5a663c;                                        // 0x005a62c4: b 0x5a663c
    /* nop */                                                   // 0x005a62c8: nop 
label_0x5a62cc:
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x005a62cc: lbu $v1, 2($s3)
    v0 = 1;                                                     // 0x005a62d0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a62ec;                          // 0x005a62d4: beq $v1, $v0, 0x5a62ec
    /* nop */                                                   // 0x005a62d8: nop 
    if (v1 == 0) goto label_0x5a62ec;                           // 0x005a62dc: beqz $v1, 0x5a62ec
    /* nop */                                                   // 0x005a62e0: nop 
    goto label_0x5a63a4;                                        // 0x005a62e4: b 0x5a63a4
    v0 = 0x4120 << 16;                                          // 0x005a62e8: lui $v0, 0x4120
label_0x5a62ec:
    v1 = *(uint8_t*)((s3) + 0xbb2);                             // 0x005a62ec: lbu $v1, 0xbb2($s3)
    v0 = 3;                                                     // 0x005a62f0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5a6318;                          // 0x005a62f4: bne $v1, $v0, 0x5a6318
    /* nop */                                                   // 0x005a62f8: nop 
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005a62fc: lbu $v1, 0xbb0($s3)
    v0 = 0x72 << 16;                                            // 0x005a6300: lui $v0, 0x72
    v0 = 0x00719450;  // v0 + -0x6bb0                           // 0x005a6304: addiu $v0, $v0, -0x6bb0
    v1 = v1 << 2;                                               // 0x005a6308: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005a630c: addu $v0, $v0, $v1
    goto label_0x5a6330;                                        // 0x005a6310: b 0x5a6330
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005a6314: lwc1 $f0, 0($v0)
label_0x5a6318:
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005a6318: lbu $v1, 0xbb0($s3)
    v0 = 0x72 << 16;                                            // 0x005a631c: lui $v0, 0x72
    v0 = 0x00719430;  // v0 + -0x6bd0                           // 0x005a6320: addiu $v0, $v0, -0x6bd0
    v1 = v1 << 2;                                               // 0x005a6324: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005a6328: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005a632c: lwc1 $f0, 0($v0)
label_0x5a6330:
    *(float*)((gp) + -0x6030) = FPU_F0;  // Store float         // 0x005a6330: swc1 $f0, -0x6030($gp)
    v0 = *(uint16_t*)((s3) + 0xbc8);                            // 0x005a6334: lhu $v0, 0xbc8($s3)
    if (v0 == 0) goto label_0x5a6360;                           // 0x005a6338: beqz $v0, 0x5a6360
    a0 = v0 & 0xffff;                                           // 0x005a633c: andi $a0, $v0, 0xffff
    v1 = a0 << 2;                                               // 0x005a6340: sll $v1, $a0, 2
    v0 = 0x72 << 16;                                            // 0x005a6344: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x005a6348: addu $v1, $v1, $a0
    v0 = 0x00724134;  // v0 + 0x4134                            // 0x005a634c: addiu $v0, $v0, 0x4134
    v1 = v1 << 2;                                               // 0x005a6350: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005a6354: addu $v0, $v0, $v1
    goto label_0x5a6380;                                        // 0x005a6358: b 0x5a6380
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005a635c: lwc1 $f3, 0($v0)
label_0x5a6360:
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005a6360: lbu $a0, 0xbb0($s3)
    v0 = 0x73 << 16;                                            // 0x005a6364: lui $v0, 0x73
    v0 = 0x00728540;  // v0 + -0x7ac0                           // 0x005a6368: addiu $v0, $v0, -0x7ac0
    v1 = a0 << 1;                                               // 0x005a636c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005a6370: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005a6374: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005a6378: addu $v0, $v0, $v1
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x005a637c: lwc1 $f3, 0($v0)
label_0x5a6380:
    FPU_F2 = *(float*)((s3) + 0xb8);  // Load float             // 0x005a6380: lwc1 $f2, 0xb8($s3)
    FPU_F1 = *(float*)((s3) + 0xaa8);  // Load float            // 0x005a6384: lwc1 $f1, 0xaa8($s3)
    FPU_F0 = *(float*)((gp) + -0x6030);  // Load float          // 0x005a6388: lwc1 $f0, -0x6030($gp)
    FPU_F2 = FPU_F2 / FPU_F3;                                   // 0x005a638c: div.s $f2, $f2, $f3
    g_0024b0bc = 0;  // Global at 0x0024b0bc (gp-0x6034)        // 0x005a6390: sw $zero, -0x6034($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005a6394: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a6398: add.s $f0, $f0, $f1
    goto label_0x5a63bc;                                        // 0x005a639c: b 0x5a63bc
    *(float*)((gp) + -0x6030) = FPU_F0;  // Store float         // 0x005a63a0: swc1 $f0, -0x6030($gp)
label_0x5a63a4:
    g_0024b0c0 = v0;  // Global at 0x0024b0c0 (gp-0x6030)       // 0x005a63a4: sw $v0, -0x6030($gp)
    FPU_F1 = *(float*)((s3) + 0xaa8);  // Load float            // 0x005a63a8: lwc1 $f1, 0xaa8($s3)
    FPU_F0 = *(float*)((gp) + -0x6030);  // Load float          // 0x005a63ac: lwc1 $f0, -0x6030($gp)
    g_0024b0bc = 0;  // Global at 0x0024b0bc (gp-0x6034)        // 0x005a63b0: sw $zero, -0x6034($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a63b4: add.s $f0, $f0, $f1
    *(float*)((gp) + -0x6030) = FPU_F0;  // Store float         // 0x005a63b8: swc1 $f0, -0x6030($gp)
label_0x5a63bc:
    func_00349db0();  // 349db0                                 // 0x005a63bc: jal 0x349db0
    a0 = s3;                                                    // 0x005a63c0: move $a0, $s3
    a0 = *(uint16_t*)((s3) + 0x5e2);                            // 0x005a63c4: lhu $a0, 0x5e2($s3)
    v1 = *(uint16_t*)((s3) + 0x6a2);                            // 0x005a63c8: lhu $v1, 0x6a2($s3)
    v1 = a0 | v1;                                               // 0x005a63cc: or $v1, $a0, $v1
    if (v1 == 0) goto label_0x5a663c;                           // 0x005a63d0: beqz $v1, 0x5a663c
    /* nop */                                                   // 0x005a63d4: nop 
    a1 = *(int32_t*)((s2) + 0x1c);                              // 0x005a63d8: lw $a1, 0x1c($s2)
    func_001912b0();  // 1912b0                                 // 0x005a63dc: jal 0x1912b0
    a0 = sp + 0x90;                                             // 0x005a63e0: addiu $a0, $sp, 0x90
    a1 = *(int32_t*)((s2) + 0x24);                              // 0x005a63e4: lw $a1, 0x24($s2)
    func_001912b0();  // 1912b0                                 // 0x005a63e8: jal 0x1912b0
    a0 = sp + 0x110;                                            // 0x005a63ec: addiu $a0, $sp, 0x110
    a1 = *(int32_t*)((s2) + 0x10);                              // 0x005a63f0: lw $a1, 0x10($s2)
    func_001912b0();  // 1912b0                                 // 0x005a63f4: jal 0x1912b0
    a0 = sp + 0x50;                                             // 0x005a63f8: addiu $a0, $sp, 0x50
    a1 = *(int32_t*)((s2) + 0x18);                              // 0x005a63fc: lw $a1, 0x18($s2)
    func_001912b0();  // 1912b0                                 // 0x005a6400: jal 0x1912b0
    a0 = sp + 0xd0;                                             // 0x005a6404: addiu $a0, $sp, 0xd0
    a0 = s3 + 0x60c;                                            // 0x005a6408: addiu $a0, $s3, 0x60c
    func_0018fe90();  // 18fe90                                 // 0x005a640c: jal 0x18fe90
    a1 = sp + 0x110;                                            // 0x005a6410: addiu $a1, $sp, 0x110
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x005a6414: lwc1 $f0, 0x90($sp)
    v0 = 0x4248 << 16;                                          // 0x005a6418: lui $v0, 0x4248
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005a641c: mtc1 $v0, $f2
    a0 = s3 + 0x6cc;                                            // 0x005a6420: addiu $a0, $s3, 0x6cc
    FPU_F1 = *(float*)((sp) + 0xc0);  // Load float             // 0x005a6424: lwc1 $f1, 0xc0($sp)
    a1 = sp + 0xd0;                                             // 0x005a6428: addiu $a1, $sp, 0xd0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a642c: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6430: sub.s $f0, $f1, $f0
    *(float*)((s3) + 0x600) = FPU_F0;  // Store float           // 0x005a6434: swc1 $f0, 0x600($s3)
    FPU_F0 = *(float*)((sp) + 0x94);  // Load float             // 0x005a6438: lwc1 $f0, 0x94($sp)
    FPU_F1 = *(float*)((sp) + 0xc4);  // Load float             // 0x005a643c: lwc1 $f1, 0xc4($sp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a6440: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6444: sub.s $f0, $f1, $f0
    *(float*)((s3) + 0x604) = FPU_F0;  // Store float           // 0x005a6448: swc1 $f0, 0x604($s3)
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x005a644c: lwc1 $f0, 0x98($sp)
    FPU_F1 = *(float*)((sp) + 0xc8);  // Load float             // 0x005a6450: lwc1 $f1, 0xc8($sp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a6454: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6458: sub.s $f0, $f1, $f0
    func_0018fe90();  // 18fe90                                 // 0x005a645c: jal 0x18fe90
    *(float*)((s3) + 0x608) = FPU_F0;  // Store float           // 0x005a6460: swc1 $f0, 0x608($s3)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x005a6464: lwc1 $f0, 0x50($sp)
    v0 = 0x4248 << 16;                                          // 0x005a6468: lui $v0, 0x4248
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005a646c: mtc1 $v0, $f2
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x005a6470: lwc1 $f1, 0x80($sp)
    v0 = 2;                                                     // 0x005a6474: addiu $v0, $zero, 2
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a6478: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a647c: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x6c0) = FPU_F0;  // Store float           // 0x005a6480: swc1 $f0, 0x6c0($s3)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x005a6484: lwc1 $f0, 0x54($sp)
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x005a6488: lwc1 $f1, 0x84($sp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a648c: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a6490: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x6c4) = FPU_F0;  // Store float           // 0x005a6494: swc1 $f0, 0x6c4($s3)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x005a6498: lwc1 $f0, 0x58($sp)
    FPU_F1 = *(float*)((sp) + 0x88);  // Load float             // 0x005a649c: lwc1 $f1, 0x88($sp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a64a0: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a64a4: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x6c8) = FPU_F0;  // Store float           // 0x005a64a8: swc1 $f0, 0x6c8($s3)
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x005a64ac: lbu $v1, 2($s3)
    if (v1 == v0) goto label_0x5a64fc;                          // 0x005a64b0: beq $v1, $v0, 0x5a64fc
    v0 = 1;                                                     // 0x005a64b4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a64f4;                          // 0x005a64b8: beq $v1, $v0, 0x5a64f4
    /* nop */                                                   // 0x005a64bc: nop 
    if (v1 == 0) goto label_0x5a64d0;                           // 0x005a64c0: beqz $v1, 0x5a64d0
    /* nop */                                                   // 0x005a64c4: nop 
    goto label_0x5a6504;                                        // 0x005a64c8: b 0x5a6504
    FPU_F2 = *(float*)((s3) + 0x60c);  // Load float            // 0x005a64cc: lwc1 $f2, 0x60c($s3)
label_0x5a64d0:
    v0 = *(uint8_t*)((s3) + 0x54b);                             // 0x005a64d0: lbu $v0, 0x54b($s3)
    if (v0 == 0) goto label_0x5a64e4;                           // 0x005a64d4: beqz $v0, 0x5a64e4
    s1 = 0xff;                                                  // 0x005a64d8: daddiu $s1, $zero, 0xff
    goto label_0x5a64ec;                                        // 0x005a64dc: b 0x5a64ec
    s1 = 0xff;                                                  // 0x005a64e0: daddiu $s1, $zero, 0xff
label_0x5a64e4:
    goto label_0x5a6500;                                        // 0x005a64e4: b 0x5a6500
    /* nop */                                                   // 0x005a64e8: nop 
label_0x5a64ec:
    goto label_0x5a6500;                                        // 0x005a64ec: b 0x5a6500
    /* nop */                                                   // 0x005a64f0: nop 
label_0x5a64f4:
    goto label_0x5a6500;                                        // 0x005a64f4: b 0x5a6500
    s1 = 0xff;                                                  // 0x005a64f8: daddiu $s1, $zero, 0xff
label_0x5a64fc:
    s1 = 0xff;                                                  // 0x005a64fc: daddiu $s1, $zero, 0xff
label_0x5a6500:
    FPU_F2 = *(float*)((s3) + 0x60c);  // Load float            // 0x005a6500: lwc1 $f2, 0x60c($s3)
label_0x5a6504:
    a0 = sp + 0x150;                                            // 0x005a6504: addiu $a0, $sp, 0x150
    FPU_F1 = *(float*)((s3) + 0x610);  // Load float            // 0x005a6508: lwc1 $f1, 0x610($s3)
    s0 = sp + 0x154;                                            // 0x005a650c: addiu $s0, $sp, 0x154
    FPU_F0 = *(float*)((s3) + 0x614);  // Load float            // 0x005a6510: lwc1 $f0, 0x614($s3)
    v0 = 1;                                                     // 0x005a6514: addiu $v0, $zero, 1
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005a6518: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005a651c: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005a6520: swc1 $f0, 8($a0)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x005a6524: lwc1 $f0, 0x3c($s3)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a6528: swc1 $f0, 0($s0)
    v1 = *(uint8_t*)((s3) + 0x174);                             // 0x005a652c: lbu $v1, 0x174($s3)
    if (v1 != v0) goto label_0x5a6560;                          // 0x005a6530: bne $v1, $v0, 0x5a6560
    a1 = sp + 0x15f;                                            // 0x005a6534: addiu $a1, $sp, 0x15f
    a1 = sp + 0x15f;                                            // 0x005a6538: addiu $a1, $sp, 0x15f
    func_005f2b60();  // 5f2b60                                 // 0x005a653c: jal 0x5f2b60
    a2 = s1;                                                    // 0x005a6540: move $a2, $s1
    *(float*)((s3) + 0xaa0) = FPU_F0;  // Store float           // 0x005a6544: swc1 $f0, 0xaa0($s3)
    FPU_F2 = *(float*)((gp) + -0x6030);  // Load float          // 0x005a6548: lwc1 $f2, -0x6030($gp)
    FPU_F1 = *(float*)((gp) + -0x6034);  // Load float          // 0x005a654c: lwc1 $f1, -0x6034($gp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005a6550: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a6554: add.s $f0, $f0, $f1
    goto label_0x5a6578;                                        // 0x005a6558: b 0x5a6578
    *(float*)((s3) + 0xaa0) = FPU_F0;  // Store float           // 0x005a655c: swc1 $f0, 0xaa0($s3)
label_0x5a6560:
    func_005f2b60();  // 5f2b60                                 // 0x005a6560: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005a6564: addiu $a2, $zero, 0xff
    *(float*)((s3) + 0xaa0) = FPU_F0;  // Store float           // 0x005a6568: swc1 $f0, 0xaa0($s3)
    FPU_F1 = *(float*)((gp) + -0x6030);  // Load float          // 0x005a656c: lwc1 $f1, -0x6030($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a6570: add.s $f0, $f0, $f1
    *(float*)((s3) + 0xaa0) = FPU_F0;  // Store float           // 0x005a6574: swc1 $f0, 0xaa0($s3)
label_0x5a6578:
    FPU_F2 = *(float*)((s3) + 0x6cc);  // Load float            // 0x005a6578: lwc1 $f2, 0x6cc($s3)
    a0 = sp + 0x150;                                            // 0x005a657c: addiu $a0, $sp, 0x150
    FPU_F1 = *(float*)((s3) + 0x6d0);  // Load float            // 0x005a6580: lwc1 $f1, 0x6d0($s3)
    v0 = 1;                                                     // 0x005a6584: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s3) + 0x6d4);  // Load float            // 0x005a6588: lwc1 $f0, 0x6d4($s3)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005a658c: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005a6590: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005a6594: swc1 $f0, 8($a0)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x005a6598: lwc1 $f0, 0x3c($s3)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a659c: swc1 $f0, 0($s0)
    v1 = *(uint8_t*)((s3) + 0x174);                             // 0x005a65a0: lbu $v1, 0x174($s3)
    if (v1 != v0) goto label_0x5a65d4;                          // 0x005a65a4: bne $v1, $v0, 0x5a65d4
    a1 = sp + 0x15f;                                            // 0x005a65a8: addiu $a1, $sp, 0x15f
    a2 = s1;                                                    // 0x005a65ac: move $a2, $s1
    func_005f2b60();  // 5f2b60                                 // 0x005a65b0: jal 0x5f2b60
    a1 = sp + 0x15f;                                            // 0x005a65b4: addiu $a1, $sp, 0x15f
    *(float*)((s3) + 0xaa4) = FPU_F0;  // Store float           // 0x005a65b8: swc1 $f0, 0xaa4($s3)
    FPU_F2 = *(float*)((gp) + -0x6030);  // Load float          // 0x005a65bc: lwc1 $f2, -0x6030($gp)
    FPU_F1 = *(float*)((gp) + -0x6034);  // Load float          // 0x005a65c0: lwc1 $f1, -0x6034($gp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005a65c4: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a65c8: add.s $f0, $f0, $f1
    goto label_0x5a65ec;                                        // 0x005a65cc: b 0x5a65ec
    *(float*)((s3) + 0xaa4) = FPU_F0;  // Store float           // 0x005a65d0: swc1 $f0, 0xaa4($s3)
label_0x5a65d4:
    func_005f2b60();  // 5f2b60                                 // 0x005a65d4: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005a65d8: addiu $a2, $zero, 0xff
    *(float*)((s3) + 0xaa4) = FPU_F0;  // Store float           // 0x005a65dc: swc1 $f0, 0xaa4($s3)
    FPU_F1 = *(float*)((gp) + -0x6030);  // Load float          // 0x005a65e0: lwc1 $f1, -0x6030($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a65e4: add.s $f0, $f0, $f1
    *(float*)((s3) + 0xaa4) = FPU_F0;  // Store float           // 0x005a65e8: swc1 $f0, 0xaa4($s3)
label_0x5a65ec:
    FPU_F1 = *(float*)((s3) + 0xaa0);  // Load float            // 0x005a65ec: lwc1 $f1, 0xaa0($s3)
    FPU_F0 = *(float*)((s3) + 0x610);  // Load float            // 0x005a65f0: lwc1 $f0, 0x610($s3)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a65f4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a6608;                         // 0x005a65f8: bc1f 0x5a6608
    v1 = 0;                                                     // 0x005a65fc: move $v1, $zero
    *(float*)((s3) + 0x610) = FPU_F1;  // Store float           // 0x005a6600: swc1 $f1, 0x610($s3)
    v1 = 1;                                                     // 0x005a6604: daddiu $v1, $zero, 1
label_0x5a6608:
    FPU_F1 = *(float*)((s3) + 0xaa4);  // Load float            // 0x005a6608: lwc1 $f1, 0xaa4($s3)
    FPU_F0 = *(float*)((s3) + 0x6d0);  // Load float            // 0x005a660c: lwc1 $f0, 0x6d0($s3)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a6610: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a6628;                         // 0x005a6614: bc1f 0x5a6628
    /* nop */                                                   // 0x005a6618: nop 
    v1 = v1 | 2;                                                // 0x005a661c: ori $v1, $v1, 2
    *(float*)((s3) + 0x6d0) = FPU_F1;  // Store float           // 0x005a6620: swc1 $f1, 0x6d0($s3)
    v1 = v1 & 0xff;                                             // 0x005a6624: andi $v1, $v1, 0xff
label_0x5a6628:
    if (v1 == 0) goto label_0x5a663c;                           // 0x005a6628: beqz $v1, 0x5a663c
    /* nop */                                                   // 0x005a662c: nop 
    a0 = *(int32_t*)(s2);                                       // 0x005a6630: lw $a0, 0($s2)
    func_005a58f0();  // 5a58f0                                 // 0x005a6634: jal 0x5a58f0
    a1 = s3 + 0x50;                                             // 0x005a6638: addiu $a1, $s3, 0x50
label_0x5a663c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a663c: ld $ra, 0x40($sp)
label_0x5a6640:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a6640: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a6644: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a6648: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a664c: lq $s0, 0($sp)
    return;                                                     // 0x005a6650: jr $ra
    sp = sp + 0x160;                                            // 0x005a6654: addiu $sp, $sp, 0x160
}