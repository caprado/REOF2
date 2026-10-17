void func_006d44d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d44d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d44d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d44d8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d44dc: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d44e0: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6d4504; }              // 0x006d44e4: beqzl $a0, 0x6d4504
    /* (delay slot executed only when the branch above is taken) */  // 0x006d44e8: move $a0, $s0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d44ec: lw $a2, 8($s0)
    func_00107c70();  // 107c70                                 // 0x006d44f0: jal 0x107c70
    a1 = 0;                                                     // 0x006d44f4: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006d44f8: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d44fc: lw $a0, 0xc($s0)
    a0 = s0;                                                    // 0x006d4500: move $a0, $s0
label_0x6d4504:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4504: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4508: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d450c: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d4510: addiu $sp, $sp, 0x20
}