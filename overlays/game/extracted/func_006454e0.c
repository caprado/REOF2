void func_006454e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006454e0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006454e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006454e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006454ec: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006454f0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x006454f4: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x006454f8: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006454fc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00645500: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00645504: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x645514;                           // 0x00645508: beqz $v0, 0x645514
    /* nop */                                                   // 0x0064550c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00645510: sb $zero, 0xa($s0)
label_0x645514:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00645514: lbu $v1, 0xa($s0)
    v0 = 4;                                                     // 0x00645518: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6457dc;                          // 0x0064551c: beq $v1, $v0, 0x6457dc
    v0 = 3;                                                     // 0x00645520: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64569c;                          // 0x00645524: beq $v1, $v0, 0x64569c
    /* nop */                                                   // 0x00645528: nop 
    v0 = 2;                                                     // 0x0064552c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x645608;                          // 0x00645530: beq $v1, $v0, 0x645608
    v0 = v1 + 1;                                                // 0x00645534: addiu $v0, $v1, 1
    if (v1 == 0) goto label_0x645548;                           // 0x00645538: beqz $v1, 0x645548
    /* nop */                                                   // 0x0064553c: nop 
    goto label_0x64559c;                                        // 0x00645540: b 0x64559c
    a0 = s0;                                                    // 0x00645544: move $a0, $s0
label_0x645548:
    v1 = 0x38;                                                  // 0x00645548: addiu $v1, $zero, 0x38
    v0 = 1;                                                     // 0x0064554c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00645550: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x00645554: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00645558: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064555c: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00645560: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00645564: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00645568: sw $v0, 0xbc0($s0)
    a1 = 1;                                                     // 0x0064556c: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00645570: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00645574: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00645578: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0064557c: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00645580: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00645584: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00645588: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0064558c: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x00645590: sh $v0, 0xc5c($s0)
    goto label_0x645850;                                        // 0x00645594: b 0x645850
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00645598: ld $ra, 0x10($sp)
label_0x64559c:
    func_00642cf0();  // 642cf0                                 // 0x0064559c: jal 0x642cf0
    a1 = 1;                                                     // 0x006455a0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x64584c;                           // 0x006455a4: beqz $v0, 0x64584c
    a0 = 2;                                                     // 0x006455a8: addiu $a0, $zero, 2
    v1 = 0x29;                                                  // 0x006455ac: addiu $v1, $zero, 0x29
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006455b0: sb $a0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006455b4: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x6455f8;                          // 0x006455b8: beq $a0, $v1, 0x6455f8
    v1 = 0x3a;                                                  // 0x006455bc: addiu $v1, $zero, 0x3a
    v1 = 0x28;                                                  // 0x006455c0: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x6455f4;                          // 0x006455c4: beq $a0, $v1, 0x6455f4
    v1 = 0x6a;                                                  // 0x006455c8: addiu $v1, $zero, 0x6a
    if (a0 == v1) goto label_0x6455e8;                          // 0x006455cc: beq $a0, $v1, 0x6455e8
    /* nop */                                                   // 0x006455d0: nop 
    v1 = 0x69;                                                  // 0x006455d4: addiu $v1, $zero, 0x69
    if (a0 == v1) goto label_0x6455ec;                          // 0x006455d8: beq $a0, $v1, 0x6455ec
    v1 = 0x39;                                                  // 0x006455dc: addiu $v1, $zero, 0x39
    goto label_0x645600;                                        // 0x006455e0: b 0x645600
    v1 = 0xa;                                                   // 0x006455e4: addiu $v1, $zero, 0xa
label_0x6455e8:
    v1 = 0x39;                                                  // 0x006455e8: addiu $v1, $zero, 0x39
label_0x6455ec:
    goto label_0x64584c;                                        // 0x006455ec: b 0x64584c
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006455f0: sb $v1, 0x54b($s0)
label_0x6455f4:
    v1 = 0x3a;                                                  // 0x006455f4: addiu $v1, $zero, 0x3a
label_0x6455f8:
    goto label_0x64584c;                                        // 0x006455f8: b 0x64584c
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006455fc: sb $v1, 0x54b($s0)
label_0x645600:
    goto label_0x64584c;                                        // 0x00645600: b 0x64584c
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00645604: sb $v1, 0x54b($s0)
label_0x645608:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645608: sb $v0, 0xa($s0)
    v1 = 0x3f80 << 16;                                          // 0x0064560c: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00645610: sw $v1, 0xbc0($s0)
    v0 = 0x201c;                                                // 0x00645614: addiu $v0, $zero, 0x201c
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00645618: lh $v1, 0x520($s0)
    if (v1 == v0) goto label_0x645638;                          // 0x0064561c: beq $v1, $v0, 0x645638
    /* nop */                                                   // 0x00645620: nop 
    v0 = 0x201b;                                                // 0x00645624: addiu $v0, $zero, 0x201b
    if (v1 == v0) goto label_0x645638;                          // 0x00645628: beq $v1, $v0, 0x645638
    /* nop */                                                   // 0x0064562c: nop 
    goto label_0x64566c;                                        // 0x00645630: b 0x64566c
    a1 = *(uint8_t*)((s0) + 0xab9);                             // 0x00645634: lbu $a1, 0xab9($s0)
label_0x645638:
    a1 = *(uint8_t*)((s0) + 0xab9);                             // 0x00645638: lbu $a1, 0xab9($s0)
    v0 = 0xc120 << 16;                                          // 0x0064563c: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645640: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x00645644: lui $v1, 0x73
    v1 = 0x00729070;  // v1 + -0x6f90                           // 0x00645648: addiu $v1, $v1, -0x6f90
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064564c: mtc1 $zero, $f12
    v0 = a1 << 4;                                               // 0x00645650: sll $v0, $a1, 4
    v0 = v1 + v0;                                               // 0x00645654: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00645658: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064565c: jal 0x5a4bf0
    a0 = s0;                                                    // 0x00645660: move $a0, $s0
    goto label_0x64584c;                                        // 0x00645664: b 0x64584c
    /* nop */                                                   // 0x00645668: nop 
label_0x64566c:
    v0 = 0x4000 << 16;                                          // 0x0064566c: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645670: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x00645674: lui $v1, 0x73
    v1 = 0x00729070;  // v1 + -0x6f90                           // 0x00645678: addiu $v1, $v1, -0x6f90
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064567c: mtc1 $zero, $f12
    v0 = a1 << 4;                                               // 0x00645680: sll $v0, $a1, 4
    v0 = v1 + v0;                                               // 0x00645684: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00645688: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064568c: jal 0x5a4bf0
    a0 = s0;                                                    // 0x00645690: move $a0, $s0
    goto label_0x64584c;                                        // 0x00645694: b 0x64584c
    /* nop */                                                   // 0x00645698: nop 
label_0x64569c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0064569c: lbu $v1, 9($s0)
    v0 = 0x29;                                                  // 0x006456a0: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x645718;                          // 0x006456a4: beq $v1, $v0, 0x645718
    v0 = 0x28;                                                  // 0x006456a8: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x645718;                          // 0x006456ac: beq $v1, $v0, 0x645718
    /* nop */                                                   // 0x006456b0: nop 
    v0 = 0x27;                                                  // 0x006456b4: addiu $v0, $zero, 0x27
    if (v1 == v0) goto label_0x6456d0;                          // 0x006456b8: beq $v1, $v0, 0x6456d0
    v0 = 0x26;                                                  // 0x006456bc: addiu $v0, $zero, 0x26
    if (v1 == v0) goto label_0x6456d0;                          // 0x006456c0: beq $v1, $v0, 0x6456d0
    /* nop */                                                   // 0x006456c4: nop 
    goto label_0x64576c;                                        // 0x006456c8: b 0x64576c
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006456cc: lwc1 $f12, 0xbc0($s0)
label_0x6456d0:
    a2 = *(uint8_t*)((s0) + 0xab9);                             // 0x006456d0: lbu $a2, 0xab9($s0)
    v1 = 0x73 << 16;                                            // 0x006456d4: lui $v1, 0x73
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x006456d8: lbu $v0, 0xbb1($s0)
    v1 = 0x00729074;  // v1 + -0x6f8c                           // 0x006456dc: addiu $v1, $v1, -0x6f8c
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006456e0: lwc1 $f13, 0xbc0($s0)
    a0 = s0;                                                    // 0x006456e4: move $a0, $s0
    a2 = a2 << 4;                                               // 0x006456e8: sll $a2, $a2, 4
    v1 = v1 + a2;                                               // 0x006456ec: addu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x006456f0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006456f4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006456f8: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x006456fc: jal 0x545580
    a1 = 0;                                                     // 0x00645700: move $a1, $zero
    if (v0 == 0) goto label_0x645768;                           // 0x00645704: beqz $v0, 0x645768
    /* nop */                                                   // 0x00645708: nop 
    v0 = 4;                                                     // 0x0064570c: addiu $v0, $zero, 4
    goto label_0x645768;                                        // 0x00645710: b 0x645768
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645714: sb $v0, 0xa($s0)
label_0x645718:
    a2 = *(uint8_t*)((s0) + 0xab9);                             // 0x00645718: lbu $a2, 0xab9($s0)
    v1 = 0x73 << 16;                                            // 0x0064571c: lui $v1, 0x73
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x00645720: lbu $v0, 0xbb1($s0)
    v1 = 0x00729074;  // v1 + -0x6f8c                           // 0x00645724: addiu $v1, $v1, -0x6f8c
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00645728: lwc1 $f13, 0xbc0($s0)
    a0 = s0;                                                    // 0x0064572c: move $a0, $s0
    a2 = a2 << 4;                                               // 0x00645730: sll $a2, $a2, 4
    v1 = v1 + a2;                                               // 0x00645734: addu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x00645738: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0064573c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00645740: lwc1 $f12, 0($v0)
    func_00545580();  // 545580                                 // 0x00645744: jal 0x545580
    a1 = 0;                                                     // 0x00645748: move $a1, $zero
    if (v0 == 0) goto label_0x645768;                           // 0x0064574c: beqz $v0, 0x645768
    /* nop */                                                   // 0x00645750: nop 
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x00645754: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x00645758: jal 0x543260
    a0 = s0;                                                    // 0x0064575c: move $a0, $s0
    v0 = 4;                                                     // 0x00645760: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645764: sb $v0, 0xa($s0)
label_0x645768:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00645768: lwc1 $f12, 0xbc0($s0)
label_0x64576c:
    func_0055eb00();  // 55eb00                                 // 0x0064576c: jal 0x55eb00
    a0 = s0;                                                    // 0x00645770: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00645774: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00645778: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64584c;                           // 0x0064577c: blez $v1, 0x64584c
    /* nop */                                                   // 0x00645780: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00645784: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00645788: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064578c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00645790: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00645794: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00645798: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064579c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006457a0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006457a4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006457a8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006457ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006457b0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006457b4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006457b8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006457bc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006457c0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006457c4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006457c8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006457cc: jal 0x55efb0
    a0 = s0;                                                    // 0x006457d0: move $a0, $s0
    goto label_0x64584c;                                        // 0x006457d4: b 0x64584c
    /* nop */                                                   // 0x006457d8: nop 
label_0x6457dc:
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x006457dc: sb $zero, 0x32($s0)
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006457e0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006457e4: jal 0x55eb00
    a0 = s0;                                                    // 0x006457e8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006457ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006457f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64584c;                           // 0x006457f4: blez $v1, 0x64584c
    /* nop */                                                   // 0x006457f8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006457fc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00645800: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00645804: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00645808: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064580c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00645810: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00645814: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00645818: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064581c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00645820: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00645824: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00645828: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064582c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00645830: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645834: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645838: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064583c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00645840: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00645844: jal 0x55efb0
    a0 = s0;                                                    // 0x00645848: move $a0, $s0
label_0x64584c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064584c: ld $ra, 0x10($sp)
label_0x645850:
    s0 = *(vec128_t*)(sp);                                      // 0x00645850: lq $s0, 0($sp)
    return;                                                     // 0x00645854: jr $ra
    sp = sp + 0x20;                                             // 0x00645858: addiu $sp, $sp, 0x20
}