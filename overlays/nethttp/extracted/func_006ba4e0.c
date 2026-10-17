void func_006ba4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ba4e0: lui $v0, 0x71
    v1 = -1;                                                    // 0x006ba4e4: addiu $v1, $zero, -1
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006ba4e8: lw $a0, -0x1330($v0)
    if (a0 == v1) goto label_0x6ba4fc;                          // 0x006ba4ec: beq $a0, $v1, 0x6ba4fc
    /* nop */                                                   // 0x006ba4f0: nop 
    return func_001142f0();  // Tail call                       // 0x006ba4f4: j 0x1142f0
    /* nop */                                                   // 0x006ba4f8: nop 
label_0x6ba4fc:
    return;                                                     // 0x006ba4fc: jr $ra
}