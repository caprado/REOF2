void func_006bf200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bf200: addiu $sp, $sp, -0x20
    v1 = 0x48 << 16;                                            // 0x006bf204: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bf208: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x006bf20c: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x006bf210: sq $s0, 0($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006bf214: addiu $v1, $v1, -0x42d0
    t0 = g_004912bd;  // Global at 0x004912bd                   // 0x006bf218: lbu $t0, 0x12bd($at)
    v0 = 3;                                                     // 0x006bf21c: addiu $v0, $zero, 3
    at = 0x39 << 16;                                            // 0x006bf220: lui $at, 0x39
    a3 = t0 << 4;                                               // 0x006bf224: sll $a3, $t0, 4
    a2 = g_0038ae35;  // Global at 0x0038ae35                   // 0x006bf228: lbu $a2, -0x51cb($at)
    a3 = a3 + t0;                                               // 0x006bf22c: addu $a3, $a3, $t0
    a3 = a3 << 8;                                               // 0x006bf230: sll $a3, $a3, 8
    if (a2 == v0) goto label_0x6bf3f8;                          // 0x006bf234: beq $a2, $v0, 0x6bf3f8
    s0 = v1 + a3;                                               // 0x006bf238: addu $s0, $v1, $a3
    v0 = 2;                                                     // 0x006bf23c: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6bf354;                          // 0x006bf240: beq $a2, $v0, 0x6bf354
    v1 = 1;                                                     // 0x006bf244: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6bf2cc;                          // 0x006bf248: beq $a2, $v1, 0x6bf2cc
    /* nop */                                                   // 0x006bf24c: nop 
    if (a2 == 0) goto label_0x6bf260;                           // 0x006bf250: beqz $a2, 0x6bf260
    /* nop */                                                   // 0x006bf254: nop 
    goto label_0x6bf4d8;                                        // 0x006bf258: b 0x6bf4d8
    v0 = 1;                                                     // 0x006bf25c: addiu $v0, $zero, 1
label_0x6bf260:
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x006bf260: lbu $v0, 1($a1)
    a0 = s0;                                                    // 0x006bf264: move $a0, $s0
    *(uint8_t*)((s0) + 0xc8a) = v0;                             // 0x006bf268: sb $v0, 0xc8a($s0)
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x006bf26c: lbu $a2, 0xc8a($s0)
    func_0065f360();  // 65f360                                 // 0x006bf270: jal 0x65f360
    a1 = v1;                                                    // 0x006bf274: move $a1, $v1
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf278: lw $a0, -0x5ec4($gp)
    a1 = 1;                                                     // 0x006bf27c: addiu $a1, $zero, 1
    at = 0x31 << 16;                                            // 0x006bf280: lui $at, 0x31
    v1 = 0x258;                                                 // 0x006bf284: addiu $v1, $zero, 0x258
    v0 = 0x4b0;                                                 // 0x006bf288: addiu $v0, $zero, 0x4b0
    *(uint8_t*)((a0) + 0x310d) = a1;                            // 0x006bf28c: sb $a1, 0x310d($a0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006bf290: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x006bf294: movz $v1, $v0, $a0
    at = 0x39 << 16;                                            // 0x006bf298: lui $at, 0x39
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006bf29c: sh $v1, 0xc($s0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf2a0: lw $v1, -0x5ec4($gp)
    v0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x006bf2a4: lbu $v0, -0x51cb($at)
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x006bf2a8: lbu $v1, 5($v1)
    at = 0x39 << 16;                                            // 0x006bf2ac: lui $at, 0x39
    v0 = v0 + 1;                                                // 0x006bf2b0: addiu $v0, $v0, 1
    g_0038ae31 = v1;  // Global at 0x0038ae31                   // 0x006bf2b4: sb $v1, -0x51cf($at)
    at = 0x39 << 16;                                            // 0x006bf2b8: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x006bf2bc: sb $v0, -0x51cb($at)
    at = 0x39 << 16;                                            // 0x006bf2c0: lui $at, 0x39
    goto label_0x6bf4d4;                                        // 0x006bf2c4: b 0x6bf4d4
    g_0038ae33 = 0;  // Global at 0x0038ae33                    // 0x006bf2c8: sb $zero, -0x51cd($at)
label_0x6bf2cc:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf2cc: lw $v0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006bf2d0: lui $at, 0x39
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006bf2d4: lbu $v0, 5($v0)
    g_0038ae31 = v0;  // Global at 0x0038ae31                   // 0x006bf2d8: sb $v0, -0x51cf($at)
    v0 = *(uint8_t*)((s0) + 0xb4c);                             // 0x006bf2dc: lbu $v0, 0xb4c($s0)
    if (v0 == 0) goto label_0x6bf2fc;                           // 0x006bf2e0: beqz $v0, 0x6bf2fc
    /* nop */                                                   // 0x006bf2e4: nop 
    v1 = *(uint8_t*)((s0) + 0xb4d);                             // 0x006bf2e8: lbu $v1, 0xb4d($s0)
    v0 = *(uint8_t*)((s0) + 0xdab);                             // 0x006bf2ec: lbu $v0, 0xdab($s0)
    if (v1 == v0) goto label_0x6bf2fc;                          // 0x006bf2f0: beq $v1, $v0, 0x6bf2fc
    /* nop */                                                   // 0x006bf2f4: nop 
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x006bf2f8: sb $zero, 0xb4c($s0)
label_0x6bf2fc:
    v1 = *(uint8_t*)((s0) + 0xb4c);                             // 0x006bf2fc: lbu $v1, 0xb4c($s0)
    v0 = 1;                                                     // 0x006bf300: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6bf31c;                          // 0x006bf304: bne $v1, $v0, 0x6bf31c
    at = 0x39 << 16;                                            // 0x006bf308: lui $at, 0x39
    v0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x006bf30c: lbu $v0, -0x51cb($at)
    v0 = v0 + 1;                                                // 0x006bf310: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x006bf314: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x006bf318: sb $v0, -0x51cb($at)
label_0x6bf31c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006bf31c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006bf320: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006bf324: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006bf328: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006bf32c: dsra32 $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6bf34c;                           // 0x006bf330: beqz $v0, 0x6bf34c
    v0 = 0;                                                     // 0x006bf334: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0xb4c);                             // 0x006bf338: lbu $v1, 0xb4c($s0)
    v0 = 2;                                                     // 0x006bf33c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6bf4d4;                          // 0x006bf340: bne $v1, $v0, 0x6bf4d4
    /* nop */                                                   // 0x006bf344: nop 
    v0 = 0;                                                     // 0x006bf348: move $v0, $zero
label_0x6bf34c:
    goto label_0x6bf4dc;                                        // 0x006bf34c: b 0x6bf4dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf350: ld $ra, 0x10($sp)
label_0x6bf354:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf354: lw $v0, -0x5ec4($gp)
    at = 0x39 << 16;                                            // 0x006bf358: lui $at, 0x39
    a0 = s0;                                                    // 0x006bf35c: move $a0, $s0
    a1 = 0;                                                     // 0x006bf360: move $a1, $zero
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006bf364: lbu $v0, 5($v0)
    func_006bf4f0();  // 6bf4f0                                 // 0x006bf368: jal 0x6bf4f0
    g_0038ae31 = v0;  // Global at 0x0038ae31                   // 0x006bf36c: sb $v0, -0x51cf($at)
    v1 = 1;                                                     // 0x006bf370: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bf39c;                          // 0x006bf374: bne $v0, $v1, 0x6bf39c
    at = 0x39 << 16;                                            // 0x006bf378: lui $at, 0x39
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x006bf37c: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x006bf380: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x006bf384: jal 0x65f360
    a1 = 2;                                                     // 0x006bf388: addiu $a1, $zero, 2
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf38c: lw $v1, -0x5ec4($gp)
    v0 = 0;                                                     // 0x006bf390: move $v0, $zero
    goto label_0x6bf4d8;                                        // 0x006bf394: b 0x6bf4d8
    *(uint8_t*)((v1) + 0x310d) = 0;                             // 0x006bf398: sb $zero, 0x310d($v1)
label_0x6bf39c:
    v1 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006bf39c: lbu $v1, -0x51d0($at)
    at = 0x77 << 16;                                            // 0x006bf3a0: lui $at, 0x77
    v0 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf3a4: lhu $v0, -0x5af0($at)
    at = 0x39 << 16;                                            // 0x006bf3a8: lui $at, 0x39
    v0 = v0 & 0x20;                                             // 0x006bf3ac: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6bf4d4;                           // 0x006bf3b0: beqz $v0, 0x6bf4d4
    g_0038ae33 = v1;  // Global at 0x0038ae33                   // 0x006bf3b4: sb $v1, -0x51cd($at)
    at = 0x49 << 16;                                            // 0x006bf3b8: lui $at, 0x49
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf3bc: lw $v0, -0x5ec4($gp)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bf3c0: lbu $v1, 0x12bd($at)
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x006bf3c4: sb $v1, 5($v0)
    at = 0x39 << 16;                                            // 0x006bf3c8: lui $at, 0x39
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf3cc: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x11) = 0;                               // 0x006bf3d0: sb $zero, 0x11($v0)
    g_0038ae30 = 0;  // Global at 0x0038ae30                    // 0x006bf3d4: sb $zero, -0x51d0($at)
    at = 0x76 << 16;                                            // 0x006bf3d8: lui $at, 0x76
    g_007671fc = 0;  // Global at 0x007671fc                    // 0x006bf3dc: sb $zero, 0x71fc($at)
    at = 0x39 << 16;                                            // 0x006bf3e0: lui $at, 0x39
    v0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x006bf3e4: lbu $v0, -0x51cb($at)
    v0 = v0 + 1;                                                // 0x006bf3e8: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x006bf3ec: lui $at, 0x39
    goto label_0x6bf4d4;                                        // 0x006bf3f0: b 0x6bf4d4
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x006bf3f4: sb $v0, -0x51cb($at)
label_0x6bf3f8:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf3f8: lw $v1, -0x5ec4($gp)
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x006bf3fc: lbu $v0, 5($v1)
    v0 = v0 + v1;                                               // 0x006bf400: addu $v0, $v0, $v1
    a2 = *(uint8_t*)((v0) + 0x3109);                            // 0x006bf404: lbu $a2, 0x3109($v0)
    func_006beb40();  // 6beb40                                 // 0x006bf408: jal 0x6beb40
    a1 = v1 + 0x11;                                             // 0x006bf40c: addiu $a1, $v1, 0x11
    v1 = 1;                                                     // 0x006bf410: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bf424;                          // 0x006bf414: bne $v0, $v1, 0x6bf424
    /* nop */                                                   // 0x006bf418: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bf41c: jal 0x1b7fd0
    /* nop */                                                   // 0x006bf420: nop 
label_0x6bf424:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf424: lw $v0, -0x5ec4($gp)
    a3 = 0;                                                     // 0x006bf428: move $a3, $zero
    t0 = 0;                                                     // 0x006bf42c: move $t0, $zero
    a2 = *(uint8_t*)((v0) + 5);                                 // 0x006bf430: lbu $a2, 5($v0)
    a0 = *(uint8_t*)((v0) + 0x11);                              // 0x006bf434: lbu $a0, 0x11($v0)
    func_006be460();  // 6be460                                 // 0x006bf438: jal 0x6be460
    a1 = v0 + 0x11;                                             // 0x006bf43c: addiu $a1, $v0, 0x11
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf440: lw $a1, -0x5ec4($gp)
    at = 0x77 << 16;                                            // 0x006bf444: lui $at, 0x77
    v1 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf448: lhu $v1, -0x5af0($at)
    a0 = *(uint8_t*)((a1) + 0x11);                              // 0x006bf44c: lbu $a0, 0x11($a1)
    at = 0x76 << 16;                                            // 0x006bf450: lui $at, 0x76
    v0 = v1 & 0x20;                                             // 0x006bf454: andi $v0, $v1, 0x20
    g_007671fc = a0;  // Global at 0x007671fc                   // 0x006bf458: sb $a0, 0x71fc($at)
    a0 = *(uint8_t*)((a1) + 0x11);                              // 0x006bf45c: lbu $a0, 0x11($a1)
    at = 0x39 << 16;                                            // 0x006bf460: lui $at, 0x39
    if (v0 == 0) goto label_0x6bf4a8;                           // 0x006bf464: beqz $v0, 0x6bf4a8
    g_0038ae30 = a0;  // Global at 0x0038ae30                   // 0x006bf468: sb $a0, -0x51d0($at)
    a0 = s0;                                                    // 0x006bf46c: move $a0, $s0
    func_006bf4f0();  // 6bf4f0                                 // 0x006bf470: jal 0x6bf4f0
    a1 = 1;                                                     // 0x006bf474: addiu $a1, $zero, 1
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf478: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x310d) = 0;                             // 0x006bf47c: sb $zero, 0x310d($v0)
    v0 = *(uint16_t*)((s0) + 0xd96);                            // 0x006bf480: lhu $v0, 0xd96($s0)
    if (v0 == 0) goto label_0x6bf4a0;                           // 0x006bf484: beqz $v0, 0x6bf4a0
    v0 = 0;                                                     // 0x006bf488: move $v0, $zero
    a0 = s0;                                                    // 0x006bf48c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006bf490: jal 0x65d140
    a1 = 7;                                                     // 0x006bf494: addiu $a1, $zero, 7
    *(uint16_t*)((s0) + 0xd96) = 0;                             // 0x006bf498: sh $zero, 0xd96($s0)
    v0 = 0;                                                     // 0x006bf49c: move $v0, $zero
label_0x6bf4a0:
    goto label_0x6bf4d8;                                        // 0x006bf4a0: b 0x6bf4d8
    /* nop */                                                   // 0x006bf4a4: nop 
label_0x6bf4a8:
    v0 = v1 & 0x10;                                             // 0x006bf4a8: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6bf4d4;                           // 0x006bf4ac: beqz $v0, 0x6bf4d4
    /* nop */                                                   // 0x006bf4b0: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x006bf4b4: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x006bf4b8: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x006bf4bc: jal 0x65f360
    a1 = 2;                                                     // 0x006bf4c0: addiu $a1, $zero, 2
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bf4c4: lw $v1, -0x5ec4($gp)
    v0 = 0;                                                     // 0x006bf4c8: move $v0, $zero
    goto label_0x6bf4d8;                                        // 0x006bf4cc: b 0x6bf4d8
    *(uint8_t*)((v1) + 0x310d) = 0;                             // 0x006bf4d0: sb $zero, 0x310d($v1)
label_0x6bf4d4:
    v0 = 1;                                                     // 0x006bf4d4: addiu $v0, $zero, 1
label_0x6bf4d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf4d8: ld $ra, 0x10($sp)
label_0x6bf4dc:
    s0 = *(vec128_t*)(sp);                                      // 0x006bf4dc: lq $s0, 0($sp)
    return;                                                     // 0x006bf4e0: jr $ra
    sp = sp + 0x20;                                             // 0x006bf4e4: addiu $sp, $sp, 0x20
}