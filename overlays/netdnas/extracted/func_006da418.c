void func_006da418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006da418: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006da41c: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006da420: sd $s7, 0x90($sp)
    fp = t0;                                                    // 0x006da424: move $fp, $t0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006da428: sd $s6, 0x80($sp)
    s7 = a2;                                                    // 0x006da42c: move $s7, $a2
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006da430: sd $s5, 0x70($sp)
    s6 = 0;                                                     // 0x006da434: move $s6, $zero
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006da438: sd $s4, 0x60($sp)
    s5 = a0;                                                    // 0x006da43c: move $s5, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006da440: sd $s0, 0x20($sp)
    s4 = a3;                                                    // 0x006da444: move $s4, $a3
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006da448: sd $ra, 0xb0($sp)
    s0 = a1;                                                    // 0x006da44c: move $s0, $a1
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006da450: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006da454: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006da458: sd $s1, 0x30($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006da45c: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006da460: sw $zero, 4($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006da464: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006da468: sw $zero, 8($sp)
    s3 = sp + 4;                                                // 0x006da46c: addiu $s3, $sp, 4
    s1 = sp + 8;                                                // 0x006da470: addiu $s1, $sp, 8
    goto label_0x6da498;                                        // 0x006da474: b 0x6da498
    s2 = sp + 0x10;                                             // 0x006da478: addiu $s2, $sp, 0x10
    /* nop */                                                   // 0x006da47c: nop 
label_0x6da480:
    func_006e0178();  // 6e0178                                 // 0x006da480: jal 0x6e0178
    a0 = *(int32_t*)(sp);                                       // 0x006da484: lw $a0, 0($sp)
    func_006e0178();  // 6e0178                                 // 0x006da488: jal 0x6e0178
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006da48c: lw $a0, 4($sp)
    func_006e0178();  // 6e0178                                 // 0x006da490: jal 0x6e0178
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006da494: lw $a0, 8($sp)
label_0x6da498:
    a0 = s7;                                                    // 0x006da498: move $a0, $s7
    a1 = sp;                                                    // 0x006da49c: move $a1, $sp
    a2 = s3;                                                    // 0x006da4a0: move $a2, $s3
    a3 = s1;                                                    // 0x006da4a4: move $a3, $s1
    func_006dabd0();  // 6dabd0                                 // 0x006da4a8: jal 0x6dabd0
    t0 = s2;                                                    // 0x006da4ac: move $t0, $s2
    if (v0 == 0) goto label_0x6da62c;                           // 0x006da4b0: beqz $v0, 0x6da62c
    a0 = *(int32_t*)(sp);                                       // 0x006da4b4: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006da4b8: jal 0x10ab20
    a1 = s0;                                                    // 0x006da4bc: move $a1, $s0
    if (v0 == 0) goto label_0x6da574;                           // 0x006da4c0: beqz $v0, 0x6da574
    a1 = 0x75 << 16;                                            // 0x006da4c4: lui $a1, 0x75
    a0 = *(int32_t*)(sp);                                       // 0x006da4c8: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006da4cc: jal 0x10ab20
    a1 = 0x0074d468;  // a1 + -0x2b98                           // 0x006da4d0: addiu $a1, $a1, -0x2b98
    if (v0 != 0) { a1 = 0x75 << 16; goto label_0x6da4f4; }      // 0x006da4d4: bnezl $v0, 0x6da4f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006da4d8: lui $a1, 0x75
    a1 = 0x75 << 16;                                            // 0x006da4dc: lui $a1, 0x75
    a0 = s0;                                                    // 0x006da4e0: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006da4e4: jal 0x10ab20
    a1 = 0x0074d478;  // a1 + -0x2b88                           // 0x006da4e8: addiu $a1, $a1, -0x2b88
    if (v0 == 0) goto label_0x6da574;                           // 0x006da4ec: beqz $v0, 0x6da574
    a1 = 0x75 << 16;                                            // 0x006da4f0: lui $a1, 0x75
label_0x6da4f4:
    a0 = *(int32_t*)(sp);                                       // 0x006da4f4: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006da4f8: jal 0x10ab20
    a1 = 0x0074d488;  // a1 + -0x2b78                           // 0x006da4fc: addiu $a1, $a1, -0x2b78
    if (v0 != 0) { a1 = 0x75 << 16; goto label_0x6da520; }      // 0x006da500: bnezl $v0, 0x6da520
    /* (delay slot executed only when the branch above is taken) */  // 0x006da504: lui $a1, 0x75
    a1 = 0x75 << 16;                                            // 0x006da508: lui $a1, 0x75
    a0 = s0;                                                    // 0x006da50c: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006da510: jal 0x10ab20
    a1 = 0x0074d478;  // a1 + -0x2b88                           // 0x006da514: addiu $a1, $a1, -0x2b88
    if (v0 == 0) goto label_0x6da574;                           // 0x006da518: beqz $v0, 0x6da574
    a1 = 0x75 << 16;                                            // 0x006da51c: lui $a1, 0x75
label_0x6da520:
    a0 = *(int32_t*)(sp);                                       // 0x006da520: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006da524: jal 0x10ab20
    a1 = 0x0074d498;  // a1 + -0x2b68                           // 0x006da528: addiu $a1, $a1, -0x2b68
    if (v0 != 0) { a1 = 0x75 << 16; goto label_0x6da54c; }      // 0x006da52c: bnezl $v0, 0x6da54c
    /* (delay slot executed only when the branch above is taken) */  // 0x006da530: lui $a1, 0x75
    a1 = 0x75 << 16;                                            // 0x006da534: lui $a1, 0x75
    a0 = s0;                                                    // 0x006da538: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006da53c: jal 0x10ab20
    a1 = 0x0074d4b0;  // a1 + -0x2b50                           // 0x006da540: addiu $a1, $a1, -0x2b50
    if (v0 == 0) goto label_0x6da574;                           // 0x006da544: beqz $v0, 0x6da574
    a1 = 0x75 << 16;                                            // 0x006da548: lui $a1, 0x75
label_0x6da54c:
    a0 = *(int32_t*)(sp);                                       // 0x006da54c: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006da550: jal 0x10ab20
    a1 = 0x0074d4c0;  // a1 + -0x2b40                           // 0x006da554: addiu $a1, $a1, -0x2b40
    if (v0 != 0) goto label_0x6da480;                           // 0x006da558: bnez $v0, 0x6da480
    a1 = 0x75 << 16;                                            // 0x006da55c: lui $a1, 0x75
    a0 = s0;                                                    // 0x006da560: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006da564: jal 0x10ab20
    a1 = 0x0074d4d8;  // a1 + -0x2b28                           // 0x006da568: addiu $a1, $a1, -0x2b28
    if (v0 != 0) goto label_0x6da480;                           // 0x006da56c: bnez $v0, 0x6da480
    /* nop */                                                   // 0x006da570: nop 
label_0x6da574:
    func_006d3940();  // 6d3940                                 // 0x006da574: jal 0x6d3940
    /* nop */                                                   // 0x006da578: nop 
    s1 = v0;                                                    // 0x006da57c: move $s1, $v0
    if (s1 == 0) goto label_0x6da660;                           // 0x006da580: beqz $s1, 0x6da660
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006da584: lw $a0, 4($sp)
    func_006da880();  // 6da880                                 // 0x006da588: jal 0x6da880
    a1 = s1;                                                    // 0x006da58c: move $a1, $s1
    if (v0 == 0) goto label_0x6da660;                           // 0x006da590: beqz $v0, 0x6da660
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006da594: lw $a1, 8($sp)
    a2 = s2;                                                    // 0x006da598: move $a2, $s2
    a3 = fp;                                                    // 0x006da59c: move $a3, $fp
    func_006da6c0();  // 6da6c0                                 // 0x006da5a0: jal 0x6da6c0
    a0 = s1;                                                    // 0x006da5a4: move $a0, $s1
    if (v0 == 0) goto label_0x6da660;                           // 0x006da5a8: beqz $v0, 0x6da660
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006da5ac: lw $v0, 8($sp)
    a1 = 0x75 << 16;                                            // 0x006da5b0: lui $a1, 0x75
    a0 = s0;                                                    // 0x006da5b4: move $a0, $s0
    a1 = 0x0074d478;  // a1 + -0x2b88                           // 0x006da5b8: addiu $a1, $a1, -0x2b88
    func_0010ab20();  // 10ab20                                 // 0x006da5bc: jal 0x10ab20
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006da5c0: sw $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6da634;                           // 0x006da5c4: bnez $v0, 0x6da634
    a2 = *(int64_t*)((sp) + 0x10);                              // 0x006da5c8: ld $a2, 0x10($sp)
    a1 = 0x75 << 16;                                            // 0x006da5cc: lui $a1, 0x75
    a0 = *(int32_t*)(sp);                                       // 0x006da5d0: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006da5d4: jal 0x10ab20
    a1 = 0x0074d468;  // a1 + -0x2b98                           // 0x006da5d8: addiu $a1, $a1, -0x2b98
    if (v0 != 0) goto label_0x6da600;                           // 0x006da5dc: bnez $v0, 0x6da600
    a1 = 0x75 << 16;                                            // 0x006da5e0: lui $a1, 0x75
    a3 = *(int64_t*)((sp) + 0x10);                              // 0x006da5e4: ld $a3, 0x10($sp)
    a1 = s4;                                                    // 0x006da5e8: move $a1, $s4
    a0 = 6;                                                     // 0x006da5ec: addiu $a0, $zero, 6
    /* call function at address in s5 */                        // 0x006da5f0: jalr $s5
    a2 = sp + 0x18;                                             // 0x006da5f4: addiu $a2, $sp, 0x18
    goto label_0x6da644;                                        // 0x006da5f8: b 0x6da644
    s6 = v0;                                                    // 0x006da5fc: move $s6, $v0
label_0x6da600:
    a0 = *(int32_t*)(sp);                                       // 0x006da600: lw $a0, 0($sp)
    func_0010ab20();  // 10ab20                                 // 0x006da604: jal 0x10ab20
    a1 = 0x0074d488;  // a1 + -0x2b78                           // 0x006da608: addiu $a1, $a1, -0x2b78
    if (v0 != 0) goto label_0x6da644;                           // 0x006da60c: bnez $v0, 0x6da644
    a3 = *(int64_t*)((sp) + 0x10);                              // 0x006da610: ld $a3, 0x10($sp)
    a1 = s4;                                                    // 0x006da614: move $a1, $s4
    a0 = 0x74;                                                  // 0x006da618: addiu $a0, $zero, 0x74
    /* call function at address in s5 */                        // 0x006da61c: jalr $s5
    a2 = sp + 0x18;                                             // 0x006da620: addiu $a2, $sp, 0x18
    goto label_0x6da644;                                        // 0x006da624: b 0x6da644
    s6 = v0;                                                    // 0x006da628: move $s6, $v0
label_0x6da62c:
    goto label_0x6da68c;                                        // 0x006da62c: b 0x6da68c
    v0 = 0;                                                     // 0x006da630: move $v0, $zero
label_0x6da634:
    a0 = s4;                                                    // 0x006da634: move $a0, $s4
    /* call function at address in s5 */                        // 0x006da638: jalr $s5
    a1 = sp + 0x18;                                             // 0x006da63c: addiu $a1, $sp, 0x18
    s6 = v0;                                                    // 0x006da640: move $s6, $v0
label_0x6da644:
    if (s6 != 0) goto label_0x6da660;                           // 0x006da644: bnez $s6, 0x6da660
    a0 = 9;                                                     // 0x006da648: addiu $a0, $zero, 9
    a1 = 0x67;                                                  // 0x006da64c: addiu $a1, $zero, 0x67
    a2 = 0x80d;                                                 // 0x006da650: addiu $a2, $zero, 0x80d
    a3 = 0;                                                     // 0x006da654: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006da658: jal 0x6d2f80
    t0 = 0;                                                     // 0x006da65c: move $t0, $zero
label_0x6da660:
    func_006e0178();  // 6e0178                                 // 0x006da660: jal 0x6e0178
    a0 = *(int32_t*)(sp);                                       // 0x006da664: lw $a0, 0($sp)
    func_006e0178();  // 6e0178                                 // 0x006da668: jal 0x6e0178
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006da66c: lw $a0, 4($sp)
    func_006e0178();  // 6e0178                                 // 0x006da670: jal 0x6e0178
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006da674: lw $a0, 8($sp)
    if (s1 == 0) goto label_0x6da68c;                           // 0x006da678: beqz $s1, 0x6da68c
    v0 = s6;                                                    // 0x006da67c: move $v0, $s6
    func_006d3ec0();  // 6d3ec0                                 // 0x006da680: jal 0x6d3ec0
    a0 = s1;                                                    // 0x006da684: move $a0, $s1
    v0 = s6;                                                    // 0x006da688: move $v0, $s6
label_0x6da68c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006da68c: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006da690: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006da694: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006da698: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006da69c: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006da6a0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006da6a4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006da6a8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006da6ac: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006da6b0: ld $s0, 0x20($sp)
    return;                                                     // 0x006da6b4: jr $ra
    sp = sp + 0xc0;                                             // 0x006da6b8: addiu $sp, $sp, 0xc0
}