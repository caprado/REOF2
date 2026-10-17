void func_0012c818() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c818: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012c81c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0012c820: move $s0, $a0
    if (s0 == 0) goto label_0x12c868;                           // 0x0012c824: beqz $s0, 0x12c868
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012c828: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0012c82c: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x12c840;                           // 0x0012c830: beqz $v0, 0x12c840
    a0 = v0;                                                    // 0x0012c834: move $a0, $v0
    func_00124660();  // 124660                                 // 0x0012c838: jal 0x124660
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0012c83c: sw $zero, 4($s0)
label_0x12c840:
    func_001261a0();  // 1261a0                                 // 0x0012c840: jal 0x1261a0
    /* nop */                                                   // 0x0012c844: nop 
    a0 = s0;                                                    // 0x0012c848: move $a0, $s0
    a1 = 0;                                                     // 0x0012c84c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0012c850: jal 0x107c70
    a2 = 0x9c;                                                  // 0x0012c854: addiu $a2, $zero, 0x9c
    s0 = *(int64_t*)(sp);                                       // 0x0012c858: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012c85c: ld $ra, 8($sp)
    return func_001261b8();  // Tail call                       // 0x0012c860: j 0x1261b8
    sp = sp + 0x10;                                             // 0x0012c864: addiu $sp, $sp, 0x10
label_0x12c868:
    s0 = *(int64_t*)(sp);                                       // 0x0012c868: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012c86c: ld $ra, 8($sp)
    return;                                                     // 0x0012c870: jr $ra
    sp = sp + 0x10;                                             // 0x0012c874: addiu $sp, $sp, 0x10
}