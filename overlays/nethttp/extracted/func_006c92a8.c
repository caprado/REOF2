void func_006c92a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c92a8: addiu $sp, $sp, -0x70
    v1 = a1 + -1;                                               // 0x006c92ac: addiu $v1, $a1, -1
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c92b0: sd $s3, 0x50($sp)
    v0 = ((unsigned)v1 < (unsigned)0x88) ? 1 : 0;               // 0x006c92b4: sltiu $v0, $v1, 0x88
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c92b8: sd $s2, 0x40($sp)
    s3 = 1;                                                     // 0x006c92bc: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c92c0: sd $s1, 0x30($sp)
    s2 = a3;                                                    // 0x006c92c4: move $s2, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c92c8: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006c92cc: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c92d0: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006c92d4: move $s0, $a0
    if (v0 == 0) goto label_0x6c94ec;                           // 0x006c92d8: beqz $v0, 0x6c94ec
    a2 = *(int32_t*)((s0) + 0x20);                              // 0x006c92dc: lw $a2, 0x20($s0)
    v0 = 0x71 << 16;                                            // 0x006c92e0: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006c92e4: sll $v1, $v1, 2
    v0 = 0x0070a560;  // v0 + -0x5aa0                           // 0x006c92e8: addiu $v0, $v0, -0x5aa0
    v1 = v1 + v0;                                               // 0x006c92ec: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006c92f0: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c92f4: jr $a0
    /* nop */                                                   // 0x006c92f8: nop 
label_0x6c92fc:
    a0 = a2;                                                    // 0x006c92fc: move $a0, $a2
    a1 = s1;                                                    // 0x006c9300: move $a1, $s1
    func_00105d48();  // 105d48                                 // 0x006c9304: jal 0x105d48
    a2 = 0;                                                     // 0x006c9308: move $a2, $zero
    goto label_0x6c94dc;                                        // 0x006c930c: b 0x6c94dc
    v1 = -1;                                                    // 0x006c9310: addiu $v1, $zero, -1
label_0x6c9314:
    v0 = *(uint16_t*)((a2) + 0xc);                              // 0x006c9314: lhu $v0, 0xc($a2)
    v0 = (unsigned)v0 >> 5;  // 64-bit                          // 0x006c9318: dsrl $v0, $v0, 5
    goto label_0x6c94f0;                                        // 0x006c931c: b 0x6c94f0
    s3 = v0 & 1;                                                // 0x006c9320: andi $s3, $v0, 1
label_0x6c9324:
    func_00106258();  // 106258                                 // 0x006c9324: jal 0x106258
    a0 = a2;                                                    // 0x006c9328: move $a0, $a2
    goto label_0x6c94f0;                                        // 0x006c932c: b 0x6c94f0
    s3 = v0;                                                    // 0x006c9330: move $s3, $v0
label_0x6c9334:
    func_006c91b8();  // 6c91b8                                 // 0x006c9334: jal 0x6c91b8
    a0 = s0;                                                    // 0x006c9338: move $a0, $s0
    v1 = s1 & 1;                                                // 0x006c933c: andi $v1, $s1, 1
    v0 = 1;                                                     // 0x006c9340: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c9344: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006c9348: sw $v1, 0x10($s0)
    goto label_0x6c94f0;                                        // 0x006c934c: b 0x6c94f0
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x006c9350: sw $s2, 0x20($s0)
label_0x6c9354:
    v0 = s1 & 8;                                                // 0x006c9354: andi $v0, $s1, 8
    if (v0 == 0) goto label_0x6c9380;                           // 0x006c9358: beqz $v0, 0x6c9380
    v0 = s1 & 2;                                                // 0x006c935c: andi $v0, $s1, 2
    if (v0 == 0) goto label_0x6c9374;                           // 0x006c9360: beqz $v0, 0x6c9374
    v0 = 0x71 << 16;                                            // 0x006c9364: lui $v0, 0x71
    v1 = 0x0070a520;  // v0 + -0x5ae0                           // 0x006c9368: addiu $v1, $v0, -0x5ae0
    goto label_0x6c939c;                                        // 0x006c936c: b 0x6c939c
    a0 = g_0070a520;  // Global at 0x0070a520                   // 0x006c9370: lhu $a0, -0x5ae0($v0)
label_0x6c9374:
    v0 = 0x71 << 16;                                            // 0x006c9374: lui $v0, 0x71
    goto label_0x6c93f0;                                        // 0x006c9378: b 0x6c93f0
    v1 = g_0070a528;  // Global at 0x0070a528                   // 0x006c937c: lhu $v1, -0x5ad8($v0)
label_0x6c9380:
    v1 = 6;                                                     // 0x006c9380: addiu $v1, $zero, 6
    v0 = s1 & 6;                                                // 0x006c9384: andi $v0, $s1, 6
    if (v0 != v1) goto label_0x6c93ac;                          // 0x006c9388: bne $v0, $v1, 0x6c93ac
    v0 = s1 & 4;                                                // 0x006c938c: andi $v0, $s1, 4
    v0 = 0x71 << 16;                                            // 0x006c9390: lui $v0, 0x71
    v1 = 0x0070a530;  // v0 + -0x5ad0                           // 0x006c9394: addiu $v1, $v0, -0x5ad0
    a0 = g_0070a530;  // Global at 0x0070a530                   // 0x006c9398: lhu $a0, -0x5ad0($v0)
label_0x6c939c:
    a1 = *(uint8_t*)((v1) + 2);                                 // 0x006c939c: lbu $a1, 2($v1)
    *(uint16_t*)(sp) = a0;                                      // 0x006c93a0: sh $a0, 0($sp)
    goto label_0x6c93f4;                                        // 0x006c93a4: b 0x6c93f4
    *(uint8_t*)((sp) + 2) = a1;                                 // 0x006c93a8: sb $a1, 2($sp)
label_0x6c93ac:
    if (v0 == 0) goto label_0x6c93bc;                           // 0x006c93ac: beqz $v0, 0x6c93bc
    v0 = 0x71 << 16;                                            // 0x006c93b0: lui $v0, 0x71
    goto label_0x6c93f0;                                        // 0x006c93b4: b 0x6c93f0
    v1 = g_0070a538;  // Global at 0x0070a538                   // 0x006c93b8: lhu $v1, -0x5ac8($v0)
label_0x6c93bc:
    v0 = s1 & 2;                                                // 0x006c93bc: andi $v0, $s1, 2
    if (v0 != 0) goto label_0x6c93ec;                           // 0x006c93c0: bnez $v0, 0x6c93ec
    v0 = 0x71 << 16;                                            // 0x006c93c4: lui $v0, 0x71
    a0 = 0x20;                                                  // 0x006c93c8: addiu $a0, $zero, 0x20
    a1 = 0x6e;                                                  // 0x006c93cc: addiu $a1, $zero, 0x6e
    a2 = 0x64;                                                  // 0x006c93d0: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006c93d4: move $a3, $zero
    t0 = 0;                                                     // 0x006c93d8: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006c93dc: jal 0x6d3230
    s3 = 0;                                                     // 0x006c93e0: move $s3, $zero
    goto label_0x6c94f4;                                        // 0x006c93e4: b 0x6c94f4
    v0 = s3;                                                    // 0x006c93e8: move $v0, $s3
label_0x6c93ec:
    v1 = g_0070a540;  // Global at 0x0070a540                   // 0x006c93ec: lhu $v1, -0x5ac0($v0)
label_0x6c93f0:
    *(uint16_t*)(sp) = v1;                                      // 0x006c93f0: sh $v1, 0($sp)
label_0x6c93f4:
    *(uint32_t*)((sp) + 0x10) = s2;                             // 0x006c93f4: sw $s2, 0x10($sp)
    goto label_0x6c9410;                                        // 0x006c93f8: b 0x6c9410
    *(uint32_t*)((sp) + 0x14) = sp;                             // 0x006c93fc: sw $sp, 0x14($sp)
label_0x6c9400:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006c9400: lw $v0, 4($s2)
    v1 = *(int32_t*)(s2);                                       // 0x006c9404: lw $v1, 0($s2)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006c9408: sw $v0, 0x14($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006c940c: sw $v1, 0x10($sp)
label_0x6c9410:
    func_006c91b8();  // 6c91b8                                 // 0x006c9410: jal 0x6c91b8
    a0 = s0;                                                    // 0x006c9414: move $a0, $s0
    v1 = s1 & 1;                                                // 0x006c9418: andi $v1, $s1, 1
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006c941c: lw $a0, 0x10($sp)
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006c9420: lw $a1, 0x14($sp)
    func_00105740();  // 105740                                 // 0x006c9424: jal 0x105740
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006c9428: sw $v1, 0x10($s0)
    a2 = v0;                                                    // 0x006c942c: move $a2, $v0
    if (a2 != 0) goto label_0x6c94a0;                           // 0x006c9430: bnez $a2, 0x6c94a0
    v0 = 1;                                                     // 0x006c9434: addiu $v0, $zero, 1
    func_00104ef8();  // 104ef8                                 // 0x006c9438: jal 0x104ef8
    s3 = 0;                                                     // 0x006c943c: move $s3, $zero
    a2 = *(int32_t*)(v0);                                       // 0x006c9440: lw $a2, 0($v0)
    a0 = 2;                                                     // 0x006c9444: addiu $a0, $zero, 2
    a1 = 1;                                                     // 0x006c9448: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x006c944c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c9450: jal 0x6d3230
    t0 = 0;                                                     // 0x006c9454: move $t0, $zero
    a1 = 0x71 << 16;                                            // 0x006c9458: lui $a1, 0x71
    a3 = 0x71 << 16;                                            // 0x006c945c: lui $a3, 0x71
    t1 = 0x71 << 16;                                            // 0x006c9460: lui $t1, 0x71
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006c9464: lw $a2, 0x10($sp)
    t0 = *(int32_t*)((sp) + 0x14);                              // 0x006c9468: lw $t0, 0x14($sp)
    t1 = 0x0070a558;  // t1 + -0x5aa8                           // 0x006c946c: addiu $t1, $t1, -0x5aa8
    a1 = 0x0070a548;  // a1 + -0x5ab8                           // 0x006c9470: addiu $a1, $a1, -0x5ab8
    a3 = 0x0070a550;  // a3 + -0x5ab0                           // 0x006c9474: addiu $a3, $a3, -0x5ab0
    func_006d38c8();  // 6d38c8                                 // 0x006c9478: jal 0x6d38c8
    a0 = 5;                                                     // 0x006c947c: addiu $a0, $zero, 5
    a0 = 0x20;                                                  // 0x006c9480: addiu $a0, $zero, 0x20
    a1 = 0x6e;                                                  // 0x006c9484: addiu $a1, $zero, 0x6e
    a2 = 0x802;                                                 // 0x006c9488: addiu $a2, $zero, 0x802
    a3 = 0;                                                     // 0x006c948c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c9490: jal 0x6d3230
    t0 = 0;                                                     // 0x006c9494: move $t0, $zero
    goto label_0x6c94f4;                                        // 0x006c9498: b 0x6c94f4
    v0 = s3;                                                    // 0x006c949c: move $v0, $s3
label_0x6c94a0:
    *(uint32_t*)((s0) + 0x20) = a2;                             // 0x006c94a0: sw $a2, 0x20($s0)
    goto label_0x6c94f0;                                        // 0x006c94a4: b 0x6c94f0
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c94a8: sw $v0, 0xc($s0)
label_0x6c94ac:
    if (s2 != 0) { *(uint32_t*)(s2) = a2; goto label_0x6c94f0; }  // 0x006c94ac: bnezl $s2, 0x6c94f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c94b0: sw $a2, 0($s2)
    goto label_0x6c94f4;                                        // 0x006c94b4: b 0x6c94f4
    v0 = s3;                                                    // 0x006c94b8: move $v0, $s3
label_0x6c94bc:
    goto label_0x6c94f0;                                        // 0x006c94bc: b 0x6c94f0
    s3 = *(int32_t*)((s0) + 0x10);                              // 0x006c94c0: lw $s3, 0x10($s0)
label_0x6c94c4:
    v0 = s1 & 1;                                                // 0x006c94c4: andi $v0, $s1, 1
    goto label_0x6c94f0;                                        // 0x006c94c8: b 0x6c94f0
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c94cc: sw $v0, 0x10($s0)
label_0x6c94d0:
    func_001050b8();  // 1050b8                                 // 0x006c94d0: jal 0x1050b8
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c94d4: lw $a0, 0x20($s0)
    v1 = -1;                                                    // 0x006c94d8: addiu $v1, $zero, -1
label_0x6c94dc:
    goto label_0x6c94f0;                                        // 0x006c94dc: b 0x6c94f0
    if (v0 != 0) s3 = v1;                                       // 0x006c94e0: movn $s3, $v1, $v0
label_0x6c94e4:
    goto label_0x6c94f0;                                        // 0x006c94e4: b 0x6c94f0
    s3 = 1;                                                     // 0x006c94e8: addiu $s3, $zero, 1
label_0x6c94ec:
    s3 = 0;                                                     // 0x006c94ec: move $s3, $zero
label_0x6c94f0:
    v0 = s3;                                                    // 0x006c94f0: move $v0, $s3
label_0x6c94f4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c94f4: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c94f8: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c94fc: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c9500: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c9504: ld $s0, 0x20($sp)
    return;                                                     // 0x006c9508: jr $ra
    sp = sp + 0x70;                                             // 0x006c950c: addiu $sp, $sp, 0x70
}