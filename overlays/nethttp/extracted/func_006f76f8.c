void func_006f76f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) { *(uint64_t*)((a0) + 0xa0) = a1; goto label_0x6f7708; }  // 0x006f76f8: bnezl $a0, 0x6f7708
    /* (delay slot executed only when the branch above is taken) */  // 0x006f76fc: sd $a1, 0xa0($a0)
    return;                                                     // 0x006f7700: jr $ra
    v0 = 0;                                                     // 0x006f7704: move $v0, $zero
label_0x6f7708:
    return;                                                     // 0x006f7708: jr $ra
    v0 = 1;                                                     // 0x006f770c: addiu $v0, $zero, 1
}