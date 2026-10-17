void func_00124188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x00124188: lui $v0, 0x1f
    v1 = 0x1f << 16;                                            // 0x0012418c: lui $v1, 0x1f
    g_001f1f40 = a0;  // Global at 0x001f1f40                   // 0x00124190: sw $a0, 0x1f40($v0)
    v0 = 0;                                                     // 0x00124194: move $v0, $zero
    return;                                                     // 0x00124198: jr $ra
    g_001f1f44 = a1;  // Global at 0x001f1f44                   // 0x0012419c: sw $a1, 0x1f44($v1)
}