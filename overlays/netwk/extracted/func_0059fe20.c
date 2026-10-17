void func_0059fe20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe20: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x660);                             // 0x0059fe24: lbu $v1, 0x660($v1)
    *(uint8_t*)(a0) = v1;                                       // 0x0059fe28: sb $v1, 0($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe2c: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x661);                             // 0x0059fe30: lbu $v1, 0x661($v1)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0059fe34: sb $v1, 1($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe38: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x662);                             // 0x0059fe3c: lbu $v1, 0x662($v1)
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0059fe40: sb $v1, 2($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe44: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x663);                             // 0x0059fe48: lbu $v1, 0x663($v1)
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x0059fe4c: sb $v1, 3($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe50: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x664);                             // 0x0059fe54: lbu $v1, 0x664($v1)
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x0059fe58: sb $v1, 4($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0059fe5c: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x665);                             // 0x0059fe60: lbu $v1, 0x665($v1)
    return;                                                     // 0x0059fe64: jr $ra
    *(uint8_t*)((a0) + 5) = v1;                                 // 0x0059fe68: sb $v1, 5($a0)
}