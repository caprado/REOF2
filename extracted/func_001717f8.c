void func_001717f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001717f8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001717fc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00171800: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00171804: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00171808: sd $ra, 0x10($sp)
    func_001711f0();  // 1711f0                                 // 0x0017180c: jal 0x1711f0
    s1 = a0;                                                    // 0x00171810: move $s1, $a0
    if (v0 != 0) goto label_0x171838;                           // 0x00171814: bnez $v0, 0x171838
    a1 = s0;                                                    // 0x00171818: move $a1, $s0
    v0 = s0;                                                    // 0x0017181c: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00171820: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171824: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00171828: ld $ra, 0x10($sp)
    return;                                                     // 0x0017182c: jr $ra
    sp = sp + 0x20;                                             // 0x00171830: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00171834: nop 
label_0x171838:
    a0 = *(int32_t*)((s1) + 0x1b30);                            // 0x00171838: lw $a0, 0x1b30($s1)
    s0 = *(int64_t*)(sp);                                       // 0x0017183c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171840: ld $s1, 8($sp)
    a0 = a0 + 0xa48;                                            // 0x00171844: addiu $a0, $a0, 0xa48
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00171848: ld $ra, 0x10($sp)
    return func_00170aa0();  // Tail call                       // 0x0017184c: j 0x170aa0
    sp = sp + 0x20;                                             // 0x00171850: addiu $sp, $sp, 0x20
}