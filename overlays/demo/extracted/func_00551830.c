/** @category game/ui @status complete @author caprado */
void func_00551830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x00551830: lui $at, 0x31
    v0 = g_00311d53;  // Global at 0x00311d53                   // 0x00551834: lbu $v0, 0x1d53($at)
    return;                                                     // 0x00551838: jr $ra
    v0 = v0 & 4;                                                // 0x0055183c: andi $v0, $v0, 4
}