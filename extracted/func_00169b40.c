void func_00169b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00169b40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00169b44: sd $ra, 0($sp)
    func_001720e0();  // 1720e0                                 // 0x00169b48: jal 0x1720e0
    /* nop */                                                   // 0x00169b4c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00169b50: ld $ra, 0($sp)
    return func_00168be8();  // Tail call                       // 0x00169b54: j 0x168be8
    sp = sp + 0x10;                                             // 0x00169b58: addiu $sp, $sp, 0x10
}