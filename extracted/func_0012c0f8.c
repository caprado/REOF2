void func_0012c0f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c0f8: addiu $sp, $sp, -0x10
    a2 = a0;                                                    // 0x0012c0fc: move $a2, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0012c100: sd $ra, 0($sp)
    a3 = a1;                                                    // 0x0012c104: move $a3, $a1
    a0 = 1;                                                     // 0x0012c108: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0012c10c: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x0012c110: ld $ra, 0($sp)
    return func_00141918();  // Tail call                       // 0x0012c114: j 0x141918
    sp = sp + 0x10;                                             // 0x0012c118: addiu $sp, $sp, 0x10
}