void func_006fc058() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc058: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fc05c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fc060: move $s0, $a0
    if (s0 == 0) goto label_0x6fc0a0;                           // 0x006fc064: beqz $s0, 0x6fc0a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc068: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006fc06c: lw $v0, 8($s0)
    if (v0 == 0) { a0 = s0; goto label_0x6fc090; }              // 0x006fc070: beqzl $v0, 0x6fc090
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc074: move $a0, $s0
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006fc078: lw $v0, 8($v0)
    if (v0 == 0) { a0 = s0; goto label_0x6fc090; }              // 0x006fc07c: beqzl $v0, 0x6fc090
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc080: move $a0, $s0
    /* call function at address in v0 */                        // 0x006fc084: jalr $v0
    /* nop */                                                   // 0x006fc088: nop 
    a0 = s0;                                                    // 0x006fc08c: move $a0, $s0
label_0x6fc090:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc090: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc094: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006fc098: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006fc09c: addiu $sp, $sp, 0x20
label_0x6fc0a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc0a0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc0a4: ld $s0, 0($sp)
    return;                                                     // 0x006fc0a8: jr $ra
    sp = sp + 0x20;                                             // 0x006fc0ac: addiu $sp, $sp, 0x20
}