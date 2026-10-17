/** @category audio/playback @status complete @author caprado */
void func_001b8000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x001b8000: move $a1, $a0
    a2 = 0;                                                     // 0x001b8004: move $a2, $zero
    return func_001b8b20();  // Tail call                       // 0x001b8008: j 0x1b8b20
    a0 = 0xc;                                                   // 0x001b800c: addiu $a0, $zero, 0xc
}