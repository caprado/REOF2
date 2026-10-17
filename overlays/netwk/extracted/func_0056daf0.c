void func_0056daf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056daf0: lw $a2, -0x5d94($gp)
    v1 = *(int32_t*)((a2) + 4);                                 // 0x0056daf4: lw $v1, 4($a2)
    v1 = v1 + a0;                                               // 0x0056daf8: addu $v1, $v1, $a0
    *(uint32_t*)((a2) + 4) = v1;                                // 0x0056dafc: sw $v1, 4($a2)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056db00: lw $a0, -0x5d94($gp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0056db04: lw $v1, 8($a0)
    v1 = v1 + a1;                                               // 0x0056db08: addu $v1, $v1, $a1
    *(uint32_t*)((a0) + 8) = v1;                                // 0x0056db0c: sw $v1, 8($a0)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056db10: lw $v1, -0x5d90($gp)
    return;                                                     // 0x0056db14: jr $ra
    *(uint8_t*)((v1) + 4) = 0;                                  // 0x0056db18: sb $zero, 4($v1)
}