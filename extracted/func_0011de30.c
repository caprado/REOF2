void func_0011de30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x0011de30: lui $v0, 0x1f
    v1 = g_001f19f0;  // Global at 0x001f19f0                   // 0x0011de34: lw $v1, 0x19f0($v0)
    if (v1 >= 0) goto label_0x11de4c;                           // 0x0011de38: bgez $v1, 0x11de4c
    v1 = 0x1000 << 16;                                          // 0x0011de3c: lui $v1, 0x1000
    v0 = 0x8000 << 16;                                          // 0x0011de40: lui $v0, 0x8000
    return;                                                     // 0x0011de44: jr $ra
    v0 = 0x80008001;  // v0 | 0x8001                            // 0x0011de48: ori $v0, $v0, 0x8001
label_0x11de4c:
    v1 = 0x10001010;  // v1 | 0x1010                            // 0x0011de4c: ori $v1, $v1, 0x1010
    v0 = g_10001010;  // Global at 0x10001010                   // 0x0011de50: lw $v0, 0($v1)
    return;                                                     // 0x0011de54: jr $ra
    v0 = v0 & 3;                                                // 0x0011de58: andi $v0, $v0, 3
}