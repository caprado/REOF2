void func_006965e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006965e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006965e4: sd $ra, 0($sp)
    func_00696610();  // 696610                                 // 0x006965e8: jal 0x696610
    /* nop */                                                   // 0x006965ec: nop 
    func_00613330();  // 613330                                 // 0x006965f0: jal 0x613330
    /* nop */                                                   // 0x006965f4: nop 
    ra = *(int64_t*)(sp);                                       // 0x006965f8: ld $ra, 0($sp)
    return;                                                     // 0x006965fc: jr $ra
    sp = sp + 0x10;                                             // 0x00696600: addiu $sp, $sp, 0x10
}