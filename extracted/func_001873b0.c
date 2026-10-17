void func_001873b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001873b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001873b4: sd $ra, 0($sp)
    func_00186eb8();  // 186eb8                                 // 0x001873b8: jal 0x186eb8
    /* nop */                                                   // 0x001873bc: nop 
    ra = *(int64_t*)(sp);                                       // 0x001873c0: ld $ra, 0($sp)
    return;                                                     // 0x001873c4: jr $ra
    sp = sp + 0x10;                                             // 0x001873c8: addiu $sp, $sp, 0x10
}