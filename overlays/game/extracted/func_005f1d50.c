void func_005f1d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1d50: lw $v1, -0x5fe4($gp)
    a0 = v1 + 0x60;                                             // 0x005f1d54: addiu $a0, $v1, 0x60
    v1 = *(int16_t*)((v1) + 0x60);                              // 0x005f1d58: lh $v1, 0x60($v1)
    if (v1 <= 0) goto label_0x5f1d88;                           // 0x005f1d5c: blez $v1, 0x5f1d88
    /* nop */                                                   // 0x005f1d60: nop 
    v1 = v1 + -0x200;                                           // 0x005f1d64: addiu $v1, $v1, -0x200
    *(uint16_t*)(a0) = v1;                                      // 0x005f1d68: sh $v1, 0($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1d6c: lw $v1, -0x5fe4($gp)
    a0 = v1 + 0x60;                                             // 0x005f1d70: addiu $a0, $v1, 0x60
    v1 = *(int16_t*)((v1) + 0x60);                              // 0x005f1d74: lh $v1, 0x60($v1)
    if (v1 >= 0) goto label_0x5f1db0;                           // 0x005f1d78: bgez $v1, 0x5f1db0
    /* nop */                                                   // 0x005f1d7c: nop 
    goto label_0x5f1db0;                                        // 0x005f1d80: b 0x5f1db0
    *(uint16_t*)(a0) = 0;                                       // 0x005f1d84: sh $zero, 0($a0)
label_0x5f1d88:
    if (v1 >= 0) goto label_0x5f1db0;                           // 0x005f1d88: bgez $v1, 0x5f1db0
    /* nop */                                                   // 0x005f1d8c: nop 
    v1 = v1 + 0x200;                                            // 0x005f1d90: addiu $v1, $v1, 0x200
    *(uint16_t*)(a0) = v1;                                      // 0x005f1d94: sh $v1, 0($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1d98: lw $v1, -0x5fe4($gp)
    a0 = v1 + 0x60;                                             // 0x005f1d9c: addiu $a0, $v1, 0x60
    v1 = *(int16_t*)((v1) + 0x60);                              // 0x005f1da0: lh $v1, 0x60($v1)
    if (v1 <= 0) goto label_0x5f1db0;                           // 0x005f1da4: blez $v1, 0x5f1db0
    /* nop */                                                   // 0x005f1da8: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x005f1dac: sh $zero, 0($a0)
label_0x5f1db0:
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1db0: lw $v1, -0x5fe4($gp)
    a0 = v1 + 0x72;                                             // 0x005f1db4: addiu $a0, $v1, 0x72
    v1 = *(int16_t*)((v1) + 0x72);                              // 0x005f1db8: lh $v1, 0x72($v1)
    if (v1 <= 0) goto label_0x5f1de8;                           // 0x005f1dbc: blez $v1, 0x5f1de8
    /* nop */                                                   // 0x005f1dc0: nop 
    v1 = v1 + -0x200;                                           // 0x005f1dc4: addiu $v1, $v1, -0x200
    *(uint16_t*)(a0) = v1;                                      // 0x005f1dc8: sh $v1, 0($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1dcc: lw $v1, -0x5fe4($gp)
    a0 = v1 + 0x72;                                             // 0x005f1dd0: addiu $a0, $v1, 0x72
    v1 = *(int16_t*)((v1) + 0x72);                              // 0x005f1dd4: lh $v1, 0x72($v1)
    if (v1 >= 0) goto label_0x5f1e10;                           // 0x005f1dd8: bgez $v1, 0x5f1e10
    /* nop */                                                   // 0x005f1ddc: nop 
    goto label_0x5f1e10;                                        // 0x005f1de0: b 0x5f1e10
    *(uint16_t*)(a0) = 0;                                       // 0x005f1de4: sh $zero, 0($a0)
label_0x5f1de8:
    if (v1 >= 0) goto label_0x5f1e10;                           // 0x005f1de8: bgez $v1, 0x5f1e10
    /* nop */                                                   // 0x005f1dec: nop 
    v1 = v1 + 0x200;                                            // 0x005f1df0: addiu $v1, $v1, 0x200
    *(uint16_t*)(a0) = v1;                                      // 0x005f1df4: sh $v1, 0($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1df8: lw $v1, -0x5fe4($gp)
    a0 = v1 + 0x72;                                             // 0x005f1dfc: addiu $a0, $v1, 0x72
    v1 = *(int16_t*)((v1) + 0x72);                              // 0x005f1e00: lh $v1, 0x72($v1)
    if (v1 <= 0) goto label_0x5f1e10;                           // 0x005f1e04: blez $v1, 0x5f1e10
    /* nop */                                                   // 0x005f1e08: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x005f1e0c: sh $zero, 0($a0)
label_0x5f1e10:
    return;                                                     // 0x005f1e10: jr $ra
}