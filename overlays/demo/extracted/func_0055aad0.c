/** @category game/ui @status complete @author caprado */
void func_0055aad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0x13bc) = 0;                             // 0x0055aad0: sb $zero, 0x13bc($a0)
    *(uint8_t*)((a0) + 0x1404) = 0;                             // 0x0055aad4: sb $zero, 0x1404($a0)
    *(uint16_t*)((a0) + 0x13ba) = 0;                            // 0x0055aad8: sh $zero, 0x13ba($a0)
    return;                                                     // 0x0055aadc: jr $ra
    *(uint16_t*)((a0) + 0x1402) = 0;                            // 0x0055aae0: sh $zero, 0x1402($a0)
}