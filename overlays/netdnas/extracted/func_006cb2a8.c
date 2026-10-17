void func_006cb2a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)((a0) + 0x10) = a1;                             // 0x006cb2a8: sw $a1, 0x10($a0)
    return;                                                     // 0x006cb2ac: jr $ra
    v0 = 1;                                                     // 0x006cb2b0: addiu $v0, $zero, 1
}