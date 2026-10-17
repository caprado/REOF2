/** @category game/init @status complete @author caprado */
void func_001ae5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024ad99;  // Global at 0x0024ad99 (gp-0x6357)       // 0x001ae5a0: lbu $v1, -0x6357($gp)
    g_0024ad30 = 0;  // Global at 0x0024ad30 (gp-0x63c0)        // 0x001ae5a4: sb $zero, -0x63c0($gp)
    g_0024adb0 = v1;  // Global at 0x0024adb0 (gp-0x6340)       // 0x001ae5a8: sh $v1, -0x6340($gp)
    return;                                                     // 0x001ae5ac: jr $ra
    g_0024adac = v1;  // Global at 0x0024adac (gp-0x6344)       // 0x001ae5b0: sh $v1, -0x6344($gp)
}