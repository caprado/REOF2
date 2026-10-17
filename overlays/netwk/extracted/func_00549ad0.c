void func_00549ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00549ad0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00549ad4: sd $ra, 0($sp)
    func_001b25c0();  // 1b25c0                                 // 0x00549ad8: jal 0x1b25c0
    a0 = 0x12c0;                                                // 0x00549adc: addiu $a0, $zero, 0x12c0
    func_001b0d20();  // 1b0d20                                 // 0x00549ae0: jal 0x1b0d20
    /* nop */                                                   // 0x00549ae4: nop 
    func_001b0df0();  // 1b0df0                                 // 0x00549ae8: jal 0x1b0df0
    /* nop */                                                   // 0x00549aec: nop 
    func_001b1ea0();  // 1b1ea0                                 // 0x00549af0: jal 0x1b1ea0
    /* nop */                                                   // 0x00549af4: nop 
    func_001b0ec0();  // 1b0ec0                                 // 0x00549af8: jal 0x1b0ec0
    /* nop */                                                   // 0x00549afc: nop 
    func_001b0f40();  // 1b0f40                                 // 0x00549b00: jal 0x1b0f40
    /* nop */                                                   // 0x00549b04: nop 
    func_00348800();  // 348800                                 // 0x00549b08: jal 0x348800
    /* nop */                                                   // 0x00549b0c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00549b10: ld $ra, 0($sp)
    return;                                                     // 0x00549b14: jr $ra
    sp = sp + 0x10;                                             // 0x00549b18: addiu $sp, $sp, 0x10
}