void func_00594eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x69 << 16;                                            // 0x00594eb0: lui $a1, 0x69
    a0 = 0x69 << 16;                                            // 0x00594eb4: lui $a0, 0x69
    a1 = 0x00695340;  // a1 + 0x5340                            // 0x00594eb8: addiu $a1, $a1, 0x5340
    a0 = 0x00695200;  // a0 + 0x5200                            // 0x00594ebc: addiu $a0, $a0, 0x5200
    v1 = 0x69 << 16;                                            // 0x00594ec0: lui $v1, 0x69
    g_0024b44c = 0;  // Global at 0x0024b44c (gp-0x5ca4)        // 0x00594ec4: sw $zero, -0x5ca4($gp)
    v1 = 0x006951d0;  // v1 + 0x51d0                            // 0x00594ec8: addiu $v1, $v1, 0x51d0
    g_0024b458 = a1;  // Global at 0x0024b458 (gp-0x5c98)       // 0x00594ecc: sw $a1, -0x5c98($gp)
    g_0024b45c = a1;  // Global at 0x0024b45c (gp-0x5c94)       // 0x00594ed0: sw $a1, -0x5c94($gp)
    g_0024b460 = a1;  // Global at 0x0024b460 (gp-0x5c90)       // 0x00594ed4: sw $a1, -0x5c90($gp)
    g_0024b464 = a1;  // Global at 0x0024b464 (gp-0x5c8c)       // 0x00594ed8: sw $a1, -0x5c8c($gp)
    g_0024b450 = a0;  // Global at 0x0024b450 (gp-0x5ca0)       // 0x00594edc: sw $a0, -0x5ca0($gp)
    g_0024b454 = a0;  // Global at 0x0024b454 (gp-0x5c9c)       // 0x00594ee0: sw $a0, -0x5c9c($gp)
    g_0024b444 = v1;  // Global at 0x0024b444 (gp-0x5cac)       // 0x00594ee4: sw $v1, -0x5cac($gp)
    return;                                                     // 0x00594ee8: jr $ra
    g_0024b448 = v1;  // Global at 0x0024b448 (gp-0x5ca8)       // 0x00594eec: sw $v1, -0x5ca8($gp)
}