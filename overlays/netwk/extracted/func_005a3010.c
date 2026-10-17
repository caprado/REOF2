void func_005a3010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005a3010: lui $at, 0x63
    v0 = 1 << 16;                                               // 0x005a3014: lui $v0, 1
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005a3018: lw $v1, -0x2768($at)
    a1 = 0x00010001;  // v0 | 1                                 // 0x005a301c: ori $a1, $v0, 1
    a2 = 0x63 << 16;                                            // 0x005a3020: lui $a2, 0x63
    v0 = v1 & a1;                                               // 0x005a3024: and $v0, $v1, $a1
    if (v0 == 0) goto label_0x5a3040;                           // 0x005a3028: beqz $v0, 0x5a3040
    a2 = 0x0062d890;  // a2 + -0x2770                           // 0x005a302c: addiu $a2, $a2, -0x2770
    v1 = 0x14;                                                  // 0x005a3030: addiu $v1, $zero, 0x14
    v0 = 1;                                                     // 0x005a3034: addiu $v0, $zero, 1
    goto label_0x5a30ec;                                        // 0x005a3038: b 0x5a30ec
    g_0024b474 = v1;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a303c: sb $v1, -0x5c7c($gp)
label_0x5a3040:
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005a3040: lbu $v0, 0x1a($a2)
    a0 = 0x52;                                                  // 0x005a3044: addiu $a0, $zero, 0x52
    if (v0 != a0) goto label_0x5a3060;                          // 0x005a3048: bne $v0, $a0, 0x5a3060
    v1 = 0x4b;                                                  // 0x005a304c: addiu $v1, $zero, 0x4b
    v1 = 0x14;                                                  // 0x005a3050: addiu $v1, $zero, 0x14
    v0 = 1;                                                     // 0x005a3054: addiu $v0, $zero, 1
    goto label_0x5a30ec;                                        // 0x005a3058: b 0x5a30ec
    g_0024b474 = v1;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a305c: sb $v1, -0x5c7c($gp)
label_0x5a3060:
    if (v0 != v1) goto label_0x5a3078;                          // 0x005a3060: bne $v0, $v1, 0x5a3078
    /* nop */                                                   // 0x005a3064: nop 
    v1 = 0x14;                                                  // 0x005a3068: addiu $v1, $zero, 0x14
    v0 = 5;                                                     // 0x005a306c: addiu $v0, $zero, 5
    goto label_0x5a30ec;                                        // 0x005a3070: b 0x5a30ec
    g_0024b474 = v1;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a3074: sb $v1, -0x5c7c($gp)
label_0x5a3078:
    v0 = g_0024b474;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a3078: lbu $v0, -0x5c7c($gp)
    if (v0 == 0) goto label_0x5a3094;                           // 0x005a307c: beqz $v0, 0x5a3094
    /* nop */                                                   // 0x005a3080: nop 
    v1 = v0 + -1;                                               // 0x005a3084: addiu $v1, $v0, -1
    v0 = 0;                                                     // 0x005a3088: move $v0, $zero
    goto label_0x5a30ec;                                        // 0x005a308c: b 0x5a30ec
    g_0024b474 = v1;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a3090: sb $v1, -0x5c7c($gp)
label_0x5a3094:
    v0 = g_0062d890;  // Global at 0x0062d890                   // 0x005a3094: lw $v0, 0($a2)
    v0 = v0 & a1;                                               // 0x005a3098: and $v0, $v0, $a1
    if (v0 == 0) goto label_0x5a30b4;                           // 0x005a309c: beqz $v0, 0x5a30b4
    /* nop */                                                   // 0x005a30a0: nop 
    v1 = 4;                                                     // 0x005a30a4: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x005a30a8: addiu $v0, $zero, 1
    goto label_0x5a30ec;                                        // 0x005a30ac: b 0x5a30ec
    g_0024b474 = v1;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a30b0: sb $v1, -0x5c7c($gp)
label_0x5a30b4:
    v0 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x005a30b4: lbu $v0, 0x18($a2)
    if (v0 != a0) goto label_0x5a30d0;                          // 0x005a30b8: bne $v0, $a0, 0x5a30d0
    /* nop */                                                   // 0x005a30bc: nop 
    v1 = 4;                                                     // 0x005a30c0: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x005a30c4: addiu $v0, $zero, 1
    goto label_0x5a30ec;                                        // 0x005a30c8: b 0x5a30ec
    g_0024b474 = v1;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a30cc: sb $v1, -0x5c7c($gp)
label_0x5a30d0:
    if (v0 != v1) goto label_0x5a30e8;                          // 0x005a30d0: bne $v0, $v1, 0x5a30e8
    /* nop */                                                   // 0x005a30d4: nop 
    v1 = 4;                                                     // 0x005a30d8: addiu $v1, $zero, 4
    v0 = 5;                                                     // 0x005a30dc: addiu $v0, $zero, 5
    goto label_0x5a30ec;                                        // 0x005a30e0: b 0x5a30ec
    g_0024b474 = v1;  // Global at 0x0024b474 (gp-0x5c7c)       // 0x005a30e4: sb $v1, -0x5c7c($gp)
label_0x5a30e8:
    v0 = 0;                                                     // 0x005a30e8: move $v0, $zero
label_0x5a30ec:
    return;                                                     // 0x005a30ec: jr $ra
}