void func_001c1770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 2;                                               // 0x001c1770: sll $v1, $a0, 2
    at = 0x31 << 16;                                            // 0x001c1774: lui $at, 0x31
    a0 = g_003137dd;  // Global at 0x003137dd                   // 0x001c1778: lbu $a0, 0x37dd($at)
    v0 = 0x22 << 16;                                            // 0x001c177c: lui $v0, 0x22
    v0 = 0x0021eb60;  // v0 + -0x14a0                           // 0x001c1780: addiu $v0, $v0, -0x14a0
    a0 = a0 << 2;                                               // 0x001c1784: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x001c1788: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x001c178c: lw $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x001c1790: addu $v0, $v0, $v1
    return;                                                     // 0x001c1794: jr $ra
    v0 = *(int32_t*)(v0);                                       // 0x001c1798: lw $v0, 0($v0)
}