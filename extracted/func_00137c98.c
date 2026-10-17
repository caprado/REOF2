void func_00137c98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x20 << 16;                                            // 0x00137c98: lui $v1, 0x20
    v0 = 9;                                                     // 0x00137c9c: addiu $v0, $zero, 9
    return;                                                     // 0x00137ca0: jr $ra
    g_0020218a = v0;  // Global at 0x0020218a                   // 0x00137ca4: sb $v0, 0x218a($v1)
}