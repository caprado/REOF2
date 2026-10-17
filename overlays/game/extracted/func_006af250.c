void func_006af250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006af250: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006af254: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006af258: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006af25c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006af260: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x6af624;                           // 0x006af264: beqz $s0, 0x6af624
    s1 = a0;                                                    // 0x006af268: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x006af26c: lbu $v0, 8($s1)
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x006af270: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x006af274: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x006af278: sb $v0, 0xbfd($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006af27c: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006af280: sb $zero, 0xb($s1)
    a0 = *(uint8_t*)((s1) + 0xc42);                             // 0x006af284: lbu $a0, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x006af288: lbu $v0, 0xc43($s1)
    v1 = a0 << 2;                                               // 0x006af28c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x006af290: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x006af294: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x006af298: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x006af29c: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x006af2a0: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006af2a4: lh $v0, 0xc00($v0)
    v0 = (v0 < 0xfa) ? 1 : 0;                                   // 0x006af2a8: slti $v0, $v0, 0xfa
    if (v0 != 0) goto label_0x6af2c0;                           // 0x006af2ac: bnez $v0, 0x6af2c0
    a0 = s1;                                                    // 0x006af2b0: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006af2b4: lh $v0, 0x12($s1)
    if (v0 <= 0) goto label_0x6af2d0;                           // 0x006af2b8: blez $v0, 0x6af2d0
    /* nop */                                                   // 0x006af2bc: nop 
label_0x6af2c0:
    func_006af1a0();  // 6af1a0                                 // 0x006af2c0: jal 0x6af1a0
    /* nop */                                                   // 0x006af2c4: nop 
    goto label_0x6af628;                                        // 0x006af2c8: b 0x6af628
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006af2cc: ld $ra, 0x20($sp)
label_0x6af2d0:
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006af2d0: lbu $v1, 0xbbb($s1)
    v0 = 2;                                                     // 0x006af2d4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6af314;                          // 0x006af2d8: beq $v1, $v0, 0x6af314
    v0 = 0x42c8 << 16;                                          // 0x006af2dc: lui $v0, 0x42c8
    v0 = 1;                                                     // 0x006af2e0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6af308;                          // 0x006af2e4: beq $v1, $v0, 0x6af308
    v0 = 0x437a << 16;                                          // 0x006af2e8: lui $v0, 0x437a
    if (v1 == 0) goto label_0x6af2fc;                           // 0x006af2ec: beqz $v1, 0x6af2fc
    v0 = 0x4416 << 16;                                          // 0x006af2f0: lui $v0, 0x4416
    goto label_0x6af320;                                        // 0x006af2f4: b 0x6af320
    FPU_F12 = *(float*)((s1) + 0xbd4);  // Load float           // 0x006af2f8: lwc1 $f12, 0xbd4($s1)
label_0x6af2fc:
    a1 = 0x3ffc;                                                // 0x006af2fc: addiu $a1, $zero, 0x3ffc
    goto label_0x6af31c;                                        // 0x006af300: b 0x6af31c
    *(uint32_t*)((s1) + 0xbd4) = v0;                            // 0x006af304: sw $v0, 0xbd4($s1)
label_0x6af308:
    a1 = 0x3ffc;                                                // 0x006af308: addiu $a1, $zero, 0x3ffc
    goto label_0x6af31c;                                        // 0x006af30c: b 0x6af31c
    *(uint32_t*)((s1) + 0xbd4) = v0;                            // 0x006af310: sw $v0, 0xbd4($s1)
label_0x6af314:
    a1 = 1 << 16;                                               // 0x006af314: lui $a1, 1
    *(uint32_t*)((s1) + 0xbd4) = v0;                            // 0x006af318: sw $v0, 0xbd4($s1)
label_0x6af31c:
    FPU_F12 = *(float*)((s1) + 0xbd4);  // Load float           // 0x006af31c: lwc1 $f12, 0xbd4($s1)
label_0x6af320:
    a0 = s1;                                                    // 0x006af320: move $a0, $s1
    func_0057a8e0();  // 57a8e0                                 // 0x006af324: jal 0x57a8e0
    a2 = 3;                                                     // 0x006af328: addiu $a2, $zero, 3
    a0 = (int64_t)v0 << 0x38;                                   // 0x006af32c: dsll32 $a0, $v0, 0x18
    a1 = 4;                                                     // 0x006af330: addiu $a1, $zero, 4
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006af334: dsra32 $a0, $a0, 0x18
    if (a0 == a1) goto label_0x6af474;                          // 0x006af338: beq $a0, $a1, 0x6af474
    v1 = 3;                                                     // 0x006af33c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6af380;                          // 0x006af340: beq $a0, $v1, 0x6af380
    v0 = 2;                                                     // 0x006af344: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x6af370;                          // 0x006af348: beq $a0, $v0, 0x6af370
    /* nop */                                                   // 0x006af34c: nop 
    v0 = 1;                                                     // 0x006af350: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6af364;                          // 0x006af354: beq $a0, $v0, 0x6af364
    /* nop */                                                   // 0x006af358: nop 
    goto label_0x6af5cc;                                        // 0x006af35c: b 0x6af5cc
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006af360: sb $v0, 8($s1)
label_0x6af364:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006af364: sb $v0, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af368: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x006af36c: sb $a1, 9($s1)
label_0x6af370:
    v0 = 1;                                                     // 0x006af370: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006af374: sb $v0, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af378: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006af37c: sb $v1, 9($s1)
label_0x6af380:
    a0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006af380: lbu $a0, 0xbbb($s1)
    if (a0 != 0) goto label_0x6af3f0;                           // 0x006af384: bnez $a0, 0x6af3f0
    /* nop */                                                   // 0x006af388: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006af38c: lwc1 $f1, 0xbec($s1)
    v0 = 0x4348 << 16;                                          // 0x006af390: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006af394: mtc1 $v0, $f0
    /* nop */                                                   // 0x006af398: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006af39c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6af3f0;                         // 0x006af3a0: bc1f 0x6af3f0
    /* nop */                                                   // 0x006af3a4: nop 
    v0 = *(int16_t*)((s1) + 0xbf4);                             // 0x006af3a8: lh $v0, 0xbf4($s1)
    at = (v0 < 0x4000) ? 1 : 0;                                 // 0x006af3ac: slti $at, $v0, 0x4000
    if (at == 0) goto label_0x6af3c0;                           // 0x006af3b0: beqz $at, 0x6af3c0
    at = (v0 < -0x3fff) ? 1 : 0;                                // 0x006af3b4: slti $at, $v0, -0x3fff
    if (at == 0) goto label_0x6af3f0;                           // 0x006af3b8: beqz $at, 0x6af3f0
    /* nop */                                                   // 0x006af3bc: nop 
label_0x6af3c0:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006af3c0: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x8dc8;                                           // 0x006af3c4: andi $v0, $v0, 0x8dc8
    if (v0 != 0) goto label_0x6af3f0;                           // 0x006af3c8: bnez $v0, 0x6af3f0
    /* nop */                                                   // 0x006af3cc: nop 
    v1 = *(uint8_t*)((s1) + 0xbfc);                             // 0x006af3d0: lbu $v1, 0xbfc($s1)
    v0 = 2;                                                     // 0x006af3d4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6af3f0;                          // 0x006af3d8: beq $v1, $v0, 0x6af3f0
    /* nop */                                                   // 0x006af3dc: nop 
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006af3e0: sb $v0, 8($s1)
    v0 = 3;                                                     // 0x006af3e4: addiu $v0, $zero, 3
    goto label_0x6af5d0;                                        // 0x006af3e8: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006af3ec: sb $v0, 9($s1)
label_0x6af3f0:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006af3f0: lwc1 $f1, 0xbec($s1)
    FPU_F0 = *(float*)((s1) + 0xbd4);  // Load float            // 0x006af3f4: lwc1 $f0, 0xbd4($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006af3f8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6af418;                         // 0x006af3fc: bc1f 0x6af418
    v0 = 2;                                                     // 0x006af400: addiu $v0, $zero, 2
    v1 = 1;                                                     // 0x006af404: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x006af408: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af40c: sb $v1, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af410: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006af414: sb $v0, 9($s1)
label_0x6af418:
    if (a0 != v0) goto label_0x6af464;                          // 0x006af418: bne $a0, $v0, 0x6af464
    v1 = 1;                                                     // 0x006af41c: addiu $v1, $zero, 1
    v0 = 0x4348 << 16;                                          // 0x006af420: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006af424: mtc1 $v0, $f0
    /* nop */                                                   // 0x006af428: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006af42c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6af460;                         // 0x006af430: bc1f 0x6af460
    a0 = 1;                                                     // 0x006af434: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006af438: jal 0x1ae5c0
    /* nop */                                                   // 0x006af43c: nop 
    v0 = v0 & 0xffff;                                           // 0x006af440: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x006af444: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x6af460;                           // 0x006af448: bnez $v0, 0x6af460
    v1 = 1;                                                     // 0x006af44c: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x006af450: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af454: sb $v1, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af458: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006af45c: sb $v0, 9($s1)
label_0x6af460:
    v1 = 1;                                                     // 0x006af460: addiu $v1, $zero, 1
label_0x6af464:
    v0 = 4;                                                     // 0x006af464: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af468: sb $v1, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af46c: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006af470: sb $v0, 9($s1)
label_0x6af474:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006af474: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x8dc8;                                           // 0x006af478: andi $v0, $v0, 0x8dc8
    if (v0 != 0) goto label_0x6af5bc;                           // 0x006af47c: bnez $v0, 0x6af5bc
    v1 = 1;                                                     // 0x006af480: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006af484: lbu $v0, 0xbbb($s1)
    a0 = 2;                                                     // 0x006af488: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x6af588;                          // 0x006af48c: beq $v0, $a0, 0x6af588
    v1 = 1;                                                     // 0x006af490: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6af500;                          // 0x006af494: beq $v0, $v1, 0x6af500
    /* nop */                                                   // 0x006af498: nop 
    if (v0 == 0) goto label_0x6af4ac;                           // 0x006af49c: beqz $v0, 0x6af4ac
    /* nop */                                                   // 0x006af4a0: nop 
    goto label_0x6af5d4;                                        // 0x006af4a4: b 0x6af5d4
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006af4a8: lbu $v1, 8($s1)
label_0x6af4ac:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006af4ac: lwc1 $f1, 0xbec($s1)
    v0 = 0x437a << 16;                                          // 0x006af4b0: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006af4b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006af4b8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006af4bc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6af4d4;                         // 0x006af4c0: bc1f 0x6af4d4
    v0 = 0x4416 << 16;                                          // 0x006af4c4: lui $v0, 0x4416
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006af4c8: sb $a0, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af4cc: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006af4d0: sb $zero, 9($s1)
label_0x6af4d4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006af4d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006af4d8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006af4dc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6af4f4;                         // 0x006af4e0: bc1f 0x6af4f4
    /* nop */                                                   // 0x006af4e4: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006af4e8: sb $a0, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af4ec: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006af4f0: sb $v1, 9($s1)
label_0x6af4f4:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af4f4: sb $v1, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af4f8: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x006af4fc: sb $a1, 9($s1)
label_0x6af500:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006af500: lwc1 $f1, 0xbec($s1)
    v0 = 0x437a << 16;                                          // 0x006af504: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006af508: mtc1 $v0, $f0
    /* nop */                                                   // 0x006af50c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006af510: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6af57c;                         // 0x006af514: bc1f 0x6af57c
    /* nop */                                                   // 0x006af518: nop 
    v1 = 0x74 << 16;                                            // 0x006af51c: lui $v1, 0x74
    a0 = sp + 0x30;                                             // 0x006af520: addiu $a0, $sp, 0x30
    v1 = 0x0073e0e8;  // v1 + -0x1f18                           // 0x006af524: addiu $v1, $v1, -0x1f18
    a1 = s1 + 0x50;                                             // 0x006af528: addiu $a1, $s1, 0x50
    v0 = g_0073e0e8;  // Global at 0x0073e0e8                   // 0x006af52c: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006af530: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x006af534: sd $v0, 0($a0)
    func_001917f0();  // 1917f0                                 // 0x006af538: jal 0x1917f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006af53c: swc1 $f0, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x006af540: lwc1 $f1, 0x34($sp)
    v0 = 0x3f00 << 16;                                          // 0x006af544: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006af548: mtc1 $v0, $f0
    /* nop */                                                   // 0x006af54c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006af550: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6af56c;                         // 0x006af554: bc1f 0x6af56c
    v1 = 1;                                                     // 0x006af558: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x006af55c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006af560: sb $v0, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af564: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006af568: sb $zero, 9($s1)
label_0x6af56c:
    v0 = 3;                                                     // 0x006af56c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af570: sb $v1, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af574: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006af578: sb $v0, 9($s1)
label_0x6af57c:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af57c: sb $v1, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af580: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x006af584: sb $a1, 9($s1)
label_0x6af588:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006af588: lwc1 $f1, 0xbec($s1)
    v0 = 0x42c8 << 16;                                          // 0x006af58c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006af590: mtc1 $v0, $f0
    /* nop */                                                   // 0x006af594: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006af598: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6af5b0;                         // 0x006af59c: bc1f 0x6af5b0
    v0 = 1;                                                     // 0x006af5a0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006af5a4: sb $a0, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af5a8: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x006af5ac: sb $a0, 9($s1)
label_0x6af5b0:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006af5b0: sb $v0, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af5b4: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x006af5b8: sb $a1, 9($s1)
label_0x6af5bc:
    v0 = 3;                                                     // 0x006af5bc: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af5c0: sb $v1, 8($s1)
    goto label_0x6af5d0;                                        // 0x006af5c4: b 0x6af5d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006af5c8: sb $v0, 9($s1)
label_0x6af5cc:
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006af5cc: sb $v1, 9($s1)
label_0x6af5d0:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006af5d0: lbu $v1, 8($s1)
label_0x6af5d4:
    v0 = 1;                                                     // 0x006af5d4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6af614;                          // 0x006af5d8: bne $v1, $v0, 0x6af614
    a0 = s1;                                                    // 0x006af5dc: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0xbf4);                             // 0x006af5e0: lh $v0, 0xbf4($s1)
    at = (v0 < 0x2001) ? 1 : 0;                                 // 0x006af5e4: slti $at, $v0, 0x2001
    if (at == 0) goto label_0x6af5f8;                           // 0x006af5e8: beqz $at, 0x6af5f8
    at = (v0 < -0x2000) ? 1 : 0;                                // 0x006af5ec: slti $at, $v0, -0x2000
    if (at == 0) goto label_0x6af610;                           // 0x006af5f0: beqz $at, 0x6af610
    /* nop */                                                   // 0x006af5f4: nop 
label_0x6af5f8:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x006af5f8: lbu $a0, 9($s1)
    v1 = 1;                                                     // 0x006af5fc: addiu $v1, $zero, 1
    v0 = 5;                                                     // 0x006af600: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 0xb) = a0;                               // 0x006af604: sb $a0, 0xb($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006af608: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006af60c: sb $v0, 9($s1)
label_0x6af610:
    a0 = s1;                                                    // 0x006af610: move $a0, $s1
label_0x6af614:
    func_006af6f0();  // 6af6f0                                 // 0x006af614: jal 0x6af6f0
    /* nop */                                                   // 0x006af618: nop 
    v1 = 7;                                                     // 0x006af61c: addiu $v1, $zero, 7
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x006af620: sb $v1, 0xc54($s1)
label_0x6af624:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006af624: ld $ra, 0x20($sp)
label_0x6af628:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006af628: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006af62c: lq $s0, 0($sp)
    return;                                                     // 0x006af630: jr $ra
    sp = sp + 0x40;                                             // 0x006af634: addiu $sp, $sp, 0x40
}