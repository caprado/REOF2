void func_006d4ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4ac0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d4ac4: sd $ra, 0($sp)
    func_006d8248();  // 6d8248                                 // 0x006d4ac8: jal 0x6d8248
    /* nop */                                                   // 0x006d4acc: nop 
    func_006d4a70();  // 6d4a70                                 // 0x006d4ad0: jal 0x6d4a70
    a0 = v0;                                                    // 0x006d4ad4: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d4ad8: ld $ra, 0($sp)
    return;                                                     // 0x006d4adc: jr $ra
    sp = sp + 0x10;                                             // 0x006d4ae0: addiu $sp, $sp, 0x10
}