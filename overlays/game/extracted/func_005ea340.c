void func_005ea340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ea340: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ea344: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ea348: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005ea34c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005ea350: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005ea354: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005ea358: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005ea35c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005ea360: addiu $a3, $s0, 0x50
    a0 = 1;                                                     // 0x005ea364: addiu $a0, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x005ea368: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005ea36c: sb $a0, 1($s0)
    v1 = -1;                                                    // 0x005ea370: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x005ea374: sw $v0, 0xf0($s0)
    a2 = 0xff;                                                  // 0x005ea378: addiu $a2, $zero, 0xff
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005ea37c: sb $zero, 0xc9c($s0)
    v0 = 0x20 << 16;                                            // 0x005ea380: lui $v0, 0x20
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005ea384: sh $v1, 0x520($s0)
    a1 = 0x0020ffff;  // v0 | 0xffff                            // 0x005ea388: ori $a1, $v0, 0xffff
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005ea38c: sh $zero, 0xc4c($s0)
    at = 0x25 << 16;                                            // 0x005ea390: lui $at, 0x25
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x005ea394: sb $a0, 0xbbd($s0)
    v1 = 0x18;                                                  // 0x005ea398: addiu $v1, $zero, 0x18
    *(uint8_t*)((s0) + 0xc4a) = 0;                              // 0x005ea39c: sb $zero, 0xc4a($s0)
    v0 = 0xd;                                                   // 0x005ea3a0: addiu $v0, $zero, 0xd
    a3 = *(int32_t*)((s0) + 0xcb0);                             // 0x005ea3a4: lw $a3, 0xcb0($s0)
    a0 = s0;                                                    // 0x005ea3a8: move $a0, $s0
    a3 = a3 | 0x201;                                            // 0x005ea3ac: ori $a3, $a3, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a3;                            // 0x005ea3b0: sw $a3, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xcb6) = a2;                             // 0x005ea3b4: sb $a2, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = a2;                             // 0x005ea3b8: sb $a2, 0xcb7($s0)
    a2 = g_00249b04;  // Global at 0x00249b04                   // 0x005ea3bc: lw $a2, -0x64fc($at)
    *(uint32_t*)((s0) + 0x1a8) = a2;                            // 0x005ea3c0: sw $a2, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005ea3c4: lui $at, 0x25
    a2 = g_00249b08;  // Global at 0x00249b08                   // 0x005ea3c8: lw $a2, -0x64f8($at)
    *(uint32_t*)((s0) + 0x1d8) = a2;                            // 0x005ea3cc: sw $a2, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x005ea3d0: lui $at, 0x73
    a2 = g_00735098;  // Global at 0x00735098                   // 0x005ea3d4: lw $a2, 0x5098($at)
    a2 = *(int32_t*)(a2);                                       // 0x005ea3d8: lw $a2, 0($a2)
    FPU_F3 = *(float*)(a2);  // Load float                      // 0x005ea3dc: lwc1 $f3, 0($a2)
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x005ea3e0: lwc1 $f2, 4($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x005ea3e4: lwc1 $f1, 8($a2)
    FPU_F0 = *(float*)((a2) + 0xc);  // Load float              // 0x005ea3e8: lwc1 $f0, 0xc($a2)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005ea3ec: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005ea3f0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005ea3f4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005ea3f8: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005ea3fc: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005ea400: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005ea404: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005ea408: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005ea40c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005ea410: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005ea414: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005ea418: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005ea41c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005ea420: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005ea424: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005ea428: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005ea42c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005ea430: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005ea434: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005ea438: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = a1;                            // 0x005ea43c: sw $a1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005ea440: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54e) = v1;                             // 0x005ea444: sb $v1, 0x54e($s0)
    func_005f07f0();  // 5f07f0                                 // 0x005ea448: jal 0x5f07f0
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x005ea44c: sb $v0, 0x54d($s0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ea450: lw $v0, -0x5fe4($gp)
    a3 = 3;                                                     // 0x005ea454: addiu $a3, $zero, 3
    v1 = 0xc;                                                   // 0x005ea458: addiu $v1, $zero, 0xc
    a0 = s0 + 0xbfc;                                            // 0x005ea45c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005ea460: move $a1, $zero
    a2 = 4;                                                     // 0x005ea464: addiu $a2, $zero, 4
    *(uint8_t*)((v0) + 0x10) = 0;                               // 0x005ea468: sb $zero, 0x10($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ea46c: lw $v0, -0x5fe4($gp)
    *(uint8_t*)((v0) + 0x24) = 0;                               // 0x005ea470: sb $zero, 0x24($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ea474: lw $v0, -0x5fe4($gp)
    *(uint8_t*)((v0) + 0x71) = a3;                              // 0x005ea478: sb $a3, 0x71($v0)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005ea47c: lw $v0, -0x5fe4($gp)
    func_00107c70();  // 107c70                                 // 0x005ea480: jal 0x107c70
    *(uint8_t*)((v0) + 0x83) = v1;                              // 0x005ea484: sb $v1, 0x83($v0)
    a0 = s0 + 0xc;                                              // 0x005ea488: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005ea48c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ea490: jal 0x107c70
    a2 = 8;                                                     // 0x005ea494: addiu $a2, $zero, 8
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ea498: lbu $a2, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005ea49c: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x005ea4a0: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005ea4a4: addiu $v1, $v1, 0x652
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005ea4a8: lhu $a0, 0x37bc($at)
    a1 = a2 << 1;                                               // 0x005ea4ac: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ea4b0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005ea4b4: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005ea4b8: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005ea4bc: lbu $v1, 0($v1)
    if (a0 == v1) goto label_0x5ea4f8;                          // 0x005ea4c0: beq $a0, $v1, 0x5ea4f8
    a0 = 5;                                                     // 0x005ea4c4: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x005ea4c8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005ea4cc: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005ea4d0: sb $v1, 9($s0)
    a0 = -1;                                                    // 0x005ea4d4: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ea4d8: sb $zero, 0xa($s0)
    v1 = 0xff;                                                  // 0x005ea4dc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ea4e0: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ea4e4: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x005ea4e8: sb $zero, 0xf5($s0)
    *(uint8_t*)((s0) + 0xcba) = a0;                             // 0x005ea4ec: sb $a0, 0xcba($s0)
    goto label_0x5ea61c;                                        // 0x005ea4f0: b 0x5ea61c
    *(uint8_t*)((s0) + 0xcbb) = v1;                             // 0x005ea4f4: sb $v1, 0xcbb($s0)
label_0x5ea4f8:
    v0 = 0x76 << 16;                                            // 0x005ea4f8: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005ea4fc: addiu $v0, $v0, 0x675
    v0 = v0 + a1;                                               // 0x005ea500: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x005ea504: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x005ea508: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x5ea564;                           // 0x005ea50c: beqz $v0, 0x5ea564
    /* nop */                                                   // 0x005ea510: nop 
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x005ea514: lbu $v1, 0xbb6($s0)
    v0 = 0x00249b38;  // gp-0x75b8                              // 0x005ea518: addiu $v0, $gp, -0x75b8
    v0 = v0 + v1;                                               // 0x005ea51c: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005ea520: lbu $a1, 0($v0)
    func_005f0c30();  // 5f0c30                                 // 0x005ea524: jal 0x5f0c30
    a0 = s0;                                                    // 0x005ea528: move $a0, $s0
    v1 = 4;                                                     // 0x005ea52c: addiu $v1, $zero, 4
    a1 = 3;                                                     // 0x005ea530: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005ea534: sb $v1, 8($s0)
    a0 = -1;                                                    // 0x005ea538: addiu $a0, $zero, -1
    a2 = *(uint8_t*)((s0) + 0xbb6);                             // 0x005ea53c: lbu $a2, 0xbb6($s0)
    v1 = 0xff;                                                  // 0x005ea540: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a2;                                 // 0x005ea544: sb $a2, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x005ea548: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ea54c: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005ea550: sh $zero, 0x540($s0)
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x005ea554: sb $zero, 0xf5($s0)
    *(uint8_t*)((s0) + 0xcba) = a0;                             // 0x005ea558: sb $a0, 0xcba($s0)
    goto label_0x5ea61c;                                        // 0x005ea55c: b 0x5ea61c
    *(uint8_t*)((s0) + 0xcbb) = v1;                             // 0x005ea560: sb $v1, 0xcbb($s0)
label_0x5ea564:
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005ea564: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5ea5d4;                           // 0x005ea568: beqz $v0, 0x5ea5d4
    a0 = s0;                                                    // 0x005ea56c: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x005ea570: andi $v1, $v0, 0xff
    v0 = 0x00249b40;  // gp-0x75b0                              // 0x005ea574: addiu $v0, $gp, -0x75b0
    v0 = v0 + v1;                                               // 0x005ea578: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x005ea57c: lbu $a1, 0($v0)
    func_005f0c30();  // 5f0c30                                 // 0x005ea580: jal 0x5f0c30
    a0 = s0;                                                    // 0x005ea584: move $a0, $s0
    a0 = 5;                                                     // 0x005ea588: addiu $a0, $zero, 5
    v1 = 2;                                                     // 0x005ea58c: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005ea590: sb $a0, 8($s0)
    a0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005ea594: lbu $a0, 0xc48($s0)
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x005ea598: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ea59c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ea5a0: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ea5a4: sb $zero, 1($s0)
    a0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005ea5a8: lbu $a0, 0xc48($s0)
    if (a0 == v1) goto label_0x5ea5cc;                          // 0x005ea5ac: beq $a0, $v1, 0x5ea5cc
    v1 = 1;                                                     // 0x005ea5b0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x005ea5b4: sb $zero, 0xf5($s0)
    v1 = -1;                                                    // 0x005ea5b8: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0xcba) = v1;                             // 0x005ea5bc: sb $v1, 0xcba($s0)
    v1 = 0xff;                                                  // 0x005ea5c0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xcbb) = v1;                             // 0x005ea5c4: sb $v1, 0xcbb($s0)
    v1 = 1;                                                     // 0x005ea5c8: addiu $v1, $zero, 1
label_0x5ea5cc:
    goto label_0x5ea61c;                                        // 0x005ea5cc: b 0x5ea61c
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005ea5d0: sb $v1, 0xc9e($s0)
label_0x5ea5d4:
    func_005f0c30();  // 5f0c30                                 // 0x005ea5d4: jal 0x5f0c30
    a1 = 0;                                                     // 0x005ea5d8: move $a1, $zero
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005ea5dc: sb $zero, 0xbbb($s0)
    v0 = 1;                                                     // 0x005ea5e0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005ea5e4: sb $v0, 8($s0)
    v1 = -1;                                                    // 0x005ea5e8: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005ea5ec: sb $zero, 9($s0)
    v0 = 0xff;                                                  // 0x005ea5f0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ea5f4: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x005ea5f8: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ea5fc: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x005ea600: sb $zero, 0xf5($s0)
    *(uint8_t*)((s0) + 0xcba) = v1;                             // 0x005ea604: sb $v1, 0xcba($s0)
    *(uint8_t*)((s0) + 0xcbb) = v0;                             // 0x005ea608: sb $v0, 0xcbb($s0)
    func_005f0dd0();  // 5f0dd0                                 // 0x005ea60c: jal 0x5f0dd0
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ea610: sb $zero, 0xbbd($s0)
    v1 = 1;                                                     // 0x005ea614: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005ea618: sb $v1, 0xc54($s0)
label_0x5ea61c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea61c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ea620: lq $s0, 0($sp)
    return;                                                     // 0x005ea624: jr $ra
    sp = sp + 0x20;                                             // 0x005ea628: addiu $sp, $sp, 0x20
}