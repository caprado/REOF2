void func_00163f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00163f18: addiu $sp, $sp, -0x10
    a0 = 0;                                                     // 0x00163f1c: move $a0, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00163f20: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x00163f24: ld $ra, 0($sp)
    return func_00163cf8();  // Tail call                       // 0x00163f28: j 0x163cf8
    sp = sp + 0x10;                                             // 0x00163f2c: addiu $sp, $sp, 0x10
}