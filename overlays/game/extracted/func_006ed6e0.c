void func_006ed6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 6);                                 // 0x006ed6e0: lbu $a2, 6($a0)
    at = 0x76 << 16;                                            // 0x006ed6e4: lui $at, 0x76
    v1 = 0x76 << 16;                                            // 0x006ed6e8: lui $v1, 0x76
    v1 = 0x00760669;  // v1 + 0x669                             // 0x006ed6ec: addiu $v1, $v1, 0x669
    g_00760604 = a2;  // Global at 0x00760604                   // 0x006ed6f0: sb $a2, 0x604($at)
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006ed6f4: lbu $a2, 0xbb0($a0)
    at = 0x76 << 16;                                            // 0x006ed6f8: lui $at, 0x76
    a0 = a2 << 1;                                               // 0x006ed6fc: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x006ed700: addu $a0, $a0, $a2
    a0 = a0 << 5;                                               // 0x006ed704: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006ed708: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006ed70c: lbu $v1, 0($v1)
    g_00760605 = v1;  // Global at 0x00760605                   // 0x006ed710: sb $v1, 0x605($at)
    at = 0x76 << 16;                                            // 0x006ed714: lui $at, 0x76
    v1 = g_00760605;  // Global at 0x00760605                   // 0x006ed718: lbu $v1, 0x605($at)
    return;                                                     // 0x006ed71c: jr $ra
    *(uint8_t*)((a1) + 0x39) = v1;                              // 0x006ed720: sb $v1, 0x39($a1)
}