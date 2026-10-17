void func_006af6b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006af6b8: addiu $sp, $sp, -0x60
    v0 = 0x71 << 16;                                            // 0x006af6bc: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006af6c0: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006af6c4: sd $s1, 0x20($sp)
    s3 = a1;                                                    // 0x006af6c8: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006af6cc: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006af6d0: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006af6d4: sd $ra, 0x50($sp)
    s0 = 0x00709060;  // v0 + -0x6fa0                           // 0x006af6d8: addiu $s0, $v0, -0x6fa0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006af6dc: sd $s2, 0x30($sp)
    a1 = s0;                                                    // 0x006af6e0: move $a1, $s0
    *(uint32_t*)(s3) = 0;                                       // 0x006af6e4: sw $zero, 0($s3)
    func_006af448();  // 6af448                                 // 0x006af6e8: jal 0x6af448
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af6ec: lw $a0, 0xbc($s1)
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 0xd8); goto label_0x6af748; }  // 0x006af6f0: bnezl $v0, 0x6af748
    /* (delay slot executed only when the branch above is taken) */  // 0x006af6f4: lw $v1, 0xd8($s1)
    v0 = *(int32_t*)((s1) + 0xd8);                              // 0x006af6f8: lw $v0, 0xd8($s1)
    v0 = v0 & 0x10;                                             // 0x006af6fc: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6af710;                           // 0x006af700: beqz $v0, 0x6af710
    a1 = s0;                                                    // 0x006af704: move $a1, $s0
    v0 = 0x71 << 16;                                            // 0x006af708: lui $v0, 0x71
    a1 = 0x00709068;  // v0 + -0x6f98                           // 0x006af70c: addiu $a1, $v0, -0x6f98
label_0x6af710:
    v0 = *(int32_t*)((s1) + 0xb8);                              // 0x006af710: lw $v0, 0xb8($s1)
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af714: lw $a0, 0xbc($s1)
    func_006b29f8();  // 6b29f8                                 // 0x006af718: jal 0x6b29f8
    a2 = *(int32_t*)((v0) + 0xc);                               // 0x006af71c: lw $a2, 0xc($v0)
    s0 = v0;                                                    // 0x006af720: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006af724: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006af728: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af72c: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6af738; }  // 0x006af730: beqzl $v0, 0x6af738
    /* (delay slot executed only when the branch above is taken) */  // 0x006af734: sw $s0, 0xbc($s1)
label_0x6af738:
    v0 = *(int32_t*)(s3);                                       // 0x006af738: lw $v0, 0($s3)
    v0 = v0 | 1;                                                // 0x006af73c: ori $v0, $v0, 1
    *(uint32_t*)(s3) = v0;                                      // 0x006af740: sw $v0, 0($s3)
    v1 = *(int32_t*)((s1) + 0xd8);                              // 0x006af744: lw $v1, 0xd8($s1)
label_0x6af748:
    v0 = v1 & 1;                                                // 0x006af748: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6af7a8;                           // 0x006af74c: beqz $v0, 0x6af7a8
    v0 = 0x71 << 16;                                            // 0x006af750: lui $v0, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af754: lw $a0, 0xbc($s1)
    s0 = 0x00709070;  // v0 + -0x6f90                           // 0x006af758: addiu $s0, $v0, -0x6f90
    func_006af448();  // 6af448                                 // 0x006af75c: jal 0x6af448
    a1 = s0;                                                    // 0x006af760: move $a1, $s0
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 0xd8); goto label_0x6af7a8; }  // 0x006af764: bnezl $v0, 0x6af7a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006af768: lw $v1, 0xd8($s1)
    a2 = 0x71 << 16;                                            // 0x006af76c: lui $a2, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af770: lw $a0, 0xbc($s1)
    a1 = s0;                                                    // 0x006af774: move $a1, $s0
    func_006b29f8();  // 6b29f8                                 // 0x006af778: jal 0x6b29f8
    a2 = 0x00709078;  // a2 + -0x6f88                           // 0x006af77c: addiu $a2, $a2, -0x6f88
    s0 = v0;                                                    // 0x006af780: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006af784: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006af788: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af78c: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6af798; }  // 0x006af790: beqzl $v0, 0x6af798
    /* (delay slot executed only when the branch above is taken) */  // 0x006af794: sw $s0, 0xbc($s1)
label_0x6af798:
    v0 = *(int32_t*)(s3);                                       // 0x006af798: lw $v0, 0($s3)
    v0 = v0 | 2;                                                // 0x006af79c: ori $v0, $v0, 2
    *(uint32_t*)(s3) = v0;                                      // 0x006af7a0: sw $v0, 0($s3)
    v1 = *(int32_t*)((s1) + 0xd8);                              // 0x006af7a4: lw $v1, 0xd8($s1)
label_0x6af7a8:
    v0 = v1 & 8;                                                // 0x006af7a8: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6af808;                           // 0x006af7ac: beqz $v0, 0x6af808
    v0 = 0x71 << 16;                                            // 0x006af7b0: lui $v0, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af7b4: lw $a0, 0xbc($s1)
    s0 = 0x00709088;  // v0 + -0x6f78                           // 0x006af7b8: addiu $s0, $v0, -0x6f78
    func_006af448();  // 6af448                                 // 0x006af7bc: jal 0x6af448
    a1 = s0;                                                    // 0x006af7c0: move $a1, $s0
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 0xd8); goto label_0x6af808; }  // 0x006af7c4: bnezl $v0, 0x6af808
    /* (delay slot executed only when the branch above is taken) */  // 0x006af7c8: lw $v1, 0xd8($s1)
    a2 = 0x71 << 16;                                            // 0x006af7cc: lui $a2, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af7d0: lw $a0, 0xbc($s1)
    a1 = s0;                                                    // 0x006af7d4: move $a1, $s0
    func_006b29f8();  // 6b29f8                                 // 0x006af7d8: jal 0x6b29f8
    a2 = 0x00709098;  // a2 + -0x6f68                           // 0x006af7dc: addiu $a2, $a2, -0x6f68
    s0 = v0;                                                    // 0x006af7e0: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006af7e4: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006af7e8: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af7ec: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6af7f8; }  // 0x006af7f0: beqzl $v0, 0x6af7f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006af7f4: sw $s0, 0xbc($s1)
label_0x6af7f8:
    v0 = *(int32_t*)(s3);                                       // 0x006af7f8: lw $v0, 0($s3)
    v0 = v0 | 0x80;                                             // 0x006af7fc: ori $v0, $v0, 0x80
    *(uint32_t*)(s3) = v0;                                      // 0x006af800: sw $v0, 0($s3)
    v1 = *(int32_t*)((s1) + 0xd8);                              // 0x006af804: lw $v1, 0xd8($s1)
label_0x6af808:
    v0 = v1 & 2;                                                // 0x006af808: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6af864;                           // 0x006af80c: beqz $v0, 0x6af864
    v0 = 0x71 << 16;                                            // 0x006af810: lui $v0, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af814: lw $a0, 0xbc($s1)
    s0 = 0x007090a0;  // v0 + -0x6f60                           // 0x006af818: addiu $s0, $v0, -0x6f60
    func_006af448();  // 6af448                                 // 0x006af81c: jal 0x6af448
    a1 = s0;                                                    // 0x006af820: move $a1, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x2c); goto label_0x6af868; }  // 0x006af824: bnezl $v0, 0x6af868
    /* (delay slot executed only when the branch above is taken) */  // 0x006af828: lw $v0, 0x2c($s1)
    a2 = 0x71 << 16;                                            // 0x006af82c: lui $a2, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af830: lw $a0, 0xbc($s1)
    a1 = s0;                                                    // 0x006af834: move $a1, $s0
    func_006b29f8();  // 6b29f8                                 // 0x006af838: jal 0x6b29f8
    a2 = 0x007090b0;  // a2 + -0x6f50                           // 0x006af83c: addiu $a2, $a2, -0x6f50
    s0 = v0;                                                    // 0x006af840: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006af844: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006af848: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af84c: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6af858; }  // 0x006af850: beqzl $v0, 0x6af858
    /* (delay slot executed only when the branch above is taken) */  // 0x006af854: sw $s0, 0xbc($s1)
label_0x6af858:
    v0 = *(int32_t*)(s3);                                       // 0x006af858: lw $v0, 0($s3)
    v0 = v0 | 4;                                                // 0x006af85c: ori $v0, $v0, 4
    *(uint32_t*)(s3) = v0;                                      // 0x006af860: sw $v0, 0($s3)
label_0x6af864:
    v0 = *(int32_t*)((s1) + 0x2c);                              // 0x006af864: lw $v0, 0x2c($s1)
label_0x6af868:
    if (v0 == 0) goto label_0x6af8d8;                           // 0x006af868: beqz $v0, 0x6af8d8
    v0 = 0x71 << 16;                                            // 0x006af86c: lui $v0, 0x71
    a1 = 0x71 << 16;                                            // 0x006af870: lui $a1, 0x71
    s2 = 0x007090d0;  // v0 + -0x6f30                           // 0x006af874: addiu $s2, $v0, -0x6f30
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af878: lw $a0, 0xbc($s1)
    a1 = 0x007090c8;  // a1 + -0x6f38                           // 0x006af87c: addiu $a1, $a1, -0x6f38
    func_006b29f8();  // 6b29f8                                 // 0x006af880: jal 0x6b29f8
    a2 = s2;                                                    // 0x006af884: move $a2, $s2
    s0 = v0;                                                    // 0x006af888: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006af88c: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006af890: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af894: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6af8a0; }  // 0x006af898: beqzl $v0, 0x6af8a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006af89c: sw $s0, 0xbc($s1)
label_0x6af8a0:
    a1 = 0x71 << 16;                                            // 0x006af8a0: lui $a1, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af8a4: lw $a0, 0xbc($s1)
    a1 = 0x007090e0;  // a1 + -0x6f20                           // 0x006af8a8: addiu $a1, $a1, -0x6f20
    func_006b29f8();  // 6b29f8                                 // 0x006af8ac: jal 0x6b29f8
    a2 = s2;                                                    // 0x006af8b0: move $a2, $s2
    s0 = v0;                                                    // 0x006af8b4: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006af8b8: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006af8bc: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af8c0: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6af8cc; }  // 0x006af8c4: beqzl $v0, 0x6af8cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006af8c8: sw $s0, 0xbc($s1)
label_0x6af8cc:
    v0 = *(int32_t*)(s3);                                       // 0x006af8cc: lw $v0, 0($s3)
    v0 = v0 | 8;                                                // 0x006af8d0: ori $v0, $v0, 8
    *(uint32_t*)(s3) = v0;                                      // 0x006af8d4: sw $v0, 0($s3)
label_0x6af8d8:
    v0 = *(int32_t*)((s1) + 0xd8);                              // 0x006af8d8: lw $v0, 0xd8($s1)
    v0 = v0 & 4;                                                // 0x006af8dc: andi $v0, $v0, 4
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xb4); goto label_0x6af9bc; }  // 0x006af8e0: beqzl $v0, 0x6af9bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006af8e4: lw $v0, 0xb4($s1)
    s0 = 0x71 << 16;                                            // 0x006af8e8: lui $s0, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af8ec: lw $a0, 0xbc($s1)
    func_006af448();  // 6af448                                 // 0x006af8f0: jal 0x6af448
    a1 = 0x007090f0;  // s0 + -0x6f10                           // 0x006af8f4: addiu $a1, $s0, -0x6f10
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0xb4); goto label_0x6af9bc; }  // 0x006af8f8: bnezl $v0, 0x6af9bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006af8fc: lw $v0, 0xb4($s1)
    a0 = *(int32_t*)(s1);                                       // 0x006af900: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x6af940;                           // 0x006af904: beqz $a0, 0x6af940
    v0 = 0x70 << 16;                                            // 0x006af908: lui $v0, 0x70
    func_006af408();  // 6af408                                 // 0x006af90c: jal 0x6af408
    /* nop */                                                   // 0x006af910: nop 
    a0 = v0;                                                    // 0x006af914: move $a0, $v0
    v0 = *(int8_t*)(a0);                                        // 0x006af918: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6af940;                           // 0x006af91c: beqz $v0, 0x6af940
    v0 = 0x70 << 16;                                            // 0x006af920: lui $v0, 0x70
    func_006b3910();  // 6b3910                                 // 0x006af924: jal 0x6b3910
    /* nop */                                                   // 0x006af928: nop 
    a0 = v0;                                                    // 0x006af92c: move $a0, $v0
    if (a0 == 0) goto label_0x6af978;                           // 0x006af930: beqz $a0, 0x6af978
    s2 = a0;                                                    // 0x006af934: move $s2, $a0
    goto label_0x6af964;                                        // 0x006af938: b 0x6af964
    /* nop */                                                   // 0x006af93c: nop 
label_0x6af940:
    a1 = 0x71 << 16;                                            // 0x006af940: lui $a1, 0x71
    a2 = g_007041e8;  // Global at 0x007041e8                   // 0x006af944: lw $a2, 0x41e8($v0)
    a3 = 0x71 << 16;                                            // 0x006af948: lui $a3, 0x71
    a1 = 0x00709100;  // a1 + -0x6f00                           // 0x006af94c: addiu $a1, $a1, -0x6f00
    a3 = 0x00709118;  // a3 + -0x6ee8                           // 0x006af950: addiu $a3, $a3, -0x6ee8
    a0 = 0;                                                     // 0x006af954: move $a0, $zero
    func_006b3ac0();  // 6b3ac0                                 // 0x006af958: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006af95c: move $t0, $zero
    s2 = v0;                                                    // 0x006af960: move $s2, $v0
label_0x6af964:
    if (s2 != 0) { a0 = *(int32_t*)((s1) + 0xbc); goto label_0x6af980; }  // 0x006af964: bnezl $s2, 0x6af980
    /* (delay slot executed only when the branch above is taken) */  // 0x006af968: lw $a0, 0xbc($s1)
    v0 = -0x3ea;                                                // 0x006af96c: addiu $v0, $zero, -0x3ea
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006af970: sw $v0, 0x20($s1)
    /* nop */                                                   // 0x006af974: nop 
label_0x6af978:
    goto label_0x6afb4c;                                        // 0x006af978: b 0x6afb4c
    v0 = -1;                                                    // 0x006af97c: addiu $v0, $zero, -1
label_0x6af980:
    a1 = 0x007090f0;  // s0 + -0x6f10                           // 0x006af980: addiu $a1, $s0, -0x6f10
    func_006b29f8();  // 6b29f8                                 // 0x006af984: jal 0x6b29f8
    a2 = s2;                                                    // 0x006af988: move $a2, $s2
    s0 = v0;                                                    // 0x006af98c: move $s0, $v0
    func_006b97f8();  // 6b97f8                                 // 0x006af990: jal 0x6b97f8
    a0 = s2;                                                    // 0x006af994: move $a0, $s2
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006af998: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006af99c: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af9a0: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6af9ac; }  // 0x006af9a4: beqzl $v0, 0x6af9ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006af9a8: sw $s0, 0xbc($s1)
label_0x6af9ac:
    v0 = *(int32_t*)(s3);                                       // 0x006af9ac: lw $v0, 0($s3)
    v0 = v0 | 0x10;                                             // 0x006af9b0: ori $v0, $v0, 0x10
    *(uint32_t*)(s3) = v0;                                      // 0x006af9b4: sw $v0, 0($s3)
    v0 = *(int32_t*)((s1) + 0xb4);                              // 0x006af9b8: lw $v0, 0xb4($s1)
label_0x6af9bc:
    v0 = v0 + -3;                                               // 0x006af9bc: addiu $v0, $v0, -3
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006af9c0: sltiu $v0, $v0, 2
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x90); goto label_0x6afac4; }  // 0x006af9c4: beqzl $v0, 0x6afac4
    /* (delay slot executed only when the branch above is taken) */  // 0x006af9c8: lw $v0, 0x90($s1)
    v1 = *(int32_t*)((s1) + 0xc4);                              // 0x006af9cc: lw $v1, 0xc4($s1)
    if (v1 <= 0) goto label_0x6af9e4;                           // 0x006af9d0: blez $v1, 0x6af9e4
    /* nop */                                                   // 0x006af9d4: nop 
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006af9d8: lw $v0, 0xc0($s1)
    if (v0 != 0) goto label_0x6af9f0;                           // 0x006af9dc: bnez $v0, 0x6af9f0
    v0 = 0x71 << 16;                                            // 0x006af9e0: lui $v0, 0x71
label_0x6af9e4:
    if (v1 != 0) { v0 = *(int32_t*)((s1) + 0x90); goto label_0x6afac4; }  // 0x006af9e4: bnezl $v1, 0x6afac4
    /* (delay slot executed only when the branch above is taken) */  // 0x006af9e8: lw $v0, 0x90($s1)
    v0 = 0x71 << 16;                                            // 0x006af9ec: lui $v0, 0x71
label_0x6af9f0:
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006af9f0: lw $a0, 0xbc($s1)
    s0 = 0x00709120;  // v0 + -0x6ee0                           // 0x006af9f4: addiu $s0, $v0, -0x6ee0
    func_006af448();  // 6af448                                 // 0x006af9f8: jal 0x6af448
    a1 = s0;                                                    // 0x006af9fc: move $a1, $s0
    if (v0 != 0) goto label_0x6afa50;                           // 0x006afa00: bnez $v0, 0x6afa50
    v0 = 0x71 << 16;                                            // 0x006afa04: lui $v0, 0x71
    v0 = *(int32_t*)((s1) + 0xc8);                              // 0x006afa08: lw $v0, 0xc8($s1)
    v0 = v0 & 1;                                                // 0x006afa0c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6afa4c;                           // 0x006afa10: beqz $v0, 0x6afa4c
    a2 = 0x71 << 16;                                            // 0x006afa14: lui $a2, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006afa18: lw $a0, 0xbc($s1)
    a1 = s0;                                                    // 0x006afa1c: move $a1, $s0
    func_006b29f8();  // 6b29f8                                 // 0x006afa20: jal 0x6b29f8
    a2 = 0x00709130;  // a2 + -0x6ed0                           // 0x006afa24: addiu $a2, $a2, -0x6ed0
    s0 = v0;                                                    // 0x006afa28: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006afa2c: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006afa30: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006afa34: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6afa40; }  // 0x006afa38: beqzl $v0, 0x6afa40
    /* (delay slot executed only when the branch above is taken) */  // 0x006afa3c: sw $s0, 0xbc($s1)
label_0x6afa40:
    v0 = *(int32_t*)(s3);                                       // 0x006afa40: lw $v0, 0($s3)
    v0 = v0 | 0x20;                                             // 0x006afa44: ori $v0, $v0, 0x20
    *(uint32_t*)(s3) = v0;                                      // 0x006afa48: sw $v0, 0($s3)
label_0x6afa4c:
    v0 = 0x71 << 16;                                            // 0x006afa4c: lui $v0, 0x71
label_0x6afa50:
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006afa50: lw $a0, 0xbc($s1)
    s0 = 0x00709158;  // v0 + -0x6ea8                           // 0x006afa54: addiu $s0, $v0, -0x6ea8
    func_006af448();  // 6af448                                 // 0x006afa58: jal 0x6af448
    a1 = s0;                                                    // 0x006afa5c: move $a1, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x90); goto label_0x6afac4; }  // 0x006afa60: bnezl $v0, 0x6afac4
    /* (delay slot executed only when the branch above is taken) */  // 0x006afa64: lw $v0, 0x90($s1)
    a0 = sp;                                                    // 0x006afa68: move $a0, $sp
    a1 = 0;                                                     // 0x006afa6c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006afa70: jal 0x107c70
    a2 = 0x10;                                                  // 0x006afa74: addiu $a2, $zero, 0x10
    a1 = 0x71 << 16;                                            // 0x006afa78: lui $a1, 0x71
    a2 = *(int32_t*)((s1) + 0xc4);                              // 0x006afa7c: lw $a2, 0xc4($s1)
    a1 = 0x00709168;  // a1 + -0x6e98                           // 0x006afa80: addiu $a1, $a1, -0x6e98
    func_0010a4d8();  // 10a4d8                                 // 0x006afa84: jal 0x10a4d8
    a0 = sp;                                                    // 0x006afa88: move $a0, $sp
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006afa8c: lw $a0, 0xbc($s1)
    a1 = s0;                                                    // 0x006afa90: move $a1, $s0
    func_006b29f8();  // 6b29f8                                 // 0x006afa94: jal 0x6b29f8
    a2 = sp;                                                    // 0x006afa98: move $a2, $sp
    s0 = v0;                                                    // 0x006afa9c: move $s0, $v0
    if (s0 == 0) goto label_0x6afb4c;                           // 0x006afaa0: beqz $s0, 0x6afb4c
    v0 = -1;                                                    // 0x006afaa4: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x006afaa8: lw $v0, 0xbc($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0xbc) = s0; goto label_0x6afab4; }  // 0x006afaac: beqzl $v0, 0x6afab4
    /* (delay slot executed only when the branch above is taken) */  // 0x006afab0: sw $s0, 0xbc($s1)
label_0x6afab4:
    v0 = *(int32_t*)(s3);                                       // 0x006afab4: lw $v0, 0($s3)
    v0 = v0 | 0x40;                                             // 0x006afab8: ori $v0, $v0, 0x40
    *(uint32_t*)(s3) = v0;                                      // 0x006afabc: sw $v0, 0($s3)
    v0 = *(int32_t*)((s1) + 0x90);                              // 0x006afac0: lw $v0, 0x90($s1)
label_0x6afac4:
    if (v0 == 0) goto label_0x6afb4c;                           // 0x006afac4: beqz $v0, 0x6afb4c
    v0 = 0;                                                     // 0x006afac8: move $v0, $zero
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006afacc: lw $v0, 8($s1)
    if (v0 != 0) goto label_0x6afb4c;                           // 0x006afad0: bnez $v0, 0x6afb4c
    v0 = 0;                                                     // 0x006afad4: move $v0, $zero
    a1 = 0x71 << 16;                                            // 0x006afad8: lui $a1, 0x71
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006afadc: lw $a0, 0xbc($s1)
    func_006af448();  // 6af448                                 // 0x006afae0: jal 0x6af448
    a1 = 0x00709170;  // a1 + -0x6e90                           // 0x006afae4: addiu $a1, $a1, -0x6e90
    s0 = v0;                                                    // 0x006afae8: move $s0, $v0
    if (s0 == 0) goto label_0x6afb48;                           // 0x006afaec: beqz $s0, 0x6afb48
    a1 = 0x71 << 16;                                            // 0x006afaf0: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006afaf4: lw $a0, 0xc($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006afaf8: jal 0x6b3b90
    a1 = 0x00709180;  // a1 + -0x6e80                           // 0x006afafc: addiu $a1, $a1, -0x6e80
    if (v0 != 0) goto label_0x6afb4c;                           // 0x006afb00: bnez $v0, 0x6afb4c
    v0 = 0;                                                     // 0x006afb04: move $v0, $zero
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006afb08: lw $v1, 4($s0)
    if (v1 == 0) { v1 = *(int32_t*)(s0); goto label_0x6afb24; } // 0x006afb0c: beqzl $v1, 0x6afb24
    /* (delay slot executed only when the branch above is taken) */  // 0x006afb10: lw $v1, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006afb14: lw $v0, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x006afb18: sw $v0, 0($v1)
    goto label_0x6afb28;                                        // 0x006afb1c: b 0x6afb28
    v1 = *(int32_t*)(s0);                                       // 0x006afb20: lw $v1, 0($s0)
label_0x6afb24:
    *(uint32_t*)((s1) + 0xbc) = v1;                             // 0x006afb24: sw $v1, 0xbc($s1)
label_0x6afb28:
    if (v1 == 0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6afb3c; }  // 0x006afb28: beqzl $v1, 0x6afb3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006afb2c: sw $zero, 4($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006afb30: lw $v0, 4($s0)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006afb34: sw $v0, 4($v1)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006afb38: sw $zero, 4($s0)
label_0x6afb3c:
    a0 = s0;                                                    // 0x006afb3c: move $a0, $s0
    func_006b2ad8();  // 6b2ad8                                 // 0x006afb40: jal 0x6b2ad8
    *(uint32_t*)(s0) = 0;                                       // 0x006afb44: sw $zero, 0($s0)
label_0x6afb48:
    v0 = 0;                                                     // 0x006afb48: move $v0, $zero
label_0x6afb4c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006afb4c: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006afb50: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006afb54: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006afb58: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006afb5c: ld $s0, 0x10($sp)
    return;                                                     // 0x006afb60: jr $ra
    sp = sp + 0x60;                                             // 0x006afb64: addiu $sp, $sp, 0x60
}