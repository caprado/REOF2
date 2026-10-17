void func_006b1048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b1048: addiu $sp, $sp, -0x10
    t2 = t0;                                                    // 0x006b104c: move $t2, $t0
    *(uint64_t*)(sp) = ra;                                      // 0x006b1050: sd $ra, 0($sp)
    t1 = 0;                                                     // 0x006b1054: move $t1, $zero
    t0 = 1;                                                     // 0x006b1058: addiu $t0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x006b105c: ld $ra, 0($sp)
    return func_006b0838();  // Tail call                       // 0x006b1060: j 0x6b0838
    sp = sp + 0x10;                                             // 0x006b1064: addiu $sp, $sp, 0x10
}