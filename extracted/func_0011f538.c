void func_0011f538() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0011f538: addiu $sp, $sp, -0x10
    t4 = a0;                                                    // 0x0011f53c: move $t4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0011f540: sd $s0, 0($sp)
    v1 = a1;                                                    // 0x0011f544: move $v1, $a1
    a3 = (int64_t)v1 << 0x20;                                   // 0x0011f548: dsll32 $a3, $v1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x0011f54c: dsra32 $a3, $a3, 0
    t3 = (int64_t)v1 >> 0x20;                                   // 0x0011f550: dsra32 $t3, $v1, 0
    v0 = 0x7fff << 16;                                          // 0x0011f554: lui $v0, 0x7fff
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x0011f558: ori $v0, $v0, 0xffff
    t1 = t3 & v0;                                               // 0x0011f55c: and $t1, $t3, $v0
    v1 = t4;                                                    // 0x0011f560: move $v1, $t4
    a2 = (int64_t)v1 << 0x20;                                   // 0x0011f564: dsll32 $a2, $v1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x0011f568: dsra32 $a2, $a2, 0
    t2 = (int64_t)v1 >> 0x20;                                   // 0x0011f56c: dsra32 $t2, $v1, 0
    t0 = t2 & v0;                                               // 0x0011f570: and $t0, $t2, $v0
    v1 = 0x7ff0 << 16;                                          // 0x0011f574: lui $v1, 0x7ff0
    v0 = -a3;                                                   // 0x0011f578: negu $v0, $a3
    v0 = a3 | v0;                                               // 0x0011f57c: or $v0, $a3, $v0
    v0 = (unsigned)v0 >> 0x1f;                                  // 0x0011f580: srl $v0, $v0, 0x1f
    v0 = t1 | v0;                                               // 0x0011f584: or $v0, $t1, $v0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x0011f588: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x11f5b0;                           // 0x0011f58c: bnez $v0, 0x11f5b0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0011f590: sd $ra, 8($sp)
    v0 = -a2;                                                   // 0x0011f594: negu $v0, $a2
    v0 = a2 | v0;                                               // 0x0011f598: or $v0, $a2, $v0
    v0 = (unsigned)v0 >> 0x1f;                                  // 0x0011f59c: srl $v0, $v0, 0x1f
    v0 = t0 | v0;                                               // 0x0011f5a0: or $v0, $t0, $v0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x0011f5a4: sltu $v0, $v1, $v0
    if (v0 == 0) { v0 = 0xc010 << 16; goto label_0x11f5c8; }    // 0x0011f5a8: beqzl $v0, 0x11f5c8
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f5ac: lui $v0, 0xc010
label_0x11f5b0:
    a0 = a1;                                                    // 0x0011f5b0: move $a0, $a1
    a1 = t4;                                                    // 0x0011f5b4: move $a1, $t4
    func_00111998();  // 111998                                 // 0x0011f5b8: jal 0x111998
    /* nop */                                                   // 0x0011f5bc: nop 
    goto label_0x11f868;                                        // 0x0011f5c0: b 0x11f868
    s0 = *(int64_t*)(sp);                                       // 0x0011f5c4: ld $s0, 0($sp)
label_0x11f5c8:
    v0 = t3 + v0;                                               // 0x0011f5c8: addu $v0, $t3, $v0
    v0 = v0 | a3;                                               // 0x0011f5cc: or $v0, $v0, $a3
    if (v0 != 0) { v0 = t3 >> 0x1e; goto label_0x11f5e8; }      // 0x0011f5d0: bnezl $v0, 0x11f5e8
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f5d4: sra $v0, $t3, 0x1e
    s0 = *(int64_t*)(sp);                                       // 0x0011f5d8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0011f5dc: ld $ra, 8($sp)
    return func_001216e8();  // Tail call                       // 0x0011f5e0: j 0x1216e8
    sp = sp + 0x10;                                             // 0x0011f5e4: addiu $sp, $sp, 0x10
label_0x11f5e8:
    v1 = (unsigned)t2 >> 0x1f;                                  // 0x0011f5e8: srl $v1, $t2, 0x1f
    v0 = v0 & 2;                                                // 0x0011f5ec: andi $v0, $v0, 2
    a0 = t0 | a2;                                               // 0x0011f5f0: or $a0, $t0, $a2
    if (a0 != 0) goto label_0x11f640;                           // 0x0011f5f4: bnez $a0, 0x11f640
    s0 = v1 | v0;                                               // 0x0011f5f8: or $s0, $v1, $v0
    v1 = 2;                                                     // 0x0011f5fc: addiu $v1, $zero, 2
    at = 0x22 << 16;                                            // 0x0011f600: lui $at, 0x22
    v0 = g_00221510;  // Global at 0x00221510                   // 0x0011f604: ld $v0, 0x1510($at)
    if (s0 == v1) { s0 = *(int64_t*)(sp); goto label_0x11f868; }  // 0x0011f608: beql $s0, $v1, 0x11f868
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f60c: ld $s0, 0($sp)
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x0011f610: slti $v0, $s0, 3
    if (v0 == 0) { v1 = 3; goto label_0x11f630; }               // 0x0011f614: beqzl $v0, 0x11f630
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f618: addiu $v1, $zero, 3
    if (s0 < 0) { v0 = t1 | a3; goto label_0x11f644; }          // 0x0011f61c: bltzl $s0, 0x11f644
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f620: or $v0, $t1, $a3
    v0 = t4;                                                    // 0x0011f624: move $v0, $t4
    goto label_0x11f868;                                        // 0x0011f628: b 0x11f868
    s0 = *(int64_t*)(sp);                                       // 0x0011f62c: ld $s0, 0($sp)
label_0x11f630:
    at = 0x22 << 16;                                            // 0x0011f630: lui $at, 0x22
    v0 = g_00221518;  // Global at 0x00221518                   // 0x0011f634: ld $v0, 0x1518($at)
    if (s0 == v1) { s0 = *(int64_t*)(sp); goto label_0x11f868; }  // 0x0011f638: beql $s0, $v1, 0x11f868
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f63c: ld $s0, 0($sp)
label_0x11f640:
    v0 = t1 | a3;                                               // 0x0011f640: or $v0, $t1, $a3
label_0x11f644:
    if (v0 == 0) goto label_0x11f730;                           // 0x0011f644: beqz $v0, 0x11f730
    v0 = 0x7ff0 << 16;                                          // 0x0011f648: lui $v0, 0x7ff0
    if (t1 != v0) goto label_0x11f728;                          // 0x0011f64c: bne $t1, $v0, 0x11f728
    /* nop */                                                   // 0x0011f650: nop 
    if (t0 != t1) goto label_0x11f6c8;                          // 0x0011f654: bne $t0, $t1, 0x11f6c8
    v0 = 1;                                                     // 0x0011f658: addiu $v0, $zero, 1
    v1 = 1;                                                     // 0x0011f65c: addiu $v1, $zero, 1
    at = 0x22 << 16;                                            // 0x0011f660: lui $at, 0x22
    v0 = g_00221520;  // Global at 0x00221520                   // 0x0011f664: ld $v0, 0x1520($at)
    if (s0 == v1) { s0 = *(int64_t*)(sp); goto label_0x11f868; }  // 0x0011f668: beql $s0, $v1, 0x11f868
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f66c: ld $s0, 0($sp)
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x0011f670: slti $v0, $s0, 2
    if (v0 == 0) { v1 = 2; goto label_0x11f698; }               // 0x0011f674: beqzl $v0, 0x11f698
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f678: addiu $v1, $zero, 2
    at = 0x22 << 16;                                            // 0x0011f67c: lui $at, 0x22
    v0 = g_00221528;  // Global at 0x00221528                   // 0x0011f680: ld $v0, 0x1528($at)
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x11f868; } // 0x0011f684: beqzl $s0, 0x11f868
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f688: ld $s0, 0($sp)
    goto label_0x11f728;                                        // 0x0011f68c: b 0x11f728
    v0 = 0x7ff0 << 16;                                          // 0x0011f690: lui $v0, 0x7ff0
    /* nop */                                                   // 0x0011f694: nop 
label_0x11f698:
    at = 0x22 << 16;                                            // 0x0011f698: lui $at, 0x22
    v0 = g_00221530;  // Global at 0x00221530                   // 0x0011f69c: ld $v0, 0x1530($at)
    if (s0 == v1) { s0 = *(int64_t*)(sp); goto label_0x11f868; }  // 0x0011f6a0: beql $s0, $v1, 0x11f868
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f6a4: ld $s0, 0($sp)
    v0 = 3;                                                     // 0x0011f6a8: addiu $v0, $zero, 3
    if (s0 != v0) { v0 = 0x7ff0 << 16; goto label_0x11f728; }   // 0x0011f6ac: bnel $s0, $v0, 0x11f728
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f6b0: lui $v0, 0x7ff0
    at = 0x22 << 16;                                            // 0x0011f6b4: lui $at, 0x22
    v0 = g_00221538;  // Global at 0x00221538                   // 0x0011f6b8: ld $v0, 0x1538($at)
    goto label_0x11f868;                                        // 0x0011f6bc: b 0x11f868
    s0 = *(int64_t*)(sp);                                       // 0x0011f6c0: ld $s0, 0($sp)
    /* nop */                                                   // 0x0011f6c4: nop 
label_0x11f6c8:
    if (s0 == v0) goto label_0x11f718;                          // 0x0011f6c8: beq $s0, $v0, 0x11f718
    v1 = 0x22 << 16;                                            // 0x0011f6cc: lui $v1, 0x22
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x0011f6d0: slti $v0, $s0, 2
    if (v0 == 0) goto label_0x11f6f0;                           // 0x0011f6d4: beqz $v0, 0x11f6f0
    v1 = 2;                                                     // 0x0011f6d8: addiu $v1, $zero, 2
    v0 = 0;                                                     // 0x0011f6dc: move $v0, $zero
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x11f868; } // 0x0011f6e0: beqzl $s0, 0x11f868
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f6e4: ld $s0, 0($sp)
    goto label_0x11f728;                                        // 0x0011f6e8: b 0x11f728
    v0 = 0x7ff0 << 16;                                          // 0x0011f6ec: lui $v0, 0x7ff0
label_0x11f6f0:
    at = 0x22 << 16;                                            // 0x0011f6f0: lui $at, 0x22
    v0 = g_00221540;  // Global at 0x00221540                   // 0x0011f6f4: ld $v0, 0x1540($at)
    if (s0 == v1) goto label_0x11f864;                          // 0x0011f6f8: beq $s0, $v1, 0x11f864
    v1 = 3;                                                     // 0x0011f6fc: addiu $v1, $zero, 3
    at = 0x22 << 16;                                            // 0x0011f700: lui $at, 0x22
    v0 = g_00221548;  // Global at 0x00221548                   // 0x0011f704: ld $v0, 0x1548($at)
    if (s0 == v1) { s0 = *(int64_t*)(sp); goto label_0x11f868; }  // 0x0011f708: beql $s0, $v1, 0x11f868
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f70c: ld $s0, 0($sp)
    goto label_0x11f728;                                        // 0x0011f710: b 0x11f728
    v0 = 0x7ff0 << 16;                                          // 0x0011f714: lui $v0, 0x7ff0
label_0x11f718:
    v0 = g_00221508;  // Global at 0x00221508                   // 0x0011f718: ld $v0, 0x1508($v1)
    goto label_0x11f868;                                        // 0x0011f71c: b 0x11f868
    s0 = *(int64_t*)(sp);                                       // 0x0011f720: ld $s0, 0($sp)
    /* nop */                                                   // 0x0011f724: nop 
label_0x11f728:
    if (t0 != v0) goto label_0x11f750;                          // 0x0011f728: bne $t0, $v0, 0x11f750
    v1 = t0 - t1;                                               // 0x0011f72c: subu $v1, $t0, $t1
label_0x11f730:
    at = 0x22 << 16;                                            // 0x0011f730: lui $at, 0x22
    v0 = g_00221550;  // Global at 0x00221550                   // 0x0011f734: ld $v0, 0x1550($at)
    if (t2 < 0) goto label_0x11f864;                            // 0x0011f738: bltz $t2, 0x11f864
    s0 = *(int64_t*)(sp);                                       // 0x0011f73c: ld $s0, 0($sp)
    at = 0x22 << 16;                                            // 0x0011f740: lui $at, 0x22
    v0 = g_00221558;  // Global at 0x00221558                   // 0x0011f744: ld $v0, 0x1558($at)
    goto label_0x11f86c;                                        // 0x0011f748: b 0x11f86c
    ra = *(int64_t*)((sp) + 8);                                 // 0x0011f74c: ld $ra, 8($sp)
label_0x11f750:
    at = 0x22 << 16;                                            // 0x0011f750: lui $at, 0x22
    a0 = g_00221560;  // Global at 0x00221560                   // 0x0011f754: ld $a0, 0x1560($at)
    v1 = v1 >> 0x14;                                            // 0x0011f758: sra $v1, $v1, 0x14
    v0 = (v1 < 0x3d) ? 1 : 0;                                   // 0x0011f75c: slti $v0, $v1, 0x3d
    if (v0 == 0) goto label_0x11f7a8;                           // 0x0011f760: beqz $v0, 0x11f7a8
    v0 = 1;                                                     // 0x0011f764: addiu $v0, $zero, 1
    if (t3 >= 0) goto label_0x11f77c;                           // 0x0011f768: bgez $t3, 0x11f77c
    v0 = (v1 < -0x3c) ? 1 : 0;                                  // 0x0011f76c: slti $v0, $v1, -0x3c
    a0 = 0;                                                     // 0x0011f770: move $a0, $zero
    if (v0 != 0) goto label_0x11f7a8;                           // 0x0011f774: bnez $v0, 0x11f7a8
    v0 = 1;                                                     // 0x0011f778: addiu $v0, $zero, 1
label_0x11f77c:
    a0 = t4;                                                    // 0x0011f77c: move $a0, $t4
    func_00111ce0();  // 111ce0                                 // 0x0011f780: jal 0x111ce0
    /* nop */                                                   // 0x0011f784: nop 
    a0 = v0;                                                    // 0x0011f788: move $a0, $v0
    func_00121bb0();  // 121bb0                                 // 0x0011f78c: jal 0x121bb0
    /* nop */                                                   // 0x0011f790: nop 
    a0 = v0;                                                    // 0x0011f794: move $a0, $v0
    func_001216e8();  // 1216e8                                 // 0x0011f798: jal 0x1216e8
    /* nop */                                                   // 0x0011f79c: nop 
    a0 = v0;                                                    // 0x0011f7a0: move $a0, $v0
    v0 = 1;                                                     // 0x0011f7a4: addiu $v0, $zero, 1
label_0x11f7a8:
    if (s0 == v0) goto label_0x11f7e0;                          // 0x0011f7a8: beq $s0, $v0, 0x11f7e0
    v1 = 0x8000 << 16;                                          // 0x0011f7ac: lui $v1, 0x8000
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x0011f7b0: slti $v0, $s0, 2
    if (v0 == 0) goto label_0x11f7d0;                           // 0x0011f7b4: beqz $v0, 0x11f7d0
    v0 = 2;                                                     // 0x0011f7b8: addiu $v0, $zero, 2
    v0 = a0;                                                    // 0x0011f7bc: move $v0, $a0
    if (s0 == 0) goto label_0x11f868;                           // 0x0011f7c0: beqz $s0, 0x11f868
    s0 = *(int64_t*)(sp);                                       // 0x0011f7c4: ld $s0, 0($sp)
    goto label_0x11f840;                                        // 0x0011f7c8: b 0x11f840
    /* nop */                                                   // 0x0011f7cc: nop 
label_0x11f7d0:
    if (s0 == v0) goto label_0x11f810;                          // 0x0011f7d0: beq $s0, $v0, 0x11f810
    /* nop */                                                   // 0x0011f7d4: nop 
    goto label_0x11f840;                                        // 0x0011f7d8: b 0x11f840
    /* nop */                                                   // 0x0011f7dc: nop 
label_0x11f7e0:
    v0 = a0;                                                    // 0x0011f7e0: move $v0, $a0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0011f7e4: dsra32 $v0, $v0, 0
    a1 = 0xffff << 16;                                          // 0x0011f7e8: lui $a1, 0xffff
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x0011f7ec: dsrl32 $a1, $a1, 0
    v0 = v0 ^ v1;                                               // 0x0011f7f0: xor $v0, $v0, $v1
    a0 = a0 & a1;                                               // 0x0011f7f4: and $a0, $a0, $a1
    v0 = (int64_t)v0 << 0x20;                                   // 0x0011f7f8: dsll32 $v0, $v0, 0
    a0 = a0 | v0;                                               // 0x0011f7fc: or $a0, $a0, $v0
    v0 = a0;                                                    // 0x0011f800: move $v0, $a0
    goto label_0x11f868;                                        // 0x0011f804: b 0x11f868
    s0 = *(int64_t*)(sp);                                       // 0x0011f808: ld $s0, 0($sp)
    /* nop */                                                   // 0x0011f80c: nop 
label_0x11f810:
    at = 0x22 << 16;                                            // 0x0011f810: lui $at, 0x22
    a1 = g_00221568;  // Global at 0x00221568                   // 0x0011f814: ld $a1, 0x1568($at)
    func_001119f0();  // 1119f0                                 // 0x0011f818: jal 0x1119f0
    /* nop */                                                   // 0x0011f81c: nop 
    at = 0x22 << 16;                                            // 0x0011f820: lui $at, 0x22
    a0 = g_00221570;  // Global at 0x00221570                   // 0x0011f824: ld $a0, 0x1570($at)
    a1 = v0;                                                    // 0x0011f828: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011f82c: jal 0x1119f0
    /* nop */                                                   // 0x0011f830: nop 
    goto label_0x11f868;                                        // 0x0011f834: b 0x11f868
    s0 = *(int64_t*)(sp);                                       // 0x0011f838: ld $s0, 0($sp)
    /* nop */                                                   // 0x0011f83c: nop 
label_0x11f840:
    at = 0x22 << 16;                                            // 0x0011f840: lui $at, 0x22
    a1 = g_00221578;  // Global at 0x00221578                   // 0x0011f844: ld $a1, 0x1578($at)
    func_001119f0();  // 1119f0                                 // 0x0011f848: jal 0x1119f0
    /* nop */                                                   // 0x0011f84c: nop 
    at = 0x22 << 16;                                            // 0x0011f850: lui $at, 0x22
    a1 = g_00221580;  // Global at 0x00221580                   // 0x0011f854: ld $a1, 0x1580($at)
    a0 = v0;                                                    // 0x0011f858: move $a0, $v0
    func_001119f0();  // 1119f0                                 // 0x0011f85c: jal 0x1119f0
    /* nop */                                                   // 0x0011f860: nop 
label_0x11f864:
    s0 = *(int64_t*)(sp);                                       // 0x0011f864: ld $s0, 0($sp)
label_0x11f868:
    ra = *(int64_t*)((sp) + 8);                                 // 0x0011f868: ld $ra, 8($sp)
label_0x11f86c:
    return;                                                     // 0x0011f86c: jr $ra
    sp = sp + 0x10;                                             // 0x0011f870: addiu $sp, $sp, 0x10
}