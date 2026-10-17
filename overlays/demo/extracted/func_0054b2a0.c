void func_0054b2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x0054b2a0: addiu $sp, $sp, -0xf0
    a1 = 0x56 << 16;                                            // 0x0054b2a4: lui $a1, 0x56
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0054b2a8: sd $ra, 0x90($sp)
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b2ac: addiu $a1, $a1, 0x5540
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0054b2b0: sq $fp, 0x80($sp)
    a2 = 3;                                                     // 0x0054b2b4: addiu $a2, $zero, 3
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054b2b8: sq $s7, 0x70($sp)
    a3 = -1;                                                    // 0x0054b2bc: addiu $a3, $zero, -1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054b2c0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054b2c4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054b2c8: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054b2cc: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054b2d0: sq $s3, 0x30($sp)
    a0 = 0x56 << 16;                                            // 0x0054b2d4: lui $a0, 0x56
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054b2d8: sq $s2, 0x20($sp)
    a0 = 0x00565914;  // a0 + 0x5914                            // 0x0054b2dc: addiu $a0, $a0, 0x5914
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054b2e0: sq $s1, 0x10($sp)
    func_0054bdb0();  // 54bdb0                                 // 0x0054b2e4: jal 0x54bdb0
    *(vec128_t*)(sp) = s0;                                      // 0x0054b2e8: sq $s0, 0($sp)
    func_0054b150();  // 54b150                                 // 0x0054b2ec: jal 0x54b150
    a0 = s5;                                                    // 0x0054b2f0: move $a0, $s5
    a0 = 0x56 << 16;                                            // 0x0054b2f4: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b2f8: lui $a1, 0x56
    a0 = 0x0056593e;  // a0 + 0x593e                            // 0x0054b2fc: addiu $a0, $a0, 0x593e
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b300: addiu $a1, $a1, 0x5540
    a2 = 4;                                                     // 0x0054b304: addiu $a2, $zero, 4
    func_0054bdb0();  // 54bdb0                                 // 0x0054b308: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054b30c: addiu $a3, $zero, -1
    v1 = *(int32_t*)((s5) + 0x10);                              // 0x0054b310: lw $v1, 0x10($s5)
    v0 = 0x56 << 16;                                            // 0x0054b314: lui $v0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b318: lui $a1, 0x56
    v0 = 0x005658c0;  // v0 + 0x58c0                            // 0x0054b31c: addiu $v0, $v0, 0x58c0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b320: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b324: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b328: addiu $a3, $zero, -1
    a0 = v1 + 0x11;                                             // 0x0054b32c: addiu $a0, $v1, 0x11
    v1 = a0 << 3;                                               // 0x0054b330: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0054b334: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0054b338: sll $v1, $v1, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b33c: jal 0x54bdb0
    a0 = v0 + v1;                                               // 0x0054b340: addu $a0, $v0, $v1
    a0 = 0x56 << 16;                                            // 0x0054b344: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b348: lui $a1, 0x56
    a0 = 0x00565976;  // a0 + 0x5976                            // 0x0054b34c: addiu $a0, $a0, 0x5976
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b350: addiu $a1, $a1, 0x5540
    a2 = 4;                                                     // 0x0054b354: addiu $a2, $zero, 4
    func_0054bdb0();  // 54bdb0                                 // 0x0054b358: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054b35c: addiu $a3, $zero, -1
    a0 = *(int16_t*)((s5) + 0xa8);                              // 0x0054b360: lh $a0, 0xa8($s5)
    if (a0 <= 0) goto label_0x54b3e4;                           // 0x0054b364: blez $a0, 0x54b3e4
    /* nop */                                                   // 0x0054b368: nop 
    if (a0 >= 0) goto label_0x54b380;                           // 0x0054b36c: bgez $a0, 0x54b380
    v0 = a0 & 7;                                                // 0x0054b370: andi $v0, $a0, 7
    if (v0 == 0) goto label_0x54b384;                           // 0x0054b374: beqz $v0, 0x54b384
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0054b378: sltu $v1, $zero, $v0
    v0 = v0 + -8;                                               // 0x0054b37c: addiu $v0, $v0, -8
label_0x54b380:
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0054b380: sltu $v1, $zero, $v0
label_0x54b384:
    if (a0 >= 0) goto label_0x54b394;                           // 0x0054b384: bgez $a0, 0x54b394
    v0 = a0 >> 3;                                               // 0x0054b388: sra $v0, $a0, 3
    v0 = a0 + 7;                                                // 0x0054b38c: addiu $v0, $a0, 7
    v0 = v0 >> 3;                                               // 0x0054b390: sra $v0, $v0, 3
label_0x54b394:
    v0 = v0 + v1;                                               // 0x0054b394: addu $v0, $v0, $v1
    v0 = v0 + -2;                                               // 0x0054b398: addiu $v0, $v0, -2
    t0 = (int64_t)v0 << 0x30;                                   // 0x0054b39c: dsll32 $t0, $v0, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0054b3a0: dsra32 $t0, $t0, 0x10
    if (t0 >= 0) goto label_0x54b3b0;                           // 0x0054b3a4: bgez $t0, 0x54b3b0
    /* nop */                                                   // 0x0054b3a8: nop 
    t0 = 0;                                                     // 0x0054b3ac: move $t0, $zero
label_0x54b3b0:
    v1 = *(int32_t*)((s5) + 0x28);                              // 0x0054b3b0: lw $v1, 0x28($s5)
    if (v1 >= 0) goto label_0x54b3c4;                           // 0x0054b3b4: bgez $v1, 0x54b3c4
    v0 = v1 >> 3;                                               // 0x0054b3b8: sra $v0, $v1, 3
    v0 = v1 + 7;                                                // 0x0054b3bc: addiu $v0, $v1, 7
    v0 = v0 >> 3;                                               // 0x0054b3c0: sra $v0, $v0, 3
label_0x54b3c4:
    t1 = (int64_t)v0 << 0x30;                                   // 0x0054b3c4: dsll32 $t1, $v0, 0x10
    a0 = s5;                                                    // 0x0054b3c8: move $a0, $s5
    t1 = (int64_t)t1 >> 0x30;                                   // 0x0054b3cc: dsra32 $t1, $t1, 0x10
    a1 = 0x25c;                                                 // 0x0054b3d0: addiu $a1, $zero, 0x25c
    a2 = 0x8e;                                                  // 0x0054b3d4: addiu $a2, $zero, 0x8e
    a3 = 0xc;                                                   // 0x0054b3d8: addiu $a3, $zero, 0xc
    func_0054ae10();  // 54ae10                                 // 0x0054b3dc: jal 0x54ae10
    t2 = 0x60;                                                  // 0x0054b3e0: addiu $t2, $zero, 0x60
label_0x54b3e4:
    a0 = *(int32_t*)((s5) + 0x10);                              // 0x0054b3e4: lw $a0, 0x10($s5)
    v1 = 0x56 << 16;                                            // 0x0054b3e8: lui $v1, 0x56
    v1 = 0x00564938;  // v1 + 0x4938                            // 0x0054b3ec: addiu $v1, $v1, 0x4938
    a0 = a0 << 1;                                               // 0x0054b3f0: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0054b3f4: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0054b3f8: lhu $v1, 0($v1)
    if (v1 <= 0) goto label_0x54b4bc;                           // 0x0054b3fc: blez $v1, 0x54b4bc
    /* nop */                                                   // 0x0054b400: nop 
    v1 = *(int32_t*)((s5) + 0x2c);                              // 0x0054b404: lw $v1, 0x2c($s5)
    v1 = v1 & 1;                                                // 0x0054b408: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x54b4bc;                           // 0x0054b40c: bnez $v1, 0x54b4bc
    /* nop */                                                   // 0x0054b410: nop 
    a1 = 0x56 << 16;                                            // 0x0054b414: lui $a1, 0x56
    a0 = sp + 0xa0;                                             // 0x0054b418: addiu $a0, $sp, 0xa0
    a1 = 0x00565b52;  // a1 + 0x5b52                            // 0x0054b41c: addiu $a1, $a1, 0x5b52
    v1 = 7;                                                     // 0x0054b420: addiu $v1, $zero, 7
label_0x54b424:
    v0 = *(int16_t*)(a1);                                       // 0x0054b424: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054b428: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054b42c: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054b430: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054b434: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54b424;                            // 0x0054b438: bgtz $v1, 0x54b424
    /* nop */                                                   // 0x0054b43c: nop 
    v1 = *(int32_t*)((s5) + 0x18);                              // 0x0054b440: lw $v1, 0x18($s5)
    v0 = *(int32_t*)((s5) + 0x28);                              // 0x0054b444: lw $v0, 0x28($s5)
    v1 = v1 - v0;                                               // 0x0054b448: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x54b45c;                           // 0x0054b44c: bgez $v1, 0x54b45c
    v0 = v1 >> 3;                                               // 0x0054b450: sra $v0, $v1, 3
    v0 = v1 + 7;                                                // 0x0054b454: addiu $v0, $v1, 7
    v0 = v0 >> 3;                                               // 0x0054b458: sra $v0, $v0, 3
label_0x54b45c:
    if (v0 == 0) goto label_0x54b470;                           // 0x0054b45c: beqz $v0, 0x54b470
    a0 = v1 & 7;                                                // 0x0054b460: andi $a0, $v1, 7
    v0 = *(int16_t*)((sp) + 0xa8);                              // 0x0054b464: lh $v0, 0xa8($sp)
    v0 = v0 + 0x48;                                             // 0x0054b468: addiu $v0, $v0, 0x48
    *(uint16_t*)((sp) + 0xa8) = v0;                             // 0x0054b46c: sh $v0, 0xa8($sp)
label_0x54b470:
    if (v1 >= 0) goto label_0x54b484;                           // 0x0054b470: bgez $v1, 0x54b484
    /* nop */                                                   // 0x0054b474: nop 
    if (a0 == 0) goto label_0x54b484;                           // 0x0054b478: beqz $a0, 0x54b484
    /* nop */                                                   // 0x0054b47c: nop 
    a0 = a0 + -8;                                               // 0x0054b480: addiu $a0, $a0, -8
label_0x54b484:
    v0 = *(int16_t*)((sp) + 0xa6);                              // 0x0054b484: lh $v0, 0xa6($sp)
    v1 = a0 << 3;                                               // 0x0054b488: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0054b48c: addu $v1, $v1, $a0
    a1 = 0x56 << 16;                                            // 0x0054b490: lui $a1, 0x56
    v1 = v1 << 3;                                               // 0x0054b494: sll $v1, $v1, 3
    a0 = sp + 0xa0;                                             // 0x0054b498: addiu $a0, $sp, 0xa0
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054b49c: dsll32 $v1, $v1, 0x10
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b4a0: addiu $a1, $a1, 0x5540
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054b4a4: dsra32 $v1, $v1, 0x10
    a2 = 1;                                                     // 0x0054b4a8: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b4ac: addiu $a3, $zero, -1
    v0 = v0 + v1;                                               // 0x0054b4b0: addu $v0, $v0, $v1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b4b4: jal 0x54bdb0
    *(uint16_t*)((sp) + 0xa6) = v0;                             // 0x0054b4b8: sh $v0, 0xa6($sp)
label_0x54b4bc:
    v1 = 0x56 << 16;                                            // 0x0054b4bc: lui $v1, 0x56
    a2 = 0x56 << 16;                                            // 0x0054b4c0: lui $a2, 0x56
    v1 = 0x00567240;  // v1 + 0x7240                            // 0x0054b4c4: addiu $v1, $v1, 0x7240
    t0 = sp + 0xe0;                                             // 0x0054b4c8: addiu $t0, $sp, 0xe0
    a3 = g_00567240;  // Global at 0x00567240                   // 0x0054b4cc: ld $a3, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0054b4d0: lwc1 $f0, 8($v1)
    a2 = 0x00565b1a;  // a2 + 0x5b1a                            // 0x0054b4d4: addiu $a2, $a2, 0x5b1a
    a1 = sp + 0xd0;                                             // 0x0054b4d8: addiu $a1, $sp, 0xd0
    a0 = 7;                                                     // 0x0054b4dc: addiu $a0, $zero, 7
    v1 = *(int16_t*)((v1) + 0xc);                               // 0x0054b4e0: lh $v1, 0xc($v1)
    *(uint64_t*)(t0) = a3;                                      // 0x0054b4e4: sd $a3, 0($t0)
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x0054b4e8: swc1 $f0, 8($t0)
    *(uint16_t*)((t0) + 0xc) = v1;                              // 0x0054b4ec: sh $v1, 0xc($t0)
label_0x54b4f0:
    v1 = *(int16_t*)(a2);                                       // 0x0054b4f0: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0054b4f4: addiu $a0, $a0, -1
    *(uint16_t*)(a1) = v1;                                      // 0x0054b4f8: sh $v1, 0($a1)
    a2 = a2 + 2;                                                // 0x0054b4fc: addiu $a2, $a2, 2
    a1 = a1 + 2;                                                // 0x0054b500: addiu $a1, $a1, 2
    if (a0 > 0) goto label_0x54b4f0;                            // 0x0054b504: bgtz $a0, 0x54b4f0
    /* nop */                                                   // 0x0054b508: nop 
    a2 = 0x56 << 16;                                            // 0x0054b50c: lui $a2, 0x56
    a1 = sp + 0xc0;                                             // 0x0054b510: addiu $a1, $sp, 0xc0
    a2 = 0x00565b28;  // a2 + 0x5b28                            // 0x0054b514: addiu $a2, $a2, 0x5b28
    a0 = 7;                                                     // 0x0054b518: addiu $a0, $zero, 7
label_0x54b51c:
    v1 = *(int16_t*)(a2);                                       // 0x0054b51c: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0054b520: addiu $a0, $a0, -1
    *(uint16_t*)(a1) = v1;                                      // 0x0054b524: sh $v1, 0($a1)
    a2 = a2 + 2;                                                // 0x0054b528: addiu $a2, $a2, 2
    a1 = a1 + 2;                                                // 0x0054b52c: addiu $a1, $a1, 2
    if (a0 > 0) goto label_0x54b51c;                            // 0x0054b530: bgtz $a0, 0x54b51c
    /* nop */                                                   // 0x0054b534: nop 
    a2 = 0x56 << 16;                                            // 0x0054b538: lui $a2, 0x56
    a1 = sp + 0xb0;                                             // 0x0054b53c: addiu $a1, $sp, 0xb0
    a2 = 0x00565b36;  // a2 + 0x5b36                            // 0x0054b540: addiu $a2, $a2, 0x5b36
    a0 = 7;                                                     // 0x0054b544: addiu $a0, $zero, 7
label_0x54b548:
    v1 = *(int16_t*)(a2);                                       // 0x0054b548: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0054b54c: addiu $a0, $a0, -1
    *(uint16_t*)(a1) = v1;                                      // 0x0054b550: sh $v1, 0($a1)
    a2 = a2 + 2;                                                // 0x0054b554: addiu $a2, $a2, 2
    a1 = a1 + 2;                                                // 0x0054b558: addiu $a1, $a1, 2
    if (a0 > 0) goto label_0x54b548;                            // 0x0054b55c: bgtz $a0, 0x54b548
    /* nop */                                                   // 0x0054b560: nop 
    s2 = *(int32_t*)((s5) + 0x28);                              // 0x0054b564: lw $s2, 0x28($s5)
    s4 = 0;                                                     // 0x0054b568: move $s4, $zero
    s0 = *(int32_t*)((s5) + 0xa4);                              // 0x0054b56c: lw $s0, 0xa4($s5)
    s7 = sp + 0xc6;                                             // 0x0054b570: addiu $s7, $sp, 0xc6
    v1 = s2 << 3;                                               // 0x0054b574: sll $v1, $s2, 3
    goto label_0x54b898;                                        // 0x0054b578: b 0x54b898
    s0 = s0 + v1;                                               // 0x0054b57c: addu $s0, $s0, $v1
label_0x54b580:
    v1 = *(int32_t*)((s5) + 0xa8);                              // 0x0054b580: lw $v1, 0xa8($s5)
    at = (s2 < v1) ? 1 : 0;                                     // 0x0054b584: slt $at, $s2, $v1
    if (at == 0) goto label_0x54b8a4;                           // 0x0054b588: beqz $at, 0x54b8a4
    /* nop */                                                   // 0x0054b58c: nop 
    v0 = 8;                                                     // 0x0054b590: addiu $v0, $zero, 8
    if (s4 != v0) goto label_0x54b690;                          // 0x0054b594: bne $s4, $v0, 0x54b690
    v0 = 0x56 << 16;                                            // 0x0054b598: lui $v0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b59c: lui $a1, 0x56
    v0 = 0x00567240;  // v0 + 0x7240                            // 0x0054b5a0: addiu $v0, $v0, 0x7240
    a3 = sp + 0xe0;                                             // 0x0054b5a4: addiu $a3, $sp, 0xe0
    a2 = g_00567240;  // Global at 0x00567240                   // 0x0054b5a8: ld $a2, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054b5ac: lwc1 $f0, 8($v0)
    a1 = 0x00565b1a;  // a1 + 0x5b1a                            // 0x0054b5b0: addiu $a1, $a1, 0x5b1a
    a0 = sp + 0xd0;                                             // 0x0054b5b4: addiu $a0, $sp, 0xd0
    v1 = 7;                                                     // 0x0054b5b8: addiu $v1, $zero, 7
    v0 = *(int16_t*)((v0) + 0xc);                               // 0x0054b5bc: lh $v0, 0xc($v0)
    *(uint64_t*)(a3) = a2;                                      // 0x0054b5c0: sd $a2, 0($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x0054b5c4: swc1 $f0, 8($a3)
    *(uint16_t*)((a3) + 0xc) = v0;                              // 0x0054b5c8: sh $v0, 0xc($a3)
    v0 = sp + 0xe8;                                             // 0x0054b5cc: addiu $v0, $sp, 0xe8
    v0 = *(int16_t*)(v0);                                       // 0x0054b5d0: lh $v0, 0($v0)
    a2 = v0 + 0x48;                                             // 0x0054b5d4: addiu $a2, $v0, 0x48
    v0 = sp + 0xe8;                                             // 0x0054b5d8: addiu $v0, $sp, 0xe8
    *(uint16_t*)(v0) = a2;                                      // 0x0054b5dc: sh $a2, 0($v0)
label_0x54b5e0:
    v0 = *(int16_t*)(a1);                                       // 0x0054b5e0: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054b5e4: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054b5e8: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054b5ec: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054b5f0: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54b5e0;                            // 0x0054b5f4: bgtz $v1, 0x54b5e0
    /* nop */                                                   // 0x0054b5f8: nop 
    v0 = sp + 0xd8;                                             // 0x0054b5fc: addiu $v0, $sp, 0xd8
    a1 = 0x56 << 16;                                            // 0x0054b600: lui $a1, 0x56
    v0 = *(int16_t*)(v0);                                       // 0x0054b604: lh $v0, 0($v0)
    a1 = 0x00565b28;  // a1 + 0x5b28                            // 0x0054b608: addiu $a1, $a1, 0x5b28
    a0 = sp + 0xc0;                                             // 0x0054b60c: addiu $a0, $sp, 0xc0
    v1 = 7;                                                     // 0x0054b610: addiu $v1, $zero, 7
    a2 = v0 + 0x48;                                             // 0x0054b614: addiu $a2, $v0, 0x48
    v0 = sp + 0xd8;                                             // 0x0054b618: addiu $v0, $sp, 0xd8
    *(uint16_t*)(v0) = a2;                                      // 0x0054b61c: sh $a2, 0($v0)
label_0x54b620:
    v0 = *(int16_t*)(a1);                                       // 0x0054b620: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054b624: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054b628: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054b62c: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054b630: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54b620;                            // 0x0054b634: bgtz $v1, 0x54b620
    /* nop */                                                   // 0x0054b638: nop 
    v0 = sp + 0xc8;                                             // 0x0054b63c: addiu $v0, $sp, 0xc8
    a1 = 0x56 << 16;                                            // 0x0054b640: lui $a1, 0x56
    v0 = *(int16_t*)(v0);                                       // 0x0054b644: lh $v0, 0($v0)
    a1 = 0x00565b36;  // a1 + 0x5b36                            // 0x0054b648: addiu $a1, $a1, 0x5b36
    a0 = sp + 0xb0;                                             // 0x0054b64c: addiu $a0, $sp, 0xb0
    v1 = 7;                                                     // 0x0054b650: addiu $v1, $zero, 7
    a2 = v0 + 0x48;                                             // 0x0054b654: addiu $a2, $v0, 0x48
    v0 = sp + 0xc8;                                             // 0x0054b658: addiu $v0, $sp, 0xc8
    *(uint16_t*)(v0) = a2;                                      // 0x0054b65c: sh $a2, 0($v0)
label_0x54b660:
    v0 = *(int16_t*)(a1);                                       // 0x0054b660: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054b664: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0054b668: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x0054b66c: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x0054b670: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54b660;                            // 0x0054b674: bgtz $v1, 0x54b660
    /* nop */                                                   // 0x0054b678: nop 
    v0 = sp + 0xb8;                                             // 0x0054b67c: addiu $v0, $sp, 0xb8
    v0 = *(int16_t*)(v0);                                       // 0x0054b680: lh $v0, 0($v0)
    v1 = v0 + 0x48;                                             // 0x0054b684: addiu $v1, $v0, 0x48
    v0 = sp + 0xb8;                                             // 0x0054b688: addiu $v0, $sp, 0xb8
    *(uint16_t*)(v0) = v1;                                      // 0x0054b68c: sh $v1, 0($v0)
label_0x54b690:
    a0 = *(int32_t*)((s5) + 0x10);                              // 0x0054b690: lw $a0, 0x10($s5)
    func_00549b10();  // 549b10                                 // 0x0054b694: jal 0x549b10
    a1 = *(uint16_t*)((s0) + 2);                                // 0x0054b698: lhu $a1, 2($s0)
    a1 = *(uint16_t*)((s0) + 2);                                // 0x0054b69c: lhu $a1, 2($s0)
    s3 = (int64_t)v0 << 0x38;                                   // 0x0054b6a0: dsll32 $s3, $v0, 0x18
    a0 = *(int32_t*)((s5) + 0x10);                              // 0x0054b6a4: lw $a0, 0x10($s5)
    func_00549b40();  // 549b40                                 // 0x0054b6a8: jal 0x549b40
    s3 = (int64_t)s3 >> 0x38;                                   // 0x0054b6ac: dsra32 $s3, $s3, 0x18
    s1 = (int64_t)v0 << 0x38;                                   // 0x0054b6b0: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0054b6b4: dsra32 $s1, $s1, 0x18
    if (s1 != 0) goto label_0x54b6c8;                           // 0x0054b6b8: bnez $s1, 0x54b6c8
    /* nop */                                                   // 0x0054b6bc: nop 
    if (s3 == 0) goto label_0x54b778;                           // 0x0054b6c0: beqz $s3, 0x54b778
    a1 = 0x56 << 16;                                            // 0x0054b6c4: lui $a1, 0x56
label_0x54b6c8:
    v1 = *(int16_t*)((s0) + 4);                                 // 0x0054b6c8: lh $v1, 4($s0)
    v0 = 4;                                                     // 0x0054b6cc: addiu $v0, $zero, 4
    *(uint16_t*)((sp) + 0xe0) = v1;                             // 0x0054b6d0: sh $v1, 0xe0($sp)
    v1 = *(int32_t*)((s5) + 0x10);                              // 0x0054b6d4: lw $v1, 0x10($s5)
    if (v1 == v0) goto label_0x54b74c;                          // 0x0054b6d8: beq $v1, $v0, 0x54b74c
    v0 = 3;                                                     // 0x0054b6dc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x54b73c;                          // 0x0054b6e0: beq $v1, $v0, 0x54b73c
    /* nop */                                                   // 0x0054b6e4: nop 
    v0 = 2;                                                     // 0x0054b6e8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x54b72c;                          // 0x0054b6ec: beq $v1, $v0, 0x54b72c
    v0 = 1;                                                     // 0x0054b6f0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54b71c;                          // 0x0054b6f4: beq $v1, $v0, 0x54b71c
    /* nop */                                                   // 0x0054b6f8: nop 
    if (v1 == 0) goto label_0x54b70c;                           // 0x0054b6fc: beqz $v1, 0x54b70c
    /* nop */                                                   // 0x0054b700: nop 
    goto label_0x54b758;                                        // 0x0054b704: b 0x54b758
    /* nop */                                                   // 0x0054b708: nop 
label_0x54b70c:
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x0054b70c: lh $v0, 0xe0($sp)
    v0 = v0 + 1;                                                // 0x0054b710: addiu $v0, $v0, 1
    goto label_0x54b758;                                        // 0x0054b714: b 0x54b758
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x0054b718: sh $v0, 0xe0($sp)
label_0x54b71c:
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x0054b71c: lh $v0, 0xe0($sp)
    v0 = v0 + 0x92;                                             // 0x0054b720: addiu $v0, $v0, 0x92
    goto label_0x54b758;                                        // 0x0054b724: b 0x54b758
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x0054b728: sh $v0, 0xe0($sp)
label_0x54b72c:
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x0054b72c: lh $v0, 0xe0($sp)
    v0 = v0 + 0xda;                                             // 0x0054b730: addiu $v0, $v0, 0xda
    goto label_0x54b758;                                        // 0x0054b734: b 0x54b758
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x0054b738: sh $v0, 0xe0($sp)
label_0x54b73c:
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x0054b73c: lh $v0, 0xe0($sp)
    v0 = v0 + 0x16c;                                            // 0x0054b740: addiu $v0, $v0, 0x16c
    goto label_0x54b758;                                        // 0x0054b744: b 0x54b758
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x0054b748: sh $v0, 0xe0($sp)
label_0x54b74c:
    v0 = *(int16_t*)((sp) + 0xe0);                              // 0x0054b74c: lh $v0, 0xe0($sp)
    v0 = v0 + 0x17a;                                            // 0x0054b750: addiu $v0, $v0, 0x17a
    *(uint16_t*)((sp) + 0xe0) = v0;                             // 0x0054b754: sh $v0, 0xe0($sp)
label_0x54b758:
    a1 = 0x56 << 16;                                            // 0x0054b758: lui $a1, 0x56
    a0 = sp + 0xe0;                                             // 0x0054b75c: addiu $a0, $sp, 0xe0
    a1 = 0x00565fe0;  // a1 + 0x5fe0                            // 0x0054b760: addiu $a1, $a1, 0x5fe0
    a2 = 1;                                                     // 0x0054b764: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b768: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054b76c: addiu $a3, $zero, -1
    goto label_0x54b794;                                        // 0x0054b770: b 0x54b794
    v0 = sp + 0xe6;                                             // 0x0054b774: addiu $v0, $sp, 0xe6
label_0x54b778:
    a0 = sp + 0xe0;                                             // 0x0054b778: addiu $a0, $sp, 0xe0
    a1 = 0x00565fe0;  // a1 + 0x5fe0                            // 0x0054b77c: addiu $a1, $a1, 0x5fe0
    a2 = 1;                                                     // 0x0054b780: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b784: addiu $a3, $zero, -1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b788: jal 0x54bdb0
    *(uint16_t*)((sp) + 0xe0) = 0;                              // 0x0054b78c: sh $zero, 0xe0($sp)
    v0 = sp + 0xe6;                                             // 0x0054b790: addiu $v0, $sp, 0xe6
label_0x54b794:
    v0 = *(int16_t*)(v0);                                       // 0x0054b794: lh $v0, 0($v0)
    v1 = v0 + 0x48;                                             // 0x0054b798: addiu $v1, $v0, 0x48
    v0 = sp + 0xe6;                                             // 0x0054b79c: addiu $v0, $sp, 0xe6
    if (s1 == 0) goto label_0x54b7c0;                           // 0x0054b7a0: beqz $s1, 0x54b7c0
    *(uint16_t*)(v0) = v1;                                      // 0x0054b7a4: sh $v1, 0($v0)
    a1 = 0x56 << 16;                                            // 0x0054b7a8: lui $a1, 0x56
    a0 = sp + 0xb0;                                             // 0x0054b7ac: addiu $a0, $sp, 0xb0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b7b0: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b7b4: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b7b8: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054b7bc: addiu $a3, $zero, -1
label_0x54b7c0:
    v0 = sp + 0xb6;                                             // 0x0054b7c0: addiu $v0, $sp, 0xb6
    a1 = 0x56 << 16;                                            // 0x0054b7c4: lui $a1, 0x56
    v0 = *(int16_t*)(v0);                                       // 0x0054b7c8: lh $v0, 0($v0)
    a0 = sp + 0xd0;                                             // 0x0054b7cc: addiu $a0, $sp, 0xd0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b7d0: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b7d4: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b7d8: addiu $a3, $zero, -1
    v1 = v0 + 0x48;                                             // 0x0054b7dc: addiu $v1, $v0, 0x48
    v0 = sp + 0xb6;                                             // 0x0054b7e0: addiu $v0, $sp, 0xb6
    func_0054bdb0();  // 54bdb0                                 // 0x0054b7e4: jal 0x54bdb0
    *(uint16_t*)(v0) = v1;                                      // 0x0054b7e8: sh $v1, 0($v0)
    v0 = sp + 0xd6;                                             // 0x0054b7ec: addiu $v0, $sp, 0xd6
    s6 = s2 + 1;                                                // 0x0054b7f0: addiu $s6, $s2, 1
    v0 = *(int16_t*)(v0);                                       // 0x0054b7f4: lh $v0, 0($v0)
    v1 = (s6 < 0x3e7) ? 1 : 0;                                  // 0x0054b7f8: slti $v1, $s6, 0x3e7
    a0 = v0 + 0x48;                                             // 0x0054b7fc: addiu $a0, $v0, 0x48
    v0 = sp + 0xd6;                                             // 0x0054b800: addiu $v0, $sp, 0xd6
    if (v1 != 0) goto label_0x54b810;                           // 0x0054b804: bnez $v1, 0x54b810
    *(uint16_t*)(v0) = a0;                                      // 0x0054b808: sh $a0, 0($v0)
    s6 = 0x3e7;                                                 // 0x0054b80c: addiu $s6, $zero, 0x3e7
label_0x54b810:
    fp = *(int16_t*)(s7);                                       // 0x0054b810: lh $fp, 0($s7)
    s1 = 0x64;                                                  // 0x0054b814: addiu $s1, $zero, 0x64
    s3 = 0;                                                     // 0x0054b818: move $s3, $zero
label_0x54b81c:
    lo = s6 / s1; hi = s6 % s1;                                 // 0x0054b81c: div $zero, $s6, $s1
    a1 = 0x56 << 16;                                            // 0x0054b820: lui $a1, 0x56
    v0 = 0xa;                                                   // 0x0054b824: addiu $v0, $zero, 0xa
    a0 = sp + 0xc0;                                             // 0x0054b828: addiu $a0, $sp, 0xc0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b82c: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b830: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b834: addiu $a3, $zero, -1
    v1 = lo;                                                    // 0x0054b838: mflo $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0054b83c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0054b840: nop 
    /* nop */                                                   // 0x0054b844: nop 
    v0 = hi;                                                    // 0x0054b848: mfhi $v0
    v0 = v0 + 0x24;                                             // 0x0054b84c: addiu $v0, $v0, 0x24
    func_0054bdb0();  // 54bdb0                                 // 0x0054b850: jal 0x54bdb0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x0054b854: sh $v0, 0xc0($sp)
    v1 = 0xa;                                                   // 0x0054b858: addiu $v1, $zero, 0xa
    a0 = *(int16_t*)(s7);                                       // 0x0054b85c: lh $a0, 0($s7)
    lo = s1 / v1; hi = s1 % v1;                                 // 0x0054b860: div $zero, $s1, $v1
    s3 = s3 + 1;                                                // 0x0054b864: addiu $s3, $s3, 1
    a0 = a0 + 8;                                                // 0x0054b868: addiu $a0, $a0, 8
    s1 = lo;                                                    // 0x0054b86c: mflo $s1
    v1 = (s3 < 3) ? 1 : 0;                                      // 0x0054b870: slti $v1, $s3, 3
    if (v1 != 0) goto label_0x54b81c;                           // 0x0054b874: bnez $v1, 0x54b81c
    *(uint16_t*)(s7) = a0;                                      // 0x0054b878: sh $a0, 0($s7)
    v1 = (int64_t)fp << 0x30;                                   // 0x0054b87c: dsll32 $v1, $fp, 0x10
    s4 = s4 + 1;                                                // 0x0054b880: addiu $s4, $s4, 1
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054b884: dsra32 $v1, $v1, 0x10
    s2 = s2 + 1;                                                // 0x0054b888: addiu $s2, $s2, 1
    v1 = v1 + 0x48;                                             // 0x0054b88c: addiu $v1, $v1, 0x48
    s0 = s0 + 8;                                                // 0x0054b890: addiu $s0, $s0, 8
    *(uint16_t*)(s7) = v1;                                      // 0x0054b894: sh $v1, 0($s7)
label_0x54b898:
    v1 = (s4 < 0x10) ? 1 : 0;                                   // 0x0054b898: slti $v1, $s4, 0x10
    if (v1 != 0) goto label_0x54b580;                           // 0x0054b89c: bnez $v1, 0x54b580
    /* nop */                                                   // 0x0054b8a0: nop 
label_0x54b8a4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054b8a4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0054b8a8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0054b8ac: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054b8b0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054b8b4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054b8b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054b8bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054b8c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b8c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054b8c8: lq $s0, 0($sp)
    return;                                                     // 0x0054b8cc: jr $ra
    sp = sp + 0xf0;                                             // 0x0054b8d0: addiu $sp, $sp, 0xf0
}