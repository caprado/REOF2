void func_006fddb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) { v1 = *(int32_t*)((a0) + 4); goto label_0x6fddc8; }  // 0x006fddb8: bnezl $a0, 0x6fddc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fddbc: lw $v1, 4($a0)
    return;                                                     // 0x006fddc0: jr $ra
    v0 = 0;                                                     // 0x006fddc4: move $v0, $zero
label_0x6fddc8:
    return;                                                     // 0x006fddc8: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006fddcc: lw $v0, 0($v1)
}