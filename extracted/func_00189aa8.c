void func_00189aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(vec128_t*)(a0);                                      // 0x00189aa8: lq $v0, 0($a0)
    v1 = *(vec128_t*)((a0) + 0x10);                             // 0x00189aac: lq $v1, 0x10($a0)
    *(vec128_t*)(a1) = v0;                                      // 0x00189ab0: sq $v0, 0($a1)
    *(vec128_t*)((a1) + 0x10) = v1;                             // 0x00189ab4: sq $v1, 0x10($a1)
    a2 = a2 + -1;                                               // 0x00189ab8: addiu $a2, $a2, -1
    a0 = a0 + 0x20;                                             // 0x00189abc: addiu $a0, $a0, 0x20
    if (a2 != 0) goto label_0x189aa8;                           // 0x00189ac0: bnez $a2, 0x189aa8
    a1 = a1 + 0x20;                                             // 0x00189ac4: addiu $a1, $a1, 0x20
    return;                                                     // 0x00189ac8: jr $ra
}