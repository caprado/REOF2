/** @category game/state @status complete @author caprado */
void func_005bee20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005bee20: lui $at, 0x31
    g_003137bc = 0;  // Global at 0x003137bc                    // 0x005bee24: sh $zero, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005bee28: lui $at, 0x31
    v1 = g_00308073;  // Global at 0x00308073                   // 0x005bee2c: lbu $v1, -0x7f8d($at)
    at = 0x31 << 16;                                            // 0x005bee30: lui $at, 0x31
    return;                                                     // 0x005bee34: jr $ra
    g_003137ba = v1;  // Global at 0x003137ba                   // 0x005bee38: sh $v1, 0x37ba($at)
}