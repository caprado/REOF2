void func_006bef20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006bef20: lui $at, 0x76
    v1 = 1;                                                     // 0x006bef24: addiu $v1, $zero, 1
    g_00767208 = 0;  // Global at 0x00767208                    // 0x006bef28: sb $zero, 0x7208($at)
    at = 0x76 << 16;                                            // 0x006bef2c: lui $at, 0x76
    return;                                                     // 0x006bef30: jr $ra
    g_007671f1 = v1;  // Global at 0x007671f1                   // 0x006bef34: sb $v1, 0x71f1($at)
}