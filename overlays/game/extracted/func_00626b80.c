void func_00626b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00626b80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00626b84: sd $ra, 0($sp)
    func_00626cb0();  // 626cb0                                 // 0x00626b88: jal 0x626cb0
    /* nop */                                                   // 0x00626b8c: nop 
    func_00626e00();  // 626e00                                 // 0x00626b90: jal 0x626e00
    /* nop */                                                   // 0x00626b94: nop 
    ra = *(int64_t*)(sp);                                       // 0x00626b98: ld $ra, 0($sp)
    return;                                                     // 0x00626b9c: jr $ra
    sp = sp + 0x10;                                             // 0x00626ba0: addiu $sp, $sp, 0x10
}