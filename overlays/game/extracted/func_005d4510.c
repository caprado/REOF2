void func_005d4510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005d4510: lui $at, 0x49
    a0 = 0;                                                     // 0x005d4514: move $a0, $zero
    g_0049135d = 0;  // Global at 0x0049135d                    // 0x005d4518: sb $zero, 0x135d($at)
    at = 0x49 << 16;                                            // 0x005d451c: lui $at, 0x49
    g_0049134e = 0;  // Global at 0x0049134e                    // 0x005d4520: sb $zero, 0x134e($at)
    at = 0x49 << 16;                                            // 0x005d4524: lui $at, 0x49
    g_0049134c = 0;  // Global at 0x0049134c                    // 0x005d4528: sb $zero, 0x134c($at)
    at = 0x49 << 16;                                            // 0x005d452c: lui $at, 0x49
    return func_006bb0f0();  // Tail call                       // 0x005d4530: j 0x6bb0f0
    g_0049134d = 0;  // Global at 0x0049134d                    // 0x005d4534: sb $zero, 0x134d($at)
}