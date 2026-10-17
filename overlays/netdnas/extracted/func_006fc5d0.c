void func_006fc5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fc5d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fc5d4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc5d8: sd $s2, 0x20($sp)
    s3 = 1;                                                     // 0x006fc5dc: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc5e0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fc5e4: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fc5e8: sd $ra, 0x50($sp)
    s1 = a1;                                                    // 0x006fc5ec: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fc5f0: sd $s4, 0x40($sp)
    if (s1 != 0) goto label_0x6fc604;                           // 0x006fc5f4: bnez $s1, 0x6fc604
    *(uint64_t*)(sp) = s0;                                      // 0x006fc5f8: sd $s0, 0($sp)
    goto label_0x6fc6d0;                                        // 0x006fc5fc: b 0x6fc6d0
    v0 = 0;                                                     // 0x006fc600: move $v0, $zero
label_0x6fc604:
    func_006e0128();  // 6e0128                                 // 0x006fc604: jal 0x6e0128
    a0 = 8;                                                     // 0x006fc608: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x006fc60c: move $s0, $v0
    if (s0 != 0) goto label_0x6fc638;                           // 0x006fc610: bnez $s0, 0x6fc638
    v0 = 0x75 << 16;                                            // 0x006fc614: lui $v0, 0x75
    a0 = 0xb;                                                   // 0x006fc618: addiu $a0, $zero, 0xb
    a1 = 0xe8;                                                  // 0x006fc61c: addiu $a1, $zero, 0xe8
    a2 = 0x21;                                                  // 0x006fc620: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fc624: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fc628: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fc62c: move $t0, $zero
    goto label_0x6fc6d0;                                        // 0x006fc630: b 0x6fc6d0
    v0 = 0;                                                     // 0x006fc634: move $v0, $zero
label_0x6fc638:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006fc638: sw $s1, 4($s0)
    s4 = 0x0074fa28;  // v0 + -0x5d8                            // 0x006fc63c: addiu $s4, $v0, -0x5d8
    *(uint32_t*)(s0) = s3;                                      // 0x006fc640: sw $s3, 0($s0)
    a0 = 9;                                                     // 0x006fc644: addiu $a0, $zero, 9
    a1 = 0xb;                                                   // 0x006fc648: addiu $a1, $zero, 0xb
    a2 = s4;                                                    // 0x006fc64c: move $a2, $s4
    func_006dfe38();  // 6dfe38                                 // 0x006fc650: jal 0x6dfe38
    a3 = 0x48;                                                  // 0x006fc654: addiu $a3, $zero, 0x48
    func_006fc468();  // 6fc468                                 // 0x006fc658: jal 0x6fc468
    a0 = s0;                                                    // 0x006fc65c: move $a0, $s0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fc660: lw $a0, 4($s2)
    func_006d58f8();  // 6d58f8                                 // 0x006fc664: jal 0x6d58f8
    a1 = s0;                                                    // 0x006fc668: move $a1, $s0
    s1 = v0;                                                    // 0x006fc66c: move $s1, $v0
    if (s1 == 0) goto label_0x6fc6b8;                           // 0x006fc670: beqz $s1, 0x6fc6b8
    a1 = s0;                                                    // 0x006fc674: move $a1, $s0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fc678: lw $a0, 4($s2)
    func_006d59e8();  // 6d59e8                                 // 0x006fc67c: jal 0x6d59e8
    s3 = 0;                                                     // 0x006fc680: move $s3, $zero
    func_006fc488();  // 6fc488                                 // 0x006fc684: jal 0x6fc488
    a0 = s0;                                                    // 0x006fc688: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006fc68c: jal 0x6e0178
    a0 = s0;                                                    // 0x006fc690: move $a0, $s0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fc694: lw $a0, 4($s2)
    func_006d58f8();  // 6d58f8                                 // 0x006fc698: jal 0x6d58f8
    a1 = s1;                                                    // 0x006fc69c: move $a1, $s1
    a0 = 0xb;                                                   // 0x006fc6a0: addiu $a0, $zero, 0xb
    a1 = 0xe8;                                                  // 0x006fc6a4: addiu $a1, $zero, 0xe8
    a2 = 0x9b;                                                  // 0x006fc6a8: addiu $a2, $zero, 0x9b
    a3 = 0;                                                     // 0x006fc6ac: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fc6b0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fc6b4: move $t0, $zero
label_0x6fc6b8:
    a2 = s4;                                                    // 0x006fc6b8: move $a2, $s4
    a0 = 0xa;                                                   // 0x006fc6bc: addiu $a0, $zero, 0xa
    a1 = 0xb;                                                   // 0x006fc6c0: addiu $a1, $zero, 0xb
    func_006dfe38();  // 6dfe38                                 // 0x006fc6c4: jal 0x6dfe38
    a3 = 0x57;                                                  // 0x006fc6c8: addiu $a3, $zero, 0x57
    v0 = s3;                                                    // 0x006fc6cc: move $v0, $s3
label_0x6fc6d0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fc6d0: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fc6d4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fc6d8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc6dc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc6e0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc6e4: ld $s0, 0($sp)
    return;                                                     // 0x006fc6e8: jr $ra
    sp = sp + 0x60;                                             // 0x006fc6ec: addiu $sp, $sp, 0x60
}