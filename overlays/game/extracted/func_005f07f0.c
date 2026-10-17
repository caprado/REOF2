void func_005f07f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f07f0: lw $v1, -0x5fe4($gp)
    a0 = 0 & 0xff;                                              // 0x005f07f4: andi $a0, $zero, 0xff
    *(uint8_t*)((v1) + 0x40) = 0;                               // 0x005f07f8: sb $zero, 0x40($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f07fc: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x4a) = a0;                             // 0x005f0800: sh $a0, 0x4a($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0804: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x48) = a0;                             // 0x005f0808: sh $a0, 0x48($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f080c: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x46) = a0;                             // 0x005f0810: sh $a0, 0x46($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0814: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x56) = a0;                             // 0x005f0818: sh $a0, 0x56($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f081c: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x54) = a0;                             // 0x005f0820: sh $a0, 0x54($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0824: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x52) = a0;                             // 0x005f0828: sh $a0, 0x52($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f082c: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x50) = a0;                             // 0x005f0830: sh $a0, 0x50($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0834: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x4e) = a0;                             // 0x005f0838: sh $a0, 0x4e($v1)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f083c: lw $v1, -0x5fe4($gp)
    return;                                                     // 0x005f0840: jr $ra
    *(uint16_t*)((v1) + 0x4c) = a0;                             // 0x005f0844: sh $a0, 0x4c($v1)
}