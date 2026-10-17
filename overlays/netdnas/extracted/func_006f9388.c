void func_006f9388() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f9388: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f938c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006f9390: move $s0, $a0
    if (s0 == 0) goto label_0x6f93c4;                           // 0x006f9394: beqz $s0, 0x6f93c4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f9398: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f939c: lw $a0, 4($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6f93b4; }              // 0x006f93a0: beqzl $a0, 0x6f93b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f93a4: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006f93a8: jal 0x6e0178
    /* nop */                                                   // 0x006f93ac: nop 
    a0 = s0;                                                    // 0x006f93b0: move $a0, $s0
label_0x6f93b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f93b4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f93b8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006f93bc: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006f93c0: addiu $sp, $sp, 0x20
label_0x6f93c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f93c4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f93c8: ld $s0, 0($sp)
    return;                                                     // 0x006f93cc: jr $ra
    sp = sp + 0x20;                                             // 0x006f93d0: addiu $sp, $sp, 0x20
}