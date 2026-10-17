void func_006da2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006da2b0: lbu $v1, 9($a0)
    v0 = 0x0024a338;  // gp-0x6db8                              // 0x006da2b4: addiu $v0, $gp, -0x6db8
    v1 = v1 << 2;                                               // 0x006da2b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006da2bc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006da2c0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006da2c4: jr $v0
    /* nop */                                                   // 0x006da2c8: nop 
    /* nop */                                                   // 0x006da2cc: nop 
    sp = sp + -0x20;                                            // 0x006da2d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006da2d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006da2d8: sq $s0, 0($sp)
    func_00615170();  // 615170                                 // 0x006da2dc: jal 0x615170
    s0 = a0;                                                    // 0x006da2e0: move $s0, $a0
    a0 = v0 & 0xff;                                             // 0x006da2e4: andi $a0, $v0, 0xff
    v1 = a0 << 4;                                               // 0x006da2e8: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x006da2ec: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006da2f0: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006da2f4: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006da2f8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006da2fc: addu $v0, $v0, $v1
    g_0024b298 = v0;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006da300: sw $v0, -0x5e58($gp)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006da304: sw $v0, 0x24($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006da308: lw $v0, -0x5e58($gp)
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x006da30c: lbu $v0, 3($v0)
    *(uint8_t*)((s0) + 0xc43) = v0;                             // 0x006da310: sb $v0, 0xc43($s0)
    *(uint8_t*)((s0) + 0xd5d) = 0;                              // 0x006da314: sb $zero, 0xd5d($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006da318: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006da31c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006da320: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006da324: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006da328: addiu $a3, $s0, 0x50
    a0 = s0 + 0xbfc;                                            // 0x006da32c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x006da330: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006da334: jal 0x107c70
    a2 = 4;                                                     // 0x006da338: addiu $a2, $zero, 4
    a0 = s0 + 0xc;                                              // 0x006da33c: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006da340: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006da344: jal 0x107c70
    a2 = 8;                                                     // 0x006da348: addiu $a2, $zero, 8
    v1 = 1;                                                     // 0x006da34c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006da350: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x006da354: sb $v1, 0x54f($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006da358: lbu $v0, 0xc48($s0)
    if (v0 == v1) goto label_0x6da36c;                          // 0x006da35c: beq $v0, $v1, 0x6da36c
    /* nop */                                                   // 0x006da360: nop 
    goto label_0x6da3dc;                                        // 0x006da364: b 0x6da3dc
    v0 = 5;                                                     // 0x006da368: addiu $v0, $zero, 5
label_0x6da36c:
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006da36c: sb $zero, 8($s0)
    a0 = 0xf;                                                   // 0x006da370: addiu $a0, $zero, 0xf
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006da374: sb $v1, 9($s0)
    v0 = 0xff;                                                  // 0x006da378: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006da37c: sb $zero, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x006da380: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006da384: sb $zero, 0xb($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x006da388: addiu $v1, $v1, 0x671
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006da38c: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006da390: sb $v0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006da394: lbu $a1, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006da398: lbu $v0, -0x5f20($gp)
    a0 = a1 << 1;                                               // 0x006da39c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006da3a0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006da3a4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006da3a8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006da3ac: lbu $v1, 0($v1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x006da3b0: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006da3b4: dsra32 $a0, $a0, 0x10
    v1 = a0 << 4;                                               // 0x006da3b8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006da3bc: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006da3c0: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006da3c4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006da3c8: nop 
    /* nop */                                                   // 0x006da3cc: nop 
    v0 = lo;                                                    // 0x006da3d0: mflo $v0
    goto label_0x6da3fc;                                        // 0x006da3d4: b 0x6da3fc
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006da3d8: sh $v0, 0xe($s0)
label_0x6da3dc:
    v1 = 0xf;                                                   // 0x006da3dc: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006da3e0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006da3e4: sb $zero, 9($s0)
    v0 = 0xff;                                                  // 0x006da3e8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006da3ec: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006da3f0: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006da3f4: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006da3f8: sb $v0, 0x32($s0)
label_0x6da3fc:
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006da3fc: lw $v0, 0xcb0($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006da400: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006da404: move $a0, $s0
    a1 = 0;                                                     // 0x006da408: move $a1, $zero
    FPU_F13 = FPU_F12;                                          // 0x006da40c: mov.s $f13, $f12
    a2 = 0;                                                     // 0x006da410: move $a2, $zero
    v0 = v0 | 0x201;                                            // 0x006da414: ori $v0, $v0, 0x201
    func_006ddbe0();  // 6ddbe0                                 // 0x006da418: jal 0x6ddbe0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006da41c: sw $v0, 0xcb0($s0)
    v1 = 0x3f80 << 16;                                          // 0x006da420: lui $v1, 0x3f80
    a0 = -1;                                                    // 0x006da424: addiu $a0, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x006da428: sw $v1, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006da42c: sb $zero, 0xc9c($s0)
    v1 = 1;                                                     // 0x006da430: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x006da434: sh $a0, 0x520($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006da438: sh $zero, 0xc4c($s0)
    *(uint16_t*)((s0) + 0xd6e) = 0;                             // 0x006da43c: sh $zero, 0xd6e($s0)
    *(uint8_t*)((s0) + 0xd83) = 0;                              // 0x006da440: sb $zero, 0xd83($s0)
    *(uint16_t*)((s0) + 0xd62) = v1;                            // 0x006da444: sh $v1, 0xd62($s0)
    *(uint16_t*)((s0) + 0xd68) = 0;                             // 0x006da448: sh $zero, 0xd68($s0)
    *(uint8_t*)((s0) + 0xcb7) = 0;                              // 0x006da44c: sb $zero, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xcb6) = 0;                              // 0x006da450: sb $zero, 0xcb6($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006da454: lh $v1, 0x540($s0)
    *(uint16_t*)((s0) + 0x542) = v1;                            // 0x006da458: sh $v1, 0x542($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006da45c: lh $v1, 0x540($s0)
    v1 = v1 + -0x3e8;                                           // 0x006da460: addiu $v1, $v1, -0x3e8
    *(uint16_t*)((s0) + 0xd66) = v1;                            // 0x006da464: sh $v1, 0xd66($s0)
    goto label_0x6da484;                                        // 0x006da468: b 0x6da484
    g_0024b2a4 = 0;  // Global at 0x0024b2a4 (gp-0x5e4c)        // 0x006da46c: sh $zero, -0x5e4c($gp)
label_0x6da470:
    v1 = s0 + v1;                                               // 0x006da470: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x1ff) = 0;                              // 0x006da474: sb $zero, 0x1ff($v1)
    v1 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006da478: lh $v1, -0x5e4c($gp)
    v1 = v1 + 1;                                                // 0x006da47c: addiu $v1, $v1, 1
    g_0024b2a4 = v1;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006da480: sh $v1, -0x5e4c($gp)
label_0x6da484:
    v1 = *(int32_t*)((s0) + 0x51c);                             // 0x006da484: lw $v1, 0x51c($s0)
    a0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006da488: lh $a0, -0x5e4c($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006da48c: lbu $v1, 1($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006da490: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6da470;                           // 0x006da494: bnez $v1, 0x6da470
    v1 = a0 << 5;                                               // 0x006da498: sll $v1, $a0, 5
    v1 = 8;                                                     // 0x006da49c: addiu $v1, $zero, 8
    a0 = 0xc;                                                   // 0x006da4a0: addiu $a0, $zero, 0xc
    *(uint8_t*)((s0) + 0xd49) = v1;                             // 0x006da4a4: sb $v1, 0xd49($s0)
    at = 0x75 << 16;                                            // 0x006da4a8: lui $at, 0x75
    *(uint8_t*)((s0) + 0xd5b) = a0;                             // 0x006da4ac: sb $a0, 0xd5b($s0)
    v1 = 0x20 << 16;                                            // 0x006da4b0: lui $v1, 0x20
    a3 = g_0074caf4;  // Global at 0x0074caf4                   // 0x006da4b4: lw $a3, -0x350c($at)
    a2 = 0x0020ffff;  // v1 | 0xffff                            // 0x006da4b8: ori $a2, $v1, 0xffff
    a1 = 0x10;                                                  // 0x006da4bc: addiu $a1, $zero, 0x10
    a0 = 0x16;                                                  // 0x006da4c0: addiu $a0, $zero, 0x16
    v1 = 1;                                                     // 0x006da4c4: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x006da4c8: sw $a3, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x006da4cc: lui $at, 0x25
    a3 = g_0024a324;  // Global at 0x0024a324                   // 0x006da4d0: lw $a3, -0x5cdc($at)
    *(uint32_t*)((s0) + 0x1d8) = a3;                            // 0x006da4d4: sw $a3, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006da4d8: lui $at, 0x73
    a3 = g_007350ec;  // Global at 0x007350ec                   // 0x006da4dc: lw $a3, 0x50ec($at)
    a3 = *(int32_t*)((a3) + 4);                                 // 0x006da4e0: lw $a3, 4($a3)
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x006da4e4: lwc1 $f3, 0($a3)
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x006da4e8: lwc1 $f2, 4($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x006da4ec: lwc1 $f1, 8($a3)
    FPU_F0 = *(float*)((a3) + 0xc);  // Load float              // 0x006da4f0: lwc1 $f0, 0xc($a3)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006da4f4: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006da4f8: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006da4fc: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006da500: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006da504: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006da508: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006da50c: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006da510: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006da514: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006da518: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006da51c: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006da520: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006da524: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006da528: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006da52c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006da530: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006da534: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006da538: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006da53c: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006da540: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = a2;                            // 0x006da544: sw $a2, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006da548: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a1;                             // 0x006da54c: sb $a1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a0;                             // 0x006da550: sb $a0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xca0) = v1;                             // 0x006da554: sb $v1, 0xca0($s0)
    *(uint16_t*)((s0) + 0xd60) = 0;                             // 0x006da558: sh $zero, 0xd60($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x006da55c: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x006da560: sb $zero, 0xd14($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da564: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006da568: lq $s0, 0($sp)
    return;                                                     // 0x006da56c: jr $ra
    sp = sp + 0x20;                                             // 0x006da570: addiu $sp, $sp, 0x20
}