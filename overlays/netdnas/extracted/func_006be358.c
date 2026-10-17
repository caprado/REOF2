void func_006be358() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006be358: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006be35c: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006be360: sd $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006be364: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006be368: sd $s1, 0x30($sp)
    s2 = a0;                                                    // 0x006be36c: move $s2, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006be370: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006be374: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006be378: sd $ra, 0x60($sp)
    s0 = 0;                                                     // 0x006be37c: move $s0, $zero
    if (a3 == 0) goto label_0x6be598;                           // 0x006be380: beqz $a3, 0x6be598
    v0 = 0;                                                     // 0x006be384: move $v0, $zero
    v0 = -1;                                                    // 0x006be388: addiu $v0, $zero, -1
    if (a3 != v0) { a2 = s1; goto label_0x6be3a4; }             // 0x006be38c: bnel $a3, $v0, 0x6be3a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006be390: move $a2, $s1
    func_0010ae00();  // 10ae00                                 // 0x006be394: jal 0x10ae00
    a0 = s1;                                                    // 0x006be398: move $a0, $s1
    a3 = v0;                                                    // 0x006be39c: move $a3, $v0
    a2 = s1;                                                    // 0x006be3a0: move $a2, $s1
label_0x6be3a4:
    a3 = a3 + -1;                                               // 0x006be3a4: addiu $a3, $a3, -1
    t0 = *(int8_t*)(a2);                                        // 0x006be3a8: lb $t0, 0($a2)
    v1 = t0 + -0x30;                                            // 0x006be3ac: addiu $v1, $t0, -0x30
    v0 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006be3b0: sltiu $v0, $v1, 3
    if (v0 != 0) goto label_0x6be3cc;                           // 0x006be3b4: bnez $v0, 0x6be3cc
    a2 = a2 + 1;                                                // 0x006be3b8: addiu $a2, $a2, 1
    a0 = 0xd;                                                   // 0x006be3bc: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006be3c0: addiu $a1, $zero, 0x64
    goto label_0x6be3e4;                                        // 0x006be3c4: b 0x6be3e4
    a2 = 0x77;                                                  // 0x006be3c8: addiu $a2, $zero, 0x77
label_0x6be3cc:
    v0 = 0x28;                                                  // 0x006be3cc: addiu $v0, $zero, 0x28
    if (a3 > 0) goto label_0x6be3f8;                            // 0x006be3d0: bgtz $a3, 0x6be3f8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006be3d4: mult $v0, $v1, $v0
    a0 = 0xd;                                                   // 0x006be3d8: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006be3dc: addiu $a1, $zero, 0x64
    a2 = 0x7e;                                                  // 0x006be3e0: addiu $a2, $zero, 0x7e
label_0x6be3e4:
    a3 = 0;                                                     // 0x006be3e4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006be3e8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006be3ec: move $t0, $zero
    goto label_0x6be598;                                        // 0x006be3f0: b 0x6be598
    v0 = 0;                                                     // 0x006be3f4: move $v0, $zero
label_0x6be3f8:
    t0 = *(int8_t*)(a2);                                        // 0x006be3f8: lb $t0, 0($a2)
    a3 = a3 + -1;                                               // 0x006be3fc: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6be53c;                           // 0x006be400: blez $a3, 0x6be53c
    a2 = a2 + 1;                                                // 0x006be404: addiu $a2, $a2, 1
    t6 = v0;                                                    // 0x006be408: move $t6, $v0
    t3 = 0x2e;                                                  // 0x006be40c: addiu $t3, $zero, 0x2e
    t2 = 0x20;                                                  // 0x006be410: addiu $t2, $zero, 0x20
    t5 = (v0 < 2) ? 1 : 0;                                      // 0x006be414: slti $t5, $v0, 2
    t4 = -0x80;                                                 // 0x006be418: addiu $t4, $zero, -0x80
    /* nop */                                                   // 0x006be41c: nop 
label_0x6be420:
    if (t0 == t3) goto label_0x6be430;                          // 0x006be420: beq $t0, $t3, 0x6be430
    /* nop */                                                   // 0x006be424: nop 
    if (t0 != t2) goto label_0x6be580;                          // 0x006be428: bne $t0, $t2, 0x6be580
    a0 = 0xd;                                                   // 0x006be42c: addiu $a0, $zero, 0xd
label_0x6be430:
    if (a3 <= 0) goto label_0x6be494;                           // 0x006be430: blez $a3, 0x6be494
    a0 = 0;                                                     // 0x006be434: move $a0, $zero
    t0 = *(int8_t*)(a2);                                        // 0x006be438: lb $t0, 0($a2)
    a3 = a3 + -1;                                               // 0x006be43c: addiu $a3, $a3, -1
    if (t0 == t2) goto label_0x6be494;                          // 0x006be440: beq $t0, $t2, 0x6be494
    a2 = a2 + 1;                                                // 0x006be444: addiu $a2, $a2, 1
    if (t0 == t3) goto label_0x6be494;                          // 0x006be448: beq $t0, $t3, 0x6be494
    /* nop */                                                   // 0x006be44c: nop 
    t1 = 0x20;                                                  // 0x006be450: addiu $t1, $zero, 0x20
    a1 = 0x2e;                                                  // 0x006be454: addiu $a1, $zero, 0x2e
    v1 = t0 + -0x30;                                            // 0x006be458: addiu $v1, $t0, -0x30
    /* nop */                                                   // 0x006be45c: nop 
label_0x6be460:
    v0 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006be460: sltiu $v0, $v1, 0xa
    if (v0 == 0) goto label_0x6be544;                           // 0x006be464: beqz $v0, 0x6be544
    v0 = a0 << 2;  // 64-bit                                    // 0x006be468: dsll $v0, $a0, 2
    v0 = v0 + a0;  // 64-bit                                    // 0x006be46c: daddu $v0, $v0, $a0
    v0 = v0 << 1;  // 64-bit                                    // 0x006be470: dsll $v0, $v0, 1
    if (a3 <= 0) goto label_0x6be494;                           // 0x006be474: blez $a3, 0x6be494
    a0 = v1 + v0;  // 64-bit                                    // 0x006be478: daddu $a0, $v1, $v0
    t0 = *(int8_t*)(a2);                                        // 0x006be47c: lb $t0, 0($a2)
    a3 = a3 + -1;                                               // 0x006be480: addiu $a3, $a3, -1
    if (t0 == t1) goto label_0x6be494;                          // 0x006be484: beq $t0, $t1, 0x6be494
    a2 = a2 + 1;                                                // 0x006be488: addiu $a2, $a2, 1
    if (t0 != a1) { v1 = t0 + -0x30; goto label_0x6be460; }     // 0x006be48c: bnel $t0, $a1, 0x6be460
    /* (delay slot executed only when the branch above is taken) */  // 0x006be490: addiu $v1, $t0, -0x30
label_0x6be494:
    if (s0 != 0) { a1 = 0; goto label_0x6be4b8; }               // 0x006be494: bnezl $s0, 0x6be4b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006be498: move $a1, $zero
    if (t5 == 0) goto label_0x6be4ac;                           // 0x006be49c: beqz $t5, 0x6be4ac
    v0 = ((unsigned)a0 < (unsigned)0x28) ? 1 : 0;               // 0x006be4a0: sltiu $v0, $a0, 0x28
    if (v0 == 0) { a0 = 0xd; goto label_0x6be554; }             // 0x006be4a4: beqzl $v0, 0x6be554
    /* (delay slot executed only when the branch above is taken) */  // 0x006be4a8: addiu $a0, $zero, 0xd
label_0x6be4ac:
    a0 = a0 + t6;  // 64-bit                                    // 0x006be4ac: daddu $a0, $a0, $t6
    a1 = 0;                                                     // 0x006be4b0: move $a1, $zero
    /* nop */                                                   // 0x006be4b4: nop 
label_0x6be4b8:
    v0 = a0 & 0xff;                                             // 0x006be4b8: andi $v0, $a0, 0xff
    v1 = sp + a1;                                               // 0x006be4bc: addu $v1, $sp, $a1
    v0 = v0 & 0x7f;                                             // 0x006be4c0: andi $v0, $v0, 0x7f
    a1 = a1 + 1;                                                // 0x006be4c4: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006be4c8: sb $v0, 0($v1)
    a0 = (unsigned)a0 >> 7;  // 64-bit                          // 0x006be4cc: dsrl $a0, $a0, 7
    if (a0 != 0) goto label_0x6be4b8;                           // 0x006be4d0: bnez $a0, 0x6be4b8
    /* nop */                                                   // 0x006be4d4: nop 
    if (s2 == 0) goto label_0x6be530;                           // 0x006be4d8: beqz $s2, 0x6be530
    v0 = s0 + a1;                                               // 0x006be4dc: addu $v0, $s0, $a1
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006be4e0: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x6be560;                           // 0x006be4e4: bnez $v0, 0x6be560
    a1 = a1 + -1;                                               // 0x006be4e8: addiu $a1, $a1, -1
    if (a1 <= 0) goto label_0x6be520;                           // 0x006be4ec: blez $a1, 0x6be520
    t1 = *(uint8_t*)(sp);                                       // 0x006be4f0: lbu $t1, 0($sp)
    /* nop */                                                   // 0x006be4f4: nop 
label_0x6be4f8:
    v0 = sp + a1;                                               // 0x006be4f8: addu $v0, $sp, $a1
    a0 = s2 + s0;                                               // 0x006be4fc: addu $a0, $s2, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006be500: lbu $v1, 0($v0)
    s0 = s0 + 1;                                                // 0x006be504: addiu $s0, $s0, 1
    a1 = a1 + -1;                                               // 0x006be508: addiu $a1, $a1, -1
    v1 = v1 | t4;                                               // 0x006be50c: or $v1, $v1, $t4
    if (a1 > 0) goto label_0x6be4f8;                            // 0x006be510: bgtz $a1, 0x6be4f8
    *(uint8_t*)(a0) = v1;                                       // 0x006be514: sb $v1, 0($a0)
    goto label_0x6be524;                                        // 0x006be518: b 0x6be524
    v0 = s2 + s0;                                               // 0x006be51c: addu $v0, $s2, $s0
label_0x6be520:
    v0 = s2 + s0;                                               // 0x006be520: addu $v0, $s2, $s0
label_0x6be524:
    *(uint8_t*)(v0) = t1;                                       // 0x006be524: sb $t1, 0($v0)
    goto label_0x6be534;                                        // 0x006be528: b 0x6be534
    s0 = s0 + 1;                                                // 0x006be52c: addiu $s0, $s0, 1
label_0x6be530:
    s0 = s0 + a1;                                               // 0x006be530: addu $s0, $s0, $a1
label_0x6be534:
    if (a3 > 0) goto label_0x6be420;                            // 0x006be534: bgtz $a3, 0x6be420
    /* nop */                                                   // 0x006be538: nop 
label_0x6be53c:
    goto label_0x6be598;                                        // 0x006be53c: b 0x6be598
    v0 = s0;                                                    // 0x006be540: move $v0, $s0
label_0x6be544:
    a0 = 0xd;                                                   // 0x006be544: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006be548: addiu $a1, $zero, 0x64
    goto label_0x6be56c;                                        // 0x006be54c: b 0x6be56c
    a2 = 0x79;                                                  // 0x006be550: addiu $a2, $zero, 0x79
label_0x6be554:
    a1 = 0x64;                                                  // 0x006be554: addiu $a1, $zero, 0x64
    goto label_0x6be56c;                                        // 0x006be558: b 0x6be56c
    a2 = 0x84;                                                  // 0x006be55c: addiu $a2, $zero, 0x84
label_0x6be560:
    a0 = 0xd;                                                   // 0x006be560: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006be564: addiu $a1, $zero, 0x64
    a2 = 0x10;                                                  // 0x006be568: addiu $a2, $zero, 0x10
label_0x6be56c:
    a3 = 0;                                                     // 0x006be56c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006be570: jal 0x6d2f80
    t0 = 0;                                                     // 0x006be574: move $t0, $zero
    goto label_0x6be598;                                        // 0x006be578: b 0x6be598
    v0 = 0;                                                     // 0x006be57c: move $v0, $zero
label_0x6be580:
    a1 = 0x64;                                                  // 0x006be580: addiu $a1, $zero, 0x64
    a2 = 0x7a;                                                  // 0x006be584: addiu $a2, $zero, 0x7a
    a3 = 0;                                                     // 0x006be588: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006be58c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006be590: move $t0, $zero
    v0 = 0;                                                     // 0x006be594: move $v0, $zero
label_0x6be598:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006be598: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006be59c: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be5a0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006be5a4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006be5a8: ld $s0, 0x20($sp)
    return;                                                     // 0x006be5ac: jr $ra
    sp = sp + 0x70;                                             // 0x006be5b0: addiu $sp, $sp, 0x70
}