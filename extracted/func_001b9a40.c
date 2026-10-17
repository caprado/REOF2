void func_001b9a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x001b9a40: lui $at, 0x49
    g_00491341 = 0;  // Global at 0x00491341                    // 0x001b9a44: sb $zero, 0x1341($at)
    at = 0x49 << 16;                                            // 0x001b9a48: lui $at, 0x49
    g_00491342 = 0;  // Global at 0x00491342                    // 0x001b9a4c: sb $zero, 0x1342($at)
    at = 0x49 << 16;                                            // 0x001b9a50: lui $at, 0x49
    g_00491343 = 0;  // Global at 0x00491343                    // 0x001b9a54: sb $zero, 0x1343($at)
    at = 0x49 << 16;                                            // 0x001b9a58: lui $at, 0x49
    g_00491344 = 0;  // Global at 0x00491344                    // 0x001b9a5c: sb $zero, 0x1344($at)
    at = 0x49 << 16;                                            // 0x001b9a60: lui $at, 0x49
    return;                                                     // 0x001b9a64: jr $ra
    g_00491345 = 0;  // Global at 0x00491345                    // 0x001b9a68: sb $zero, 0x1345($at)
}