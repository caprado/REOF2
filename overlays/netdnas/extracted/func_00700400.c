void func_00700400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00700400: addiu $sp, $sp, -0x90
    v0 = 4;                                                     // 0x00700404: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x00700408: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x0070040c: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x00700410: move $s3, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00700414: sd $ra, 0x80($sp)
    s2 = a0;                                                    // 0x00700418: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x0070041c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x00700420: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x00700424: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x00700428: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x0070042c: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x00700430: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x700448;                           // 0x00700434: beqz $s2, 0x700448
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00700438: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x0070043c: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x700468;                           // 0x00700440: bnez $v0, 0x700468
    s0 = v0;                                                    // 0x00700444: move $s0, $v0
label_0x700448:
    func_00700650();  // 700650                                 // 0x00700448: jal 0x700650
    /* nop */                                                   // 0x0070044c: nop 
    s0 = v0;                                                    // 0x00700450: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x700468; } // 0x00700454: bnezl $s0, 0x700468
    /* (delay slot executed only when the branch above is taken) */  // 0x00700458: lw $v1, 0($s3)
    v0 = 0x38;                                                  // 0x0070045c: addiu $v0, $zero, 0x38
    goto label_0x7005e0;                                        // 0x00700460: b 0x7005e0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700464: sw $v0, 0x2c($sp)
label_0x700468:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x00700468: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x700484;                           // 0x0070046c: beqz $v0, 0x700484
    *(uint32_t*)(sp) = v1;                                      // 0x00700470: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00700474: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00700478: dsra32 $v0, $v0, 0
    goto label_0x700488;                                        // 0x0070047c: b 0x700488
    v0 = v1 + v0;                                               // 0x00700480: addu $v0, $v1, $v0
label_0x700484:
    v0 = 0;                                                     // 0x00700484: move $v0, $zero
label_0x700488:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x00700488: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x0070048c: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x00700490: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x00700494: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x7004ac;                           // 0x00700498: bnez $v0, 0x7004ac
    v0 = *(int32_t*)(sp);                                       // 0x0070049c: lw $v0, 0($sp)
    v0 = 0x3b;                                                  // 0x007004a0: addiu $v0, $zero, 0x3b
    goto label_0x7005e0;                                        // 0x007004a4: b 0x7005e0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007004a8: sw $v0, 0x2c($sp)
label_0x7004ac:
    a0 = s0;                                                    // 0x007004ac: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x007004b0: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x007004b4: move $a1, $sp
    func_006be7f0();  // 6be7f0                                 // 0x007004b8: jal 0x6be7f0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x007004bc: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x7004d4;                           // 0x007004c0: bnez $v0, 0x7004d4
    v1 = *(int32_t*)(sp);                                       // 0x007004c4: lw $v1, 0($sp)
    v0 = 0x3c;                                                  // 0x007004c8: addiu $v0, $zero, 0x3c
    goto label_0x7005e0;                                        // 0x007004cc: b 0x7005e0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007004d0: sw $v0, 0x2c($sp)
label_0x7004d4:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x007004d4: lw $a0, 0x24($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x007004d8: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x007004dc: subu $v1, $v1, $a0
    v0 = v0 - v1;  // 64-bit                                    // 0x007004e0: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x007004e4: sd $v0, 0x18($sp)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x007004e8: lw $v1, 0x18($s0)
    if (v1 == 0) { *(uint64_t*)((s0) + 0x10) = 0; goto label_0x70050c; }  // 0x007004ec: beqzl $v1, 0x70050c
    /* (delay slot executed only when the branch above is taken) */  // 0x007004f0: sd $zero, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x007004f4: lw $v0, 0x1c($s0)
    if (v0 == 0) { *(uint64_t*)((s0) + 0x10) = 0; goto label_0x70050c; }  // 0x007004f8: beqzl $v0, 0x70050c
    /* (delay slot executed only when the branch above is taken) */  // 0x007004fc: sd $zero, 0x10($s0)
    /* call function at address in v0 */                        // 0x00700500: jalr $v0
    a0 = s0;                                                    // 0x00700504: move $a0, $s0
    *(uint64_t*)((s0) + 0x10) = 0;                              // 0x00700508: sd $zero, 0x10($s0)
label_0x70050c:
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0070050c: sw $zero, 0x18($s0)
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x00700510: sh $zero, 6($s0)
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x00700514: ld $a2, 0x18($sp)
    if (a2 == 0) goto label_0x700570;                           // 0x00700518: beqz $a2, 0x700570
    v0 = 1;                                                     // 0x0070051c: addiu $v0, $zero, 1
    a1 = *(int32_t*)(sp);                                       // 0x00700520: lw $a1, 0($sp)
    s1 = *(uint8_t*)(a1);                                       // 0x00700524: lbu $s1, 0($a1)
    if (s1 != v0) goto label_0x700578;                          // 0x00700528: bne $s1, $v0, 0x700578
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x0070052c: sw $a1, 0x24($sp)
    a0 = sp + 0x38;                                             // 0x00700530: addiu $a0, $sp, 0x38
    func_006bd158();  // 6bd158                                 // 0x00700534: jal 0x6bd158
    a1 = sp;                                                    // 0x00700538: move $a1, $sp
    if (v0 < 0) goto label_0x7005e0;                            // 0x0070053c: bltz $v0, 0x7005e0
    v0 = *(uint16_t*)((sp) + 0x38);                             // 0x00700540: lhu $v0, 0x38($sp)
    *(uint16_t*)((s0) + 4) = v0;                                // 0x00700544: sh $v0, 4($s0)
    a1 = *(int32_t*)(sp);                                       // 0x00700548: lw $a1, 0($sp)
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x0070054c: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x00700550: ld $v1, 0x18($sp)
    v0 = a1 - v0;                                               // 0x00700554: subu $v0, $a1, $v0
    v1 = v1 - v0;  // 64-bit                                    // 0x00700558: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x0070055c: sd $v1, 0x18($sp)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x00700560: lh $v0, 4($s0)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x24) = a1; goto label_0x700578; }  // 0x00700564: bnezl $v0, 0x700578
    /* (delay slot executed only when the branch above is taken) */  // 0x00700568: sw $a1, 0x24($sp)
    *(uint16_t*)((s0) + 6) = s1;                                // 0x0070056c: sh $s1, 6($s0)
label_0x700570:
    a1 = *(int32_t*)(sp);                                       // 0x00700570: lw $a1, 0($sp)
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x00700574: sw $a1, 0x24($sp)
label_0x700578:
    a0 = s0 + 8;                                                // 0x00700578: addiu $a0, $s0, 8
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x0070057c: ld $a2, 0x18($sp)
    func_006c01c8();  // 6c01c8                                 // 0x00700580: jal 0x6c01c8
    a1 = sp;                                                    // 0x00700584: move $a1, $sp
    if (v0 != 0) goto label_0x70059c;                           // 0x00700588: bnez $v0, 0x70059c
    v0 = *(int32_t*)(sp);                                       // 0x0070058c: lw $v0, 0($sp)
    v0 = 0x4c;                                                  // 0x00700590: addiu $v0, $zero, 0x4c
    goto label_0x7005e0;                                        // 0x00700594: b 0x7005e0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700598: sw $v0, 0x2c($sp)
label_0x70059c:
    a0 = sp;                                                    // 0x0070059c: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x007005a0: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x007005a4: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x007005a8: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x007005ac: dsubu $v1, $v1, $v0
    func_006bf4a0();  // 6bf4a0                                 // 0x007005b0: jal 0x6bf4a0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x007005b4: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x7005cc;                           // 0x007005b8: bnez $v0, 0x7005cc
    v0 = *(int32_t*)(sp);                                       // 0x007005bc: lw $v0, 0($sp)
    v0 = 0x4e;                                                  // 0x007005c0: addiu $v0, $zero, 0x4e
    goto label_0x7005e0;                                        // 0x007005c4: b 0x7005e0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007005c8: sw $v0, 0x2c($sp)
label_0x7005cc:
    if (s2 == 0) goto label_0x7005d8;                           // 0x007005cc: beqz $s2, 0x7005d8
    *(uint32_t*)(s3) = v0;                                      // 0x007005d0: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x007005d4: sw $s0, 0($s2)
label_0x7005d8:
    goto label_0x700630;                                        // 0x007005d8: b 0x700630
    v0 = s0;                                                    // 0x007005dc: move $v0, $s0
label_0x7005e0:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x007005e0: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x007005e4: addiu $a0, $zero, 0xd
    a1 = 0xa5;                                                  // 0x007005e8: addiu $a1, $zero, 0xa5
    a3 = 0;                                                     // 0x007005ec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x007005f0: jal 0x6d2f80
    t0 = 0;                                                     // 0x007005f4: move $t0, $zero
    a0 = *(int32_t*)(s3);                                       // 0x007005f8: lw $a0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x007005fc: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x00700600: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x00700604: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x700630;                           // 0x00700608: beqz $s0, 0x700630
    v0 = 0;                                                     // 0x0070060c: move $v0, $zero
    if (s2 == 0) goto label_0x700624;                           // 0x00700610: beqz $s2, 0x700624
    /* nop */                                                   // 0x00700614: nop 
    v0 = *(int32_t*)(s2);                                       // 0x00700618: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x700630;                          // 0x0070061c: beq $v0, $s0, 0x700630
    v0 = 0;                                                     // 0x00700620: move $v0, $zero
label_0x700624:
    func_007006e0();  // 7006e0                                 // 0x00700624: jal 0x7006e0
    a0 = s0;                                                    // 0x00700628: move $a0, $s0
    v0 = 0;                                                     // 0x0070062c: move $v0, $zero
label_0x700630:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00700630: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x00700634: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x00700638: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x0070063c: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00700640: ld $s0, 0x40($sp)
    return;                                                     // 0x00700644: jr $ra
    sp = sp + 0x90;                                             // 0x00700648: addiu $sp, $sp, 0x90
}