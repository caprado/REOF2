void func_006ef530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006ef530: lbu $v1, 8($a0)
    at = 0x76 << 16;                                            // 0x006ef534: lui $at, 0x76
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ef538: sb $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ef53c: lbu $v1, 9($a0)
    at = 0x76 << 16;                                            // 0x006ef540: lui $at, 0x76
    g_00760605 = v1;  // Global at 0x00760605                   // 0x006ef544: sb $v1, 0x605($at)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ef548: lh $v1, 0x540($a0)
    at = 0x76 << 16;                                            // 0x006ef54c: lui $at, 0x76
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ef550: sh $v1, 0x1c($a1)
    return;                                                     // 0x006ef554: jr $ra
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ef558: sh $v1, 0x606($at)
}