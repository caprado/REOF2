void func_005a3100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005a3100: lui $at, 0x63
    v0 = 2 << 16;                                               // 0x005a3104: lui $v0, 2
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005a3108: lw $v1, -0x2768($at)
    a1 = 0x00020002;  // v0 | 2                                 // 0x005a310c: ori $a1, $v0, 2
    a2 = 0x63 << 16;                                            // 0x005a3110: lui $a2, 0x63
    v0 = v1 & a1;                                               // 0x005a3114: and $v0, $v1, $a1
    if (v0 == 0) goto label_0x5a3130;                           // 0x005a3118: beqz $v0, 0x5a3130
    a2 = 0x0062d890;  // a2 + -0x2770                           // 0x005a311c: addiu $a2, $a2, -0x2770
    v1 = 0x14;                                                  // 0x005a3120: addiu $v1, $zero, 0x14
    v0 = 1;                                                     // 0x005a3124: addiu $v0, $zero, 1
    goto label_0x5a31dc;                                        // 0x005a3128: b 0x5a31dc
    g_0024b478 = v1;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a312c: sb $v1, -0x5c78($gp)
label_0x5a3130:
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005a3130: lbu $v0, 0x1a($a2)
    a0 = 0x51;                                                  // 0x005a3134: addiu $a0, $zero, 0x51
    if (v0 != a0) goto label_0x5a3150;                          // 0x005a3138: bne $v0, $a0, 0x5a3150
    v1 = 0x4e;                                                  // 0x005a313c: addiu $v1, $zero, 0x4e
    v1 = 0x14;                                                  // 0x005a3140: addiu $v1, $zero, 0x14
    v0 = 1;                                                     // 0x005a3144: addiu $v0, $zero, 1
    goto label_0x5a31dc;                                        // 0x005a3148: b 0x5a31dc
    g_0024b478 = v1;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a314c: sb $v1, -0x5c78($gp)
label_0x5a3150:
    if (v0 != v1) goto label_0x5a3168;                          // 0x005a3150: bne $v0, $v1, 0x5a3168
    /* nop */                                                   // 0x005a3154: nop 
    v1 = 0x14;                                                  // 0x005a3158: addiu $v1, $zero, 0x14
    v0 = 5;                                                     // 0x005a315c: addiu $v0, $zero, 5
    goto label_0x5a31dc;                                        // 0x005a3160: b 0x5a31dc
    g_0024b478 = v1;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a3164: sb $v1, -0x5c78($gp)
label_0x5a3168:
    v0 = g_0024b478;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a3168: lbu $v0, -0x5c78($gp)
    if (v0 == 0) goto label_0x5a3184;                           // 0x005a316c: beqz $v0, 0x5a3184
    /* nop */                                                   // 0x005a3170: nop 
    v1 = v0 + -1;                                               // 0x005a3174: addiu $v1, $v0, -1
    v0 = 0;                                                     // 0x005a3178: move $v0, $zero
    goto label_0x5a31dc;                                        // 0x005a317c: b 0x5a31dc
    g_0024b478 = v1;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a3180: sb $v1, -0x5c78($gp)
label_0x5a3184:
    v0 = g_0062d890;  // Global at 0x0062d890                   // 0x005a3184: lw $v0, 0($a2)
    v0 = v0 & a1;                                               // 0x005a3188: and $v0, $v0, $a1
    if (v0 == 0) goto label_0x5a31a4;                           // 0x005a318c: beqz $v0, 0x5a31a4
    /* nop */                                                   // 0x005a3190: nop 
    v1 = 4;                                                     // 0x005a3194: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x005a3198: addiu $v0, $zero, 1
    goto label_0x5a31dc;                                        // 0x005a319c: b 0x5a31dc
    g_0024b478 = v1;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a31a0: sb $v1, -0x5c78($gp)
label_0x5a31a4:
    v0 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x005a31a4: lbu $v0, 0x18($a2)
    if (v0 != a0) goto label_0x5a31c0;                          // 0x005a31a8: bne $v0, $a0, 0x5a31c0
    /* nop */                                                   // 0x005a31ac: nop 
    v1 = 4;                                                     // 0x005a31b0: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x005a31b4: addiu $v0, $zero, 1
    goto label_0x5a31dc;                                        // 0x005a31b8: b 0x5a31dc
    g_0024b478 = v1;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a31bc: sb $v1, -0x5c78($gp)
label_0x5a31c0:
    if (v0 != v1) goto label_0x5a31d8;                          // 0x005a31c0: bne $v0, $v1, 0x5a31d8
    /* nop */                                                   // 0x005a31c4: nop 
    v1 = 4;                                                     // 0x005a31c8: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x005a31cc: addiu $v0, $zero, 5
    goto label_0x5a31dc;                                        // 0x005a31d0: b 0x5a31dc
    g_0024b478 = v1;  // Global at 0x0024b478 (gp-0x5c78)       // 0x005a31d4: sb $v1, -0x5c78($gp)
label_0x5a31d8:
    v0 = 0;                                                     // 0x005a31d8: move $v0, $zero
label_0x5a31dc:
    return;                                                     // 0x005a31dc: jr $ra
}