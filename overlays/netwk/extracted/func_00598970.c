void func_00598970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00598970: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00598974: sd $ra, 0($sp)
    func_00598f10();  // 598f10                                 // 0x00598978: jal 0x598f10
    /* nop */                                                   // 0x0059897c: nop 
    func_00599140();  // 599140                                 // 0x00598980: jal 0x599140
    /* nop */                                                   // 0x00598984: nop 
    ra = *(int64_t*)(sp);                                       // 0x00598988: ld $ra, 0($sp)
    return;                                                     // 0x0059898c: jr $ra
    sp = sp + 0x10;                                             // 0x00598990: addiu $sp, $sp, 0x10
}