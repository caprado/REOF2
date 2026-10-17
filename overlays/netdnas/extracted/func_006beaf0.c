void func_006beaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006beaf0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006beaf4: sd $ra, 0($sp)
    func_006bd210();  // 6bd210                                 // 0x006beaf8: jal 0x6bd210
    a3 = 2;                                                     // 0x006beafc: addiu $a3, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x006beb00: ld $ra, 0($sp)
    return;                                                     // 0x006beb04: jr $ra
    sp = sp + 0x10;                                             // 0x006beb08: addiu $sp, $sp, 0x10
}