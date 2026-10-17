void func_0058d3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x0058d3b0: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x0058d3b4: lw $v1, 0x35f0($at)
    at = 0x31 << 16;                                            // 0x0058d3b8: lui $at, 0x31
    v0 = g_00313608;  // Global at 0x00313608                   // 0x0058d3bc: lw $v0, 0x3608($at)
    return;                                                     // 0x0058d3c0: jr $ra
    v0 = v1 | v0;                                               // 0x0058d3c4: or $v0, $v1, $v0
}