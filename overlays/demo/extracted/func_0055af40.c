/** @category game/ui @status complete @author caprado */
void func_0055af40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    return;                                                     // 0x0055af40: jr $ra
    *(uint16_t*)((a0) + 0x453a) = 0;                            // 0x0055af44: sh $zero, 0x453a($a0)
}