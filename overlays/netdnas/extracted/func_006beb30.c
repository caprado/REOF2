void func_006beb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006beb30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006beb34: sd $ra, 0($sp)
    func_006bd210();  // 6bd210                                 // 0x006beb38: jal 0x6bd210
    a3 = 0x1d16;                                                // 0x006beb3c: addiu $a3, $zero, 0x1d16
    ra = *(int64_t*)(sp);                                       // 0x006beb40: ld $ra, 0($sp)
    return;                                                     // 0x006beb44: jr $ra
    sp = sp + 0x10;                                             // 0x006beb48: addiu $sp, $sp, 0x10
}