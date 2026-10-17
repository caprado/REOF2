void func_006aa290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aa290: addiu $sp, $sp, -0x20
    t0 = 4;                                                     // 0x006aa294: addiu $t0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aa298: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aa29c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006aa2a0: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006aa2a4: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006aa2a8: lbu $a1, 8($a0)
    if (a1 == t0) goto label_0x6aa52c;                          // 0x006aa2ac: beq $a1, $t0, 0x6aa52c
    s0 = a0;                                                    // 0x006aa2b0: move $s0, $a0
    v1 = 3;                                                     // 0x006aa2b4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6aa530;                          // 0x006aa2b8: beq $a1, $v1, 0x6aa530
    a0 = s0;                                                    // 0x006aa2bc: move $a0, $s0
    v1 = 2;                                                     // 0x006aa2c0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6aa52c;                          // 0x006aa2c4: beq $a1, $v1, 0x6aa52c
    a0 = 1;                                                     // 0x006aa2c8: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6aa2dc;                          // 0x006aa2cc: beq $a1, $a0, 0x6aa2dc
    /* nop */                                                   // 0x006aa2d0: nop 
    goto label_0x6aa52c;                                        // 0x006aa2d4: b 0x6aa52c
    /* nop */                                                   // 0x006aa2d8: nop 
label_0x6aa2dc:
    a3 = *(uint8_t*)((s0) + 9);                                 // 0x006aa2dc: lbu $a3, 9($s0)
    v1 = 0x10;                                                  // 0x006aa2e0: addiu $v1, $zero, 0x10
    if (a3 == v1) goto label_0x6aa4f4;                          // 0x006aa2e4: beq $a3, $v1, 0x6aa4f4
    a2 = 0xf;                                                   // 0x006aa2e8: addiu $a2, $zero, 0xf
    if (a3 == a2) goto label_0x6aa4b8;                          // 0x006aa2ec: beq $a3, $a2, 0x6aa4b8
    a1 = 0xb;                                                   // 0x006aa2f0: addiu $a1, $zero, 0xb
    if (a3 == a1) goto label_0x6aa488;                          // 0x006aa2f4: beq $a3, $a1, 0x6aa488
    v1 = 0xe;                                                   // 0x006aa2f8: addiu $v1, $zero, 0xe
    if (a3 == v1) goto label_0x6aa410;                          // 0x006aa2fc: beq $a3, $v1, 0x6aa410
    /* nop */                                                   // 0x006aa300: nop 
    v1 = 8;                                                     // 0x006aa304: addiu $v1, $zero, 8
    if (a3 == v1) goto label_0x6aa3c4;                          // 0x006aa308: beq $a3, $v1, 0x6aa3c4
    /* nop */                                                   // 0x006aa30c: nop 
    if (a3 == t0) goto label_0x6aa37c;                          // 0x006aa310: beq $a3, $t0, 0x6aa37c
    /* nop */                                                   // 0x006aa314: nop 
    if (a3 == a0) goto label_0x6aa340;                          // 0x006aa318: beq $a3, $a0, 0x6aa340
    /* nop */                                                   // 0x006aa31c: nop 
    if (a3 == 0) goto label_0x6aa330;                           // 0x006aa320: beqz $a3, 0x6aa330
    /* nop */                                                   // 0x006aa324: nop 
    goto label_0x6aa52c;                                        // 0x006aa328: b 0x6aa52c
    /* nop */                                                   // 0x006aa32c: nop 
label_0x6aa330:
    func_00611550();  // 611550                                 // 0x006aa330: jal 0x611550
    /* nop */                                                   // 0x006aa334: nop 
    goto label_0x6aa52c;                                        // 0x006aa338: b 0x6aa52c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006aa33c: sh $v0, 0xe($s0)
label_0x6aa340:
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa340: jal 0x1ae5c0
    /* nop */                                                   // 0x006aa344: nop 
    a0 = v0 & 0xffff;                                           // 0x006aa348: andi $a0, $v0, 0xffff
    v1 = 0x258;                                                 // 0x006aa34c: addiu $v1, $zero, 0x258
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006aa350: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006aa354: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x006aa358: nop 
    a0 = hi;                                                    // 0x006aa35c: mfhi $a0
    a0 = a0 + 0x12c;                                            // 0x006aa360: addiu $a0, $a0, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006aa364: div $zero, $a0, $v1
    /* nop */                                                   // 0x006aa368: nop 
    /* nop */                                                   // 0x006aa36c: nop 
    v1 = lo;                                                    // 0x006aa370: mflo $v1
    goto label_0x6aa52c;                                        // 0x006aa374: b 0x6aa52c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006aa378: sh $v1, 0xe($s0)
label_0x6aa37c:
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x006aa37c: lbu $v1, 0xbfc($s0)
    if (v1 != a0) goto label_0x6aa3b0;                          // 0x006aa380: bne $v1, $a0, 0x6aa3b0
    /* nop */                                                   // 0x006aa384: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x006aa388: lbu $v1, 0xbfd($s0)
    if (v1 == a1) goto label_0x6aa3a4;                          // 0x006aa38c: beq $v1, $a1, 0x6aa3a4
    /* nop */                                                   // 0x006aa390: nop 
    if (v1 == t0) goto label_0x6aa3a4;                          // 0x006aa394: beq $v1, $t0, 0x6aa3a4
    /* nop */                                                   // 0x006aa398: nop 
    if (v1 != a2) goto label_0x6aa3b0;                          // 0x006aa39c: bne $v1, $a2, 0x6aa3b0
    /* nop */                                                   // 0x006aa3a0: nop 
label_0x6aa3a4:
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006aa3a4: lh $v1, 0x9a($s0)
    goto label_0x6aa3b8;                                        // 0x006aa3a8: b 0x6aa3b8
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006aa3ac: sh $v1, 0xc($s0)
label_0x6aa3b0:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006aa3b0: lh $v1, 0x92($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006aa3b4: sh $v1, 0xc($s0)
label_0x6aa3b8:
    v1 = 0x1e;                                                  // 0x006aa3b8: addiu $v1, $zero, 0x1e
    goto label_0x6aa52c;                                        // 0x006aa3bc: b 0x6aa52c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006aa3c0: sh $v1, 0xe($s0)
label_0x6aa3c4:
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa3c4: jal 0x1ae5c0
    /* nop */                                                   // 0x006aa3c8: nop 
    v0 = v0 & 0xffff;                                           // 0x006aa3cc: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x006aa3d0: addiu $a0, $zero, 1
    v0 = v0 & 1;                                                // 0x006aa3d4: andi $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa3d8: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006aa3dc: sh $v0, 0xc($s0)
    v1 = v0 & 0xffff;                                           // 0x006aa3e0: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6aa3f8;                           // 0x006aa3e4: bgez $v1, 0x6aa3f8
    a0 = v1 & 1;                                                // 0x006aa3e8: andi $a0, $v1, 1
    if (a0 == 0) goto label_0x6aa3fc;                           // 0x006aa3ec: beqz $a0, 0x6aa3fc
    v1 = a0 << 4;                                               // 0x006aa3f0: sll $v1, $a0, 4
    a0 = a0 + -2;                                               // 0x006aa3f4: addiu $a0, $a0, -2
label_0x6aa3f8:
    v1 = a0 << 4;                                               // 0x006aa3f8: sll $v1, $a0, 4
label_0x6aa3fc:
    v1 = v1 - a0;                                               // 0x006aa3fc: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006aa400: sll $v1, $v1, 1
    v1 = v1 + 0x1e;                                             // 0x006aa404: addiu $v1, $v1, 0x1e
    goto label_0x6aa52c;                                        // 0x006aa408: b 0x6aa52c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006aa40c: sh $v1, 0xe($s0)
label_0x6aa410:
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x006aa410: lbu $v0, 0xbfc($s0)
    if (v0 != a0) goto label_0x6aa434;                          // 0x006aa414: bne $v0, $a0, 0x6aa434
    /* nop */                                                   // 0x006aa418: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x006aa41c: lbu $v0, 0xbfd($s0)
    if (v0 != a2) goto label_0x6aa434;                          // 0x006aa420: bne $v0, $a2, 0x6aa434
    /* nop */                                                   // 0x006aa424: nop 
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006aa428: lh $v0, 0x9a($s0)
    goto label_0x6aa43c;                                        // 0x006aa42c: b 0x6aa43c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006aa430: sh $v0, 0xc($s0)
label_0x6aa434:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006aa434: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006aa438: sh $v0, 0xc($s0)
label_0x6aa43c:
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa43c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006aa440: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x006aa444: andi $a0, $v0, 0xffff
    v1 = 6;                                                     // 0x006aa448: addiu $v1, $zero, 6
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006aa44c: div $zero, $a0, $v1
    /* nop */                                                   // 0x006aa450: nop 
    /* nop */                                                   // 0x006aa454: nop 
    a0 = hi;                                                    // 0x006aa458: mfhi $a0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006aa45c: lbu $v1, -0x5f20($gp)
    a1 = a0 + 3;                                                // 0x006aa460: addiu $a1, $a0, 3
    a0 = a1 << 4;                                               // 0x006aa464: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x006aa468: subu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x006aa46c: sll $a0, $a0, 1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006aa470: div $zero, $a0, $v1
    /* nop */                                                   // 0x006aa474: nop 
    /* nop */                                                   // 0x006aa478: nop 
    v1 = lo;                                                    // 0x006aa47c: mflo $v1
    goto label_0x6aa52c;                                        // 0x006aa480: b 0x6aa52c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006aa484: sh $v1, 0xe($s0)
label_0x6aa488:
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x006aa488: lbu $v1, 0xbfc($s0)
    if (v1 != a0) goto label_0x6aa4ac;                          // 0x006aa48c: bne $v1, $a0, 0x6aa4ac
    /* nop */                                                   // 0x006aa490: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x006aa494: lbu $v1, 0xbfd($s0)
    if (v1 != t0) goto label_0x6aa4ac;                          // 0x006aa498: bne $v1, $t0, 0x6aa4ac
    /* nop */                                                   // 0x006aa49c: nop 
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006aa4a0: lh $v1, 0x9a($s0)
    goto label_0x6aa52c;                                        // 0x006aa4a4: b 0x6aa52c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006aa4a8: sh $v1, 0xc($s0)
label_0x6aa4ac:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006aa4ac: lh $v1, 0x92($s0)
    goto label_0x6aa52c;                                        // 0x006aa4b0: b 0x6aa52c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006aa4b4: sh $v1, 0xc($s0)
label_0x6aa4b8:
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006aa4b8: lh $v0, 0x9a($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa4bc: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006aa4c0: sh $v0, 0xc($s0)
    a0 = v0 & 0xffff;                                           // 0x006aa4c4: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x006aa4c8: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006aa4cc: div $zero, $a0, $v1
    /* nop */                                                   // 0x006aa4d0: nop 
    /* nop */                                                   // 0x006aa4d4: nop 
    v1 = hi;                                                    // 0x006aa4d8: mfhi $v1
    a0 = v1 + 1;                                                // 0x006aa4dc: addiu $a0, $v1, 1
    v1 = a0 << 2;                                               // 0x006aa4e0: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x006aa4e4: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006aa4e8: sll $v1, $v1, 1
    goto label_0x6aa52c;                                        // 0x006aa4ec: b 0x6aa52c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006aa4f0: sh $v1, 0xe($s0)
label_0x6aa4f4:
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006aa4f4: lh $v0, 0x9a($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa4f8: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006aa4fc: sh $v0, 0xc($s0)
    a0 = v0 & 0xffff;                                           // 0x006aa500: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x006aa504: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006aa508: div $zero, $a0, $v1
    /* nop */                                                   // 0x006aa50c: nop 
    /* nop */                                                   // 0x006aa510: nop 
    v1 = hi;                                                    // 0x006aa514: mfhi $v1
    a0 = v1 + 1;                                                // 0x006aa518: addiu $a0, $v1, 1
    v1 = a0 << 2;                                               // 0x006aa51c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x006aa520: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006aa524: sll $v1, $v1, 1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006aa528: sh $v1, 0xe($s0)
label_0x6aa52c:
    a0 = s0;                                                    // 0x006aa52c: move $a0, $s0
label_0x6aa530:
    func_006aa260();  // 6aa260                                 // 0x006aa530: jal 0x6aa260
    /* nop */                                                   // 0x006aa534: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aa538: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aa53c: lq $s0, 0($sp)
    return;                                                     // 0x006aa540: jr $ra
    sp = sp + 0x20;                                             // 0x006aa544: addiu $sp, $sp, 0x20
}