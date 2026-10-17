void func_006f61c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f61c0: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x006f61c4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f61c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f61cc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f61d0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f643c;                          // 0x006f61d4: beq $a1, $v1, 0x6f643c
    s0 = a0;                                                    // 0x006f61d8: move $s0, $a0
    v1 = 3;                                                     // 0x006f61dc: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6f63ac;                          // 0x006f61e0: beq $a1, $v1, 0x6f63ac
    v1 = 2;                                                     // 0x006f61e4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6f6330;                          // 0x006f61e8: beq $a1, $v1, 0x6f6330
    /* nop */                                                   // 0x006f61ec: nop 
    v1 = 1;                                                     // 0x006f61f0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f6230;                          // 0x006f61f4: beq $a1, $v1, 0x6f6230
    /* nop */                                                   // 0x006f61f8: nop 
    if (a1 == 0) goto label_0x6f620c;                           // 0x006f61fc: beqz $a1, 0x6f620c
    /* nop */                                                   // 0x006f6200: nop 
    goto label_0x6f64ac;                                        // 0x006f6204: b 0x6f64ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6208: ld $ra, 0x10($sp)
label_0x6f620c:
    v0 = a1 + 1;                                                // 0x006f620c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f6210: mtc1 $zero, $f12
    a1 = 0x13;                                                  // 0x006f6214: addiu $a1, $zero, 0x13
    func_006f7500();  // 6f7500                                 // 0x006f6218: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f621c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f6220: jal 0x55efb0
    a0 = s0;                                                    // 0x006f6224: move $a0, $s0
    goto label_0x6f64a8;                                        // 0x006f6228: b 0x6f64a8
    /* nop */                                                   // 0x006f622c: nop 
label_0x6f6230:
    v0 = 0x3f80 << 16;                                          // 0x006f6230: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6234: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6238: jal 0x55eb00
    /* nop */                                                   // 0x006f623c: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006f6240: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4180 << 16;                                          // 0x006f6244: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f6248: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f624c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f6250: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f64a8;                          // 0x006f6254: bc1t 0x6f64a8
    /* nop */                                                   // 0x006f6258: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f625c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f6260: mtc1 $zero, $f12
    a0 = s0 + 0xd18;                                            // 0x006f6264: addiu $a0, $s0, 0xd18
    v0 = v0 + 1;                                                // 0x006f6268: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f626c: sb $v0, 0xa($s0)
    FPU_F13 = *(float*)((gp) + -0x7e3c);  // Load float         // 0x006f6270: lwc1 $f13, -0x7e3c($gp)
    func_006f76e0();  // 6f76e0                                 // 0x006f6274: jal 0x6f76e0
    FPU_F14 = FPU_F12;                                          // 0x006f6278: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f627c: mtc1 $zero, $f12
    v0 = 0xc100 << 16;                                          // 0x006f6280: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006f6284: mtc1 $v0, $f13
    a0 = s0 + 0xcc;                                             // 0x006f6288: addiu $a0, $s0, 0xcc
    func_006f76e0();  // 6f76e0                                 // 0x006f628c: jal 0x6f76e0
    FPU_F14 = FPU_F12;                                          // 0x006f6290: mov.s $f14, $f12
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006f6294: sh $zero, 0xc($s0)
    v1 = 0xff;                                                  // 0x006f6298: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x006f629c: lbu $a0, 0x174($s0)
    if (a0 == v1) goto label_0x6f6310;                          // 0x006f62a0: beq $a0, $v1, 0x6f6310
    /* nop */                                                   // 0x006f62a4: nop 
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x006f62a8: lwc1 $f1, 0xd28($s0)
    v0 = 0x43fa << 16;                                          // 0x006f62ac: lui $v0, 0x43fa
    v1 = 1;                                                     // 0x006f62b0: addiu $v1, $zero, 1
    a0 = sp + 0x20;                                             // 0x006f62b4: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f62b8: mtc1 $v0, $f0
    a1 = sp + 0x2f;                                             // 0x006f62bc: addiu $a1, $sp, 0x2f
    a2 = 0x81;                                                  // 0x006f62c0: addiu $a2, $zero, 0x81
    *(float*)((s0) + 0xd2c) = FPU_F1;  // Store float           // 0x006f62c4: swc1 $f1, 0xd2c($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f62c8: sh $v1, 0xe($s0)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x006f62cc: lwc1 $f3, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f62d0: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006f62d4: lwc1 $f1, 0x40($s0)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006f62d8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006f62dc: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f62e0: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x006f62e4: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f62e8: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x006f62ec: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x006f62f0: swc1 $f0, 0x24($sp)
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x006f62f4: swc1 $f0, 0xd40($s0)
    v1 = 0x81;                                                  // 0x006f62f8: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x006f62fc: lbu $a0, 0x2f($sp)
    if (a0 != v1) goto label_0x6f64a8;                          // 0x006f6300: bne $a0, $v1, 0x6f64a8
    v1 = 1;                                                     // 0x006f6304: addiu $v1, $zero, 1
    goto label_0x6f64a8;                                        // 0x006f6308: b 0x6f64a8
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006f630c: sh $v1, 0xc($s0)
label_0x6f6310:
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x006f6310: lwc1 $f1, 0xd28($s0)
    v1 = 0x44fa << 16;                                          // 0x006f6314: lui $v1, 0x44fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f6318: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f631c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f6320: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xd2c) = FPU_F0;  // Store float           // 0x006f6324: swc1 $f0, 0xd2c($s0)
    goto label_0x6f64a8;                                        // 0x006f6328: b 0x6f64a8
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006f632c: sh $zero, 0xe($s0)
label_0x6f6330:
    a0 = s0 + 0x38;                                             // 0x006f6330: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x006f6334: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f6338: jal 0x3434f0
    a1 = a0;                                                    // 0x006f633c: move $a1, $a0
    a0 = s0 + 0xcc;                                             // 0x006f6340: addiu $a0, $s0, 0xcc
    a2 = s0 + 0xd18;                                            // 0x006f6344: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x006f6348: jal 0x3434f0
    a1 = a0;                                                    // 0x006f634c: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0xd2c);  // Load float            // 0x006f6350: lwc1 $f2, 0xd2c($s0)
    v0 = 0x4188 << 16;                                          // 0x006f6354: lui $v0, 0x4188
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f6358: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f635c: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006f6360: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f6364: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f6390;                          // 0x006f6368: bc1t 0x6f6390
    v0 = 0x3f80 << 16;                                          // 0x006f636c: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f6370: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f6374: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f6378: move $a0, $s0
    a1 = 0x14;                                                  // 0x006f637c: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x006f6380: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f6384: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f6388: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006f638c: lui $v0, 0x3f80
label_0x6f6390:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6390: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6394: jal 0x55eb00
    a0 = s0;                                                    // 0x006f6398: move $a0, $s0
    func_006f64c0();  // 6f64c0                                 // 0x006f639c: jal 0x6f64c0
    a0 = s0;                                                    // 0x006f63a0: move $a0, $s0
    goto label_0x6f64a8;                                        // 0x006f63a4: b 0x6f64a8
    /* nop */                                                   // 0x006f63a8: nop 
label_0x6f63ac:
    a0 = s0 + 0x38;                                             // 0x006f63ac: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x006f63b0: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f63b4: jal 0x3434f0
    a1 = a0;                                                    // 0x006f63b8: move $a1, $a0
    a0 = s0 + 0xcc;                                             // 0x006f63bc: addiu $a0, $s0, 0xcc
    a2 = s0 + 0xd18;                                            // 0x006f63c0: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x006f63c4: jal 0x3434f0
    a1 = a0;                                                    // 0x006f63c8: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd2c);  // Load float            // 0x006f63cc: lwc1 $f1, 0xd2c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f63d0: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f63d4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6f63e4;                          // 0x006f63d8: bc1t 0x6f63e4
    v0 = 0x3f80 << 16;                                          // 0x006f63dc: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f63e0: swc1 $f1, 0x3c($s0)
label_0x6f63e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f63e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f63e8: jal 0x55eb00
    a0 = s0;                                                    // 0x006f63ec: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x006f63f0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f63f4: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x6f642c;                           // 0x006f63f8: blez $v0, 0x6f642c
    a0 = s0;                                                    // 0x006f63fc: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f6400: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f6404: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f6408: move $a0, $s0
    a1 = 0x17;                                                  // 0x006f640c: addiu $a1, $zero, 0x17
    v0 = v0 + 1;                                                // 0x006f6410: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f6414: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006f6418: sb $zero, 0xbbd($s0)
    FPU_F0 = *(float*)((s0) + 0xd2c);  // Load float            // 0x006f641c: lwc1 $f0, 0xd2c($s0)
    func_006f7500();  // 6f7500                                 // 0x006f6420: jal 0x6f7500
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f6424: swc1 $f0, 0x3c($s0)
    a0 = s0;                                                    // 0x006f6428: move $a0, $s0
label_0x6f642c:
    func_006f64c0();  // 6f64c0                                 // 0x006f642c: jal 0x6f64c0
    /* nop */                                                   // 0x006f6430: nop 
    goto label_0x6f64a8;                                        // 0x006f6434: b 0x6f64a8
    /* nop */                                                   // 0x006f6438: nop 
label_0x6f643c:
    v0 = 0x3f80 << 16;                                          // 0x006f643c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6440: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6444: jal 0x55eb00
    /* nop */                                                   // 0x006f6448: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f644c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f6450: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f64a8;                           // 0x006f6454: blez $v1, 0x6f64a8
    /* nop */                                                   // 0x006f6458: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f645c: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006f6460: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x006f6464: addiu $v0, $v0, 0x674
    a2 = 1;                                                     // 0x006f6468: addiu $a2, $zero, 1
    v1 = a0 << 1;                                               // 0x006f646c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006f6470: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006f6474: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f6478: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006f647c: lbu $v0, 0($v0)
    if (v0 != a2) goto label_0x6f649c;                          // 0x006f6480: bne $v0, $a2, 0x6f649c
    a0 = s0;                                                    // 0x006f6484: move $a0, $s0
    a0 = s0;                                                    // 0x006f6488: move $a0, $s0
    func_006f7030();  // 6f7030                                 // 0x006f648c: jal 0x6f7030
    a1 = 4;                                                     // 0x006f6490: addiu $a1, $zero, 4
    goto label_0x6f64a8;                                        // 0x006f6494: b 0x6f64a8
    /* nop */                                                   // 0x006f6498: nop 
label_0x6f649c:
    a1 = 4;                                                     // 0x006f649c: addiu $a1, $zero, 4
    func_006f7030();  // 6f7030                                 // 0x006f64a0: jal 0x6f7030
    a2 = 0;                                                     // 0x006f64a4: move $a2, $zero
label_0x6f64a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f64a8: ld $ra, 0x10($sp)
label_0x6f64ac:
    s0 = *(vec128_t*)(sp);                                      // 0x006f64ac: lq $s0, 0($sp)
    return;                                                     // 0x006f64b0: jr $ra
    sp = sp + 0x30;                                             // 0x006f64b4: addiu $sp, $sp, 0x30
}