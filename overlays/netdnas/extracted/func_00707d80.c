void func_00707d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00707d80: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x00707d84: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00707d88: sd $ra, 0($sp)
    *(uint32_t*)(a1) = v0;                                      // 0x00707d8c: sw $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x00707d90: addiu $a1, $a1, 4
    ra = *(int64_t*)(sp);                                       // 0x00707d94: ld $ra, 0($sp)
    return func_007072d8();  // Tail call                       // 0x00707d98: j 0x7072d8
    sp = sp + 0x10;                                             // 0x00707d9c: addiu $sp, $sp, 0x10
}