void func_001788f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001788f8: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x001788fc: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00178900: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x00178904: move $a2, $zero
    a3 = 0;                                                     // 0x00178908: move $a3, $zero
    t0 = 0;                                                     // 0x0017890c: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00178910: ld $ra, 0($sp)
    return func_00178920();  // Tail call                       // 0x00178914: j 0x178920
    sp = sp + 0x10;                                             // 0x00178918: addiu $sp, $sp, 0x10
}