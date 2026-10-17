void func_0071b2d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071b2d8: addiu $sp, $sp, -0x10
    a3 = a2;                                                    // 0x0071b2dc: move $a3, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x0071b2e0: sd $ra, 0($sp)
    a2 = a1;                                                    // 0x0071b2e4: move $a2, $a1
    ra = *(int64_t*)(sp);                                       // 0x0071b2e8: ld $ra, 0($sp)
    return func_0071b278();  // Tail call                       // 0x0071b2ec: j 0x71b278
    sp = sp + 0x10;                                             // 0x0071b2f0: addiu $sp, $sp, 0x10
}