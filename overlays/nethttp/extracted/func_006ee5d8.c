void func_006ee5d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ee5d8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ee5dc: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ee5e0: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006ee5e4: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ee5e8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ee5ec: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ee5f0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ee5f4: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ee5f8: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006ee5fc: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ee600: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ee604: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ee608: sd $s0, 0($sp)
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee60c: lw $t0, 0x50($s1)
    a2 = *(int32_t*)((t0) + 0x28);                              // 0x006ee610: lw $a2, 0x28($t0)
    v0 = (a2 < s2) ? 1 : 0;                                     // 0x006ee614: slt $v0, $a2, $s2
    if (v0 != 0) goto label_0x6ee66c;                           // 0x006ee618: bnez $v0, 0x6ee66c
    a0 = t0;                                                    // 0x006ee61c: move $a0, $t0
    if (s4 == 0) { v1 = *(int32_t*)((t0) + 0x2c); goto label_0x6ee638; }  // 0x006ee620: beqzl $s4, 0x6ee638
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee624: lw $v1, 0x2c($t0)
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006ee628: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006ee62c: addu $v0, $v0, $s2
    goto label_0x6ee648;                                        // 0x006ee630: b 0x6ee648
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006ee634: sw $v0, 0x4c($s1)
label_0x6ee638:
    v0 = *(int32_t*)((t0) + 0x30);                              // 0x006ee638: lw $v0, 0x30($t0)
    *(uint32_t*)((s1) + 0x4c) = s2;                             // 0x006ee63c: sw $s2, 0x4c($s1)
    v0 = v0 + v1;                                               // 0x006ee640: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006ee644: sw $v0, 0x48($s1)
label_0x6ee648:
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006ee648: lw $v1, 0x28($a0)
    v0 = s2;                                                    // 0x006ee64c: move $v0, $s2
    v1 = v1 - s2;                                               // 0x006ee650: subu $v1, $v1, $s2
    *(uint32_t*)((a0) + 0x28) = v1;                             // 0x006ee654: sw $v1, 0x28($a0)
    a0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee658: lw $a0, 0x50($s1)
    v1 = *(int32_t*)((a0) + 0x2c);                              // 0x006ee65c: lw $v1, 0x2c($a0)
    v1 = v1 + s2;                                               // 0x006ee660: addu $v1, $v1, $s2
    goto label_0x6ee7d8;                                        // 0x006ee664: b 0x6ee7d8
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x006ee668: sw $v1, 0x2c($a0)
label_0x6ee66c:
    a0 = *(int32_t*)((s1) + 0x58);                              // 0x006ee66c: lw $a0, 0x58($s1)
    s5 = 0;                                                     // 0x006ee670: move $s5, $zero
    v1 = *(int32_t*)((s1) + 0x114);                             // 0x006ee674: lw $v1, 0x114($s1)
    if (a0 == 0) s3 = s2;                                       // 0x006ee678: movz $s3, $s2, $a0
    v0 = ((unsigned)v1 < (unsigned)s3) ? 1 : 0;                 // 0x006ee67c: sltu $v0, $v1, $s3
    if (a2 != 0) goto label_0x6ee69c;                           // 0x006ee680: bnez $a2, 0x6ee69c
    if (v0 != 0) s3 = v1;                                       // 0x006ee684: movn $s3, $v1, $v0
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006ee688: lw $v0, 0x4c($s1)
    if (v0 == 0) goto label_0x6ee6f0;                           // 0x006ee68c: beqz $v0, 0x6ee6f0
    s0 = 0;                                                     // 0x006ee690: move $s0, $zero
    if (s4 == 0) { v0 = *(int32_t*)((t0) + 0x30); goto label_0x6ee6f4; }  // 0x006ee694: beqzl $s4, 0x6ee6f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee698: lw $v0, 0x30($t0)
label_0x6ee69c:
    if (s4 == 0) goto label_0x6ee6c4;                           // 0x006ee69c: beqz $s4, 0x6ee6c4
    s0 = a2;                                                    // 0x006ee6a0: move $s0, $a2
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x006ee6a4: lw $a1, 0x48($s1)
    a0 = *(int32_t*)((t0) + 0x30);                              // 0x006ee6a8: lw $a0, 0x30($t0)
    if (a1 == a0) goto label_0x6ee6e8;                          // 0x006ee6ac: beq $a1, $a0, 0x6ee6e8
    s5 = *(int32_t*)((s1) + 0x4c);                              // 0x006ee6b0: lw $s5, 0x4c($s1)
    func_00107ab8();  // 107ab8                                 // 0x006ee6b4: jal 0x107ab8
    a2 = s0 + s5;                                               // 0x006ee6b8: addu $a2, $s0, $s5
    goto label_0x6ee6e8;                                        // 0x006ee6bc: b 0x6ee6e8
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee6c0: lw $t0, 0x50($s1)
label_0x6ee6c4:
    v0 = *(int32_t*)((t0) + 0x2c);                              // 0x006ee6c4: lw $v0, 0x2c($t0)
    if (v0 == 0) goto label_0x6ee6e8;                           // 0x006ee6c8: beqz $v0, 0x6ee6e8
    a2 = s0;                                                    // 0x006ee6cc: move $a2, $s0
    a0 = *(int32_t*)((t0) + 0x30);                              // 0x006ee6d0: lw $a0, 0x30($t0)
    func_00107ab8();  // 107ab8                                 // 0x006ee6d4: jal 0x107ab8
    a1 = a0 + v0;                                               // 0x006ee6d8: addu $a1, $a0, $v0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee6dc: lw $v1, 0x50($s1)
    *(uint32_t*)((v1) + 0x2c) = 0;                              // 0x006ee6e0: sw $zero, 0x2c($v1)
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee6e4: lw $t0, 0x50($s1)
label_0x6ee6e8:
    *(uint32_t*)((t0) + 0x28) = 0;                              // 0x006ee6e8: sw $zero, 0x28($t0)
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee6ec: lw $t0, 0x50($s1)
label_0x6ee6f0:
    v0 = *(int32_t*)((t0) + 0x30);                              // 0x006ee6f0: lw $v0, 0x30($t0)
label_0x6ee6f4:
    v1 = (s0 < s2) ? 1 : 0;                                     // 0x006ee6f4: slt $v1, $s0, $s2
    if (v1 == 0) goto label_0x6ee778;                           // 0x006ee6f8: beqz $v1, 0x6ee778
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006ee6fc: sw $v0, 0x48($s1)
    s6 = 3;                                                     // 0x006ee700: addiu $s6, $zero, 3
    /* nop */                                                   // 0x006ee704: nop 
label_0x6ee708:
    func_00104ef8();  // 104ef8                                 // 0x006ee708: jal 0x104ef8
    /* nop */                                                   // 0x006ee70c: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ee710: sw $zero, 0($v0)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006ee714: lw $a0, 0xc($s1)
    if (a0 == 0) goto label_0x6ee740;                           // 0x006ee718: beqz $a0, 0x6ee740
    a1 = s5 + s0;                                               // 0x006ee71c: addu $a1, $s5, $s0
    *(uint32_t*)((s1) + 0x18) = s6;                             // 0x006ee720: sw $s6, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee724: lw $v1, 0x50($s1)
    a2 = s3 - s0;                                               // 0x006ee728: subu $a2, $s3, $s0
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006ee72c: lw $v0, 0x30($v1)
    func_006c2ab0();  // 6c2ab0                                 // 0x006ee730: jal 0x6c2ab0
    a1 = v0 + a1;                                               // 0x006ee734: addu $a1, $v0, $a1
    goto label_0x6ee75c;                                        // 0x006ee738: b 0x6ee75c
    /* nop */                                                   // 0x006ee73c: nop 
label_0x6ee740:
    a0 = 0x14;                                                  // 0x006ee740: addiu $a0, $zero, 0x14
    a1 = 0x70;                                                  // 0x006ee744: addiu $a1, $zero, 0x70
    a2 = 0xd3;                                                  // 0x006ee748: addiu $a2, $zero, 0xd3
    a3 = 0;                                                     // 0x006ee74c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ee750: jal 0x6d3230
    t0 = 0;                                                     // 0x006ee754: move $t0, $zero
    v0 = -1;                                                    // 0x006ee758: addiu $v0, $zero, -1
label_0x6ee75c:
    if (v0 <= 0) { a0 = *(int32_t*)((s1) + 0x50); goto label_0x6ee7bc; }  // 0x006ee75c: blezl $v0, 0x6ee7bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee760: lw $a0, 0x50($s1)
    s0 = s0 + v0;                                               // 0x006ee764: addu $s0, $s0, $v0
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006ee768: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6ee708;                           // 0x006ee76c: bnez $v0, 0x6ee708
    /* nop */                                                   // 0x006ee770: nop 
    t0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee774: lw $t0, 0x50($s1)
label_0x6ee778:
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x006ee778: slt $v0, $s2, $s0
    if (v0 == 0) goto label_0x6ee798;                           // 0x006ee77c: beqz $v0, 0x6ee798
    v0 = s2 + s5;                                               // 0x006ee780: addu $v0, $s2, $s5
    a0 = s0 - s2;                                               // 0x006ee784: subu $a0, $s0, $s2
    *(uint32_t*)((t0) + 0x2c) = v0;                             // 0x006ee788: sw $v0, 0x2c($t0)
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee78c: lw $v1, 0x50($s1)
    goto label_0x6ee7a4;                                        // 0x006ee790: b 0x6ee7a4
    *(uint32_t*)((v1) + 0x28) = a0;                             // 0x006ee794: sw $a0, 0x28($v1)
label_0x6ee798:
    *(uint32_t*)((t0) + 0x2c) = 0;                              // 0x006ee798: sw $zero, 0x2c($t0)
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee79c: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x006ee7a0: sw $zero, 0x28($v0)
label_0x6ee7a4:
    if (s4 == 0) { *(uint32_t*)((s1) + 0x4c) = s2; goto label_0x6ee7cc; }  // 0x006ee7a4: beqzl $s4, 0x6ee7cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee7a8: sw $s2, 0x4c($s1)
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006ee7ac: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006ee7b0: addu $v0, $v0, $s2
    goto label_0x6ee7cc;                                        // 0x006ee7b4: b 0x6ee7cc
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006ee7b8: sw $v0, 0x4c($s1)
label_0x6ee7bc:
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006ee7bc: lw $v1, 0x28($a0)
    v1 = v1 + s0;                                               // 0x006ee7c0: addu $v1, $v1, $s0
    goto label_0x6ee7d8;                                        // 0x006ee7c4: b 0x6ee7d8
    *(uint32_t*)((a0) + 0x28) = v1;                             // 0x006ee7c8: sw $v1, 0x28($a0)
label_0x6ee7cc:
    v1 = 1;                                                     // 0x006ee7cc: addiu $v1, $zero, 1
    v0 = s2;                                                    // 0x006ee7d0: move $v0, $s2
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006ee7d4: sw $v1, 0x18($s1)
label_0x6ee7d8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ee7d8: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ee7dc: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ee7e0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ee7e4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ee7e8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ee7ec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee7f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ee7f4: ld $s0, 0($sp)
    return;                                                     // 0x006ee7f8: jr $ra
    sp = sp + 0x80;                                             // 0x006ee7fc: addiu $sp, $sp, 0x80
}