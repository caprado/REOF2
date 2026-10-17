void func_006d3668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int64_t*)(a0);                                       // 0x006d3668: ld $v1, 0($a0)
    v0 = v1 << 1;  // 64-bit                                    // 0x006d366c: dsll $v0, $v1, 1
    v0 = v0 + v1;  // 64-bit                                    // 0x006d3670: daddu $v0, $v0, $v1
    v0 = v0 << 2;  // 64-bit                                    // 0x006d3674: dsll $v0, $v0, 2
    return;                                                     // 0x006d3678: jr $ra
    v0 = v0 + v1;  // 64-bit                                    // 0x006d367c: daddu $v0, $v0, $v1
}