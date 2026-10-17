void func_006efd58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xd4);                              // 0x006efd58: lw $v0, 0xd4($a0)
    if (v0 != 0) goto label_0x6efd70;                           // 0x006efd5c: bnez $v0, 0x6efd70
    v0 = 3;                                                     // 0x006efd60: addiu $v0, $zero, 3
    *(uint32_t*)((a0) + 0xd8) = a1;                             // 0x006efd64: sw $a1, 0xd8($a0)
    return func_006efd78();  // Tail call                       // 0x006efd68: j 0x6efd78
    *(uint32_t*)((a0) + 0xd4) = v0;                             // 0x006efd6c: sw $v0, 0xd4($a0)
label_0x6efd70:
    return;                                                     // 0x006efd70: jr $ra
}