/** @category audio/playback @status complete @author caprado */
void func_001dac50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x24 << 16;                                            // 0x001dac50: lui $a0, 0x24
    a1 = 0;                                                     // 0x001dac54: move $a1, $zero
    return func_001daef0();  // Tail call                       // 0x001dac58: j 0x1daef0
    a0 = 0x00247958;  // a0 + 0x7958                            // 0x001dac5c: addiu $a0, $a0, 0x7958
}