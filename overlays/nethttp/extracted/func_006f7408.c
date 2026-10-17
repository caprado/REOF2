void func_006f7408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f7408: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f740c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f7410: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006f7414: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f7418: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f741c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f7420: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006f7424: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f7428: sd $ra, 0x40($sp)
    func_006d6170();  // 6d6170                                 // 0x006f742c: jal 0x6d6170
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006f7430: lw $a0, 0x1c($s1)
    s0 = v0;                                                    // 0x006f7434: move $s0, $v0
    if (s0 == 0) goto label_0x6f744c;                           // 0x006f7438: beqz $s0, 0x6f744c
    a1 = s2;                                                    // 0x006f743c: move $a1, $s2
    s3 = 1;                                                     // 0x006f7440: addiu $s3, $zero, 1
    func_006f7a38();  // 6f7a38                                 // 0x006f7444: jal 0x6f7a38
    a0 = s1;                                                    // 0x006f7448: move $a0, $s1
label_0x6f744c:
    if (s3 == 0) goto label_0x6f7474;                           // 0x006f744c: beqz $s3, 0x6f7474
    v0 = 1;                                                     // 0x006f7450: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x8c) = v0;                             // 0x006f7454: sw $v0, 0x8c($s0)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x006f7458: lw $v0, 0x44($s1)
    if (v0 == 0) goto label_0x6f746c;                           // 0x006f745c: beqz $v0, 0x6f746c
    a0 = s1;                                                    // 0x006f7460: move $a0, $s1
    /* call function at address in v0 */                        // 0x006f7464: jalr $v0
    a1 = s0;                                                    // 0x006f7468: move $a1, $s0
label_0x6f746c:
    func_006f7498();  // 6f7498                                 // 0x006f746c: jal 0x6f7498
    a0 = s0;                                                    // 0x006f7470: move $a0, $s0
label_0x6f7474:
    v0 = s3;                                                    // 0x006f7474: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f7478: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f747c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f7480: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f7484: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7488: ld $s0, 0($sp)
    return;                                                     // 0x006f748c: jr $ra
    sp = sp + 0x50;                                             // 0x006f7490: addiu $sp, $sp, 0x50
}