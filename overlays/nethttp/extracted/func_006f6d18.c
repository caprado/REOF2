void func_006f6d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f6d18: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f6d1c: sd $ra, 0($sp)
    func_006d4d58();  // 6d4d58                                 // 0x006f6d20: jal 0x6d4d58
    a0 = a0 + 0xbc;                                             // 0x006f6d24: addiu $a0, $a0, 0xbc
    ra = *(int64_t*)(sp);                                       // 0x006f6d28: ld $ra, 0($sp)
    return;                                                     // 0x006f6d2c: jr $ra
    sp = sp + 0x10;                                             // 0x006f6d30: addiu $sp, $sp, 0x10
}