void func_006b69f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x9c);                              // 0x006b69f0: lw $v1, 0x9c($a0)
    v0 = *(int32_t*)((a0) + 0xa4);                              // 0x006b69f4: lw $v0, 0xa4($a0)
    v1 = lo = (uint64_t)v1 * a1; hi = high32;                   // 0x006b69f8: mult $v1, $v1, $a1
    return;                                                     // 0x006b69fc: jr $ra
    v0 = v0 + v1;                                               // 0x006b6a00: addu $v0, $v0, $v1
}