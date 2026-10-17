void func_007039d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x007039d0: lui $at, 0x63
    v1 = g_0062e758;  // Global at 0x0062e758                   // 0x007039d4: lw $v1, -0x18a8($at)
    if (v1 >= 0) goto label_0x703a04;                           // 0x007039d8: bgez $v1, 0x703a04
    /* nop */                                                   // 0x007039dc: nop 
    v1 = 2;                                                     // 0x007039e0: addiu $v1, $zero, 2
    at = 0x64 << 16;                                            // 0x007039e4: lui $at, 0x64
    g_00638cad = v1;  // Global at 0x00638cad                   // 0x007039e8: sb $v1, -0x7353($at)
    a1 = 0x11;                                                  // 0x007039ec: addiu $a1, $zero, 0x11
    *(uint8_t*)((a0) + 0x3d) = a1;                              // 0x007039f0: sb $a1, 0x3d($a0)
    v1 = 0x10;                                                  // 0x007039f4: addiu $v1, $zero, 0x10
    *(uint8_t*)((a0) + 0x3c) = 0;                               // 0x007039f8: sb $zero, 0x3c($a0)
    goto label_0x703a30;                                        // 0x007039fc: b 0x703a30
    *(uint8_t*)((a0) + 0x40) = v1;                              // 0x00703a00: sb $v1, 0x40($a0)
label_0x703a04:
    v1 = *(int8_t*)((a0) + 0x35);                               // 0x00703a04: lb $v1, 0x35($a0)
    if (v1 == 0) goto label_0x703a30;                           // 0x00703a08: beqz $v1, 0x703a30
    /* nop */                                                   // 0x00703a0c: nop 
    v1 = 2;                                                     // 0x00703a10: addiu $v1, $zero, 2
    at = 0x64 << 16;                                            // 0x00703a14: lui $at, 0x64
    g_00638cad = v1;  // Global at 0x00638cad                   // 0x00703a18: sb $v1, -0x7353($at)
    a1 = 0x11;                                                  // 0x00703a1c: addiu $a1, $zero, 0x11
    *(uint8_t*)((a0) + 0x3d) = a1;                              // 0x00703a20: sb $a1, 0x3d($a0)
    v1 = 0x10;                                                  // 0x00703a24: addiu $v1, $zero, 0x10
    *(uint8_t*)((a0) + 0x3c) = 0;                               // 0x00703a28: sb $zero, 0x3c($a0)
    *(uint8_t*)((a0) + 0x40) = v1;                              // 0x00703a2c: sb $v1, 0x40($a0)
label_0x703a30:
    return;                                                     // 0x00703a30: jr $ra
}