void func_006c4628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c4628: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c462c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4630: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c4634: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c4638: sd $s0, 0($sp)
    s1 = 0xb;                                                   // 0x006c463c: addiu $s1, $zero, 0xb
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c4640: sd $ra, 0x30($sp)
    s0 = s2 + 4;                                                // 0x006c4644: addiu $s0, $s2, 4
label_0x6c4648:
    a0 = s0;                                                    // 0x006c4648: move $a0, $s0
    func_006c4380();  // 6c4380                                 // 0x006c464c: jal 0x6c4380
    s1 = s1 + -1;                                               // 0x006c4650: addiu $s1, $s1, -1
    if (s1 >= 0) goto label_0x6c4648;                           // 0x006c4654: bgez $s1, 0x6c4648
    s0 = s0 + 0x14;                                             // 0x006c4658: addiu $s0, $s0, 0x14
    v0 = *(int32_t*)((s2) + 0x108);                             // 0x006c465c: lw $v0, 0x108($s2)
    v0 = v0 & 1;                                                // 0x006c4660: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c4684;                           // 0x006c4664: beqz $v0, 0x6c4684
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c4668: ld $ra, 0x30($sp)
    a0 = s2;                                                    // 0x006c466c: move $a0, $s2
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4670: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4674: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4678: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006c467c: j 0x6e0178
    sp = sp + 0x40;                                             // 0x006c4680: addiu $sp, $sp, 0x40
label_0x6c4684:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4684: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4688: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c468c: ld $s0, 0($sp)
    return;                                                     // 0x006c4690: jr $ra
    sp = sp + 0x40;                                             // 0x006c4694: addiu $sp, $sp, 0x40
}