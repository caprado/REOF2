void func_006994c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x006994c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006994c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006994c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006994cc: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xd83);                             // 0x006994d0: lbu $v0, 0xd83($a0)
    if (v0 != 0) goto label_0x6995c8;                           // 0x006994d4: bnez $v0, 0x6995c8
    s1 = a0;                                                    // 0x006994d8: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 0xd85);                             // 0x006994dc: lbu $v0, 0xd85($s1)
    if (v0 == 0) goto label_0x699568;                           // 0x006994e0: beqz $v0, 0x699568
    /* nop */                                                   // 0x006994e4: nop 
    func_0069f620();  // 69f620                                 // 0x006994e8: jal 0x69f620
    /* nop */                                                   // 0x006994ec: nop 
    if (v0 == 0) goto label_0x69956c;                           // 0x006994f0: beqz $v0, 0x69956c
    a0 = s1;                                                    // 0x006994f4: move $a0, $s1
    s0 = *(int16_t*)((s1) + 0x92);                              // 0x006994f8: lh $s0, 0x92($s1)
    a0 = s1;                                                    // 0x006994fc: move $a0, $s1
    a2 = 0x1554;                                                // 0x00699500: addiu $a2, $zero, 0x1554
    *(uint16_t*)((s1) + 0x92) = 0;                              // 0x00699504: sh $zero, 0x92($s1)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x00699508: lw $v0, -0x5efc($gp)
    func_00613cf0();  // 613cf0                                 // 0x0069950c: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x00699510: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x699560;                           // 0x00699514: beqz $v0, 0x699560
    /* nop */                                                   // 0x00699518: nop 
    v1 = *(int16_t*)((s1) + 0xd70);                             // 0x0069951c: lh $v1, 0xd70($s1)
    v1 = v1 + 1;                                                // 0x00699520: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0xd70) = v1;                            // 0x00699524: sh $v1, 0xd70($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00699528: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069952c: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0x1e) ? 1 : 0;                                   // 0x00699530: slti $v1, $v1, 0x1e
    if (v1 != 0) goto label_0x699564;                           // 0x00699534: bnez $v1, 0x699564
    /* nop */                                                   // 0x00699538: nop 
    v1 = 1;                                                     // 0x0069953c: addiu $v1, $zero, 1
    a0 = 5;                                                     // 0x00699540: addiu $a0, $zero, 5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00699544: sb $v1, 8($s1)
    v1 = 0xff;                                                  // 0x00699548: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0069954c: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00699550: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00699554: sb $zero, 0xb($s1)
    goto label_0x699bb8;                                        // 0x00699558: b 0x699bb8
    *(uint16_t*)((s1) + 0x92) = s0;                             // 0x0069955c: sh $s0, 0x92($s1)
label_0x699560:
    *(uint16_t*)((s1) + 0xd70) = 0;                             // 0x00699560: sh $zero, 0xd70($s1)
label_0x699564:
    *(uint16_t*)((s1) + 0x92) = s0;                             // 0x00699564: sh $s0, 0x92($s1)
label_0x699568:
    a0 = s1;                                                    // 0x00699568: move $a0, $s1
label_0x69956c:
    func_00612150();  // 612150                                 // 0x0069956c: jal 0x612150
    a1 = 0xfa;                                                  // 0x00699570: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6995bc;                           // 0x00699574: beqz $v0, 0x6995bc
    v1 = 1;                                                     // 0x00699578: addiu $v1, $zero, 1
    func_0069eee0();  // 69eee0                                 // 0x0069957c: jal 0x69eee0
    a0 = s1;                                                    // 0x00699580: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00699584: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x00699588: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6995a4;                          // 0x0069958c: bne $v1, $v0, 0x6995a4
    v0 = 0x3f80 << 16;                                          // 0x00699590: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00699594: lbu $v0, 9($s1)
    if (v0 == 0) goto label_0x6995b8;                           // 0x00699598: beqz $v0, 0x6995b8
    /* nop */                                                   // 0x0069959c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006995a0: lui $v0, 0x3f80
label_0x6995a4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006995a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006995a8: jal 0x55eb00
    a0 = s1;                                                    // 0x006995ac: move $a0, $s1
    goto label_0x699bbc;                                        // 0x006995b0: b 0x699bbc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006995b4: ld $ra, 0x20($sp)
label_0x6995b8:
    v1 = 1;                                                     // 0x006995b8: addiu $v1, $zero, 1
label_0x6995bc:
    v0 = 0x1e;                                                  // 0x006995bc: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s1) + 0xd83) = v1;                             // 0x006995c0: sb $v1, 0xd83($s1)
    *(uint16_t*)((s1) + 0xd6e) = v0;                            // 0x006995c4: sh $v0, 0xd6e($s1)
label_0x6995c8:
    v1 = 1;                                                     // 0x006995c8: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x006995cc: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xd89) = v1;                             // 0x006995d0: sb $v1, 0xd89($s1)
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x006995d4: lbu $a0, 0xa($s1)
    if (a0 == v0) goto label_0x699b14;                          // 0x006995d8: beq $a0, $v0, 0x699b14
    v0 = 0x3f80 << 16;                                          // 0x006995dc: lui $v0, 0x3f80
    if (a0 == v1) goto label_0x699820;                          // 0x006995e0: beq $a0, $v1, 0x699820
    /* nop */                                                   // 0x006995e4: nop 
    if (a0 == 0) goto label_0x699740;                           // 0x006995e8: beqz $a0, 0x699740
    v0 = a0 + 1;                                                // 0x006995ec: addiu $v0, $a0, 1
    v1 = 0xff;                                                  // 0x006995f0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x699604;                          // 0x006995f4: beq $a0, $v1, 0x699604
    /* nop */                                                   // 0x006995f8: nop 
    goto label_0x699bac;                                        // 0x006995fc: b 0x699bac
    v0 = 0x3f80 << 16;                                          // 0x00699600: lui $v0, 0x3f80
label_0x699604:
    v0 = *(uint8_t*)((s1) + 0xbc4);                             // 0x00699604: lbu $v0, 0xbc4($s1)
    if (v0 == v1) goto label_0x699654;                          // 0x00699608: beq $v0, $v1, 0x699654
    /* nop */                                                   // 0x0069960c: nop 
    v0 = *(uint8_t*)((s1) + 0xbc7);                             // 0x00699610: lbu $v0, 0xbc7($s1)
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x00699614: sb $v0, 0xcb7($s1)
    a1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x00699618: lbu $a1, 0xcb7($s1)
    func_00610320();  // 610320                                 // 0x0069961c: jal 0x610320
    a0 = s1 + 0xc60;                                            // 0x00699620: addiu $a0, $s1, 0xc60
    FPU_F2 = *(float*)((s1) + 0xc60);  // Load float            // 0x00699624: lwc1 $f2, 0xc60($s1)
    a0 = s1 + 0xc60;                                            // 0x00699628: addiu $a0, $s1, 0xc60
    FPU_F1 = *(float*)((s1) + 0xc64);  // Load float            // 0x0069962c: lwc1 $f1, 0xc64($s1)
    a1 = s1 + 0xd30;                                            // 0x00699630: addiu $a1, $s1, 0xd30
    FPU_F0 = *(float*)((s1) + 0xc68);  // Load float            // 0x00699634: lwc1 $f0, 0xc68($s1)
    a2 = s1 + 0x38;                                             // 0x00699638: addiu $a2, $s1, 0x38
    *(float*)((s1) + 0xd30) = FPU_F2;  // Store float           // 0x0069963c: swc1 $f2, 0xd30($s1)
    *(float*)((s1) + 0xd34) = FPU_F1;  // Store float           // 0x00699640: swc1 $f1, 0xd34($s1)
    func_00610b10();  // 610b10                                 // 0x00699644: jal 0x610b10
    *(float*)((s1) + 0xd38) = FPU_F0;  // Store float           // 0x00699648: swc1 $f0, 0xd38($s1)
    goto label_0x699698;                                        // 0x0069964c: b 0x699698
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x00699650: sb $v0, 0xcb7($s1)
label_0x699654:
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x00699654: lb $a2, 0xcb6($s1)
    a0 = s1 + 0xc60;                                            // 0x00699658: addiu $a0, $s1, 0xc60
    t0 = g_0024b1dc;  // Global at 0x0024b1dc (gp-0x5f14)       // 0x0069965c: lb $t0, -0x5f14($gp)
    a1 = s1 + 0x38;                                             // 0x00699660: addiu $a1, $s1, 0x38
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x00699664: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x00699668: jal 0x610570
    a3 = 0;                                                     // 0x0069966c: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x00699670: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x00699674: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x00699678: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x699698;                          // 0x0069967c: bne $v1, $v0, 0x699698
    /* nop */                                                   // 0x00699680: nop 
    a0 = s1;                                                    // 0x00699684: move $a0, $s1
    func_0069e9e0();  // 69e9e0                                 // 0x00699688: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069968c: move $a1, $zero
    goto label_0x699bb8;                                        // 0x00699690: b 0x699bb8
    /* nop */                                                   // 0x00699694: nop 
label_0x699698:
    v0 = 1;                                                     // 0x00699698: addiu $v0, $zero, 1
    at = 0x74 << 16;                                            // 0x0069969c: lui $at, 0x74
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006996a0: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006996a4: sb $zero, 0xb($s1)
    v1 = g_0073c530;  // Global at 0x0073c530                   // 0x006996a8: lh $v1, -0x3ad0($at)
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006996ac: lhu $v0, 0x1f2($s1)
    if (v1 == v0) goto label_0x6996e0;                          // 0x006996b0: beq $v1, $v0, 0x6996e0
    v0 = 0x3f80 << 16;                                          // 0x006996b4: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006996b8: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006996bc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006996c0: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x006996c4: addiu $a1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006996c8: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x006996cc: jal 0x69f480
    a2 = 0;                                                     // 0x006996d0: move $a2, $zero
    goto label_0x6996f0;                                        // 0x006996d4: b 0x6996f0
    a0 = 1;                                                     // 0x006996d8: addiu $a0, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x006996dc: lui $v0, 0x3f80
label_0x6996e0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006996e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006996e4: jal 0x55eb00
    a0 = s1;                                                    // 0x006996e8: move $a0, $s1
    a0 = 1;                                                     // 0x006996ec: addiu $a0, $zero, 1
label_0x6996f0:
    func_001ae5c0();  // 1ae5c0                                 // 0x006996f0: jal 0x1ae5c0
    /* nop */                                                   // 0x006996f4: nop 
    v1 = v0 & 0xffff;                                           // 0x006996f8: andi $v1, $v0, 0xffff
    a0 = 0x00249fd0;  // gp-0x7120                              // 0x006996fc: addiu $a0, $gp, -0x7120
    a1 = v1 & 3;                                                // 0x00699700: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x00699704: sll $a1, $a1, 1
    v1 = 0x3b;                                                  // 0x00699708: addiu $v1, $zero, 0x3b
    a0 = a0 + a1;                                               // 0x0069970c: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x00699710: lh $a0, 0($a0)
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x00699714: sh $a0, 0xe($s1)
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x00699718: lh $a1, 0xe($s1)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069971c: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00699720: div $zero, $a1, $a0
    /* nop */                                                   // 0x00699724: nop 
    /* nop */                                                   // 0x00699728: nop 
    a0 = lo;                                                    // 0x0069972c: mflo $a0
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x00699730: sh $a0, 0xe($s1)
    goto label_0x699bb8;                                        // 0x00699734: b 0x699bb8
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x00699738: sb $v1, 0xc54($s1)
    v0 = a0 + 1;                                                // 0x0069973c: addiu $v0, $a0, 1
label_0x699740:
    at = 0x74 << 16;                                            // 0x00699740: lui $at, 0x74
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00699744: sb $v0, 0xa($s1)
    v1 = g_0073c530;  // Global at 0x0073c530                   // 0x00699748: lh $v1, -0x3ad0($at)
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0069974c: lhu $v0, 0x1f2($s1)
    if (v1 == v0) goto label_0x6997b4;                          // 0x00699750: beq $v1, $v0, 0x6997b4
    v0 = 0x3f80 << 16;                                          // 0x00699754: lui $v0, 0x3f80
    func_0069f850();  // 69f850                                 // 0x00699758: jal 0x69f850
    a0 = s1;                                                    // 0x0069975c: move $a0, $s1
    if (v0 < 0) goto label_0x699778;                            // 0x00699760: bltz $v0, 0x699778
    v1 = (unsigned)v0 >> 1;                                     // 0x00699764: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00699768: mtc1 $v0, $f0
    goto label_0x699790;                                        // 0x0069976c: b 0x699790
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699770: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00699774: srl $v1, $v0, 1
label_0x699778:
    v0 = v0 & 1;                                                // 0x00699778: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0069977c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699780: mtc1 $v1, $f0
    /* nop */                                                   // 0x00699784: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699788: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0069978c: add.s $f12, $f12, $f12
label_0x699790:
    v0 = 0x41a0 << 16;                                          // 0x00699790: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00699794: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699798: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x0069979c: addiu $a1, $zero, 2
    func_0069f480();  // 69f480                                 // 0x006997a0: jal 0x69f480
    a2 = 0;                                                     // 0x006997a4: move $a2, $zero
    goto label_0x6997c4;                                        // 0x006997a8: b 0x6997c4
    FPU_F2 = *(float*)((s1) + 0xc60);  // Load float            // 0x006997ac: lwc1 $f2, 0xc60($s1)
    v0 = 0x3f80 << 16;                                          // 0x006997b0: lui $v0, 0x3f80
label_0x6997b4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006997b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006997b8: jal 0x55eb00
    a0 = s1;                                                    // 0x006997bc: move $a0, $s1
    FPU_F2 = *(float*)((s1) + 0xc60);  // Load float            // 0x006997c0: lwc1 $f2, 0xc60($s1)
label_0x6997c4:
    a0 = 0x3c;                                                  // 0x006997c4: addiu $a0, $zero, 0x3c
    FPU_F1 = *(float*)((s1) + 0xc64);  // Load float            // 0x006997c8: lwc1 $f1, 0xc64($s1)
    v1 = 0x78;                                                  // 0x006997cc: addiu $v1, $zero, 0x78
    FPU_F0 = *(float*)((s1) + 0xc68);  // Load float            // 0x006997d0: lwc1 $f0, 0xc68($s1)
    *(float*)((s1) + 0xd30) = FPU_F2;  // Store float           // 0x006997d4: swc1 $f2, 0xd30($s1)
    *(float*)((s1) + 0xd34) = FPU_F1;  // Store float           // 0x006997d8: swc1 $f1, 0xd34($s1)
    *(float*)((s1) + 0xd38) = FPU_F0;  // Store float           // 0x006997dc: swc1 $f0, 0xd38($s1)
    *(uint8_t*)((s1) + 0xbc6) = 0;                              // 0x006997e0: sb $zero, 0xbc6($s1)
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006997e4: lbu $a1, -0x5f20($gp)
    lo = a0 / a1; hi = a0 % a1;                                 // 0x006997e8: div $zero, $a0, $a1
    /* nop */                                                   // 0x006997ec: nop 
    /* nop */                                                   // 0x006997f0: nop 
    a0 = lo;                                                    // 0x006997f4: mflo $a0
    lo1 = v1 / a1; hi1 = v1 % a1;                               // 0x006997f8: div1 $zero, $v1, $a1
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x006997fc: sh $a0, 0xc($s1)
    /* nop */                                                   // 0x00699800: nop 
    v1 = lo1;                                                   // 0x00699804: mflo1 $v1
    a0 = (int64_t)v1 << 0x30;                                   // 0x00699808: dsll32 $a0, $v1, 0x10
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0069980c: lh $v1, 0xe($s1)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00699810: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x00699814: addu $v1, $v1, $a0
    goto label_0x699bb8;                                        // 0x00699818: b 0x699bb8
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0069981c: sh $v1, 0xe($s1)
label_0x699820:
    FPU_F1 = *(float*)((s1) + 0xc60);  // Load float            // 0x00699820: lwc1 $f1, 0xc60($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00699824: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00699828: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069982c: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x00699830: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00699834: lwc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x00699838: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069983c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00699840: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x00699844: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x00699848: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069984c: madd.s $f12, $f0, $f0
    v0 = 0x4248 << 16;                                          // 0x00699850: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00699854: mtc1 $v0, $f1
    /* nop */                                                   // 0x00699858: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0069985c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6999a0;                         // 0x00699860: bc1f 0x6999a0
    /* nop */                                                   // 0x00699864: nop 
    *(uint8_t*)((s1) + 0xd83) = 0;                              // 0x00699868: sb $zero, 0xd83($s1)
    v0 = 0xff;                                                  // 0x0069986c: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((s1) + 0xbc4);                             // 0x00699870: lbu $v1, 0xbc4($s1)
    if (v1 == v0) goto label_0x6998f8;                          // 0x00699874: beq $v1, $v0, 0x6998f8
    /* nop */                                                   // 0x00699878: nop 
    v1 = *(uint8_t*)((s1) + 0xbc6);                             // 0x0069987c: lbu $v1, 0xbc6($s1)
    a0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x00699880: lbu $a0, 0xcb7($s1)
    v0 = v1 + s1;                                               // 0x00699884: addu $v0, $v1, $s1
    v0 = *(uint8_t*)((v0) + 0xbc4);                             // 0x00699888: lbu $v0, 0xbc4($v0)
    if (a0 != v0) goto label_0x6998dc;                          // 0x0069988c: bne $a0, $v0, 0x6998dc
    /* nop */                                                   // 0x00699890: nop 
    v0 = v1 ^ 1;                                                // 0x00699894: xori $v0, $v1, 1
    *(uint8_t*)((s1) + 0xbc6) = v0;                             // 0x00699898: sb $v0, 0xbc6($s1)
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x0069989c: lbu $v0, 0xcb7($s1)
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x006998a0: sb $v0, 0xcb6($s1)
    v0 = *(uint8_t*)((s1) + 0xbc6);                             // 0x006998a4: lbu $v0, 0xbc6($s1)
    v0 = v0 + s1;                                               // 0x006998a8: addu $v0, $v0, $s1
    v0 = *(uint8_t*)((v0) + 0xbc4);                             // 0x006998ac: lbu $v0, 0xbc4($v0)
    *(uint8_t*)((s1) + 0xbc7) = v0;                             // 0x006998b0: sb $v0, 0xbc7($s1)
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006998b4: sb $v0, 0xcb7($s1)
    a1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006998b8: lbu $a1, 0xcb7($s1)
    func_00610320();  // 610320                                 // 0x006998bc: jal 0x610320
    a0 = s1 + 0xd30;                                            // 0x006998c0: addiu $a0, $s1, 0xd30
    a0 = s1 + 0xc60;                                            // 0x006998c4: addiu $a0, $s1, 0xc60
    a1 = s1 + 0xd30;                                            // 0x006998c8: addiu $a1, $s1, 0xd30
    func_00610b10();  // 610b10                                 // 0x006998cc: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x006998d0: addiu $a2, $s1, 0x38
    goto label_0x699954;                                        // 0x006998d4: b 0x699954
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006998d8: sb $v0, 0xcb7($s1)
label_0x6998dc:
    *(uint8_t*)((s1) + 0xcb6) = a0;                             // 0x006998dc: sb $a0, 0xcb6($s1)
    a1 = s1 + 0xd30;                                            // 0x006998e0: addiu $a1, $s1, 0xd30
    a0 = s1 + 0xc60;                                            // 0x006998e4: addiu $a0, $s1, 0xc60
    func_00610b10();  // 610b10                                 // 0x006998e8: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x006998ec: addiu $a2, $s1, 0x38
    goto label_0x699954;                                        // 0x006998f0: b 0x699954
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006998f4: sb $v0, 0xcb7($s1)
label_0x6998f8:
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006998f8: lbu $v0, 0xcb7($s1)
    a0 = s1 + 0xc60;                                            // 0x006998fc: addiu $a0, $s1, 0xc60
    a1 = s1 + 0x38;                                             // 0x00699900: addiu $a1, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x00699904: sb $v0, 0xcb6($s1)
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x00699908: lb $a2, 0xcb6($s1)
    t0 = g_0024b1dc;  // Global at 0x0024b1dc (gp-0x5f14)       // 0x0069990c: lb $t0, -0x5f14($gp)
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x00699910: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x00699914: jal 0x610570
    a3 = 0;                                                     // 0x00699918: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x0069991c: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x00699920: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x00699924: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x699954;                          // 0x00699928: bne $v1, $v0, 0x699954
    /* nop */                                                   // 0x0069992c: nop 
    v0 = 0x3f80 << 16;                                          // 0x00699930: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699934: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699938: jal 0x55eb00
    a0 = s1;                                                    // 0x0069993c: move $a0, $s1
    a0 = s1;                                                    // 0x00699940: move $a0, $s1
    func_0069e9e0();  // 69e9e0                                 // 0x00699944: jal 0x69e9e0
    a1 = 0;                                                     // 0x00699948: move $a1, $zero
    goto label_0x699bb8;                                        // 0x0069994c: b 0x699bb8
    /* nop */                                                   // 0x00699950: nop 
label_0x699954:
    v0 = 0x44;                                                  // 0x00699954: addiu $v0, $zero, 0x44
    a0 = 1;                                                     // 0x00699958: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x0069995c: sb $v0, 0xc54($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x00699960: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x00699964: sb $a0, 0xa($s1)
    v1 = v0 & 0xffff;                                           // 0x00699968: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x0069996c: andi $v1, $v1, 3
    v0 = 0x00249fd0;  // gp-0x7120                              // 0x00699970: addiu $v0, $gp, -0x7120
    v1 = v1 << 1;                                               // 0x00699974: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00699978: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0069997c: lh $v0, 0($v0)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00699980: sh $v0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00699984: lh $v1, 0xe($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00699988: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069998c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00699990: nop 
    /* nop */                                                   // 0x00699994: nop 
    v0 = lo;                                                    // 0x00699998: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0069999c: sh $v0, 0xe($s1)
label_0x6999a0:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006999a0: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x006999a4: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006999a8: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006999ac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006999b0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6999e0;                            // 0x006999b4: bgtz $v0, 0x6999e0
    /* nop */                                                   // 0x006999b8: nop 
    v0 = 0x3f80 << 16;                                          // 0x006999bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006999c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006999c4: jal 0x55eb00
    a0 = s1;                                                    // 0x006999c8: move $a0, $s1
    a0 = s1;                                                    // 0x006999cc: move $a0, $s1
    func_0069e9e0();  // 69e9e0                                 // 0x006999d0: jal 0x69e9e0
    a1 = 0;                                                     // 0x006999d4: move $a1, $zero
    goto label_0x699bb8;                                        // 0x006999d8: b 0x699bb8
    /* nop */                                                   // 0x006999dc: nop 
label_0x6999e0:
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x006999e0: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x006999e4: move $a0, $s1
    t0 = *(int8_t*)((s1) + 0xca0);                              // 0x006999e8: lb $t0, 0xca0($s1)
    a1 = s1 + 0xc60;                                            // 0x006999ec: addiu $a1, $s1, 0xc60
    func_00613e30();  // 613e30                                 // 0x006999f0: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006999f4: addiu $a3, $zero, 0x6aa4
    v1 = *(int8_t*)((s1) + 0xc9f);                              // 0x006999f8: lb $v1, 0xc9f($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x006999fc: dsll32 $a0, $v0, 0x10
    v0 = -1;                                                    // 0x00699a00: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x699aa4;                          // 0x00699a04: beq $v1, $v0, 0x699aa4
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00699a08: dsra32 $a0, $a0, 0x10
    v0 = 1;                                                     // 0x00699a0c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x699a38;                          // 0x00699a10: beq $v1, $v0, 0x699a38
    /* nop */                                                   // 0x00699a14: nop 
    if (v1 == 0) goto label_0x699a28;                           // 0x00699a18: beqz $v1, 0x699a28
    /* nop */                                                   // 0x00699a1c: nop 
    goto label_0x699ba8;                                        // 0x00699a20: b 0x699ba8
    /* nop */                                                   // 0x00699a24: nop 
label_0x699a28:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00699a28: lh $v0, 0x92($s1)
    v0 = v0 + a0;                                               // 0x00699a2c: addu $v0, $v0, $a0
    goto label_0x699ba8;                                        // 0x00699a30: b 0x699ba8
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00699a34: sh $v0, 0x92($s1)
label_0x699a38:
    v1 = 2;                                                     // 0x00699a38: addiu $v1, $zero, 2
    v0 = 0x1d4;                                                 // 0x00699a3c: addiu $v0, $zero, 0x1d4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00699a40: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x00699a44: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x00699a48: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x00699a4c: jal 0x69f940
    a1 = 6;                                                     // 0x00699a50: addiu $a1, $zero, 6
    if (v0 < 0) goto label_0x699a6c;                            // 0x00699a54: bltz $v0, 0x699a6c
    v1 = (unsigned)v0 >> 1;                                     // 0x00699a58: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00699a5c: mtc1 $v0, $f0
    goto label_0x699a84;                                        // 0x00699a60: b 0x699a84
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699a64: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00699a68: srl $v1, $v0, 1
label_0x699a6c:
    v0 = v0 & 1;                                                // 0x00699a6c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00699a70: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699a74: mtc1 $v1, $f0
    /* nop */                                                   // 0x00699a78: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699a7c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x00699a80: add.s $f12, $f12, $f12
label_0x699a84:
    v0 = 0x41a0 << 16;                                          // 0x00699a84: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00699a88: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699a8c: mtc1 $v0, $f13
    a1 = 6;                                                     // 0x00699a90: addiu $a1, $zero, 6
    func_0069f480();  // 69f480                                 // 0x00699a94: jal 0x69f480
    a2 = 0;                                                     // 0x00699a98: move $a2, $zero
    goto label_0x699ba8;                                        // 0x00699a9c: b 0x699ba8
    /* nop */                                                   // 0x00699aa0: nop 
label_0x699aa4:
    v1 = 2;                                                     // 0x00699aa4: addiu $v1, $zero, 2
    v0 = 0 | 0xfe2c;                                            // 0x00699aa8: ori $v0, $zero, 0xfe2c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00699aac: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x00699ab0: move $a0, $s1
    *(uint16_t*)((s1) + 0xd6c) = v0;                            // 0x00699ab4: sh $v0, 0xd6c($s1)
    func_0069f940();  // 69f940                                 // 0x00699ab8: jal 0x69f940
    a1 = 5;                                                     // 0x00699abc: addiu $a1, $zero, 5
    if (v0 < 0) goto label_0x699ad8;                            // 0x00699ac0: bltz $v0, 0x699ad8
    v1 = (unsigned)v0 >> 1;                                     // 0x00699ac4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00699ac8: mtc1 $v0, $f0
    goto label_0x699af0;                                        // 0x00699acc: b 0x699af0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699ad0: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00699ad4: srl $v1, $v0, 1
label_0x699ad8:
    v0 = v0 & 1;                                                // 0x00699ad8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00699adc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699ae0: mtc1 $v1, $f0
    /* nop */                                                   // 0x00699ae4: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699ae8: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x00699aec: add.s $f12, $f12, $f12
label_0x699af0:
    v0 = 0x41a0 << 16;                                          // 0x00699af0: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00699af4: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699af8: mtc1 $v0, $f13
    a1 = 5;                                                     // 0x00699afc: addiu $a1, $zero, 5
    func_0069f480();  // 69f480                                 // 0x00699b00: jal 0x69f480
    a2 = 0;                                                     // 0x00699b04: move $a2, $zero
    goto label_0x699bb8;                                        // 0x00699b08: b 0x699bb8
    /* nop */                                                   // 0x00699b0c: nop 
    v0 = 0x3f80 << 16;                                          // 0x00699b10: lui $v0, 0x3f80
label_0x699b14:
    v1 = *(int16_t*)((s1) + 0xd6c);                             // 0x00699b14: lh $v1, 0xd6c($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699b18: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x00699b1c: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00699b20: lh $v0, 0x92($s1)
    v0 = v0 + v1;                                               // 0x00699b24: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x00699b28: jal 0x55eb00
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00699b2c: sh $v0, 0x92($s1)
    a0 = s1;                                                    // 0x00699b30: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x00699b34: addiu $a1, $s1, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x00699b38: jal 0x613cf0
    a2 = 0x4718;                                                // 0x00699b3c: addiu $a2, $zero, 0x4718
    if (v0 == 0) goto label_0x699bb8;                           // 0x00699b40: beqz $v0, 0x699bb8
    /* nop */                                                   // 0x00699b44: nop 
    v0 = 1;                                                     // 0x00699b48: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00699b4c: move $a0, $s1
    func_0069f850();  // 69f850                                 // 0x00699b50: jal 0x69f850
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00699b54: sb $v0, 0xa($s1)
    if (v0 < 0) goto label_0x699b70;                            // 0x00699b58: bltz $v0, 0x699b70
    v1 = (unsigned)v0 >> 1;                                     // 0x00699b5c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00699b60: mtc1 $v0, $f0
    goto label_0x699b88;                                        // 0x00699b64: b 0x699b88
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699b68: cvt.s.w $f12, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00699b6c: srl $v1, $v0, 1
label_0x699b70:
    v0 = v0 & 1;                                                // 0x00699b70: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00699b74: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00699b78: mtc1 $v1, $f0
    /* nop */                                                   // 0x00699b7c: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00699b80: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x00699b84: add.s $f12, $f12, $f12
label_0x699b88:
    v0 = 0x41a0 << 16;                                          // 0x00699b88: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x00699b8c: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00699b90: mtc1 $v0, $f13
    a1 = 2;                                                     // 0x00699b94: addiu $a1, $zero, 2
    func_0069f480();  // 69f480                                 // 0x00699b98: jal 0x69f480
    a2 = 0;                                                     // 0x00699b9c: move $a2, $zero
    goto label_0x699bb8;                                        // 0x00699ba0: b 0x699bb8
    /* nop */                                                   // 0x00699ba4: nop 
label_0x699ba8:
    v0 = 0x3f80 << 16;                                          // 0x00699ba8: lui $v0, 0x3f80
label_0x699bac:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00699bac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00699bb0: jal 0x55eb00
    a0 = s1;                                                    // 0x00699bb4: move $a0, $s1
label_0x699bb8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00699bb8: ld $ra, 0x20($sp)
label_0x699bbc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00699bbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00699bc0: lq $s0, 0($sp)
    return;                                                     // 0x00699bc4: jr $ra
    sp = sp + 0x30;                                             // 0x00699bc8: addiu $sp, $sp, 0x30
}