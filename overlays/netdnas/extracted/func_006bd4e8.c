void func_006bd4e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006bd4e8: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006bd4ec: sd $s6, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006bd4f0: sd $s5, 0xa0($sp)
    s6 = t0;                                                    // 0x006bd4f4: move $s6, $t0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006bd4f8: sd $s4, 0x90($sp)
    s5 = 0;                                                     // 0x006bd4fc: move $s5, $zero
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006bd500: sd $s3, 0x80($sp)
    s4 = a1;                                                    // 0x006bd504: move $s4, $a1
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006bd508: sd $s2, 0x70($sp)
    s3 = a3;                                                    // 0x006bd50c: move $s3, $a3
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006bd510: sd $s1, 0x60($sp)
    s2 = a0;                                                    // 0x006bd514: move $s2, $a0
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006bd518: sd $ra, 0xc0($sp)
    s1 = a2;                                                    // 0x006bd51c: move $s1, $a2
    if (s2 == 0) goto label_0x6bd534;                           // 0x006bd520: beqz $s2, 0x6bd534
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006bd524: sd $s0, 0x50($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006bd528: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6bd550;                           // 0x006bd52c: bnez $v0, 0x6bd550
    s0 = v0;                                                    // 0x006bd530: move $s0, $v0
label_0x6bd534:
    func_006bf6d8();  // 6bf6d8                                 // 0x006bd534: jal 0x6bf6d8
    /* nop */                                                   // 0x006bd538: nop 
    s0 = v0;                                                    // 0x006bd53c: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)(s4); goto label_0x6bd554; } // 0x006bd540: bnezl $s0, 0x6bd554
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd544: lw $v0, 0($s4)
    goto label_0x6bd710;                                        // 0x006bd548: b 0x6bd710
    v0 = 0;                                                     // 0x006bd54c: move $v0, $zero
label_0x6bd550:
    v0 = *(int32_t*)(s4);                                       // 0x006bd550: lw $v0, 0($s4)
label_0x6bd554:
    a0 = sp + 0x30;                                             // 0x006bd554: addiu $a0, $sp, 0x30
    a1 = sp + 0x38;                                             // 0x006bd558: addiu $a1, $sp, 0x38
    a2 = sp + 0x40;                                             // 0x006bd55c: addiu $a2, $sp, 0x40
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd560: sw $v0, 0x30($sp)
    a3 = sp + 0x44;                                             // 0x006bd564: addiu $a3, $sp, 0x44
    func_006bf080();  // 6bf080                                 // 0x006bd568: jal 0x6bf080
    t0 = s1;                                                    // 0x006bd56c: move $t0, $s1
    a0 = v0;                                                    // 0x006bd570: move $a0, $v0
    v0 = a0 & 0x80;                                             // 0x006bd574: andi $v0, $a0, 0x80
    if (v0 != 0) { s5 = 0x65; goto label_0x6bd6d0; }            // 0x006bd578: bnezl $v0, 0x6bd6d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd57c: addiu $s5, $zero, 0x65
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006bd580: lw $a1, 0x30($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006bd584: lw $v0, 0($s4)
    v1 = *(int64_t*)((sp) + 0x38);                              // 0x006bd588: ld $v1, 0x38($sp)
    v0 = a1 - v0;                                               // 0x006bd58c: subu $v0, $a1, $v0
    v0 = s1 - v0;  // 64-bit                                    // 0x006bd590: dsubu $v0, $s1, $v0
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006bd594: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x6bd5a8;                           // 0x006bd598: beqz $v0, 0x6bd5a8
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006bd59c: lw $v0, 0x40($sp)
    goto label_0x6bd6d0;                                        // 0x006bd5a0: b 0x6bd6d0
    s5 = 0x65;                                                  // 0x006bd5a4: addiu $s5, $zero, 0x65
label_0x6bd5a8:
    if (v0 == s3) goto label_0x6bd5b8;                          // 0x006bd5a8: beq $v0, $s3, 0x6bd5b8
    v0 = a0 & 0x20;                                             // 0x006bd5ac: andi $v0, $a0, 0x20
    goto label_0x6bd6d0;                                        // 0x006bd5b0: b 0x6bd6d0
    s5 = 0x95;                                                  // 0x006bd5b4: addiu $s5, $zero, 0x95
label_0x6bd5b8:
    if (v0 == 0) goto label_0x6bd610;                           // 0x006bd5b8: beqz $v0, 0x6bd610
    /* nop */                                                   // 0x006bd5bc: nop 
    *(uint32_t*)((sp) + 0xc) = a0;                              // 0x006bd5c0: sw $a0, 0xc($sp)
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006bd5c4: sd $v1, 0x18($sp)
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x006bd5c8: sw $s3, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = s6;                             // 0x006bd5cc: sw $s6, 0x14($sp)
    *(uint32_t*)((sp) + 0x28) = s4;                             // 0x006bd5d0: sw $s4, 0x28($sp)
    if (s1 == 0) goto label_0x6bd5ec;                           // 0x006bd5d4: beqz $s1, 0x6bd5ec
    *(uint32_t*)(sp) = a1;                                      // 0x006bd5d8: sw $a1, 0($sp)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006bd5dc: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bd5e0: dsra32 $v0, $v0, 0
    goto label_0x6bd5f0;                                        // 0x006bd5e4: b 0x6bd5f0
    v0 = a1 + v0;                                               // 0x006bd5e8: addu $v0, $a1, $v0
label_0x6bd5ec:
    v0 = 0;                                                     // 0x006bd5ec: move $v0, $zero
label_0x6bd5f0:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006bd5f0: sw $v0, 0x20($sp)
    a0 = s0;                                                    // 0x006bd5f4: move $a0, $s0
    func_006bd738();  // 6bd738                                 // 0x006bd5f8: jal 0x6bd738
    a1 = sp;                                                    // 0x006bd5fc: move $a1, $sp
    if (v0 == 0) goto label_0x6bd6d0;                           // 0x006bd600: beqz $v0, 0x6bd6d0
    v0 = *(int32_t*)(sp);                                       // 0x006bd604: lw $v0, 0($sp)
    goto label_0x6bd6b8;                                        // 0x006bd608: b 0x6bd6b8
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd60c: sw $v0, 0x30($sp)
label_0x6bd610:
    if (v1 == 0) goto label_0x6bd694;                           // 0x006bd610: beqz $v1, 0x6bd694
    v1 = v1 + 1;                                                // 0x006bd614: daddiu $v1, $v1, 1
    v0 = *(uint32_t*)(s0);                                      // 0x006bd618: lwu $v0, 0($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006bd61c: slt $v0, $v0, $v1
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6bd634; }  // 0x006bd620: bnezl $v0, 0x6bd634
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd624: lw $a0, 8($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bd628: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6bd664;                           // 0x006bd62c: bnez $v0, 0x6bd664
    a0 = v0;                                                    // 0x006bd630: move $a0, $v0
label_0x6bd634:
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 0x38); goto label_0x6bd648; }  // 0x006bd634: beqzl $a0, 0x6bd648
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd638: lw $a0, 0x38($sp)
    func_006e0178();  // 6e0178                                 // 0x006bd63c: jal 0x6e0178
    /* nop */                                                   // 0x006bd640: nop 
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006bd644: lw $a0, 0x38($sp)
label_0x6bd648:
    func_006e0128();  // 6e0128                                 // 0x006bd648: jal 0x6e0128
    a0 = a0 + 1;                                                // 0x006bd64c: addiu $a0, $a0, 1
    s1 = v0;                                                    // 0x006bd650: move $s1, $v0
    if (s1 != 0) goto label_0x6bd668;                           // 0x006bd654: bnez $s1, 0x6bd668
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006bd658: lw $a1, 0x30($sp)
    goto label_0x6bd6d0;                                        // 0x006bd65c: b 0x6bd6d0
    s5 = 0x21;                                                  // 0x006bd660: addiu $s5, $zero, 0x21
label_0x6bd664:
    s1 = v0;                                                    // 0x006bd664: move $s1, $v0
label_0x6bd668:
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006bd668: lw $a2, 0x38($sp)
    func_00107ab8();  // 107ab8                                 // 0x006bd66c: jal 0x107ab8
    a0 = s1;                                                    // 0x006bd670: move $a0, $s1
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006bd674: lw $v1, 0x38($sp)
    v1 = s1 + v1;                                               // 0x006bd678: addu $v1, $s1, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x006bd67c: sb $zero, 0($v1)
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006bd680: lw $v0, 0x30($sp)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006bd684: lw $v1, 0x38($sp)
    v0 = v0 + v1;                                               // 0x006bd688: addu $v0, $v0, $v1
    goto label_0x6bd6ac;                                        // 0x006bd68c: b 0x6bd6ac
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006bd690: sw $v0, 0x30($sp)
label_0x6bd694:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bd694: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x6bd6a8;                           // 0x006bd698: beqz $a0, 0x6bd6a8
    s1 = 0;                                                     // 0x006bd69c: move $s1, $zero
    func_006e0178();  // 6e0178                                 // 0x006bd6a0: jal 0x6e0178
    /* nop */                                                   // 0x006bd6a4: nop 
label_0x6bd6a8:
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006bd6a8: lw $v1, 0x38($sp)
label_0x6bd6ac:
    *(uint32_t*)(s0) = v1;                                      // 0x006bd6ac: sw $v1, 0($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006bd6b0: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 4) = s3;                                // 0x006bd6b4: sw $s3, 4($s0)
label_0x6bd6b8:
    if (s2 != 0) { *(uint32_t*)(s2) = s0; goto label_0x6bd6c0; }  // 0x006bd6b8: bnezl $s2, 0x6bd6c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd6bc: sw $s0, 0($s2)
label_0x6bd6c0:
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006bd6c0: lw $v1, 0x30($sp)
    v0 = s0;                                                    // 0x006bd6c4: move $v0, $s0
    goto label_0x6bd710;                                        // 0x006bd6c8: b 0x6bd710
    *(uint32_t*)(s4) = v1;                                      // 0x006bd6cc: sw $v1, 0($s4)
label_0x6bd6d0:
    if (s0 == 0) goto label_0x6bd6f8;                           // 0x006bd6d0: beqz $s0, 0x6bd6f8
    a2 = s5;                                                    // 0x006bd6d4: move $a2, $s5
    if (s2 == 0) goto label_0x6bd6ec;                           // 0x006bd6d8: beqz $s2, 0x6bd6ec
    /* nop */                                                   // 0x006bd6dc: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006bd6e0: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6bd6fc;                          // 0x006bd6e4: beq $v0, $s0, 0x6bd6fc
    a0 = 0xd;                                                   // 0x006bd6e8: addiu $a0, $zero, 0xd
label_0x6bd6ec:
    func_006bf760();  // 6bf760                                 // 0x006bd6ec: jal 0x6bf760
    a0 = s0;                                                    // 0x006bd6f0: move $a0, $s0
    a2 = s5;                                                    // 0x006bd6f4: move $a2, $s5
label_0x6bd6f8:
    a0 = 0xd;                                                   // 0x006bd6f8: addiu $a0, $zero, 0xd
label_0x6bd6fc:
    a1 = 0x7e;                                                  // 0x006bd6fc: addiu $a1, $zero, 0x7e
    a3 = 0;                                                     // 0x006bd700: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bd704: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bd708: move $t0, $zero
    v0 = 0;                                                     // 0x006bd70c: move $v0, $zero
label_0x6bd710:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006bd710: ld $ra, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006bd714: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006bd718: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006bd71c: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006bd720: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006bd724: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006bd728: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006bd72c: ld $s0, 0x50($sp)
    return;                                                     // 0x006bd730: jr $ra
    sp = sp + 0xd0;                                             // 0x006bd734: addiu $sp, $sp, 0xd0
}