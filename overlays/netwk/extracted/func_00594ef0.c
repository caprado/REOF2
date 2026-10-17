void func_00594ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00594ef0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00594ef4: sd $ra, 0($sp)
    func_00594eb0();  // 594eb0                                 // 0x00594ef8: jal 0x594eb0
    /* nop */                                                   // 0x00594efc: nop 
    a0 = 0;                                                     // 0x00594f00: move $a0, $zero
    a1 = 0x50;                                                  // 0x00594f04: addiu $a1, $zero, 0x50
    func_0059a410();  // 59a410                                 // 0x00594f08: jal 0x59a410
    a2 = 0;                                                     // 0x00594f0c: move $a2, $zero
    func_00596050();  // 596050                                 // 0x00594f10: jal 0x596050
    /* nop */                                                   // 0x00594f14: nop 
    ra = *(int64_t*)(sp);                                       // 0x00594f18: ld $ra, 0($sp)
    return;                                                     // 0x00594f1c: jr $ra
    sp = sp + 0x10;                                             // 0x00594f20: addiu $sp, $sp, 0x10
}