void func_006fbfa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fbfa0: lw $v0, 4($a0)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006fbfa4: lw $v1, 0x10($v0)
    return;                                                     // 0x006fbfa8: jr $ra
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006fbfac: lw $v0, 4($v1)
}