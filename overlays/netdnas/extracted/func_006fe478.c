void func_006fe478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6fe488;                           // 0x006fe478: beqz $a0, 0x6fe488
    v0 = 0;                                                     // 0x006fe47c: move $v0, $zero
    return;                                                     // 0x006fe480: jr $ra
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fe484: lw $v0, 8($a0)
label_0x6fe488:
    return;                                                     // 0x006fe488: jr $ra
}