void func_005618f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005618f0: lw $a0, -0x5d94($gp)
    g_0024b320 = 0;  // Global at 0x0024b320 (gp-0x5dd0)        // 0x005618f4: sw $zero, -0x5dd0($gp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005618f8: lbu $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005618fc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00561900: sb $v1, 1($a0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561904: lw $v1, -0x5d94($gp)
    return;                                                     // 0x00561908: jr $ra
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0056190c: sb $zero, 2($v1)
}