/** @category game/state @status complete @author caprado */
void func_005cfa60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005cfa60: lui $at, 0x49
    g_004912a0 = a0;  // Global at 0x004912a0                   // 0x005cfa64: sb $a0, 0x12a0($at)
    at = 0x49 << 16;                                            // 0x005cfa68: lui $at, 0x49
    g_004912a3 = 0;  // Global at 0x004912a3                    // 0x005cfa6c: sb $zero, 0x12a3($at)
    at = 0x49 << 16;                                            // 0x005cfa70: lui $at, 0x49
    g_004912a2 = 0;  // Global at 0x004912a2                    // 0x005cfa74: sb $zero, 0x12a2($at)
    at = 0x49 << 16;                                            // 0x005cfa78: lui $at, 0x49
    g_004912a1 = 0;  // Global at 0x004912a1                    // 0x005cfa7c: sb $zero, 0x12a1($at)
    at = 0x49 << 16;                                            // 0x005cfa80: lui $at, 0x49
    return;                                                     // 0x005cfa84: jr $ra
    g_004912a8 = 0;  // Global at 0x004912a8                    // 0x005cfa88: sh $zero, 0x12a8($at)
}