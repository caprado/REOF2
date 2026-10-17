void func_0061c440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0061c440: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x0061c444: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061c448: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061c44c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061c450: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061c454: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061c458: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061c45c: move $s1, $zero
    *(uint8_t*)((sp) + 0x4f) = 0;                               // 0x0061c460: sb $zero, 0x4f($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061c464: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061c468: lbu $s0, 0xa($a0)
    v1 = v1 | 0x1b;                                             // 0x0061c46c: ori $v1, $v1, 0x1b
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061c470: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061c474: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061c478: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61c4dc;                           // 0x0061c47c: beqz $v0, 0x61c4dc
    /* nop */                                                   // 0x0061c480: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061c484: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061c488: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061c48c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061c490: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061c494: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061c498: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061c49c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061c4a0: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061c4a4: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c4a8: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061c4ac: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061c4b0: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061c4b4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061c4b8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c4bc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c4c0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061c4c4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061c4c8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061c4cc: jal 0x55efb0
    a0 = s2;                                                    // 0x0061c4d0: move $a0, $s2
    goto label_0x61c898;                                        // 0x0061c4d4: b 0x61c898
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061c4d8: ld $ra, 0x30($sp)
label_0x61c4dc:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c4dc: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61c550;                           // 0x0061c4e0: beqz $v1, 0x61c550
    /* nop */                                                   // 0x0061c4e4: nop 
    a3 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061c4e8: lbu $a3, 0xb35($s2)
    a1 = 0x76 << 16;                                            // 0x0061c4ec: lui $a1, 0x76
    v1 = 0x40 << 16;                                            // 0x0061c4f0: lui $v1, 0x40
    a1 = 0x00760631;  // a1 + 0x631                             // 0x0061c4f4: addiu $a1, $a1, 0x631
    a0 = 0xdb0;                                                 // 0x0061c4f8: addiu $a0, $zero, 0xdb0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x0061c4fc: addiu $v1, $v1, 0x3db0
    a2 = a3 << 1;                                               // 0x0061c500: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0061c504: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0061c508: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0061c50c: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x0061c510: lbu $a1, 0($a1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0061c514: mult $a0, $a1, $a0
    s1 = v1 + a0;                                               // 0x0061c518: addu $s1, $v1, $a0
    if (s1 != 0) goto label_0x61c52c;                           // 0x0061c51c: bnez $s1, 0x61c52c
    /* nop */                                                   // 0x0061c520: nop 
    v1 = 0xff;                                                  // 0x0061c524: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c528: sb $v1, 0xa($s2)
label_0x61c52c:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0061c52c: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x61c550;                           // 0x0061c530: bnez $v1, 0x61c550
    /* nop */                                                   // 0x0061c534: nop 
    a0 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061c538: lbu $a0, 0xc43($s1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0061c53c: lbu $v1, 3($s2)
    if (a0 == v1) goto label_0x61c550;                          // 0x0061c540: beq $a0, $v1, 0x61c550
    /* nop */                                                   // 0x0061c544: nop 
    v1 = 0xff;                                                  // 0x0061c548: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c54c: sb $v1, 0xa($s2)
label_0x61c550:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c550: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061c554: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61c56c;                          // 0x0061c558: beq $a0, $v1, 0x61c56c
    /* nop */                                                   // 0x0061c55c: nop 
    a0 = s2;                                                    // 0x0061c560: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061c564: jal 0x65d140
    a1 = 1;                                                     // 0x0061c568: addiu $a1, $zero, 1
label_0x61c56c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c56c: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061c570: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61c7e4;                          // 0x0061c574: beq $a0, $v1, 0x61c7e4
    /* nop */                                                   // 0x0061c578: nop 
    v1 = 6;                                                     // 0x0061c57c: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61c79c;                          // 0x0061c580: beq $a0, $v1, 0x61c79c
    /* nop */                                                   // 0x0061c584: nop 
    v1 = 5;                                                     // 0x0061c588: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61c744;                          // 0x0061c58c: beq $a0, $v1, 0x61c744
    v1 = a0 + 1;                                                // 0x0061c590: addiu $v1, $a0, 1
    v1 = 4;                                                     // 0x0061c594: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61c710;                          // 0x0061c598: beq $a0, $v1, 0x61c710
    /* nop */                                                   // 0x0061c59c: nop 
    v1 = 3;                                                     // 0x0061c5a0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61c708;                          // 0x0061c5a4: beq $a0, $v1, 0x61c708
    /* nop */                                                   // 0x0061c5a8: nop 
    v1 = 2;                                                     // 0x0061c5ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61c6b8;                          // 0x0061c5b0: beq $a0, $v1, 0x61c6b8
    /* nop */                                                   // 0x0061c5b4: nop 
    a1 = 1;                                                     // 0x0061c5b8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61c6ac;                          // 0x0061c5bc: beq $a0, $a1, 0x61c6ac
    /* nop */                                                   // 0x0061c5c0: nop 
    if (a0 == 0) goto label_0x61c5d8;                           // 0x0061c5c4: beqz $a0, 0x61c5d8
    v1 = a0 + 1;                                                // 0x0061c5c8: addiu $v1, $a0, 1
    goto label_0x61c894;                                        // 0x0061c5cc: b 0x61c894
    /* nop */                                                   // 0x0061c5d0: nop 
    v1 = a0 + 1;                                                // 0x0061c5d4: addiu $v1, $a0, 1
label_0x61c5d8:
    v0 = 0xb0;                                                  // 0x0061c5d8: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c5dc: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061c5e0: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061c5e4: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061c5e8: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061c5ec: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061c5f0: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061c5f4: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061c5f8: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061c5fc: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061c600: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061c604: lbu $a0, 0x148($s2)
    s1 = v0;                                                    // 0x0061c608: move $s1, $v0
    if (s1 != 0) goto label_0x61c66c;                           // 0x0061c60c: bnez $s1, 0x61c66c
    /* nop */                                                   // 0x0061c610: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061c614: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061c618: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061c61c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061c620: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061c624: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061c628: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061c62c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061c630: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061c634: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c638: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061c63c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061c640: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061c644: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061c648: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c64c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c650: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061c654: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061c658: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061c65c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061c660: move $a0, $s2
    goto label_0x61c894;                                        // 0x0061c664: b 0x61c894
    /* nop */                                                   // 0x0061c668: nop 
label_0x61c66c:
    *(uint32_t*)((s2) + 0xb3c) = s1;                            // 0x0061c66c: sw $s1, 0xb3c($s2)
    v1 = 1;                                                     // 0x0061c670: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0061c674: lbu $a0, 0xbb0($s1)
    v0 = 0x15;                                                  // 0x0061c678: addiu $v0, $zero, 0x15
    *(uint8_t*)((s2) + 0xb35) = a0;                             // 0x0061c67c: sb $a0, 0xb35($s2)
    *(uint8_t*)((s1) + 0xb34) = v1;                             // 0x0061c680: sb $v1, 0xb34($s1)
    *(uint8_t*)((s1) + 0xb36) = v1;                             // 0x0061c684: sb $v1, 0xb36($s1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0061c688: lbu $v1, 3($s2)
    *(uint8_t*)((s1) + 0xb35) = v1;                             // 0x0061c68c: sb $v1, 0xb35($s1)
    *(uint32_t*)((s1) + 0xb3c) = s2;                            // 0x0061c690: sw $s2, 0xb3c($s1)
    *(uint8_t*)((s1) + 0xb38) = v0;                             // 0x0061c694: sb $v0, 0xb38($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0061c698: lh $v0, 0x92($s1)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061c69c: sh $v0, 0x92($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061c6a0: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061c6a4: sw $zero, 0x4e8($s2)
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061c6a8: sw $zero, 0x4ec($s2)
label_0x61c6ac:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c6ac: lbu $v0, 0xa($s2)
    v0 = v0 + 1;                                                // 0x0061c6b0: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c6b4: sb $v0, 0xa($s2)
label_0x61c6b8:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c6b8: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061c6bc: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061c6c0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0061c6c4: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c6c8: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061c6cc: lbu $v1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c6d0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061c6d4: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061c6d8: move $a0, $s2
    v0 = 0x0071e860;  // v0 + -0x17a0                           // 0x0061c6dc: addiu $v0, $v0, -0x17a0
    FPU_F13 = FPU_F12;                                          // 0x0061c6e0: mov.s $f13, $f12
    v1 = v1 << 4;                                               // 0x0061c6e4: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061c6e8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061c6ec: addu $a1, $v0, $v1
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0061c6f0: lh $v0, 0x92($s1)
    a0 = s2;                                                    // 0x0061c6f4: move $a0, $s2
    func_0055efb0();  // 55efb0                                 // 0x0061c6f8: jal 0x55efb0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061c6fc: sh $v0, 0x92($s2)
    goto label_0x61c894;                                        // 0x0061c700: b 0x61c894
    /* nop */                                                   // 0x0061c704: nop 
label_0x61c708:
    v0 = a0 + 1;                                                // 0x0061c708: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c70c: sb $v0, 0xa($s2)
label_0x61c710:
    v0 = 0x3f80 << 16;                                          // 0x0061c710: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c714: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061c718: jal 0x55eb00
    a0 = s2;                                                    // 0x0061c71c: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061c720: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061c724: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61c894;                           // 0x0061c728: blez $v1, 0x61c894
    /* nop */                                                   // 0x0061c72c: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c730: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061c734: addiu $v1, $v1, 1
    goto label_0x61c894;                                        // 0x0061c738: b 0x61c894
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c73c: sb $v1, 0xa($s2)
    v1 = a0 + 1;                                                // 0x0061c740: addiu $v1, $a0, 1
label_0x61c744:
    v0 = 0x4320 << 16;                                          // 0x0061c744: lui $v0, 0x4320
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c748: sb $v1, 0xa($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061c74c: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s2) + 0x184);  // Load float            // 0x0061c750: lwc1 $f1, 0x184($s2)
    a0 = s2;                                                    // 0x0061c754: move $a0, $s2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0061c758: sub.s $f0, $f1, $f0
    func_0055eff0();  // 55eff0                                 // 0x0061c75c: jal 0x55eff0
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061c760: swc1 $f0, 0x3c($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061c764: lbu $v1, 0xbb1($s2)
    v0 = 0xc200 << 16;                                          // 0x0061c768: lui $v0, 0xc200
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c76c: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061c770: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c774: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061c778: lui $v0, 0x72
    v0 = 0x0071e860;  // v0 + -0x17a0                           // 0x0061c77c: addiu $v0, $v0, -0x17a0
    v1 = v1 << 1;                                               // 0x0061c780: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061c784: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061c788: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061c78c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061c790: addu $a1, $v0, $v1
    goto label_0x61c894;                                        // 0x0061c794: b 0x61c894
    /* nop */                                                   // 0x0061c798: nop 
label_0x61c79c:
    v0 = 0x3f80 << 16;                                          // 0x0061c79c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c7a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061c7a4: jal 0x55eb00
    a0 = s2;                                                    // 0x0061c7a8: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061c7ac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061c7b0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61c894;                           // 0x0061c7b4: blez $v1, 0x61c894
    /* nop */                                                   // 0x0061c7b8: nop 
    v1 = 1;                                                     // 0x0061c7bc: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061c7c0: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061c7c4: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061c7c8: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061c7cc: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061c7d0: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061c7d4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061c7d8: sb $zero, 0xb($s2)
    goto label_0x61c894;                                        // 0x0061c7dc: b 0x61c894
    /* nop */                                                   // 0x0061c7e0: nop 
label_0x61c7e4:
    at = 0x31 << 16;                                            // 0x0061c7e4: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0061c7e8: addiu $v1, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061c7ec: lbu $a3, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0061c7f0: addiu $v0, $zero, 0x3c
    a0 = s2 + 0x38;                                             // 0x0061c7f4: addiu $a0, $s2, 0x38
    a1 = sp + 0x4f;                                             // 0x0061c7f8: addiu $a1, $sp, 0x4f
    a2 = 3;                                                     // 0x0061c7fc: addiu $a2, $zero, 3
    if (a3 == 0) v1 = v0;                                       // 0x0061c800: movz $v1, $v0, $a3
    func_005f2b60();  // 5f2b60                                 // 0x0061c804: jal 0x5f2b60
    *(uint8_t*)((s2) + 0x32) = v1;                              // 0x0061c808: sb $v1, 0x32($s2)
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0061c80c: lbu $v1, 0x4f($sp)
    v0 = 3;                                                     // 0x0061c810: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x61c844;                          // 0x0061c814: bne $v1, $v0, 0x61c844
    /* nop */                                                   // 0x0061c818: nop 
    v1 = 1;                                                     // 0x0061c81c: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061c820: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061c824: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061c828: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061c82c: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061c830: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061c834: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061c838: sb $zero, 0xb($s2)
    goto label_0x61c894;                                        // 0x0061c83c: b 0x61c894
    /* nop */                                                   // 0x0061c840: nop 
label_0x61c844:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061c844: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061c848: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061c84c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061c850: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061c854: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061c858: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061c85c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061c860: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061c864: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c868: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061c86c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061c870: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061c874: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061c878: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c87c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c880: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061c884: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061c888: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061c88c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061c890: move $a0, $s2
label_0x61c894:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061c894: ld $ra, 0x30($sp)
label_0x61c898:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061c898: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061c89c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061c8a0: lq $s0, 0($sp)
    return;                                                     // 0x0061c8a4: jr $ra
    sp = sp + 0x50;                                             // 0x0061c8a8: addiu $sp, $sp, 0x50
}