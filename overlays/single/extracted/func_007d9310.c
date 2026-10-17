void func_007d9310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x80 << 16;                                            // 0x007d9310: lui $at, 0x80
    v1 = g_00805848;  // Global at 0x00805848                   // 0x007d9314: lw $v1, 0x5848($at)
    at = 0x80 << 16;                                            // 0x007d9318: lui $at, 0x80
    v1 = v1 + a0;                                               // 0x007d931c: addu $v1, $v1, $a0
    v0 = g_00805840;  // Global at 0x00805840                   // 0x007d9320: lw $v0, 0x5840($at)
    v0 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x007d9324: mult $v0, $a1, $v0
    v0 = v1 + v0;                                               // 0x007d9328: addu $v0, $v1, $v0
    return;                                                     // 0x007d932c: jr $ra
    v0 = *(uint8_t*)(v0);                                       // 0x007d9330: lbu $v0, 0($v0)
}