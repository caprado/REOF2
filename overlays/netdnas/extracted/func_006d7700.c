void func_006d7700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006d7700: lui $v1, 0x74
    v0 = g_0074396c;  // Global at 0x0074396c                   // 0x006d7704: lw $v0, 0x396c($v1)
    a0 = v0 + a0;                                               // 0x006d7708: addu $a0, $v0, $a0
    return;                                                     // 0x006d770c: jr $ra
    g_0074396c = a0;  // Global at 0x0074396c                   // 0x006d7710: sw $a0, 0x396c($v1)
}