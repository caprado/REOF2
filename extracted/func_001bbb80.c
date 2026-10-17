/** @category graphics/render @status complete @author caprado */
void func_001bbb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x30 << 16;                                            // 0x001bbb80: lui $a0, 0x30
    a1 = 0;                                                     // 0x001bbb84: move $a1, $zero
    a0 = 0x00307fc0;  // a0 + 0x7fc0                            // 0x001bbb88: addiu $a0, $a0, 0x7fc0
    return func_00107c70();  // Tail call                       // 0x001bbb8c: j 0x107c70
    a2 = 0x20;                                                  // 0x001bbb90: addiu $a2, $zero, 0x20
}