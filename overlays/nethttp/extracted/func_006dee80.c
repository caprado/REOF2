void func_006dee80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6dee9c;                           // 0x006dee80: beqz $a0, 0x6dee9c
    /* nop */                                                   // 0x006dee84: nop 
    if (a1 == 0) goto label_0x6dee9c;                           // 0x006dee88: beqz $a1, 0x6dee9c
    v0 = 0x70 << 16;                                            // 0x006dee8c: lui $v0, 0x70
    v1 = 0x70 << 16;                                            // 0x006dee90: lui $v1, 0x70
    g_00707684 = a0;  // Global at 0x00707684                   // 0x006dee94: sw $a0, 0x7684($v0)
    g_00707688 = a1;  // Global at 0x00707688                   // 0x006dee98: sw $a1, 0x7688($v1)
label_0x6dee9c:
    return;                                                     // 0x006dee9c: jr $ra
}