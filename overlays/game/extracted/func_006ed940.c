void func_006ed940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xcb7);                             // 0x006ed940: lbu $v1, 0xcb7($a0)
    at = 0x76 << 16;                                            // 0x006ed944: lui $at, 0x76
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ed948: sb $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 0xcb6);                             // 0x006ed94c: lbu $v1, 0xcb6($a0)
    at = 0x76 << 16;                                            // 0x006ed950: lui $at, 0x76
    return;                                                     // 0x006ed954: jr $ra
    g_00760605 = v1;  // Global at 0x00760605                   // 0x006ed958: sb $v1, 0x605($at)
}