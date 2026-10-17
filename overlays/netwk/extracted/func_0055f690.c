void func_0055f690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x67 << 16;                                            // 0x0055f690: lui $at, 0x67
    v1 = g_0066aed4;  // Global at 0x0066aed4                   // 0x0055f694: lhu $v1, -0x512c($at)
    *(uint16_t*)(a0) = v1;                                      // 0x0055f698: sh $v1, 0($a0)
    at = 0x67 << 16;                                            // 0x0055f69c: lui $at, 0x67
    v1 = g_0066aed6;  // Global at 0x0066aed6                   // 0x0055f6a0: lhu $v1, -0x512a($at)
    *(uint16_t*)(a1) = v1;                                      // 0x0055f6a4: sh $v1, 0($a1)
    at = 0x67 << 16;                                            // 0x0055f6a8: lui $at, 0x67
    v1 = g_0066aed8;  // Global at 0x0066aed8                   // 0x0055f6ac: lhu $v1, -0x5128($at)
    *(uint16_t*)(a2) = v1;                                      // 0x0055f6b0: sh $v1, 0($a2)
    at = 0x67 << 16;                                            // 0x0055f6b4: lui $at, 0x67
    v1 = g_0066aedb;  // Global at 0x0066aedb                   // 0x0055f6b8: lbu $v1, -0x5125($at)
    return;                                                     // 0x0055f6bc: jr $ra
    *(uint8_t*)(a3) = v1;                                       // 0x0055f6c0: sb $v1, 0($a3)
}