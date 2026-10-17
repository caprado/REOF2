void func_006fc5d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fc5d8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fc5dc: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fc5e0: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006fc5e4: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc5e8: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006fc5ec: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc5f0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006fc5f4: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006fc5f8: sd $s0, 0($sp)
    s1 = -1;                                                    // 0x006fc5fc: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fc600: sd $ra, 0x50($sp)
    if (s2 == 0) goto label_0x6fc640;                           // 0x006fc604: beqz $s2, 0x6fc640
    s0 = -1;                                                    // 0x006fc608: addiu $s0, $zero, -1
    func_006cadb0();  // 6cadb0                                 // 0x006fc60c: jal 0x6cadb0
    /* nop */                                                   // 0x006fc610: nop 
    a1 = v0;                                                    // 0x006fc614: move $a1, $v0
    func_006fbaa0();  // 6fbaa0                                 // 0x006fc618: jal 0x6fbaa0
    a0 = s3;                                                    // 0x006fc61c: move $a0, $s3
    if (v0 == 0) goto label_0x6fc6a4;                           // 0x006fc620: beqz $v0, 0x6fc6a4
    a0 = v0;                                                    // 0x006fc624: move $a0, $v0
    a2 = s2;                                                    // 0x006fc628: move $a2, $s2
    a1 = 1;                                                     // 0x006fc62c: addiu $a1, $zero, 1
    a3 = 1;                                                     // 0x006fc630: addiu $a3, $zero, 1
    func_006fb7c8();  // 6fb7c8                                 // 0x006fc634: jal 0x6fb7c8
    t0 = 0;                                                     // 0x006fc638: move $t0, $zero
    s1 = v0;                                                    // 0x006fc63c: move $s1, $v0
label_0x6fc640:
    if (s4 == 0) goto label_0x6fc680;                           // 0x006fc640: beqz $s4, 0x6fc680
    v0 = -1;                                                    // 0x006fc644: addiu $v0, $zero, -1
    func_006ca700();  // 6ca700                                 // 0x006fc648: jal 0x6ca700
    /* nop */                                                   // 0x006fc64c: nop 
    a0 = s3;                                                    // 0x006fc650: move $a0, $s3
    func_006fbaa0();  // 6fbaa0                                 // 0x006fc654: jal 0x6fbaa0
    a1 = v0;                                                    // 0x006fc658: move $a1, $v0
    if (v0 == 0) goto label_0x6fc6a4;                           // 0x006fc65c: beqz $v0, 0x6fc6a4
    a0 = v0;                                                    // 0x006fc660: move $a0, $v0
    a2 = s4;                                                    // 0x006fc664: move $a2, $s4
    a1 = 2;                                                     // 0x006fc668: addiu $a1, $zero, 2
    a3 = 1;                                                     // 0x006fc66c: addiu $a3, $zero, 1
    func_006fb7c8();  // 6fb7c8                                 // 0x006fc670: jal 0x6fb7c8
    t0 = 0;                                                     // 0x006fc674: move $t0, $zero
    s0 = v0;                                                    // 0x006fc678: move $s0, $v0
    v0 = -1;                                                    // 0x006fc67c: addiu $v0, $zero, -1
label_0x6fc680:
    if (s1 != v0) goto label_0x6fc6ac;                          // 0x006fc680: bne $s1, $v0, 0x6fc6ac
    /* nop */                                                   // 0x006fc684: nop 
    if (s0 != s1) goto label_0x6fc6ac;                          // 0x006fc688: bne $s0, $s1, 0x6fc6ac
    a0 = 0xb;                                                   // 0x006fc68c: addiu $a0, $zero, 0xb
    a1 = 0xe2;                                                  // 0x006fc690: addiu $a1, $zero, 0xe2
    a2 = 0x9e;                                                  // 0x006fc694: addiu $a2, $zero, 0x9e
    a3 = 0;                                                     // 0x006fc698: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fc69c: jal 0x6d3230
    t0 = 0;                                                     // 0x006fc6a0: move $t0, $zero
label_0x6fc6a4:
    goto label_0x6fc70c;                                        // 0x006fc6a4: b 0x6fc70c
    v0 = 0;                                                     // 0x006fc6a8: move $v0, $zero
label_0x6fc6ac:
    if (s1 != 0) goto label_0x6fc6c8;                           // 0x006fc6ac: bnez $s1, 0x6fc6c8
    v0 = -1;                                                    // 0x006fc6b0: addiu $v0, $zero, -1
    if (s0 == 0) goto label_0x6fc70c;                           // 0x006fc6b4: beqz $s0, 0x6fc70c
    v0 = 0;                                                     // 0x006fc6b8: move $v0, $zero
    v0 = -1;                                                    // 0x006fc6bc: addiu $v0, $zero, -1
    if (s0 == v0) { v0 = 0; goto label_0x6fc70c; }              // 0x006fc6c0: beql $s0, $v0, 0x6fc70c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc6c4: move $v0, $zero
label_0x6fc6c8:
    if (s1 != v0) goto label_0x6fc6d8;                          // 0x006fc6c8: bne $s1, $v0, 0x6fc6d8
    /* nop */                                                   // 0x006fc6cc: nop 
    if (s0 == 0) goto label_0x6fc70c;                           // 0x006fc6d0: beqz $s0, 0x6fc70c
    v0 = 0;                                                     // 0x006fc6d4: move $v0, $zero
label_0x6fc6d8:
    if (s1 <= 0) goto label_0x6fc6e8;                           // 0x006fc6d8: blez $s1, 0x6fc6e8
    v0 = -1;                                                    // 0x006fc6dc: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x6fc6fc;                          // 0x006fc6e0: beq $s0, $v0, 0x6fc6fc
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006fc6e4: slt $v1, $s0, $s1
label_0x6fc6e8:
    v0 = -1;                                                    // 0x006fc6e8: addiu $v0, $zero, -1
    if (s1 != v0) { v0 = 1; goto label_0x6fc70c; }              // 0x006fc6ec: bnel $s1, $v0, 0x6fc70c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc6f0: addiu $v0, $zero, 1
    if (s0 <= 0) goto label_0x6fc708;                           // 0x006fc6f4: blez $s0, 0x6fc708
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006fc6f8: slt $v1, $s0, $s1
label_0x6fc6fc:
    v0 = s1;                                                    // 0x006fc6fc: move $v0, $s1
    goto label_0x6fc70c;                                        // 0x006fc700: b 0x6fc70c
    if (v1 == 0) v0 = s0;                                       // 0x006fc704: movz $v0, $s0, $v1
label_0x6fc708:
    v0 = 1;                                                     // 0x006fc708: addiu $v0, $zero, 1
label_0x6fc70c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fc70c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fc710: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fc714: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc718: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc71c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc720: ld $s0, 0($sp)
    return;                                                     // 0x006fc724: jr $ra
    sp = sp + 0x60;                                             // 0x006fc728: addiu $sp, $sp, 0x60
}