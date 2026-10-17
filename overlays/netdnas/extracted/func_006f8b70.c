void func_006f8b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f8b70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f8b74: sd $ra, 0($sp)
    func_006d9ca8();  // 6d9ca8                                 // 0x006f8b78: jal 0x6d9ca8
    /* nop */                                                   // 0x006f8b7c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006f8b80: ld $ra, 0($sp)
    return;                                                     // 0x006f8b84: jr $ra
    sp = sp + 0x10;                                             // 0x006f8b88: addiu $sp, $sp, 0x10
}