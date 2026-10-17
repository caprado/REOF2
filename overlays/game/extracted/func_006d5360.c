void func_006d5360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0x143);                             // 0x006d5360: lbu $v0, 0x143($a0)
    v0 = v0 & 0x40;                                             // 0x006d5364: andi $v0, $v0, 0x40
    return;                                                     // 0x006d5368: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d536c: sltu $v0, $zero, $v0
}