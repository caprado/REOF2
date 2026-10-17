void func_0068f1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068f1d0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068f1d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068f1d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068f1dc: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 6);                                 // 0x0068f1e0: lh $v1, 6($a0)
    if (v1 != 0) goto label_0x68f468;                           // 0x0068f1e4: bnez $v1, 0x68f468
    s1 = a0;                                                    // 0x0068f1e8: move $s1, $a0
    s0 = (int64_t)a1 << 0x38;                                   // 0x0068f1ec: dsll32 $s0, $a1, 0x18
    v1 = 0x36 << 16;                                            // 0x0068f1f0: lui $v1, 0x36
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0068f1f4: dsra32 $s0, $s0, 0x18
    v1 = 0x00361670;  // v1 + 0x1670                            // 0x0068f1f8: addiu $v1, $v1, 0x1670
    a0 = s0 << 3;                                               // 0x0068f1fc: sll $a0, $s0, 3
    v1 = v1 + a0;                                               // 0x0068f200: addu $v1, $v1, $a0
    if (s1 == 0) goto label_0x68f484;                           // 0x0068f204: beqz $s1, 0x68f484
    *(uint32_t*)(v1) = s1;                                      // 0x0068f208: sw $s1, 0($v1)
    v1 = 0x76 << 16;                                            // 0x0068f20c: lui $v1, 0x76
    v1 = 0x00758b60;  // v1 + -0x74a0                           // 0x0068f210: addiu $v1, $v1, -0x74a0
    if (v1 == 0) goto label_0x68f484;                           // 0x0068f214: beqz $v1, 0x68f484
    /* nop */                                                   // 0x0068f218: nop 
    v0 = *(uint8_t*)((s1) + 0x24);                              // 0x0068f21c: lbu $v0, 0x24($s1)
    if (v0 < 0) goto label_0x68f234;                            // 0x0068f220: bltz $v0, 0x68f234
    v1 = (unsigned)v0 >> 1;                                     // 0x0068f224: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f228: mtc1 $v0, $f0
    goto label_0x68f24c;                                        // 0x0068f22c: b 0x68f24c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f230: cvt.s.w $f1, $f0
label_0x68f234:
    v0 = v0 & 1;                                                // 0x0068f234: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068f238: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f23c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f240: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f244: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f248: add.s $f1, $f1, $f1
label_0x68f24c:
    v0 = 0x437f << 16;                                          // 0x0068f24c: lui $v0, 0x437f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f250: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068f254: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f258: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f25c: nop 
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x0068f260: swc1 $f0, 0x30($sp)
    v0 = *(uint8_t*)((s1) + 0x25);                              // 0x0068f264: lbu $v0, 0x25($s1)
    if (v0 < 0) goto label_0x68f27c;                            // 0x0068f268: bltz $v0, 0x68f27c
    v1 = (unsigned)v0 >> 1;                                     // 0x0068f26c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f270: mtc1 $v0, $f0
    goto label_0x68f294;                                        // 0x0068f274: b 0x68f294
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f278: cvt.s.w $f1, $f0
label_0x68f27c:
    v0 = v0 & 1;                                                // 0x0068f27c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068f280: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f284: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f288: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f28c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f290: add.s $f1, $f1, $f1
label_0x68f294:
    v0 = 0x437f << 16;                                          // 0x0068f294: lui $v0, 0x437f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f298: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068f29c: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f2a0: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f2a4: nop 
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x0068f2a8: swc1 $f0, 0x34($sp)
    v0 = *(uint8_t*)((s1) + 0x26);                              // 0x0068f2ac: lbu $v0, 0x26($s1)
    if (v0 < 0) goto label_0x68f2c4;                            // 0x0068f2b0: bltz $v0, 0x68f2c4
    v1 = (unsigned)v0 >> 1;                                     // 0x0068f2b4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f2b8: mtc1 $v0, $f0
    goto label_0x68f2dc;                                        // 0x0068f2bc: b 0x68f2dc
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f2c0: cvt.s.w $f1, $f0
label_0x68f2c4:
    v0 = v0 & 1;                                                // 0x0068f2c4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068f2c8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f2cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f2d0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f2d4: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f2d8: add.s $f1, $f1, $f1
label_0x68f2dc:
    v0 = 0x437f << 16;                                          // 0x0068f2dc: lui $v0, 0x437f
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x0068f2e0: sw $zero, 0x3c($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f2e4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068f2e8: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f2ec: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f2f0: nop 
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x0068f2f4: swc1 $f0, 0x38($sp)
    v0 = *(uint8_t*)((s1) + 0x28);                              // 0x0068f2f8: lbu $v0, 0x28($s1)
    if (v0 < 0) goto label_0x68f310;                            // 0x0068f2fc: bltz $v0, 0x68f310
    v1 = (unsigned)v0 >> 1;                                     // 0x0068f300: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f304: mtc1 $v0, $f0
    goto label_0x68f328;                                        // 0x0068f308: b 0x68f328
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f30c: cvt.s.w $f1, $f0
label_0x68f310:
    v0 = v0 & 1;                                                // 0x0068f310: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068f314: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f318: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f31c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f320: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f324: add.s $f1, $f1, $f1
label_0x68f328:
    v0 = 0x437f << 16;                                          // 0x0068f328: lui $v0, 0x437f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f32c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068f330: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f334: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f338: nop 
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x0068f33c: swc1 $f0, 0x40($sp)
    v0 = *(uint8_t*)((s1) + 0x29);                              // 0x0068f340: lbu $v0, 0x29($s1)
    if (v0 < 0) goto label_0x68f358;                            // 0x0068f344: bltz $v0, 0x68f358
    v1 = (unsigned)v0 >> 1;                                     // 0x0068f348: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f34c: mtc1 $v0, $f0
    goto label_0x68f370;                                        // 0x0068f350: b 0x68f370
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f354: cvt.s.w $f1, $f0
label_0x68f358:
    v0 = v0 & 1;                                                // 0x0068f358: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068f35c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f360: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f364: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f368: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f36c: add.s $f1, $f1, $f1
label_0x68f370:
    v0 = 0x437f << 16;                                          // 0x0068f370: lui $v0, 0x437f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f374: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068f378: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f37c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0068f380: nop 
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x0068f384: swc1 $f0, 0x44($sp)
    v0 = *(uint8_t*)((s1) + 0x2a);                              // 0x0068f388: lbu $v0, 0x2a($s1)
    if (v0 < 0) goto label_0x68f3a0;                            // 0x0068f38c: bltz $v0, 0x68f3a0
    v1 = (unsigned)v0 >> 1;                                     // 0x0068f390: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f394: mtc1 $v0, $f0
    goto label_0x68f3b8;                                        // 0x0068f398: b 0x68f3b8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f39c: cvt.s.w $f1, $f0
label_0x68f3a0:
    v0 = v0 & 1;                                                // 0x0068f3a0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068f3a4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068f3a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0068f3ac: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068f3b0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0068f3b4: add.s $f1, $f1, $f1
label_0x68f3b8:
    v0 = 0x437f << 16;                                          // 0x0068f3b8: lui $v0, 0x437f
    *(uint32_t*)((sp) + 0x4c) = 0;                              // 0x0068f3bc: sw $zero, 0x4c($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068f3c0: mtc1 $v0, $f0
    a0 = sp + 0x50;                                             // 0x0068f3c4: addiu $a0, $sp, 0x50
    v1 = sp + 0x5c;                                             // 0x0068f3c8: addiu $v1, $sp, 0x5c
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0068f3cc: div.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x0068f3d0: swc1 $f0, 0x48($sp)
    FPU_F2 = *(float*)((s1) + 8);  // Load float                // 0x0068f3d4: lwc1 $f2, 8($s1)
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x0068f3d8: lwc1 $f1, 0xc($s1)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x0068f3dc: lwc1 $f0, 0x10($s1)
    FPU_F3 = 0;  // move to FPU (bit copy)                      // 0x0068f3e0: mtc1 $zero, $f3
    /* nop */                                                   // 0x0068f3e4: nop 
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x0068f3e8: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0068f3ec: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0068f3f0: swc1 $f0, 8($a0)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x0068f3f4: lwc1 $f0, 0x20($s1)
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x0068f3f8: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)((s1) + 0x2c);  // Load float             // 0x0068f3fc: lwc1 $f0, 0x2c($s1)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0068f400: swc1 $f0, 0($v1)
    v0 = *(int8_t*)((s1) + 1);                                  // 0x0068f404: lb $v0, 1($s1)
    if (v0 != 0) goto label_0x68f414;                           // 0x0068f408: bnez $v0, 0x68f414
    a1 = sp + 0x6f;                                             // 0x0068f40c: addiu $a1, $sp, 0x6f
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x0068f410: swc1 $f3, 0($v1)
label_0x68f414:
    func_005f2ba0();  // 5f2ba0                                 // 0x0068f414: jal 0x5f2ba0
    a2 = 0xff;                                                  // 0x0068f418: addiu $a2, $zero, 0xff
    v1 = s0 & 0x1f;                                             // 0x0068f41c: andi $v1, $s0, 0x1f
    v0 = 0x76 << 16;                                            // 0x0068f420: lui $v0, 0x76
    v0 = 0x00758b60;  // v0 + -0x74a0                           // 0x0068f424: addiu $v0, $v0, -0x74a0
    v1 = v1 << 2;                                               // 0x0068f428: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x0068f42c: addu $s0, $v0, $v1
    a1 = sp + 0x30;                                             // 0x0068f430: addiu $a1, $sp, 0x30
    v0 = *(int32_t*)(s0);                                       // 0x0068f434: lw $v0, 0($s0)
    a2 = 0x34;                                                  // 0x0068f438: addiu $a2, $zero, 0x34
    func_00107ab8();  // 107ab8                                 // 0x0068f43c: jal 0x107ab8
    a0 = v0 + 4;                                                // 0x0068f440: addiu $a0, $v0, 4
    a0 = *(uint8_t*)((sp) + 0x6f);                              // 0x0068f444: lbu $a0, 0x6f($sp)
    v1 = *(int32_t*)(s0);                                       // 0x0068f448: lw $v1, 0($s0)
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0068f44c: sb $a0, 1($v1)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x0068f450: lh $a0, 4($s1)
    v1 = *(int32_t*)(s0);                                       // 0x0068f454: lw $v1, 0($s0)
    a0 = a0 & 1;                                                // 0x0068f458: andi $a0, $a0, 1
    a0 = a0 + 2;                                                // 0x0068f45c: addiu $a0, $a0, 2
    goto label_0x68f484;                                        // 0x0068f460: b 0x68f484
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0068f464: sb $a0, 2($v1)
label_0x68f468:
    a0 = (int64_t)a1 << 0x38;                                   // 0x0068f468: dsll32 $a0, $a1, 0x18
    v1 = 0x36 << 16;                                            // 0x0068f46c: lui $v1, 0x36
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0068f470: dsra32 $a0, $a0, 0x18
    v1 = 0x00361674;  // v1 + 0x1674                            // 0x0068f474: addiu $v1, $v1, 0x1674
    a0 = a0 << 3;                                               // 0x0068f478: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0068f47c: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s1;                                      // 0x0068f480: sw $s1, 0($v1)
label_0x68f484:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068f484: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068f488: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068f48c: lq $s0, 0($sp)
    return;                                                     // 0x0068f490: jr $ra
    sp = sp + 0x70;                                             // 0x0068f494: addiu $sp, $sp, 0x70
}