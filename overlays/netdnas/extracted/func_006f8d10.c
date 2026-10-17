void func_006f8d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006f8d10: lw $v0, 0x10($a0)
    if (v0 != a1) { *(uint32_t*)((a0) + 8) = 0; goto label_0x6f8d1c; }  // 0x006f8d14: bnel $v0, $a1, 0x6f8d1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8d18: sw $zero, 8($a0)
label_0x6f8d1c:
    return;                                                     // 0x006f8d1c: jr $ra
    *(uint32_t*)((a0) + 0x10) = a1;                             // 0x006f8d20: sw $a1, 0x10($a0)
}