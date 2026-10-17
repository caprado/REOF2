void func_006af398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x6e << 16;                                            // 0x006af398: lui $v1, 0x6e
    a1 = 0x6e << 16;                                            // 0x006af39c: lui $a1, 0x6e
    v0 = g_006e0a94;  // Global at 0x006e0a94                   // 0x006af3a0: lw $v0, 0xa94($v1)
    sp = sp + -0x30;                                            // 0x006af3a4: addiu $sp, $sp, -0x30
    a1 = *(int32_t*)((a1) + 0xab8);                             // 0x006af3a8: lw $a1, 0xab8($a1)
    a0 = a0 + v0;                                               // 0x006af3ac: addu $a0, $a0, $v0
    v0 = ~v0;                                                   // 0x006af3b0: not $v0, $v0
    *(uint64_t*)(sp) = s0;                                      // 0x006af3b4: sd $s0, 0($sp)
    s0 = a0 & v0;                                               // 0x006af3b8: and $s0, $a0, $v0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006af3bc: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x006af3c0: move $s2, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006af3c4: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x006af3c8: move $s3, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006af3cc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006af3d0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006af3d4: sd $ra, 0x28($sp)
label_0x6af3d8:
    if (a1 == 0) goto label_0x6af43c;                           // 0x006af3d8: beqz $a1, 0x6af43c
    s4 = 0x6e << 16;                                            // 0x006af3dc: lui $s4, 0x6e
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x006af3e0: lw $v1, 0x10($a1)
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006af3e4: sltu $v0, $v1, $s0
    /* nop */                                                   // 0x006af3e8: nop 
    /* nop */                                                   // 0x006af3ec: nop 
    /* nop */                                                   // 0x006af3f0: nop 
    if (v0 != 0) { a1 = *(int32_t*)(a1); goto label_0x6af3d8; } // 0x006af3f4: bnezl $v0, 0x6af3d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006af3f8: lw $a1, 0($a1)
    if (v1 != s0) goto label_0x6af428;                          // 0x006af3fc: bne $v1, $s0, 0x6af428
    s2 = *(int32_t*)((a1) + 8);                                 // 0x006af400: lw $s2, 8($a1)
    v1 = *(int32_t*)(a1);                                       // 0x006af404: lw $v1, 0($a1)
    if (v1 == 0) goto label_0x6af41c;                           // 0x006af408: beqz $v1, 0x6af41c
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006af40c: lw $v0, 4($a1)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006af410: sw $v0, 4($v1)
    v1 = *(int32_t*)(a1);                                       // 0x006af414: lw $v1, 0($a1)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006af418: lw $v0, 4($a1)
label_0x6af41c:
    s3 = a1;                                                    // 0x006af41c: move $s3, $a1
    goto label_0x6af438;                                        // 0x006af420: b 0x6af438
    *(uint32_t*)(v0) = v1;                                      // 0x006af424: sw $v1, 0($v0)
label_0x6af428:
    v0 = v1 - s0;                                               // 0x006af428: subu $v0, $v1, $s0
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006af42c: sw $v0, 0x10($a1)
    v1 = s2 + s0;                                               // 0x006af430: addu $v1, $s2, $s0
    *(uint32_t*)((a1) + 8) = v1;                                // 0x006af434: sw $v1, 8($a1)
label_0x6af438:
    s4 = 0x6e << 16;                                            // 0x006af438: lui $s4, 0x6e
label_0x6af43c:
    s1 = 0x006e0a90;  // s4 + 0xa90                             // 0x006af43c: addiu $s1, $s4, 0xa90
    a3 = g_006e0a90;  // Global at 0x006e0a90                   // 0x006af440: lw $a3, 0($s1)
    if (s2 != 0) goto label_0x6af464;                           // 0x006af444: bnez $s2, 0x6af464
    s0 = (unsigned)s0 >> a3;                                    // 0x006af448: srlv $s0, $s0, $a3
    func_006af320();  // 6af320                                 // 0x006af44c: jal 0x6af320
    a0 = s0;                                                    // 0x006af450: move $a0, $s0
    s2 = v0;                                                    // 0x006af454: move $s2, $v0
    if (s2 == 0) goto label_0x6af558;                           // 0x006af458: beqz $s2, 0x6af558
    /* nop */                                                   // 0x006af45c: nop 
    a3 = g_006e0a90;  // Global at 0x006e0a90                   // 0x006af460: lw $a3, 0($s1)
label_0x6af464:
    v1 = 0x6e << 16;                                            // 0x006af464: lui $v1, 0x6e
    a1 = 0x6e << 16;                                            // 0x006af468: lui $a1, 0x6e
    v0 = g_006e0aa0;  // Global at 0x006e0aa0                   // 0x006af46c: lw $v0, 0xaa0($v1)
    a0 = 0x6e << 16;                                            // 0x006af470: lui $a0, 0x6e
    a2 = g_006e0aa4;  // Global at 0x006e0aa4                   // 0x006af474: lw $a2, 0xaa4($a1)
    a1 = 2;                                                     // 0x006af478: addiu $a1, $zero, 2
    v0 = s2 + v0;                                               // 0x006af47c: addu $v0, $s2, $v0
    t0 = 0x006e0aac;  // a0 + 0xaac                             // 0x006af480: addiu $t0, $a0, 0xaac
    v0 = (unsigned)v0 >> a3;                                    // 0x006af484: srlv $v0, $v0, $a3
    a3 = 1;                                                     // 0x006af488: addiu $a3, $zero, 1
    v1 = g_006e0aac;  // Global at 0x006e0aac                   // 0x006af48c: lw $v1, 0($t0)
    v0 = v0 - a2;                                               // 0x006af490: subu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x006af494: sll $v0, $v0, 2
    a0 = ((unsigned)a3 < (unsigned)s0) ? 1 : 0;                 // 0x006af498: sltu $a0, $a3, $s0
    v1 = v0 + v1;                                               // 0x006af49c: addu $v1, $v0, $v1
    if (a0 == 0) goto label_0x6af4d4;                           // 0x006af4a0: beqz $a0, 0x6af4d4
    *(uint32_t*)(v1) = a1;                                      // 0x006af4a4: sw $a1, 0($v1)
    a0 = t0;                                                    // 0x006af4a8: move $a0, $t0
    a1 = v0 + 4;                                                // 0x006af4ac: addiu $a1, $v0, 4
    a2 = 3;                                                     // 0x006af4b0: addiu $a2, $zero, 3
    /* nop */                                                   // 0x006af4b4: nop 
label_0x6af4b8:
    v0 = *(int32_t*)(a0);                                       // 0x006af4b8: lw $v0, 0($a0)
    a3 = a3 + 1;                                                // 0x006af4bc: addiu $a3, $a3, 1
    v1 = ((unsigned)a3 < (unsigned)s0) ? 1 : 0;                 // 0x006af4c0: sltu $v1, $a3, $s0
    v0 = a1 + v0;                                               // 0x006af4c4: addu $v0, $a1, $v0
    a1 = a1 + 4;                                                // 0x006af4c8: addiu $a1, $a1, 4
    if (v1 != 0) goto label_0x6af4b8;                           // 0x006af4cc: bnez $v1, 0x6af4b8
    *(uint32_t*)(v0) = a2;                                      // 0x006af4d0: sw $a2, 0($v0)
label_0x6af4d4:
    v0 = 0x6e << 16;                                            // 0x006af4d4: lui $v0, 0x6e
    v1 = g_006e0ae4;  // Global at 0x006e0ae4                   // 0x006af4d8: lw $v1, 0xae4($v0)
    if (v1 == 0) goto label_0x6af4f4;                           // 0x006af4dc: beqz $v1, 0x6af4f4
    a2 = *(int32_t*)((s4) + 0xa90);                             // 0x006af4e0: lw $a2, 0xa90($s4)
    a0 = s2;                                                    // 0x006af4e4: move $a0, $s2
    a1 = 0xd0;                                                  // 0x006af4e8: addiu $a1, $zero, 0xd0
    func_00107c70();  // 107c70                                 // 0x006af4ec: jal 0x107c70
    a2 = s0 << a2;                                              // 0x006af4f0: sllv $a2, $s0, $a2
label_0x6af4f4:
    v1 = 0x6e << 16;                                            // 0x006af4f4: lui $v1, 0x6e
    v0 = 0x6e << 16;                                            // 0x006af4f8: lui $v0, 0x6e
    v1 = 0x006e0b00;  // v1 + 0xb00                             // 0x006af4fc: addiu $v1, $v1, 0xb00
    a2 = 0x006e0b08;  // v0 + 0xb08                             // 0x006af500: addiu $a2, $v0, 0xb08
    a0 = g_006e0b00;  // Global at 0x006e0b00                   // 0x006af504: lw $a0, 0($v1)
    v0 = g_006e0b08;  // Global at 0x006e0b08                   // 0x006af508: lw $v0, 0($a2)
    a0 = a0 + s0;                                               // 0x006af50c: addu $a0, $a0, $s0
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006af510: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6af538;                           // 0x006af514: beqz $v0, 0x6af538
    g_006e0b00 = a0;  // Global at 0x006e0b00                   // 0x006af518: sw $a0, 0($v1)
    a1 = 0x6e << 16;                                            // 0x006af51c: lui $a1, 0x6e
    v1 = 0x6e << 16;                                            // 0x006af520: lui $v1, 0x6e
    v0 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006af524: lw $v0, 0xa8c($a1)
    g_006e0b08 = a0;  // Global at 0x006e0b08                   // 0x006af528: sw $a0, 0($a2)
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x006af52c: mult $v0, $a0, $v0
    goto label_0x6af53c;                                        // 0x006af530: b 0x6af53c
    g_006e0b04 = v0;  // Global at 0x006e0b04                   // 0x006af534: sw $v0, 0xb04($v1)
label_0x6af538:
    a1 = 0x6e << 16;                                            // 0x006af538: lui $a1, 0x6e
label_0x6af53c:
    a0 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006af53c: lw $a0, 0xa8c($a1)
    v1 = 0x6e << 16;                                            // 0x006af540: lui $v1, 0x6e
    v1 = 0x006e0afc;  // v1 + 0xafc                             // 0x006af544: addiu $v1, $v1, 0xafc
    a0 = lo = (uint64_t)s0 * a0; hi = high32;                   // 0x006af548: mult $a0, $s0, $a0
    v0 = g_006e0afc;  // Global at 0x006e0afc                   // 0x006af54c: lw $v0, 0($v1)
    v0 = v0 + a0;                                               // 0x006af550: addu $v0, $v0, $a0
    g_006e0afc = v0;  // Global at 0x006e0afc                   // 0x006af554: sw $v0, 0($v1)
label_0x6af558:
    if (s3 == 0) goto label_0x6af580;                           // 0x006af558: beqz $s3, 0x6af580
    v0 = 0x6e << 16;                                            // 0x006af55c: lui $v0, 0x6e
    v0 = 0x006e0ae8;  // v0 + 0xae8                             // 0x006af560: addiu $v0, $v0, 0xae8
    v1 = g_006e0ae8;  // Global at 0x006e0ae8                   // 0x006af564: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6af578;                           // 0x006af568: bnez $v1, 0x6af578
    /* nop */                                                   // 0x006af56c: nop 
    goto label_0x6af580;                                        // 0x006af570: b 0x6af580
    g_006e0ae8 = s3;  // Global at 0x006e0ae8                   // 0x006af574: sw $s3, 0($v0)
label_0x6af578:
    func_006b01c8();  // 6b01c8                                 // 0x006af578: jal 0x6b01c8
    a0 = s3;                                                    // 0x006af57c: move $a0, $s3
label_0x6af580:
    v0 = s2;                                                    // 0x006af580: move $v0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x006af584: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006af588: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006af58c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006af590: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006af594: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006af598: ld $ra, 0x28($sp)
    return;                                                     // 0x006af59c: jr $ra
    sp = sp + 0x30;                                             // 0x006af5a0: addiu $sp, $sp, 0x30
}