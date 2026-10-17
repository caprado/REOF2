void func_006ca438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ca438: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ca43c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006ca440: move $s0, $a0
    if (s0 == 0) goto label_0x6ca480;                           // 0x006ca444: beqz $s0, 0x6ca480
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ca448: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ca44c: lw $a0, 4($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6ca470; }              // 0x006ca450: beqzl $a0, 0x6ca470
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca454: move $a0, $s0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006ca458: lw $a2, 8($s0)
    func_00107c70();  // 107c70                                 // 0x006ca45c: jal 0x107c70
    a1 = 0;                                                     // 0x006ca460: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006ca464: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ca468: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x006ca46c: move $a0, $s0
label_0x6ca470:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca470: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca474: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006ca478: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006ca47c: addiu $sp, $sp, 0x20
label_0x6ca480:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca480: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca484: ld $s0, 0($sp)
    return;                                                     // 0x006ca488: jr $ra
    sp = sp + 0x20;                                             // 0x006ca48c: addiu $sp, $sp, 0x20
}