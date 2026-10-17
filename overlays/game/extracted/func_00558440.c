void func_00558440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558440: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00558444: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055844c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00558450: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00558454: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00558458: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055845c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00558460: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x00558464: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00558468: sw $v1, 0xbb8($a0)
    func_0063b190();  // 63b190                                 // 0x0055846c: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00558470: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x558480;                           // 0x00558474: beqz $v0, 0x558480
    /* nop */                                                   // 0x00558478: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055847c: sb $zero, 0xa($s0)
label_0x558480:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558480: lbu $a0, 0xa($s0)
    v0 = 0xff;                                                  // 0x00558484: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x5586b0;                          // 0x00558488: beq $a0, $v0, 0x5586b0
    v1 = 1;                                                     // 0x0055848c: addiu $v1, $zero, 1
    v0 = 5;                                                     // 0x00558490: addiu $v0, $zero, 5
    if (a0 == v0) goto label_0x558678;                          // 0x00558494: beq $a0, $v0, 0x558678
    v0 = 4;                                                     // 0x00558498: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x558648;                          // 0x0055849c: beq $a0, $v0, 0x558648
    /* nop */                                                   // 0x005584a0: nop 
    v0 = 3;                                                     // 0x005584a4: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x5585cc;                          // 0x005584a8: beq $a0, $v0, 0x5585cc
    v0 = a0 + 1;                                                // 0x005584ac: addiu $v0, $a0, 1
    v0 = 2;                                                     // 0x005584b0: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5585a8;                          // 0x005584b4: beq $a0, $v0, 0x5585a8
    v1 = 1;                                                     // 0x005584b8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x558530;                          // 0x005584bc: beq $a0, $v1, 0x558530
    v0 = a0 + 1;                                                // 0x005584c0: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x5584d4;                           // 0x005584c4: beqz $a0, 0x5584d4
    v0 = 0x27;                                                  // 0x005584c8: addiu $v0, $zero, 0x27
    goto label_0x558518;                                        // 0x005584cc: b 0x558518
    a0 = s0;                                                    // 0x005584d0: move $a0, $s0
label_0x5584d4:
    a0 = s0;                                                    // 0x005584d4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005584d8: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005584dc: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x005584e0: sb $v1, 0xd14($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x005584e4: lwc1 $f0, 0xabc($s0)
    a0 = s0;                                                    // 0x005584e8: move $a0, $s0
    a1 = 0;                                                     // 0x005584ec: move $a1, $zero
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x005584f0: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005584f4: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x005584f8: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005584fc: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00558500: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00558504: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x00558508: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0055850c: sh $v0, 0xc5c($s0)
    goto label_0x5586d0;                                        // 0x00558510: b 0x5586d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558514: ld $ra, 0x10($sp)
label_0x558518:
    func_00642cf0();  // 642cf0                                 // 0x00558518: jal 0x642cf0
    a1 = 0;                                                     // 0x0055851c: move $a1, $zero
    if (v0 == 0) goto label_0x5586cc;                           // 0x00558520: beqz $v0, 0x5586cc
    v1 = 1;                                                     // 0x00558524: addiu $v1, $zero, 1
    goto label_0x5586cc;                                        // 0x00558528: b 0x5586cc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055852c: sb $v1, 0xa($s0)
label_0x558530:
    v1 = 0x27;                                                  // 0x00558530: addiu $v1, $zero, 0x27
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558534: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00558538: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0055853c: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x00558540: sb $v1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x00558544: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00558548: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0055854c: lbu $v1, 9($s0)
    v0 = 0xce;                                                  // 0x00558550: addiu $v0, $zero, 0xce
    if (v1 != v0) goto label_0x558560;                          // 0x00558554: bne $v1, $v0, 0x558560
    a0 = 2;                                                     // 0x00558558: addiu $a0, $zero, 2
    a0 = 1;                                                     // 0x0055855c: addiu $a0, $zero, 1
label_0x558560:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00558560: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558564: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x00558568: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x558584;                          // 0x0055856c: bne $v1, $v0, 0x558584
    v0 = 0xc100 << 16;                                          // 0x00558570: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x00558574: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558578: mtc1 $v0, $f13
    goto label_0x558588;                                        // 0x0055857c: b 0x558588
    /* nop */                                                   // 0x00558580: nop 
label_0x558584:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558584: mtc1 $v0, $f13
label_0x558588:
    v0 = 0x71 << 16;                                            // 0x00558588: lui $v0, 0x71
    v1 = a0 << 3;                                               // 0x0055858c: sll $v1, $a0, 3
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x00558590: addiu $v0, $v0, 0x76a0
    a0 = s0;                                                    // 0x00558594: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x00558598: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0055859c: addu $a1, $v0, $v1
    goto label_0x5586cc;                                        // 0x005585a0: b 0x5586cc
    /* nop */                                                   // 0x005585a4: nop 
label_0x5585a8:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x005585a8: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x005585ac: jal 0x55eb00
    a0 = s0;                                                    // 0x005585b0: move $a0, $s0
    if (v0 == 0) goto label_0x5586cc;                           // 0x005585b4: beqz $v0, 0x5586cc
    /* nop */                                                   // 0x005585b8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005585bc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005585c0: addiu $v1, $v1, 1
    goto label_0x5586cc;                                        // 0x005585c4: b 0x5586cc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005585c8: sb $v1, 0xa($s0)
label_0x5585cc:
    a0 = s0;                                                    // 0x005585cc: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x005585d0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005585d4: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005585d8: lbu $v1, 9($s0)
    v0 = 0xce;                                                  // 0x005585dc: addiu $v0, $zero, 0xce
    if (v1 != v0) goto label_0x5585ec;                          // 0x005585e0: bne $v1, $v0, 0x5585ec
    v0 = 0 | 0xc000;                                            // 0x005585e4: ori $v0, $zero, 0xc000
    v0 = 0x4000;                                                // 0x005585e8: addiu $v0, $zero, 0x4000
label_0x5585ec:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005585ec: lh $v1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x005585f0: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005585f4: dsra32 $a0, $a0, 0x10
    v0 = 0xce;                                                  // 0x005585f8: addiu $v0, $zero, 0xce
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005585fc: mtc1 $zero, $f12
    v1 = v1 + a0;                                               // 0x00558600: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00558604: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00558608: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x55861c;                          // 0x0055860c: bne $v1, $v0, 0x55861c
    FPU_F13 = FPU_F12;                                          // 0x00558610: mov.s $f13, $f12
    goto label_0x558620;                                        // 0x00558614: b 0x558620
    v0 = 3;                                                     // 0x00558618: addiu $v0, $zero, 3
label_0x55861c:
    v0 = 4;                                                     // 0x0055861c: addiu $v0, $zero, 4
label_0x558620:
    v1 = v0 << 3;                                               // 0x00558620: sll $v1, $v0, 3
    a0 = s0;                                                    // 0x00558624: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x00558628: lui $v0, 0x71
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x0055862c: addiu $v0, $v0, 0x76a0
    func_005a4ff0();  // 5a4ff0                                 // 0x00558630: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00558634: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x00558638: jal 0x55efb0
    a0 = s0;                                                    // 0x0055863c: move $a0, $s0
    goto label_0x5586cc;                                        // 0x00558640: b 0x5586cc
    /* nop */                                                   // 0x00558644: nop 
label_0x558648:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00558648: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0055864c: jal 0x55eb00
    a0 = s0;                                                    // 0x00558650: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00558654: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00558658: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055865c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5586cc;                          // 0x00558660: bne $a0, $v1, 0x5586cc
    /* nop */                                                   // 0x00558664: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00558668: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055866c: addiu $v1, $v1, 1
    goto label_0x5586cc;                                        // 0x00558670: b 0x5586cc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00558674: sb $v1, 0xa($s0)
label_0x558678:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00558678: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0055867c: jal 0x55eb00
    a0 = s0;                                                    // 0x00558680: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00558684: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00558688: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055868c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5586cc;                          // 0x00558690: bne $a0, $v1, 0x5586cc
    /* nop */                                                   // 0x00558694: nop 
    v0 = 0xff;                                                  // 0x00558698: addiu $v0, $zero, 0xff
    a0 = s0;                                                    // 0x0055869c: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x005586a0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005586a4: sb $v0, 0xa($s0)
    goto label_0x5586cc;                                        // 0x005586a8: b 0x5586cc
    /* nop */                                                   // 0x005586ac: nop 
label_0x5586b0:
    v0 = 0xcd;                                                  // 0x005586b0: addiu $v0, $zero, 0xcd
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005586b4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005586b8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005586bc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005586c0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005586c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005586c8: sb $zero, 0xb($s0)
label_0x5586cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005586cc: ld $ra, 0x10($sp)
label_0x5586d0:
    s0 = *(vec128_t*)(sp);                                      // 0x005586d0: lq $s0, 0($sp)
    return;                                                     // 0x005586d4: jr $ra
    sp = sp + 0x20;                                             // 0x005586d8: addiu $sp, $sp, 0x20
}