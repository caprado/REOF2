void func_006d6c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    s0 = *(int64_t*)(sp);                                       // 0x006d6c20: ld $s0, 0($sp)
    return;                                                     // 0x006d6c24: jr $ra
    sp = sp + 0x40;                                             // 0x006d6c28: addiu $sp, $sp, 0x40
}