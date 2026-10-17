void func_0056dba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a0 << 0x38;                                   // 0x0056dba0: dsll32 $v1, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056dba4: dsra32 $v1, $v1, 0x18
    a0 = 3;                                                     // 0x0056dba8: addiu $a0, $zero, 3
    g_0024b320 = v1;  // Global at 0x0024b320 (gp-0x5dd0)       // 0x0056dbac: sw $v1, -0x5dd0($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056dbb0: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0056dbb4: sb $a0, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056dbb8: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0056dbbc: sb $zero, 2($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056dbc0: lw $v1, -0x5d94($gp)
    return;                                                     // 0x0056dbc4: jr $ra
    *(uint8_t*)((v1) + 3) = 0;                                  // 0x0056dbc8: sb $zero, 3($v1)
}