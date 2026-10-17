void func_006434f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006434f0: addiu $sp, $sp, -0x80
    v1 = 1 << 16;                                               // 0x006434f4: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006434f8: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x006434fc: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00643500: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00643504: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x00643508: move $s0, $a0
    a1 = a1 | 0xd;                                              // 0x0064350c: ori $a1, $a1, 0xd
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00643510: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00643514: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x00643518: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0064351c: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x00643520: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00643524: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x643534;                           // 0x00643528: beqz $v0, 0x643534
    /* nop */                                                   // 0x0064352c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00643530: sb $zero, 0xa($s0)
label_0x643534:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00643534: lbu $a0, 0xa($s0)
    v1 = 7;                                                     // 0x00643538: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x643a34;                          // 0x0064353c: beq $a0, $v1, 0x643a34
    v1 = 6;                                                     // 0x00643540: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x6437ec;                          // 0x00643544: beq $a0, $v1, 0x6437ec
    /* nop */                                                   // 0x00643548: nop 
    v1 = 5;                                                     // 0x0064354c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x6436d0;                          // 0x00643550: beq $a0, $v1, 0x6436d0
    /* nop */                                                   // 0x00643554: nop 
    v0 = 4;                                                     // 0x00643558: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6435e4;                          // 0x0064355c: beq $a0, $v0, 0x6435e4
    v0 = a0 + 1;                                                // 0x00643560: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x643574;                           // 0x00643564: beqz $a0, 0x643574
    v1 = 0x38;                                                  // 0x00643568: addiu $v1, $zero, 0x38
    goto label_0x6435c4;                                        // 0x0064356c: b 0x6435c4
    a0 = s0;                                                    // 0x00643570: move $a0, $s0
label_0x643574:
    v0 = 1;                                                     // 0x00643574: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00643578: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0064357c: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00643580: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00643584: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00643588: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064358c: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00643590: sw $v0, 0xbc0($s0)
    a1 = 1;                                                     // 0x00643594: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00643598: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0064359c: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x006435a0: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x006435a4: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006435a8: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x006435ac: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x006435b0: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x006435b4: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x006435b8: sh $v0, 0xc5c($s0)
    goto label_0x643ac4;                                        // 0x006435bc: b 0x643ac4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006435c0: ld $ra, 0x10($sp)
label_0x6435c4:
    func_00642cf0();  // 642cf0                                 // 0x006435c4: jal 0x642cf0
    a1 = 1;                                                     // 0x006435c8: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x643ac0;                           // 0x006435cc: beqz $v0, 0x643ac0
    a0 = 4;                                                     // 0x006435d0: addiu $a0, $zero, 4
    v1 = 0xa;                                                   // 0x006435d4: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006435d8: sb $a0, 0xa($s0)
    goto label_0x643ac0;                                        // 0x006435dc: b 0x643ac0
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006435e0: sb $v1, 0x54b($s0)
label_0x6435e4:
    v1 = 0xa;                                                   // 0x006435e4: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006435e8: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006435ec: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006435f0: sb $v1, 0x54b($s0)
    v0 = 0x3f80 << 16;                                          // 0x006435f4: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x006435f8: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x006435fc: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x00643600: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00643604: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00643608: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0064360c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x00643610: lh $v1, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00643614: sh $v1, 0x92($s0)
    func_0055eff0();  // 55eff0                                 // 0x00643618: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064361c: sw $v0, 0xbc0($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00643620: lh $v1, 0x520($s0)
    v0 = 0x201c;                                                // 0x00643624: addiu $v0, $zero, 0x201c
    if (v1 == v0) goto label_0x643640;                          // 0x00643628: beq $v1, $v0, 0x643640
    v0 = 0x201b;                                                // 0x0064362c: addiu $v0, $zero, 0x201b
    if (v1 == v0) goto label_0x643640;                          // 0x00643630: beq $v1, $v0, 0x643640
    /* nop */                                                   // 0x00643634: nop 
    goto label_0x643674;                                        // 0x00643638: b 0x643674
    a1 = *(uint8_t*)((s0) + 0xab9);                             // 0x0064363c: lbu $a1, 0xab9($s0)
label_0x643640:
    a1 = *(uint8_t*)((s0) + 0xab9);                             // 0x00643640: lbu $a1, 0xab9($s0)
    v0 = 0xc120 << 16;                                          // 0x00643644: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643648: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x0064364c: lui $v1, 0x73
    v1 = 0x00729070;  // v1 + -0x6f90                           // 0x00643650: addiu $v1, $v1, -0x6f90
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643654: mtc1 $zero, $f12
    v0 = a1 << 4;                                               // 0x00643658: sll $v0, $a1, 4
    v0 = v1 + v0;                                               // 0x0064365c: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00643660: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00643664: jal 0x5a4bf0
    a0 = s0;                                                    // 0x00643668: move $a0, $s0
    goto label_0x6436a0;                                        // 0x0064366c: b 0x6436a0
    v1 = *(uint8_t*)((s0) + 0xaba);                             // 0x00643670: lbu $v1, 0xaba($s0)
label_0x643674:
    v0 = 0x4000 << 16;                                          // 0x00643674: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643678: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x0064367c: lui $v1, 0x73
    v1 = 0x00729070;  // v1 + -0x6f90                           // 0x00643680: addiu $v1, $v1, -0x6f90
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643684: mtc1 $zero, $f12
    v0 = a1 << 4;                                               // 0x00643688: sll $v0, $a1, 4
    v0 = v1 + v0;                                               // 0x0064368c: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00643690: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00643694: jal 0x5a4bf0
    a0 = s0;                                                    // 0x00643698: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xaba);                             // 0x0064369c: lbu $v1, 0xaba($s0)
label_0x6436a0:
    if (v1 == 0) goto label_0x6436bc;                           // 0x006436a0: beqz $v1, 0x6436bc
    /* nop */                                                   // 0x006436a4: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006436a8: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x6436bc;                           // 0x006436ac: bnez $v1, 0x6436bc
    /* nop */                                                   // 0x006436b0: nop 
    func_001af880();  // 1af880                                 // 0x006436b4: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006436b8: lbu $a0, 3($s0)
label_0x6436bc:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006436bc: lw $a0, 0xbb8($s0)
    v1 = 0x200 << 16;                                           // 0x006436c0: lui $v1, 0x200
    v1 = a0 | v1;                                               // 0x006436c4: or $v1, $a0, $v1
    goto label_0x643ac0;                                        // 0x006436c8: b 0x643ac0
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x006436cc: sw $v1, 0xbb8($s0)
label_0x6436d0:
    a0 = a0 + 1;                                                // 0x006436d0: addiu $a0, $a0, 1
    v1 = 0x3f80 << 16;                                          // 0x006436d4: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006436d8: sb $a0, 0xa($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006436dc: mtc1 $v1, $f3
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x006436e0: lw $a0, 0x34($s0)
    a2 = sp + 0x64;                                             // 0x006436e4: addiu $a2, $sp, 0x64
    a1 = sp + 0x68;                                             // 0x006436e8: addiu $a1, $sp, 0x68
    *(uint32_t*)((s0) + 0xc50) = 0;                             // 0x006436ec: sw $zero, 0xc50($s0)
    *(uint32_t*)((s0) + 0xc54) = 0;                             // 0x006436f0: sw $zero, 0xc54($s0)
    *(uint32_t*)((s0) + 0xc58) = 0;                             // 0x006436f4: sw $zero, 0xc58($s0)
    FPU_F1 = *(float*)((s0) + 0x4e4);  // Load float            // 0x006436f8: lwc1 $f1, 0x4e4($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x006436fc: lwc1 $f0, 0xc50($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00643700: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x00643704: swc1 $f0, 0xc50($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x00643708: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0064370c: lwc1 $f0, 0x4e8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643710: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc54) = FPU_F0;  // Store float           // 0x00643714: swc1 $f0, 0xc54($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00643718: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0064371c: lwc1 $f0, 0x4ec($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643720: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x00643724: swc1 $f0, 0xc58($s0)
    FPU_F1 = *(float*)((s0) + 0xb8);  // Load float             // 0x00643728: lwc1 $f1, 0xb8($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x0064372c: lwc1 $f0, 0xc50($s0)
    FPU_F1 = FPU_F3 / FPU_F1;                                   // 0x00643730: div.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00643734: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x00643738: swc1 $f0, 0x60($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x0064373c: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x00643740: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x00643744: lwc1 $f0, 0x60($sp)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00643748: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0064374c: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x00643750: swc1 $f1, 0x64($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x00643754: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00643758: lwc1 $f1, 0xc58($s0)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x0064375c: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00643760: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x68) = FPU_F1;  // Store float            // 0x00643764: swc1 $f1, 0x68($sp)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x00643768: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((v1) + 0x11c);  // Load float            // 0x0064376c: lwc1 $f1, 0x11c($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643770: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x11c) = FPU_F0;  // Store float           // 0x00643774: swc1 $f0, 0x11c($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x00643778: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0064377c: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x120);  // Load float            // 0x00643780: lwc1 $f1, 0x120($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643784: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x120) = FPU_F0;  // Store float           // 0x00643788: swc1 $f0, 0x120($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0064378c: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00643790: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x124);  // Load float            // 0x00643794: lwc1 $f1, 0x124($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643798: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x0064379c: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006437a0: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x006437a4: lwc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x006437a8: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006437ac: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x006437b0: swc1 $f0, 0x70($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006437b4: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x006437b8: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x006437bc: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006437c0: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x006437c4: swc1 $f0, 0x74($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006437c8: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x006437cc: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x006437d0: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006437d4: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x006437d8: swc1 $f0, 0x78($v1)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006437dc: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006437e0: sw $zero, 0x4e8($s0)
    goto label_0x643ac0;                                        // 0x006437e4: b 0x643ac0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006437e8: sw $zero, 0x4ec($s0)
label_0x6437ec:
    a2 = *(uint8_t*)((s0) + 0xab9);                             // 0x006437ec: lbu $a2, 0xab9($s0)
    v1 = 0x73 << 16;                                            // 0x006437f0: lui $v1, 0x73
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x006437f4: lbu $v0, 0xbb1($s0)
    v1 = 0x00729074;  // v1 + -0x6f8c                           // 0x006437f8: addiu $v1, $v1, -0x6f8c
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006437fc: lwc1 $f13, 0xbc0($s0)
    a0 = s0;                                                    // 0x00643800: move $a0, $s0
    a2 = a2 << 4;                                               // 0x00643804: sll $a2, $a2, 4
    v1 = v1 + a2;                                               // 0x00643808: addu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x0064380c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00643810: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00643814: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x00643818: jal 0x545580
    a1 = 0;                                                     // 0x0064381c: move $a1, $zero
    if (v0 == 0) goto label_0x643834;                           // 0x00643820: beqz $v0, 0x643834
    /* nop */                                                   // 0x00643824: nop 
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x00643828: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x0064382c: jal 0x543260
    a0 = s0;                                                    // 0x00643830: move $a0, $s0
label_0x643834:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00643834: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x643878;                           // 0x00643838: bnez $v0, 0x643878
    /* nop */                                                   // 0x0064383c: nop 
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x00643840: lbu $v1, 0xab9($s0)
    v0 = 0x73 << 16;                                            // 0x00643844: lui $v0, 0x73
    v0 = 0x0072907c;  // v0 + -0x6f84                           // 0x00643848: addiu $v0, $v0, -0x6f84
    a0 = s0;                                                    // 0x0064384c: move $a0, $s0
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00643850: lwc1 $f13, 0xbc0($s0)
    v1 = v1 << 4;                                               // 0x00643854: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x00643858: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0064385c: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x00643860: jal 0x545580
    a1 = 0;                                                     // 0x00643864: move $a1, $zero
    if (v0 == 0) goto label_0x643878;                           // 0x00643868: beqz $v0, 0x643878
    a0 = s0;                                                    // 0x0064386c: move $a0, $s0
    func_0063d740();  // 63d740                                 // 0x00643870: jal 0x63d740
    /* nop */                                                   // 0x00643874: nop 
label_0x643878:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00643878: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064387c: jal 0x55eb00
    a0 = s0;                                                    // 0x00643880: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00643884: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00643888: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64392c;                           // 0x0064388c: blez $v1, 0x64392c
    a0 = sp + 0x20;                                             // 0x00643890: addiu $a0, $sp, 0x20
    func_0018fba0();  // 18fba0                                 // 0x00643894: jal 0x18fba0
    /* nop */                                                   // 0x00643898: nop 
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0064389c: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x006438a0: move $a0, $zero
    a2 = 0;                                                     // 0x006438a4: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006438a8: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006438ac: addiu $a3, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x006438b0: addiu $a0, $sp, 0x70
    a1 = s0 + 0xc50;                                            // 0x006438b4: addiu $a1, $s0, 0xc50
    func_00191780();  // 191780                                 // 0x006438b8: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006438bc: addiu $a2, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006438c0: lwc1 $f1, 0x38($s0)
    at = 0x31 << 16;                                            // 0x006438c4: lui $at, 0x31
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x006438c8: lwc1 $f0, 0x70($sp)
    a2 = 0xf;                                                   // 0x006438cc: addiu $a2, $zero, 0xf
    v0 = 0x1e;                                                  // 0x006438d0: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x006438d4: move $a0, $s0
    a1 = 0xff;                                                  // 0x006438d8: addiu $a1, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006438dc: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006438e0: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x006438e4: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006438e8: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006438ec: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006438f0: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x006438f4: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006438f8: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006438fc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00643900: swc1 $f0, 0x40($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00643904: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00643908: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064390c: sb $v1, 0xa($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00643910: lbu $v1, 0x37ac($at)
    func_00639480();  // 639480                                 // 0x00643914: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x00643918: movz $a2, $v0, $v1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064391c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00643920: sw $zero, 0x4e8($s0)
    goto label_0x643ac0;                                        // 0x00643924: b 0x643ac0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00643928: sw $zero, 0x4ec($s0)
label_0x64392c:
    FPU_F1 = *(float*)((s0) + 0x4e4);  // Load float            // 0x0064392c: lwc1 $f1, 0x4e4($s0)
    v1 = 0x3f80 << 16;                                          // 0x00643930: lui $v1, 0x3f80
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x00643934: lwc1 $f0, 0xc50($s0)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x00643938: lw $a0, 0x34($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0064393c: mtc1 $v1, $f3
    a2 = sp + 0x64;                                             // 0x00643940: addiu $a2, $sp, 0x64
    a1 = sp + 0x68;                                             // 0x00643944: addiu $a1, $sp, 0x68
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00643948: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x0064394c: swc1 $f0, 0xc50($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x00643950: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((s0) + 0x4e8);  // Load float            // 0x00643954: lwc1 $f0, 0x4e8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643958: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc54) = FPU_F0;  // Store float           // 0x0064395c: swc1 $f0, 0xc54($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00643960: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((s0) + 0x4ec);  // Load float            // 0x00643964: lwc1 $f0, 0x4ec($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643968: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0064396c: swc1 $f0, 0xc58($s0)
    FPU_F1 = *(float*)((s0) + 0xb8);  // Load float             // 0x00643970: lwc1 $f1, 0xb8($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x00643974: lwc1 $f0, 0xc50($s0)
    FPU_F1 = FPU_F3 / FPU_F1;                                   // 0x00643978: div.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0064397c: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x00643980: swc1 $f0, 0x60($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x00643984: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc54);  // Load float            // 0x00643988: lwc1 $f1, 0xc54($s0)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x0064398c: lwc1 $f0, 0x60($sp)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00643990: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00643994: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x00643998: swc1 $f1, 0x64($sp)
    FPU_F2 = *(float*)((s0) + 0xb8);  // Load float             // 0x0064399c: lwc1 $f2, 0xb8($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x006439a0: lwc1 $f1, 0xc58($s0)
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x006439a4: div.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006439a8: mul.s $f1, $f1, $f2
    *(float*)((sp) + 0x68) = FPU_F1;  // Store float            // 0x006439ac: swc1 $f1, 0x68($sp)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006439b0: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((v1) + 0x11c);  // Load float            // 0x006439b4: lwc1 $f1, 0x11c($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006439b8: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x11c) = FPU_F0;  // Store float           // 0x006439bc: swc1 $f0, 0x11c($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006439c0: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x006439c4: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x120);  // Load float            // 0x006439c8: lwc1 $f1, 0x120($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006439cc: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x120) = FPU_F0;  // Store float           // 0x006439d0: swc1 $f0, 0x120($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006439d4: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x006439d8: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x124);  // Load float            // 0x006439dc: lwc1 $f1, 0x124($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006439e0: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x006439e4: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006439e8: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x006439ec: lwc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x006439f0: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006439f4: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x70) = FPU_F0;  // Store float            // 0x006439f8: swc1 $f0, 0x70($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x006439fc: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x00643a00: lwc1 $f0, 0($a2)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x00643a04: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643a08: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x00643a0c: swc1 $f0, 0x74($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x00643a10: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00643a14: lwc1 $f0, 0($a1)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x00643a18: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00643a1c: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x00643a20: swc1 $f0, 0x78($v1)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00643a24: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00643a28: sw $zero, 0x4e8($s0)
    goto label_0x643ac0;                                        // 0x00643a2c: b 0x643ac0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00643a30: sw $zero, 0x4ec($s0)
label_0x643a34:
    func_001afb10();  // 1afb10                                 // 0x00643a34: jal 0x1afb10
    /* nop */                                                   // 0x00643a38: nop 
    v1 = 1;                                                     // 0x00643a3c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x643a70;                          // 0x00643a40: bne $v0, $v1, 0x643a70
    /* nop */                                                   // 0x00643a44: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00643a48: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x643a70;                           // 0x00643a4c: bnez $v1, 0x643a70
    /* nop */                                                   // 0x00643a50: nop 
    v1 = *(int32_t*)((s0) + 0xcf8);                             // 0x00643a54: lw $v1, 0xcf8($s0)
    if (v1 != 0) goto label_0x643ac0;                           // 0x00643a58: bnez $v1, 0x643ac0
    a0 = s0;                                                    // 0x00643a5c: move $a0, $s0
    func_0063cf00();  // 63cf00                                 // 0x00643a60: jal 0x63cf00
    /* nop */                                                   // 0x00643a64: nop 
    goto label_0x643ac0;                                        // 0x00643a68: b 0x643ac0
    /* nop */                                                   // 0x00643a6c: nop 
label_0x643a70:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00643a70: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00643a74: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00643a78: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00643a7c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00643a80: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00643a84: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00643a88: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00643a8c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00643a90: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00643a94: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00643a98: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00643a9c: sb $zero, 0xb($s0)
    v0 = 0x41a0 << 16;                                          // 0x00643aa0: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x00643aa4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00643aa8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00643aac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00643ab0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00643ab4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00643ab8: jal 0x55efb0
    a0 = s0;                                                    // 0x00643abc: move $a0, $s0
label_0x643ac0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00643ac0: ld $ra, 0x10($sp)
label_0x643ac4:
    s0 = *(vec128_t*)(sp);                                      // 0x00643ac4: lq $s0, 0($sp)
    return;                                                     // 0x00643ac8: jr $ra
    sp = sp + 0x80;                                             // 0x00643acc: addiu $sp, $sp, 0x80
}