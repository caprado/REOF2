void func_006b5390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6b53a0;                           // 0x006b5390: beqz $a0, 0x6b53a0
    v0 = -1;                                                    // 0x006b5394: addiu $v0, $zero, -1
    return;                                                     // 0x006b5398: jr $ra
    v0 = *(int32_t*)((a0) + 0x28);                              // 0x006b539c: lw $v0, 0x28($a0)
label_0x6b53a0:
    return;                                                     // 0x006b53a0: jr $ra
}