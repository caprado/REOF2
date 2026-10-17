void func_006fd210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6fd220;                           // 0x006fd210: beqz $a0, 0x6fd220
    v0 = 0;                                                     // 0x006fd214: move $v0, $zero
    return;                                                     // 0x006fd218: jr $ra
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fd21c: lw $v0, 8($a0)
label_0x6fd220:
    return;                                                     // 0x006fd220: jr $ra
}