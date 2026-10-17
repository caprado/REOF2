void func_006ef408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ef408: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ef40c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ef410: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006ef414: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ef418: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ef41c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ef420: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ef424: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ef428: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006ef42c: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ef430: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ef434: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ef438: sd $s0, 0($sp)
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef43c: lw $t0, 0x50($s1)
    a2 = *(int32_t*)((t0) + 0x28);                              // 0x006ef440: lw $a2, 0x28($t0)
    v0 = (a2 < s2) ? 1 : 0;                                     // 0x006ef444: slt $v0, $a2, $s2
    if (v0 != 0) goto label_0x6ef49c;                           // 0x006ef448: bnez $v0, 0x6ef49c
    a0 = t0;                                                    // 0x006ef44c: move $a0, $t0
    if (s4 == 0) { v1 = *(int32_t*)((t0) + 0x2c); goto label_0x6ef468; }  // 0x006ef450: beqzl $s4, 0x6ef468
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef454: lw $v1, 0x2c($t0)
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006ef458: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006ef45c: addu $v0, $v0, $s2
    goto label_0x6ef478;                                        // 0x006ef460: b 0x6ef478
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006ef464: sw $v0, 0x4c($s1)
label_0x6ef468:
    v0 = *(int32_t*)((t0) + 0x30);                              // 0x006ef468: lw $v0, 0x30($t0)
    *(uint32_t*)((s1) + 0x4c) = s2;                             // 0x006ef46c: sw $s2, 0x4c($s1)
    v0 = v0 + v1;                                               // 0x006ef470: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006ef474: sw $v0, 0x48($s1)
label_0x6ef478:
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006ef478: lw $v1, 0x28($a0)
    v0 = s2;                                                    // 0x006ef47c: move $v0, $s2
    v1 = v1 - s2;                                               // 0x006ef480: subu $v1, $v1, $s2
    *(uint32_t*)((a0) + 0x28) = v1;                             // 0x006ef484: sw $v1, 0x28($a0)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef488: lw $a0, 0x50($s1)
    v1 = *(int32_t*)((a0) + 0x2c);                              // 0x006ef48c: lw $v1, 0x2c($a0)
    v1 = v1 + s2;                                               // 0x006ef490: addu $v1, $v1, $s2
    goto label_0x6ef608;                                        // 0x006ef494: b 0x6ef608
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x006ef498: sw $v1, 0x2c($a0)
label_0x6ef49c:
    a0 = *(int32_t*)((s1) + 0x58);                              // 0x006ef49c: lw $a0, 0x58($s1)
    s5 = 0;                                                     // 0x006ef4a0: move $s5, $zero
    v1 = *(int32_t*)((s1) + 0x114);                             // 0x006ef4a4: lw $v1, 0x114($s1)
    if (a0 == 0) s3 = s2;                                       // 0x006ef4a8: movz $s3, $s2, $a0
    v0 = ((unsigned)v1 < (unsigned)s3) ? 1 : 0;                 // 0x006ef4ac: sltu $v0, $v1, $s3
    if (a2 != 0) goto label_0x6ef4cc;                           // 0x006ef4b0: bnez $a2, 0x6ef4cc
    if (v0 != 0) s3 = v1;                                       // 0x006ef4b4: movn $s3, $v1, $v0
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006ef4b8: lw $v0, 0x4c($s1)
    if (v0 == 0) goto label_0x6ef520;                           // 0x006ef4bc: beqz $v0, 0x6ef520
    s0 = 0;                                                     // 0x006ef4c0: move $s0, $zero
    if (s4 == 0) { v0 = *(int32_t*)((t0) + 0x30); goto label_0x6ef524; }  // 0x006ef4c4: beqzl $s4, 0x6ef524
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef4c8: lw $v0, 0x30($t0)
label_0x6ef4cc:
    if (s4 == 0) goto label_0x6ef4f4;                           // 0x006ef4cc: beqz $s4, 0x6ef4f4
    s0 = a2;                                                    // 0x006ef4d0: move $s0, $a2
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x006ef4d4: lw $a1, 0x48($s1)
    a0 = *(int32_t*)((t0) + 0x30);                              // 0x006ef4d8: lw $a0, 0x30($t0)
    if (a1 == a0) goto label_0x6ef518;                          // 0x006ef4dc: beq $a1, $a0, 0x6ef518
    s5 = *(int32_t*)((s1) + 0x4c);                              // 0x006ef4e0: lw $s5, 0x4c($s1)
    func_00107ab8();  // 107ab8                                 // 0x006ef4e4: jal 0x107ab8
    a2 = s0 + s5;                                               // 0x006ef4e8: addu $a2, $s0, $s5
    goto label_0x6ef518;                                        // 0x006ef4ec: b 0x6ef518
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef4f0: lw $t0, 0x50($s1)
label_0x6ef4f4:
    v0 = *(int32_t*)((t0) + 0x2c);                              // 0x006ef4f4: lw $v0, 0x2c($t0)
    if (v0 == 0) goto label_0x6ef518;                           // 0x006ef4f8: beqz $v0, 0x6ef518
    a2 = s0;                                                    // 0x006ef4fc: move $a2, $s0
    a0 = *(int32_t*)((t0) + 0x30);                              // 0x006ef500: lw $a0, 0x30($t0)
    func_00107ab8();  // 107ab8                                 // 0x006ef504: jal 0x107ab8
    a1 = a0 + v0;                                               // 0x006ef508: addu $a1, $a0, $v0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef50c: lw $v1, 0x50($s1)
    *(uint32_t*)((v1) + 0x2c) = 0;                              // 0x006ef510: sw $zero, 0x2c($v1)
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef514: lw $t0, 0x50($s1)
label_0x6ef518:
    *(uint32_t*)((t0) + 0x28) = 0;                              // 0x006ef518: sw $zero, 0x28($t0)
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef51c: lw $t0, 0x50($s1)
label_0x6ef520:
    v0 = *(int32_t*)((t0) + 0x30);                              // 0x006ef520: lw $v0, 0x30($t0)
label_0x6ef524:
    v1 = (s0 < s2) ? 1 : 0;                                     // 0x006ef524: slt $v1, $s0, $s2
    if (v1 == 0) goto label_0x6ef5a8;                           // 0x006ef528: beqz $v1, 0x6ef5a8
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006ef52c: sw $v0, 0x48($s1)
    s6 = 3;                                                     // 0x006ef530: addiu $s6, $zero, 3
    /* nop */                                                   // 0x006ef534: nop 
label_0x6ef538:
    func_00104ef8();  // 104ef8                                 // 0x006ef538: jal 0x104ef8
    /* nop */                                                   // 0x006ef53c: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ef540: sw $zero, 0($v0)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006ef544: lw $a0, 0xc($s1)
    if (a0 == 0) goto label_0x6ef570;                           // 0x006ef548: beqz $a0, 0x6ef570
    a1 = s5 + s0;                                               // 0x006ef54c: addu $a1, $s5, $s0
    *(uint32_t*)((s1) + 0x18) = s6;                             // 0x006ef550: sw $s6, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef554: lw $v1, 0x50($s1)
    a2 = s3 - s0;                                               // 0x006ef558: subu $a2, $s3, $s0
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006ef55c: lw $v0, 0x30($v1)
    func_006c2cd0();  // 6c2cd0                                 // 0x006ef560: jal 0x6c2cd0
    a1 = v0 + a1;                                               // 0x006ef564: addu $a1, $v0, $a1
    goto label_0x6ef58c;                                        // 0x006ef568: b 0x6ef58c
    /* nop */                                                   // 0x006ef56c: nop 
label_0x6ef570:
    a0 = 0x14;                                                  // 0x006ef570: addiu $a0, $zero, 0x14
    a1 = 0x70;                                                  // 0x006ef574: addiu $a1, $zero, 0x70
    a2 = 0xd3;                                                  // 0x006ef578: addiu $a2, $zero, 0xd3
    a3 = 0;                                                     // 0x006ef57c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ef580: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ef584: move $t0, $zero
    v0 = -1;                                                    // 0x006ef588: addiu $v0, $zero, -1
label_0x6ef58c:
    if (v0 <= 0) { a0 = *(int32_t*)((s1) + 0x50); goto label_0x6ef5ec; }  // 0x006ef58c: blezl $v0, 0x6ef5ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef590: lw $a0, 0x50($s1)
    s0 = s0 + v0;                                               // 0x006ef594: addu $s0, $s0, $v0
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006ef598: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6ef538;                           // 0x006ef59c: bnez $v0, 0x6ef538
    /* nop */                                                   // 0x006ef5a0: nop 
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef5a4: lw $t0, 0x50($s1)
label_0x6ef5a8:
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x006ef5a8: slt $v0, $s2, $s0
    if (v0 == 0) goto label_0x6ef5c8;                           // 0x006ef5ac: beqz $v0, 0x6ef5c8
    v0 = s2 + s5;                                               // 0x006ef5b0: addu $v0, $s2, $s5
    a0 = s0 - s2;                                               // 0x006ef5b4: subu $a0, $s0, $s2
    *(uint32_t*)((t0) + 0x2c) = v0;                             // 0x006ef5b8: sw $v0, 0x2c($t0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ef5bc: lw $v1, 0x50($s1)
    goto label_0x6ef5d4;                                        // 0x006ef5c0: b 0x6ef5d4
    *(uint32_t*)((v1) + 0x28) = a0;                             // 0x006ef5c4: sw $a0, 0x28($v1)
label_0x6ef5c8:
    *(uint32_t*)((t0) + 0x2c) = 0;                              // 0x006ef5c8: sw $zero, 0x2c($t0)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ef5cc: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x006ef5d0: sw $zero, 0x28($v0)
label_0x6ef5d4:
    if (s4 == 0) { *(uint32_t*)((s1) + 0x4c) = s2; goto label_0x6ef5fc; }  // 0x006ef5d4: beqzl $s4, 0x6ef5fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef5d8: sw $s2, 0x4c($s1)
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006ef5dc: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006ef5e0: addu $v0, $v0, $s2
    goto label_0x6ef5fc;                                        // 0x006ef5e4: b 0x6ef5fc
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006ef5e8: sw $v0, 0x4c($s1)
label_0x6ef5ec:
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006ef5ec: lw $v1, 0x28($a0)
    v1 = v1 + s0;                                               // 0x006ef5f0: addu $v1, $v1, $s0
    goto label_0x6ef608;                                        // 0x006ef5f4: b 0x6ef608
    *(uint32_t*)((a0) + 0x28) = v1;                             // 0x006ef5f8: sw $v1, 0x28($a0)
label_0x6ef5fc:
    v1 = 1;                                                     // 0x006ef5fc: addiu $v1, $zero, 1
    v0 = s2;                                                    // 0x006ef600: move $v0, $s2
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006ef604: sw $v1, 0x18($s1)
label_0x6ef608:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ef608: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ef60c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ef610: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ef614: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ef618: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ef61c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ef620: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ef624: ld $s0, 0($sp)
    return;                                                     // 0x006ef628: jr $ra
    sp = sp + 0x80;                                             // 0x006ef62c: addiu $sp, $sp, 0x80
}