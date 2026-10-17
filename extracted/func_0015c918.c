void func_0015c918() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015c918: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x0015c91c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0015c920: sd $ra, 0($sp)
    a2 = *(int32_t*)((v0) + 0x138);                             // 0x0015c924: lw $a2, 0x138($v0)
    a0 = *(int32_t*)((v0) + 0x130);                             // 0x0015c928: lw $a0, 0x130($v0)
    a1 = *(int32_t*)((v0) + 0x134);                             // 0x0015c92c: lw $a1, 0x134($v0)
    ra = *(int64_t*)(sp);                                       // 0x0015c930: ld $ra, 0($sp)
    return func_0013f568();  // Tail call                       // 0x0015c934: j 0x13f568
    sp = sp + 0x10;                                             // 0x0015c938: addiu $sp, $sp, 0x10
}