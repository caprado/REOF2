void func_0060c370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060c370: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060c374: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060c378: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060c37c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060c380: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060c384: move $s0, $a0
    v1 = v1 | 0x18;                                             // 0x0060c388: ori $v1, $v1, 0x18
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060c38c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060c390: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060c394: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60c3a4;                           // 0x0060c398: beqz $v0, 0x60c3a4
    v1 = 0xa;                                                   // 0x0060c39c: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c3a0: sb $v1, 0xa($s0)
label_0x60c3a4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060c3a4: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0060c3a8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x60c824;                          // 0x0060c3ac: beq $a0, $v1, 0x60c824
    v1 = 0xe;                                                   // 0x0060c3b0: addiu $v1, $zero, 0xe
    if (a0 == v1) goto label_0x60c7fc;                          // 0x0060c3b4: beq $a0, $v1, 0x60c7fc
    /* nop */                                                   // 0x0060c3b8: nop 
    v1 = 0xd;                                                   // 0x0060c3bc: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x60c758;                          // 0x0060c3c0: beq $a0, $v1, 0x60c758
    v1 = 0xc;                                                   // 0x0060c3c4: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x60c728;                          // 0x0060c3c8: beq $a0, $v1, 0x60c728
    /* nop */                                                   // 0x0060c3cc: nop 
    v1 = 0xb;                                                   // 0x0060c3d0: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x60c6f0;                          // 0x0060c3d4: beq $a0, $v1, 0x60c6f0
    v1 = 0xa;                                                   // 0x0060c3d8: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x60c5d0;                          // 0x0060c3dc: beq $a0, $v1, 0x60c5d0
    /* nop */                                                   // 0x0060c3e0: nop 
    v1 = 2;                                                     // 0x0060c3e4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60c580;                          // 0x0060c3e8: beq $a0, $v1, 0x60c580
    a1 = 1;                                                     // 0x0060c3ec: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x60c450;                          // 0x0060c3f0: beq $a0, $a1, 0x60c450
    /* nop */                                                   // 0x0060c3f4: nop 
    if (a0 == 0) goto label_0x60c408;                           // 0x0060c3f8: beqz $a0, 0x60c408
    v1 = a0 + 1;                                                // 0x0060c3fc: addiu $v1, $a0, 1
    goto label_0x60c878;                                        // 0x0060c400: b 0x60c878
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060c404: ld $ra, 0x10($sp)
label_0x60c408:
    v0 = 0x28;                                                  // 0x0060c408: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c40c: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0060c410: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060c414: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060c418: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0060c41c: sb $a1, 0xd14($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060c420: lw $v1, 0xbb8($s0)
    v0 = -0x69;                                                 // 0x0060c424: addiu $v0, $zero, -0x69
    a0 = s0;                                                    // 0x0060c428: move $a0, $s0
    v0 = v1 & v0;                                               // 0x0060c42c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060c430: sw $v0, 0xbb8($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060c434: lw $v0, 0xbb8($s0)
    v0 = v0 | 8;                                                // 0x0060c438: ori $v0, $v0, 8
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0060c43c: sw $v0, 0xbb8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060c440: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060c444: sw $zero, 0x4e8($s0)
    func_006332c0();  // 6332c0                                 // 0x0060c448: jal 0x6332c0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060c44c: sw $zero, 0x4ec($s0)
label_0x60c450:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060c450: lbu $a0, 0xa($s0)
    v1 = 0x1044;                                                // 0x0060c454: addiu $v1, $zero, 0x1044
    a0 = a0 + 1;                                                // 0x0060c458: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0060c45c: sb $a0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x0060c460: lh $a0, 0x520($s0)
    if (a0 == v1) goto label_0x60c488;                          // 0x0060c464: beq $a0, $v1, 0x60c488
    v1 = 0xa;                                                   // 0x0060c468: addiu $v1, $zero, 0xa
    v1 = 0x1043;                                                // 0x0060c46c: addiu $v1, $zero, 0x1043
    if (a0 == v1) goto label_0x60c480;                          // 0x0060c470: beq $a0, $v1, 0x60c480
    v1 = 0xa;                                                   // 0x0060c474: addiu $v1, $zero, 0xa
    goto label_0x60c490;                                        // 0x0060c478: b 0x60c490
    a0 = *(uint8_t*)((s0) + 0xbb3);                             // 0x0060c47c: lbu $a0, 0xbb3($s0)
label_0x60c480:
    goto label_0x60c518;                                        // 0x0060c480: b 0x60c518
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c484: sb $v1, 0xa($s0)
label_0x60c488:
    goto label_0x60c518;                                        // 0x0060c488: b 0x60c518
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c48c: sb $v1, 0xa($s0)
label_0x60c490:
    v1 = 3;                                                     // 0x0060c490: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60c500;                          // 0x0060c494: beq $a0, $v1, 0x60c500
    v1 = 2;                                                     // 0x0060c498: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60c4e0;                          // 0x0060c49c: beq $a0, $v1, 0x60c4e0
    /* nop */                                                   // 0x0060c4a0: nop 
    v1 = 1;                                                     // 0x0060c4a4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60c4c0;                          // 0x0060c4a8: beq $a0, $v1, 0x60c4c0
    /* nop */                                                   // 0x0060c4ac: nop 
    if (a0 == 0) goto label_0x60c4c0;                           // 0x0060c4b0: beqz $a0, 0x60c4c0
    /* nop */                                                   // 0x0060c4b4: nop 
    goto label_0x60c51c;                                        // 0x0060c4b8: b 0x60c51c
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0060c4bc: lh $v1, 0x544($s0)
label_0x60c4c0:
    v0 = 0x4120 << 16;                                          // 0x0060c4c0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c4c4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c4c8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c4cc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c4d0: jal 0x5a4bf0
    a1 = 0x1024;                                                // 0x0060c4d4: addiu $a1, $zero, 0x1024
    goto label_0x60c518;                                        // 0x0060c4d8: b 0x60c518
    /* nop */                                                   // 0x0060c4dc: nop 
label_0x60c4e0:
    v0 = 0x4120 << 16;                                          // 0x0060c4e0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c4e4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c4e8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c4ec: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c4f0: jal 0x5a4bf0
    a1 = 0x1025;                                                // 0x0060c4f4: addiu $a1, $zero, 0x1025
    goto label_0x60c518;                                        // 0x0060c4f8: b 0x60c518
    /* nop */                                                   // 0x0060c4fc: nop 
label_0x60c500:
    v0 = 0x4120 << 16;                                          // 0x0060c500: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c504: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c508: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c50c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c510: jal 0x5a4bf0
    a1 = 0x1026;                                                // 0x0060c514: addiu $a1, $zero, 0x1026
label_0x60c518:
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0060c518: lh $v1, 0x544($s0)
label_0x60c51c:
    at = 0x31 << 16;                                            // 0x0060c51c: lui $at, 0x31
    v1 = v1 | 1;                                                // 0x0060c520: ori $v1, $v1, 1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060c524: sh $v1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x0060c528: sw $zero, 0xba8($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060c52c: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x60c55c;                           // 0x0060c530: beqz $v1, 0x60c55c
    /* nop */                                                   // 0x0060c534: nop 
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0060c538: lwc1 $f0, 0x1e8($s0)
    v1 = 0x4000 << 16;                                          // 0x0060c53c: lui $v1, 0x4000
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060c540: mtc1 $v1, $f1
    /* nop */                                                   // 0x0060c544: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0060c548: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0060c54c: nop 
    /* nop */                                                   // 0x0060c550: nop 
    goto label_0x60c560;                                        // 0x0060c554: b 0x60c560
    /* nop */                                                   // 0x0060c558: nop 
label_0x60c55c:
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0060c55c: lwc1 $f1, 0x1e8($s0)
label_0x60c560:
    v1 = 0x3f80 << 16;                                          // 0x0060c560: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060c564: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060c568: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0060c56c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0060c570: nop 
    /* nop */                                                   // 0x0060c574: nop 
    goto label_0x60c874;                                        // 0x0060c578: b 0x60c874
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x0060c57c: swc1 $f0, 0xbac($s0)
label_0x60c580:
    v0 = 0x3f80 << 16;                                          // 0x0060c580: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060c584: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060c588: jal 0x55eb00
    a0 = s0;                                                    // 0x0060c58c: move $a0, $s0
    if (v0 == 0) goto label_0x60c874;                           // 0x0060c590: beqz $v0, 0x60c874
    /* nop */                                                   // 0x0060c594: nop 
    v0 = 0xa;                                                   // 0x0060c598: addiu $v0, $zero, 0xa
    a0 = s0;                                                    // 0x0060c59c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0060c5a0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c5a4: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060c5a8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c5ac: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c5b0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c5b4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c5b8: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x0060c5bc: addiu $a1, $zero, 0x1043
    func_0055efb0();  // 55efb0                                 // 0x0060c5c0: jal 0x55efb0
    a0 = s0;                                                    // 0x0060c5c4: move $a0, $s0
    goto label_0x60c874;                                        // 0x0060c5c8: b 0x60c874
    /* nop */                                                   // 0x0060c5cc: nop 
label_0x60c5d0:
    v1 = a0 + 1;                                                // 0x0060c5d0: addiu $v1, $a0, 1
    v0 = 0x28;                                                  // 0x0060c5d4: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c5d8: sb $v1, 0xa($s0)
    a1 = -0x69;                                                 // 0x0060c5dc: addiu $a1, $zero, -0x69
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060c5e0: sb $v0, 0x54b($s0)
    at = 0x31 << 16;                                            // 0x0060c5e4: lui $at, 0x31
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060c5e8: lw $a2, 0xbb8($s0)
    a0 = 0x1e;                                                  // 0x0060c5ec: addiu $a0, $zero, 0x1e
    v1 = 0x3c;                                                  // 0x0060c5f0: addiu $v1, $zero, 0x3c
    v0 = 0x1044;                                                // 0x0060c5f4: addiu $v0, $zero, 0x1044
    a1 = a2 & a1;                                               // 0x0060c5f8: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060c5fc: sw $a1, 0xbb8($s0)
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060c600: lw $a1, 0xbb8($s0)
    a1 = a1 | 8;                                                // 0x0060c604: ori $a1, $a1, 8
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060c608: sw $a1, 0xbb8($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060c60c: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x0060c610: movz $a0, $v1, $a1
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0060c614: sh $a0, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0060c618: lh $v1, 0x520($s0)
    if (v1 == v0) goto label_0x60c64c;                          // 0x0060c61c: beq $v1, $v0, 0x60c64c
    v0 = 0x3f80 << 16;                                          // 0x0060c620: lui $v0, 0x3f80
    v0 = 0x1043;                                                // 0x0060c624: addiu $v0, $zero, 0x1043
    if (v1 == v0) goto label_0x60c638;                          // 0x0060c628: beq $v1, $v0, 0x60c638
    v0 = 0x3f80 << 16;                                          // 0x0060c62c: lui $v0, 0x3f80
    goto label_0x60c660;                                        // 0x0060c630: b 0x60c660
    a0 = s0;                                                    // 0x0060c634: move $a0, $s0
label_0x60c638:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060c638: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060c63c: jal 0x55eb00
    a0 = s0;                                                    // 0x0060c640: move $a0, $s0
    goto label_0x60c6e0;                                        // 0x0060c644: b 0x60c6e0
    a0 = s0;                                                    // 0x0060c648: move $a0, $s0
label_0x60c64c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060c64c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060c650: jal 0x55eb00
    a0 = s0;                                                    // 0x0060c654: move $a0, $s0
    goto label_0x60c6dc;                                        // 0x0060c658: b 0x60c6dc
    /* nop */                                                   // 0x0060c65c: nop 
label_0x60c660:
    func_0055eff0();  // 55eff0                                 // 0x0060c660: jal 0x55eff0
    /* nop */                                                   // 0x0060c664: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0060c668: lw $v0, 0x34($s0)
    a0 = s0 + 0x38;                                             // 0x0060c66c: addiu $a0, $s0, 0x38
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x0060c670: lw $v0, 0x874($v0)
    func_00349ed0();  // 349ed0                                 // 0x0060c674: jal 0x349ed0
    a1 = v0 + 0x30;                                             // 0x0060c678: addiu $a1, $v0, 0x30
    v1 = (int64_t)v0 << 0x30;                                   // 0x0060c67c: dsll32 $v1, $v0, 0x10
    at = 0 | 0x8000;                                            // 0x0060c680: ori $at, $zero, 0x8000
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060c684: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060c688: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0060c68c: subu $v0, $v1, $v0
    v0 = v0 + 0x4000;                                           // 0x0060c690: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x0060c694: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x0060c698: slt $at, $v0, $at
    if (at == 0) goto label_0x60c6c4;                           // 0x0060c69c: beqz $at, 0x60c6c4
    /* nop */                                                   // 0x0060c6a0: nop 
    v0 = 0x4120 << 16;                                          // 0x0060c6a4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c6a8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c6ac: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c6b0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c6b4: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x0060c6b8: addiu $a1, $zero, 0x1043
    goto label_0x60c6dc;                                        // 0x0060c6bc: b 0x60c6dc
    /* nop */                                                   // 0x0060c6c0: nop 
label_0x60c6c4:
    v0 = 0x4120 << 16;                                          // 0x0060c6c4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c6c8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c6cc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c6d0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c6d4: jal 0x5a4bf0
    a1 = 0x1044;                                                // 0x0060c6d8: addiu $a1, $zero, 0x1044
label_0x60c6dc:
    a0 = s0;                                                    // 0x0060c6dc: move $a0, $s0
label_0x60c6e0:
    func_0055efb0();  // 55efb0                                 // 0x0060c6e0: jal 0x55efb0
    /* nop */                                                   // 0x0060c6e4: nop 
    goto label_0x60c874;                                        // 0x0060c6e8: b 0x60c874
    /* nop */                                                   // 0x0060c6ec: nop 
label_0x60c6f0:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0060c6f0: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x60c708;                           // 0x0060c6f4: bnez $v0, 0x60c708
    /* nop */                                                   // 0x0060c6f8: nop 
    v0 = a0 + 1;                                                // 0x0060c6fc: addiu $v0, $a0, 1
    goto label_0x60c710;                                        // 0x0060c700: b 0x60c710
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c704: sb $v0, 0xa($s0)
label_0x60c708:
    v0 = v0 + -1;                                               // 0x0060c708: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0060c70c: sh $v0, 0xc($s0)
label_0x60c710:
    v0 = 0x3f80 << 16;                                          // 0x0060c710: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060c714: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060c718: jal 0x55eb00
    a0 = s0;                                                    // 0x0060c71c: move $a0, $s0
    goto label_0x60c874;                                        // 0x0060c720: b 0x60c874
    /* nop */                                                   // 0x0060c724: nop 
label_0x60c728:
    v0 = 0x3f80 << 16;                                          // 0x0060c728: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060c72c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060c730: jal 0x55eb00
    a0 = s0;                                                    // 0x0060c734: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060c738: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060c73c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60c874;                           // 0x0060c740: blez $v1, 0x60c874
    /* nop */                                                   // 0x0060c744: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060c748: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060c74c: addiu $v1, $v1, 1
    goto label_0x60c874;                                        // 0x0060c750: b 0x60c874
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c754: sb $v1, 0xa($s0)
label_0x60c758:
    v0 = a0 + 1;                                                // 0x0060c758: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0060c75c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0060c760: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c764: sb $v0, 0xa($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0060c768: lw $v0, 0x34($s0)
    a0 = s0 + 0x38;                                             // 0x0060c76c: addiu $a0, $s0, 0x38
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x0060c770: lw $v0, 0x874($v0)
    func_00349ed0();  // 349ed0                                 // 0x0060c774: jal 0x349ed0
    a1 = v0 + 0x30;                                             // 0x0060c778: addiu $a1, $v0, 0x30
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0060c77c: lh $v1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0060c780: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0060c784: dsra32 $v0, $v0, 0x10
    at = 0 | 0x8000;                                            // 0x0060c788: ori $at, $zero, 0x8000
    v0 = v0 - v1;                                               // 0x0060c78c: subu $v0, $v0, $v1
    v0 = v0 + 0x4000;                                           // 0x0060c790: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x0060c794: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x0060c798: slt $at, $v0, $at
    if (at == 0) goto label_0x60c7c8;                           // 0x0060c79c: beqz $at, 0x60c7c8
    /* nop */                                                   // 0x0060c7a0: nop 
    v0 = 0x4120 << 16;                                          // 0x0060c7a4: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060c7a8: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c7ac: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060c7b0: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c7b4: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060c7b8: jal 0x5a4ff0
    a1 = 0x0071df40;  // a1 + -0x20c0                           // 0x0060c7bc: addiu $a1, $a1, -0x20c0
    goto label_0x60c7ec;                                        // 0x0060c7c0: b 0x60c7ec
    a0 = s0;                                                    // 0x0060c7c4: move $a0, $s0
label_0x60c7c8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c7c8: mtc1 $zero, $f12
    v0 = v1 + -0x8000;                                          // 0x0060c7cc: addiu $v0, $v1, -0x8000
    a1 = 0x72 << 16;                                            // 0x0060c7d0: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060c7d4: move $a0, $s0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060c7d8: sh $v0, 0x92($s0)
    a1 = 0x0071df48;  // a1 + -0x20b8                           // 0x0060c7dc: addiu $a1, $a1, -0x20b8
    func_005a4ff0();  // 5a4ff0                                 // 0x0060c7e0: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0060c7e4: mov.s $f13, $f12
    a0 = s0;                                                    // 0x0060c7e8: move $a0, $s0
label_0x60c7ec:
    func_006332c0();  // 6332c0                                 // 0x0060c7ec: jal 0x6332c0
    /* nop */                                                   // 0x0060c7f0: nop 
    goto label_0x60c874;                                        // 0x0060c7f4: b 0x60c874
    /* nop */                                                   // 0x0060c7f8: nop 
label_0x60c7fc:
    v0 = 0x3f80 << 16;                                          // 0x0060c7fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060c800: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060c804: jal 0x55eb00
    a0 = s0;                                                    // 0x0060c808: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060c80c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060c810: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60c874;                           // 0x0060c814: blez $v1, 0x60c874
    v1 = 0xff;                                                  // 0x0060c818: addiu $v1, $zero, 0xff
    goto label_0x60c874;                                        // 0x0060c81c: b 0x60c874
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c820: sb $v1, 0xa($s0)
label_0x60c824:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060c824: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060c828: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060c82c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060c830: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060c834: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060c838: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060c83c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060c840: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060c844: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c848: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060c84c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060c850: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060c854: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c858: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c85c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c860: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c864: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060c868: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060c86c: jal 0x55efb0
    a0 = s0;                                                    // 0x0060c870: move $a0, $s0
label_0x60c874:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060c874: ld $ra, 0x10($sp)
label_0x60c878:
    s0 = *(vec128_t*)(sp);                                      // 0x0060c878: lq $s0, 0($sp)
    return;                                                     // 0x0060c87c: jr $ra
    sp = sp + 0x20;                                             // 0x0060c880: addiu $sp, $sp, 0x20
}