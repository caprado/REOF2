void func_006bd5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006bd5b0: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006bd5b4: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006bd5b8: sd $s6, 0xa0($sp)
    s7 = a1;                                                    // 0x006bd5bc: move $s7, $a1
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006bd5c0: sd $s5, 0x90($sp)
    s6 = a3;                                                    // 0x006bd5c4: move $s6, $a3
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006bd5c8: sd $fp, 0xc0($sp)
    s5 = a2;                                                    // 0x006bd5cc: move $s5, $a2
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006bd5d0: sd $s4, 0x80($sp)
    fp = 0;                                                     // 0x006bd5d4: move $fp, $zero
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006bd5d8: sd $s3, 0x70($sp)
    s4 = 0;                                                     // 0x006bd5dc: move $s4, $zero
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006bd5e0: sd $s2, 0x60($sp)
    s3 = 0;                                                     // 0x006bd5e4: move $s3, $zero
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006bd5e8: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006bd5ec: sd $s0, 0x40($sp)
    s1 = 0;                                                     // 0x006bd5f0: move $s1, $zero
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006bd5f4: sd $ra, 0xd0($sp)
    func_006ca3e0();  // 6ca3e0                                 // 0x006bd5f8: jal 0x6ca3e0
    s0 = 8;                                                     // 0x006bd5fc: addiu $s0, $zero, 8
    s2 = v0;                                                    // 0x006bd600: move $s2, $v0
    if (s2 != 0) goto label_0x6bd664;                           // 0x006bd604: bnez $s2, 0x6bd664
    a0 = 0xd;                                                   // 0x006bd608: addiu $a0, $zero, 0xd
    a1 = 0x68;                                                  // 0x006bd60c: addiu $a1, $zero, 0x68
    a2 = 0x21;                                                  // 0x006bd610: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bd614: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bd618: jal 0x6d3230
    t0 = 0;                                                     // 0x006bd61c: move $t0, $zero
    goto label_0x6bd81c;                                        // 0x006bd620: b 0x6bd81c
    v0 = 0;                                                     // 0x006bd624: move $v0, $zero
label_0x6bd628:
    a1 = 0x68;                                                  // 0x006bd628: addiu $a1, $zero, 0x68
    goto label_0x6bd650;                                        // 0x006bd62c: b 0x6bd650
    a2 = 0x21;                                                  // 0x006bd630: addiu $a2, $zero, 0x21
label_0x6bd634:
    a0 = 0xd;                                                   // 0x006bd634: addiu $a0, $zero, 0xd
    a1 = 0x68;                                                  // 0x006bd638: addiu $a1, $zero, 0x68
    goto label_0x6bd650;                                        // 0x006bd63c: b 0x6bd650
    a2 = 0x21;                                                  // 0x006bd640: addiu $a2, $zero, 0x21
label_0x6bd644:
    a0 = 0xd;                                                   // 0x006bd644: addiu $a0, $zero, 0xd
label_0x6bd648:
    a1 = 0x68;                                                  // 0x006bd648: addiu $a1, $zero, 0x68
    a2 = 0x80;                                                  // 0x006bd64c: addiu $a2, $zero, 0x80
label_0x6bd650:
    a3 = 0;                                                     // 0x006bd650: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bd654: jal 0x6d3230
    t0 = 0;                                                     // 0x006bd658: move $t0, $zero
    goto label_0x6bd808;                                        // 0x006bd65c: b 0x6bd808
    /* nop */                                                   // 0x006bd660: nop 
label_0x6bd664:
    func_006d33e8();  // 6d33e8                                 // 0x006bd664: jal 0x6d33e8
    /* nop */                                                   // 0x006bd668: nop 
    goto label_0x6bd6f4;                                        // 0x006bd66c: b 0x6bd6f4
    t0 = s1 - s3;                                               // 0x006bd670: subu $t0, $s1, $s3
    /* nop */                                                   // 0x006bd674: nop 
label_0x6bd678:
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006bd678: ld $a2, 0x18($sp)
label_0x6bd67c:
    s0 = (int64_t)a2 << 0x20;                                   // 0x006bd67c: dsll32 $s0, $a2, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006bd680: dsra32 $s0, $s0, 0
    v1 = s1 - s3;                                               // 0x006bd684: subu $v1, $s1, $s3
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006bd688: slt $v0, $v1, $s0
    if (v0 == 0) goto label_0x6bd6e4;                           // 0x006bd68c: beqz $v0, 0x6bd6e4
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006bd690: lw $v0, 0x18($sp)
    s0 = s0 - v1;                                               // 0x006bd694: subu $s0, $s0, $v1
    a0 = s2;                                                    // 0x006bd698: move $a0, $s2
    func_006ca490();  // 6ca490                                 // 0x006bd69c: jal 0x6ca490
    a1 = s1 + s0;                                               // 0x006bd6a0: addu $a1, $s1, $s0
    if (v0 == 0) goto label_0x6bd628;                           // 0x006bd6a4: beqz $v0, 0x6bd628
    a0 = 0xd;                                                   // 0x006bd6a8: addiu $a0, $zero, 0xd
    if (s0 <= 0) goto label_0x6bd6e4;                           // 0x006bd6ac: blez $s0, 0x6bd6e4
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006bd6b0: lw $v0, 0x18($sp)
    /* nop */                                                   // 0x006bd6b4: nop 
label_0x6bd6b8:
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006bd6b8: lw $a1, 4($s2)
    a0 = s5;                                                    // 0x006bd6bc: move $a0, $s5
    a2 = s0;                                                    // 0x006bd6c0: move $a2, $s0
    func_006c2ab0();  // 6c2ab0                                 // 0x006bd6c4: jal 0x6c2ab0
    a1 = a1 + s1;                                               // 0x006bd6c8: addu $a1, $a1, $s1
    a0 = v0;                                                    // 0x006bd6cc: move $a0, $v0
    if (a0 <= 0) goto label_0x6bd644;                           // 0x006bd6d0: blez $a0, 0x6bd644
    s0 = s0 - a0;                                               // 0x006bd6d4: subu $s0, $s0, $a0
    if (s0 > 0) goto label_0x6bd6b8;                            // 0x006bd6d8: bgtz $s0, 0x6bd6b8
    s1 = s1 + a0;                                               // 0x006bd6dc: addu $s1, $s1, $a0
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x006bd6e0: lw $v0, 0x18($sp)
label_0x6bd6e4:
    if (s4 <= 0) goto label_0x6bd7ec;                           // 0x006bd6e4: blez $s4, 0x6bd7ec
    s3 = s3 + v0;                                               // 0x006bd6e8: addu $s3, $s3, $v0
label_0x6bd6ec:
    s0 = 8;                                                     // 0x006bd6ec: addiu $s0, $zero, 8
label_0x6bd6f0:
    t0 = s1 - s3;                                               // 0x006bd6f0: subu $t0, $s1, $s3
label_0x6bd6f4:
    v0 = (s0 < t0) ? 1 : 0;                                     // 0x006bd6f4: slt $v0, $s0, $t0
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6bd74c; }  // 0x006bd6f8: bnezl $v0, 0x6bd74c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd6fc: lw $v0, 4($s2)
    s0 = s0 - t0;                                               // 0x006bd700: subu $s0, $s0, $t0
    a0 = s2;                                                    // 0x006bd704: move $a0, $s2
    func_006ca490();  // 6ca490                                 // 0x006bd708: jal 0x6ca490
    a1 = s1 + s0;                                               // 0x006bd70c: addu $a1, $s1, $s0
    if (v0 == 0) goto label_0x6bd634;                           // 0x006bd710: beqz $v0, 0x6bd634
    a2 = s0;                                                    // 0x006bd714: move $a2, $s0
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006bd718: lw $a1, 4($s2)
    a0 = s5;                                                    // 0x006bd71c: move $a0, $s5
    func_006c2ab0();  // 6c2ab0                                 // 0x006bd720: jal 0x6c2ab0
    a1 = a1 + s1;                                               // 0x006bd724: addu $a1, $a1, $s1
    a0 = v0;                                                    // 0x006bd728: move $a0, $v0
    if (a0 >= 0) goto label_0x6bd73c;                           // 0x006bd72c: bgez $a0, 0x6bd73c
    v0 = (0 < a0) ? 1 : 0;                                      // 0x006bd730: slt $v0, $zero, $a0
    if (s1 == s3) { a0 = 0xd; goto label_0x6bd648; }            // 0x006bd734: beql $s1, $s3, 0x6bd648
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd738: addiu $a0, $zero, 0xd
label_0x6bd73c:
    v1 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006bd73c: mult $v1, $v0, $a0
    s1 = v1 + s1;                                               // 0x006bd740: addu $s1, $v1, $s1
    t0 = s1 - s3;                                               // 0x006bd744: subu $t0, $s1, $s3
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006bd748: lw $v0, 4($s2)
label_0x6bd74c:
    a0 = sp;                                                    // 0x006bd74c: move $a0, $sp
    a1 = sp + 0x18;                                             // 0x006bd750: addiu $a1, $sp, 0x18
    v0 = v0 + s3;                                               // 0x006bd754: addu $v0, $v0, $s3
    a2 = sp + 0x10;                                             // 0x006bd758: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006bd75c: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006bd760: addiu $a3, $sp, 0x14
    func_006bee60();  // 6bee60                                 // 0x006bd764: jal 0x6bee60
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd768: sw $v0, 0x30($sp)
    v1 = v0 & 0x80;                                             // 0x006bd76c: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6bd7a0;                           // 0x006bd770: beqz $v1, 0x6bd7a0
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006bd774: sw $v0, 0xc($sp)
    func_006d3440();  // 6d3440                                 // 0x006bd778: jal 0x6d3440
    /* nop */                                                   // 0x006bd77c: nop 
    v0 = v0 & 0xfff;                                            // 0x006bd780: andi $v0, $v0, 0xfff
    v1 = 0x89;                                                  // 0x006bd784: addiu $v1, $zero, 0x89
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bd788: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bd78c: dsra32 $v0, $v0, 0
    if (v0 != v1) goto label_0x6bd808;                          // 0x006bd790: bne $v0, $v1, 0x6bd808
    /* nop */                                                   // 0x006bd794: nop 
    func_006d3410();  // 6d3410                                 // 0x006bd798: jal 0x6d3410
    /* nop */                                                   // 0x006bd79c: nop 
label_0x6bd7a0:
    a0 = *(int32_t*)(sp);                                       // 0x006bd7a0: lw $a0, 0($sp)
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006bd7a4: lw $v1, 0x30($sp)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006bd7a8: lw $v0, 0xc($sp)
    a0 = a0 - v1;                                               // 0x006bd7ac: subu $a0, $a0, $v1
    v0 = v0 & 1;                                                // 0x006bd7b0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6bd7c4;                           // 0x006bd7b4: beqz $v0, 0x6bd7c4
    s3 = s3 + a0;                                               // 0x006bd7b8: addu $s3, $s3, $a0
    goto label_0x6bd6ec;                                        // 0x006bd7bc: b 0x6bd6ec
    s4 = s4 + 1;                                                // 0x006bd7c0: addiu $s4, $s4, 1
label_0x6bd7c4:
    if (s4 == 0) goto label_0x6bd678;                           // 0x006bd7c4: beqz $s4, 0x6bd678
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bd7c8: ld $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6bd67c;                           // 0x006bd7cc: bnez $v0, 0x6bd67c
    a2 = v0;                                                    // 0x006bd7d0: move $a2, $v0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd7d4: lw $v0, 0x10($sp)
    if (v0 != 0) goto label_0x6bd67c;                           // 0x006bd7d8: bnez $v0, 0x6bd67c
    /* nop */                                                   // 0x006bd7dc: nop 
    s4 = s4 + -1;                                               // 0x006bd7e0: addiu $s4, $s4, -1
    if (s4 > 0) goto label_0x6bd6f0;                            // 0x006bd7e4: bgtz $s4, 0x6bd6f0
    s0 = 8;                                                     // 0x006bd7e8: addiu $s0, $zero, 8
label_0x6bd7ec:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006bd7ec: lw $v0, 4($s2)
    a0 = s6;                                                    // 0x006bd7f0: move $a0, $s6
    a2 = s3;                                                    // 0x006bd7f4: move $a2, $s3
    a1 = sp + 0x30;                                             // 0x006bd7f8: addiu $a1, $sp, 0x30
    /* call function at address in s7 */                        // 0x006bd7fc: jalr $s7
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd800: sw $v0, 0x30($sp)
    fp = v0;                                                    // 0x006bd804: move $fp, $v0
label_0x6bd808:
    if (s2 == 0) goto label_0x6bd81c;                           // 0x006bd808: beqz $s2, 0x6bd81c
    v0 = fp;                                                    // 0x006bd80c: move $v0, $fp
    func_006ca438();  // 6ca438                                 // 0x006bd810: jal 0x6ca438
    a0 = s2;                                                    // 0x006bd814: move $a0, $s2
    v0 = fp;                                                    // 0x006bd818: move $v0, $fp
label_0x6bd81c:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006bd81c: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006bd820: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006bd824: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006bd828: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006bd82c: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006bd830: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006bd834: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006bd838: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006bd83c: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006bd840: ld $s0, 0x40($sp)
    return;                                                     // 0x006bd844: jr $ra
    sp = sp + 0xe0;                                             // 0x006bd848: addiu $sp, $sp, 0xe0
}