void func_00584770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584770: lw $a1, -0x5d74($gp)
    v1 = *(uint16_t*)((a1) + 0x188);                            // 0x00584774: lhu $v1, 0x188($a1)
    a0 = v1 + 1;                                                // 0x00584778: addiu $a0, $v1, 1
    v1 = (v1 < 0x3e7) ? 1 : 0;                                  // 0x0058477c: slti $v1, $v1, 0x3e7
    if (v1 != 0) goto label_0x584794;                           // 0x00584780: bnez $v1, 0x584794
    *(uint16_t*)((a1) + 0x188) = a0;                            // 0x00584784: sh $a0, 0x188($a1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584788: lw $v1, -0x5d74($gp)
    a0 = 0x3e7;                                                 // 0x0058478c: addiu $a0, $zero, 0x3e7
    *(uint16_t*)((v1) + 0x188) = a0;                            // 0x00584790: sh $a0, 0x188($v1)
label_0x584794:
    return;                                                     // 0x00584794: jr $ra
}