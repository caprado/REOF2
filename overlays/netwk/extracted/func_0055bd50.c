void func_0055bd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x64 << 16;                                            // 0x0055bd50: lui $at, 0x64
    v0 = 0;                                                     // 0x0055bd54: move $v0, $zero
    v1 = g_006411e4;  // Global at 0x006411e4                   // 0x0055bd58: lhu $v1, 0x11e4($at)
    return;                                                     // 0x0055bd5c: jr $ra
    *(uint16_t*)(a0) = v1;                                      // 0x0055bd60: sh $v1, 0($a0)
}