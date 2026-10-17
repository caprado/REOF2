void func_003512d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x003512d0: addiu $sp, $sp, -0xb0
    v1 = 0x36 << 16;                                            // 0x003512d4: lui $v1, 0x36
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x003512d8: sq $fp, 0x80($sp)
    t9 = 0x36 << 16;                                            // 0x003512dc: lui $t9, 0x36
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x003512e0: sq $s7, 0x70($sp)
    fp = 0x48 << 16;                                            // 0x003512e4: lui $fp, 0x48
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x003512e8: sq $s6, 0x60($sp)
    v1 = 0x0035dae0;  // v1 + -0x2520                           // 0x003512ec: addiu $v1, $v1, -0x2520
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x003512f0: sq $s5, 0x50($sp)
    t9 = 0x0035da40;  // t9 + -0x25c0                           // 0x003512f4: addiu $t9, $t9, -0x25c0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x003512f8: sq $s4, 0x40($sp)
    t4 = 0;                                                     // 0x003512fc: move $t4, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00351300: sq $s3, 0x30($sp)
    fp = 0x0047bd30;  // fp + -0x42d0                           // 0x00351304: addiu $fp, $fp, -0x42d0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00351308: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0035130c: sq $s1, 0x10($sp)
    s2 = 1;                                                     // 0x00351310: addiu $s2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00351314: sq $s0, 0($sp)
    *(vec128_t*)((sp) + 0xa0) = v1;                             // 0x00351318: sq $v1, 0xa0($sp)
    v1 = 0x39 << 16;                                            // 0x0035131c: lui $v1, 0x39
    v1 = 0x0038add0;  // v1 + -0x5230                           // 0x00351320: addiu $v1, $v1, -0x5230
    goto label_0x351b10;                                        // 0x00351324: b 0x351b10
    *(vec128_t*)((sp) + 0x90) = v1;                             // 0x00351328: sq $v1, 0x90($sp)
label_0x35132c:
    t3 = 0;                                                     // 0x0035132c: move $t3, $zero
    v1 = v1 + a1;                                               // 0x00351330: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00351334: sll $v1, $v1, 2
    goto label_0x351af4;                                        // 0x00351338: b 0x351af4
    s7 = a0 + v1;                                               // 0x0035133c: addu $s7, $a0, $v1
label_0x351340:
    t6 = *(int32_t*)(t7);                                       // 0x00351340: lw $t6, 0($t7)
    if (t6 != 0) goto label_0x351354;                           // 0x00351344: bnez $t6, 0x351354
    t7 = t7 + 4;                                                // 0x00351348: addiu $t7, $t7, 4
    goto label_0x351358;                                        // 0x0035134c: b 0x351358
    t2 = 1;                                                     // 0x00351350: daddiu $t2, $zero, 1
label_0x351354:
    t2 = 0;                                                     // 0x00351354: move $t2, $zero
label_0x351358:
    at = 0x31 << 16;                                            // 0x00351358: lui $at, 0x31
    a3 = *(int32_t*)(t7);                                       // 0x0035135c: lw $a3, 0($t7)
    t0 = g_00308076;  // Global at 0x00308076                   // 0x00351360: lbu $t0, -0x7f8a($at)
    a1 = (unsigned)a3 >> 8;                                     // 0x00351364: srl $a1, $a3, 8
    v1 = a3 & 0xff;                                             // 0x00351368: andi $v1, $a3, 0xff
    at = 0x49 << 16;                                            // 0x0035136c: lui $at, 0x49
    a3 = (unsigned)a3 >> 0x10;                                  // 0x00351370: srl $a3, $a3, 0x10
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x00351374: lbu $t1, 0x12bd($at)
    t5 = a3 & 0xff;                                             // 0x00351378: andi $t5, $a3, 0xff
    a1 = a1 & 0xff;                                             // 0x0035137c: andi $a1, $a1, 0xff
    at = 0x39 << 16;                                            // 0x00351380: lui $at, 0x39
    a3 = t1 << 4;                                               // 0x00351384: sll $a3, $t1, 4
    a2 = g_0038ae16;  // Global at 0x0038ae16                   // 0x00351388: lbu $a2, -0x51ea($at)
    a3 = a3 + t1;                                               // 0x0035138c: addu $a3, $a3, $t1
    a3 = a3 << 8;                                               // 0x00351390: sll $a3, $a3, 8
    a3 = fp + a3;                                               // 0x00351394: addu $a3, $fp, $a3
    goto label_0x351a84;                                        // 0x00351398: b 0x351a84
    a3 = a3 + 0xbb0;                                            // 0x0035139c: addiu $a3, $a3, 0xbb0
label_0x3513a0:
    if (at == 0) goto label_0x351a50;                           // 0x003513a0: beqz $at, 0x351a50
    t1 = 0;                                                     // 0x003513a4: move $t1, $zero
    v1 = 0x36 << 16;                                            // 0x003513a8: lui $v1, 0x36
    s0 = s0 << 2;                                               // 0x003513ac: sll $s0, $s0, 2
    v1 = 0x0035f9c0;  // v1 + -0x640                            // 0x003513b0: addiu $v1, $v1, -0x640
    v1 = s0 + v1;                                               // 0x003513b4: addu $v1, $s0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x003513b8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x003513bc: jr $v1
    /* nop */                                                   // 0x003513c0: nop 
label_0x3513c4:
    goto label_0x351a50;                                        // 0x003513c4: b 0x351a50
    t1 = 1;                                                     // 0x003513c8: daddiu $t1, $zero, 1
label_0x3513cc:
    a1 = a1 & 0xff;                                             // 0x003513cc: andi $a1, $a1, 0xff
    v1 = t5 & 0xff;                                             // 0x003513d0: andi $v1, $t5, 0xff
    a1 = a0 + a1;                                               // 0x003513d4: addu $a1, $a0, $a1
    v1 = s2 << v1;                                              // 0x003513d8: sllv $v1, $s2, $v1
    a1 = *(uint8_t*)((a1) + 8);                                 // 0x003513dc: lbu $a1, 8($a1)
    v1 = a1 & v1;                                               // 0x003513e0: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x351a50;                           // 0x003513e4: beqz $v1, 0x351a50
    /* nop */                                                   // 0x003513e8: nop 
    goto label_0x351a50;                                        // 0x003513ec: b 0x351a50
    t1 = s2 & 0xff;                                             // 0x003513f0: andi $t1, $s2, 0xff
label_0x3513f4:
    t5 = 0;                                                     // 0x003513f4: move $t5, $zero
    s1 = 1;                                                     // 0x003513f8: addiu $s1, $zero, 1
    v1 = s1 << 3;                                               // 0x003513fc: sll $v1, $s1, 3
label_0x351400:
    s0 = 0;                                                     // 0x00351400: move $s0, $zero
    v1 = v1 + s1;                                               // 0x00351404: addu $v1, $v1, $s1
    v1 = v1 << 4;                                               // 0x00351408: sll $v1, $v1, 4
    goto label_0x35143c;                                        // 0x0035140c: b 0x35143c
    v1 = a0 + v1;                                               // 0x00351410: addu $v1, $a0, $v1
label_0x351414:
    s3 = v1 + s3;                                               // 0x00351414: addu $s3, $v1, $s3
    s4 = *(uint16_t*)((s3) + 0xf0);                             // 0x00351418: lhu $s4, 0xf0($s3)
    s3 = *(uint16_t*)((s3) + 0xa54);                            // 0x0035141c: lhu $s3, 0xa54($s3)
    s3 = s4 | s3;                                               // 0x00351420: or $s3, $s4, $s3
    if (s3 == 0) goto label_0x351438;                           // 0x00351424: beqz $s3, 0x351438
    /* nop */                                                   // 0x00351428: nop 
    v1 = t5 + 1;                                                // 0x0035142c: addiu $v1, $t5, 1
    goto label_0x351448;                                        // 0x00351430: b 0x351448
    t5 = v1 & 0xff;                                             // 0x00351434: andi $t5, $v1, 0xff
label_0x351438:
    s0 = s0 + 1;                                                // 0x00351438: addiu $s0, $s0, 1
label_0x35143c:
    s3 = (s0 < 4) ? 1 : 0;                                      // 0x0035143c: slti $s3, $s0, 4
    if (s3 != 0) goto label_0x351414;                           // 0x00351440: bnez $s3, 0x351414
    s3 = s0 << 1;                                               // 0x00351444: sll $s3, $s0, 1
label_0x351448:
    s1 = s1 + 1;                                                // 0x00351448: addiu $s1, $s1, 1
    at = (s1 < 6) ? 1 : 0;                                      // 0x0035144c: slti $at, $s1, 6
    if (at != 0) goto label_0x351400;                           // 0x00351450: bnez $at, 0x351400
    v1 = s1 << 3;                                               // 0x00351454: sll $v1, $s1, 3
    t5 = t5 & 0xff;                                             // 0x00351458: andi $t5, $t5, 0xff
    v1 = a1 & 0xff;                                             // 0x0035145c: andi $v1, $a1, 0xff
    v1 = (t5 < v1) ? 1 : 0;                                     // 0x00351460: slt $v1, $t5, $v1
    if (v1 != 0) goto label_0x351a50;                           // 0x00351464: bnez $v1, 0x351a50
    /* nop */                                                   // 0x00351468: nop 
    goto label_0x351a50;                                        // 0x0035146c: b 0x351a50
    t1 = 1;                                                     // 0x00351470: daddiu $t1, $zero, 1
label_0x351474:
    v1 = t5 & 0xff;                                             // 0x00351474: andi $v1, $t5, 0xff
    a1 = a1 & 0xff;                                             // 0x00351478: andi $a1, $a1, 0xff
    t5 = a1 << 3;                                               // 0x0035147c: sll $t5, $a1, 3
    a1 = v1 >> 5;                                               // 0x00351480: sra $a1, $v1, 5
    t5 = a0 + t5;                                               // 0x00351484: addu $t5, $a0, $t5
    a1 = a1 << 2;                                               // 0x00351488: sll $a1, $a1, 2
    v1 = v1 & 0x1f;                                             // 0x0035148c: andi $v1, $v1, 0x1f
    t5 = t5 + a1;                                               // 0x00351490: addu $t5, $t5, $a1
    a1 = s2 << v1;                                              // 0x00351494: sllv $a1, $s2, $v1
    v1 = *(int32_t*)((t5) + 0x50);                              // 0x00351498: lw $v1, 0x50($t5)
    v1 = v1 & a1;                                               // 0x0035149c: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x351a50;                           // 0x003514a0: beqz $v1, 0x351a50
    /* nop */                                                   // 0x003514a4: nop 
    goto label_0x351a50;                                        // 0x003514a8: b 0x351a50
    t1 = s2 & 0xff;                                             // 0x003514ac: andi $t1, $s2, 0xff
label_0x3514b0:
    s0 = a1 & 0xff;                                             // 0x003514b0: andi $s0, $a1, 0xff
    v1 = 0;                                                     // 0x003514b4: move $v1, $zero
    t5 = s0 << 3;                                               // 0x003514b8: sll $t5, $s0, 3
    a1 = 0;                                                     // 0x003514bc: move $a1, $zero
    t5 = t5 + s0;                                               // 0x003514c0: addu $t5, $t5, $s0
    t5 = t5 << 4;                                               // 0x003514c4: sll $t5, $t5, 4
    t5 = a0 + t5;                                               // 0x003514c8: addu $t5, $a0, $t5
label_0x3514cc:
    s0 = v1 << 1;                                               // 0x003514cc: sll $s0, $v1, 1
    s1 = t5 + s0;                                               // 0x003514d0: addu $s1, $t5, $s0
    v1 = v1 + 1;                                                // 0x003514d4: addiu $v1, $v1, 1
    s3 = *(uint16_t*)((s1) + 0xa54);                            // 0x003514d8: lhu $s3, 0xa54($s1)
    s0 = (v1 < 4) ? 1 : 0;                                      // 0x003514dc: slti $s0, $v1, 4
    s1 = *(uint16_t*)((s1) + 0xf0);                             // 0x003514e0: lhu $s1, 0xf0($s1)
    s1 = s3 | s1;                                               // 0x003514e4: or $s1, $s3, $s1
    s1 = s1 & 0xff;                                             // 0x003514e8: andi $s1, $s1, 0xff
    a1 = a1 | s1;                                               // 0x003514ec: or $a1, $a1, $s1
    if (s0 != 0) goto label_0x3514cc;                           // 0x003514f0: bnez $s0, 0x3514cc
    a1 = a1 & 0xff;                                             // 0x003514f4: andi $a1, $a1, 0xff
    if (a1 == 0) goto label_0x351a50;                           // 0x003514f8: beqz $a1, 0x351a50
    /* nop */                                                   // 0x003514fc: nop 
    goto label_0x351a50;                                        // 0x00351500: b 0x351a50
    t1 = 1;                                                     // 0x00351504: daddiu $t1, $zero, 1
label_0x351508:
    v1 = a1 & 0xff;                                             // 0x00351508: andi $v1, $a1, 0xff
    a1 = v1 << 2;                                               // 0x0035150c: sll $a1, $v1, 2
    v1 = *(vec128_t*)((sp) + 0xa0);                             // 0x00351510: lq $v1, 0xa0($sp)
    v1 = v1 + a1;                                               // 0x00351514: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00351518: lw $v1, 0($v1)
    goto label_0x351550;                                        // 0x0035151c: b 0x351550
    t1 = 1;                                                     // 0x00351520: daddiu $t1, $zero, 1
label_0x351524:
    a1 = s0 & 0x1f;                                             // 0x00351524: andi $a1, $s0, 0x1f
    s0 = t5 << 2;                                               // 0x00351528: sll $s0, $t5, 2
    t5 = s2 << a1;                                              // 0x0035152c: sllv $t5, $s2, $a1
    a1 = a0 + s0;                                               // 0x00351530: addu $a1, $a0, $s0
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x00351534: lw $a1, 0x28($a1)
    a1 = a1 & t5;                                               // 0x00351538: and $a1, $a1, $t5
    if (a1 != 0) goto label_0x35154c;                           // 0x0035153c: bnez $a1, 0x35154c
    /* nop */                                                   // 0x00351540: nop 
    goto label_0x351a50;                                        // 0x00351544: b 0x351a50
    t1 = 0;                                                     // 0x00351548: move $t1, $zero
label_0x35154c:
    v1 = v1 + 2;                                                // 0x0035154c: addiu $v1, $v1, 2
label_0x351550:
    s0 = *(uint16_t*)(v1);                                      // 0x00351550: lhu $s0, 0($v1)
    a1 = 0 | 0xffff;                                            // 0x00351554: ori $a1, $zero, 0xffff
    if (s0 != a1) goto label_0x351524;                          // 0x00351558: bne $s0, $a1, 0x351524
    t5 = s0 >> 5;                                               // 0x0035155c: sra $t5, $s0, 5
    goto label_0x351a50;                                        // 0x00351560: b 0x351a50
    /* nop */                                                   // 0x00351564: nop 
label_0x351568:
    v1 = a1 & 0xff;                                             // 0x00351568: andi $v1, $a1, 0xff
    if (t0 != v1) goto label_0x351a50;                          // 0x0035156c: bne $t0, $v1, 0x351a50
    v1 = t5 & 0xff;                                             // 0x00351570: andi $v1, $t5, 0xff
    a1 = v1 >> 5;                                               // 0x00351574: sra $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x00351578: andi $v1, $v1, 0x1f
    t5 = a1 << 2;                                               // 0x0035157c: sll $t5, $a1, 2
    a1 = s2 << v1;                                              // 0x00351580: sllv $a1, $s2, $v1
    v1 = *(vec128_t*)((sp) + 0x90);                             // 0x00351584: lq $v1, 0x90($sp)
    v1 = v1 + t5;                                               // 0x00351588: addu $v1, $v1, $t5
    v1 = *(int32_t*)((v1) + 0x48);                              // 0x0035158c: lw $v1, 0x48($v1)
    v1 = v1 & a1;                                               // 0x00351590: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x351a50;                           // 0x00351594: beqz $v1, 0x351a50
    /* nop */                                                   // 0x00351598: nop 
    goto label_0x351a50;                                        // 0x0035159c: b 0x351a50
    t1 = s2 & 0xff;                                             // 0x003515a0: andi $t1, $s2, 0xff
label_0x3515a4:
    a1 = a1 & 0xff;                                             // 0x003515a4: andi $a1, $a1, 0xff
    t1 = 1;                                                     // 0x003515a8: daddiu $t1, $zero, 1
    v1 = a1 << 3;                                               // 0x003515ac: sll $v1, $a1, 3
    s3 = 0;                                                     // 0x003515b0: move $s3, $zero
    v1 = v1 + a1;                                               // 0x003515b4: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x003515b8: sll $v1, $v1, 4
    goto label_0x351614;                                        // 0x003515bc: b 0x351614
    a1 = a0 + v1;                                               // 0x003515c0: addu $a1, $a0, $v1
label_0x3515c4:
    s5 = 0;                                                     // 0x003515c4: move $s5, $zero
    s4 = 0;                                                     // 0x003515c8: move $s4, $zero
    v1 = a1 + v1;                                               // 0x003515cc: addu $v1, $a1, $v1
label_0x3515d0:
    t5 = s4 << 3;                                               // 0x003515d0: sll $t5, $s4, 3
    s0 = v1 + t5;                                               // 0x003515d4: addu $s0, $v1, $t5
    s4 = s4 + 1;                                                // 0x003515d8: addiu $s4, $s4, 1
    s1 = *(uint16_t*)((s0) + 0xa7c);                            // 0x003515dc: lhu $s1, 0xa7c($s0)
    t5 = (s4 < 9) ? 1 : 0;                                      // 0x003515e0: slti $t5, $s4, 9
    s0 = *(uint16_t*)((s0) + 0x118);                            // 0x003515e4: lhu $s0, 0x118($s0)
    s0 = s1 | s0;                                               // 0x003515e8: or $s0, $s1, $s0
    s0 = s0 & 0xff;                                             // 0x003515ec: andi $s0, $s0, 0xff
    s0 = s5 | s0;                                               // 0x003515f0: or $s0, $s5, $s0
    if (t5 != 0) goto label_0x3515d0;                           // 0x003515f4: bnez $t5, 0x3515d0
    s5 = s0 & 0xff;                                             // 0x003515f8: andi $s5, $s0, 0xff
    v1 = s5 & 0xff;                                             // 0x003515fc: andi $v1, $s5, 0xff
    if (v1 != 0) goto label_0x351610;                           // 0x00351600: bnez $v1, 0x351610
    /* nop */                                                   // 0x00351604: nop 
    goto label_0x351a50;                                        // 0x00351608: b 0x351a50
    t1 = 0;                                                     // 0x0035160c: move $t1, $zero
label_0x351610:
    s3 = s3 + 1;                                                // 0x00351610: addiu $s3, $s3, 1
label_0x351614:
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x00351614: slti $v1, $s3, 4
    if (v1 != 0) goto label_0x3515c4;                           // 0x00351618: bnez $v1, 0x3515c4
    v1 = s3 << 1;                                               // 0x0035161c: sll $v1, $s3, 1
    goto label_0x351a50;                                        // 0x00351620: b 0x351a50
    /* nop */                                                   // 0x00351624: nop 
label_0x351628:
    t1 = 1;                                                     // 0x00351628: daddiu $t1, $zero, 1
    s4 = 0;                                                     // 0x0035162c: move $s4, $zero
    v1 = s4 << 3;                                               // 0x00351630: sll $v1, $s4, 3
label_0x351634:
    t5 = 1;                                                     // 0x00351634: addiu $t5, $zero, 1
    goto label_0x351698;                                        // 0x00351638: b 0x351698
    a1 = a0 + v1;                                               // 0x0035163c: addu $a1, $a0, $v1
label_0x351640:
    s5 = 0;                                                     // 0x00351640: move $s5, $zero
    v1 = v1 + t5;                                               // 0x00351644: addu $v1, $v1, $t5
    s3 = 0;                                                     // 0x00351648: move $s3, $zero
    v1 = v1 << 4;                                               // 0x0035164c: sll $v1, $v1, 4
    v1 = a1 + v1;                                               // 0x00351650: addu $v1, $a1, $v1
label_0x351654:
    s0 = s3 << 1;                                               // 0x00351654: sll $s0, $s3, 1
    s0 = v1 + s0;                                               // 0x00351658: addu $s0, $v1, $s0
    s3 = s3 + 1;                                                // 0x0035165c: addiu $s3, $s3, 1
    s1 = *(uint16_t*)((s0) + 0xa7c);                            // 0x00351660: lhu $s1, 0xa7c($s0)
    s6 = (s3 < 4) ? 1 : 0;                                      // 0x00351664: slti $s6, $s3, 4
    s0 = *(uint16_t*)((s0) + 0x118);                            // 0x00351668: lhu $s0, 0x118($s0)
    s0 = s1 | s0;                                               // 0x0035166c: or $s0, $s1, $s0
    s0 = s0 & 0xff;                                             // 0x00351670: andi $s0, $s0, 0xff
    s0 = s5 | s0;                                               // 0x00351674: or $s0, $s5, $s0
    if (s6 != 0) goto label_0x351654;                           // 0x00351678: bnez $s6, 0x351654
    s5 = s0 & 0xff;                                             // 0x0035167c: andi $s5, $s0, 0xff
    v1 = s5 & 0xff;                                             // 0x00351680: andi $v1, $s5, 0xff
    if (v1 != 0) goto label_0x351694;                           // 0x00351684: bnez $v1, 0x351694
    /* nop */                                                   // 0x00351688: nop 
    goto label_0x3516a4;                                        // 0x0035168c: b 0x3516a4
    t1 = 0;                                                     // 0x00351690: move $t1, $zero
label_0x351694:
    t5 = t5 + 1;                                                // 0x00351694: addiu $t5, $t5, 1
label_0x351698:
    at = (t5 < 6) ? 1 : 0;                                      // 0x00351698: slti $at, $t5, 6
    if (at != 0) goto label_0x351640;                           // 0x0035169c: bnez $at, 0x351640
    v1 = t5 << 3;                                               // 0x003516a0: sll $v1, $t5, 3
label_0x3516a4:
    s4 = s4 + 1;                                                // 0x003516a4: addiu $s4, $s4, 1
    v1 = (s4 < 8) ? 1 : 0;                                      // 0x003516a8: slti $v1, $s4, 8
    if (v1 != 0) goto label_0x351634;                           // 0x003516ac: bnez $v1, 0x351634
    v1 = s4 << 3;                                               // 0x003516b0: sll $v1, $s4, 3
    goto label_0x351a50;                                        // 0x003516b4: b 0x351a50
    /* nop */                                                   // 0x003516b8: nop 
label_0x3516bc:
    v1 = t5 & 0xff;                                             // 0x003516bc: andi $v1, $t5, 0xff
    a1 = a1 & 0xff;                                             // 0x003516c0: andi $a1, $a1, 0xff
    s1 = v1 << 3;                                               // 0x003516c4: sll $s1, $v1, 3
    s0 = a1 << 3;                                               // 0x003516c8: sll $s0, $a1, 3
    v1 = s1 + v1;                                               // 0x003516cc: addu $v1, $s1, $v1
    t5 = 0;                                                     // 0x003516d0: move $t5, $zero
    v1 = v1 << 4;                                               // 0x003516d4: sll $v1, $v1, 4
    a1 = 0;                                                     // 0x003516d8: move $a1, $zero
    v1 = a0 + v1;                                               // 0x003516dc: addu $v1, $a0, $v1
    v1 = v1 + s0;                                               // 0x003516e0: addu $v1, $v1, $s0
label_0x3516e4:
    s0 = a1 << 1;                                               // 0x003516e4: sll $s0, $a1, 1
    s1 = v1 + s0;                                               // 0x003516e8: addu $s1, $v1, $s0
    a1 = a1 + 1;                                                // 0x003516ec: addiu $a1, $a1, 1
    s3 = *(uint16_t*)((s1) + 0xa7c);                            // 0x003516f0: lhu $s3, 0xa7c($s1)
    s0 = (a1 < 4) ? 1 : 0;                                      // 0x003516f4: slti $s0, $a1, 4
    s1 = *(uint16_t*)((s1) + 0x118);                            // 0x003516f8: lhu $s1, 0x118($s1)
    s1 = s3 | s1;                                               // 0x003516fc: or $s1, $s3, $s1
    s1 = s1 & 0xff;                                             // 0x00351700: andi $s1, $s1, 0xff
    t5 = t5 | s1;                                               // 0x00351704: or $t5, $t5, $s1
    if (s0 != 0) goto label_0x3516e4;                           // 0x00351708: bnez $s0, 0x3516e4
    t5 = t5 & 0xff;                                             // 0x0035170c: andi $t5, $t5, 0xff
    if (t5 == 0) goto label_0x351a50;                           // 0x00351710: beqz $t5, 0x351a50
    /* nop */                                                   // 0x00351714: nop 
    goto label_0x351a50;                                        // 0x00351718: b 0x351a50
    t1 = 1;                                                     // 0x0035171c: daddiu $t1, $zero, 1
label_0x351720:
    v1 = a1 & 0xff;                                             // 0x00351720: andi $v1, $a1, 0xff
    s1 = v1 << 3;                                               // 0x00351724: sll $s1, $v1, 3
    a1 = t5 & 0xff;                                             // 0x00351728: andi $a1, $t5, 0xff
    v1 = s1 + v1;                                               // 0x0035172c: addu $v1, $s1, $v1
    s0 = a1 << 1;                                               // 0x00351730: sll $s0, $a1, 1
    v1 = v1 << 4;                                               // 0x00351734: sll $v1, $v1, 4
    t5 = 0;                                                     // 0x00351738: move $t5, $zero
    v1 = a0 + v1;                                               // 0x0035173c: addu $v1, $a0, $v1
    a1 = 0;                                                     // 0x00351740: move $a1, $zero
    v1 = v1 + s0;                                               // 0x00351744: addu $v1, $v1, $s0
label_0x351748:
    s0 = a1 << 3;                                               // 0x00351748: sll $s0, $a1, 3
    s1 = v1 + s0;                                               // 0x0035174c: addu $s1, $v1, $s0
    a1 = a1 + 1;                                                // 0x00351750: addiu $a1, $a1, 1
    s3 = *(uint16_t*)((s1) + 0xa7c);                            // 0x00351754: lhu $s3, 0xa7c($s1)
    s0 = (a1 < 9) ? 1 : 0;                                      // 0x00351758: slti $s0, $a1, 9
    s1 = *(uint16_t*)((s1) + 0x118);                            // 0x0035175c: lhu $s1, 0x118($s1)
    s1 = s3 | s1;                                               // 0x00351760: or $s1, $s3, $s1
    s1 = s1 & 0xff;                                             // 0x00351764: andi $s1, $s1, 0xff
    t5 = t5 | s1;                                               // 0x00351768: or $t5, $t5, $s1
    if (s0 != 0) goto label_0x351748;                           // 0x0035176c: bnez $s0, 0x351748
    t5 = t5 & 0xff;                                             // 0x00351770: andi $t5, $t5, 0xff
    if (t5 == 0) goto label_0x351a50;                           // 0x00351774: beqz $t5, 0x351a50
    /* nop */                                                   // 0x00351778: nop 
    goto label_0x351a50;                                        // 0x0035177c: b 0x351a50
    t1 = 1;                                                     // 0x00351780: daddiu $t1, $zero, 1
label_0x351784:
    t1 = 1;                                                     // 0x00351784: daddiu $t1, $zero, 1
    a1 = 0;                                                     // 0x00351788: move $a1, $zero
    t5 = a1 << 2;                                               // 0x0035178c: sll $t5, $a1, 2
label_0x351790:
    v1 = 1;                                                     // 0x00351790: addiu $v1, $zero, 1
    t5 = t5 + a1;                                               // 0x00351794: addu $t5, $t5, $a1
    goto label_0x3517d4;                                        // 0x00351798: b 0x3517d4
    t5 = t5 << 2;                                               // 0x0035179c: sll $t5, $t5, 2
label_0x3517a0:
    s0 = s0 + -1;                                               // 0x003517a0: addiu $s0, $s0, -1
    s1 = s0 >> 5;                                               // 0x003517a4: sra $s1, $s0, 5
    s0 = s0 & 0x1f;                                             // 0x003517a8: andi $s0, $s0, 0x1f
    s3 = s1 << 2;                                               // 0x003517ac: sll $s3, $s1, 2
    s1 = s2 << s0;                                              // 0x003517b0: sllv $s1, $s2, $s0
    s0 = a0 + s3;                                               // 0x003517b4: addu $s0, $a0, $s3
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x003517b8: lw $s0, 0x28($s0)
    s0 = s0 & s1;                                               // 0x003517bc: and $s0, $s0, $s1
    if (s0 != 0) goto label_0x3517d0;                           // 0x003517c0: bnez $s0, 0x3517d0
    /* nop */                                                   // 0x003517c4: nop 
    goto label_0x3517e0;                                        // 0x003517c8: b 0x3517e0
    t1 = 0;                                                     // 0x003517cc: move $t1, $zero
label_0x3517d0:
    v1 = v1 + 1;                                                // 0x003517d0: addiu $v1, $v1, 1
label_0x3517d4:
    at = (v1 < 0x15) ? 1 : 0;                                   // 0x003517d4: slti $at, $v1, 0x15
    if (at != 0) goto label_0x3517a0;                           // 0x003517d8: bnez $at, 0x3517a0
    s0 = v1 + t5;                                               // 0x003517dc: addu $s0, $v1, $t5
label_0x3517e0:
    a1 = a1 + 1;                                                // 0x003517e0: addiu $a1, $a1, 1
    at = (a1 < 0xd) ? 1 : 0;                                    // 0x003517e4: slti $at, $a1, 0xd
    if (at != 0) goto label_0x351790;                           // 0x003517e8: bnez $at, 0x351790
    t5 = a1 << 2;                                               // 0x003517ec: sll $t5, $a1, 2
    goto label_0x351a50;                                        // 0x003517f0: b 0x351a50
    /* nop */                                                   // 0x003517f4: nop 
label_0x3517f8:
    t5 = a1 & 0xff;                                             // 0x003517f8: andi $t5, $a1, 0xff
    t1 = 1;                                                     // 0x003517fc: daddiu $t1, $zero, 1
    a1 = t5 << 2;                                               // 0x00351800: sll $a1, $t5, 2
    v1 = s2;                                                    // 0x00351804: move $v1, $s2
    a1 = a1 + t5;                                               // 0x00351808: addu $a1, $a1, $t5
    goto label_0x351848;                                        // 0x0035180c: b 0x351848
    a1 = a1 << 2;                                               // 0x00351810: sll $a1, $a1, 2
label_0x351814:
    t5 = t5 + -1;                                               // 0x00351814: addiu $t5, $t5, -1
    s0 = t5 >> 5;                                               // 0x00351818: sra $s0, $t5, 5
    t5 = t5 & 0x1f;                                             // 0x0035181c: andi $t5, $t5, 0x1f
    s1 = s0 << 2;                                               // 0x00351820: sll $s1, $s0, 2
    s0 = s2 << t5;                                              // 0x00351824: sllv $s0, $s2, $t5
    t5 = a0 + s1;                                               // 0x00351828: addu $t5, $a0, $s1
    t5 = *(int32_t*)((t5) + 0x28);                              // 0x0035182c: lw $t5, 0x28($t5)
    t5 = t5 & s0;                                               // 0x00351830: and $t5, $t5, $s0
    if (t5 != 0) goto label_0x351844;                           // 0x00351834: bnez $t5, 0x351844
    /* nop */                                                   // 0x00351838: nop 
    goto label_0x351a50;                                        // 0x0035183c: b 0x351a50
    t1 = 0;                                                     // 0x00351840: move $t1, $zero
label_0x351844:
    v1 = v1 + 1;                                                // 0x00351844: addiu $v1, $v1, 1
label_0x351848:
    at = (v1 < 0x15) ? 1 : 0;                                   // 0x00351848: slti $at, $v1, 0x15
    if (at != 0) goto label_0x351814;                           // 0x0035184c: bnez $at, 0x351814
    t5 = v1 + a1;                                               // 0x00351850: addu $t5, $v1, $a1
    goto label_0x351a50;                                        // 0x00351854: b 0x351a50
    /* nop */                                                   // 0x00351858: nop 
label_0x35185c:
    v1 = a1 & 0xff;                                             // 0x0035185c: andi $v1, $a1, 0xff
    t1 = 1;                                                     // 0x00351860: daddiu $t1, $zero, 1
    v1 = v1 << 1;                                               // 0x00351864: sll $v1, $v1, 1
    s3 = s2;                                                    // 0x00351868: move $s3, $s2
    goto label_0x3518cc;                                        // 0x0035186c: b 0x3518cc
    a1 = a0 + v1;                                               // 0x00351870: addu $a1, $a0, $v1
label_0x351874:
    s5 = 0;                                                     // 0x00351874: move $s5, $zero
    v1 = v1 + s3;                                               // 0x00351878: addu $v1, $v1, $s3
    s4 = 0;                                                     // 0x0035187c: move $s4, $zero
    v1 = v1 << 4;                                               // 0x00351880: sll $v1, $v1, 4
    v1 = a1 + v1;                                               // 0x00351884: addu $v1, $a1, $v1
label_0x351888:
    t5 = s4 << 3;                                               // 0x00351888: sll $t5, $s4, 3
    s0 = v1 + t5;                                               // 0x0035188c: addu $s0, $v1, $t5
    s4 = s4 + 1;                                                // 0x00351890: addiu $s4, $s4, 1
    s1 = *(uint16_t*)((s0) + 0xa7c);                            // 0x00351894: lhu $s1, 0xa7c($s0)
    t5 = (s4 < 9) ? 1 : 0;                                      // 0x00351898: slti $t5, $s4, 9
    s0 = *(uint16_t*)((s0) + 0x118);                            // 0x0035189c: lhu $s0, 0x118($s0)
    s0 = s1 | s0;                                               // 0x003518a0: or $s0, $s1, $s0
    s0 = s0 & 0xff;                                             // 0x003518a4: andi $s0, $s0, 0xff
    s0 = s5 | s0;                                               // 0x003518a8: or $s0, $s5, $s0
    if (t5 != 0) goto label_0x351888;                           // 0x003518ac: bnez $t5, 0x351888
    s5 = s0 & 0xff;                                             // 0x003518b0: andi $s5, $s0, 0xff
    v1 = s5 & 0xff;                                             // 0x003518b4: andi $v1, $s5, 0xff
    if (v1 != 0) goto label_0x3518c8;                           // 0x003518b8: bnez $v1, 0x3518c8
    /* nop */                                                   // 0x003518bc: nop 
    goto label_0x351a50;                                        // 0x003518c0: b 0x351a50
    t1 = 0;                                                     // 0x003518c4: move $t1, $zero
label_0x3518c8:
    s3 = s3 + 1;                                                // 0x003518c8: addiu $s3, $s3, 1
label_0x3518cc:
    at = (s3 < 6) ? 1 : 0;                                      // 0x003518cc: slti $at, $s3, 6
    if (at != 0) goto label_0x351874;                           // 0x003518d0: bnez $at, 0x351874
    v1 = s3 << 3;                                               // 0x003518d4: sll $v1, $s3, 3
    goto label_0x351a50;                                        // 0x003518d8: b 0x351a50
    /* nop */                                                   // 0x003518dc: nop 
label_0x3518e0:
    v1 = a1 & 0xff;                                             // 0x003518e0: andi $v1, $a1, 0xff
    s5 = 0;                                                     // 0x003518e4: move $s5, $zero
    v1 = v1 << 3;                                               // 0x003518e8: sll $v1, $v1, 3
    s4 = 1;                                                     // 0x003518ec: addiu $s4, $zero, 1
    a1 = a0 + v1;                                               // 0x003518f0: addu $a1, $a0, $v1
    v1 = s4 << 3;                                               // 0x003518f4: sll $v1, $s4, 3
label_0x3518f8:
    s3 = 0;                                                     // 0x003518f8: move $s3, $zero
    v1 = v1 + s4;                                               // 0x003518fc: addu $v1, $v1, $s4
    v1 = v1 << 4;                                               // 0x00351900: sll $v1, $v1, 4
    goto label_0x351934;                                        // 0x00351904: b 0x351934
    v1 = a1 + v1;                                               // 0x00351908: addu $v1, $a1, $v1
label_0x35190c:
    s0 = v1 + s0;                                               // 0x0035190c: addu $s0, $v1, $s0
    s1 = *(uint16_t*)((s0) + 0x118);                            // 0x00351910: lhu $s1, 0x118($s0)
    s0 = *(uint16_t*)((s0) + 0xa7c);                            // 0x00351914: lhu $s0, 0xa7c($s0)
    s0 = s1 | s0;                                               // 0x00351918: or $s0, $s1, $s0
    if (s0 == 0) goto label_0x351930;                           // 0x0035191c: beqz $s0, 0x351930
    /* nop */                                                   // 0x00351920: nop 
    v1 = s5 + 1;                                                // 0x00351924: addiu $v1, $s5, 1
    goto label_0x351940;                                        // 0x00351928: b 0x351940
    s5 = v1 & 0xff;                                             // 0x0035192c: andi $s5, $v1, 0xff
label_0x351930:
    s3 = s3 + 1;                                                // 0x00351930: addiu $s3, $s3, 1
label_0x351934:
    s0 = (s3 < 4) ? 1 : 0;                                      // 0x00351934: slti $s0, $s3, 4
    if (s0 != 0) goto label_0x35190c;                           // 0x00351938: bnez $s0, 0x35190c
    s0 = s3 << 1;                                               // 0x0035193c: sll $s0, $s3, 1
label_0x351940:
    s4 = s4 + 1;                                                // 0x00351940: addiu $s4, $s4, 1
    at = (s4 < 6) ? 1 : 0;                                      // 0x00351944: slti $at, $s4, 6
    if (at != 0) goto label_0x3518f8;                           // 0x00351948: bnez $at, 0x3518f8
    v1 = s4 << 3;                                               // 0x0035194c: sll $v1, $s4, 3
    a1 = s5 & 0xff;                                             // 0x00351950: andi $a1, $s5, 0xff
    v1 = t5 & 0xff;                                             // 0x00351954: andi $v1, $t5, 0xff
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x00351958: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x351a50;                           // 0x0035195c: bnez $v1, 0x351a50
    /* nop */                                                   // 0x00351960: nop 
    goto label_0x351a50;                                        // 0x00351964: b 0x351a50
    t1 = 1;                                                     // 0x00351968: daddiu $t1, $zero, 1
label_0x35196c:
    a1 = a1 & 0xff;                                             // 0x0035196c: andi $a1, $a1, 0xff
    t1 = 1;                                                     // 0x00351970: daddiu $t1, $zero, 1
    v1 = a1 << 3;                                               // 0x00351974: sll $v1, $a1, 3
    s3 = 0;                                                     // 0x00351978: move $s3, $zero
    v1 = v1 + a1;                                               // 0x0035197c: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x00351980: sll $v1, $v1, 4
    goto label_0x3519dc;                                        // 0x00351984: b 0x3519dc
    a1 = a0 + v1;                                               // 0x00351988: addu $a1, $a0, $v1
label_0x35198c:
    s5 = 0;                                                     // 0x0035198c: move $s5, $zero
    s4 = 0;                                                     // 0x00351990: move $s4, $zero
    v1 = a1 + v1;                                               // 0x00351994: addu $v1, $a1, $v1
label_0x351998:
    t5 = s4 << 3;                                               // 0x00351998: sll $t5, $s4, 3
    s0 = v1 + t5;                                               // 0x0035199c: addu $s0, $v1, $t5
    s4 = s4 + 1;                                                // 0x003519a0: addiu $s4, $s4, 1
    s1 = *(uint16_t*)((s0) + 0xa7c);                            // 0x003519a4: lhu $s1, 0xa7c($s0)
    t5 = (s4 < 9) ? 1 : 0;                                      // 0x003519a8: slti $t5, $s4, 9
    s0 = *(uint16_t*)((s0) + 0x118);                            // 0x003519ac: lhu $s0, 0x118($s0)
    s0 = s1 | s0;                                               // 0x003519b0: or $s0, $s1, $s0
    s0 = s0 & 0xff;                                             // 0x003519b4: andi $s0, $s0, 0xff
    s0 = s5 | s0;                                               // 0x003519b8: or $s0, $s5, $s0
    if (t5 != 0) goto label_0x351998;                           // 0x003519bc: bnez $t5, 0x351998
    s5 = s0 & 0xff;                                             // 0x003519c0: andi $s5, $s0, 0xff
    v1 = s5 & 0xff;                                             // 0x003519c4: andi $v1, $s5, 0xff
    if (v1 != 0) goto label_0x3519d8;                           // 0x003519c8: bnez $v1, 0x3519d8
    /* nop */                                                   // 0x003519cc: nop 
    goto label_0x351a50;                                        // 0x003519d0: b 0x351a50
    t1 = 0;                                                     // 0x003519d4: move $t1, $zero
label_0x3519d8:
    s3 = s3 + 1;                                                // 0x003519d8: addiu $s3, $s3, 1
label_0x3519dc:
    v1 = (s3 < 3) ? 1 : 0;                                      // 0x003519dc: slti $v1, $s3, 3
    if (v1 != 0) goto label_0x35198c;                           // 0x003519e0: bnez $v1, 0x35198c
    v1 = s3 << 1;                                               // 0x003519e4: sll $v1, $s3, 1
    goto label_0x351a50;                                        // 0x003519e8: b 0x351a50
    /* nop */                                                   // 0x003519ec: nop 
label_0x3519f0:
    v1 = *(uint8_t*)(a3);                                       // 0x003519f0: lbu $v1, 0($a3)
    a1 = a1 & 0xff;                                             // 0x003519f4: andi $a1, $a1, 0xff
    if (a1 != v1) goto label_0x351a50;                          // 0x003519f8: bne $a1, $v1, 0x351a50
    /* nop */                                                   // 0x003519fc: nop 
    if (a2 == 0) goto label_0x351a50;                           // 0x00351a00: beqz $a2, 0x351a50
    /* nop */                                                   // 0x00351a04: nop 
    goto label_0x351a50;                                        // 0x00351a08: b 0x351a50
    t1 = 1;                                                     // 0x00351a0c: daddiu $t1, $zero, 1
label_0x351a10:
    v1 = a1 & 0xff;                                             // 0x00351a10: andi $v1, $a1, 0xff
    if (t0 != v1) goto label_0x351a50;                          // 0x00351a14: bne $t0, $v1, 0x351a50
    /* nop */                                                   // 0x00351a18: nop 
    if (a2 == 0) goto label_0x351a50;                           // 0x00351a1c: beqz $a2, 0x351a50
    /* nop */                                                   // 0x00351a20: nop 
    goto label_0x351a50;                                        // 0x00351a24: b 0x351a50
    t1 = 1;                                                     // 0x00351a28: daddiu $t1, $zero, 1
label_0x351a2c:
    v1 = *(uint8_t*)(a3);                                       // 0x00351a2c: lbu $v1, 0($a3)
    a1 = a1 & 0xff;                                             // 0x00351a30: andi $a1, $a1, 0xff
    if (a1 != v1) goto label_0x351a50;                          // 0x00351a34: bne $a1, $v1, 0x351a50
    v1 = t5 & 0xff;                                             // 0x00351a38: andi $v1, $t5, 0xff
    if (t0 != v1) goto label_0x351a50;                          // 0x00351a3c: bne $t0, $v1, 0x351a50
    /* nop */                                                   // 0x00351a40: nop 
    if (a2 == 0) goto label_0x351a50;                           // 0x00351a44: beqz $a2, 0x351a50
    /* nop */                                                   // 0x00351a48: nop 
    t1 = 1;                                                     // 0x00351a4c: daddiu $t1, $zero, 1
label_0x351a50:
    if (t6 != 0) goto label_0x351a64;                           // 0x00351a50: bnez $t6, 0x351a64
    v1 = t2 | t1;                                               // 0x00351a54: or $v1, $t2, $t1
    v1 = t2 & t1;                                               // 0x00351a58: and $v1, $t2, $t1
    goto label_0x351a68;                                        // 0x00351a5c: b 0x351a68
    t2 = v1 & 0xff;                                             // 0x00351a60: andi $t2, $v1, 0xff
label_0x351a64:
    t2 = v1 & 0xff;                                             // 0x00351a64: andi $t2, $v1, 0xff
label_0x351a68:
    t7 = t7 + 4;                                                // 0x00351a68: addiu $t7, $t7, 4
    t1 = *(int32_t*)(t7);                                       // 0x00351a6c: lw $t1, 0($t7)
    a1 = (unsigned)t1 >> 8;                                     // 0x00351a70: srl $a1, $t1, 8
    v1 = t1 & 0xff;                                             // 0x00351a74: andi $v1, $t1, 0xff
    t1 = (unsigned)t1 >> 0x10;                                  // 0x00351a78: srl $t1, $t1, 0x10
    a1 = a1 & 0xff;                                             // 0x00351a7c: andi $a1, $a1, 0xff
    t5 = t1 & 0xff;                                             // 0x00351a80: andi $t5, $t1, 0xff
label_0x351a84:
    s0 = v1 & 0xff;                                             // 0x00351a84: andi $s0, $v1, 0xff
    v1 = 0xff;                                                  // 0x00351a88: addiu $v1, $zero, 0xff
    if (s0 != v1) goto label_0x3513a0;                          // 0x00351a8c: bne $s0, $v1, 0x3513a0
    at = ((unsigned)s0 < (unsigned)0x13) ? 1 : 0;               // 0x00351a90: sltiu $at, $s0, 0x13
    if (t2 == 0) goto label_0x351af0;                           // 0x00351a94: beqz $t2, 0x351af0
    v1 = t3 + 1;                                                // 0x00351a98: addiu $v1, $t3, 1
    v1 = t3 & 0xff;                                             // 0x00351a9c: andi $v1, $t3, 0xff
    a2 = v1 & 0x1f;                                             // 0x00351aa0: andi $a2, $v1, 0x1f
    v1 = v1 >> 5;                                               // 0x00351aa4: sra $v1, $v1, 5
    t0 = s2 << a2;                                              // 0x00351aa8: sllv $t0, $s2, $a2
    v1 = v1 << 2;                                               // 0x00351aac: sll $v1, $v1, 2
    v1 = s7 + v1;                                               // 0x00351ab0: addu $v1, $s7, $v1
    a2 = *(int32_t*)((v1) + 0x13a8);                            // 0x00351ab4: lw $a2, 0x13a8($v1)
    a3 = v1 + 0x13a8;                                           // 0x00351ab8: addiu $a3, $v1, 0x13a8
    v1 = a2 & t0;                                               // 0x00351abc: and $v1, $a2, $t0
    if (v1 != 0) goto label_0x351aec;                           // 0x00351ac0: bnez $v1, 0x351aec
    v1 = a1 & 0xff;                                             // 0x00351ac4: andi $v1, $a1, 0xff
    a2 = a2 | t0;                                               // 0x00351ac8: or $a2, $a2, $t0
    v1 = s2 << v1;                                              // 0x00351acc: sllv $v1, $s2, $v1
    *(uint32_t*)(a3) = a2;                                      // 0x00351ad0: sw $a2, 0($a3)
    a1 = v1 & 0xffff;                                           // 0x00351ad4: andi $a1, $v1, 0xffff
    at = 0x39 << 16;                                            // 0x00351ad8: lui $at, 0x39
    v1 = g_0038ae28;  // Global at 0x0038ae28                   // 0x00351adc: lhu $v1, -0x51d8($at)
    v1 = v1 | a1;                                               // 0x00351ae0: or $v1, $v1, $a1
    at = 0x39 << 16;                                            // 0x00351ae4: lui $at, 0x39
    g_0038ae28 = v1;  // Global at 0x0038ae28                   // 0x00351ae8: sh $v1, -0x51d8($at)
label_0x351aec:
    v1 = t3 + 1;                                                // 0x00351aec: addiu $v1, $t3, 1
label_0x351af0:
    t3 = v1 & 0xff;                                             // 0x00351af0: andi $t3, $v1, 0xff
label_0x351af4:
    v1 = t3 & 0xff;                                             // 0x00351af4: andi $v1, $t3, 0xff
    v1 = v1 << 2;                                               // 0x00351af8: sll $v1, $v1, 2
    v1 = t8 + v1;                                               // 0x00351afc: addu $v1, $t8, $v1
    t7 = *(int32_t*)(v1);                                       // 0x00351b00: lw $t7, 0($v1)
    if (t7 != 0) goto label_0x351340;                           // 0x00351b04: bnez $t7, 0x351340
    v1 = t4 + 1;                                                // 0x00351b08: addiu $v1, $t4, 1
    t4 = v1 & 0xff;                                             // 0x00351b0c: andi $t4, $v1, 0xff
label_0x351b10:
    a1 = t4 & 0xff;                                             // 0x00351b10: andi $a1, $t4, 0xff
    v1 = a1 << 2;                                               // 0x00351b14: sll $v1, $a1, 2
    v1 = t9 + v1;                                               // 0x00351b18: addu $v1, $t9, $v1
    t8 = *(int32_t*)(v1);                                       // 0x00351b1c: lw $t8, 0($v1)
    if (t8 != 0) goto label_0x35132c;                           // 0x00351b20: bnez $t8, 0x35132c
    v1 = a1 << 2;                                               // 0x00351b24: sll $v1, $a1, 2
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00351b28: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00351b2c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00351b30: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00351b34: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00351b38: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00351b3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00351b40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00351b44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00351b48: lq $s0, 0($sp)
    return;                                                     // 0x00351b4c: jr $ra
    sp = sp + 0xb0;                                             // 0x00351b50: addiu $sp, $sp, 0xb0
}