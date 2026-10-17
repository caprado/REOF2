/** @category game/state @status complete @author caprado */
void func_001bbab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x30 << 16;                                            // 0x001bbab0: lui $at, 0x30
    g_00307fe0 = 0;  // Global at 0x00307fe0                    // 0x001bbab4: sb $zero, 0x7fe0($at)
    at = 0x30 << 16;                                            // 0x001bbab8: lui $at, 0x30
    g_00307fe4 = 0;  // Global at 0x00307fe4                    // 0x001bbabc: sh $zero, 0x7fe4($at)
    at = 0x30 << 16;                                            // 0x001bbac0: lui $at, 0x30
    g_00307fe6 = 0;  // Global at 0x00307fe6                    // 0x001bbac4: sh $zero, 0x7fe6($at)
    at = 0x30 << 16;                                            // 0x001bbac8: lui $at, 0x30
    g_00307ff4 = 0;  // Global at 0x00307ff4                    // 0x001bbacc: sw $zero, 0x7ff4($at)
    at = 0x30 << 16;                                            // 0x001bbad0: lui $at, 0x30
    return func_001bbb80();  // Tail call                       // 0x001bbad4: j 0x1bbb80
    g_00307ff2 = 0;  // Global at 0x00307ff2                    // 0x001bbad8: sh $zero, 0x7ff2($at)
}