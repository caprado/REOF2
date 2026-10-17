void func_00702668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00702668: addiu $sp, $sp, -0x20
    t1 = a2;                                                    // 0x0070266c: move $t1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x00702670: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00702674: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00702678: sd $s1, 8($sp)
    s1 = s0 + 0x10;                                             // 0x0070267c: addiu $s1, $s0, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00702680: sd $ra, 0x10($sp)
    t2 = a3;                                                    // 0x00702684: move $t2, $a3
    a2 = 1;                                                     // 0x00702688: addiu $a2, $zero, 1
    a3 = a1;                                                    // 0x0070268c: move $a3, $a1
    t0 = *(int32_t*)((s0) + 0x2c);                              // 0x00702690: lw $t0, 0x2c($s0)
    func_00704660();  // 704660                                 // 0x00702694: jal 0x704660
    a1 = s1;                                                    // 0x00702698: move $a1, $s1
    if (v0 == 0) { *(uint32_t*)((s0) + 8) = s1; goto label_0x7026a4; }  // 0x0070269c: beqzl $v0, 0x7026a4
    /* (delay slot executed only when the branch above is taken) */  // 0x007026a0: sw $s1, 8($s0)
label_0x7026a4:
    s0 = *(int64_t*)(sp);                                       // 0x007026a4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007026a8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007026ac: ld $ra, 0x10($sp)
    return;                                                     // 0x007026b0: jr $ra
    sp = sp + 0x20;                                             // 0x007026b4: addiu $sp, $sp, 0x20
}