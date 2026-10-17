/** @category game/state @status complete @author caprado */
void func_001dd9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 1;                                                     // 0x001dd9a0: addiu $a0, $zero, 1
    g_0024aef4 = 0;  // Global at 0x0024aef4 (gp-0x61fc)        // 0x001dd9a4: sb $zero, -0x61fc($gp)
    g_0024aef0 = 0;  // Global at 0x0024aef0 (gp-0x6200)        // 0x001dd9a8: sb $zero, -0x6200($gp)
    g_0024aeec = 0;  // Global at 0x0024aeec (gp-0x6204)        // 0x001dd9ac: sb $zero, -0x6204($gp)
    return func_001a9030();  // Tail call                       // 0x001dd9b0: j 0x1a9030
    g_0024aee8 = 0;  // Global at 0x0024aee8 (gp-0x6208)        // 0x001dd9b4: sb $zero, -0x6208($gp)
}