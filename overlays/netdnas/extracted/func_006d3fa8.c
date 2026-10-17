void func_006d3fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006d3fa8: lui $v0, 0x7c
    v1 = g_007c0db0;  // Global at 0x007c0db0                   // 0x006d3fac: lb $v1, 0xdb0($v0)
    v0 = 0x007c0db0;  // v0 + 0xdb0                             // 0x006d3fb0: addiu $v0, $v0, 0xdb0
    return;                                                     // 0x006d3fb4: jr $ra
    if (v1 == 0) v0 = 0;                                        // 0x006d3fb8: movz $v0, $zero, $v1
}