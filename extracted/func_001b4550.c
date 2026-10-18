/** @category game/ui @status complete @author caprado */
void func_001b4550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x30 << 16;                                            // 0x001b4550: lui $a0, 0x30
    a1 = 0;                                                     // 0x001b4554: move $a1, $zero
    a0 = 0x00306c00;  // a0 + 0x6c00                            // 0x001b4558: addiu $a0, $a0, 0x6c00
    return func_00107c70();  // Tail call                       // 0x001b455c: j 0x107c70
    a2 = 0x1190;                                                // 0x001b4560: addiu $a2, $zero, 0x1190
}