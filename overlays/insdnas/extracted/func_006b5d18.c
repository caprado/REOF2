void func_006b5d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b5d18: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x006b5d1c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b5d20: sd $ra, 0($sp)
    if (v0 == 0) goto label_0x6b5d38;                           // 0x006b5d24: beqz $v0, 0x6b5d38
    a0 = v0 + 8;                                                // 0x006b5d28: addiu $a0, $v0, 8
    ra = *(int64_t*)(sp);                                       // 0x006b5d2c: ld $ra, 0($sp)
    return func_006c87a8();  // Tail call                       // 0x006b5d30: j 0x6c87a8
    sp = sp + 0x10;                                             // 0x006b5d34: addiu $sp, $sp, 0x10
label_0x6b5d38:
    ra = *(int64_t*)(sp);                                       // 0x006b5d38: ld $ra, 0($sp)
    return;                                                     // 0x006b5d3c: jr $ra
    sp = sp + 0x10;                                             // 0x006b5d40: addiu $sp, $sp, 0x10
}