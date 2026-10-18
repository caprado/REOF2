/** @category game/state @status complete @author caprado */
void func_0066b980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066b980: lui $at, 0x49
    a0 = 0x72 << 16;                                            // 0x0066b984: lui $a0, 0x72
    g_004911bc = 0;  // Global at 0x004911bc                    // 0x0066b988: sw $zero, 0x11bc($at)
    v1 = 0x25 << 16;                                            // 0x0066b98c: lui $v1, 0x25
    at = 0x49 << 16;                                            // 0x0066b990: lui $at, 0x49
    a0 = 0x007251c0;  // a0 + 0x51c0                            // 0x0066b994: addiu $a0, $a0, 0x51c0
    g_004911c0 = 0;  // Global at 0x004911c0                    // 0x0066b998: sw $zero, 0x11c0($at)
    v1 = 0x00249d50;  // v1 + -0x62b0                           // 0x0066b99c: addiu $v1, $v1, -0x62b0
    at = 0x49 << 16;                                            // 0x0066b9a0: lui $at, 0x49
    g_004911a4 = a0;  // Global at 0x004911a4                   // 0x0066b9a4: sw $a0, 0x11a4($at)
    at = 0x49 << 16;                                            // 0x0066b9a8: lui $at, 0x49
    g_004911b4 = v1;  // Global at 0x004911b4                   // 0x0066b9ac: sw $v1, 0x11b4($at)
    v1 = 1;                                                     // 0x0066b9b0: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x0066b9b4: lui $at, 0x31
    g_003137c9 = v1;  // Global at 0x003137c9                   // 0x0066b9b8: sb $v1, 0x37c9($at)
    at = 0x49 << 16;                                            // 0x0066b9bc: lui $at, 0x49
    g_004911a8 = a0;  // Global at 0x004911a8                   // 0x0066b9c0: sw $a0, 0x11a8($at)
    at = 0x49 << 16;                                            // 0x0066b9c4: lui $at, 0x49
    g_004911ac = a0;  // Global at 0x004911ac                   // 0x0066b9c8: sw $a0, 0x11ac($at)
    at = 0x49 << 16;                                            // 0x0066b9cc: lui $at, 0x49
    g_004911c4 = 0;  // Global at 0x004911c4                    // 0x0066b9d0: sw $zero, 0x11c4($at)
    at = 0x49 << 16;                                            // 0x0066b9d4: lui $at, 0x49
    return;                                                     // 0x0066b9d8: jr $ra
    g_004911cc = 0;  // Global at 0x004911cc                    // 0x0066b9dc: sw $zero, 0x11cc($at)
}