void func_001bded0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001bded0: lui $at, 0x31
    g_003138a8 = a0;  // Global at 0x003138a8                   // 0x001bded4: sw $a0, 0x38a8($at)
    at = 0x31 << 16;                                            // 0x001bded8: lui $at, 0x31
    g_003138a0 = 0;  // Global at 0x003138a0                    // 0x001bdedc: sb $zero, 0x38a0($at)
    at = 0x31 << 16;                                            // 0x001bdee0: lui $at, 0x31
    g_003138a1 = 0;  // Global at 0x003138a1                    // 0x001bdee4: sb $zero, 0x38a1($at)
    at = 0x31 << 16;                                            // 0x001bdee8: lui $at, 0x31
    g_003138a2 = 0;  // Global at 0x003138a2                    // 0x001bdeec: sb $zero, 0x38a2($at)
    at = 0x31 << 16;                                            // 0x001bdef0: lui $at, 0x31
    return;                                                     // 0x001bdef4: jr $ra
    g_003138a3 = 0;  // Global at 0x003138a3                    // 0x001bdef8: sb $zero, 0x38a3($at)
}