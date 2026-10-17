void func_0069b530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0069b530: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x0069b534: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069b538: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069b53c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0069b540: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x69b85c;                          // 0x0069b544: beq $a2, $v1, 0x69b85c
    s0 = a0;                                                    // 0x0069b548: move $s0, $a0
    a1 = 3;                                                     // 0x0069b54c: addiu $a1, $zero, 3
    if (a2 == a1) goto label_0x69b9ac;                          // 0x0069b550: beq $a2, $a1, 0x69b9ac
    /* nop */                                                   // 0x0069b554: nop 
    v1 = 2;                                                     // 0x0069b558: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x69b9ac;                          // 0x0069b55c: beq $a2, $v1, 0x69b9ac
    /* nop */                                                   // 0x0069b560: nop 
    v1 = 1;                                                     // 0x0069b564: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x69b718;                          // 0x0069b568: beq $a2, $v1, 0x69b718
    /* nop */                                                   // 0x0069b56c: nop 
    if (a2 == 0) goto label_0x69b6a0;                           // 0x0069b570: beqz $a2, 0x69b6a0
    /* nop */                                                   // 0x0069b574: nop 
    v0 = 0xff;                                                  // 0x0069b578: addiu $v0, $zero, 0xff
    if (a2 == v0) goto label_0x69b58c;                          // 0x0069b57c: beq $a2, $v0, 0x69b58c
    /* nop */                                                   // 0x0069b580: nop 
    goto label_0x69b8fc;                                        // 0x0069b584: b 0x69b8fc
    v1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0069b588: lh $v1, 0xbf6($s0)
label_0x69b58c:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069b58c: sb $v1, 0xa($s0)
    v0 = 0x20 << 16;                                            // 0x0069b590: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069b594: sb $zero, 0xb($s0)
    t1 = 0x12c;                                                 // 0x0069b598: addiu $t1, $zero, 0x12c
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069b59c: lbu $v1, -0x5f20($gp)
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x0069b5a0: ori $a2, $v0, 0xffff
    a0 = s0 + 0x38;                                             // 0x0069b5a4: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd30;                                            // 0x0069b5a8: addiu $a1, $s0, 0xd30
    a3 = 0;                                                     // 0x0069b5ac: move $a3, $zero
    t0 = sp + 0x2c;                                             // 0x0069b5b0: addiu $t0, $sp, 0x2c
    lo = t1 / v1; hi = t1 % v1;                                 // 0x0069b5b4: div $zero, $t1, $v1
    /* nop */                                                   // 0x0069b5b8: nop 
    /* nop */                                                   // 0x0069b5bc: nop 
    v0 = lo;                                                    // 0x0069b5c0: mflo $v0
    func_00549a00();  // 549a00                                 // 0x0069b5c4: jal 0x549a00
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069b5c8: sh $v0, 0xe($s0)
    if (v0 != 0) goto label_0x69b5f4;                           // 0x0069b5cc: bnez $v0, 0x69b5f4
    a0 = s0 + 0xc60;                                            // 0x0069b5d0: addiu $a0, $s0, 0xc60
    FPU_F2 = *(float*)((s0) + 0xd30);  // Load float            // 0x0069b5d4: lwc1 $f2, 0xd30($s0)
    FPU_F1 = *(float*)((s0) + 0xd34);  // Load float            // 0x0069b5d8: lwc1 $f1, 0xd34($s0)
    FPU_F0 = *(float*)((s0) + 0xd38);  // Load float            // 0x0069b5dc: lwc1 $f0, 0xd38($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x0069b5e0: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x0069b5e4: swc1 $f1, 0xc64($s0)
    goto label_0x69b628;                                        // 0x0069b5e8: b 0x69b628
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x0069b5ec: swc1 $f0, 0xc68($s0)
    a0 = s0 + 0xc60;                                            // 0x0069b5f0: addiu $a0, $s0, 0xc60
label_0x69b5f4:
    a1 = s0 + 0xd30;                                            // 0x0069b5f4: addiu $a1, $s0, 0xd30
    func_00610b10();  // 610b10                                 // 0x0069b5f8: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x0069b5fc: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x0069b600: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0069b604: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x0069b608: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x69b628;                          // 0x0069b60c: bne $v1, $v0, 0x69b628
    /* nop */                                                   // 0x0069b610: nop 
    a0 = s0;                                                    // 0x0069b614: move $a0, $s0
    func_0069e9e0();  // 69e9e0                                 // 0x0069b618: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069b61c: move $a1, $zero
    goto label_0x69b9b0;                                        // 0x0069b620: b 0x69b9b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069b624: ld $ra, 0x10($sp)
label_0x69b628:
    v0 = 0x3b;                                                  // 0x0069b628: addiu $v0, $zero, 0x3b
    at = 0x74 << 16;                                            // 0x0069b62c: lui $at, 0x74
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0069b630: sb $v0, 0xc54($s0)
    v1 = g_0073c536;  // Global at 0x0073c536                   // 0x0069b634: lh $v1, -0x3aca($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069b638: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x69b68c;                          // 0x0069b63c: beq $v1, $v0, 0x69b68c
    v0 = 0x3f80 << 16;                                          // 0x0069b640: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x0069b644: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069b648: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b64c: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x0069b650: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069b654: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069b658: jal 0x69f480
    a2 = 0;                                                     // 0x0069b65c: move $a2, $zero
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069b660: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x69b8f8;                           // 0x0069b664: bnez $v0, 0x69b8f8
    /* nop */                                                   // 0x0069b668: nop 
    a0 = s0;                                                    // 0x0069b66c: move $a0, $s0
    a1 = 0x92;                                                  // 0x0069b670: addiu $a1, $zero, 0x92
    a2 = 1;                                                     // 0x0069b674: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x0069b678: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0069b67c: sb $zero, 0x115($s0)
    goto label_0x69b8f8;                                        // 0x0069b680: b 0x69b8f8
    /* nop */                                                   // 0x0069b684: nop 
    v0 = 0x3f80 << 16;                                          // 0x0069b688: lui $v0, 0x3f80
label_0x69b68c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b68c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b690: jal 0x55eb00
    a0 = s0;                                                    // 0x0069b694: move $a0, $s0
    goto label_0x69b8f8;                                        // 0x0069b698: b 0x69b8f8
    /* nop */                                                   // 0x0069b69c: nop 
label_0x69b6a0:
    v1 = a2 + 1;                                                // 0x0069b6a0: addiu $v1, $a2, 1
    v0 = -0x8000;                                               // 0x0069b6a4: addiu $v0, $zero, -0x8000
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069b6a8: sb $v1, 0xa($s0)
    at = 0x74 << 16;                                            // 0x0069b6ac: lui $at, 0x74
    *(uint16_t*)((s0) + 0xd78) = v0;                            // 0x0069b6b0: sh $v0, 0xd78($s0)
    v1 = g_0073c536;  // Global at 0x0073c536                   // 0x0069b6b4: lh $v1, -0x3aca($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069b6b8: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x69b704;                          // 0x0069b6bc: beq $v1, $v0, 0x69b704
    v0 = 0x3f80 << 16;                                          // 0x0069b6c0: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x0069b6c4: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b6c8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069b6cc: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069b6d0: jal 0x69f480
    a2 = 0;                                                     // 0x0069b6d4: move $a2, $zero
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069b6d8: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x69b8f8;                           // 0x0069b6dc: bnez $v0, 0x69b8f8
    /* nop */                                                   // 0x0069b6e0: nop 
    a0 = s0;                                                    // 0x0069b6e4: move $a0, $s0
    a1 = 0x92;                                                  // 0x0069b6e8: addiu $a1, $zero, 0x92
    a2 = 1;                                                     // 0x0069b6ec: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x0069b6f0: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0069b6f4: sb $zero, 0x115($s0)
    goto label_0x69b8f8;                                        // 0x0069b6f8: b 0x69b8f8
    /* nop */                                                   // 0x0069b6fc: nop 
    v0 = 0x3f80 << 16;                                          // 0x0069b700: lui $v0, 0x3f80
label_0x69b704:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b704: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b708: jal 0x55eb00
    /* nop */                                                   // 0x0069b70c: nop 
    goto label_0x69b8f8;                                        // 0x0069b710: b 0x69b8f8
    /* nop */                                                   // 0x0069b714: nop 
label_0x69b718:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x0069b718: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0069b71c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069b720: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069b724: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x0069b728: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0069b72c: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069b730: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069b734: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069b738: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069b73c: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069b740: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069b744: madd.s $f12, $f0, $f0
    v0 = 0x4248 << 16;                                          // 0x0069b748: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069b74c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069b750: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0069b754: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x69b8f8;                         // 0x0069b758: bc1f 0x69b8f8
    /* nop */                                                   // 0x0069b75c: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0069b760: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x0069b764: move $a0, $s0
    func_0069c5c0();  // 69c5c0                                 // 0x0069b768: jal 0x69c5c0
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x0069b76c: sb $v0, 0xcb6($s0)
    if (v0 == 0) goto label_0x69b7e0;                           // 0x0069b770: beqz $v0, 0x69b7e0
    a0 = s0 + 0xc60;                                            // 0x0069b774: addiu $a0, $s0, 0xc60
    func_0069c620();  // 69c620                                 // 0x0069b778: jal 0x69c620
    a0 = s0;                                                    // 0x0069b77c: move $a0, $s0
    if (v0 == 0) goto label_0x69b79c;                           // 0x0069b780: beqz $v0, 0x69b79c
    a1 = 4;                                                     // 0x0069b784: addiu $a1, $zero, 4
    func_0069c590();  // 69c590                                 // 0x0069b788: jal 0x69c590
    a0 = s0;                                                    // 0x0069b78c: move $a0, $s0
    goto label_0x69b9ac;                                        // 0x0069b790: b 0x69b9ac
    /* nop */                                                   // 0x0069b794: nop 
    a1 = 4;                                                     // 0x0069b798: addiu $a1, $zero, 4
label_0x69b79c:
    v0 = 1;                                                     // 0x0069b79c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0069b7a0: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b7a4: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xc9e) = v0;                             // 0x0069b7a8: sb $v0, 0xc9e($s0)
    a0 = s0;                                                    // 0x0069b7ac: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x0069b7b0: lui $v0, 0x4120
    a2 = 0;                                                     // 0x0069b7b4: move $a2, $zero
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069b7b8: mtc1 $v0, $f13
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069b7bc: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0069b7c0: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069b7c4: jal 0x69f480
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069b7c8: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069b7cc: jal 0x55ef80
    a0 = s0;                                                    // 0x0069b7d0: move $a0, $s0
    goto label_0x69b8f8;                                        // 0x0069b7d4: b 0x69b8f8
    /* nop */                                                   // 0x0069b7d8: nop 
    a0 = s0 + 0xc60;                                            // 0x0069b7dc: addiu $a0, $s0, 0xc60
label_0x69b7e0:
    a1 = s0 + 0xd30;                                            // 0x0069b7e0: addiu $a1, $s0, 0xd30
    func_00610b10();  // 610b10                                 // 0x0069b7e4: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x0069b7e8: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x0069b7ec: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0069b7f0: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x0069b7f4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x69b818;                          // 0x0069b7f8: bne $v1, $v0, 0x69b818
    a0 = 1;                                                     // 0x0069b7fc: addiu $a0, $zero, 1
    a0 = s0;                                                    // 0x0069b800: move $a0, $s0
    func_0069e9e0();  // 69e9e0                                 // 0x0069b804: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069b808: move $a1, $zero
    goto label_0x69b9ac;                                        // 0x0069b80c: b 0x69b9ac
    /* nop */                                                   // 0x0069b810: nop 
    a0 = 1;                                                     // 0x0069b814: addiu $a0, $zero, 1
label_0x69b818:
    func_001ae5c0();  // 1ae5c0                                 // 0x0069b818: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0069b81c: sb $a0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x0069b820: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x0069b824: andi $v1, $v1, 3
    v0 = 0x00249fd0;  // gp-0x7120                              // 0x0069b828: addiu $v0, $gp, -0x7120
    v1 = v1 << 1;                                               // 0x0069b82c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0069b830: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0069b834: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069b838: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0069b83c: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069b840: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069b844: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069b848: nop 
    /* nop */                                                   // 0x0069b84c: nop 
    v0 = lo;                                                    // 0x0069b850: mflo $v0
    goto label_0x69b8f8;                                        // 0x0069b854: b 0x69b8f8
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069b858: sh $v0, 0xe($s0)
label_0x69b85c:
    v0 = 0x3f80 << 16;                                          // 0x0069b85c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b860: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b864: jal 0x55eb00
    /* nop */                                                   // 0x0069b868: nop 
    v0 = 1;                                                     // 0x0069b86c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0069b870: move $a0, $s0
    *(uint8_t*)((s0) + 0xc9e) = v0;                             // 0x0069b874: sb $v0, 0xc9e($s0)
    a1 = s0 + 0xc60;                                            // 0x0069b878: addiu $a1, $s0, 0xc60
    a2 = *(int16_t*)((s0) + 0xd78);                             // 0x0069b87c: lh $a2, 0xd78($s0)
    func_0069c390();  // 69c390                                 // 0x0069b880: jal 0x69c390
    a3 = 0x3c;                                                  // 0x0069b884: addiu $a3, $zero, 0x3c
    if (v0 == 0) goto label_0x69b8a0;                           // 0x0069b888: beqz $v0, 0x69b8a0
    /* nop */                                                   // 0x0069b88c: nop 
    func_0069c590();  // 69c590                                 // 0x0069b890: jal 0x69c590
    a0 = s0;                                                    // 0x0069b894: move $a0, $s0
    goto label_0x69b9ac;                                        // 0x0069b898: b 0x69b9ac
    /* nop */                                                   // 0x0069b89c: nop 
label_0x69b8a0:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x0069b8a0: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0069b8a4: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069b8a8: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5f04) = FPU_F0;  // Store float         // 0x0069b8ac: swc1 $f0, -0x5f04($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x0069b8b0: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0069b8b4: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069b8b8: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069b8bc: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069b8c0: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069b8c4: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069b8c8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069b8cc: madd.s $f12, $f0, $f0
    v1 = 0x4120 << 16;                                          // 0x0069b8d0: lui $v1, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0069b8d4: mtc1 $v1, $f1
    /* nop */                                                   // 0x0069b8d8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0069b8dc: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x69b9ac;                         // 0x0069b8e0: bc1f 0x69b9ac
    /* nop */                                                   // 0x0069b8e4: nop 
    func_0069c590();  // 69c590                                 // 0x0069b8e8: jal 0x69c590
    a0 = s0;                                                    // 0x0069b8ec: move $a0, $s0
    goto label_0x69b9ac;                                        // 0x0069b8f0: b 0x69b9ac
    /* nop */                                                   // 0x0069b8f4: nop 
label_0x69b8f8:
    v1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0069b8f8: lh $v1, 0xbf6($s0)
label_0x69b8fc:
    a0 = s0;                                                    // 0x0069b8fc: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x0069b900: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x0069b904: addiu $a1, $s0, 0xc60
    a3 = 0 | 0x8000;                                            // 0x0069b908: ori $a3, $zero, 0x8000
    v0 = v1 << 4;                                               // 0x0069b90c: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x0069b910: subu $v0, $v0, $v1
    a2 = (int64_t)v0 << 0x30;                                   // 0x0069b914: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x0069b918: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0069b91c: dsra32 $a2, $a2, 0x10
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0069b920: lh $a1, 0x92($s0)
    a2 = (int64_t)v0 << 0x30;                                   // 0x0069b924: dsll32 $a2, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0069b928: dsra32 $a2, $a2, 0x10
    v1 = 0x14;                                                  // 0x0069b92c: addiu $v1, $zero, 0x14
    a0 = s0;                                                    // 0x0069b930: move $a0, $s0
    a1 = a1 + a2;                                               // 0x0069b934: addu $a1, $a1, $a2
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x0069b938: sh $a1, 0x92($s0)
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0069b93c: sh $v0, 0x9a($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0069b940: lh $v0, 0x9a($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0069b944: div $zero, $v0, $v1
    /* nop */                                                   // 0x0069b948: nop 
    /* nop */                                                   // 0x0069b94c: nop 
    v0 = lo;                                                    // 0x0069b950: mflo $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069b954: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069b958: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0069b95c: cvt.s.w $f0, $f0
    FPU_F0 = -FPU_F0;                                           // 0x0069b960: neg.s $f0, $f0
    func_0069f620();  // 69f620                                 // 0x0069b964: jal 0x69f620
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x0069b968: swc1 $f0, 0xd1c($s0)
    if (v0 == 0) goto label_0x69b99c;                           // 0x0069b96c: beqz $v0, 0x69b99c
    /* nop */                                                   // 0x0069b970: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0069b974: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0069b978: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069b97c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0069b980: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0069b984: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x69b9a0;                            // 0x0069b988: bgtz $v0, 0x69b9a0
    v0 = 0x3f80 << 16;                                          // 0x0069b98c: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0069b990: move $a0, $s0
    func_0069e9e0();  // 69e9e0                                 // 0x0069b994: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069b998: move $a1, $zero
label_0x69b99c:
    v0 = 0x3f80 << 16;                                          // 0x0069b99c: lui $v0, 0x3f80
label_0x69b9a0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b9a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b9a4: jal 0x55eb00
    a0 = s0;                                                    // 0x0069b9a8: move $a0, $s0
label_0x69b9ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069b9ac: ld $ra, 0x10($sp)
label_0x69b9b0:
    s0 = *(vec128_t*)(sp);                                      // 0x0069b9b0: lq $s0, 0($sp)
    return;                                                     // 0x0069b9b4: jr $ra
    sp = sp + 0x30;                                             // 0x0069b9b8: addiu $sp, $sp, 0x30
}