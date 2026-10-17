void func_0063b1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0063b1f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0063b1f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0063b1f8: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0063b1fc: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x0063b200: swc1 $f25, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x0063b204: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0063b208: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0063b20c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0063b210: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063b214: swc1 $f20, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbc4);                             // 0x0063b218: lw $v0, 0xbc4($a0)
    if (v0 < 0) goto label_0x63b230;                            // 0x0063b21c: bltz $v0, 0x63b230
    s1 = a0;                                                    // 0x0063b220: move $s1, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b224: mtc1 $v0, $f0
    goto label_0x63b24c;                                        // 0x0063b228: b 0x63b24c
    FPU_F24 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063b22c: cvt.s.w $f24, $f0
label_0x63b230:
    v1 = (unsigned)v0 >> 1;                                     // 0x0063b230: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0063b234: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063b238: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b23c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b240: nop 
    FPU_F24 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063b244: cvt.s.w $f24, $f0
    FPU_F24 = FPU_F24 + FPU_F24;                                // 0x0063b248: add.s $f24, $f24, $f24
label_0x63b24c:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063b24c: lbu $v1, 0xbb0($s1)
    v0 = 0x3f80 << 16;                                          // 0x0063b250: lui $v0, 0x3f80
    FPU_F23 = v0;  // move to FPU (bit copy)                    // 0x0063b254: mtc1 $v0, $f23
    v0 = 0x73 << 16;                                            // 0x0063b258: lui $v0, 0x73
    v0 = 0x00728520;  // v0 + -0x7ae0                           // 0x0063b25c: addiu $v0, $v0, -0x7ae0
    FPU_F22 = FPU_F23;                                          // 0x0063b260: mov.s $f22, $f23
    v1 = v1 << 2;                                               // 0x0063b264: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063b268: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063b26c: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x63b284;                            // 0x0063b270: bltz $v0, 0x63b284
    FPU_F21 = FPU_F23;                                          // 0x0063b274: mov.s $f21, $f23
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b278: mtc1 $v0, $f0
    goto label_0x63b2a0;                                        // 0x0063b27c: b 0x63b2a0
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063b280: cvt.s.w $f20, $f0
label_0x63b284:
    v1 = (unsigned)v0 >> 1;                                     // 0x0063b284: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0063b288: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063b28c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b290: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b294: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063b298: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x0063b29c: add.s $f20, $f20, $f20
label_0x63b2a0:
    a0 = 8;                                                     // 0x0063b2a0: addiu $a0, $zero, 8
    FPU_F25 = 0;  // move to FPU (bit copy)                     // 0x0063b2a4: mtc1 $zero, $f25
    func_001b7a70();  // 1b7a70                                 // 0x0063b2a8: jal 0x1b7a70
    s0 = 0x3c;                                                  // 0x0063b2ac: daddiu $s0, $zero, 0x3c
    if (v0 == 0) goto label_0x63b2c0;                           // 0x0063b2b0: beqz $v0, 0x63b2c0
    at = 0x49 << 16;                                            // 0x0063b2b4: lui $at, 0x49
    goto label_0x63bb9c;                                        // 0x0063b2b8: b 0x63bb9c
    v0 = 0;                                                     // 0x0063b2bc: move $v0, $zero
label_0x63b2c0:
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x0063b2c0: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x63b2d4;                           // 0x0063b2c4: beqz $v0, 0x63b2d4
    v0 = 0;                                                     // 0x0063b2c8: move $v0, $zero
    goto label_0x63bba0;                                        // 0x0063b2cc: b 0x63bba0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063b2d0: ld $ra, 0x40($sp)
label_0x63b2d4:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x0063b2d4: lbu $v0, 2($s1)
    if (v0 == 0) goto label_0x63b2e8;                           // 0x0063b2d8: beqz $v0, 0x63b2e8
    at = 0x49 << 16;                                            // 0x0063b2dc: lui $at, 0x49
    goto label_0x63bb9c;                                        // 0x0063b2e0: b 0x63bb9c
    v0 = 0;                                                     // 0x0063b2e4: move $v0, $zero
label_0x63b2e8:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0063b2e8: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063b2ec: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x63b300;                          // 0x0063b2f0: beq $v1, $v0, 0x63b300
    v0 = 0;                                                     // 0x0063b2f4: move $v0, $zero
    goto label_0x63bb9c;                                        // 0x0063b2f8: b 0x63bb9c
    /* nop */                                                   // 0x0063b2fc: nop 
label_0x63b300:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063b300: lw $a0, 0xbb8($s1)
    v0 = 0x1000 << 16;                                          // 0x0063b304: lui $v0, 0x1000
    v0 = a0 & v0;                                               // 0x0063b308: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x63b31c;                           // 0x0063b30c: beqz $v0, 0x63b31c
    v0 = a0 & 4;                                                // 0x0063b310: andi $v0, $a0, 4
    goto label_0x63bb9c;                                        // 0x0063b314: b 0x63bb9c
    v0 = 0;                                                     // 0x0063b318: move $v0, $zero
label_0x63b31c:
    if (v0 == 0) goto label_0x63b3fc;                           // 0x0063b31c: beqz $v0, 0x63b3fc
    at = 0x31 << 16;                                            // 0x0063b320: lui $at, 0x31
    v0 = 0xa;                                                   // 0x0063b324: addiu $v0, $zero, 0xa
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0063b328: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x63b398;                          // 0x0063b32c: bne $v1, $v0, 0x63b398
    v0 = a0 & 8;                                                // 0x0063b330: andi $v0, $a0, 8
    v0 = a0 & 8;                                                // 0x0063b334: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x63b34c;                           // 0x0063b338: beqz $v0, 0x63b34c
    v0 = 0x42b4 << 16;                                          // 0x0063b33c: lui $v0, 0x42b4
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b340: mtc1 $v0, $f25
    goto label_0x63b444;                                        // 0x0063b344: b 0x63b444
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0063b348: lbu $v1, 0x54b($s1)
label_0x63b34c:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063b34c: lbu $v1, 0xbb0($s1)
    v0 = 2;                                                     // 0x0063b350: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x63b38c;                          // 0x0063b354: bne $v1, $v0, 0x63b38c
    v0 = 0x4000 << 16;                                          // 0x0063b358: lui $v0, 0x4000
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0063b35c: lbu $v1, 0x54b($s1)
    v0 = 0x41;                                                  // 0x0063b360: addiu $v0, $zero, 0x41
    if (v1 != v0) goto label_0x63b388;                          // 0x0063b364: bne $v1, $v0, 0x63b388
    /* nop */                                                   // 0x0063b368: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0063b36c: lbu $v0, 0xa($s1)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0063b370: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x63b388;                           // 0x0063b374: bnez $v0, 0x63b388
    v0 = 0x4140 << 16;                                          // 0x0063b378: lui $v0, 0x4140
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b37c: mtc1 $v0, $f25
    goto label_0x63b440;                                        // 0x0063b380: b 0x63b440
    /* nop */                                                   // 0x0063b384: nop 
label_0x63b388:
    v0 = 0x4000 << 16;                                          // 0x0063b388: lui $v0, 0x4000
label_0x63b38c:
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b38c: mtc1 $v0, $f25
    goto label_0x63b440;                                        // 0x0063b390: b 0x63b440
    /* nop */                                                   // 0x0063b394: nop 
label_0x63b398:
    if (v0 == 0) goto label_0x63b3b0;                           // 0x0063b398: beqz $v0, 0x63b3b0
    /* nop */                                                   // 0x0063b39c: nop 
    v0 = 0x42f0 << 16;                                          // 0x0063b3a0: lui $v0, 0x42f0
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b3a4: mtc1 $v0, $f25
    goto label_0x63b440;                                        // 0x0063b3a8: b 0x63b440
    /* nop */                                                   // 0x0063b3ac: nop 
label_0x63b3b0:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063b3b0: lbu $v1, 0xbb0($s1)
    v0 = 2;                                                     // 0x0063b3b4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x63b3f0;                          // 0x0063b3b8: bne $v1, $v0, 0x63b3f0
    v0 = 0x4270 << 16;                                          // 0x0063b3bc: lui $v0, 0x4270
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0063b3c0: lbu $v1, 0x54b($s1)
    v0 = 0x41;                                                  // 0x0063b3c4: addiu $v0, $zero, 0x41
    if (v1 != v0) goto label_0x63b3ec;                          // 0x0063b3c8: bne $v1, $v0, 0x63b3ec
    /* nop */                                                   // 0x0063b3cc: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0063b3d0: lbu $v0, 0xa($s1)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0063b3d4: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x63b3ec;                           // 0x0063b3d8: bnez $v0, 0x63b3ec
    v0 = 0x41a0 << 16;                                          // 0x0063b3dc: lui $v0, 0x41a0
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b3e0: mtc1 $v0, $f25
    goto label_0x63b440;                                        // 0x0063b3e4: b 0x63b440
    /* nop */                                                   // 0x0063b3e8: nop 
label_0x63b3ec:
    v0 = 0x4270 << 16;                                          // 0x0063b3ec: lui $v0, 0x4270
label_0x63b3f0:
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b3f0: mtc1 $v0, $f25
    goto label_0x63b440;                                        // 0x0063b3f4: b 0x63b440
    /* nop */                                                   // 0x0063b3f8: nop 
label_0x63b3fc:
    v0 = a0 & 8;                                                // 0x0063b3fc: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x63b40c;                           // 0x0063b400: beqz $v0, 0x63b40c
    v0 = 0x4270 << 16;                                          // 0x0063b404: lui $v0, 0x4270
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b408: mtc1 $v0, $f25
label_0x63b40c:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063b40c: lbu $v1, 0xbb0($s1)
    v0 = 2;                                                     // 0x0063b410: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x63b440;                          // 0x0063b414: bne $v1, $v0, 0x63b440
    /* nop */                                                   // 0x0063b418: nop 
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0063b41c: lbu $v1, 0x54b($s1)
    v0 = 0x41;                                                  // 0x0063b420: addiu $v0, $zero, 0x41
    if (v1 != v0) goto label_0x63b440;                          // 0x0063b424: bne $v1, $v0, 0x63b440
    /* nop */                                                   // 0x0063b428: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0063b42c: lbu $v0, 0xa($s1)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0063b430: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x63b440;                           // 0x0063b434: bnez $v0, 0x63b440
    v0 = 0x4120 << 16;                                          // 0x0063b438: lui $v0, 0x4120
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b43c: mtc1 $v0, $f25
label_0x63b440:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0063b440: lbu $v1, 0x54b($s1)
label_0x63b444:
    v0 = 0x46;                                                  // 0x0063b444: addiu $v0, $zero, 0x46
    if (v1 != v0) goto label_0x63b454;                          // 0x0063b448: bne $v1, $v0, 0x63b454
    v0 = 0x41f0 << 16;                                          // 0x0063b44c: lui $v0, 0x41f0
    FPU_F25 = v0;  // move to FPU (bit copy)                    // 0x0063b450: mtc1 $v0, $f25
label_0x63b454:
    v0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x0063b454: lhu $v0, 0xbc8($s1)
    if (v0 == 0) goto label_0x63b480;                           // 0x0063b458: beqz $v0, 0x63b480
    a0 = s1;                                                    // 0x0063b45c: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xbd2);                             // 0x0063b460: lbu $v1, 0xbd2($s1)
    v0 = 0x73 << 16;                                            // 0x0063b464: lui $v0, 0x73
    v0 = 0x00728480;  // v0 + -0x7b80                           // 0x0063b468: addiu $v0, $v0, -0x7b80
    v1 = v1 & 7;                                                // 0x0063b46c: andi $v1, $v1, 7
    v1 = v1 << 2;                                               // 0x0063b470: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063b474: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0063b478: lwc1 $f0, 0($v0)
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x0063b47c: mul.s $f20, $f20, $f0
label_0x63b480:
    func_005c5e00();  // 5c5e00                                 // 0x0063b480: jal 0x5c5e00
    a1 = 0x1a4;                                                 // 0x0063b484: addiu $a1, $zero, 0x1a4
    if (v0 == 0) goto label_0x63b4a0;                           // 0x0063b488: beqz $v0, 0x63b4a0
    /* nop */                                                   // 0x0063b48c: nop 
    v0 = 0x3f40 << 16;                                          // 0x0063b490: lui $v0, 0x3f40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b494: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063b498: nop 
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x0063b49c: mul.s $f20, $f20, $f0
label_0x63b4a0:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0063b4a0: mtc1 $zero, $f0
    /* nop */                                                   // 0x0063b4a4: nop 
    FPU_cond = (FPU_F0 == FPU_F25);                             // 0x0063b4a8: c.eq.s $f0, $f25
    if (FPU_cond) goto label_0x63b51c;                          // 0x0063b4ac: bc1t 0x63b51c
    at = 0x49 << 16;                                            // 0x0063b4b0: lui $at, 0x49
    func_001b7a70();  // 1b7a70                                 // 0x0063b4b4: jal 0x1b7a70
    a0 = 0xad;                                                  // 0x0063b4b8: addiu $a0, $zero, 0xad
    if (v0 != 0) goto label_0x63b4e0;                           // 0x0063b4bc: bnez $v0, 0x63b4e0
    /* nop */                                                   // 0x0063b4c0: nop 
    func_001afb80();  // 1afb80                                 // 0x0063b4c4: jal 0x1afb80
    a0 = s1;                                                    // 0x0063b4c8: move $a0, $s1
    v1 = 1;                                                     // 0x0063b4cc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63b4e0;                          // 0x0063b4d0: bne $v0, $v1, 0x63b4e0
    /* nop */                                                   // 0x0063b4d4: nop 
    func_006bc0c0();  // 6bc0c0                                 // 0x0063b4d8: jal 0x6bc0c0
    /* nop */                                                   // 0x0063b4dc: nop 
label_0x63b4e0:
    at = 0x31 << 16;                                            // 0x0063b4e0: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0063b4e4: addiu $v1, $zero, 0x1e
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0063b4e8: lbu $a0, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0063b4ec: addiu $v0, $zero, 0x3c
    FPU_F0 = FPU_F20 * FPU_F25;                                 // 0x0063b4f0: mul.s $f0, $f20, $f25
    s0 = 2;                                                     // 0x0063b4f4: daddiu $s0, $zero, 2
    if (a0 == 0) v1 = v0;                                       // 0x0063b4f8: movz $v1, $v0, $a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063b4fc: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063b500: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063b504: cvt.s.w $f1, $f1
    FPU_F20 = FPU_F0 / FPU_F1;                                  // 0x0063b508: div.s $f20, $f0, $f1
    /* nop */                                                   // 0x0063b50c: nop 
    /* nop */                                                   // 0x0063b510: nop 
    goto label_0x63b530;                                        // 0x0063b514: b 0x63b530
    /* nop */                                                   // 0x0063b518: nop 
label_0x63b51c:
    v0 = g_004912d3;  // Global at 0x004912d3                   // 0x0063b51c: lbu $v0, 0x12d3($at)
    if (v0 == 0) goto label_0x63b530;                           // 0x0063b520: beqz $v0, 0x63b530
    v0 = 0;                                                     // 0x0063b524: move $v0, $zero
    goto label_0x63bb9c;                                        // 0x0063b528: b 0x63bb9c
    /* nop */                                                   // 0x0063b52c: nop 
label_0x63b530:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063b530: lw $v1, 0xbb8($s1)
    v0 = v1 & 0x1e0;                                            // 0x0063b534: andi $v0, $v1, 0x1e0
    if (v0 == 0) goto label_0x63b554;                           // 0x0063b538: beqz $v0, 0x63b554
    v0 = v1 & 0x10;                                             // 0x0063b53c: andi $v0, $v1, 0x10
    *(uint16_t*)((s1) + 0xbca) = 0;                             // 0x0063b540: sh $zero, 0xbca($s1)
    v0 = 0;                                                     // 0x0063b544: move $v0, $zero
    *(uint16_t*)((s1) + 0xbcc) = 0;                             // 0x0063b548: sh $zero, 0xbcc($s1)
    goto label_0x63bb9c;                                        // 0x0063b54c: b 0x63bb9c
    *(uint16_t*)((s1) + 0xbce) = 0;                             // 0x0063b550: sh $zero, 0xbce($s1)
label_0x63b554:
    if (v0 == 0) goto label_0x63b568;                           // 0x0063b554: beqz $v0, 0x63b568
    /* nop */                                                   // 0x0063b558: nop 
    *(uint16_t*)((s1) + 0xbca) = 0;                             // 0x0063b55c: sh $zero, 0xbca($s1)
    *(uint16_t*)((s1) + 0xbcc) = 0;                             // 0x0063b560: sh $zero, 0xbcc($s1)
    *(uint16_t*)((s1) + 0xbce) = 0;                             // 0x0063b564: sh $zero, 0xbce($s1)
label_0x63b568:
    a0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0063b568: lw $a0, 0xbbc($s1)
    v0 = 8 << 16;                                               // 0x0063b56c: lui $v0, 8
    v0 = a0 & v0;                                               // 0x0063b570: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x63b594;                           // 0x0063b574: beqz $v0, 0x63b594
    v0 = a0 & 8;                                                // 0x0063b578: andi $v0, $a0, 8
    v1 = 0xfff7 << 16;                                          // 0x0063b57c: lui $v1, 0xfff7
    v0 = 0;                                                     // 0x0063b580: move $v0, $zero
    v1 = 0xfff7ffff;  // v1 | 0xffff                            // 0x0063b584: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x0063b588: and $v1, $a0, $v1
    goto label_0x63bb9c;                                        // 0x0063b58c: b 0x63bb9c
    *(uint32_t*)((s1) + 0xbbc) = v1;                            // 0x0063b590: sw $v1, 0xbbc($s1)
label_0x63b594:
    if (v0 == 0) goto label_0x63b5ac;                           // 0x0063b594: beqz $v0, 0x63b5ac
    v1 = -9;                                                    // 0x0063b598: addiu $v1, $zero, -9
    v0 = 0x1518;                                                // 0x0063b59c: addiu $v0, $zero, 0x1518
    v1 = a0 & v1;                                               // 0x0063b5a0: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xbbc) = v1;                            // 0x0063b5a4: sw $v1, 0xbbc($s1)
    *(uint16_t*)((s1) + 0xbca) = v0;                            // 0x0063b5a8: sh $v0, 0xbca($s1)
label_0x63b5ac:
    v0 = *(uint16_t*)((s1) + 0xbca);                            // 0x0063b5ac: lhu $v0, 0xbca($s1)
    if (v0 == 0) goto label_0x63b66c;                           // 0x0063b5b0: beqz $v0, 0x63b66c
    /* nop */                                                   // 0x0063b5b4: nop 
    if (v0 < 0) goto label_0x63b5cc;                            // 0x0063b5b8: bltz $v0, 0x63b5cc
    v1 = (unsigned)v0 >> 1;                                     // 0x0063b5bc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b5c0: mtc1 $v0, $f0
    goto label_0x63b5e4;                                        // 0x0063b5c4: b 0x63b5e4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b5c8: cvt.s.w $f1, $f0
label_0x63b5cc:
    v0 = v0 & 1;                                                // 0x0063b5cc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063b5d0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b5d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b5d8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b5dc: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0063b5e0: add.s $f1, $f1, $f1
label_0x63b5e4:
    if (s0 < 0) goto label_0x63b5f8;                            // 0x0063b5e4: bltz $s0, 0x63b5f8
    v1 = (unsigned)s0 >> 1;                                     // 0x0063b5e8: srl $v1, $s0, 1
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x0063b5ec: mtc1 $s0, $f0
    goto label_0x63b610;                                        // 0x0063b5f0: b 0x63b610
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b5f4: cvt.s.w $f0, $f0
label_0x63b5f8:
    v0 = s0 & 1;                                                // 0x0063b5f8: andi $v0, $s0, 1
    v1 = v1 | v0;                                               // 0x0063b5fc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b600: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b604: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b608: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063b60c: add.s $f0, $f0, $f0
label_0x63b610:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063b610: sub.s $f1, $f1, $f0
    FPU_F23 = 0;  // move to FPU (bit copy)                     // 0x0063b614: mtc1 $zero, $f23
    /* nop */                                                   // 0x0063b618: nop 
    FPU_cond = (FPU_F1 <= FPU_F23);                             // 0x0063b61c: c.le.s $f1, $f23
    if (!FPU_cond) goto label_0x63b62c;                         // 0x0063b620: bc1f 0x63b62c
    v0 = 0x4f00 << 16;                                          // 0x0063b624: lui $v0, 0x4f00
    FPU_F1 = FPU_F23;                                           // 0x0063b628: mov.s $f1, $f23
label_0x63b62c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b62c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063b630: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063b634: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63b650;                          // 0x0063b638: bc1t 0x63b650
    /* nop */                                                   // 0x0063b63c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063b640: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063b644: mfc1 $v1, $f1
    goto label_0x63b66c;                                        // 0x0063b648: b 0x63b66c
    *(uint16_t*)((s1) + 0xbca) = v1;                            // 0x0063b64c: sh $v1, 0xbca($s1)
label_0x63b650:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063b650: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0063b654: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063b658: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063b65c: mfc1 $v1, $f1
    /* nop */                                                   // 0x0063b660: nop 
    v1 = v1 | v0;                                               // 0x0063b664: or $v1, $v1, $v0
    *(uint16_t*)((s1) + 0xbca) = v1;                            // 0x0063b668: sh $v1, 0xbca($s1)
label_0x63b66c:
    a0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0063b66c: lw $a0, 0xbbc($s1)
    v0 = a0 & 0x10;                                             // 0x0063b670: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x63b690;                           // 0x0063b674: beqz $v0, 0x63b690
    FPU_F20 = FPU_F20 * FPU_F23;                                // 0x0063b678: mul.s $f20, $f20, $f23
    v1 = -0x11;                                                 // 0x0063b67c: addiu $v1, $zero, -0x11
    v0 = 0x2a30;                                                // 0x0063b680: addiu $v0, $zero, 0x2a30
    v1 = a0 & v1;                                               // 0x0063b684: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xbbc) = v1;                            // 0x0063b688: sw $v1, 0xbbc($s1)
    *(uint16_t*)((s1) + 0xbcc) = v0;                            // 0x0063b68c: sh $v0, 0xbcc($s1)
label_0x63b690:
    v0 = *(uint16_t*)((s1) + 0xbcc);                            // 0x0063b690: lhu $v0, 0xbcc($s1)
    if (v0 == 0) goto label_0x63b750;                           // 0x0063b694: beqz $v0, 0x63b750
    /* nop */                                                   // 0x0063b698: nop 
    if (v0 < 0) goto label_0x63b6b0;                            // 0x0063b69c: bltz $v0, 0x63b6b0
    v1 = (unsigned)v0 >> 1;                                     // 0x0063b6a0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b6a4: mtc1 $v0, $f0
    goto label_0x63b6c8;                                        // 0x0063b6a8: b 0x63b6c8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b6ac: cvt.s.w $f1, $f0
label_0x63b6b0:
    v0 = v0 & 1;                                                // 0x0063b6b0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063b6b4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b6b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b6bc: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b6c0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0063b6c4: add.s $f1, $f1, $f1
label_0x63b6c8:
    if (s0 < 0) goto label_0x63b6dc;                            // 0x0063b6c8: bltz $s0, 0x63b6dc
    v1 = (unsigned)s0 >> 1;                                     // 0x0063b6cc: srl $v1, $s0, 1
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x0063b6d0: mtc1 $s0, $f0
    goto label_0x63b6f4;                                        // 0x0063b6d4: b 0x63b6f4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b6d8: cvt.s.w $f0, $f0
label_0x63b6dc:
    v0 = s0 & 1;                                                // 0x0063b6dc: andi $v0, $s0, 1
    v1 = v1 | v0;                                               // 0x0063b6e0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b6e4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b6e8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b6ec: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063b6f0: add.s $f0, $f0, $f0
label_0x63b6f4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063b6f4: sub.s $f1, $f1, $f0
    FPU_F22 = 0;  // move to FPU (bit copy)                     // 0x0063b6f8: mtc1 $zero, $f22
    /* nop */                                                   // 0x0063b6fc: nop 
    FPU_cond = (FPU_F1 <= FPU_F22);                             // 0x0063b700: c.le.s $f1, $f22
    if (!FPU_cond) goto label_0x63b710;                         // 0x0063b704: bc1f 0x63b710
    v0 = 0x4f00 << 16;                                          // 0x0063b708: lui $v0, 0x4f00
    FPU_F1 = FPU_F22;                                           // 0x0063b70c: mov.s $f1, $f22
label_0x63b710:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b710: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063b714: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063b718: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63b734;                          // 0x0063b71c: bc1t 0x63b734
    /* nop */                                                   // 0x0063b720: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063b724: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063b728: mfc1 $v1, $f1
    goto label_0x63b750;                                        // 0x0063b72c: b 0x63b750
    *(uint16_t*)((s1) + 0xbcc) = v1;                            // 0x0063b730: sh $v1, 0xbcc($s1)
label_0x63b734:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063b734: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0063b738: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063b73c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063b740: mfc1 $v1, $f1
    /* nop */                                                   // 0x0063b744: nop 
    v1 = v1 | v0;                                               // 0x0063b748: or $v1, $v1, $v0
    *(uint16_t*)((s1) + 0xbcc) = v1;                            // 0x0063b74c: sh $v1, 0xbcc($s1)
label_0x63b750:
    a0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0063b750: lw $a0, 0xbbc($s1)
    v0 = a0 & 0x20;                                             // 0x0063b754: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x63b774;                           // 0x0063b758: beqz $v0, 0x63b774
    FPU_F20 = FPU_F20 * FPU_F22;                                // 0x0063b75c: mul.s $f20, $f20, $f22
    v1 = -0x21;                                                 // 0x0063b760: addiu $v1, $zero, -0x21
    v0 = 0x708;                                                 // 0x0063b764: addiu $v0, $zero, 0x708
    v1 = a0 & v1;                                               // 0x0063b768: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xbbc) = v1;                            // 0x0063b76c: sw $v1, 0xbbc($s1)
    *(uint16_t*)((s1) + 0xbce) = v0;                            // 0x0063b770: sh $v0, 0xbce($s1)
label_0x63b774:
    v0 = *(uint16_t*)((s1) + 0xbce);                            // 0x0063b774: lhu $v0, 0xbce($s1)
    if (v0 == 0) goto label_0x63b834;                           // 0x0063b778: beqz $v0, 0x63b834
    /* nop */                                                   // 0x0063b77c: nop 
    if (v0 < 0) goto label_0x63b794;                            // 0x0063b780: bltz $v0, 0x63b794
    v1 = (unsigned)v0 >> 1;                                     // 0x0063b784: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b788: mtc1 $v0, $f0
    goto label_0x63b7ac;                                        // 0x0063b78c: b 0x63b7ac
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b790: cvt.s.w $f1, $f0
label_0x63b794:
    v0 = v0 & 1;                                                // 0x0063b794: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063b798: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b79c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b7a0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b7a4: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0063b7a8: add.s $f1, $f1, $f1
label_0x63b7ac:
    if (s0 < 0) goto label_0x63b7c0;                            // 0x0063b7ac: bltz $s0, 0x63b7c0
    v1 = (unsigned)s0 >> 1;                                     // 0x0063b7b0: srl $v1, $s0, 1
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x0063b7b4: mtc1 $s0, $f0
    goto label_0x63b7d8;                                        // 0x0063b7b8: b 0x63b7d8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b7bc: cvt.s.w $f0, $f0
label_0x63b7c0:
    v0 = s0 & 1;                                                // 0x0063b7c0: andi $v0, $s0, 1
    v1 = v1 | v0;                                               // 0x0063b7c4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b7c8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b7cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b7d0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063b7d4: add.s $f0, $f0, $f0
label_0x63b7d8:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063b7d8: sub.s $f1, $f1, $f0
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x0063b7dc: mtc1 $zero, $f21
    /* nop */                                                   // 0x0063b7e0: nop 
    FPU_cond = (FPU_F1 <= FPU_F21);                             // 0x0063b7e4: c.le.s $f1, $f21
    if (!FPU_cond) goto label_0x63b7f4;                         // 0x0063b7e8: bc1f 0x63b7f4
    v0 = 0x4f00 << 16;                                          // 0x0063b7ec: lui $v0, 0x4f00
    FPU_F1 = FPU_F21;                                           // 0x0063b7f0: mov.s $f1, $f21
label_0x63b7f4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063b7f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063b7f8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063b7fc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63b818;                          // 0x0063b800: bc1t 0x63b818
    /* nop */                                                   // 0x0063b804: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063b808: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063b80c: mfc1 $v1, $f1
    goto label_0x63b834;                                        // 0x0063b810: b 0x63b834
    *(uint16_t*)((s1) + 0xbce) = v1;                            // 0x0063b814: sh $v1, 0xbce($s1)
label_0x63b818:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063b818: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0063b81c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063b820: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063b824: mfc1 $v1, $f1
    /* nop */                                                   // 0x0063b828: nop 
    v1 = v1 | v0;                                               // 0x0063b82c: or $v1, $v1, $v0
    *(uint16_t*)((s1) + 0xbce) = v1;                            // 0x0063b830: sh $v1, 0xbce($s1)
label_0x63b834:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063b834: lbu $v1, 0xbb0($s1)
    v0 = 0x73 << 16;                                            // 0x0063b838: lui $v0, 0x73
    FPU_F20 = FPU_F20 * FPU_F21;                                // 0x0063b83c: mul.s $f20, $f20, $f21
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x0063b840: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x0063b844: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063b848: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x0063b84c: lw $a0, 0($v0)
    if (a0 < 0) goto label_0x63b864;                            // 0x0063b850: bltz $a0, 0x63b864
    FPU_F24 = FPU_F24 + FPU_F20;                                // 0x0063b854: add.s $f24, $f24, $f20
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0063b858: mtc1 $a0, $f0
    goto label_0x63b880;                                        // 0x0063b85c: b 0x63b880
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b860: cvt.s.w $f0, $f0
label_0x63b864:
    v1 = (unsigned)a0 >> 1;                                     // 0x0063b864: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0063b868: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0063b86c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b870: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b874: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b878: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063b87c: add.s $f0, $f0, $f0
label_0x63b880:
    /* nop */                                                   // 0x0063b880: nop 
    /* nop */                                                   // 0x0063b884: nop 
    FPU_F2 = FPU_F24 / FPU_F0;                                  // 0x0063b888: div.s $f2, $f24, $f0
    v0 = 0x42c8 << 16;                                          // 0x0063b88c: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063b890: mtc1 $v0, $f1
    FPU_F0 = *(float*)((gp) + -0x7ea8);  // Load float          // 0x0063b894: lwc1 $f0, -0x7ea8($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063b898: mul.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063b89c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x63b8d4;                          // 0x0063b8a0: bc1t 0x63b8d4
    /* nop */                                                   // 0x0063b8a4: nop 
    if (a0 < 0) goto label_0x63b8bc;                            // 0x0063b8a8: bltz $a0, 0x63b8bc
    v1 = (unsigned)a0 >> 1;                                     // 0x0063b8ac: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0063b8b0: mtc1 $a0, $f0
    goto label_0x63b8d4;                                        // 0x0063b8b4: b 0x63b8d4
    FPU_F24 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063b8b8: cvt.s.w $f24, $f0
label_0x63b8bc:
    v0 = a0 & 1;                                                // 0x0063b8bc: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0063b8c0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b8c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b8c8: nop 
    FPU_F24 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063b8cc: cvt.s.w $f24, $f0
    FPU_F24 = FPU_F24 + FPU_F24;                                // 0x0063b8d0: add.s $f24, $f24, $f24
label_0x63b8d4:
    if (a0 < 0) goto label_0x63b8e8;                            // 0x0063b8d4: bltz $a0, 0x63b8e8
    v1 = (unsigned)a0 >> 1;                                     // 0x0063b8d8: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0063b8dc: mtc1 $a0, $f0
    goto label_0x63b900;                                        // 0x0063b8e0: b 0x63b900
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b8e4: cvt.s.w $f0, $f0
label_0x63b8e8:
    v0 = a0 & 1;                                                // 0x0063b8e8: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0063b8ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063b8f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063b8f4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063b8f8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063b8fc: add.s $f0, $f0, $f0
label_0x63b900:
    FPU_cond = (FPU_F24 < FPU_F0);                              // 0x0063b900: c.lt.s $f24, $f0
    if (FPU_cond) goto label_0x63bb48;                          // 0x0063b904: bc1t 0x63bb48
    v0 = 0x4f00 << 16;                                          // 0x0063b908: lui $v0, 0x4f00
    func_001afb80();  // 1afb80                                 // 0x0063b90c: jal 0x1afb80
    a0 = s1;                                                    // 0x0063b910: move $a0, $s1
    v1 = 1;                                                     // 0x0063b914: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63b93c;                          // 0x0063b918: bne $v0, $v1, 0x63b93c
    a0 = s1;                                                    // 0x0063b91c: move $a0, $s1
    func_006bbda0();  // 6bbda0                                 // 0x0063b920: jal 0x6bbda0
    /* nop */                                                   // 0x0063b924: nop 
    if (v0 != 0) goto label_0x63b938;                           // 0x0063b928: bnez $v0, 0x63b938
    /* nop */                                                   // 0x0063b92c: nop 
    func_005c8a10();  // 5c8a10                                 // 0x0063b930: jal 0x5c8a10
    /* nop */                                                   // 0x0063b934: nop 
label_0x63b938:
    a0 = s1;                                                    // 0x0063b938: move $a0, $s1
label_0x63b93c:
    func_00633520();  // 633520                                 // 0x0063b93c: jal 0x633520
    /* nop */                                                   // 0x0063b940: nop 
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063b944: lbu $v1, 0xbb0($s1)
    v0 = 0x73 << 16;                                            // 0x0063b948: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x0063b94c: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x0063b950: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063b954: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063b958: lw $v0, 0($v0)
    *(uint32_t*)((s1) + 0xbc4) = v0;                            // 0x0063b95c: sw $v0, 0xbc4($s1)
    v0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0063b960: lw $v0, 0xbbc($s1)
    v0 = v0 & 0x100;                                            // 0x0063b964: andi $v0, $v0, 0x100
    if (v0 != 0) goto label_0x63b978;                           // 0x0063b968: bnez $v0, 0x63b978
    a0 = s1;                                                    // 0x0063b96c: move $a0, $s1
    goto label_0x63bb9c;                                        // 0x0063b970: b 0x63bb9c
    v0 = 0;                                                     // 0x0063b974: move $v0, $zero
label_0x63b978:
    func_001afb80();  // 1afb80                                 // 0x0063b978: jal 0x1afb80
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x0063b97c: sh $zero, 0x540($s1)
    v1 = 1;                                                     // 0x0063b980: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63b9b4;                          // 0x0063b984: bne $v0, $v1, 0x63b9b4
    /* nop */                                                   // 0x0063b988: nop 
    a0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0063b98c: lw $a0, 0xbbc($s1)
    v1 = 0x1000 << 16;                                          // 0x0063b990: lui $v1, 0x1000
    v0 = a0 & v1;                                               // 0x0063b994: and $v0, $a0, $v1
    if (v0 != 0) goto label_0x63b9b4;                           // 0x0063b998: bnez $v0, 0x63b9b4
    v0 = a0 | v1;                                               // 0x0063b99c: or $v0, $a0, $v1
    a1 = 0;                                                     // 0x0063b9a0: move $a1, $zero
    a0 = 0x24;                                                  // 0x0063b9a4: addiu $a0, $zero, 0x24
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x0063b9a8: sw $v0, 0xbbc($s1)
    func_0034ecb0();  // 34ecb0                                 // 0x0063b9ac: jal 0x34ecb0
    a2 = 0;                                                     // 0x0063b9b0: move $a2, $zero
label_0x63b9b4:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063b9b4: lw $a0, 0xbb8($s1)
    v0 = a0 & 8;                                                // 0x0063b9b8: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x63bb00;                           // 0x0063b9bc: beqz $v0, 0x63bb00
    v1 = -9;                                                    // 0x0063b9c0: addiu $v1, $zero, -9
    v0 = 1;                                                     // 0x0063b9c4: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x0063b9c8: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x0063b9cc: sw $v1, 0xbb8($s1)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0063b9d0: lbu $v1, 2($s1)
    if (v1 == v0) goto label_0x63bab8;                          // 0x0063b9d4: beq $v1, $v0, 0x63bab8
    /* nop */                                                   // 0x0063b9d8: nop 
    if (v1 == 0) goto label_0x63b9ec;                           // 0x0063b9dc: beqz $v1, 0x63b9ec
    /* nop */                                                   // 0x0063b9e0: nop 
    goto label_0x63bb40;                                        // 0x0063b9e4: b 0x63bb40
    v0 = 1;                                                     // 0x0063b9e8: addiu $v0, $zero, 1
label_0x63b9ec:
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x0063b9ec: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x63ba58;                           // 0x0063b9f0: beqz $v0, 0x63ba58
    at = 0x31 << 16;                                            // 0x0063b9f4: lui $at, 0x31
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0063b9f8: lhu $v1, 0x1e2($s1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0063b9fc: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x63ba58;                          // 0x0063ba00: beq $v1, $v0, 0x63ba58
    /* nop */                                                   // 0x0063ba04: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063ba08: lw $v0, 0xbb8($s1)
    a0 = s1;                                                    // 0x0063ba0c: move $a0, $s1
    a1 = 0;                                                     // 0x0063ba10: move $a1, $zero
    v0 = v0 | 0xc0;                                             // 0x0063ba14: ori $v0, $v0, 0xc0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063ba18: jal 0x5ca1f0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0063ba1c: sw $v0, 0xbb8($s1)
    v0 = 0xa0;                                                  // 0x0063ba20: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063ba24: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0063ba28: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0063ba2c: move $a0, $s1
    v0 = 1;                                                     // 0x0063ba30: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0063ba34: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0063ba38: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0063ba3c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0063ba40: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0063ba44: sb $zero, 0xb($s1)
    func_007dc7a0();  // 7dc7a0                                 // 0x0063ba48: jal 0x7dc7a0
    a0 = s1;                                                    // 0x0063ba4c: move $a0, $s1
    goto label_0x63bb3c;                                        // 0x0063ba50: b 0x63bb3c
    /* nop */                                                   // 0x0063ba54: nop 
label_0x63ba58:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063ba58: lw $v0, 0xbb8($s1)
    v0 = v0 | 0x40;                                             // 0x0063ba5c: ori $v0, $v0, 0x40
    func_001afb10();  // 1afb10                                 // 0x0063ba60: jal 0x1afb10
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0063ba64: sw $v0, 0xbb8($s1)
    v1 = 1;                                                     // 0x0063ba68: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63ba84;                          // 0x0063ba6c: bne $v0, $v1, 0x63ba84
    a0 = s1;                                                    // 0x0063ba70: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063ba74: lw $v1, 0xbb8($s1)
    v0 = 1 << 16;                                               // 0x0063ba78: lui $v0, 1
    v0 = v1 | v0;                                               // 0x0063ba7c: or $v0, $v1, $v0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0063ba80: sw $v0, 0xbb8($s1)
label_0x63ba84:
    func_005ca1f0();  // 5ca1f0                                 // 0x0063ba84: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0063ba88: move $a1, $zero
    v1 = 0xa0;                                                  // 0x0063ba8c: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x0063ba90: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x0063ba94: sb $v1, 0x54b($s1)
    a0 = s1;                                                    // 0x0063ba98: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0063ba9c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0063baa0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0063baa4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0063baa8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0063baac: sb $zero, 0xb($s1)
    goto label_0x63bb3c;                                        // 0x0063bab0: b 0x63bb3c
    /* nop */                                                   // 0x0063bab4: nop 
label_0x63bab8:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063bab8: lw $v0, 0xbb8($s1)
    a0 = s1;                                                    // 0x0063babc: move $a0, $s1
    a1 = 0;                                                     // 0x0063bac0: move $a1, $zero
    v0 = v0 | 0x80;                                             // 0x0063bac4: ori $v0, $v0, 0x80
    func_005ca1f0();  // 5ca1f0                                 // 0x0063bac8: jal 0x5ca1f0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0063bacc: sw $v0, 0xbb8($s1)
    v0 = 0xa0;                                                  // 0x0063bad0: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063bad4: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0063bad8: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0063badc: move $a0, $s1
    v0 = 1;                                                     // 0x0063bae0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0063bae4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0063bae8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0063baec: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0063baf0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0063baf4: sb $zero, 0xb($s1)
    goto label_0x63bb3c;                                        // 0x0063baf8: b 0x63bb3c
    /* nop */                                                   // 0x0063bafc: nop 
label_0x63bb00:
    a0 = s1;                                                    // 0x0063bb00: move $a0, $s1
    func_00633540();  // 633540                                 // 0x0063bb04: jal 0x633540
    a1 = 2;                                                     // 0x0063bb08: addiu $a1, $zero, 2
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x0063bb0c: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x63bb3c;                           // 0x0063bb10: bnez $v0, 0x63bb3c
    /* nop */                                                   // 0x0063bb14: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x0063bb18: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x63bb3c;                           // 0x0063bb1c: beqz $v0, 0x63bb3c
    at = 0x31 << 16;                                            // 0x0063bb20: lui $at, 0x31
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0063bb24: lhu $v1, 0x1e2($s1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0063bb28: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x63bb3c;                          // 0x0063bb2c: beq $v1, $v0, 0x63bb3c
    a0 = s1;                                                    // 0x0063bb30: move $a0, $s1
    func_007dc7a0();  // 7dc7a0                                 // 0x0063bb34: jal 0x7dc7a0
    /* nop */                                                   // 0x0063bb38: nop 
label_0x63bb3c:
    v0 = 1;                                                     // 0x0063bb3c: addiu $v0, $zero, 1
label_0x63bb40:
    goto label_0x63bb9c;                                        // 0x0063bb40: b 0x63bb9c
    /* nop */                                                   // 0x0063bb44: nop 
label_0x63bb48:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063bb48: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063bb4c: nop 
    FPU_cond = (FPU_F0 <= FPU_F24);                             // 0x0063bb50: c.le.s $f0, $f24
    if (FPU_cond) goto label_0x63bb6c;                          // 0x0063bb54: bc1t 0x63bb6c
    /* nop */                                                   // 0x0063bb58: nop 
    FPU_F24 = (int32_t)FPU_F24;  // float -> int                // 0x0063bb5c: cvt.w.s $f24, $f24
    s0 = FPU_F24;  // move from FPU (bit copy)                  // 0x0063bb60: mfc1 $s0, $f24
    goto label_0x63bb88;                                        // 0x0063bb64: b 0x63bb88
    a1 = *(int32_t*)((s1) + 0xbc4);                             // 0x0063bb68: lw $a1, 0xbc4($s1)
label_0x63bb6c:
    FPU_F24 = FPU_F24 - FPU_F0;                                 // 0x0063bb6c: sub.s $f24, $f24, $f0
    v0 = 0x8000 << 16;                                          // 0x0063bb70: lui $v0, 0x8000
    FPU_F24 = (int32_t)FPU_F24;  // float -> int                // 0x0063bb74: cvt.w.s $f24, $f24
    s0 = FPU_F24;  // move from FPU (bit copy)                  // 0x0063bb78: mfc1 $s0, $f24
    /* nop */                                                   // 0x0063bb7c: nop 
    s0 = s0 | v0;                                               // 0x0063bb80: or $s0, $s0, $v0
    a1 = *(int32_t*)((s1) + 0xbc4);                             // 0x0063bb84: lw $a1, 0xbc4($s1)
label_0x63bb88:
    a0 = s1;                                                    // 0x0063bb88: move $a0, $s1
    func_0063bbd0();  // 63bbd0                                 // 0x0063bb8c: jal 0x63bbd0
    a2 = s0;                                                    // 0x0063bb90: move $a2, $s0
    *(uint32_t*)((s1) + 0xbc4) = s0;                            // 0x0063bb94: sw $s0, 0xbc4($s1)
    v0 = 0;                                                     // 0x0063bb98: move $v0, $zero
label_0x63bb9c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0063bb9c: ld $ra, 0x40($sp)
label_0x63bba0:
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x0063bba0: lwc1 $f25, 0x14($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0063bba4: lq $s1, 0x30($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x0063bba8: lwc1 $f24, 0x10($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0063bbac: lq $s0, 0x20($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0063bbb0: lwc1 $f23, 0xc($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0063bbb4: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0063bbb8: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063bbbc: lwc1 $f20, 0($sp)
    return;                                                     // 0x0063bbc0: jr $ra
    sp = sp + 0x50;                                             // 0x0063bbc4: addiu $sp, $sp, 0x50
}