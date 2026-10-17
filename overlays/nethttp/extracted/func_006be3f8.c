void func_006be3f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006be3f8: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006be3fc: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006be400: sd $s3, 0x50($sp)
    s4 = a0;                                                    // 0x006be404: move $s4, $a0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006be408: sd $ra, 0xb0($sp)
    s3 = a1;                                                    // 0x006be40c: move $s3, $a1
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006be410: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006be414: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006be418: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006be41c: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006be420: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006be424: sd $s1, 0x30($sp)
    if (s3 > 0) goto label_0x6be438;                            // 0x006be428: bgtz $s3, 0x6be438
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006be42c: sd $s0, 0x20($sp)
    goto label_0x6be59c;                                        // 0x006be430: b 0x6be59c
    v0 = 0;                                                     // 0x006be434: move $v0, $zero
label_0x6be438:
    if (a2 == 0) { *(uint8_t*)(s4) = 0; goto label_0x6be450; }  // 0x006be438: beqzl $a2, 0x6be450
    /* (delay slot executed only when the branch above is taken) */  // 0x006be43c: sb $zero, 0($s4)
    s7 = *(int32_t*)((a2) + 0x10);                              // 0x006be440: lw $s7, 0x10($a2)
    if (s7 != 0) { s6 = *(int32_t*)((a2) + 0xc); goto label_0x6be458; }  // 0x006be444: bnezl $s7, 0x6be458
    /* (delay slot executed only when the branch above is taken) */  // 0x006be448: lw $s6, 0xc($a2)
    *(uint8_t*)(s4) = 0;                                        // 0x006be44c: sb $zero, 0($s4)
label_0x6be450:
    goto label_0x6be59c;                                        // 0x006be450: b 0x6be59c
    v0 = 0;                                                     // 0x006be454: move $v0, $zero
label_0x6be458:
    s2 = 0;                                                     // 0x006be458: move $s2, $zero
    if (s6 <= 0) goto label_0x6be4a8;                           // 0x006be45c: blez $s6, 0x6be4a8
    s1 = 0;                                                     // 0x006be460: move $s1, $zero
    v0 = *(uint8_t*)(s7);                                       // 0x006be464: lbu $v0, 0($s7)
    v1 = v0 & 0x80;                                             // 0x006be468: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6be4a8;                           // 0x006be46c: beqz $v1, 0x6be4a8
    s1 = v0 & 0x7f;                                             // 0x006be470: andi $s1, $v0, 0x7f
    s5 = 0x71 << 16;                                            // 0x006be474: lui $s5, 0x71
label_0x6be478:
    s2 = s2 + 1;                                                // 0x006be478: addiu $s2, $s2, 1
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be47c: slt $v0, $s2, $s6
    if (v0 == 0) goto label_0x6be4ac;                           // 0x006be480: beqz $v0, 0x6be4ac
    s1 = s1 << 7;  // 64-bit                                    // 0x006be484: dsll $s1, $s1, 7
    v0 = s7 + s2;                                               // 0x006be488: addu $v0, $s7, $s2
    v1 = *(uint8_t*)(v0);                                       // 0x006be48c: lbu $v1, 0($v0)
    a0 = v1 & 0x7f;                                             // 0x006be490: andi $a0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006be494: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6be478;                           // 0x006be498: bnez $v1, 0x6be478
    s1 = s1 | a0;                                               // 0x006be49c: or $s1, $s1, $a0
    goto label_0x6be4b0;                                        // 0x006be4a0: b 0x6be4b0
    a0 = s1;                                                    // 0x006be4a4: move $a0, $s1
label_0x6be4a8:
    s5 = 0x71 << 16;                                            // 0x006be4a8: lui $s5, 0x71
label_0x6be4ac:
    a0 = s1;                                                    // 0x006be4ac: move $a0, $s1
label_0x6be4b0:
    func_001104e8();  // 1104e8                                 // 0x006be4b0: jal 0x1104e8
    a1 = 0x28;                                                  // 0x006be4b4: addiu $a1, $zero, 0x28
    s2 = s2 + 1;                                                // 0x006be4b8: addiu $s2, $s2, 1
    s0 = (int64_t)v0 << 0x20;                                   // 0x006be4bc: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006be4c0: dsra32 $s0, $s0, 0
    a0 = 2;                                                     // 0x006be4c4: addiu $a0, $zero, 2
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x006be4c8: slti $v1, $s0, 3
    v0 = 0x28;                                                  // 0x006be4cc: addiu $v0, $zero, 0x28
    if (v1 == 0) s0 = a0;                                       // 0x006be4d0: movz $s0, $a0, $v1
    a1 = s5 + -0x5d18;                                          // 0x006be4d4: addiu $a1, $s5, -0x5d18
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006be4d8: mult $v0, $s0, $v0
    a2 = s0;                                                    // 0x006be4dc: move $a2, $s0
    a0 = sp;                                                    // 0x006be4e0: move $a0, $sp
    func_0010a4d8();  // 10a4d8                                 // 0x006be4e4: jal 0x10a4d8
    a3 = s1 - v0;  // 64-bit                                    // 0x006be4e8: dsubu $a3, $s1, $v0
    s1 = 0;                                                     // 0x006be4ec: move $s1, $zero
    func_0010ae00();  // 10ae00                                 // 0x006be4f0: jal 0x10ae00
    a0 = sp;                                                    // 0x006be4f4: move $a0, $sp
    s0 = v0;                                                    // 0x006be4f8: move $s0, $v0
    a0 = s4;                                                    // 0x006be4fc: move $a0, $s4
    a2 = s3;                                                    // 0x006be500: move $a2, $s3
    func_0010b2a0();  // 10b2a0                                 // 0x006be504: jal 0x10b2a0
    a1 = sp;                                                    // 0x006be508: move $a1, $sp
    s5 = s0;                                                    // 0x006be50c: move $s5, $s0
    s3 = s3 - s0;                                               // 0x006be510: subu $s3, $s3, $s0
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be514: slt $v0, $s2, $s6
    if (v0 == 0) goto label_0x6be590;                           // 0x006be518: beqz $v0, 0x6be590
    s4 = s4 + s0;                                               // 0x006be51c: addu $s4, $s4, $s0
    fp = 0x71 << 16;                                            // 0x006be520: lui $fp, 0x71
    /* nop */                                                   // 0x006be524: nop 
label_0x6be528:
    v0 = s7 + s2;                                               // 0x006be528: addu $v0, $s7, $s2
    v1 = *(uint8_t*)(v0);                                       // 0x006be52c: lbu $v1, 0($v0)
    a0 = v1 & 0x7f;                                             // 0x006be530: andi $a0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006be534: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6be580;                           // 0x006be538: bnez $v1, 0x6be580
    s1 = s1 | a0;                                               // 0x006be53c: or $s1, $s1, $a0
    a2 = s1;                                                    // 0x006be540: move $a2, $s1
    a0 = sp;                                                    // 0x006be544: move $a0, $sp
    func_0010a4d8();  // 10a4d8                                 // 0x006be548: jal 0x10a4d8
    a1 = fp + -0x5d10;                                          // 0x006be54c: addiu $a1, $fp, -0x5d10
    func_0010ae00();  // 10ae00                                 // 0x006be550: jal 0x10ae00
    a0 = sp;                                                    // 0x006be554: move $a0, $sp
    if (s3 <= 0) goto label_0x6be570;                           // 0x006be558: blez $s3, 0x6be570
    s0 = v0;                                                    // 0x006be55c: move $s0, $v0
    a0 = s4;                                                    // 0x006be560: move $a0, $s4
    a1 = sp;                                                    // 0x006be564: move $a1, $sp
    func_0010b2a0();  // 10b2a0                                 // 0x006be568: jal 0x10b2a0
    a2 = s3;                                                    // 0x006be56c: move $a2, $s3
label_0x6be570:
    s5 = s5 + s0;                                               // 0x006be570: addu $s5, $s5, $s0
    s3 = s3 - s0;                                               // 0x006be574: subu $s3, $s3, $s0
    s4 = s4 + s0;                                               // 0x006be578: addu $s4, $s4, $s0
    s1 = 0;                                                     // 0x006be57c: move $s1, $zero
label_0x6be580:
    s2 = s2 + 1;                                                // 0x006be580: addiu $s2, $s2, 1
    v0 = (s2 < s6) ? 1 : 0;                                     // 0x006be584: slt $v0, $s2, $s6
    if (v0 != 0) goto label_0x6be528;                           // 0x006be588: bnez $v0, 0x6be528
    s1 = s1 << 7;  // 64-bit                                    // 0x006be58c: dsll $s1, $s1, 7
label_0x6be590:
    v1 = s3 + s4;                                               // 0x006be590: addu $v1, $s3, $s4
    v0 = s5;                                                    // 0x006be594: move $v0, $s5
    *(uint8_t*)((v1) + -1) = 0;                                 // 0x006be598: sb $zero, -1($v1)
label_0x6be59c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006be59c: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006be5a0: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006be5a4: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006be5a8: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006be5ac: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006be5b0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006be5b4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be5b8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006be5bc: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006be5c0: ld $s0, 0x20($sp)
    return;                                                     // 0x006be5c4: jr $ra
    sp = sp + 0xc0;                                             // 0x006be5c8: addiu $sp, $sp, 0xc0
}