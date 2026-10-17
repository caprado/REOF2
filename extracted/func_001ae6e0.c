void func_001ae6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001ae6e0: lui $at, 0x31
    t0 = g_003137a5;  // Global at 0x003137a5                   // 0x001ae6e4: lbu $t0, 0x37a5($at)
    at = 0x31 << 16;                                            // 0x001ae6e8: lui $at, 0x31
    a3 = g_003137a9;  // Global at 0x003137a9                   // 0x001ae6ec: lbu $a3, 0x37a9($at)
    at = 0x31 << 16;                                            // 0x001ae6f0: lui $at, 0x31
    a2 = g_003137aa;  // Global at 0x003137aa                   // 0x001ae6f4: lbu $a2, 0x37aa($at)
    at = 0x31 << 16;                                            // 0x001ae6f8: lui $at, 0x31
    a1 = g_003137cc;  // Global at 0x003137cc                   // 0x001ae6fc: lbu $a1, 0x37cc($at)
    at = 0x31 << 16;                                            // 0x001ae700: lui $at, 0x31
    a0 = g_003137cf;  // Global at 0x003137cf                   // 0x001ae704: lbu $a0, 0x37cf($at)
    at = 0x31 << 16;                                            // 0x001ae708: lui $at, 0x31
    v1 = g_003137cd;  // Global at 0x003137cd                   // 0x001ae70c: lb $v1, 0x37cd($at)
    at = 0x31 << 16;                                            // 0x001ae710: lui $at, 0x31
    g_003135a0 = t0;  // Global at 0x003135a0                   // 0x001ae714: sb $t0, 0x35a0($at)
    at = 0x31 << 16;                                            // 0x001ae718: lui $at, 0x31
    g_003135a1 = a3;  // Global at 0x003135a1                   // 0x001ae71c: sb $a3, 0x35a1($at)
    at = 0x31 << 16;                                            // 0x001ae720: lui $at, 0x31
    g_003135a2 = a2;  // Global at 0x003135a2                   // 0x001ae724: sb $a2, 0x35a2($at)
    at = 0x31 << 16;                                            // 0x001ae728: lui $at, 0x31
    g_003135a3 = a1;  // Global at 0x003135a3                   // 0x001ae72c: sb $a1, 0x35a3($at)
    at = 0x31 << 16;                                            // 0x001ae730: lui $at, 0x31
    g_003135a4 = a0;  // Global at 0x003135a4                   // 0x001ae734: sb $a0, 0x35a4($at)
    at = 0x31 << 16;                                            // 0x001ae738: lui $at, 0x31
    g_003135a6 = v1;  // Global at 0x003135a6                   // 0x001ae73c: sb $v1, 0x35a6($at)
    at = 0x31 << 16;                                            // 0x001ae740: lui $at, 0x31
    a0 = g_003137ce;  // Global at 0x003137ce                   // 0x001ae744: lb $a0, 0x37ce($at)
    at = 0x31 << 16;                                            // 0x001ae748: lui $at, 0x31
    v1 = g_003137d0;  // Global at 0x003137d0                   // 0x001ae74c: lbu $v1, 0x37d0($at)
    at = 0x31 << 16;                                            // 0x001ae750: lui $at, 0x31
    g_003135a7 = a0;  // Global at 0x003135a7                   // 0x001ae754: sb $a0, 0x35a7($at)
    at = 0x31 << 16;                                            // 0x001ae758: lui $at, 0x31
    return;                                                     // 0x001ae75c: jr $ra
    g_003135a5 = v1;  // Global at 0x003135a5                   // 0x001ae760: sb $v1, 0x35a5($at)
}