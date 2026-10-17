void func_001315d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001315d8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001315dc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001315e0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001315e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001315e8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001315ec: sd $s3, 0x18($sp)
    if (s1 != 0) goto label_0x131620;                           // 0x001315f0: bnez $s1, 0x131620
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001315f4: sd $ra, 0x20($sp)
    a0 = 0x22 << 16;                                            // 0x001315f8: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x001315fc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00131600: ld $s1, 8($sp)
    a0 = 0x00223750;  // a0 + 0x3750                            // 0x00131604: addiu $a0, $a0, 0x3750
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00131608: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0013160c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00131610: ld $ra, 0x20($sp)
    return func_00127d90();  // Tail call                       // 0x00131614: j 0x127d90
    sp = sp + 0x30;                                             // 0x00131618: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0013161c: nop 
label_0x131620:
    func_00131588();  // 131588                                 // 0x00131620: jal 0x131588
    /* nop */                                                   // 0x00131624: nop 
    func_001315b0();  // 1315b0                                 // 0x00131628: jal 0x1315b0
    a0 = s1;                                                    // 0x0013162c: move $a0, $s1
    v1 = *(int8_t*)(s1);                                        // 0x00131630: lb $v1, 0($s1)
    v0 = 1;                                                     // 0x00131634: addiu $v0, $zero, 1
    if (v1 != v0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x13164c; }  // 0x00131638: bnel $v1, $v0, 0x13164c
    /* (delay slot executed only when the branch above is taken) */  // 0x0013163c: lw $a0, 0xc($s1)
    func_00131af8();  // 131af8                                 // 0x00131640: jal 0x131af8
    a0 = s1;                                                    // 0x00131644: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00131648: lw $a0, 0xc($s1)
label_0x13164c:
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 4); goto label_0x131660; }  // 0x0013164c: beqzl $a0, 0x131660
    /* (delay slot executed only when the branch above is taken) */  // 0x00131650: lw $a0, 4($s1)
    func_0012c340();  // 12c340                                 // 0x00131654: jal 0x12c340
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x00131658: sw $zero, 0xc($s1)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x0013165c: lw $a0, 4($s1)
label_0x131660:
    if (a0 == 0) { s0 = *(int32_t*)((s1) + 8); goto label_0x131674; }  // 0x00131660: beqzl $a0, 0x131674
    /* (delay slot executed only when the branch above is taken) */  // 0x00131664: lw $s0, 8($s1)
    func_0012c818();  // 12c818                                 // 0x00131668: jal 0x12c818
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x0013166c: sw $zero, 4($s1)
    s0 = *(int32_t*)((s1) + 8);                                 // 0x00131670: lw $s0, 8($s1)
label_0x131674:
    if (s0 == 0) goto label_0x131694;                           // 0x00131674: beqz $s0, 0x131694
    a0 = s0;                                                    // 0x00131678: move $a0, $s0
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x0013167c: sw $zero, 8($s1)
    a1 = 0;                                                     // 0x00131680: move $a1, $zero
    func_00130458();  // 130458                                 // 0x00131684: jal 0x130458
    a2 = 0;                                                     // 0x00131688: move $a2, $zero
    func_001300e0();  // 1300e0                                 // 0x0013168c: jal 0x1300e0
    a0 = s0;                                                    // 0x00131690: move $a0, $s0
label_0x131694:
    a0 = *(int32_t*)((s1) + 0x94);                              // 0x00131694: lw $a0, 0x94($s1)
    if (a0 == 0) goto label_0x1316a8;                           // 0x00131698: beqz $a0, 0x1316a8
    /* nop */                                                   // 0x0013169c: nop 
    func_0013c978();  // 13c978                                 // 0x001316a0: jal 0x13c978
    *(uint32_t*)((s1) + 0x94) = 0;                              // 0x001316a4: sw $zero, 0x94($s1)
label_0x1316a8:
    func_001261a0();  // 1261a0                                 // 0x001316a8: jal 0x1261a0
    /* nop */                                                   // 0x001316ac: nop 
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x001316b0: lw $a0, 0x10($s1)
    if (a0 == 0) { v0 = *(int8_t*)((s1) + 3); goto label_0x1316d4; }  // 0x001316b4: beqzl $a0, 0x1316d4
    /* (delay slot executed only when the branch above is taken) */  // 0x001316b8: lb $v0, 3($s1)
    v1 = *(int32_t*)(a0);                                       // 0x001316bc: lw $v1, 0($a0)
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x001316c0: sw $zero, 0x10($s1)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x001316c4: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x001316c8: jalr $v0
    /* nop */                                                   // 0x001316cc: nop 
    v0 = *(int8_t*)((s1) + 3);                                  // 0x001316d0: lb $v0, 3($s1)
label_0x1316d4:
    if (v0 <= 0) goto label_0x131760;                           // 0x001316d4: blez $v0, 0x131760
    s3 = 0;                                                     // 0x001316d8: move $s3, $zero
    s2 = s1 + 0x80;                                             // 0x001316dc: addiu $s2, $s1, 0x80
    s0 = s1 + 0x78;                                             // 0x001316e0: addiu $s0, $s1, 0x78
    /* nop */                                                   // 0x001316e4: nop 
label_0x1316e8:
    v1 = *(int32_t*)((s0) + -0x60);                             // 0x001316e8: lw $v1, -0x60($s0)
    if (v1 == 0) goto label_0x131708;                           // 0x001316ec: beqz $v1, 0x131708
    a0 = v1;                                                    // 0x001316f0: move $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x001316f4: lw $v1, 0($v1)
    *(uint32_t*)((s0) + -0x60) = 0;                             // 0x001316f8: sw $zero, -0x60($s0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x001316fc: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x00131700: jalr $v0
    /* nop */                                                   // 0x00131704: nop 
label_0x131708:
    a0 = *(int32_t*)(s0);                                       // 0x00131708: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)(s2); goto label_0x13172c; } // 0x0013170c: beqzl $a0, 0x13172c
    /* (delay slot executed only when the branch above is taken) */  // 0x00131710: lw $a0, 0($s2)
    v1 = *(int32_t*)(a0);                                       // 0x00131714: lw $v1, 0($a0)
    *(uint32_t*)(s0) = 0;                                       // 0x00131718: sw $zero, 0($s0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x0013171c: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x00131720: jalr $v0
    /* nop */                                                   // 0x00131724: nop 
    a0 = *(int32_t*)(s2);                                       // 0x00131728: lw $a0, 0($s2)
label_0x13172c:
    if (a0 == 0) { v0 = *(int8_t*)((s1) + 3); goto label_0x13174c; }  // 0x0013172c: beqzl $a0, 0x13174c
    /* (delay slot executed only when the branch above is taken) */  // 0x00131730: lb $v0, 3($s1)
    v1 = *(int32_t*)(a0);                                       // 0x00131734: lw $v1, 0($a0)
    *(uint32_t*)(s2) = 0;                                       // 0x00131738: sw $zero, 0($s2)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x0013173c: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x00131740: jalr $v0
    /* nop */                                                   // 0x00131744: nop 
    v0 = *(int8_t*)((s1) + 3);                                  // 0x00131748: lb $v0, 3($s1)
label_0x13174c:
    s3 = s3 + 1;                                                // 0x0013174c: addiu $s3, $s3, 1
    s2 = s2 + 4;                                                // 0x00131750: addiu $s2, $s2, 4
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x00131754: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x1316e8;                           // 0x00131758: bnez $v0, 0x1316e8
    s0 = s0 + 4;                                                // 0x0013175c: addiu $s0, $s0, 4
label_0x131760:
    a0 = *(int32_t*)((s1) + 0x74);                              // 0x00131760: lw $a0, 0x74($s1)
    if (a0 == 0) { a0 = s1; goto label_0x131778; }              // 0x00131764: beqzl $a0, 0x131778
    /* (delay slot executed only when the branch above is taken) */  // 0x00131768: move $a0, $s1
    func_001225b0();  // 1225b0                                 // 0x0013176c: jal 0x1225b0
    *(uint32_t*)((s1) + 0x74) = 0;                              // 0x00131770: sw $zero, 0x74($s1)
    a0 = s1;                                                    // 0x00131774: move $a0, $s1
label_0x131778:
    a1 = 0;                                                     // 0x00131778: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0013177c: jal 0x107c70
    a2 = 0xc4;                                                  // 0x00131780: addiu $a2, $zero, 0xc4
    *(uint8_t*)(s1) = 0;                                        // 0x00131784: sb $zero, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00131788: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013178c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00131790: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00131794: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00131798: ld $ra, 0x20($sp)
    return func_001261b8();  // Tail call                       // 0x0013179c: j 0x1261b8
    sp = sp + 0x30;                                             // 0x001317a0: addiu $sp, $sp, 0x30
}