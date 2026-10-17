void func_006621d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006621d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006621d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006621d8: sq $s0, 0($sp)
    goto label_0x662510;                                        // 0x006621dc: b 0x662510
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x006621e0: lw $s0, -0x6134($gp)
label_0x6621e4:
    v1 = *(int8_t*)(s0);                                        // 0x006621e4: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x662510;                           // 0x006621e8: beqz $v1, 0x662510
    at = 0x49 << 16;                                            // 0x006621ec: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006621f0: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006621f4: lbu $a1, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006621f8: addiu $v1, $v1, -0x42d0
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006621fc: lhu $a2, 0x1e2($s0)
    a0 = a1 << 4;                                               // 0x00662200: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00662204: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00662208: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0066220c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 0x1e2);                            // 0x00662210: lhu $v1, 0x1e2($v1)
    if (a2 == v1) goto label_0x662228;                          // 0x00662214: beq $a2, $v1, 0x662228
    a0 = s0;                                                    // 0x00662218: move $a0, $s0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0066221c: sb $zero, 1($s0)
    goto label_0x662510;                                        // 0x00662220: b 0x662510
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00662224: lw $s0, 0x1c($s0)
label_0x662228:
    func_005f6330();  // 5f6330                                 // 0x00662228: jal 0x5f6330
    /* nop */                                                   // 0x0066222c: nop 
    v0 = 1 << 16;                                               // 0x00662230: lui $v0, 1
    g_0024b164 = 0;  // Global at 0x0024b164 (gp-0x5f8c)        // 0x00662234: sh $zero, -0x5f8c($gp)
    v0 = 0x0001ffff;  // v0 | 0xffff                            // 0x00662238: ori $v0, $v0, 0xffff
    a2 = -3;                                                    // 0x0066223c: addiu $a2, $zero, -3
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x00662240: sw $v0, 0x190($s0)
    a0 = -0x41;                                                 // 0x00662244: addiu $a0, $zero, -0x41
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00662248: sw $zero, 0x194($s0)
    v0 = 0xebff << 16;                                          // 0x0066224c: lui $v0, 0xebff
    *(uint8_t*)((s0) + 0xc92) = 0;                              // 0x00662250: sb $zero, 0xc92($s0)
    a1 = 0xebff77ff;  // v0 | 0x77ff                            // 0x00662254: ori $a1, $v0, 0x77ff
    *(uint16_t*)((s0) + 0xd96) = 0;                             // 0x00662258: sh $zero, 0xd96($s0)
    v1 = 1;                                                     // 0x0066225c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbb6) = 0;                              // 0x00662260: sb $zero, 0xbb6($s0)
    v0 = 0xff;                                                  // 0x00662264: addiu $v0, $zero, 0xff
    *(uint16_t*)((s0) + 0x546) = 0;                             // 0x00662268: sh $zero, 0x546($s0)
    *(uint16_t*)((s0) + 0xbf4) = 0;                             // 0x0066226c: sh $zero, 0xbf4($s0)
    *(uint16_t*)((s0) + 0xbf6) = 0;                             // 0x00662270: sh $zero, 0xbf6($s0)
    a3 = *(int16_t*)((s0) + 0x544);                             // 0x00662274: lh $a3, 0x544($s0)
    a2 = a3 & a2;                                               // 0x00662278: and $a2, $a3, $a2
    *(uint16_t*)((s0) + 0x544) = a2;                            // 0x0066227c: sh $a2, 0x544($s0)
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x00662280: lw $a2, 0xbb8($s0)
    a1 = a2 & a1;                                               // 0x00662284: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x00662288: sw $a1, 0xbb8($s0)
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0066228c: lw $a1, 0xbbc($s0)
    a0 = a1 & a0;                                               // 0x00662290: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00662294: sw $a0, 0xbbc($s0)
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x00662298: sb $v1, 0x54f($s0)
    *(uint8_t*)((s0) + 0xcbd) = 0;                              // 0x0066229c: sb $zero, 0xcbd($s0)
    v1 = *(uint8_t*)((s0) + 0x32);                              // 0x006622a0: lbu $v1, 0x32($s0)
    if (v1 != v0) goto label_0x6622b0;                          // 0x006622a4: bne $v1, $v0, 0x6622b0
    /* nop */                                                   // 0x006622a8: nop 
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x006622ac: sb $zero, 0x32($s0)
label_0x6622b0:
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006622b0: lbu $a0, 0xfd1($s0)
    v0 = 0x36 << 16;                                            // 0x006622b4: lui $v0, 0x36
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x006622b8: addiu $v0, $v0, 0x2c70
    v1 = a0 << 4;                                               // 0x006622bc: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006622c0: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006622c4: sll $v1, $v1, 3
    a0 = v0 + v1;                                               // 0x006622c8: addu $a0, $v0, $v1
    v0 = *(uint16_t*)((a0) + 0x22);                             // 0x006622cc: lhu $v0, 0x22($a0)
    v0 = v0 & 1;                                                // 0x006622d0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6622e8;                           // 0x006622d4: bnez $v0, 0x6622e8
    /* nop */                                                   // 0x006622d8: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006622dc: lhu $v0, 0x546($s0)
    v0 = v0 | 1;                                                // 0x006622e0: ori $v0, $v0, 1
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006622e4: sh $v0, 0x546($s0)
label_0x6622e8:
    v0 = *(uint16_t*)((a0) + 0x22);                             // 0x006622e8: lhu $v0, 0x22($a0)
    v0 = v0 & 2;                                                // 0x006622ec: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x662304;                           // 0x006622f0: bnez $v0, 0x662304
    /* nop */                                                   // 0x006622f4: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006622f8: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x006622fc: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00662300: sh $v0, 0x546($s0)
label_0x662304:
    v0 = *(uint16_t*)((a0) + 0x22);                             // 0x00662304: lhu $v0, 0x22($a0)
    v0 = v0 & 8;                                                // 0x00662308: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x662324;                           // 0x0066230c: beqz $v0, 0x662324
    /* nop */                                                   // 0x00662310: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00662314: lw $v1, 0xbb8($s0)
    v0 = 0x1000 << 16;                                          // 0x00662318: lui $v0, 0x1000
    v0 = v1 | v0;                                               // 0x0066231c: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00662320: sw $v0, 0xbb8($s0)
label_0x662324:
    v0 = *(uint16_t*)((a0) + 0x22);                             // 0x00662324: lhu $v0, 0x22($a0)
    v0 = v0 & 0x10;                                             // 0x00662328: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x662338;                           // 0x0066232c: beqz $v0, 0x662338
    v0 = 0xff;                                                  // 0x00662330: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x00662334: sb $v0, 0x32($s0)
label_0x662338:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00662338: lwc1 $f2, 0x38($s0)
    a0 = s0;                                                    // 0x0066233c: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00662340: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00662344: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00662348: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0066234c: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00662350: swc1 $f0, 0x4c($s0)
    a2 = *(int16_t*)((s0) + 0x90);                              // 0x00662354: lh $a2, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00662358: lh $a1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x0066235c: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x00662360: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = a2;                             // 0x00662364: sh $a2, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a1;                             // 0x00662368: sh $a1, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x0066236c: sh $v1, 0xa4($s0)
    func_00349e10();  // 349e10                                 // 0x00662370: jal 0x349e10
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x00662374: sh $v0, 0xa6($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00662378: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x662394;                           // 0x0066237c: beqz $v0, 0x662394
    a0 = s0;                                                    // 0x00662380: move $a0, $s0
    /* call function at address in v0 */                        // 0x00662384: jalr $v0
    a0 = s0;                                                    // 0x00662388: move $a0, $s0
    goto label_0x6623a0;                                        // 0x0066238c: b 0x6623a0
    v0 = 0x4248 << 16;                                          // 0x00662390: lui $v0, 0x4248
label_0x662394:
    func_00663ad0();  // 663ad0                                 // 0x00662394: jal 0x663ad0
    /* nop */                                                   // 0x00662398: nop 
    v0 = 0x4248 << 16;                                          // 0x0066239c: lui $v0, 0x4248
label_0x6623a0:
    a0 = s0 + 0x38;                                             // 0x006623a0: addiu $a0, $s0, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006623a4: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x006623a8: move $a1, $s0
    func_005ae270();  // 5ae270                                 // 0x006623ac: jal 0x5ae270
    a2 = 1;                                                     // 0x006623b0: addiu $a2, $zero, 1
    v0 = 0x4248 << 16;                                          // 0x006623b4: lui $v0, 0x4248
    a0 = s0 + 0x38;                                             // 0x006623b8: addiu $a0, $s0, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006623bc: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x006623c0: move $a1, $s0
    func_005ae270();  // 5ae270                                 // 0x006623c4: jal 0x5ae270
    a2 = 8;                                                     // 0x006623c8: addiu $a2, $zero, 8
    func_005943c0();  // 5943c0                                 // 0x006623cc: jal 0x5943c0
    a0 = s0;                                                    // 0x006623d0: move $a0, $s0
    if (v0 == 0) goto label_0x6623f4;                           // 0x006623d4: beqz $v0, 0x6623f4
    a0 = s0;                                                    // 0x006623d8: move $a0, $s0
    func_006319e0();  // 6319e0                                 // 0x006623dc: jal 0x6319e0
    a0 = s0;                                                    // 0x006623e0: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006623e4: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x006623e8: ori $v0, $v0, 4
    goto label_0x662404;                                        // 0x006623ec: b 0x662404
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006623f0: sh $v0, 0x546($s0)
label_0x6623f4:
    func_006318e0();  // 6318e0                                 // 0x006623f4: jal 0x6318e0
    /* nop */                                                   // 0x006623f8: nop 
    func_006319e0();  // 6319e0                                 // 0x006623fc: jal 0x6319e0
    a0 = s0;                                                    // 0x00662400: move $a0, $s0
label_0x662404:
    func_00631bb0();  // 631bb0                                 // 0x00662404: jal 0x631bb0
    a0 = s0;                                                    // 0x00662408: move $a0, $s0
    func_00631b00();  // 631b00                                 // 0x0066240c: jal 0x631b00
    a0 = s0;                                                    // 0x00662410: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00662414: lw $v1, 0xbbc($s0)
    v0 = 0x800 << 16;                                           // 0x00662418: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x0066241c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x662444;                           // 0x00662420: beqz $v0, 0x662444
    a0 = sp + 0x2f;                                             // 0x00662424: addiu $a0, $sp, 0x2f
    v0 = 0xf7ff << 16;                                          // 0x00662428: lui $v0, 0xf7ff
    a0 = s0;                                                    // 0x0066242c: move $a0, $s0
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00662430: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x00662434: and $v0, $v1, $v0
    func_00349e10();  // 349e10                                 // 0x00662438: jal 0x349e10
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x0066243c: sw $v0, 0xbbc($s0)
    a0 = sp + 0x2f;                                             // 0x00662440: addiu $a0, $sp, 0x2f
label_0x662444:
    func_0068b150();  // 68b150                                 // 0x00662444: jal 0x68b150
    a1 = s0 + 0x38;                                             // 0x00662448: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x6624b0;                           // 0x0066244c: beqz $v0, 0x6624b0
    /* nop */                                                   // 0x00662450: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00662454: lw $v1, 0xbb8($s0)
    v0 = 0x100 << 16;                                           // 0x00662458: lui $v0, 0x100
    v0 = v1 | v0;                                               // 0x0066245c: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00662460: sw $v0, 0xbb8($s0)
    a0 = *(int8_t*)((sp) + 0x2f);                               // 0x00662464: lb $a0, 0x2f($sp)
    v0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00662468: lbu $v0, 0xcc0($s0)
    if (v0 == a0) goto label_0x66248c;                          // 0x0066246c: beq $v0, $a0, 0x66248c
    /* nop */                                                   // 0x00662470: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00662474: lbu $a2, 3($s0)
    a1 = (int64_t)v0 << 0x38;                                   // 0x00662478: dsll32 $a1, $v0, 0x18
    func_0068af40();  // 68af40                                 // 0x0066247c: jal 0x68af40
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00662480: dsra32 $a1, $a1, 0x18
    v0 = *(int8_t*)((sp) + 0x2f);                               // 0x00662484: lb $v0, 0x2f($sp)
    *(uint8_t*)((s0) + 0xcc0) = v0;                             // 0x00662488: sb $v0, 0xcc0($s0)
label_0x66248c:
    func_0068b270();  // 68b270                                 // 0x0066248c: jal 0x68b270
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00662490: lbu $a0, 0xcc0($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x00662494: lwc1 $f1, 0x170($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00662498: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0066249c: swc1 $f0, 0x170($s0)
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006624a0: lhu $v1, 0x546($s0)
    v1 = v1 | 1;                                                // 0x006624a4: ori $v1, $v1, 1
    goto label_0x6624fc;                                        // 0x006624a8: b 0x6624fc
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006624ac: sh $v1, 0x546($s0)
label_0x6624b0:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006624b0: lw $a0, 0xbb8($s0)
    v1 = 0x100 << 16;                                           // 0x006624b4: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x006624b8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6624e8;                           // 0x006624bc: beqz $v1, 0x6624e8
    /* nop */                                                   // 0x006624c0: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006624c4: lhu $v1, 0x546($s0)
    v1 = v1 & 2;                                                // 0x006624c8: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x6624e8;                           // 0x006624cc: bnez $v1, 0x6624e8
    /* nop */                                                   // 0x006624d0: nop 
    a1 = *(int8_t*)((s0) + 0xcc0);                              // 0x006624d4: lb $a1, 0xcc0($s0)
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x006624d8: lbu $a2, 3($s0)
    func_0068af40();  // 68af40                                 // 0x006624dc: jal 0x68af40
    a0 = -1;                                                    // 0x006624e0: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0xcc0) = 0;                              // 0x006624e4: sb $zero, 0xcc0($s0)
label_0x6624e8:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006624e8: lw $a0, 0xbb8($s0)
    v1 = 0xfeff << 16;                                          // 0x006624ec: lui $v1, 0xfeff
    v1 = 0xfeffffff;  // v1 | 0xffff                            // 0x006624f0: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x006624f4: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x006624f8: sw $v1, 0xbb8($s0)
label_0x6624fc:
    *(uint8_t*)((s0) + 0x1046) = 0;                             // 0x006624fc: sb $zero, 0x1046($s0)
    *(uint8_t*)((s0) + 0x112e) = 0;                             // 0x00662500: sb $zero, 0x112e($s0)
    *(uint8_t*)((s0) + 0x112f) = 0;                             // 0x00662504: sb $zero, 0x112f($s0)
    *(uint8_t*)((s0) + 0xc63) = 0;                              // 0x00662508: sb $zero, 0xc63($s0)
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x0066250c: lw $s0, 0x1c($s0)
label_0x662510:
    if (s0 != 0) goto label_0x6621e4;                           // 0x00662510: bnez $s0, 0x6621e4
    /* nop */                                                   // 0x00662514: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00662518: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066251c: lq $s0, 0($sp)
    return;                                                     // 0x00662520: jr $ra
    sp = sp + 0x30;                                             // 0x00662524: addiu $sp, $sp, 0x30
}