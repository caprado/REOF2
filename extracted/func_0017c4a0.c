void func_0017c4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017c4a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0017c4a4: sd $ra, 0($sp)
    a2 = *(int32_t*)((a0) + 0x3c);                              // 0x0017c4a8: lw $a2, 0x3c($a0)
    a1 = *(int32_t*)((a1) + 0x4c);                              // 0x0017c4ac: lw $a1, 0x4c($a1)
    a0 = *(int32_t*)((a0) + 0x24);                              // 0x0017c4b0: lw $a0, 0x24($a0)
    ra = *(int64_t*)(sp);                                       // 0x0017c4b4: ld $ra, 0($sp)
    return func_0017dd90();  // Tail call                       // 0x0017c4b8: j 0x17dd90
    sp = sp + 0x10;                                             // 0x0017c4bc: addiu $sp, $sp, 0x10
}