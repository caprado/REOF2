void func_006bd490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bd490: addiu $sp, $sp, -0x30
    v0 = 0x109;                                                 // 0x006bd494: addiu $v0, $zero, 0x109
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bd498: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006bd49c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006bd4a0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bd4a4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bd4a8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bd4ac: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006bd4b0: sd $ra, 0x28($sp)
    s3 = *(int32_t*)((a1) + 4);                                 // 0x006bd4b4: lw $s3, 4($a1)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006bd4b8: lw $s0, 4($a0)
    s4 = *(int32_t*)((a1) + 8);                                 // 0x006bd4bc: lw $s4, 8($a1)
    v1 = (s0 < s3) ? 1 : 0;                                     // 0x006bd4c0: slt $v1, $s0, $s3
    if (v1 != 0) goto label_0x6bd684;                           // 0x006bd4c4: bnez $v1, 0x6bd684
    s1 = *(int32_t*)((a0) + 8);                                 // 0x006bd4c8: lw $s1, 8($a0)
    v0 = *(int32_t*)(s2);                                       // 0x006bd4cc: lw $v0, 0($s2)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006bd4d0: slt $v0, $v0, $s0
    if (v0 == 0) { v0 = *(int64_t*)(s4); goto label_0x6bd4f4; } // 0x006bd4d4: beqzl $v0, 0x6bd4f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd4d8: ld $v0, 0($s4)
    a0 = s0 + 1;                                                // 0x006bd4dc: addiu $a0, $s0, 1
    func_006beec8();  // 6beec8                                 // 0x006bd4e0: jal 0x6beec8
    a1 = s2;                                                    // 0x006bd4e4: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bd688; } // 0x006bd4e8: bnezl $v0, 0x6bd688
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd4ec: ld $s0, 0($sp)
    v0 = *(int64_t*)(s4);                                       // 0x006bd4f0: ld $v0, 0($s4)
label_0x6bd4f4:
    a3 = 1;                                                     // 0x006bd4f4: addiu $a3, $zero, 1
    v1 = *(int64_t*)(s1);                                       // 0x006bd4f8: ld $v1, 0($s1)
    a0 = (a3 < s3) ? 1 : 0;                                     // 0x006bd4fc: slt $a0, $a3, $s3
    t2 = *(int32_t*)((s2) + 8);                                 // 0x006bd500: lw $t2, 8($s2)
    v1 = v1 - v0;  // 64-bit                                    // 0x006bd504: dsubu $v1, $v1, $v0
    *(uint64_t*)(t2) = v1;                                      // 0x006bd508: sd $v1, 0($t2)
    v0 = *(int64_t*)(s1);                                       // 0x006bd50c: ld $v0, 0($s1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bd510: sltu $v0, $v0, $v1
    t0 = (int64_t)v0 << 0x20;                                   // 0x006bd514: dsll32 $t0, $v0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x006bd518: dsra32 $t0, $t0, 0
    if (a0 == 0) goto label_0x6bd580;                           // 0x006bd51c: beqz $a0, 0x6bd580
    v1 = a3 << 3;                                               // 0x006bd520: sll $v1, $a3, 3
    /* nop */                                                   // 0x006bd524: nop 
label_0x6bd528:
    a3 = a3 + 1;                                                // 0x006bd528: addiu $a3, $a3, 1
    v0 = v1 + s4;                                               // 0x006bd52c: addu $v0, $v1, $s4
    a2 = v1 + s1;                                               // 0x006bd530: addu $a2, $v1, $s1
    a0 = *(int64_t*)(v0);                                       // 0x006bd534: ld $a0, 0($v0)
    a1 = v1 + t2;                                               // 0x006bd538: addu $a1, $v1, $t2
    v0 = *(int64_t*)(a2);                                       // 0x006bd53c: ld $v0, 0($a2)
    t1 = (a3 < s3) ? 1 : 0;                                     // 0x006bd540: slt $t1, $a3, $s3
    v1 = v0 - a0;  // 64-bit                                    // 0x006bd544: dsubu $v1, $v0, $a0
    a0 = v1 + -1;                                               // 0x006bd548: daddiu $a0, $v1, -1
    if (t0 != 0) goto label_0x6bd560;                           // 0x006bd54c: bnez $t0, 0x6bd560
    *(uint64_t*)(a1) = v1;                                      // 0x006bd550: sd $v1, 0($a1)
    v0 = *(int64_t*)(a2);                                       // 0x006bd554: ld $v0, 0($a2)
    goto label_0x6bd570;                                        // 0x006bd558: b 0x6bd570
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bd55c: sltu $v0, $v0, $v1
label_0x6bd560:
    *(uint64_t*)(a1) = a0;                                      // 0x006bd560: sd $a0, 0($a1)
    v0 = *(int64_t*)(a2);                                       // 0x006bd564: ld $v0, 0($a2)
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x006bd568: sltu $v0, $a0, $v0
    v0 = v0 ^ 1;                                                // 0x006bd56c: xori $v0, $v0, 1
label_0x6bd570:
    t0 = (int64_t)v0 << 0x20;                                   // 0x006bd570: dsll32 $t0, $v0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x006bd574: dsra32 $t0, $t0, 0
    if (t1 != 0) goto label_0x6bd528;                           // 0x006bd578: bnez $t1, 0x6bd528
    v1 = a3 << 3;                                               // 0x006bd57c: sll $v1, $a3, 3
label_0x6bd580:
    if (a3 != s0) goto label_0x6bd5b8;                          // 0x006bd580: bne $a3, $s0, 0x6bd5b8
    /* nop */                                                   // 0x006bd584: nop 
    if (t0 != 0) goto label_0x6bd684;                           // 0x006bd588: bnez $t0, 0x6bd684
    v0 = 0x109;                                                 // 0x006bd58c: addiu $v0, $zero, 0x109
    a0 = s0 + -1;                                               // 0x006bd590: addiu $a0, $s0, -1
    s0 = *(int64_t*)(sp);                                       // 0x006bd594: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x006bd598: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bd59c: ld $s2, 0x10($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bd5a0: ld $s1, 8($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bd5a4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bd5a8: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006bd5ac: ld $ra, 0x28($sp)
    return func_006c1c58();  // Tail call                       // 0x006bd5b0: j 0x6c1c58
    sp = sp + 0x30;                                             // 0x006bd5b4: addiu $sp, $sp, 0x30
label_0x6bd5b8:
    if (t0 != 0) goto label_0x6bd5e0;                           // 0x006bd5b8: bnez $t0, 0x6bd5e0
    v0 = (a3 < s0) ? 1 : 0;                                     // 0x006bd5bc: slt $v0, $a3, $s0
    a0 = a3 << 3;                                               // 0x006bd5c0: sll $a0, $a3, 3
    a2 = s0 - a3;                                               // 0x006bd5c4: subu $a2, $s0, $a3
    a1 = s1 + a0;                                               // 0x006bd5c8: addu $a1, $s1, $a0
    a0 = t2 + a0;                                               // 0x006bd5cc: addu $a0, $t2, $a0
    func_006c8d48();  // 6c8d48                                 // 0x006bd5d0: jal 0x6c8d48
    a2 = a2 << 3;                                               // 0x006bd5d4: sll $a2, $a2, 3
    goto label_0x6bd680;                                        // 0x006bd5d8: b 0x6bd680
    *(uint32_t*)((s2) + 4) = s0;                                // 0x006bd5dc: sw $s0, 4($s2)
label_0x6bd5e0:
    if (v0 == 0) goto label_0x6bd61c;                           // 0x006bd5e0: beqz $v0, 0x6bd61c
    a0 = a3 << 3;                                               // 0x006bd5e4: sll $a0, $a3, 3
label_0x6bd5e8:
    a3 = a3 + 1;                                                // 0x006bd5e8: addiu $a3, $a3, 1
    a1 = a0 + s1;                                               // 0x006bd5ec: addu $a1, $a0, $s1
    a0 = a0 + t2;                                               // 0x006bd5f0: addu $a0, $a0, $t2
    v1 = *(int64_t*)(a1);                                       // 0x006bd5f4: ld $v1, 0($a1)
    a2 = (a3 < s0) ? 1 : 0;                                     // 0x006bd5f8: slt $a2, $a3, $s0
    v1 = v1 - t0;  // 64-bit                                    // 0x006bd5fc: dsubu $v1, $v1, $t0
    *(uint64_t*)(a0) = v1;                                      // 0x006bd600: sd $v1, 0($a0)
    v0 = *(int64_t*)(a1);                                       // 0x006bd604: ld $v0, 0($a1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bd608: sltu $v0, $v0, $v1
    t0 = (int64_t)v0 << 0x20;                                   // 0x006bd60c: dsll32 $t0, $v0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x006bd610: dsra32 $t0, $t0, 0
    if (a2 != 0) goto label_0x6bd5e8;                           // 0x006bd614: bnez $a2, 0x6bd5e8
    a0 = a3 << 3;                                               // 0x006bd618: sll $a0, $a3, 3
label_0x6bd61c:
    if (t0 != 0) goto label_0x6bd684;                           // 0x006bd61c: bnez $t0, 0x6bd684
    v0 = 0x109;                                                 // 0x006bd620: addiu $v0, $zero, 0x109
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006bd624: lw $v0, 8($s2)
    v1 = s0 << 3;                                               // 0x006bd628: sll $v1, $s0, 3
    v0 = v0 + v1;                                               // 0x006bd62c: addu $v0, $v0, $v1
    a0 = v0 + -8;                                               // 0x006bd630: addiu $a0, $v0, -8
    v1 = *(int64_t*)(a0);                                       // 0x006bd634: ld $v1, 0($a0)
    if (v1 != 0) { *(uint32_t*)((s2) + 4) = s0; goto label_0x6bd680; }  // 0x006bd638: bnezl $v1, 0x6bd680
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd63c: sw $s0, 4($s2)
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006bd640: slti $v0, $s0, 2
    if (v0 != 0) { *(uint32_t*)((s2) + 4) = s0; goto label_0x6bd680; }  // 0x006bd644: bnezl $v0, 0x6bd680
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd648: sw $s0, 4($s2)
    v1 = a0;                                                    // 0x006bd64c: move $v1, $a0
    v1 = v1 + -8;                                               // 0x006bd650: addiu $v1, $v1, -8
    /* nop */                                                   // 0x006bd654: nop 
label_0x6bd658:
    s0 = s0 + -1;                                               // 0x006bd658: addiu $s0, $s0, -1
    v0 = *(int64_t*)(v1);                                       // 0x006bd65c: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x6bd67c;                           // 0x006bd660: bnez $v0, 0x6bd67c
    a0 = (s0 < 2) ? 1 : 0;                                      // 0x006bd664: slti $a0, $s0, 2
    /* nop */                                                   // 0x006bd668: nop 
    /* nop */                                                   // 0x006bd66c: nop 
    /* nop */                                                   // 0x006bd670: nop 
    if (a0 == 0) { v1 = v1 + -8; goto label_0x6bd658; }         // 0x006bd674: beqzl $a0, 0x6bd658
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd678: addiu $v1, $v1, -8
label_0x6bd67c:
    *(uint32_t*)((s2) + 4) = s0;                                // 0x006bd67c: sw $s0, 4($s2)
label_0x6bd680:
    v0 = 0;                                                     // 0x006bd680: move $v0, $zero
label_0x6bd684:
    s0 = *(int64_t*)(sp);                                       // 0x006bd684: ld $s0, 0($sp)
label_0x6bd688:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bd688: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bd68c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bd690: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bd694: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006bd698: ld $ra, 0x28($sp)
    return;                                                     // 0x006bd69c: jr $ra
    sp = sp + 0x30;                                             // 0x006bd6a0: addiu $sp, $sp, 0x30
}