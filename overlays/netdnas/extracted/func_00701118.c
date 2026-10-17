void func_00701118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701118: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070111c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00701120: move $s0, $a0
    if (s0 == 0) goto label_0x701150;                           // 0x00701124: beqz $s0, 0x701150
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701128: sd $ra, 0x10($sp)
    func_006fe870();  // 6fe870                                 // 0x0070112c: jal 0x6fe870
    a0 = *(int32_t*)(s0);                                       // 0x00701130: lw $a0, 0($s0)
    func_006bf760();  // 6bf760                                 // 0x00701134: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00701138: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x0070113c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701140: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00701144: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x00701148: j 0x6e0178
    sp = sp + 0x20;                                             // 0x0070114c: addiu $sp, $sp, 0x20
label_0x701150:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701150: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00701154: ld $s0, 0($sp)
    return;                                                     // 0x00701158: jr $ra
    sp = sp + 0x20;                                             // 0x0070115c: addiu $sp, $sp, 0x20
}