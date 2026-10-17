void func_006dd540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006dd540: addiu $sp, $sp, -0xf0
    v0 = 1;                                                     // 0x006dd544: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006dd548: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006dd54c: sd $s7, 0xc0($sp)
    fp = a3;                                                    // 0x006dd550: move $fp, $a3
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006dd554: sd $s6, 0xb0($sp)
    s7 = a2;                                                    // 0x006dd558: move $s7, $a2
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006dd55c: sd $s5, 0xa0($sp)
    s6 = t1;                                                    // 0x006dd560: move $s6, $t1
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006dd564: sd $s4, 0x90($sp)
    s5 = t0;                                                    // 0x006dd568: move $s5, $t0
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006dd56c: sd $s3, 0x80($sp)
    s4 = t2;                                                    // 0x006dd570: move $s4, $t2
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006dd574: sd $s0, 0x50($sp)
    s3 = 0;                                                     // 0x006dd578: move $s3, $zero
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006dd57c: sw $v0, 0x44($sp)
    s0 = a0;                                                    // 0x006dd580: move $s0, $a0
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006dd584: sd $ra, 0xe0($sp)
    v0 = 4;                                                     // 0x006dd588: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006dd58c: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006dd590: sd $s1, 0x60($sp)
    if (a1 == v0) goto label_0x6dd5a8;                          // 0x006dd594: beq $a1, $v0, 0x6dd5a8
    *(uint32_t*)((sp) + 0x40) = t3;                             // 0x006dd598: sw $t3, 0x40($sp)
    v0 = 9;                                                     // 0x006dd59c: addiu $v0, $zero, 9
    if (a1 != v0) goto label_0x6dd6b0;                          // 0x006dd5a0: bne $a1, $v0, 0x6dd6b0
    v0 = 2;                                                     // 0x006dd5a4: addiu $v0, $zero, 2
label_0x6dd5a8:
    func_006c4330();  // 6c4330                                 // 0x006dd5a8: jal 0x6c4330
    a0 = sp;                                                    // 0x006dd5ac: move $a0, $sp
    s2 = sp + 0x20;                                             // 0x006dd5b0: addiu $s2, $sp, 0x20
    func_006c4330();  // 6c4330                                 // 0x006dd5b4: jal 0x6c4330
    a0 = s2;                                                    // 0x006dd5b8: move $a0, $s2
    s1 = *(int32_t*)((s0) + 8);                                 // 0x006dd5bc: lw $s1, 8($s0)
    func_006c4118();  // 6c4118                                 // 0x006dd5c0: jal 0x6c4118
    a0 = s1 + 4;                                                // 0x006dd5c4: addiu $a0, $s1, 4
    a0 = v0 + 7;                                                // 0x006dd5c8: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006dd5cc: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dd5d0: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006dd5d4: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dd5d8: movn $v0, $a0, $v1
    s0 = v0 >> 3;                                               // 0x006dd5dc: sra $s0, $v0, 3
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x006dd5e0: sltu $v0, $s5, $s0
    if (v0 != 0) goto label_0x6dd5f8;                           // 0x006dd5e4: bnez $v0, 0x6dd5f8
    v0 = 1;                                                     // 0x006dd5e8: addiu $v0, $zero, 1
    v0 = ((unsigned)s0 < (unsigned)s4) ? 1 : 0;                 // 0x006dd5ec: sltu $v0, $s0, $s4
    if (v0 == 0) goto label_0x6dd600;                           // 0x006dd5f0: beqz $v0, 0x6dd600
    v0 = 1;                                                     // 0x006dd5f4: addiu $v0, $zero, 1
label_0x6dd5f8:
    goto label_0x6dd68c;                                        // 0x006dd5f8: b 0x6dd68c
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006dd5fc: sw $v0, 0x44($sp)
label_0x6dd600:
    func_006c4388();  // 6c4388                                 // 0x006dd600: jal 0x6c4388
    /* nop */                                                   // 0x006dd604: nop 
    s3 = v0;                                                    // 0x006dd608: move $s3, $v0
    if (s3 == 0) goto label_0x6dd69c;                           // 0x006dd60c: beqz $s3, 0x6dd69c
    a0 = s6;                                                    // 0x006dd610: move $a0, $s6
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006dd614: lw $v0, 0x4c($s1)
    a1 = s4;                                                    // 0x006dd618: move $a1, $s4
    a2 = sp;                                                    // 0x006dd61c: move $a2, $sp
    func_006c4740();  // 6c4740                                 // 0x006dd620: jal 0x6c4740
    *(uint32_t*)((s3) + 0x10c) = v0;                            // 0x006dd624: sw $v0, 0x10c($s3)
    if (v0 == 0) goto label_0x6dd68c;                           // 0x006dd628: beqz $v0, 0x6dd68c
    a1 = s2;                                                    // 0x006dd62c: move $a1, $s2
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006dd630: lw $a0, 0x54($s1)
    a2 = sp;                                                    // 0x006dd634: move $a2, $sp
    a3 = 0;                                                     // 0x006dd638: move $a3, $zero
    t0 = 0;                                                     // 0x006dd63c: move $t0, $zero
    func_006c4f68();  // 6c4f68                                 // 0x006dd640: jal 0x6c4f68
    t1 = s3;                                                    // 0x006dd644: move $t1, $s3
    if (v0 != 0) goto label_0x6dd68c;                           // 0x006dd648: bnez $v0, 0x6dd68c
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006dd64c: sw $v0, 0x44($sp)
    a0 = s2;                                                    // 0x006dd650: move $a0, $s2
    func_006c4880();  // 6c4880                                 // 0x006dd654: jal 0x6c4880
    a1 = s7;                                                    // 0x006dd658: move $a1, $s7
    a3 = v0;                                                    // 0x006dd65c: move $a3, $v0
    v0 = (s0 < a3) ? 1 : 0;                                     // 0x006dd660: slt $v0, $s0, $a3
    if (v0 != 0) goto label_0x6dd68c;                           // 0x006dd664: bnez $v0, 0x6dd68c
    a0 = s7;                                                    // 0x006dd668: move $a0, $s7
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x006dd66c: lw $v1, 0x58($s1)
    t1 = *(int32_t*)((sp) + 0x40);                              // 0x006dd670: lw $t1, 0x40($sp)
    a1 = fp;                                                    // 0x006dd674: move $a1, $fp
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006dd678: lw $v0, 4($v1)
    t0 = s0;                                                    // 0x006dd67c: move $t0, $s0
    /* call function at address in v0 */                        // 0x006dd680: jalr $v0
    a2 = a0;                                                    // 0x006dd684: move $a2, $a0
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006dd688: sw $v0, 0x44($sp)
label_0x6dd68c:
    if (s3 == 0) goto label_0x6dd69c;                           // 0x006dd68c: beqz $s3, 0x6dd69c
    /* nop */                                                   // 0x006dd690: nop 
    func_006c4408();  // 6c4408                                 // 0x006dd694: jal 0x6c4408
    a0 = s3;                                                    // 0x006dd698: move $a0, $s3
label_0x6dd69c:
    func_006c41e8();  // 6c41e8                                 // 0x006dd69c: jal 0x6c41e8
    a0 = s2;                                                    // 0x006dd6a0: move $a0, $s2
    func_006c41e8();  // 6c41e8                                 // 0x006dd6a4: jal 0x6c41e8
    a0 = sp;                                                    // 0x006dd6a8: move $a0, $sp
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006dd6ac: lw $v0, 0x44($sp)
label_0x6dd6b0:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006dd6b0: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006dd6b4: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006dd6b8: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006dd6bc: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006dd6c0: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006dd6c4: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006dd6c8: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006dd6cc: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006dd6d0: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006dd6d4: ld $s0, 0x50($sp)
    return;                                                     // 0x006dd6d8: jr $ra
    sp = sp + 0xf0;                                             // 0x006dd6dc: addiu $sp, $sp, 0xf0
}