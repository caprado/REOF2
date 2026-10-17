void func_005994d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x68 << 16;                                            // 0x005994d0: lui $a1, 0x68
    a0 = 0x68 << 16;                                            // 0x005994d4: lui $a0, 0x68
    a1 = 0x00680e20;  // a1 + 0xe20                             // 0x005994d8: addiu $a1, $a1, 0xe20
    goto label_0x5994f0;                                        // 0x005994dc: b 0x5994f0
    a0 = 0x00681e18;  // a0 + 0x1e18                            // 0x005994e0: addiu $a0, $a0, 0x1e18
label_0x5994e4:
    v1 = a1 + 8;                                                // 0x005994e4: addiu $v1, $a1, 8
    *(uint32_t*)((a1) + 4) = v1;                                // 0x005994e8: sw $v1, 4($a1)
    a1 = a1 + 8;                                                // 0x005994ec: addiu $a1, $a1, 8
label_0x5994f0:
    v1 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x005994f0: sltu $v1, $a1, $a0
    /* nop */                                                   // 0x005994f4: nop 
    if (v1 != 0) goto label_0x5994e4;                           // 0x005994f8: bnez $v1, 0x5994e4
    /* nop */                                                   // 0x005994fc: nop 
    v1 = 0x68 << 16;                                            // 0x00599500: lui $v1, 0x68
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x00599504: sw $zero, 4($a1)
    v1 = 0x00680e20;  // v1 + 0xe20                             // 0x00599508: addiu $v1, $v1, 0xe20
    return;                                                     // 0x0059950c: jr $ra
    g_0024b414 = v1;  // Global at 0x0024b414 (gp-0x5cdc)       // 0x00599510: sw $v1, -0x5cdc($gp)
}