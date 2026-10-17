void func_00704518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00704518: addiu $sp, $sp, -0x30
    v1 = 0x14;                                                  // 0x0070451c: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00704520: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00704524: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704528: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0070452c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704530: sd $s2, 0x20($sp)
    a1 = sp;                                                    // 0x00704534: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00704538: sd $ra, 0x28($sp)
    a0 = s0;                                                    // 0x0070453c: move $a0, $s0
    v0 = 0x21d;                                                 // 0x00704540: addiu $v0, $zero, 0x21d
    s2 = *(int32_t*)(a2);                                       // 0x00704544: lw $s2, 0($a2)
    if (s2 != v1) goto label_0x704578;                          // 0x00704548: bne $s2, $v1, 0x704578
    a2 = 8;                                                     // 0x0070454c: addiu $a2, $zero, 8
    func_0070b838();  // 70b838                                 // 0x00704550: jal 0x70b838
    /* nop */                                                   // 0x00704554: nop 
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70457c; }  // 0x00704558: bnezl $v0, 0x70457c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070455c: ld $s0, 0x10($sp)
    v0 = *(int32_t*)(sp);                                       // 0x00704560: lw $v0, 0($sp)
    a0 = s0;                                                    // 0x00704564: move $a0, $s0
    a1 = s1;                                                    // 0x00704568: move $a1, $s1
    *(uint32_t*)(v0) = s2;                                      // 0x0070456c: sw $s2, 0($v0)
    func_0070b470();  // 70b470                                 // 0x00704570: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00704574: lw $a2, 0($sp)
label_0x704578:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704578: ld $s0, 0x10($sp)
label_0x70457c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070457c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00704580: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00704584: ld $ra, 0x28($sp)
    return;                                                     // 0x00704588: jr $ra
    sp = sp + 0x30;                                             // 0x0070458c: addiu $sp, $sp, 0x30
}