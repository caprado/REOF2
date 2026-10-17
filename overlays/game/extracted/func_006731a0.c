void func_006731a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006731a0: addiu $sp, $sp, -0x50
    a1 = 0x49 << 16;                                            // 0x006731a4: lui $a1, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006731a8: sd $ra, 0x40($sp)
    at = 0x49 << 16;                                            // 0x006731ac: lui $at, 0x49
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006731b0: sq $s3, 0x30($sp)
    a1 = 0x00491218;  // a1 + 0x1218                            // 0x006731b4: addiu $a1, $a1, 0x1218
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006731b8: sq $s2, 0x20($sp)
    v0 = 0xff;                                                  // 0x006731bc: addiu $v0, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006731c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006731c4: sq $s0, 0($sp)
    a2 = *(int32_t*)(a0);                                       // 0x006731c8: lw $a2, 0($a0)
    t0 = *(int32_t*)((a0) + 4);                                 // 0x006731cc: lw $t0, 4($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006731d0: lw $v1, 8($a0)
    s3 = *(int32_t*)((a0) + 0xc);                               // 0x006731d4: lw $s3, 0xc($a0)
    s2 = *(int32_t*)((a0) + 0x10);                              // 0x006731d8: lw $s2, 0x10($a0)
    a0 = g_00491291;  // Global at 0x00491291                   // 0x006731dc: lbu $a0, 0x1291($at)
    a0 = a0 << 2;                                               // 0x006731e0: sll $a0, $a0, 2
    a1 = a1 + a0;                                               // 0x006731e4: addu $a1, $a1, $a0
    a0 = *(int32_t*)(a1);                                       // 0x006731e8: lw $a0, 0($a1)
    a0 = a0 + 1;                                                // 0x006731ec: addiu $a0, $a0, 1
    if (a2 != 0) goto label_0x673210;                           // 0x006731f0: bnez $a2, 0x673210
    *(uint32_t*)(a1) = a0;                                      // 0x006731f4: sw $a0, 0($a1)
    a0 = 4;                                                     // 0x006731f8: addiu $a0, $zero, 4
    if (t0 != a0) goto label_0x673260;                          // 0x006731fc: bne $t0, $a0, 0x673260
    v0 = t0;                                                    // 0x00673200: move $v0, $t0
    at = 0x49 << 16;                                            // 0x00673204: lui $at, 0x49
    goto label_0x673260;                                        // 0x00673208: b 0x673260
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0067320c: lbu $v0, 0x12bd($at)
label_0x673210:
    a0 = 1;                                                     // 0x00673210: addiu $a0, $zero, 1
    if (a2 != a0) goto label_0x673260;                          // 0x00673214: bne $a2, $a0, 0x673260
    /* nop */                                                   // 0x00673218: nop 
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0067321c: lw $a2, -0x6124($gp)
    a1 = 0x48 << 16;                                            // 0x00673220: lui $a1, 0x48
    a3 = 0;                                                     // 0x00673224: move $a3, $zero
    goto label_0x673254;                                        // 0x00673228: b 0x673254
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0067322c: addiu $a1, $a1, -0x42d0
label_0x673230:
    a0 = a0 + a3;                                               // 0x00673230: addu $a0, $a0, $a3
    a0 = a0 << 8;                                               // 0x00673234: sll $a0, $a0, 8
    a0 = a1 + a0;                                               // 0x00673238: addu $a0, $a1, $a0
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067323c: lbu $a0, 0xbb0($a0)
    if (t0 != a0) goto label_0x673250;                          // 0x00673240: bne $t0, $a0, 0x673250
    /* nop */                                                   // 0x00673244: nop 
    goto label_0x673260;                                        // 0x00673248: b 0x673260
    v0 = a3;                                                    // 0x0067324c: move $v0, $a3
label_0x673250:
    a3 = a3 + 1;                                                // 0x00673250: addiu $a3, $a3, 1
label_0x673254:
    a0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x00673254: sltu $a0, $a3, $a2
    if (a0 != 0) goto label_0x673230;                           // 0x00673258: bnez $a0, 0x673230
    a0 = a3 << 4;                                               // 0x0067325c: sll $a0, $a3, 4
label_0x673260:
    a0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00673260: lw $a0, -0x6124($gp)
    at = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x00673264: sltu $at, $v0, $a0
    if (at == 0) goto label_0x673480;                           // 0x00673268: beqz $at, 0x673480
    s0 = 0;                                                     // 0x0067326c: move $s0, $zero
    a1 = v0 << 4;                                               // 0x00673270: sll $a1, $v0, 4
    a0 = 0x48 << 16;                                            // 0x00673274: lui $a0, 0x48
    v0 = a1 + v0;                                               // 0x00673278: addu $v0, $a1, $v0
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x0067327c: addiu $a0, $a0, -0x42d0
    v0 = v0 << 8;                                               // 0x00673280: sll $v0, $v0, 8
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x00673284: sltiu $at, $v1, 9
    if (at == 0) goto label_0x673484;                           // 0x00673288: beqz $at, 0x673484
    s1 = a0 + v0;                                               // 0x0067328c: addu $s1, $a0, $v0
    v0 = v1 << 2;                                               // 0x00673290: sll $v0, $v1, 2
    v1 = 0x75 << 16;                                            // 0x00673294: lui $v1, 0x75
    v1 = 0x00753940;  // v1 + 0x3940                            // 0x00673298: addiu $v1, $v1, 0x3940
    v0 = v0 + v1;                                               // 0x0067329c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006732a0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006732a4: jr $v0
    /* nop */                                                   // 0x006732a8: nop 
label_0x6732ac:
    v0 = 0x8000 << 16;                                          // 0x006732ac: lui $v0, 0x8000
    v0 = s3 & v0;                                               // 0x006732b0: and $v0, $s3, $v0
    if (v0 == 0) goto label_0x6732e0;                           // 0x006732b4: beqz $v0, 0x6732e0
    /* nop */                                                   // 0x006732b8: nop 
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x006732bc: lbu $v1, 3($s1)
    a0 = 1;                                                     // 0x006732c0: addiu $a0, $zero, 1
    v0 = s3 & 0xf;                                              // 0x006732c4: andi $v0, $s3, 0xf
    v1 = a0 << v1;                                              // 0x006732c8: sllv $v1, $a0, $v1
    v0 = v0 & v1;                                               // 0x006732cc: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x673484;                           // 0x006732d0: beqz $v0, 0x673484
    /* nop */                                                   // 0x006732d4: nop 
    goto label_0x673484;                                        // 0x006732d8: b 0x673484
    s0 = a0;                                                    // 0x006732dc: move $s0, $a0
label_0x6732e0:
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x006732e0: lbu $v0, 3($s1)
    if (v0 != s3) goto label_0x673484;                          // 0x006732e4: bne $v0, $s3, 0x673484
    /* nop */                                                   // 0x006732e8: nop 
    goto label_0x673484;                                        // 0x006732ec: b 0x673484
    s0 = 1;                                                     // 0x006732f0: addiu $s0, $zero, 1
label_0x6732f4:
    v0 = 0x8000 << 16;                                          // 0x006732f4: lui $v0, 0x8000
    v0 = s3 & v0;                                               // 0x006732f8: and $v0, $s3, $v0
    if (v0 == 0) goto label_0x673328;                           // 0x006732fc: beqz $v0, 0x673328
    /* nop */                                                   // 0x00673300: nop 
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00673304: lbu $v1, 0xbb0($s1)
    a0 = 1;                                                     // 0x00673308: addiu $a0, $zero, 1
    v0 = s3 & 0xff;                                             // 0x0067330c: andi $v0, $s3, 0xff
    v1 = a0 << v1;                                              // 0x00673310: sllv $v1, $a0, $v1
    v0 = v0 & v1;                                               // 0x00673314: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x673484;                           // 0x00673318: beqz $v0, 0x673484
    /* nop */                                                   // 0x0067331c: nop 
    goto label_0x673484;                                        // 0x00673320: b 0x673484
    s0 = a0;                                                    // 0x00673324: move $s0, $a0
label_0x673328:
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00673328: lbu $v0, 0xbb0($s1)
    if (v0 != s3) goto label_0x673484;                          // 0x0067332c: bne $v0, $s3, 0x673484
    /* nop */                                                   // 0x00673330: nop 
    goto label_0x673484;                                        // 0x00673334: b 0x673484
    s0 = 1;                                                     // 0x00673338: addiu $s0, $zero, 1
label_0x67333c:
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0067333c: lbu $v0, 0xbb1($s1)
    if (v0 != s3) goto label_0x673484;                          // 0x00673340: bne $v0, $s3, 0x673484
    /* nop */                                                   // 0x00673344: nop 
    goto label_0x673484;                                        // 0x00673348: b 0x673484
    s0 = 1;                                                     // 0x0067334c: addiu $s0, $zero, 1
label_0x673350:
    func_001afb10();  // 1afb10                                 // 0x00673350: jal 0x1afb10
    /* nop */                                                   // 0x00673354: nop 
    v1 = 1;                                                     // 0x00673358: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x67337c;                          // 0x0067335c: bne $v0, $v1, 0x67337c
    /* nop */                                                   // 0x00673360: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00673364: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x40;                                             // 0x00673368: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x673484;                           // 0x0067336c: beqz $v0, 0x673484
    /* nop */                                                   // 0x00673370: nop 
    goto label_0x673484;                                        // 0x00673374: b 0x673484
    s0 = v1;                                                    // 0x00673378: move $s0, $v1
label_0x67337c:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0067337c: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x100;                                            // 0x00673380: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x673484;                           // 0x00673384: beqz $v0, 0x673484
    /* nop */                                                   // 0x00673388: nop 
    goto label_0x673484;                                        // 0x0067338c: b 0x673484
    s0 = v1;                                                    // 0x00673390: move $s0, $v1
label_0x673394:
    a0 = s1;                                                    // 0x00673394: move $a0, $s1
    func_00639f10();  // 639f10                                 // 0x00673398: jal 0x639f10
    a1 = 0;                                                     // 0x0067339c: move $a1, $zero
    v0 = v0 & 0xff;                                             // 0x006733a0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6733c8;                           // 0x006733a4: bnez $v0, 0x6733c8
    a0 = s1;                                                    // 0x006733a8: move $a0, $s1
    at = 0x31 << 16;                                            // 0x006733ac: lui $at, 0x31
    v0 = g_003137c2;  // Global at 0x003137c2                   // 0x006733b0: lhu $v0, 0x37c2($at)
    if (v0 != s3) goto label_0x6733c4;                          // 0x006733b4: bne $v0, $s3, 0x6733c4
    /* nop */                                                   // 0x006733b8: nop 
    goto label_0x673484;                                        // 0x006733bc: b 0x673484
    s0 = 1;                                                     // 0x006733c0: addiu $s0, $zero, 1
label_0x6733c4:
    a0 = s1;                                                    // 0x006733c4: move $a0, $s1
label_0x6733c8:
    func_00639f10();  // 639f10                                 // 0x006733c8: jal 0x639f10
    a1 = 0;                                                     // 0x006733cc: move $a1, $zero
    v0 = v0 & 0xff;                                             // 0x006733d0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x673484;                           // 0x006733d4: bnez $v0, 0x673484
    /* nop */                                                   // 0x006733d8: nop 
    v0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006733dc: lhu $v0, 0x1e2($s1)
    if (v0 != s3) goto label_0x673484;                          // 0x006733e0: bne $v0, $s3, 0x673484
    /* nop */                                                   // 0x006733e4: nop 
    goto label_0x673484;                                        // 0x006733e8: b 0x673484
    s0 = 1;                                                     // 0x006733ec: addiu $s0, $zero, 1
label_0x6733f0:
    v0 = 0x49 << 16;                                            // 0x006733f0: lui $v0, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x006733f4: lbu $v1, 3($s1)
    v0 = 0x00490f44;  // v0 + 0xf44                             // 0x006733f8: addiu $v0, $v0, 0xf44
    v0 = v0 + s3;                                               // 0x006733fc: addu $v0, $v0, $s3
    v0 = *(uint8_t*)(v0);                                       // 0x00673400: lbu $v0, 0($v0)
    v1 = v1 + 1;                                                // 0x00673404: addiu $v1, $v1, 1
    if (v1 != v0) goto label_0x673484;                          // 0x00673408: bne $v1, $v0, 0x673484
    /* nop */                                                   // 0x0067340c: nop 
    goto label_0x673484;                                        // 0x00673410: b 0x673484
    s0 = 1;                                                     // 0x00673414: addiu $s0, $zero, 1
label_0x673418:
    a0 = s1;                                                    // 0x00673418: move $a0, $s1
    func_00639f10();  // 639f10                                 // 0x0067341c: jal 0x639f10
    a1 = 0;                                                     // 0x00673420: move $a1, $zero
    if (v0 == 0) goto label_0x673430;                           // 0x00673424: beqz $v0, 0x673430
    v1 = 1;                                                     // 0x00673428: addiu $v1, $zero, 1
    s0 = 1;                                                     // 0x0067342c: addiu $s0, $zero, 1
label_0x673430:
    if (s3 != v1) goto label_0x673484;                          // 0x00673430: bne $s3, $v1, 0x673484
    /* nop */                                                   // 0x00673434: nop 
    if (s0 != 0) goto label_0x673484;                           // 0x00673438: bnez $s0, 0x673484
    /* nop */                                                   // 0x0067343c: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00673440: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x00673444: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x673484;                           // 0x00673448: beqz $v0, 0x673484
    /* nop */                                                   // 0x0067344c: nop 
    goto label_0x673484;                                        // 0x00673450: b 0x673484
    s0 = v1;                                                    // 0x00673454: move $s0, $v1
label_0x673458:
    func_001afb10();  // 1afb10                                 // 0x00673458: jal 0x1afb10
    /* nop */                                                   // 0x0067345c: nop 
    v1 = 1;                                                     // 0x00673460: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x673484;                          // 0x00673464: bne $v0, $v1, 0x673484
    /* nop */                                                   // 0x00673468: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x0067346c: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x673484;                           // 0x00673470: beqz $v0, 0x673484
    /* nop */                                                   // 0x00673474: nop 
    goto label_0x673484;                                        // 0x00673478: b 0x673484
    s0 = v1;                                                    // 0x0067347c: move $s0, $v1
label_0x673480:
    s0 = s2 ^ 1;                                                // 0x00673480: xori $s0, $s2, 1
label_0x673484:
    if (s0 != s2) goto label_0x673494;                          // 0x00673484: bne $s0, $s2, 0x673494
    v0 = 0;                                                     // 0x00673488: move $v0, $zero
    goto label_0x6734a4;                                        // 0x0067348c: b 0x6734a4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00673490: ld $ra, 0x40($sp)
label_0x673494:
    func_0066be60();  // 66be60                                 // 0x00673494: jal 0x66be60
    /* nop */                                                   // 0x00673498: nop 
    v0 = 2;                                                     // 0x0067349c: addiu $v0, $zero, 2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006734a0: ld $ra, 0x40($sp)
label_0x6734a4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006734a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006734a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006734ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006734b0: lq $s0, 0($sp)
    return;                                                     // 0x006734b4: jr $ra
    sp = sp + 0x50;                                             // 0x006734b8: addiu $sp, $sp, 0x50
}