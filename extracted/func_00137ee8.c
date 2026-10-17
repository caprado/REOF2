void func_00137ee8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x20 << 16;                                            // 0x00137ee8: lui $v1, 0x20
    v1 = 0x002021f4;  // v1 + 0x21f4                            // 0x00137eec: addiu $v1, $v1, 0x21f4
    return;                                                     // 0x00137ef0: jr $ra
    v0 = g_002021f4;  // Global at 0x002021f4                   // 0x00137ef4: lw $v0, 0($v1)
}