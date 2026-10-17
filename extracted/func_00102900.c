void func_00102900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x1000 << 16;                                          // 0x00102900: lui $v1, 0x1000
    v1 = 0x10003820;  // v1 | 0x3820                            // 0x00102904: ori $v1, $v1, 0x3820
    return;                                                     // 0x00102908: jr $ra
    v0 = g_10003820;  // Global at 0x10003820                   // 0x0010290c: lw $v0, 0($v1)
}