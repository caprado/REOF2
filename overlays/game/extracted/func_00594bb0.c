/** @category game/state @status complete @author caprado */
void func_00594bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x00594bb0: lui $at, 0x3b
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00594bb4: sh $zero, 0x31d6($at)
    at = 0x3b << 16;                                            // 0x00594bb8: lui $at, 0x3b
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594bbc: sb $zero, 0x31f5($at)
    at = 0x3b << 16;                                            // 0x00594bc0: lui $at, 0x3b
    return;                                                     // 0x00594bc4: jr $ra
    g_003b31f7 = 0;  // Global at 0x003b31f7                    // 0x00594bc8: sb $zero, 0x31f7($at)
}