void func_006fc9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc9b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fc9b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc9b8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006fc9bc: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006fc9c0: lw $v0, 0x1c($s0)
    if (v0 == 0) { a0 = s0; goto label_0x6fc9d8; }              // 0x006fc9c4: beqzl $v0, 0x6fc9d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc9c8: move $a0, $s0
    func_006fc9e8();  // 6fc9e8                                 // 0x006fc9cc: jal 0x6fc9e8
    /* nop */                                                   // 0x006fc9d0: nop 
    a0 = s0;                                                    // 0x006fc9d4: move $a0, $s0
label_0x6fc9d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc9d8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc9dc: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006fc9e0: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006fc9e4: addiu $sp, $sp, 0x20
}