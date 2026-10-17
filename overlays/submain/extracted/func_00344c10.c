void func_00344c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00344c10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00344c14: sd $ra, 0($sp)
    func_001ae8d0();  // 1ae8d0                                 // 0x00344c18: jal 0x1ae8d0
    /* nop */                                                   // 0x00344c1c: nop 
    func_001b2470();  // 1b2470                                 // 0x00344c20: jal 0x1b2470
    /* nop */                                                   // 0x00344c24: nop 
    func_001bae50();  // 1bae50                                 // 0x00344c28: jal 0x1bae50
    /* nop */                                                   // 0x00344c2c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00344c30: ld $ra, 0($sp)
    return;                                                     // 0x00344c34: jr $ra
    sp = sp + 0x10;                                             // 0x00344c38: addiu $sp, $sp, 0x10
}