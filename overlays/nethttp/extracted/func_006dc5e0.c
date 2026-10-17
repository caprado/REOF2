void func_006dc5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dc5e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dc5e4: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dc5e8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dc5ec: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dc5f0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dc5f4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006dc5f8: sd $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006dc5fc: lw $s0, 8($a0)
    if (s0 == 0) goto label_0x6dc6d8;                           // 0x006dc600: beqz $s0, 0x6dc6d8
    v0 = 0;                                                     // 0x006dc604: move $v0, $zero
    s4 = *(int32_t*)((s0) + 0x40);                              // 0x006dc608: lw $s4, 0x40($s0)
    func_006c41e8();  // 6c41e8                                 // 0x006dc60c: jal 0x6c41e8
    a0 = s0 + 4;                                                // 0x006dc610: addiu $a0, $s0, 4
    s1 = 0;                                                     // 0x006dc614: move $s1, $zero
    func_006c41e8();  // 6c41e8                                 // 0x006dc618: jal 0x6c41e8
    a0 = s0 + 0x18;                                             // 0x006dc61c: addiu $a0, $s0, 0x18
    func_006c41e8();  // 6c41e8                                 // 0x006dc620: jal 0x6c41e8
    a0 = s0 + 0x2c;                                             // 0x006dc624: addiu $a0, $s0, 0x2c
    if (s4 <= 0) { a0 = *(int32_t*)((s0) + 0x44); goto label_0x6dc694; }  // 0x006dc628: blezl $s4, 0x6dc694
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc62c: lw $a0, 0x44($s0)
    s2 = 0x14;                                                  // 0x006dc630: addiu $s2, $zero, 0x14
    s3 = 0;                                                     // 0x006dc634: move $s3, $zero
label_0x6dc638:
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006dc638: lw $a0, 0x44($s0)
    func_006c41e8();  // 6c41e8                                 // 0x006dc63c: jal 0x6c41e8
    a0 = a0 + s3;                                               // 0x006dc640: addu $a0, $a0, $s3
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006dc644: lw $a0, 0x44($s0)
    func_006c41e8();  // 6c41e8                                 // 0x006dc648: jal 0x6c41e8
    a0 = a0 + s2;                                               // 0x006dc64c: addu $a0, $a0, $s2
    v0 = *(int32_t*)((s0) + 0x44);                              // 0x006dc650: lw $v0, 0x44($s0)
    a0 = s2 + 0x14;                                             // 0x006dc654: addiu $a0, $s2, 0x14
    func_006c41e8();  // 6c41e8                                 // 0x006dc658: jal 0x6c41e8
    a0 = v0 + a0;                                               // 0x006dc65c: addu $a0, $v0, $a0
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006dc660: lw $v1, 0x50($s0)
    v0 = s1 << 2;                                               // 0x006dc664: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006dc668: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006dc66c: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6dc680;                           // 0x006dc670: beqz $a0, 0x6dc680
    s1 = s1 + 1;                                                // 0x006dc674: addiu $s1, $s1, 1
    func_006c4e68();  // 6c4e68                                 // 0x006dc678: jal 0x6c4e68
    /* nop */                                                   // 0x006dc67c: nop 
label_0x6dc680:
    s2 = s2 + 0x3c;                                             // 0x006dc680: addiu $s2, $s2, 0x3c
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006dc684: slt $v0, $s1, $s4
    if (v0 != 0) goto label_0x6dc638;                           // 0x006dc688: bnez $v0, 0x6dc638
    s3 = s3 + 0x3c;                                             // 0x006dc68c: addiu $s3, $s3, 0x3c
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006dc690: lw $a0, 0x44($s0)
label_0x6dc694:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x50); goto label_0x6dc6a8; }  // 0x006dc694: beqzl $a0, 0x6dc6a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc698: lw $a0, 0x50($s0)
    func_006defa8();  // 6defa8                                 // 0x006dc69c: jal 0x6defa8
    /* nop */                                                   // 0x006dc6a0: nop 
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006dc6a4: lw $a0, 0x50($s0)
label_0x6dc6a8:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x54); goto label_0x6dc6bc; }  // 0x006dc6a8: beqzl $a0, 0x6dc6bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc6ac: lw $a0, 0x54($s0)
    func_006defa8();  // 6defa8                                 // 0x006dc6b0: jal 0x6defa8
    /* nop */                                                   // 0x006dc6b4: nop 
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006dc6b8: lw $a0, 0x54($s0)
label_0x6dc6bc:
    if (a0 == 0) goto label_0x6dc6cc;                           // 0x006dc6bc: beqz $a0, 0x6dc6cc
    /* nop */                                                   // 0x006dc6c0: nop 
    func_006c4e68();  // 6c4e68                                 // 0x006dc6c4: jal 0x6c4e68
    /* nop */                                                   // 0x006dc6c8: nop 
label_0x6dc6cc:
    func_006defa8();  // 6defa8                                 // 0x006dc6cc: jal 0x6defa8
    a0 = s0;                                                    // 0x006dc6d0: move $a0, $s0
    v0 = 0;                                                     // 0x006dc6d4: move $v0, $zero
label_0x6dc6d8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dc6d8: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dc6dc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dc6e0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dc6e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dc6e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dc6ec: ld $s0, 0($sp)
    return;                                                     // 0x006dc6f0: jr $ra
    sp = sp + 0x60;                                             // 0x006dc6f4: addiu $sp, $sp, 0x60
}