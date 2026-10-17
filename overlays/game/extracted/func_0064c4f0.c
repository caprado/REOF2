void func_0064c4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064c4f0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0064c4f4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064c4f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064c4fc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0064c500: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0064c504: move $s0, $a0
    v1 = v1 | 0x17;                                             // 0x0064c508: ori $v1, $v1, 0x17
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0064c50c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0064c510: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0064c514: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x64c524;                           // 0x0064c518: beqz $v0, 0x64c524
    /* nop */                                                   // 0x0064c51c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c520: sb $zero, 0xa($s0)
label_0x64c524:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c524: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0064c528: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x64c730;                          // 0x0064c52c: beq $a0, $v1, 0x64c730
    v1 = 1;                                                     // 0x0064c530: addiu $v1, $zero, 1
    v1 = 5;                                                     // 0x0064c534: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x64c708;                          // 0x0064c538: beq $a0, $v1, 0x64c708
    v1 = 4;                                                     // 0x0064c53c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x64c6c4;                          // 0x0064c540: beq $a0, $v1, 0x64c6c4
    /* nop */                                                   // 0x0064c544: nop 
    v1 = 3;                                                     // 0x0064c548: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x64c670;                          // 0x0064c54c: beq $a0, $v1, 0x64c670
    /* nop */                                                   // 0x0064c550: nop 
    v0 = 2;                                                     // 0x0064c554: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x64c640;                          // 0x0064c558: beq $a0, $v0, 0x64c640
    v1 = 1;                                                     // 0x0064c55c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64c5e8;                          // 0x0064c560: beq $a0, $v1, 0x64c5e8
    v0 = a0 + 1;                                                // 0x0064c564: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x64c578;                           // 0x0064c568: beqz $a0, 0x64c578
    v0 = 0x21;                                                  // 0x0064c56c: addiu $v0, $zero, 0x21
    goto label_0x64c5d0;                                        // 0x0064c570: b 0x64c5d0
    a0 = s0;                                                    // 0x0064c574: move $a0, $s0
label_0x64c578:
    a0 = s0;                                                    // 0x0064c578: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064c57c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0064c580: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064c584: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064c588: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064c58c: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064c590: sw $v0, 0xbc0($s0)
    a1 = 0;                                                     // 0x0064c594: move $a1, $zero
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064c598: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064c59c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064c5a0: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0064c5a4: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0064c5a8: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0064c5ac: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0064c5b0: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064c5b4: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0064c5b8: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0064c5bc: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0064c5c0: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0064c5c4: sh $v0, 0xc5c($s0)
    goto label_0x64c750;                                        // 0x0064c5c8: b 0x64c750
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c5cc: ld $ra, 0x10($sp)
label_0x64c5d0:
    func_00642cf0();  // 642cf0                                 // 0x0064c5d0: jal 0x642cf0
    a1 = 0;                                                     // 0x0064c5d4: move $a1, $zero
    if (v0 == 0) goto label_0x64c74c;                           // 0x0064c5d8: beqz $v0, 0x64c74c
    v1 = 1;                                                     // 0x0064c5dc: addiu $v1, $zero, 1
    goto label_0x64c74c;                                        // 0x0064c5e0: b 0x64c74c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c5e4: sb $v1, 0xa($s0)
label_0x64c5e8:
    a0 = s0;                                                    // 0x0064c5e8: move $a0, $s0
    func_005bd9e0();  // 5bd9e0                                 // 0x0064c5ec: jal 0x5bd9e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c5f0: sb $v0, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0064c5f4: jal 0x55eff0
    a0 = s0;                                                    // 0x0064c5f8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0064c5fc: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c600: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0064c604: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x64c620;                          // 0x0064c608: bne $v1, $v0, 0x64c620
    v0 = 0xc100 << 16;                                          // 0x0064c60c: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0064c610: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c614: mtc1 $v0, $f13
    goto label_0x64c628;                                        // 0x0064c618: b 0x64c628
    a0 = s0;                                                    // 0x0064c61c: move $a0, $s0
label_0x64c620:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c620: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0064c624: move $a0, $s0
label_0x64c628:
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c628: jal 0x5a4bf0
    a1 = 0x1018;                                                // 0x0064c62c: addiu $a1, $zero, 0x1018
    func_0055efb0();  // 55efb0                                 // 0x0064c630: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c634: move $a0, $s0
    goto label_0x64c74c;                                        // 0x0064c638: b 0x64c74c
    /* nop */                                                   // 0x0064c63c: nop 
label_0x64c640:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064c640: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064c644: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c648: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0064c64c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0064c650: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0064c654: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x64c74c;                          // 0x0064c658: bne $a0, $v1, 0x64c74c
    /* nop */                                                   // 0x0064c65c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c660: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064c664: addiu $v1, $v1, 1
    goto label_0x64c74c;                                        // 0x0064c668: b 0x64c74c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c66c: sb $v1, 0xa($s0)
label_0x64c670:
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064c670: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0064c674: lwc1 $f1, 0x4e8($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0064c678: lwc1 $f0, 0x170($s0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0064c67c: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0064c680: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x64c74c;                         // 0x0064c684: bc1f 0x64c74c
    /* nop */                                                   // 0x0064c688: nop 
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064c68c: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x0064c690: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064c694: sw $zero, 0x4e8($s0)
    a1 = 2;                                                     // 0x0064c698: addiu $a1, $zero, 2
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064c69c: sw $zero, 0x4ec($s0)
    a2 = 0;                                                     // 0x0064c6a0: move $a2, $zero
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0064c6a4: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0064c6a8: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c6ac: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0064c6b0: addiu $v0, $v0, 1
    func_001b85b0();  // 1b85b0                                 // 0x0064c6b4: jal 0x1b85b0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c6b8: sb $v0, 0xa($s0)
    goto label_0x64c74c;                                        // 0x0064c6bc: b 0x64c74c
    /* nop */                                                   // 0x0064c6c0: nop 
label_0x64c6c4:
    v0 = a0 + 1;                                                // 0x0064c6c4: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0064c6c8: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0064c6cc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c6d0: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0064c6d4: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0064c6d8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c6dc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c6e0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c6e4: jal 0x5a4bf0
    a1 = 0x1019;                                                // 0x0064c6e8: addiu $a1, $zero, 0x1019
    func_0055efb0();  // 55efb0                                 // 0x0064c6ec: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c6f0: move $a0, $s0
    a0 = s0;                                                    // 0x0064c6f4: move $a0, $s0
    func_005bda10();  // 5bda10                                 // 0x0064c6f8: jal 0x5bda10
    a1 = 1;                                                     // 0x0064c6fc: addiu $a1, $zero, 1
    goto label_0x64c74c;                                        // 0x0064c700: b 0x64c74c
    /* nop */                                                   // 0x0064c704: nop 
label_0x64c708:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064c708: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064c70c: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c710: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0064c714: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0064c718: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0064c71c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x64c74c;                          // 0x0064c720: bne $a0, $v1, 0x64c74c
    v1 = 0xff;                                                  // 0x0064c724: addiu $v1, $zero, 0xff
    goto label_0x64c74c;                                        // 0x0064c728: b 0x64c74c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c72c: sb $v1, 0xa($s0)
label_0x64c730:
    v0 = 0x4a;                                                  // 0x0064c730: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064c734: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064c738: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064c73c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c740: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c744: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c748: sb $zero, 0xb($s0)
label_0x64c74c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c74c: ld $ra, 0x10($sp)
label_0x64c750:
    s0 = *(vec128_t*)(sp);                                      // 0x0064c750: lq $s0, 0($sp)
    return;                                                     // 0x0064c754: jr $ra
    sp = sp + 0x20;                                             // 0x0064c758: addiu $sp, $sp, 0x20
}