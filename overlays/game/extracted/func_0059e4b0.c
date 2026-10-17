void func_0059e4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059e4b0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0059e4b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059e4b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059e4bc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059e4c0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0059e4c4: move $s0, $a0
    v1 = v1 | 0x10;                                             // 0x0059e4c8: ori $v1, $v1, 0x10
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059e4cc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0059e4d0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059e4d4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59e4e4;                           // 0x0059e4d8: beqz $v0, 0x59e4e4
    /* nop */                                                   // 0x0059e4dc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059e4e0: sb $zero, 0xa($s0)
label_0x59e4e4:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059e4e4: lw $v1, 0xbb8($s0)
    v0 = 0xff;                                                  // 0x0059e4e8: addiu $v0, $zero, 0xff
    v1 = v1 | 0x8000;                                           // 0x0059e4ec: ori $v1, $v1, 0x8000
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0059e4f0: sw $v1, 0xbb8($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e4f4: lbu $a0, 0xa($s0)
    if (a0 == v0) goto label_0x59e6d4;                          // 0x0059e4f8: beq $a0, $v0, 0x59e6d4
    /* nop */                                                   // 0x0059e4fc: nop 
    v0 = 2;                                                     // 0x0059e500: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x59e624;                          // 0x0059e504: beq $a0, $v0, 0x59e624
    v1 = 1;                                                     // 0x0059e508: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x59e548;                          // 0x0059e50c: beq $a0, $v1, 0x59e548
    /* nop */                                                   // 0x0059e510: nop 
    if (a0 == 0) goto label_0x59e524;                           // 0x0059e514: beqz $a0, 0x59e524
    v0 = 0x1f;                                                  // 0x0059e518: addiu $v0, $zero, 0x1f
    goto label_0x59e6d4;                                        // 0x0059e51c: b 0x59e6d4
    /* nop */                                                   // 0x0059e520: nop 
label_0x59e524:
    a0 = s0;                                                    // 0x0059e524: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0059e528: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0059e52c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0059e530: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0059e534: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0059e538: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e53c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0059e540: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059e544: sb $v0, 0xa($s0)
label_0x59e548:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059e548: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0059e54c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0059e550: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0059e554: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059e558: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0059e55c: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x59e574;                           // 0x0059e560: beqz $v0, 0x59e574
    v0 = 0x4120 << 16;                                          // 0x0059e564: lui $v0, 0x4120
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0059e568: mtc1 $zero, $f13
    goto label_0x59e57c;                                        // 0x0059e56c: b 0x59e57c
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0059e570: lbu $v1, 9($s0)
label_0x59e574:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059e574: mtc1 $v0, $f13
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0059e578: lbu $v1, 9($s0)
label_0x59e57c:
    v0 = 0x11;                                                  // 0x0059e57c: addiu $v0, $zero, 0x11
    if (v1 != v0) goto label_0x59e58c;                          // 0x0059e580: bne $v1, $v0, 0x59e58c
    v0 = 0x1041;                                                // 0x0059e584: addiu $v0, $zero, 0x1041
    v0 = 0x103f;                                                // 0x0059e588: addiu $v0, $zero, 0x103f
label_0x59e58c:
    a1 = (int64_t)v0 << 0x30;                                   // 0x0059e58c: dsll32 $a1, $v0, 0x10
    a0 = s0;                                                    // 0x0059e590: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059e594: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0059e598: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0059e59c: dsra32 $a1, $a1, 0x10
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0059e5a0: lh $v1, 0x544($s0)
    v0 = 0x3f80 << 16;                                          // 0x0059e5a4: lui $v0, 0x3f80
    at = 0x31 << 16;                                            // 0x0059e5a8: lui $at, 0x31
    v1 = v1 | 1;                                                // 0x0059e5ac: ori $v1, $v1, 1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0059e5b0: sh $v1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = v0;                            // 0x0059e5b4: sw $v0, 0xba8($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059e5b8: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x59e5e8;                           // 0x0059e5bc: beqz $v0, 0x59e5e8
    /* nop */                                                   // 0x0059e5c0: nop 
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0059e5c4: lwc1 $f0, 0x1e8($s0)
    v0 = 0x4000 << 16;                                          // 0x0059e5c8: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059e5cc: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059e5d0: nop 
    FPU_F2 = FPU_F0 / FPU_F1;                                   // 0x0059e5d4: div.s $f2, $f0, $f1
    /* nop */                                                   // 0x0059e5d8: nop 
    /* nop */                                                   // 0x0059e5dc: nop 
    goto label_0x59e5ec;                                        // 0x0059e5e0: b 0x59e5ec
    /* nop */                                                   // 0x0059e5e4: nop 
label_0x59e5e8:
    FPU_F2 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0059e5e8: lwc1 $f2, 0x1e8($s0)
label_0x59e5ec:
    v1 = 0x3f80 << 16;                                          // 0x0059e5ec: lui $v1, 0x3f80
    v0 = 0xbf80 << 16;                                          // 0x0059e5f0: lui $v0, 0xbf80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e5f4: mtc1 $v1, $f1
    a0 = s0;                                                    // 0x0059e5f8: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059e5fc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0059e600: nop 
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0059e604: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x0059e608: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0059e60c: mul.s $f0, $f0, $f1
    func_006332c0();  // 6332c0                                 // 0x0059e610: jal 0x6332c0
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x0059e614: swc1 $f0, 0xbac($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0059e618: lbu $v1, 0xbb2($s0)
    goto label_0x59e73c;                                        // 0x0059e61c: b 0x59e73c
    *(uint8_t*)((s0) + 0xbb3) = v1;                             // 0x0059e620: sb $v1, 0xbb3($s0)
label_0x59e624:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0059e624: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0059e628: jal 0x55eb00
    a0 = s0;                                                    // 0x0059e62c: move $a0, $s0
    if (v0 == 0) goto label_0x59e63c;                           // 0x0059e630: beqz $v0, 0x59e63c
    v1 = 0xff;                                                  // 0x0059e634: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e638: sb $v1, 0xa($s0)
label_0x59e63c:
    a0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0059e63c: lbu $a0, 0xbb2($s0)
    v1 = 2;                                                     // 0x0059e640: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59e654;                          // 0x0059e644: beq $a0, $v1, 0x59e654
    /* nop */                                                   // 0x0059e648: nop 
    goto label_0x59e740;                                        // 0x0059e64c: b 0x59e740
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059e650: ld $ra, 0x10($sp)
label_0x59e654:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0059e654: lbu $a0, 9($s0)
    v1 = 0x11;                                                  // 0x0059e658: addiu $v1, $zero, 0x11
    if (a0 != v1) goto label_0x59e69c;                          // 0x0059e65c: bne $a0, $v1, 0x59e69c
    /* nop */                                                   // 0x0059e660: nop 
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059e664: lbu $v1, 0xbb1($s0)
    if (v1 == 0) goto label_0x59e680;                           // 0x0059e668: beqz $v1, 0x59e680
    v1 = 0x432a << 16;                                          // 0x0059e66c: lui $v1, 0x432a
    v1 = 0x433e << 16;                                          // 0x0059e670: lui $v1, 0x433e
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e674: mtc1 $v1, $f1
    goto label_0x59e688;                                        // 0x0059e678: b 0x59e688
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0059e67c: lwc1 $f0, 0x1e4($s0)
label_0x59e680:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e680: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0059e684: lwc1 $f0, 0x1e4($s0)
label_0x59e688:
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059e688: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x59e73c;                          // 0x0059e68c: bc1t 0x59e73c
    v1 = 0xff;                                                  // 0x0059e690: addiu $v1, $zero, 0xff
    goto label_0x59e73c;                                        // 0x0059e694: b 0x59e73c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e698: sb $v1, 0xa($s0)
label_0x59e69c:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059e69c: lbu $v1, 0xbb1($s0)
    if (v1 == 0) goto label_0x59e6b8;                           // 0x0059e6a0: beqz $v1, 0x59e6b8
    v1 = 0x432a << 16;                                          // 0x0059e6a4: lui $v1, 0x432a
    v1 = 0x433e << 16;                                          // 0x0059e6a8: lui $v1, 0x433e
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e6ac: mtc1 $v1, $f1
    goto label_0x59e6c0;                                        // 0x0059e6b0: b 0x59e6c0
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0059e6b4: lwc1 $f0, 0x1e4($s0)
label_0x59e6b8:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e6b8: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0059e6bc: lwc1 $f0, 0x1e4($s0)
label_0x59e6c0:
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059e6c0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x59e73c;                          // 0x0059e6c4: bc1t 0x59e73c
    v1 = 0xff;                                                  // 0x0059e6c8: addiu $v1, $zero, 0xff
    goto label_0x59e73c;                                        // 0x0059e6cc: b 0x59e73c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059e6d0: sb $v1, 0xa($s0)
label_0x59e6d4:
    at = 0x31 << 16;                                            // 0x0059e6d4: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0059e6d8: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0059e6dc: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0059e6e0: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0059e6e4: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0059e6e8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059e6ec: move $a0, $s0
    if (a3 == 0) a2 = a1;                                       // 0x0059e6f0: movz $a2, $a1, $a3
    *(uint8_t*)((s0) + 0x32) = a2;                              // 0x0059e6f4: sb $a2, 0x32($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0059e6f8: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0059e6fc: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0059e700: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0059e704: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059e708: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059e70c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059e710: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059e714: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059e718: sb $zero, 0xb($s0)
    v0 = 0x41a0 << 16;                                          // 0x0059e71c: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0059e720: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059e724: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059e728: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059e72c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059e730: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059e734: jal 0x55efb0
    a0 = s0;                                                    // 0x0059e738: move $a0, $s0
label_0x59e73c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059e73c: ld $ra, 0x10($sp)
label_0x59e740:
    s0 = *(vec128_t*)(sp);                                      // 0x0059e740: lq $s0, 0($sp)
    return;                                                     // 0x0059e744: jr $ra
    sp = sp + 0x20;                                             // 0x0059e748: addiu $sp, $sp, 0x20
}