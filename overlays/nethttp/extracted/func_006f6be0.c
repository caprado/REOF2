void func_006f6be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6f6bf0;                           // 0x006f6be0: beqz $a0, 0x6f6bf0
    v0 = 0x71 << 16;                                            // 0x006f6be4: lui $v0, 0x71
    return;                                                     // 0x006f6be8: jr $ra
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006f6bec: lw $v0, 4($a0)
label_0x6f6bf0:
    return;                                                     // 0x006f6bf0: jr $ra
    v0 = 0x0070e540;  // v0 + -0x1ac0                           // 0x006f6bf4: addiu $v0, $v0, -0x1ac0
}