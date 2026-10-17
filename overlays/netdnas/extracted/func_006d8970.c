void func_006d8970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006d8970: lui $v0, 0x74
    return;                                                     // 0x006d8974: jr $ra
    v0 = 0x00743978;  // v0 + 0x3978                            // 0x006d8978: addiu $v0, $v0, 0x3978
}