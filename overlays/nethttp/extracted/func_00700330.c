void func_00700330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00700330: addiu $sp, $sp, -0x90
    v0 = 4;                                                     // 0x00700334: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x00700338: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x0070033c: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x00700340: move $s3, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00700344: sd $ra, 0x80($sp)
    s2 = a0;                                                    // 0x00700348: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x0070034c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x00700350: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x00700354: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x00700358: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x0070035c: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x00700360: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x700378;                           // 0x00700364: beqz $s2, 0x700378
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00700368: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x0070036c: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x700398;                           // 0x00700370: bnez $v0, 0x700398
    s0 = v0;                                                    // 0x00700374: move $s0, $v0
label_0x700378:
    func_00700580();  // 700580                                 // 0x00700378: jal 0x700580
    /* nop */                                                   // 0x0070037c: nop 
    s0 = v0;                                                    // 0x00700380: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x700398; } // 0x00700384: bnezl $s0, 0x700398
    /* (delay slot executed only when the branch above is taken) */  // 0x00700388: lw $v1, 0($s3)
    v0 = 0x38;                                                  // 0x0070038c: addiu $v0, $zero, 0x38
    goto label_0x700510;                                        // 0x00700390: b 0x700510
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700394: sw $v0, 0x2c($sp)
label_0x700398:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x00700398: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x7003b4;                           // 0x0070039c: beqz $v0, 0x7003b4
    *(uint32_t*)(sp) = v1;                                      // 0x007003a0: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x007003a4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x007003a8: dsra32 $v0, $v0, 0
    goto label_0x7003b8;                                        // 0x007003ac: b 0x7003b8
    v0 = v1 + v0;                                               // 0x007003b0: addu $v0, $v1, $v0
label_0x7003b4:
    v0 = 0;                                                     // 0x007003b4: move $v0, $zero
label_0x7003b8:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x007003b8: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x007003bc: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x007003c0: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x007003c4: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x7003dc;                           // 0x007003c8: bnez $v0, 0x7003dc
    v0 = *(int32_t*)(sp);                                       // 0x007003cc: lw $v0, 0($sp)
    v0 = 0x3b;                                                  // 0x007003d0: addiu $v0, $zero, 0x3b
    goto label_0x700510;                                        // 0x007003d4: b 0x700510
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007003d8: sw $v0, 0x2c($sp)
label_0x7003dc:
    a0 = s0;                                                    // 0x007003dc: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x007003e0: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x007003e4: move $a1, $sp
    func_006be5d0();  // 6be5d0                                 // 0x007003e8: jal 0x6be5d0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x007003ec: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x700404;                           // 0x007003f0: bnez $v0, 0x700404
    v1 = *(int32_t*)(sp);                                       // 0x007003f4: lw $v1, 0($sp)
    v0 = 0x3c;                                                  // 0x007003f8: addiu $v0, $zero, 0x3c
    goto label_0x700510;                                        // 0x007003fc: b 0x700510
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700400: sw $v0, 0x2c($sp)
label_0x700404:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x00700404: lw $a0, 0x24($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x00700408: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x0070040c: subu $v1, $v1, $a0
    v0 = v0 - v1;  // 64-bit                                    // 0x00700410: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00700414: sd $v0, 0x18($sp)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00700418: lw $v1, 0x18($s0)
    if (v1 == 0) { *(uint64_t*)((s0) + 0x10) = 0; goto label_0x70043c; }  // 0x0070041c: beqzl $v1, 0x70043c
    /* (delay slot executed only when the branch above is taken) */  // 0x00700420: sd $zero, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00700424: lw $v0, 0x1c($s0)
    if (v0 == 0) { *(uint64_t*)((s0) + 0x10) = 0; goto label_0x70043c; }  // 0x00700428: beqzl $v0, 0x70043c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070042c: sd $zero, 0x10($s0)
    /* call function at address in v0 */                        // 0x00700430: jalr $v0
    a0 = s0;                                                    // 0x00700434: move $a0, $s0
    *(uint64_t*)((s0) + 0x10) = 0;                              // 0x00700438: sd $zero, 0x10($s0)
label_0x70043c:
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0070043c: sw $zero, 0x18($s0)
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x00700440: sh $zero, 6($s0)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x00700444: ld $a2, 0x18($sp)
    if (a2 == 0) goto label_0x7004a0;                           // 0x00700448: beqz $a2, 0x7004a0
    v0 = 1;                                                     // 0x0070044c: addiu $v0, $zero, 1
    a1 = *(int32_t*)(sp);                                       // 0x00700450: lw $a1, 0($sp)
    s1 = *(uint8_t*)(a1);                                       // 0x00700454: lbu $s1, 0($a1)
    if (s1 != v0) goto label_0x7004a8;                          // 0x00700458: bne $s1, $v0, 0x7004a8
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x0070045c: sw $a1, 0x24($sp)
    a0 = sp + 0x38;                                             // 0x00700460: addiu $a0, $sp, 0x38
    func_006bcd60();  // 6bcd60                                 // 0x00700464: jal 0x6bcd60
    a1 = sp;                                                    // 0x00700468: move $a1, $sp
    if (v0 < 0) goto label_0x700510;                            // 0x0070046c: bltz $v0, 0x700510
    v0 = *(uint16_t*)((sp) + 0x38);                             // 0x00700470: lhu $v0, 0x38($sp)
    *(uint16_t*)((s0) + 4) = v0;                                // 0x00700474: sh $v0, 4($s0)
    a1 = *(int32_t*)(sp);                                       // 0x00700478: lw $a1, 0($sp)
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x0070047c: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x00700480: ld $v1, 0x18($sp)
    v0 = a1 - v0;                                               // 0x00700484: subu $v0, $a1, $v0
    v1 = v1 - v0;  // 64-bit                                    // 0x00700488: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x0070048c: sd $v1, 0x18($sp)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x00700490: lh $v0, 4($s0)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x24) = a1; goto label_0x7004a8; }  // 0x00700494: bnezl $v0, 0x7004a8
    /* (delay slot executed only when the branch above is taken) */  // 0x00700498: sw $a1, 0x24($sp)
    *(uint16_t*)((s0) + 6) = s1;                                // 0x0070049c: sh $s1, 6($s0)
label_0x7004a0:
    a1 = *(int32_t*)(sp);                                       // 0x007004a0: lw $a1, 0($sp)
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x007004a4: sw $a1, 0x24($sp)
label_0x7004a8:
    a0 = s0 + 8;                                                // 0x007004a8: addiu $a0, $s0, 8
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x007004ac: ld $a2, 0x18($sp)
    func_006bffa8();  // 6bffa8                                 // 0x007004b0: jal 0x6bffa8
    a1 = sp;                                                    // 0x007004b4: move $a1, $sp
    if (v0 != 0) goto label_0x7004cc;                           // 0x007004b8: bnez $v0, 0x7004cc
    v0 = *(int32_t*)(sp);                                       // 0x007004bc: lw $v0, 0($sp)
    v0 = 0x4c;                                                  // 0x007004c0: addiu $v0, $zero, 0x4c
    goto label_0x700510;                                        // 0x007004c4: b 0x700510
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007004c8: sw $v0, 0x2c($sp)
label_0x7004cc:
    a0 = sp;                                                    // 0x007004cc: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x007004d0: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x007004d4: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x007004d8: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x007004dc: dsubu $v1, $v1, $v0
    func_006bf280();  // 6bf280                                 // 0x007004e0: jal 0x6bf280
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x007004e4: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x7004fc;                           // 0x007004e8: bnez $v0, 0x7004fc
    v0 = *(int32_t*)(sp);                                       // 0x007004ec: lw $v0, 0($sp)
    v0 = 0x4e;                                                  // 0x007004f0: addiu $v0, $zero, 0x4e
    goto label_0x700510;                                        // 0x007004f4: b 0x700510
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007004f8: sw $v0, 0x2c($sp)
label_0x7004fc:
    if (s2 == 0) goto label_0x700508;                           // 0x007004fc: beqz $s2, 0x700508
    *(uint32_t*)(s3) = v0;                                      // 0x00700500: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x00700504: sw $s0, 0($s2)
label_0x700508:
    goto label_0x700560;                                        // 0x00700508: b 0x700560
    v0 = s0;                                                    // 0x0070050c: move $v0, $s0
label_0x700510:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00700510: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x00700514: addiu $a0, $zero, 0xd
    a1 = 0xa5;                                                  // 0x00700518: addiu $a1, $zero, 0xa5
    a3 = 0;                                                     // 0x0070051c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00700520: jal 0x6d3230
    t0 = 0;                                                     // 0x00700524: move $t0, $zero
    a0 = *(int32_t*)(s3);                                       // 0x00700528: lw $a0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x0070052c: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x00700530: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x00700534: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x700560;                           // 0x00700538: beqz $s0, 0x700560
    v0 = 0;                                                     // 0x0070053c: move $v0, $zero
    if (s2 == 0) goto label_0x700554;                           // 0x00700540: beqz $s2, 0x700554
    /* nop */                                                   // 0x00700544: nop 
    v0 = *(int32_t*)(s2);                                       // 0x00700548: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x700560;                          // 0x0070054c: beq $v0, $s0, 0x700560
    v0 = 0;                                                     // 0x00700550: move $v0, $zero
label_0x700554:
    func_00700610();  // 700610                                 // 0x00700554: jal 0x700610
    a0 = s0;                                                    // 0x00700558: move $a0, $s0
    v0 = 0;                                                     // 0x0070055c: move $v0, $zero
label_0x700560:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00700560: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x00700564: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x00700568: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x0070056c: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00700570: ld $s0, 0x40($sp)
    return;                                                     // 0x00700574: jr $ra
    sp = sp + 0x90;                                             // 0x00700578: addiu $sp, $sp, 0x90
}