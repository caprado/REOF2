void func_007d9470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x80 << 16;                                            // 0x007d9470: lui $at, 0x80
    v1 = g_00805840;  // Global at 0x00805840                   // 0x007d9474: lw $v1, 0x5840($at)
    at = 0x80 << 16;                                            // 0x007d9478: lui $at, 0x80
    v0 = g_0080584c;  // Global at 0x0080584c                   // 0x007d947c: lw $v0, 0x584c($at)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x007d9480: mult $v1, $a0, $v1
    return;                                                     // 0x007d9484: jr $ra
    v0 = v0 + v1;                                               // 0x007d9488: addu $v0, $v0, $v1
}