/** @category game/ui @status complete @author caprado */
void func_005516e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005516e0: lui $at, 0x31
    v0 = 1;                                                     // 0x005516e4: addiu $v0, $zero, 1
    v1 = g_00311d55;  // Global at 0x00311d55                   // 0x005516e8: lbu $v1, 0x1d55($at)
    v0 = v0 << a0;                                              // 0x005516ec: sllv $v0, $v0, $a0
    return;                                                     // 0x005516f0: jr $ra
    v0 = v1 & v0;                                               // 0x005516f4: and $v0, $v1, $v0
}