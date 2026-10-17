void func_00714288() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00714288: addiu $sp, $sp, -0x10
    if (a2 == 0) goto label_0x7142a0;                           // 0x0071428c: beqz $a2, 0x7142a0
    *(uint64_t*)(sp) = ra;                                      // 0x00714290: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x00714294: ld $ra, 0($sp)
    return func_007144d8();  // Tail call                       // 0x00714298: j 0x7144d8
    sp = sp + 0x10;                                             // 0x0071429c: addiu $sp, $sp, 0x10
label_0x7142a0:
    ra = *(int64_t*)(sp);                                       // 0x007142a0: ld $ra, 0($sp)
    return;                                                     // 0x007142a4: jr $ra
    sp = sp + 0x10;                                             // 0x007142a8: addiu $sp, $sp, 0x10
}