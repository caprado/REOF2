void func_007ec730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007ec730: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007ec734: sd $ra, 0($sp)
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec738: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec73c: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x007ec740: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x007ec744: move $v0, $zero
    return;                                                     // 0x007ec748: jr $ra
    sp = sp + 0x10;                                             // 0x007ec74c: addiu $sp, $sp, 0x10
}