/** @category memory/allocation @status complete @author caprado */
void func_001a09a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024ac94;  // Global at 0x0024ac94 (gp-0x645c)       // 0x001a09a0: lw $a0, -0x645c($gp)
    return func_00197a10();  // Tail call                       // 0x001a09a4: j 0x197a10
    a1 = 2;                                                     // 0x001a09a8: addiu $a1, $zero, 2
}