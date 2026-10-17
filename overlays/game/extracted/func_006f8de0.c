void func_006f8de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006f8de0: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x006f8de4: ori $v1, $v1, 1
    return;                                                     // 0x006f8de8: jr $ra
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006f8dec: sh $v1, 0x546($a0)
}