void func_006f8540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6f8550;                           // 0x006f8540: beqz $a0, 0x6f8550
    v0 = 0;                                                     // 0x006f8544: move $v0, $zero
    return;                                                     // 0x006f8548: jr $ra
    v0 = *(int64_t*)((a0) + 0xa0);                              // 0x006f854c: ld $v0, 0xa0($a0)
label_0x6f8550:
    return;                                                     // 0x006f8550: jr $ra
}