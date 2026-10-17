void func_006609f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x75 << 16;                                            // 0x006609f0: lui $at, 0x75
    g_00757370 = 0;  // Global at 0x00757370                    // 0x006609f4: sw $zero, 0x7370($at)
    at = 0x75 << 16;                                            // 0x006609f8: lui $at, 0x75
    return;                                                     // 0x006609fc: jr $ra
    g_00757374 = 0;  // Global at 0x00757374                    // 0x00660a00: sw $zero, 0x7374($at)
}