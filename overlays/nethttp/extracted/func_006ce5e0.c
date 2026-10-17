void func_006ce5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ce5e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ce5e4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ce5e8: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006ce5ec: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ce5f0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ce5f4: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ce5f8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006ce5fc: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ce600: sd $ra, 0x50($sp)
    s1 = a1;                                                    // 0x006ce604: move $s1, $a1
    if (s1 == 0) goto label_0x6ce61c;                           // 0x006ce608: beqz $s1, 0x6ce61c
    *(uint64_t*)(sp) = s0;                                      // 0x006ce60c: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ce610: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ce650;                           // 0x006ce614: bnez $v0, 0x6ce650
    s0 = v0;                                                    // 0x006ce618: move $s0, $v0
label_0x6ce61c:
    func_006da430();  // 6da430                                 // 0x006ce61c: jal 0x6da430
    /* nop */                                                   // 0x006ce620: nop 
    s0 = v0;                                                    // 0x006ce624: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6ce654; }  // 0x006ce628: bnezl $s0, 0x6ce654
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce62c: sw $s2, 4($s0)
    a0 = 0xd;                                                   // 0x006ce630: addiu $a0, $zero, 0xd
    a1 = 0x9b;                                                  // 0x006ce634: addiu $a1, $zero, 0x9b
    a2 = 0x806;                                                 // 0x006ce638: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006ce63c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ce640: jal 0x6d3230
    t0 = 0;                                                     // 0x006ce644: move $t0, $zero
    goto label_0x6ce704;                                        // 0x006ce648: b 0x6ce704
    v0 = 0;                                                     // 0x006ce64c: move $v0, $zero
label_0x6ce650:
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006ce650: sw $s2, 4($s0)
label_0x6ce654:
    func_006da590();  // 6da590                                 // 0x006ce654: jal 0x6da590
    a0 = s2;                                                    // 0x006ce658: move $a0, $s2
    v1 = v0;                                                    // 0x006ce65c: move $v1, $v0
    v0 = 6;                                                     // 0x006ce660: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6ce684;                          // 0x006ce664: beq $v1, $v0, 0x6ce684
    *(uint32_t*)(s0) = v1;                                      // 0x006ce668: sw $v1, 0($s0)
    v0 = 0x74;                                                  // 0x006ce66c: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6ce69c;                          // 0x006ce670: beq $v1, $v0, 0x6ce69c
    a0 = 0xd;                                                   // 0x006ce674: addiu $a0, $zero, 0xd
    a1 = 0x9b;                                                  // 0x006ce678: addiu $a1, $zero, 0x9b
    goto label_0x6ce6c0;                                        // 0x006ce67c: b 0x6ce6c0
    a2 = 0x8f;                                                  // 0x006ce680: addiu $a2, $zero, 0x8f
label_0x6ce684:
    a1 = s3;                                                    // 0x006ce684: move $a1, $s3
    a2 = s4;                                                    // 0x006ce688: move $a2, $s4
    func_006e5380();  // 6e5380                                 // 0x006ce68c: jal 0x6e5380
    a0 = 0;                                                     // 0x006ce690: move $a0, $zero
    goto label_0x6ce6b0;                                        // 0x006ce694: b 0x6ce6b0
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce698: sw $v0, 0xc($s0)
label_0x6ce69c:
    a1 = s3;                                                    // 0x006ce69c: move $a1, $s3
    a2 = s4;                                                    // 0x006ce6a0: move $a2, $s4
    func_006ce870();  // 6ce870                                 // 0x006ce6a4: jal 0x6ce870
    a0 = 0;                                                     // 0x006ce6a8: move $a0, $zero
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce6ac: sw $v0, 0xc($s0)
label_0x6ce6b0:
    if (v0 != 0) goto label_0x6ce6d4;                           // 0x006ce6b0: bnez $v0, 0x6ce6d4
    a0 = 0xd;                                                   // 0x006ce6b4: addiu $a0, $zero, 0xd
    a1 = 0x9b;                                                  // 0x006ce6b8: addiu $a1, $zero, 0x9b
    a2 = 0x80d;                                                 // 0x006ce6bc: addiu $a2, $zero, 0x80d
label_0x6ce6c0:
    a3 = 0;                                                     // 0x006ce6c0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ce6c4: jal 0x6d3230
    t0 = 0;                                                     // 0x006ce6c8: move $t0, $zero
    goto label_0x6ce6e4;                                        // 0x006ce6cc: b 0x6ce6e4
    /* nop */                                                   // 0x006ce6d0: nop 
label_0x6ce6d4:
    if (s1 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6ce6dc; }  // 0x006ce6d4: bnezl $s1, 0x6ce6dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce6d8: sw $s0, 0($s1)
label_0x6ce6dc:
    goto label_0x6ce704;                                        // 0x006ce6dc: b 0x6ce704
    v0 = s0;                                                    // 0x006ce6e0: move $v0, $s0
label_0x6ce6e4:
    if (s1 == 0) goto label_0x6ce6f8;                           // 0x006ce6e4: beqz $s1, 0x6ce6f8
    /* nop */                                                   // 0x006ce6e8: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ce6ec: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ce704;                          // 0x006ce6f0: beq $v0, $s0, 0x6ce704
    v0 = 0;                                                     // 0x006ce6f4: move $v0, $zero
label_0x6ce6f8:
    func_006da638();  // 6da638                                 // 0x006ce6f8: jal 0x6da638
    a0 = s0;                                                    // 0x006ce6fc: move $a0, $s0
    v0 = 0;                                                     // 0x006ce700: move $v0, $zero
label_0x6ce704:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ce704: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ce708: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ce70c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ce710: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ce714: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ce718: ld $s0, 0($sp)
    return;                                                     // 0x006ce71c: jr $ra
    sp = sp + 0x60;                                             // 0x006ce720: addiu $sp, $sp, 0x60
}