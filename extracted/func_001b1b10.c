/** @category game/entity @status complete @author caprado */
void func_001b1b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    return func_001b1a20();  // Tail call                       // 0x001b1b10: j 0x1b1a20
    a0 = 1;                                                     // 0x001b1b14: addiu $a0, $zero, 1
}