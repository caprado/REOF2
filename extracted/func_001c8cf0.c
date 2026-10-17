void func_001c8cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)0 < (unsigned)a0) ? 1 : 0;                  // 0x001c8cf0: sltu $v0, $zero, $a0
    at = 0x31 << 16;                                            // 0x001c8cf4: lui $at, 0x31
    v0 = v0 ^ 1;                                                // 0x001c8cf8: xori $v0, $v0, 1
    return;                                                     // 0x001c8cfc: jr $ra
    g_00316a98 = v0;  // Global at 0x00316a98                   // 0x001c8d00: sw $v0, 0x6a98($at)
}