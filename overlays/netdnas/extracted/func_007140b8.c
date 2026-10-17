void func_007140b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 8);                                 // 0x007140b8: lw $v1, 8($a0)
    if (v1 != 0) goto label_0x7140cc;                           // 0x007140bc: bnez $v1, 0x7140cc
    v0 = 6;                                                     // 0x007140c0: addiu $v0, $zero, 6
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x007140c4: sw $zero, 8($a0)
    v0 = 0;                                                     // 0x007140c8: move $v0, $zero
label_0x7140cc:
    return;                                                     // 0x007140cc: jr $ra
}