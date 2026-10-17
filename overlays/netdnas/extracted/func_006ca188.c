void func_006ca188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ca188: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ca18c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006ca190: move $s0, $a0
    if (s0 == 0) goto label_0x6ca1d0;                           // 0x006ca194: beqz $s0, 0x6ca1d0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ca198: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ca19c: lw $a0, 4($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6ca1c0; }              // 0x006ca1a0: beqzl $a0, 0x6ca1c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca1a4: move $a0, $s0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006ca1a8: lw $a2, 8($s0)
    func_00107c70();  // 107c70                                 // 0x006ca1ac: jal 0x107c70
    a1 = 0;                                                     // 0x006ca1b0: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006ca1b4: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ca1b8: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x006ca1bc: move $a0, $s0
label_0x6ca1c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca1c0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca1c4: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006ca1c8: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006ca1cc: addiu $sp, $sp, 0x20
label_0x6ca1d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca1d0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca1d4: ld $s0, 0($sp)
    return;                                                     // 0x006ca1d8: jr $ra
    sp = sp + 0x20;                                             // 0x006ca1dc: addiu $sp, $sp, 0x20
}