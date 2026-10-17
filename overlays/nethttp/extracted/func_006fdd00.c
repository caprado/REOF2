void func_006fdd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6fdd10;                           // 0x006fdd00: beqz $a0, 0x6fdd10
    v0 = 0;                                                     // 0x006fdd04: move $v0, $zero
    return;                                                     // 0x006fdd08: jr $ra
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fdd0c: lw $v0, 4($a0)
label_0x6fdd10:
    return;                                                     // 0x006fdd10: jr $ra
}