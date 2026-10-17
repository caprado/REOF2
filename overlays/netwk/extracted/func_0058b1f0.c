void func_0058b1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058b1f0: addiu $sp, $sp, -0x30
    at = 0x6b << 16;                                            // 0x0058b1f4: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058b1f8: sd $ra, 0x20($sp)
    v0 = 0x65;                                                  // 0x0058b1fc: addiu $v0, $zero, 0x65
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058b200: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058b204: sq $s0, 0($sp)
    s1 = 0x36 << 16;                                            // 0x0058b208: lui $s1, 0x36
    v1 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b20c: lbu $v1, -0x1ddf($at)
    s1 = 0x0035fa80;  // s1 + -0x580                            // 0x0058b210: addiu $s1, $s1, -0x580
    if (v1 == v0) goto label_0x58b6ec;                          // 0x0058b214: beq $v1, $v0, 0x58b6ec
    s0 = 0;                                                     // 0x0058b218: move $s0, $zero
    v0 = 0x64;                                                  // 0x0058b21c: addiu $v0, $zero, 0x64
    if (v1 == v0) goto label_0x58b6e4;                          // 0x0058b220: beq $v1, $v0, 0x58b6e4
    v0 = v1 + 1;                                                // 0x0058b224: addiu $v0, $v1, 1
    v0 = 0x14;                                                  // 0x0058b228: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x58b658;                          // 0x0058b22c: beq $v1, $v0, 0x58b658
    a0 = 0x36;                                                  // 0x0058b230: addiu $a0, $zero, 0x36
    v0 = 6;                                                     // 0x0058b234: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x58b650;                          // 0x0058b238: beq $v1, $v0, 0x58b650
    v0 = 5;                                                     // 0x0058b23c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x58b5b8;                          // 0x0058b240: beq $v1, $v0, 0x58b5b8
    a0 = 0x36;                                                  // 0x0058b244: addiu $a0, $zero, 0x36
    v0 = 4;                                                     // 0x0058b248: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x58b524;                          // 0x0058b24c: beq $v1, $v0, 0x58b524
    a0 = 0x36;                                                  // 0x0058b250: addiu $a0, $zero, 0x36
    v0 = 3;                                                     // 0x0058b254: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x58b490;                          // 0x0058b258: beq $v1, $v0, 0x58b490
    a0 = 0x36;                                                  // 0x0058b25c: addiu $a0, $zero, 0x36
    v0 = 2;                                                     // 0x0058b260: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x58b328;                          // 0x0058b264: beq $v1, $v0, 0x58b328
    a0 = 0x36;                                                  // 0x0058b268: addiu $a0, $zero, 0x36
    v0 = 1;                                                     // 0x0058b26c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x58b2c4;                          // 0x0058b270: beq $v1, $v0, 0x58b2c4
    /* nop */                                                   // 0x0058b274: nop 
    if (v1 == 0) goto label_0x58b288;                           // 0x0058b278: beqz $v1, 0x58b288
    /* nop */                                                   // 0x0058b27c: nop 
    goto label_0x58b6f4;                                        // 0x0058b280: b 0x58b6f4
    v0 = s0;                                                    // 0x0058b284: move $v0, $s0
label_0x58b288:
    func_0058da80();  // 58da80                                 // 0x0058b288: jal 0x58da80
    /* nop */                                                   // 0x0058b28c: nop 
    func_0058dd40();  // 58dd40                                 // 0x0058b290: jal 0x58dd40
    a0 = 0x36;                                                  // 0x0058b294: addiu $a0, $zero, 0x36
    func_0058ae10();  // 58ae10                                 // 0x0058b298: jal 0x58ae10
    /* nop */                                                   // 0x0058b29c: nop 
    if (v0 == 0) goto label_0x58b6f0;                           // 0x0058b2a0: beqz $v0, 0x58b6f0
    at = 0x6b << 16;                                            // 0x0058b2a4: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b2a8: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b2ac: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b2b0: lui $at, 0x6b
    func_0058d5a0();  // 58d5a0                                 // 0x0058b2b4: jal 0x58d5a0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b2b8: sb $v0, -0x1ddf($at)
    goto label_0x58b6f0;                                        // 0x0058b2bc: b 0x58b6f0
    /* nop */                                                   // 0x0058b2c0: nop 
label_0x58b2c4:
    func_0058ae70();  // 58ae70                                 // 0x0058b2c4: jal 0x58ae70
    /* nop */                                                   // 0x0058b2c8: nop 
    if (v0 == 0) goto label_0x58b6f0;                           // 0x0058b2cc: beqz $v0, 0x58b6f0
    a0 = 0x36;                                                  // 0x0058b2d0: addiu $a0, $zero, 0x36
    func_0058dd40();  // 58dd40                                 // 0x0058b2d4: jal 0x58dd40
    /* nop */                                                   // 0x0058b2d8: nop 
    at = 0x6b << 16;                                            // 0x0058b2dc: lui $at, 0x6b
    v0 = 0xa;                                                   // 0x0058b2e0: addiu $v0, $zero, 0xa
    v1 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b2e4: lbu $v1, -0x1ddf($at)
    at = 0x6b << 16;                                            // 0x0058b2e8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b2ec: sh $v0, -0x1ddc($at)
    v0 = 1;                                                     // 0x0058b2f0: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058b2f4: lui $at, 0x6b
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x0058b2f8: sh $v0, -0x1dd6($at)
    v0 = v1 + 1;                                                // 0x0058b2fc: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x0058b300: lui $at, 0x6b
    func_0058dac0();  // 58dac0                                 // 0x0058b304: jal 0x58dac0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b308: sb $v0, -0x1ddf($at)
    a0 = 4;                                                     // 0x0058b30c: addiu $a0, $zero, 4
    func_0058dba0();  // 58dba0                                 // 0x0058b310: jal 0x58dba0
    a1 = 2;                                                     // 0x0058b314: addiu $a1, $zero, 2
    func_0058ad60();  // 58ad60                                 // 0x0058b318: jal 0x58ad60
    /* nop */                                                   // 0x0058b31c: nop 
    goto label_0x58b6f0;                                        // 0x0058b320: b 0x58b6f0
    /* nop */                                                   // 0x0058b324: nop 
label_0x58b328:
    func_0058dd40();  // 58dd40                                 // 0x0058b328: jal 0x58dd40
    /* nop */                                                   // 0x0058b32c: nop 
    func_0058dd40();  // 58dd40                                 // 0x0058b330: jal 0x58dd40
    a0 = 0x17;                                                  // 0x0058b334: addiu $a0, $zero, 0x17
    func_0058dd40();  // 58dd40                                 // 0x0058b338: jal 0x58dd40
    a0 = 0x18;                                                  // 0x0058b33c: addiu $a0, $zero, 0x18
    func_0058dd40();  // 58dd40                                 // 0x0058b340: jal 0x58dd40
    a0 = 0x19;                                                  // 0x0058b344: addiu $a0, $zero, 0x19
    func_0058df70();  // 58df70                                 // 0x0058b348: jal 0x58df70
    a0 = 1;                                                     // 0x0058b34c: addiu $a0, $zero, 1
    func_0058df70();  // 58df70                                 // 0x0058b350: jal 0x58df70
    a0 = 2;                                                     // 0x0058b354: addiu $a0, $zero, 2
    func_0058de90();  // 58de90                                 // 0x0058b358: jal 0x58de90
    a0 = 5;                                                     // 0x0058b35c: addiu $a0, $zero, 5
    at = 0x6b << 16;                                            // 0x0058b360: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058b364: lh $v0, -0x1ddc($at)
    if (v0 != 0) goto label_0x58b480;                           // 0x0058b368: bnez $v0, 0x58b480
    /* nop */                                                   // 0x0058b36c: nop 
    func_0058d3b0();  // 58d3b0                                 // 0x0058b370: jal 0x58d3b0
    /* nop */                                                   // 0x0058b374: nop 
    v1 = v0 & 1;                                                // 0x0058b378: andi $v1, $v0, 1
    if (v1 == 0) goto label_0x58b3a4;                           // 0x0058b37c: beqz $v1, 0x58b3a4
    at = 0x6b << 16;                                            // 0x0058b380: lui $at, 0x6b
    v0 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058b384: lh $v0, -0x1dd6($at)
    if (v0 == 0) goto label_0x58b3d4;                           // 0x0058b388: beqz $v0, 0x58b3d4
    /* nop */                                                   // 0x0058b38c: nop 
    func_0058d380();  // 58d380                                 // 0x0058b390: jal 0x58d380
    /* nop */                                                   // 0x0058b394: nop 
    at = 0x6b << 16;                                            // 0x0058b398: lui $at, 0x6b
    goto label_0x58b3d4;                                        // 0x0058b39c: b 0x58b3d4
    g_006ae22a = 0;  // Global at 0x006ae22a                    // 0x0058b3a0: sh $zero, -0x1dd6($at)
label_0x58b3a4:
    v0 = v0 & 2;                                                // 0x0058b3a4: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x58b3d4;                           // 0x0058b3a8: beqz $v0, 0x58b3d4
    at = 0x6b << 16;                                            // 0x0058b3ac: lui $at, 0x6b
    v0 = 1;                                                     // 0x0058b3b0: addiu $v0, $zero, 1
    v1 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058b3b4: lh $v1, -0x1dd6($at)
    if (v1 == v0) goto label_0x58b3d4;                          // 0x0058b3b8: beq $v1, $v0, 0x58b3d4
    /* nop */                                                   // 0x0058b3bc: nop 
    func_0058d380();  // 58d380                                 // 0x0058b3c0: jal 0x58d380
    /* nop */                                                   // 0x0058b3c4: nop 
    v0 = 1;                                                     // 0x0058b3c8: addiu $v0, $zero, 1
    at = 0x6b << 16;                                            // 0x0058b3cc: lui $at, 0x6b
    g_006ae22a = v0;  // Global at 0x006ae22a                   // 0x0058b3d0: sh $v0, -0x1dd6($at)
label_0x58b3d4:
    func_0058d450();  // 58d450                                 // 0x0058b3d4: jal 0x58d450
    /* nop */                                                   // 0x0058b3d8: nop 
    if (v0 == 0) goto label_0x58b438;                           // 0x0058b3dc: beqz $v0, 0x58b438
    a0 = 0x400;                                                 // 0x0058b3e0: addiu $a0, $zero, 0x400
    func_0058d9c0();  // 58d9c0                                 // 0x0058b3e4: jal 0x58d9c0
    /* nop */                                                   // 0x0058b3e8: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x0058b3ec: jal 0x58d9c0
    a0 = 8 << 16;                                               // 0x0058b3f0: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x0058b3f4: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058b3f8: lui $a0, 0x10
    func_0058d9c0();  // 58d9c0                                 // 0x0058b3fc: jal 0x58d9c0
    a0 = 0x20 << 16;                                            // 0x0058b400: lui $a0, 0x20
    at = 0x6b << 16;                                            // 0x0058b404: lui $at, 0x6b
    v0 = g_006ae22a;  // Global at 0x006ae22a                   // 0x0058b408: lh $v0, -0x1dd6($at)
    if (v0 != 0) goto label_0x58b42c;                           // 0x0058b40c: bnez $v0, 0x58b42c
    v0 = 0x64;                                                  // 0x0058b410: addiu $v0, $zero, 0x64
    at = 0x6b << 16;                                            // 0x0058b414: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b418: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b41c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b420: lui $at, 0x6b
    goto label_0x58b6f0;                                        // 0x0058b424: b 0x58b6f0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b428: sb $v0, -0x1ddf($at)
label_0x58b42c:
    at = 0x6b << 16;                                            // 0x0058b42c: lui $at, 0x6b
    goto label_0x58b6f0;                                        // 0x0058b430: b 0x58b6f0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b434: sb $v0, -0x1ddf($at)
label_0x58b438:
    func_0058d460();  // 58d460                                 // 0x0058b438: jal 0x58d460
    /* nop */                                                   // 0x0058b43c: nop 
    if (v0 == 0) goto label_0x58b6f0;                           // 0x0058b440: beqz $v0, 0x58b6f0
    a0 = 0x400;                                                 // 0x0058b444: addiu $a0, $zero, 0x400
    func_0058d9c0();  // 58d9c0                                 // 0x0058b448: jal 0x58d9c0
    /* nop */                                                   // 0x0058b44c: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x0058b450: jal 0x58d9c0
    a0 = 8 << 16;                                               // 0x0058b454: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x0058b458: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x0058b45c: lui $a0, 0x10
    func_0058da50();  // 58da50                                 // 0x0058b460: jal 0x58da50
    a0 = 0x20 << 16;                                            // 0x0058b464: lui $a0, 0x20
    func_0058d9c0();  // 58d9c0                                 // 0x0058b468: jal 0x58d9c0
    a0 = 2;                                                     // 0x0058b46c: addiu $a0, $zero, 2
    v0 = 0x64;                                                  // 0x0058b470: addiu $v0, $zero, 0x64
    at = 0x6b << 16;                                            // 0x0058b474: lui $at, 0x6b
    goto label_0x58b6f0;                                        // 0x0058b478: b 0x58b6f0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b47c: sb $v0, -0x1ddf($at)
label_0x58b480:
    v0 = v0 + -1;                                               // 0x0058b480: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058b484: lui $at, 0x6b
    goto label_0x58b6f0;                                        // 0x0058b488: b 0x58b6f0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b48c: sh $v0, -0x1ddc($at)
label_0x58b490:
    func_0058dd40();  // 58dd40                                 // 0x0058b490: jal 0x58dd40
    /* nop */                                                   // 0x0058b494: nop 
    func_0058d680();  // 58d680                                 // 0x0058b498: jal 0x58d680
    /* nop */                                                   // 0x0058b49c: nop 
    a0 = 0x67 << 16;                                            // 0x0058b4a0: lui $a0, 0x67
    a1 = 0x003603e0;  // s1 + 0x960                             // 0x0058b4a4: addiu $a1, $s1, 0x960
    a0 = 0x006728a0;  // a0 + 0x28a0                            // 0x0058b4a8: addiu $a0, $a0, 0x28a0
    func_00107ab8();  // 107ab8                                 // 0x0058b4ac: jal 0x107ab8
    a2 = 0xb;                                                   // 0x0058b4b0: addiu $a2, $zero, 0xb
    a0 = 0x67 << 16;                                            // 0x0058b4b4: lui $a0, 0x67
    a1 = 0x003603eb;  // s1 + 0x96b                             // 0x0058b4b8: addiu $a1, $s1, 0x96b
    a0 = 0x00672890;  // a0 + 0x2890                            // 0x0058b4bc: addiu $a0, $a0, 0x2890
    func_00107ab8();  // 107ab8                                 // 0x0058b4c0: jal 0x107ab8
    a2 = 9;                                                     // 0x0058b4c4: addiu $a2, $zero, 9
    a0 = 0x003603e0;  // s1 + 0x960                             // 0x0058b4c8: addiu $a0, $s1, 0x960
    a1 = 0;                                                     // 0x0058b4cc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058b4d0: jal 0x107c70
    a2 = 0xb;                                                   // 0x0058b4d4: addiu $a2, $zero, 0xb
    a0 = 0x003603eb;  // s1 + 0x96b                             // 0x0058b4d8: addiu $a0, $s1, 0x96b
    a1 = 0;                                                     // 0x0058b4dc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058b4e0: jal 0x107c70
    a2 = 9;                                                     // 0x0058b4e4: addiu $a2, $zero, 9
    a0 = 0x87 << 16;                                            // 0x0058b4e8: lui $a0, 0x87
    a1 = 0;                                                     // 0x0058b4ec: move $a1, $zero
    a0 = 0x0086bd50;  // a0 + -0x42b0                           // 0x0058b4f0: addiu $a0, $a0, -0x42b0
    func_00107c70();  // 107c70                                 // 0x0058b4f4: jal 0x107c70
    a2 = 0xa4;                                                  // 0x0058b4f8: addiu $a2, $zero, 0xa4
    at = 0x6b << 16;                                            // 0x0058b4fc: lui $at, 0x6b
    g_006ae222 = 0;  // Global at 0x006ae222                    // 0x0058b500: sb $zero, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x0058b504: lui $at, 0x6b
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b508: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b50c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b510: lui $at, 0x6b
    func_0058dac0();  // 58dac0                                 // 0x0058b514: jal 0x58dac0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b518: sb $v0, -0x1ddf($at)
    goto label_0x58b6f0;                                        // 0x0058b51c: b 0x58b6f0
    /* nop */                                                   // 0x0058b520: nop 
label_0x58b524:
    func_0058dd40();  // 58dd40                                 // 0x0058b524: jal 0x58dd40
    /* nop */                                                   // 0x0058b528: nop 
    func_00591670();  // 591670                                 // 0x0058b52c: jal 0x591670
    /* nop */                                                   // 0x0058b530: nop 
    v1 = -1;                                                    // 0x0058b534: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x58b580;                          // 0x0058b538: beq $v0, $v1, 0x58b580
    a1 = 0x67 << 16;                                            // 0x0058b53c: lui $a1, 0x67
    v1 = 1;                                                     // 0x0058b540: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x58b55c;                          // 0x0058b544: beq $v0, $v1, 0x58b55c
    at = 0x6b << 16;                                            // 0x0058b548: lui $at, 0x6b
    if (v0 == 0) goto label_0x58b6f0;                           // 0x0058b54c: beqz $v0, 0x58b6f0
    /* nop */                                                   // 0x0058b550: nop 
    goto label_0x58b6f0;                                        // 0x0058b554: b 0x58b6f0
    /* nop */                                                   // 0x0058b558: nop 
label_0x58b55c:
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b55c: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b560: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b564: lui $at, 0x6b
    func_0058daf0();  // 58daf0                                 // 0x0058b568: jal 0x58daf0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b56c: sb $v0, -0x1ddf($at)
    v0 = 0x5a;                                                  // 0x0058b570: addiu $v0, $zero, 0x5a
    at = 0x6b << 16;                                            // 0x0058b574: lui $at, 0x6b
    goto label_0x58b6f0;                                        // 0x0058b578: b 0x58b6f0
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b57c: sh $v0, -0x1ddc($at)
label_0x58b580:
    v0 = 0x64;                                                  // 0x0058b580: addiu $v0, $zero, 0x64
    at = 0x6b << 16;                                            // 0x0058b584: lui $at, 0x6b
    a0 = 0x003603e0;  // s1 + 0x960                             // 0x0058b588: addiu $a0, $s1, 0x960
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b58c: sb $v0, -0x1ddf($at)
    a1 = 0x006728a0;  // a1 + 0x28a0                            // 0x0058b590: addiu $a1, $a1, 0x28a0
    func_00107ab8();  // 107ab8                                 // 0x0058b594: jal 0x107ab8
    a2 = 0xb;                                                   // 0x0058b598: addiu $a2, $zero, 0xb
    a1 = 0x67 << 16;                                            // 0x0058b59c: lui $a1, 0x67
    a0 = 0x003603eb;  // s1 + 0x96b                             // 0x0058b5a0: addiu $a0, $s1, 0x96b
    a1 = 0x00672890;  // a1 + 0x2890                            // 0x0058b5a4: addiu $a1, $a1, 0x2890
    func_00107ab8();  // 107ab8                                 // 0x0058b5a8: jal 0x107ab8
    a2 = 9;                                                     // 0x0058b5ac: addiu $a2, $zero, 9
    goto label_0x58b6f0;                                        // 0x0058b5b0: b 0x58b6f0
    /* nop */                                                   // 0x0058b5b4: nop 
label_0x58b5b8:
    func_0058dd40();  // 58dd40                                 // 0x0058b5b8: jal 0x58dd40
    /* nop */                                                   // 0x0058b5bc: nop 
    func_0058dd40();  // 58dd40                                 // 0x0058b5c0: jal 0x58dd40
    a0 = 0x1a;                                                  // 0x0058b5c4: addiu $a0, $zero, 0x1a
    at = 0x6b << 16;                                            // 0x0058b5c8: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058b5cc: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058b5d0: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058b5d4: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b5d8: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058b5dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058b5e0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58b610;                            // 0x0058b5e4: bgtz $v0, 0x58b610
    at = 0x6b << 16;                                            // 0x0058b5e8: lui $at, 0x6b
    at = 0x6b << 16;                                            // 0x0058b5ec: lui $at, 0x6b
    a0 = 0x400;                                                 // 0x0058b5f0: addiu $a0, $zero, 0x400
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b5f4: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b5f8: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b5fc: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058b600: jal 0x58d9c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b604: sb $v0, -0x1ddf($at)
    goto label_0x58b6f0;                                        // 0x0058b608: b 0x58b6f0
    /* nop */                                                   // 0x0058b60c: nop 
label_0x58b610:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058b610: lh $v0, -0x1ddc($at)
    at = (v0 < 0x3c) ? 1 : 0;                                   // 0x0058b614: slti $at, $v0, 0x3c
    if (at == 0) goto label_0x58b6f0;                           // 0x0058b618: beqz $at, 0x58b6f0
    /* nop */                                                   // 0x0058b61c: nop 
    func_0058d450();  // 58d450                                 // 0x0058b620: jal 0x58d450
    /* nop */                                                   // 0x0058b624: nop 
    if (v0 == 0) goto label_0x58b6f0;                           // 0x0058b628: beqz $v0, 0x58b6f0
    at = 0x6b << 16;                                            // 0x0058b62c: lui $at, 0x6b
    a0 = 0x400;                                                 // 0x0058b630: addiu $a0, $zero, 0x400
    v0 = g_006ae221;  // Global at 0x006ae221                   // 0x0058b634: lbu $v0, -0x1ddf($at)
    v0 = v0 + 1;                                                // 0x0058b638: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x0058b63c: lui $at, 0x6b
    func_0058d9c0();  // 58d9c0                                 // 0x0058b640: jal 0x58d9c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b644: sb $v0, -0x1ddf($at)
    goto label_0x58b6f0;                                        // 0x0058b648: b 0x58b6f0
    /* nop */                                                   // 0x0058b64c: nop 
label_0x58b650:
    goto label_0x58b6f0;                                        // 0x0058b650: b 0x58b6f0
    s0 = 1;                                                     // 0x0058b654: addiu $s0, $zero, 1
label_0x58b658:
    func_0058dd40();  // 58dd40                                 // 0x0058b658: jal 0x58dd40
    /* nop */                                                   // 0x0058b65c: nop 
    func_0058dd40();  // 58dd40                                 // 0x0058b660: jal 0x58dd40
    a0 = 0x1a;                                                  // 0x0058b664: addiu $a0, $zero, 0x1a
    at = 0x6b << 16;                                            // 0x0058b668: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058b66c: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x0058b670: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x0058b674: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0058b678: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058b67c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058b680: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58b6a8;                            // 0x0058b684: bgtz $v0, 0x58b6a8
    at = 0x6b << 16;                                            // 0x0058b688: lui $at, 0x6b
    v0 = 6;                                                     // 0x0058b68c: addiu $v0, $zero, 6
    at = 0x6b << 16;                                            // 0x0058b690: lui $at, 0x6b
    a0 = 0x400;                                                 // 0x0058b694: addiu $a0, $zero, 0x400
    func_0058d9c0();  // 58d9c0                                 // 0x0058b698: jal 0x58d9c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b69c: sb $v0, -0x1ddf($at)
    goto label_0x58b6f0;                                        // 0x0058b6a0: b 0x58b6f0
    /* nop */                                                   // 0x0058b6a4: nop 
label_0x58b6a8:
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x0058b6a8: lh $v0, -0x1ddc($at)
    at = (v0 < 0x3c) ? 1 : 0;                                   // 0x0058b6ac: slti $at, $v0, 0x3c
    if (at == 0) goto label_0x58b6f0;                           // 0x0058b6b0: beqz $at, 0x58b6f0
    /* nop */                                                   // 0x0058b6b4: nop 
    func_0058d450();  // 58d450                                 // 0x0058b6b8: jal 0x58d450
    /* nop */                                                   // 0x0058b6bc: nop 
    if (v0 == 0) goto label_0x58b6f0;                           // 0x0058b6c0: beqz $v0, 0x58b6f0
    /* nop */                                                   // 0x0058b6c4: nop 
    v0 = 6;                                                     // 0x0058b6c8: addiu $v0, $zero, 6
    at = 0x6b << 16;                                            // 0x0058b6cc: lui $at, 0x6b
    a0 = 0x400;                                                 // 0x0058b6d0: addiu $a0, $zero, 0x400
    func_0058d9c0();  // 58d9c0                                 // 0x0058b6d4: jal 0x58d9c0
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b6d8: sb $v0, -0x1ddf($at)
    goto label_0x58b6f0;                                        // 0x0058b6dc: b 0x58b6f0
    /* nop */                                                   // 0x0058b6e0: nop 
label_0x58b6e4:
    at = 0x6b << 16;                                            // 0x0058b6e4: lui $at, 0x6b
    g_006ae221 = v0;  // Global at 0x006ae221                   // 0x0058b6e8: sb $v0, -0x1ddf($at)
label_0x58b6ec:
    s0 = -1;                                                    // 0x0058b6ec: addiu $s0, $zero, -1
label_0x58b6f0:
    v0 = s0;                                                    // 0x0058b6f0: move $v0, $s0
label_0x58b6f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058b6f4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058b6f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058b6fc: lq $s0, 0($sp)
    return;                                                     // 0x0058b700: jr $ra
    sp = sp + 0x30;                                             // 0x0058b704: addiu $sp, $sp, 0x30
}