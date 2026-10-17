void func_0017a5d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017a5d8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017a5dc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017a5e0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017a5e4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0017a5e8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017a5ec: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017a5f0: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0017a5f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017a5f8: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017a5fc: lw $v0, 4($s1)
    if (v0 != 0) goto label_0x17a61c;                           // 0x0017a600: bnez $v0, 0x17a61c
    s0 = *(int32_t*)(s2);                                       // 0x0017a604: lw $s0, 0($s2)
    a1 = 0x23 << 16;                                            // 0x0017a608: lui $a1, 0x23
    a0 = s2;                                                    // 0x0017a60c: move $a0, $s2
    func_0017cad8();  // 17cad8                                 // 0x0017a610: jal 0x17cad8
    a1 = 0x002296b0;  // a1 + -0x6950                           // 0x0017a614: addiu $a1, $a1, -0x6950
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0017a618: sw $v0, 4($s1)
label_0x17a61c:
    v0 = 2;                                                     // 0x0017a61c: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x17a6a0;                          // 0x0017a620: beq $s0, $v0, 0x17a6a0
    v0 = ((unsigned)s0 < (unsigned)3) ? 1 : 0;                  // 0x0017a624: sltiu $v0, $s0, 3
    if (v0 == 0) goto label_0x17a648;                           // 0x0017a628: beqz $v0, 0x17a648
    v0 = 3;                                                     // 0x0017a62c: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x0017a630: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x17a678;                          // 0x0017a634: beq $s0, $v0, 0x17a678
    a0 = s1;                                                    // 0x0017a638: move $a0, $s1
    goto label_0x17a6cc;                                        // 0x0017a63c: b 0x17a6cc
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a640: ld $s1, 8($sp)
    /* nop */                                                   // 0x0017a644: nop 
label_0x17a648:
    if (s0 != v0) goto label_0x17a6c8;                          // 0x0017a648: bne $s0, $v0, 0x17a6c8
    a0 = s1;                                                    // 0x0017a64c: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a650: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017a654: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a658: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017a65c: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017a660: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a664: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017a668: ld $ra, 0x20($sp)
    return func_0017a6f0();  // Tail call                       // 0x0017a66c: j 0x17a6f0
    sp = sp + 0x30;                                             // 0x0017a670: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017a674: nop 
label_0x17a678:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a678: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017a67c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a680: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017a684: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017a688: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a68c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017a690: ld $ra, 0x20($sp)
    return func_0017ad58();  // Tail call                       // 0x0017a694: j 0x17ad58
    sp = sp + 0x30;                                             // 0x0017a698: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017a69c: nop 
label_0x17a6a0:
    a0 = s1;                                                    // 0x0017a6a0: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a6a4: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017a6a8: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a6ac: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017a6b0: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017a6b4: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a6b8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017a6bc: ld $ra, 0x20($sp)
    return func_0017b120();  // Tail call                       // 0x0017a6c0: j 0x17b120
    sp = sp + 0x30;                                             // 0x0017a6c4: addiu $sp, $sp, 0x30
label_0x17a6c8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a6c8: ld $s1, 8($sp)
label_0x17a6cc:
    a1 = s2;                                                    // 0x0017a6cc: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a6d0: ld $s2, 0x10($sp)
    a2 = 0x23 << 16;                                            // 0x0017a6d4: lui $a2, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x0017a6d8: ld $s0, 0($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017a6dc: ld $s3, 0x18($sp)
    a2 = 0x002296b8;  // a2 + -0x6948                           // 0x0017a6e0: addiu $a2, $a2, -0x6948
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017a6e4: ld $ra, 0x20($sp)
    return func_0017ce88();  // Tail call                       // 0x0017a6e8: j 0x17ce88
    sp = sp + 0x30;                                             // 0x0017a6ec: addiu $sp, $sp, 0x30
}