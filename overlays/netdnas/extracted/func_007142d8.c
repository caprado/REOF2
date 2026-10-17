void func_007142d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007142d8: addiu $sp, $sp, -0x10
    if (a2 == 0) goto label_0x7142f0;                           // 0x007142dc: beqz $a2, 0x7142f0
    *(uint64_t*)(sp) = ra;                                      // 0x007142e0: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x007142e4: ld $ra, 0($sp)
    return func_00714590();  // Tail call                       // 0x007142e8: j 0x714590
    sp = sp + 0x10;                                             // 0x007142ec: addiu $sp, $sp, 0x10
label_0x7142f0:
    ra = *(int64_t*)(sp);                                       // 0x007142f0: ld $ra, 0($sp)
    return;                                                     // 0x007142f4: jr $ra
    sp = sp + 0x10;                                             // 0x007142f8: addiu $sp, $sp, 0x10
}