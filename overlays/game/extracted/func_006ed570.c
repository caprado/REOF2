void func_006ed570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x006ed570: lbu $v1, 6($a0)
    at = 0x76 << 16;                                            // 0x006ed574: lui $at, 0x76
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ed578: sb $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 0xc48);                             // 0x006ed57c: lbu $v1, 0xc48($a0)
    at = 0x76 << 16;                                            // 0x006ed580: lui $at, 0x76
    g_00760605 = v1;  // Global at 0x00760605                   // 0x006ed584: sb $v1, 0x605($at)
    at = 0x76 << 16;                                            // 0x006ed588: lui $at, 0x76
    v1 = g_00760605;  // Global at 0x00760605                   // 0x006ed58c: lbu $v1, 0x605($at)
    return;                                                     // 0x006ed590: jr $ra
    *(uint8_t*)((a1) + 0x2a) = v1;                              // 0x006ed594: sb $v1, 0x2a($a1)
}