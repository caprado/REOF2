void func_006af5a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x10;                                                  // 0x006af5a8: addiu $v1, $zero, 0x10
    v0 = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x006af5ac: sltiu $v0, $a0, 0x10
    if (v0 != 0) a0 = v1;                                       // 0x006af5b0: movn $a0, $v1, $v0
    sp = sp + -0x40;                                            // 0x006af5b4: addiu $sp, $sp, -0x40
    a0 = a0 + -1;                                               // 0x006af5b8: addiu $a0, $a0, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006af5bc: sd $s1, 8($sp)
    a0 = (unsigned)a0 >> 1;                                     // 0x006af5c0: srl $a0, $a0, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006af5c4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006af5c8: sd $s2, 0x10($sp)
    s1 = 1;                                                     // 0x006af5cc: addiu $s1, $zero, 1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006af5d0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006af5d4: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006af5d8: sd $s5, 0x28($sp)
    if (a0 == 0) goto label_0x6af604;                           // 0x006af5dc: beqz $a0, 0x6af604
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006af5e0: sd $ra, 0x30($sp)
    /* nop */                                                   // 0x006af5e4: nop 
label_0x6af5e8:
    a0 = (unsigned)a0 >> 1;                                     // 0x006af5e8: srl $a0, $a0, 1
    /* nop */                                                   // 0x006af5ec: nop 
    /* nop */                                                   // 0x006af5f0: nop 
    /* nop */                                                   // 0x006af5f4: nop 
    /* nop */                                                   // 0x006af5f8: nop 
    if (a0 != 0) goto label_0x6af5e8;                           // 0x006af5fc: bnez $a0, 0x6af5e8
    s1 = s1 + 1;                                                // 0x006af600: addiu $s1, $s1, 1
label_0x6af604:
    s5 = 0x6e << 16;                                            // 0x006af604: lui $s5, 0x6e
    s3 = s1 << 2;                                               // 0x006af608: sll $s3, $s1, 2
    v0 = g_006e0aac;  // Global at 0x006e0aac                   // 0x006af60c: lw $v0, 0xaac($s5)
    v0 = s3 + v0;                                               // 0x006af610: addu $v0, $s3, $v0
    v1 = *(int32_t*)(v0);                                       // 0x006af614: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6af818;                           // 0x006af618: bnez $v1, 0x6af818
    v0 = g_006e0aac;  // Global at 0x006e0aac                   // 0x006af61c: lw $v0, 0xaac($s5)
    s4 = 0x6e << 16;                                            // 0x006af620: lui $s4, 0x6e
    s0 = 0x006e0a8c;  // s4 + 0xa8c                             // 0x006af624: addiu $s0, $s4, 0xa8c
    func_006af398();  // 6af398                                 // 0x006af628: jal 0x6af398
    a0 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006af62c: lw $a0, 0($s0)
    s2 = v0;                                                    // 0x006af630: move $s2, $v0
    if (s2 == 0) goto label_0x6af80c;                           // 0x006af634: beqz $s2, 0x6af80c
    a2 = 0;                                                     // 0x006af638: move $a2, $zero
    a2 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006af63c: lw $a2, 0($s0)
    a0 = 0x6e << 16;                                            // 0x006af640: lui $a0, 0x6e
    a0 = 0x006e0afc;  // a0 + 0xafc                             // 0x006af644: addiu $a0, $a0, 0xafc
    a1 = 1;                                                     // 0x006af648: addiu $a1, $zero, 1
    v0 = (unsigned)a2 >> s1;                                    // 0x006af64c: srlv $v0, $a2, $s1
    v1 = g_006e0afc;  // Global at 0x006e0afc                   // 0x006af650: lw $v1, 0($a0)
    v0 = v0 + 0x1f;                                             // 0x006af654: addiu $v0, $v0, 0x1f
    a1 = a1 << s1;                                              // 0x006af658: sllv $a1, $a1, $s1
    v0 = (unsigned)v0 >> 5;                                     // 0x006af65c: srl $v0, $v0, 5
    v1 = v1 - a2;                                               // 0x006af660: subu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x006af664: sll $v0, $v0, 2
    g_006e0afc = v1;  // Global at 0x006e0afc                   // 0x006af668: sw $v1, 0($a0)
    s0 = v0 + 0x10;                                             // 0x006af66c: addiu $s0, $v0, 0x10
    v0 = s0 << 1;                                               // 0x006af670: sll $v0, $s0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006af674: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6af6a8;                           // 0x006af678: beqz $v0, 0x6af6a8
    t0 = s2;                                                    // 0x006af67c: move $t0, $s2
    func_006af928();  // 6af928                                 // 0x006af680: jal 0x6af928
    a0 = s0;                                                    // 0x006af684: move $a0, $s0
    t0 = v0;                                                    // 0x006af688: move $t0, $v0
    if (t0 != 0) { v0 = 1; goto label_0x6af6ac; }               // 0x006af68c: bnezl $t0, 0x6af6ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006af690: addiu $v0, $zero, 1
    func_006b01c8();  // 6b01c8                                 // 0x006af694: jal 0x6b01c8
    a0 = s2;                                                    // 0x006af698: move $a0, $s2
    goto label_0x6af80c;                                        // 0x006af69c: b 0x6af80c
    a2 = 0;                                                     // 0x006af6a0: move $a2, $zero
    /* nop */                                                   // 0x006af6a4: nop 
label_0x6af6a8:
    v0 = 1;                                                     // 0x006af6a8: addiu $v0, $zero, 1
label_0x6af6ac:
    *(uint16_t*)((t0) + 0xa) = s1;                              // 0x006af6ac: sh $s1, 0xa($t0)
    v0 = v0 << s1;                                              // 0x006af6b0: sllv $v0, $v0, $s1
    a2 = 0;                                                     // 0x006af6b4: move $a2, $zero
    *(uint16_t*)((t0) + 8) = v0;                                // 0x006af6b8: sh $v0, 8($t0)
    v1 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006af6bc: lw $v1, 0xa8c($s4)
    *(uint32_t*)((t0) + 4) = s2;                                // 0x006af6c0: sw $s2, 4($t0)
    v1 = (unsigned)v1 >> s1;                                    // 0x006af6c4: srlv $v1, $v1, $s1
    a3 = v1 & 0xffff;                                           // 0x006af6c8: andi $a3, $v1, 0xffff
    *(uint16_t*)((t0) + 0xe) = v1;                              // 0x006af6cc: sh $v1, 0xe($t0)
    v0 = ((unsigned)a3 < (unsigned)0x20) ? 1 : 0;               // 0x006af6d0: sltiu $v0, $a3, 0x20
    if (v0 != 0) goto label_0x6af700;                           // 0x006af6d4: bnez $v0, 0x6af700
    *(uint16_t*)((t0) + 0xc) = v1;                              // 0x006af6d8: sh $v1, 0xc($t0)
    a0 = -1;                                                    // 0x006af6dc: addiu $a0, $zero, -1
label_0x6af6e0:
    v0 = (unsigned)a2 >> 5;                                     // 0x006af6e0: srl $v0, $a2, 5
    a2 = a2 + 0x20;                                             // 0x006af6e4: addiu $a2, $a2, 0x20
    v0 = v0 << 2;                                               // 0x006af6e8: sll $v0, $v0, 2
    v1 = a3 - a2;                                               // 0x006af6ec: subu $v1, $a3, $a2
    v0 = v0 + t0;                                               // 0x006af6f0: addu $v0, $v0, $t0
    v1 = ((unsigned)v1 < (unsigned)0x20) ? 1 : 0;               // 0x006af6f4: sltiu $v1, $v1, 0x20
    if (v1 == 0) goto label_0x6af6e0;                           // 0x006af6f8: beqz $v1, 0x6af6e0
    *(uint32_t*)((v0) + 0x10) = a0;                             // 0x006af6fc: sw $a0, 0x10($v0)
label_0x6af700:
    v0 = (a2 < a3) ? 1 : 0;                                     // 0x006af700: slt $v0, $a2, $a3
    if (v0 == 0) { v0 = *(int32_t*)((t0) + 4); goto label_0x6af744; }  // 0x006af704: beqzl $v0, 0x6af744
    /* (delay slot executed only when the branch above is taken) */  // 0x006af708: lw $v0, 4($t0)
    t1 = 1;                                                     // 0x006af70c: addiu $t1, $zero, 1
label_0x6af710:
    v1 = (unsigned)a2 >> 5;                                     // 0x006af710: srl $v1, $a2, 5
    a0 = a2 & 0x1f;                                             // 0x006af714: andi $a0, $a2, 0x1f
    v1 = v1 << 2;                                               // 0x006af718: sll $v1, $v1, 2
    a0 = t1 << a0;                                              // 0x006af71c: sllv $a0, $t1, $a0
    v1 = v1 + 0x10;                                             // 0x006af720: addiu $v1, $v1, 0x10
    a2 = a2 + 1;                                                // 0x006af724: addiu $a2, $a2, 1
    v1 = t0 + v1;                                               // 0x006af728: addu $v1, $t0, $v1
    a1 = (a2 < a3) ? 1 : 0;                                     // 0x006af72c: slt $a1, $a2, $a3
    v0 = *(int32_t*)(v1);                                       // 0x006af730: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x006af734: or $v0, $v0, $a0
    if (a1 != 0) goto label_0x6af710;                           // 0x006af738: bnez $a1, 0x6af710
    *(uint32_t*)(v1) = v0;                                      // 0x006af73c: sw $v0, 0($v1)
    v0 = *(int32_t*)((t0) + 4);                                 // 0x006af740: lw $v0, 4($t0)
label_0x6af744:
    if (t0 != v0) { v0 = 0x6e << 16; goto label_0x6af7b8; }     // 0x006af744: bnel $t0, $v0, 0x6af7b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006af748: lui $v0, 0x6e
    if (s0 <= 0) goto label_0x6af7b4;                           // 0x006af74c: blez $s0, 0x6af7b4
    a2 = 0;                                                     // 0x006af750: move $a2, $zero
    a1 = 1;                                                     // 0x006af754: addiu $a1, $zero, 1
    a3 = a1 << s1;                                              // 0x006af758: sllv $a3, $a1, $s1
    /* nop */                                                   // 0x006af75c: nop 
label_0x6af760:
    v1 = (unsigned)a2 >> 5;                                     // 0x006af760: srl $v1, $a2, 5
    a0 = a2 & 0x1f;                                             // 0x006af764: andi $a0, $a2, 0x1f
    v1 = v1 << 2;                                               // 0x006af768: sll $v1, $v1, 2
    a0 = a1 << a0;                                              // 0x006af76c: sllv $a0, $a1, $a0
    v1 = v1 + 0x10;                                             // 0x006af770: addiu $v1, $v1, 0x10
    a0 = ~a0;                                                   // 0x006af774: not $a0, $a0
    v1 = t0 + v1;                                               // 0x006af778: addu $v1, $t0, $v1
    s0 = s0 - a3;                                               // 0x006af77c: subu $s0, $s0, $a3
    v0 = *(int32_t*)(v1);                                       // 0x006af780: lw $v0, 0($v1)
    a2 = a2 + 1;                                                // 0x006af784: addiu $a2, $a2, 1
    v0 = v0 & a0;                                               // 0x006af788: and $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006af78c: sw $v0, 0($v1)
    a0 = *(uint16_t*)((t0) + 0xc);                              // 0x006af790: lhu $a0, 0xc($t0)
    v0 = *(uint16_t*)((t0) + 0xe);                              // 0x006af794: lhu $v0, 0xe($t0)
    at = 0 | 0xffff;                                            // 0x006af798: ori $at, $zero, 0xffff
    a0 = at + a0;                                               // 0x006af79c: addu $a0, $at, $a0
    at = 0 | 0xffff;                                            // 0x006af7a0: ori $at, $zero, 0xffff
    v0 = at + v0;                                               // 0x006af7a4: addu $v0, $at, $v0
    *(uint16_t*)((t0) + 0xc) = a0;                              // 0x006af7a8: sh $a0, 0xc($t0)
    if (s0 > 0) goto label_0x6af760;                            // 0x006af7ac: bgtz $s0, 0x6af760
    *(uint16_t*)((t0) + 0xe) = v0;                              // 0x006af7b0: sh $v0, 0xe($t0)
label_0x6af7b4:
    v0 = 0x6e << 16;                                            // 0x006af7b4: lui $v0, 0x6e
label_0x6af7b8:
    a0 = 0x6e << 16;                                            // 0x006af7b8: lui $a0, 0x6e
    v1 = g_006e0aa0;  // Global at 0x006e0aa0                   // 0x006af7bc: lw $v1, 0xaa0($v0)
    a2 = 0x6e << 16;                                            // 0x006af7c0: lui $a2, 0x6e
    a3 = g_006e0a90;  // Global at 0x006e0a90                   // 0x006af7c4: lw $a3, 0xa90($a0)
    a1 = s5 + 0xaac;                                            // 0x006af7c8: addiu $a1, $s5, 0xaac
    v0 = g_006e0aa4;  // Global at 0x006e0aa4                   // 0x006af7cc: lw $v0, 0xaa4($a2)
    a2 = 1;                                                     // 0x006af7d0: addiu $a2, $zero, 1
    v1 = s2 + v1;                                               // 0x006af7d4: addu $v1, $s2, $v1
    a0 = *(int32_t*)(a1);                                       // 0x006af7d8: lw $a0, 0($a1)
    v1 = (unsigned)v1 >> a3;                                    // 0x006af7dc: srlv $v1, $v1, $a3
    v1 = v1 - v0;                                               // 0x006af7e0: subu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x006af7e4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006af7e8: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = t0;                                      // 0x006af7ec: sw $t0, 0($v1)
    v0 = *(int32_t*)(a1);                                       // 0x006af7f0: lw $v0, 0($a1)
    v0 = s3 + v0;                                               // 0x006af7f4: addu $v0, $s3, $v0
    v1 = *(int32_t*)(v0);                                       // 0x006af7f8: lw $v1, 0($v0)
    *(uint32_t*)(t0) = v1;                                      // 0x006af7fc: sw $v1, 0($t0)
    v0 = *(int32_t*)(a1);                                       // 0x006af800: lw $v0, 0($a1)
    v0 = s3 + v0;                                               // 0x006af804: addu $v0, $s3, $v0
    *(uint32_t*)(v0) = t0;                                      // 0x006af808: sw $t0, 0($v0)
label_0x6af80c:
    if (a2 == 0) goto label_0x6af900;                           // 0x006af80c: beqz $a2, 0x6af900
    v0 = 0;                                                     // 0x006af810: move $v0, $zero
    v0 = *(int32_t*)((s5) + 0xaac);                             // 0x006af814: lw $v0, 0xaac($s5)
label_0x6af818:
    v0 = s3 + v0;                                               // 0x006af818: addu $v0, $s3, $v0
    s0 = *(int32_t*)(v0);                                       // 0x006af81c: lw $s0, 0($v0)
    a2 = s0 + 0x10;                                             // 0x006af820: addiu $a2, $s0, 0x10
    v1 = *(int32_t*)(a2);                                       // 0x006af824: lw $v1, 0($a2)
    if (v1 != 0) goto label_0x6af84c;                           // 0x006af828: bnez $v1, 0x6af84c
    a0 = 1;                                                     // 0x006af82c: addiu $a0, $zero, 1
label_0x6af830:
    a2 = a2 + 4;                                                // 0x006af830: addiu $a2, $a2, 4
    v1 = *(int32_t*)(a2);                                       // 0x006af834: lw $v1, 0($a2)
    /* nop */                                                   // 0x006af838: nop 
    /* nop */                                                   // 0x006af83c: nop 
    /* nop */                                                   // 0x006af840: nop 
    if (v1 == 0) goto label_0x6af830;                           // 0x006af844: beqz $v1, 0x6af830
    a0 = 1;                                                     // 0x006af848: addiu $a0, $zero, 1
label_0x6af84c:
    v0 = v1 & a0;                                               // 0x006af84c: and $v0, $v1, $a0
    if (v0 != 0) goto label_0x6af874;                           // 0x006af850: bnez $v0, 0x6af874
    s1 = 0;                                                     // 0x006af854: move $s1, $zero
label_0x6af858:
    a0 = a0 << 1;                                               // 0x006af858: sll $a0, $a0, 1
    v0 = v1 & a0;                                               // 0x006af85c: and $v0, $v1, $a0
    /* nop */                                                   // 0x006af860: nop 
    /* nop */                                                   // 0x006af864: nop 
    /* nop */                                                   // 0x006af868: nop 
    if (v0 == 0) goto label_0x6af858;                           // 0x006af86c: beqz $v0, 0x6af858
    s1 = s1 + 1;                                                // 0x006af870: addiu $s1, $s1, 1
label_0x6af874:
    v0 = v1 ^ a0;                                               // 0x006af874: xor $v0, $v1, $a0
    *(uint32_t*)(a2) = v0;                                      // 0x006af878: sw $v0, 0($a2)
    v1 = *(uint16_t*)((s0) + 0xc);                              // 0x006af87c: lhu $v1, 0xc($s0)
    at = 0 | 0xffff;                                            // 0x006af880: ori $at, $zero, 0xffff
    v1 = at + v1;                                               // 0x006af884: addu $v1, $at, $v1
    v0 = v1 & 0xffff;                                           // 0x006af888: andi $v0, $v1, 0xffff
    if (v0 != 0) goto label_0x6af8a8;                           // 0x006af88c: bnez $v0, 0x6af8a8
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006af890: sh $v1, 0xc($s0)
    v0 = *(int32_t*)((s5) + 0xaac);                             // 0x006af894: lw $v0, 0xaac($s5)
    v1 = *(int32_t*)(s0);                                       // 0x006af898: lw $v1, 0($s0)
    v0 = s3 + v0;                                               // 0x006af89c: addu $v0, $s3, $v0
    *(uint32_t*)(v0) = v1;                                      // 0x006af8a0: sw $v1, 0($v0)
    *(uint32_t*)(s0) = 0;                                       // 0x006af8a4: sw $zero, 0($s0)
label_0x6af8a8:
    v0 = a2 - s0;                                               // 0x006af8a8: subu $v0, $a2, $s0
    v1 = 0x6e << 16;                                            // 0x006af8ac: lui $v1, 0x6e
    v0 = v0 << 3;                                               // 0x006af8b0: sll $v0, $v0, 3
    a0 = g_006e0ae4;  // Global at 0x006e0ae4                   // 0x006af8b4: lw $a0, 0xae4($v1)
    v0 = v0 + -0x80;                                            // 0x006af8b8: addiu $v0, $v0, -0x80
    v1 = *(uint16_t*)((s0) + 0xa);                              // 0x006af8bc: lhu $v1, 0xa($s0)
    s1 = s1 + v0;                                               // 0x006af8c0: addu $s1, $s1, $v0
    if (a0 == 0) goto label_0x6af8e0;                           // 0x006af8c4: beqz $a0, 0x6af8e0
    s1 = s1 << v1;                                              // 0x006af8c8: sllv $s1, $s1, $v1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006af8cc: lw $a0, 4($s0)
    a1 = 0xd0;                                                  // 0x006af8d0: addiu $a1, $zero, 0xd0
    a2 = *(uint16_t*)((s0) + 8);                                // 0x006af8d4: lhu $a2, 8($s0)
    func_00107c70();  // 107c70                                 // 0x006af8d8: jal 0x107c70
    a0 = a0 + s1;                                               // 0x006af8dc: addu $a0, $a0, $s1
label_0x6af8e0:
    v1 = 0x6e << 16;                                            // 0x006af8e0: lui $v1, 0x6e
    a0 = *(uint16_t*)((s0) + 8);                                // 0x006af8e4: lhu $a0, 8($s0)
    v1 = 0x006e0afc;  // v1 + 0xafc                             // 0x006af8e8: addiu $v1, $v1, 0xafc
    v0 = g_006e0afc;  // Global at 0x006e0afc                   // 0x006af8ec: lw $v0, 0($v1)
    v0 = v0 + a0;                                               // 0x006af8f0: addu $v0, $v0, $a0
    g_006e0afc = v0;  // Global at 0x006e0afc                   // 0x006af8f4: sw $v0, 0($v1)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006af8f8: lw $v0, 4($s0)
    v0 = v0 + s1;                                               // 0x006af8fc: addu $v0, $v0, $s1
label_0x6af900:
    s0 = *(int64_t*)(sp);                                       // 0x006af900: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006af904: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006af908: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006af90c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006af910: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006af914: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006af918: ld $ra, 0x30($sp)
    return;                                                     // 0x006af91c: jr $ra
    sp = sp + 0x40;                                             // 0x006af920: addiu $sp, $sp, 0x40
}