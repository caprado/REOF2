void func_006d9320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d9320: addiu $sp, $sp, -0x90
    v0 = a2 & 0x80;                                             // 0x006d9324: andi $v0, $a2, 0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d9328: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d932c: sd $s0, 0x10($sp)
    s5 = a1;                                                    // 0x006d9330: move $s5, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006d9334: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006d9338: move $s0, $a0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d933c: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d9340: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d9344: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d9348: sd $s2, 0x30($sp)
    if (v0 == 0) goto label_0x6d9368;                           // 0x006d934c: beqz $v0, 0x6d9368
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d9350: sd $s1, 0x20($sp)
    v0 = a2 & 0xf;                                              // 0x006d9354: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d9358: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d935c: addu $v0, $v0, $s0
    goto label_0x6d936c;                                        // 0x006d9360: b 0x6d936c
    s2 = *(int64_t*)((v0) + 0x48);                              // 0x006d9364: ld $s2, 0x48($v0)
label_0x6d9368:
    s2 = a2;                                                    // 0x006d9368: move $s2, $a2
label_0x6d936c:
    v0 = a3 & 0x80;                                             // 0x006d936c: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d9388;                           // 0x006d9370: beqz $v0, 0x6d9388
    v0 = a3 & 0xf;                                              // 0x006d9374: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d9378: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d937c: addu $v0, $v0, $s0
    goto label_0x6d938c;                                        // 0x006d9380: b 0x6d938c
    s4 = *(int64_t*)((v0) + 0x48);                              // 0x006d9384: ld $s4, 0x48($v0)
label_0x6d9388:
    s4 = a3;                                                    // 0x006d9388: move $s4, $a3
label_0x6d938c:
    v0 = t0 & 0x80;                                             // 0x006d938c: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d93a8;                           // 0x006d9390: beqz $v0, 0x6d93a8
    v0 = t0 & 0xf;                                              // 0x006d9394: andi $v0, $t0, 0xf
    v0 = v0 << 3;                                               // 0x006d9398: sll $v0, $v0, 3
    v0 = v0 + s0;                                               // 0x006d939c: addu $v0, $v0, $s0
    goto label_0x6d93ac;                                        // 0x006d93a0: b 0x6d93ac
    s3 = *(int64_t*)((v0) + 0x48);                              // 0x006d93a4: ld $s3, 0x48($v0)
label_0x6d93a8:
    s3 = t0;                                                    // 0x006d93a8: move $s3, $t0
label_0x6d93ac:
    s6 = s5 & 8;                                                // 0x006d93ac: andi $s6, $s5, 8
    if (s6 != 0) { a2 = *(int32_t*)((s0) + 0xd0); goto label_0x6d93e4; }  // 0x006d93b0: bnezl $s6, 0x6d93e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d93b4: lw $a2, 0xd0($s0)
    a0 = s0 + 8;                                                // 0x006d93b8: addiu $a0, $s0, 8
    func_006c1070();  // 6c1070                                 // 0x006d93bc: jal 0x6c1070
    a1 = sp;                                                    // 0x006d93c0: move $a1, $sp
    if (v0 != 0) goto label_0x6d95d0;                           // 0x006d93c4: bnez $v0, 0x6d95d0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006d93c8: ld $ra, 0x80($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006d93cc: lw $v0, 0($sp)
    v1 = 0x28;                                                  // 0x006d93d0: addiu $v1, $zero, 0x28
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006d93d4: lw $a0, 0x10($s0)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006d93d8: mult $v0, $v0, $v1
    goto label_0x6d93fc;                                        // 0x006d93dc: b 0x6d93fc
    s1 = a0 + v0;                                               // 0x006d93e0: addu $s1, $a0, $v0
label_0x6d93e4:
    if (a2 < 0) goto label_0x6d95cc;                            // 0x006d93e4: bltz $a2, 0x6d95cc
    v0 = 2;                                                     // 0x006d93e8: addiu $v0, $zero, 2
    v0 = 0x28;                                                  // 0x006d93ec: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006d93f0: lw $v1, 0x10($s0)
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006d93f4: mult $v0, $a2, $v0
    s1 = v1 + v0;                                               // 0x006d93f8: addu $s1, $v1, $v0
label_0x6d93fc:
    v0 = ((unsigned)s5 < (unsigned)0xa) ? 1 : 0;                // 0x006d93fc: sltiu $v0, $s5, 0xa
    if (v0 == 0) goto label_0x6d9574;                           // 0x006d9400: beqz $v0, 0x6d9574
    v0 = 0x71 << 16;                                            // 0x006d9404: lui $v0, 0x71
    v1 = s5 << 2;                                               // 0x006d9408: sll $v1, $s5, 2
    v0 = 0x0070c1f0;  // v0 + -0x3e10                           // 0x006d940c: addiu $v0, $v0, -0x3e10
    v1 = v1 + v0;                                               // 0x006d9410: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d9414: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006d9418: jr $a0
    /* nop */                                                   // 0x006d941c: nop 
label_0x6d9420:
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d9420: lw $v0, 0xc8($s0)
    if (v0 == 0) goto label_0x6d945c;                           // 0x006d9424: beqz $v0, 0x6d945c
    *(uint32_t*)((s0) + 0xd8) = s1;                             // 0x006d9428: sw $s1, 0xd8($s0)
    a1 = *(int32_t*)((s0) + 0xcc);                              // 0x006d942c: lw $a1, 0xcc($s0)
    a3 = s2;                                                    // 0x006d9430: move $a3, $s2
    t0 = s4;                                                    // 0x006d9434: move $t0, $s4
    t1 = s3;                                                    // 0x006d9438: move $t1, $s3
    a0 = s0;                                                    // 0x006d943c: move $a0, $s0
    /* call function at address in v0 */                        // 0x006d9440: jalr $v0
    a2 = s0 + 0x48;                                             // 0x006d9444: addiu $a2, $s0, 0x48
    goto label_0x6d957c;                                        // 0x006d9448: b 0x6d957c
    /* nop */                                                   // 0x006d944c: nop 
label_0x6d9450:
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006d9450: lw $v0, 0xc8($s0)
    if (v0 != 0) goto label_0x6d9464;                           // 0x006d9454: bnez $v0, 0x6d9464
    *(uint32_t*)((s0) + 0xd8) = s1;                             // 0x006d9458: sw $s1, 0xd8($s0)
label_0x6d945c:
    goto label_0x6d95cc;                                        // 0x006d945c: b 0x6d95cc
    v0 = 4;                                                     // 0x006d9460: addiu $v0, $zero, 4
label_0x6d9464:
    a1 = *(int32_t*)((s0) + 0xcc);                              // 0x006d9464: lw $a1, 0xcc($s0)
    t0 = s2;                                                    // 0x006d9468: move $t0, $s2
    t1 = s4;                                                    // 0x006d946c: move $t1, $s4
    a0 = s0;                                                    // 0x006d9470: move $a0, $s0
    a2 = s0 + 0x48;                                             // 0x006d9474: addiu $a2, $s0, 0x48
    /* call function at address in v0 */                        // 0x006d9478: jalr $v0
    a3 = 2;                                                     // 0x006d947c: addiu $a3, $zero, 2
    v1 = *(int64_t*)(s1);                                       // 0x006d9480: ld $v1, 0($s1)
    if (v1 == 0) goto label_0x6d957c;                           // 0x006d9484: beqz $v1, 0x6d957c
    /* nop */                                                   // 0x006d9488: nop 
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006d948c: lw $v1, 8($s1)
    v0 = *(uint8_t*)(v1);                                       // 0x006d9490: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x006d9494: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6d957c;                           // 0x006d9498: beqz $v0, 0x6d957c
    a0 = s1;                                                    // 0x006d949c: move $a0, $s1
    func_006c1528();  // 6c1528                                 // 0x006d94a0: jal 0x6c1528
    a1 = 0;                                                     // 0x006d94a4: move $a1, $zero
    goto label_0x6d957c;                                        // 0x006d94a8: b 0x6d957c
    /* nop */                                                   // 0x006d94ac: nop 
label_0x6d94b0:
    a1 = (int64_t)s2 << 0x20;                                   // 0x006d94b0: dsll32 $a1, $s2, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d94b4: dsra32 $a1, $a1, 0
    a2 = (int64_t)s4 << 0x20;                                   // 0x006d94b8: dsll32 $a2, $s4, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d94bc: dsra32 $a2, $a2, 0
    t1 = (int64_t)s3 << 0x20;                                   // 0x006d94c0: dsll32 $t1, $s3, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006d94c4: dsra32 $t1, $t1, 0
    a0 = s1;                                                    // 0x006d94c8: move $a0, $s1
    a3 = 0;                                                     // 0x006d94cc: move $a3, $zero
    t0 = 0;                                                     // 0x006d94d0: move $t0, $zero
    func_006c1480();  // 6c1480                                 // 0x006d94d4: jal 0x6c1480
    t2 = 0;                                                     // 0x006d94d8: move $t2, $zero
    goto label_0x6d957c;                                        // 0x006d94dc: b 0x6d957c
    /* nop */                                                   // 0x006d94e0: nop 
label_0x6d94e4:
    a1 = s2;                                                    // 0x006d94e4: move $a1, $s2
    a0 = s1;                                                    // 0x006d94e8: move $a0, $s1
    func_006c1b70();  // 6c1b70                                 // 0x006d94ec: jal 0x6c1b70
    a2 = 0;                                                     // 0x006d94f0: move $a2, $zero
    goto label_0x6d957c;                                        // 0x006d94f4: b 0x6d957c
    /* nop */                                                   // 0x006d94f8: nop 
label_0x6d94fc:
    if (s2 == 0) goto label_0x6d950c;                           // 0x006d94fc: beqz $s2, 0x6d950c
    v0 = 0x71 << 16;                                            // 0x006d9500: lui $v0, 0x71
    goto label_0x6d9514;                                        // 0x006d9504: b 0x6d9514
    a3 = 0x0070c1e0;  // v0 + -0x3e20                           // 0x006d9508: addiu $a3, $v0, -0x3e20
label_0x6d950c:
    v0 = 0x71 << 16;                                            // 0x006d950c: lui $v0, 0x71
    a3 = 0x0070c1e8;  // v0 + -0x3e18                           // 0x006d9510: addiu $a3, $v0, -0x3e18
label_0x6d9514:
    a0 = s1;                                                    // 0x006d9514: move $a0, $s1
    a1 = 0;                                                     // 0x006d9518: move $a1, $zero
    a2 = 1;                                                     // 0x006d951c: addiu $a2, $zero, 1
    t0 = 1;                                                     // 0x006d9520: addiu $t0, $zero, 1
    t1 = 0;                                                     // 0x006d9524: move $t1, $zero
    func_006c1480();  // 6c1480                                 // 0x006d9528: jal 0x6c1480
    t2 = 0;                                                     // 0x006d952c: move $t2, $zero
    goto label_0x6d95cc;                                        // 0x006d9530: b 0x6d95cc
    v0 = 0;                                                     // 0x006d9534: move $v0, $zero
label_0x6d9538:
    v0 = s4 & 0xc0;                                             // 0x006d9538: andi $v0, $s4, 0xc0
    v1 = s3 & 0x2f;                                             // 0x006d953c: andi $v1, $s3, 0x2f
    v0 = v0 | v1;                                               // 0x006d9540: or $v0, $v0, $v1
    a0 = (int64_t)s2 << 0x20;                                   // 0x006d9544: dsll32 $a0, $s2, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006d9548: dsra32 $a0, $a0, 0
    v0 = v0 & 0xff;                                             // 0x006d954c: andi $v0, $v0, 0xff
    *(uint32_t*)((s1) + 0x10) = a0;                             // 0x006d9550: sw $a0, 0x10($s1)
    goto label_0x6d95c8;                                        // 0x006d9554: b 0x6d95c8
    *(uint8_t*)((s1) + 0x14) = v0;                              // 0x006d9558: sb $v0, 0x14($s1)
label_0x6d955c:
    a1 = (int64_t)s2 << 0x20;                                   // 0x006d955c: dsll32 $a1, $s2, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d9560: dsra32 $a1, $a1, 0
    func_006c1528();  // 6c1528                                 // 0x006d9564: jal 0x6c1528
    a0 = s1;                                                    // 0x006d9568: move $a0, $s1
    goto label_0x6d95cc;                                        // 0x006d956c: b 0x6d95cc
    v0 = 0;                                                     // 0x006d9570: move $v0, $zero
label_0x6d9574:
    goto label_0x6d95cc;                                        // 0x006d9574: b 0x6d95cc
    v0 = 3;                                                     // 0x006d9578: addiu $v0, $zero, 3
label_0x6d957c:
    if (s6 != 0) goto label_0x6d95cc;                           // 0x006d957c: bnez $s6, 0x6d95cc
    v0 = 0;                                                     // 0x006d9580: move $v0, $zero
    v1 = *(int32_t*)((s0) + 0xd0);                              // 0x006d9584: lw $v1, 0xd0($s0)
    if (v1 < 0) goto label_0x6d95bc;                            // 0x006d9588: bltz $v1, 0x6d95bc
    v0 = 0x28;                                                  // 0x006d958c: addiu $v0, $zero, 0x28
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006d9590: lw $a0, 0x10($s0)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006d9594: mult $v0, $v1, $v0
    v1 = *(int32_t*)((s0) + 0xd4);                              // 0x006d9598: lw $v1, 0xd4($s0)
    if (v1 == 0) goto label_0x6d95b4;                           // 0x006d959c: beqz $v1, 0x6d95b4
    a0 = a0 + v0;                                               // 0x006d95a0: addu $a0, $a0, $v0
    func_006c1120();  // 6c1120                                 // 0x006d95a4: jal 0x6c1120
    a1 = s1;                                                    // 0x006d95a8: move $a1, $s1
    goto label_0x6d95c0;                                        // 0x006d95ac: b 0x6d95c0
    v0 = *(int32_t*)(sp);                                       // 0x006d95b0: lw $v0, 0($sp)
label_0x6d95b4:
    func_006c10f8();  // 6c10f8                                 // 0x006d95b4: jal 0x6c10f8
    a1 = s1;                                                    // 0x006d95b8: move $a1, $s1
label_0x6d95bc:
    v0 = *(int32_t*)(sp);                                       // 0x006d95bc: lw $v0, 0($sp)
label_0x6d95c0:
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006d95c0: sw $zero, 0xd4($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006d95c4: sw $v0, 0xd0($s0)
label_0x6d95c8:
    v0 = 0;                                                     // 0x006d95c8: move $v0, $zero
label_0x6d95cc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006d95cc: ld $ra, 0x80($sp)
label_0x6d95d0:
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d95d0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d95d4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d95d8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d95dc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d95e0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d95e4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d95e8: ld $s0, 0x10($sp)
    return;                                                     // 0x006d95ec: jr $ra
    sp = sp + 0x90;                                             // 0x006d95f0: addiu $sp, $sp, 0x90
}