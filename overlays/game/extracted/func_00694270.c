void func_00694270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00694270: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00694274: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00694278: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069427c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00694280: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00694284: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00694288: move $s2, $a1
    if (s2 != 0) goto label_0x69429c;                           // 0x0069428c: bnez $s2, 0x69429c
    *(vec128_t*)(sp) = s0;                                      // 0x00694290: sq $s0, 0($sp)
    goto label_0x694508;                                        // 0x00694294: b 0x694508
    v0 = 0;                                                     // 0x00694298: move $v0, $zero
label_0x69429c:
    v0 = *(int8_t*)(s2);                                        // 0x0069429c: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x6942b0;                           // 0x006942a0: bnez $v0, 0x6942b0
    v0 = 0;                                                     // 0x006942a4: move $v0, $zero
    goto label_0x69450c;                                        // 0x006942a8: b 0x69450c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006942ac: ld $ra, 0x40($sp)
label_0x6942b0:
    a1 = *(uint8_t*)((s2) + 3);                                 // 0x006942b0: lbu $a1, 3($s2)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x006942b4: lbu $v0, 3($s3)
    if (a1 != v0) goto label_0x6942c8;                          // 0x006942b8: bne $a1, $v0, 0x6942c8
    v0 = 0;                                                     // 0x006942bc: move $v0, $zero
    goto label_0x694508;                                        // 0x006942c0: b 0x694508
    /* nop */                                                   // 0x006942c4: nop 
label_0x6942c8:
    v1 = *(int16_t*)((s2) + 0xdd2);                             // 0x006942c8: lh $v1, 0xdd2($s2)
    if (v1 >= 0) goto label_0x6942e8;                           // 0x006942cc: bgez $v1, 0x6942e8
    a2 = 0;                                                     // 0x006942d0: move $a2, $zero
    v0 = *(int8_t*)((s2) + 0xdd7);                              // 0x006942d4: lb $v0, 0xdd7($s2)
    if (v0 >= 0) goto label_0x6942e8;                           // 0x006942d8: bgez $v0, 0x6942e8
    /* nop */                                                   // 0x006942dc: nop 
    goto label_0x694358;                                        // 0x006942e0: b 0x694358
    a2 = 1;                                                     // 0x006942e4: daddiu $a2, $zero, 1
label_0x6942e8:
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x006942e8: lbu $v0, 2($s3)
    if (v0 != 0) goto label_0x694334;                           // 0x006942ec: bnez $v0, 0x694334
    /* nop */                                                   // 0x006942f0: nop 
    v0 = *(int8_t*)((s2) + 0xdd7);                              // 0x006942f4: lb $v0, 0xdd7($s2)
    if (v0 >= 0) goto label_0x69432c;                           // 0x006942f8: bgez $v0, 0x69432c
    v0 = v1 << 4;                                               // 0x006942fc: sll $v0, $v1, 4
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x00694300: lbu $a0, 0xbb0($s3)
    v1 = v0 + v1;                                               // 0x00694304: addu $v1, $v0, $v1
    v0 = 0x48 << 16;                                            // 0x00694308: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x0069430c: sll $v1, $v1, 8
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x00694310: addiu $v0, $v0, -0x3720
    v0 = v0 + v1;                                               // 0x00694314: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00694318: lbu $v0, 0($v0)
    if (a0 != v0) goto label_0x694358;                          // 0x0069431c: bne $a0, $v0, 0x694358
    /* nop */                                                   // 0x00694320: nop 
    goto label_0x694358;                                        // 0x00694324: b 0x694358
    a2 = 1;                                                     // 0x00694328: daddiu $a2, $zero, 1
label_0x69432c:
    goto label_0x694358;                                        // 0x0069432c: b 0x694358
    a2 = 0;                                                     // 0x00694330: move $a2, $zero
label_0x694334:
    v0 = *(int8_t*)((s2) + 0xdd7);                              // 0x00694334: lb $v0, 0xdd7($s2)
    if (v0 >= 0) goto label_0x694348;                           // 0x00694338: bgez $v0, 0x694348
    /* nop */                                                   // 0x0069433c: nop 
    goto label_0x694358;                                        // 0x00694340: b 0x694358
    a2 = 0;                                                     // 0x00694344: move $a2, $zero
label_0x694348:
    v0 = *(uint16_t*)((s3) + 0xbc8);                            // 0x00694348: lhu $v0, 0xbc8($s3)
    if (v1 != v0) goto label_0x694358;                          // 0x0069434c: bne $v1, $v0, 0x694358
    /* nop */                                                   // 0x00694350: nop 
    a2 = 1;                                                     // 0x00694354: daddiu $a2, $zero, 1
label_0x694358:
    if (a2 == 0) goto label_0x694508;                           // 0x00694358: beqz $a2, 0x694508
    v0 = 0;                                                     // 0x0069435c: move $v0, $zero
    v1 = *(int32_t*)((s2) + 0xdc4);                             // 0x00694360: lw $v1, 0xdc4($s2)
    if (v1 != 0) goto label_0x694374;                           // 0x00694364: bnez $v1, 0x694374
    v0 = 0;                                                     // 0x00694368: move $v0, $zero
    goto label_0x694508;                                        // 0x0069436c: b 0x694508
    /* nop */                                                   // 0x00694370: nop 
label_0x694374:
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x00694374: lbu $v0, 2($s3)
    if (v0 != 0) goto label_0x6943b8;                           // 0x00694378: bnez $v0, 0x6943b8
    /* nop */                                                   // 0x0069437c: nop 
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00694380: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x6943a0;                           // 0x00694384: bnez $v0, 0x6943a0
    a0 = a1 & 0xff;                                             // 0x00694388: andi $a0, $a1, 0xff
    a2 = 1;                                                     // 0x0069438c: addiu $a2, $zero, 1
    func_00692990();  // 692990                                 // 0x00694390: jal 0x692990
    a1 = v1 + -1;                                               // 0x00694394: addiu $a1, $v1, -1
    goto label_0x6943e4;                                        // 0x00694398: b 0x6943e4
    s1 = v0;                                                    // 0x0069439c: move $s1, $v0
label_0x6943a0:
    a1 = v1 + -1;                                               // 0x006943a0: addiu $a1, $v1, -1
    a0 = 8;                                                     // 0x006943a4: addiu $a0, $zero, 8
    func_00692990();  // 692990                                 // 0x006943a8: jal 0x692990
    a2 = 1;                                                     // 0x006943ac: addiu $a2, $zero, 1
    goto label_0x6943e4;                                        // 0x006943b0: b 0x6943e4
    s1 = v0;                                                    // 0x006943b4: move $s1, $v0
label_0x6943b8:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x006943b8: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x6943dc;                           // 0x006943bc: bnez $v0, 0x6943dc
    v0 = 0;                                                     // 0x006943c0: move $v0, $zero
    a0 = a1 & 0xff;                                             // 0x006943c4: andi $a0, $a1, 0xff
    a2 = 1;                                                     // 0x006943c8: addiu $a2, $zero, 1
    func_00692990();  // 692990                                 // 0x006943cc: jal 0x692990
    a1 = v1 + -1;                                               // 0x006943d0: addiu $a1, $v1, -1
    goto label_0x6943e4;                                        // 0x006943d4: b 0x6943e4
    s1 = v0;                                                    // 0x006943d8: move $s1, $v0
label_0x6943dc:
    goto label_0x694508;                                        // 0x006943dc: b 0x694508
    /* nop */                                                   // 0x006943e0: nop 
label_0x6943e4:
    if (s1 != 0) goto label_0x6943f4;                           // 0x006943e4: bnez $s1, 0x6943f4
    s0 = 0;                                                     // 0x006943e8: move $s0, $zero
    goto label_0x694508;                                        // 0x006943ec: b 0x694508
    v0 = 0;                                                     // 0x006943f0: move $v0, $zero
label_0x6943f4:
    v0 = s0 << 1;                                               // 0x006943f4: sll $v0, $s0, 1
label_0x6943f8:
    v0 = s1 + v0;                                               // 0x006943f8: addu $v0, $s1, $v0
    v1 = *(uint16_t*)((v0) + 0xc);                              // 0x006943fc: lhu $v1, 0xc($v0)
    if (v1 == 0) goto label_0x69447c;                           // 0x00694400: beqz $v1, 0x69447c
    /* nop */                                                   // 0x00694404: nop 
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x00694408: lbu $v0, 2($s3)
    if (v0 != 0) goto label_0x69442c;                           // 0x0069440c: bnez $v0, 0x69442c
    a1 = v1 & 0xffff;                                           // 0x00694410: andi $a1, $v1, 0xffff
    a0 = *(uint8_t*)((s3) + 3);                                 // 0x00694414: lbu $a0, 3($s3)
    a1 = v1 & 0xffff;                                           // 0x00694418: andi $a1, $v1, 0xffff
    func_00692990();  // 692990                                 // 0x0069441c: jal 0x692990
    a2 = 0;                                                     // 0x00694420: move $a2, $zero
    goto label_0x694438;                                        // 0x00694424: b 0x694438
    /* nop */                                                   // 0x00694428: nop 
label_0x69442c:
    a0 = 8;                                                     // 0x0069442c: addiu $a0, $zero, 8
    func_00692990();  // 692990                                 // 0x00694430: jal 0x692990
    a2 = 0;                                                     // 0x00694434: move $a2, $zero
label_0x694438:
    if (v0 == 0) goto label_0x69447c;                           // 0x00694438: beqz $v0, 0x69447c
    /* nop */                                                   // 0x0069443c: nop 
    v1 = *(int16_t*)(v0);                                       // 0x00694440: lh $v1, 0($v0)
    if (v1 < 0) goto label_0x69447c;                            // 0x00694444: bltz $v1, 0x69447c
    /* nop */                                                   // 0x00694448: nop 
    a0 = *(int8_t*)((v0) + 2);                                  // 0x0069444c: lb $a0, 2($v0)
    v1 = 4;                                                     // 0x00694450: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x69447c;                          // 0x00694454: bne $a0, $v1, 0x69447c
    v1 = 0x76 << 16;                                            // 0x00694458: lui $v1, 0x76
    a0 = a0 << 2;                                               // 0x0069445c: sll $a0, $a0, 2
    v1 = 0x0075fac0;  // v1 + -0x540                            // 0x00694460: addiu $v1, $v1, -0x540
    v1 = v1 + a0;                                               // 0x00694464: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xc4);                              // 0x00694468: lw $v1, 0xc4($v1)
    if (v1 != 0) goto label_0x69447c;                           // 0x0069446c: bnez $v1, 0x69447c
    a1 = v0;                                                    // 0x00694470: move $a1, $v0
    func_00694970();  // 694970                                 // 0x00694474: jal 0x694970
    a0 = s3;                                                    // 0x00694478: move $a0, $s3
label_0x69447c:
    s0 = s0 + 1;                                                // 0x0069447c: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x00694480: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x6943f8;                           // 0x00694484: bnez $v0, 0x6943f8
    v0 = s0 << 1;                                               // 0x00694488: sll $v0, $s0, 1
    at = 0x76 << 16;                                            // 0x0069448c: lui $at, 0x76
    v0 = g_0075fb94;  // Global at 0x0075fb94                   // 0x00694490: lw $v0, -0x46c($at)
    if (v0 == 0) goto label_0x6944ec;                           // 0x00694494: beqz $v0, 0x6944ec
    a0 = s3;                                                    // 0x00694498: move $a0, $s3
    at = 0x76 << 16;                                            // 0x0069449c: lui $at, 0x76
    g_0075fba0 = 0;  // Global at 0x0075fba0                    // 0x006944a0: sw $zero, -0x460($at)
    at = 0x76 << 16;                                            // 0x006944a4: lui $at, 0x76
    g_0075fb9c = 0;  // Global at 0x0075fb9c                    // 0x006944a8: sw $zero, -0x464($at)
    at = 0x76 << 16;                                            // 0x006944ac: lui $at, 0x76
    g_0075fb98 = 0;  // Global at 0x0075fb98                    // 0x006944b0: sw $zero, -0x468($at)
    at = 0x76 << 16;                                            // 0x006944b4: lui $at, 0x76
    g_0075fb90 = 0;  // Global at 0x0075fb90                    // 0x006944b8: sw $zero, -0x470($at)
    at = 0x76 << 16;                                            // 0x006944bc: lui $at, 0x76
    g_0075fb8c = 0;  // Global at 0x0075fb8c                    // 0x006944c0: sw $zero, -0x474($at)
    at = 0x76 << 16;                                            // 0x006944c4: lui $at, 0x76
    g_0075fb88 = 0;  // Global at 0x0075fb88                    // 0x006944c8: sw $zero, -0x478($at)
    at = 0x76 << 16;                                            // 0x006944cc: lui $at, 0x76
    func_001afb10();  // 1afb10                                 // 0x006944d0: jal 0x1afb10
    g_0075fb84 = 0;  // Global at 0x0075fb84                    // 0x006944d4: sw $zero, -0x47c($at)
    v1 = 1;                                                     // 0x006944d8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6944e8;                          // 0x006944dc: bne $v0, $v1, 0x6944e8
    /* nop */                                                   // 0x006944e0: nop 
    *(uint32_t*)((s2) + 0xdc4) = 0;                             // 0x006944e4: sw $zero, 0xdc4($s2)
label_0x6944e8:
    a0 = s3;                                                    // 0x006944e8: move $a0, $s3
label_0x6944ec:
    func_00693d40();  // 693d40                                 // 0x006944ec: jal 0x693d40
    /* nop */                                                   // 0x006944f0: nop 
    v0 = *(int8_t*)((s3) + 0xdd0);                              // 0x006944f4: lb $v0, 0xdd0($s3)
    if (v0 == 0) goto label_0x694504;                           // 0x006944f8: beqz $v0, 0x694504
    v0 = 2;                                                     // 0x006944fc: addiu $v0, $zero, 2
    *(uint8_t*)((s3) + 0xdd0) = v0;                             // 0x00694500: sb $v0, 0xdd0($s3)
label_0x694504:
    v0 = *(int8_t*)((s3) + 0xdd0);                              // 0x00694504: lb $v0, 0xdd0($s3)
label_0x694508:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00694508: ld $ra, 0x40($sp)
label_0x69450c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0069450c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00694510: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00694514: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00694518: lq $s0, 0($sp)
    return;                                                     // 0x0069451c: jr $ra
    sp = sp + 0x50;                                             // 0x00694520: addiu $sp, $sp, 0x50
}