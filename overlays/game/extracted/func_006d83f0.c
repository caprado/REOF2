void func_006d83f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d83f0: lw $v0, -0x5e74($gp)
    if (v0 != 0) goto label_0x6d8450;                           // 0x006d83f4: bnez $v0, 0x6d8450
    v1 = *(int32_t*)(a0);                                       // 0x006d83f8: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d83fc: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8400: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d8414;                          // 0x006d8404: bne $a0, $v0, 0x6d8414
    v0 = 0;                                                     // 0x006d8408: move $v0, $zero
    goto label_0x6d84e0;                                        // 0x006d840c: b 0x6d84e0
    /* nop */                                                   // 0x006d8410: nop 
label_0x6d8414:
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8414: lw $a1, -0x61a8($gp)
    goto label_0x6d8448;                                        // 0x006d8418: b 0x6d8448
    a0 = 1;                                                     // 0x006d841c: addiu $a0, $zero, 1
label_0x6d8420:
    v0 = *(uint8_t*)((a1) + 0x30);                              // 0x006d8420: lbu $v0, 0x30($a1)
    if (v0 != a0) goto label_0x6d8444;                          // 0x006d8424: bne $v0, $a0, 0x6d8444
    /* nop */                                                   // 0x006d8428: nop 
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x006d842c: lw $v0, 0x40($a1)
    if (v0 != v1) goto label_0x6d843c;                          // 0x006d8430: bne $v0, $v1, 0x6d843c
    /* nop */                                                   // 0x006d8434: nop 
    *(uint8_t*)((a1) + 0x3c) = a0;                              // 0x006d8438: sb $a0, 0x3c($a1)
label_0x6d843c:
    goto label_0x6d8448;                                        // 0x006d843c: b 0x6d8448
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8440: lw $a1, 0x28($a1)
label_0x6d8444:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8444: lw $a1, 0x28($a1)
label_0x6d8448:
    if (a1 != 0) goto label_0x6d8420;                           // 0x006d8448: bnez $a1, 0x6d8420
    /* nop */                                                   // 0x006d844c: nop 
label_0x6d8450:
    t0 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8450: lw $t0, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d8454: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d8458: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d845c: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d8460: move $v0, $zero
    a3 = 1;                                                     // 0x006d8464: addiu $a3, $zero, 1
    a2 = t0 << 2;                                               // 0x006d8468: sll $a2, $t0, 2
    a2 = a2 + t0;                                               // 0x006d846c: addu $a2, $a2, $t0
    a2 = a2 << 3;                                               // 0x006d8470: sll $a2, $a2, 3
    a2 = a2 + t0;                                               // 0x006d8474: addu $a2, $a2, $t0
    a2 = a2 << 2;                                               // 0x006d8478: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d847c: addu $a0, $a0, $a2
    t0 = *(int32_t*)(a0);                                       // 0x006d8480: lw $t0, 0($a0)
    goto label_0x6d84b0;                                        // 0x006d8484: b 0x6d84b0
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d8488: addiu $a1, $a1, 0x5850
label_0x6d848c:
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d848c: lbu $a0, 1($t0)
    if (a0 != a3) goto label_0x6d84a8;                          // 0x006d8490: bne $a0, $a3, 0x6d84a8
    /* nop */                                                   // 0x006d8494: nop 
    a0 = *(uint8_t*)((t0) + 2);                                 // 0x006d8498: lbu $a0, 2($t0)
    if (a0 != v1) goto label_0x6d84a8;                          // 0x006d849c: bne $a0, $v1, 0x6d84a8
    /* nop */                                                   // 0x006d84a0: nop 
    *(uint8_t*)(t0) = a3;                                       // 0x006d84a4: sb $a3, 0($t0)
label_0x6d84a8:
    v0 = v0 + 1;                                                // 0x006d84a8: addiu $v0, $v0, 1
    t0 = t0 + 0x10;                                             // 0x006d84ac: addiu $t0, $t0, 0x10
label_0x6d84b0:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d84b0: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d84b4: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d84b8: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d84bc: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d84c0: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d84c4: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d84c8: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d84cc: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d84d0: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d848c;                           // 0x006d84d4: bnez $a0, 0x6d848c
    /* nop */                                                   // 0x006d84d8: nop 
    v0 = 0;                                                     // 0x006d84dc: move $v0, $zero
label_0x6d84e0:
    return;                                                     // 0x006d84e0: jr $ra
}