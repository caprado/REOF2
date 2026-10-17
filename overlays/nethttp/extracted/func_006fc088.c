void func_006fc088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc088: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fc08c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc090: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006fc094: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006fc098: lw $v0, 0x1c($s0)
    if (v0 == 0) { a0 = s0; goto label_0x6fc0b0; }              // 0x006fc09c: beqzl $v0, 0x6fc0b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc0a0: move $a0, $s0
    func_006fc0c0();  // 6fc0c0                                 // 0x006fc0a4: jal 0x6fc0c0
    /* nop */                                                   // 0x006fc0a8: nop 
    a0 = s0;                                                    // 0x006fc0ac: move $a0, $s0
label_0x6fc0b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc0b0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc0b4: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006fc0b8: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006fc0bc: addiu $sp, $sp, 0x20
}