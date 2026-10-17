void func_00705990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00705990: addiu $sp, $sp, -0x10
    *(uint32_t*)(a2) = 0;                                       // 0x00705994: sw $zero, 0($a2)
    *(uint64_t*)(sp) = ra;                                      // 0x00705998: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x0070599c: ld $ra, 0($sp)
    return func_007140b8();  // Tail call                       // 0x007059a0: j 0x7140b8
    sp = sp + 0x10;                                             // 0x007059a4: addiu $sp, $sp, 0x10
}