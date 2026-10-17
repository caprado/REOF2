void func_0055c590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x0055c590: lui $at, 0x31
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c594: lw $v0, -0x6064($gp)
    v1 = g_003137cc;  // Global at 0x003137cc                   // 0x0055c598: lbu $v1, 0x37cc($at)
    *(uint8_t*)((v0) + 0x17) = v1;                              // 0x0055c59c: sb $v1, 0x17($v0)
    at = 0x31 << 16;                                            // 0x0055c5a0: lui $at, 0x31
    v1 = g_003137cf;  // Global at 0x003137cf                   // 0x0055c5a4: lbu $v1, 0x37cf($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c5a8: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c5ac: lui $at, 0x31
    *(uint8_t*)((v0) + 0x18) = v1;                              // 0x0055c5b0: sb $v1, 0x18($v0)
    v1 = g_003137a5;  // Global at 0x003137a5                   // 0x0055c5b4: lbu $v1, 0x37a5($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c5b8: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c5bc: lui $at, 0x31
    *(uint8_t*)((v0) + 0x14) = v1;                              // 0x0055c5c0: sb $v1, 0x14($v0)
    v1 = g_003137aa;  // Global at 0x003137aa                   // 0x0055c5c4: lbu $v1, 0x37aa($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c5c8: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c5cc: lui $at, 0x31
    *(uint8_t*)((v0) + 0x16) = v1;                              // 0x0055c5d0: sb $v1, 0x16($v0)
    v1 = g_003137a9;  // Global at 0x003137a9                   // 0x0055c5d4: lbu $v1, 0x37a9($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c5d8: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c5dc: lui $at, 0x31
    *(uint8_t*)((v0) + 0x15) = v1;                              // 0x0055c5e0: sb $v1, 0x15($v0)
    v1 = g_003137cd;  // Global at 0x003137cd                   // 0x0055c5e4: lb $v1, 0x37cd($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c5e8: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c5ec: lui $at, 0x31
    *(uint8_t*)((v0) + 0x1a) = v1;                              // 0x0055c5f0: sb $v1, 0x1a($v0)
    v1 = g_003137ce;  // Global at 0x003137ce                   // 0x0055c5f4: lb $v1, 0x37ce($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c5f8: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c5fc: lui $at, 0x31
    *(uint8_t*)((v0) + 0x1b) = v1;                              // 0x0055c600: sb $v1, 0x1b($v0)
    v1 = g_003137d0;  // Global at 0x003137d0                   // 0x0055c604: lbu $v1, 0x37d0($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c608: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c60c: lui $at, 0x31
    *(uint8_t*)((v0) + 0x19) = v1;                              // 0x0055c610: sb $v1, 0x19($v0)
    v1 = g_003137dd;  // Global at 0x003137dd                   // 0x0055c614: lbu $v1, 0x37dd($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c618: lw $v0, -0x6064($gp)
    *(uint8_t*)((v0) + 0x1c) = v1;                              // 0x0055c61c: sb $v1, 0x1c($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c620: lw $v0, -0x6064($gp)
    v1 = v0 + 0x17;                                             // 0x0055c624: addiu $v1, $v0, 0x17
    v0 = *(uint8_t*)((v0) + 0x17);                              // 0x0055c628: lbu $v0, 0x17($v0)
    at = (v0 < 6) ? 1 : 0;                                      // 0x0055c62c: slti $at, $v0, 6
    if (at != 0) goto label_0x55c63c;                           // 0x0055c630: bnez $at, 0x55c63c
    /* nop */                                                   // 0x0055c634: nop 
    *(uint8_t*)(v1) = 0;                                        // 0x0055c638: sb $zero, 0($v1)
label_0x55c63c:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c63c: lw $v1, -0x6064($gp)
    v0 = *(uint8_t*)((v1) + 0x18);                              // 0x0055c640: lbu $v0, 0x18($v1)
    v0 = v0 & 1;                                                // 0x0055c644: andi $v0, $v0, 1
    *(uint8_t*)((v1) + 0x18) = v0;                              // 0x0055c648: sb $v0, 0x18($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c64c: lw $v1, -0x6064($gp)
    v0 = *(uint8_t*)((v1) + 0x14);                              // 0x0055c650: lbu $v0, 0x14($v1)
    v0 = v0 & 1;                                                // 0x0055c654: andi $v0, $v0, 1
    *(uint8_t*)((v1) + 0x14) = v0;                              // 0x0055c658: sb $v0, 0x14($v1)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c65c: lw $v0, -0x6064($gp)
    v1 = v0 + 0x15;                                             // 0x0055c660: addiu $v1, $v0, 0x15
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x0055c664: lbu $v0, 0x15($v0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x0055c668: slti $at, $v0, 8
    if (at != 0) goto label_0x55c678;                           // 0x0055c66c: bnez $at, 0x55c678
    v0 = 7;                                                     // 0x0055c670: addiu $v0, $zero, 7
    *(uint8_t*)(v1) = v0;                                       // 0x0055c674: sb $v0, 0($v1)
label_0x55c678:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c678: lw $v0, -0x6064($gp)
    v1 = v0 + 0x16;                                             // 0x0055c67c: addiu $v1, $v0, 0x16
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x0055c680: lbu $v0, 0x16($v0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x0055c684: slti $at, $v0, 8
    if (at != 0) goto label_0x55c694;                           // 0x0055c688: bnez $at, 0x55c694
    v0 = 7;                                                     // 0x0055c68c: addiu $v0, $zero, 7
    *(uint8_t*)(v1) = v0;                                       // 0x0055c690: sb $v0, 0($v1)
label_0x55c694:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c694: lw $v0, -0x6064($gp)
    v1 = *(int8_t*)((v0) + 0x1a);                               // 0x0055c698: lb $v1, 0x1a($v0)
    a0 = v0 + 0x1a;                                             // 0x0055c69c: addiu $a0, $v0, 0x1a
    v0 = (v1 < -0xa) ? 1 : 0;                                   // 0x0055c6a0: slti $v0, $v1, -0xa
    if (v0 != 0) goto label_0x55c6b4;                           // 0x0055c6a4: bnez $v0, 0x55c6b4
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0055c6a8: slti $at, $v1, 0xb
    if (at != 0) goto label_0x55c6b8;                           // 0x0055c6ac: bnez $at, 0x55c6b8
    /* nop */                                                   // 0x0055c6b0: nop 
label_0x55c6b4:
    *(uint8_t*)(a0) = 0;                                        // 0x0055c6b4: sb $zero, 0($a0)
label_0x55c6b8:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c6b8: lw $v0, -0x6064($gp)
    v1 = *(int8_t*)((v0) + 0x1b);                               // 0x0055c6bc: lb $v1, 0x1b($v0)
    a0 = v0 + 0x1b;                                             // 0x0055c6c0: addiu $a0, $v0, 0x1b
    v0 = (v1 < -0xa) ? 1 : 0;                                   // 0x0055c6c4: slti $v0, $v1, -0xa
    if (v0 != 0) goto label_0x55c6d8;                           // 0x0055c6c8: bnez $v0, 0x55c6d8
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0055c6cc: slti $at, $v1, 0xb
    if (at != 0) goto label_0x55c6dc;                           // 0x0055c6d0: bnez $at, 0x55c6dc
    /* nop */                                                   // 0x0055c6d4: nop 
label_0x55c6d8:
    *(uint8_t*)(a0) = 0;                                        // 0x0055c6d8: sb $zero, 0($a0)
label_0x55c6dc:
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c6dc: lw $v0, -0x6064($gp)
    v1 = *(uint8_t*)((v0) + 0x19);                              // 0x0055c6e0: lbu $v1, 0x19($v0)
    a0 = v0 + 0x19;                                             // 0x0055c6e4: addiu $a0, $v0, 0x19
    v0 = (v1 < 0x38) ? 1 : 0;                                   // 0x0055c6e8: slti $v0, $v1, 0x38
    if (v0 != 0) goto label_0x55c700;                           // 0x0055c6ec: bnez $v0, 0x55c700
    v0 = 0x80;                                                  // 0x0055c6f0: addiu $v0, $zero, 0x80
    at = (v1 < 0xa5) ? 1 : 0;                                   // 0x0055c6f4: slti $at, $v1, 0xa5
    if (at != 0) goto label_0x55c704;                           // 0x0055c6f8: bnez $at, 0x55c704
    /* nop */                                                   // 0x0055c6fc: nop 
label_0x55c700:
    *(uint8_t*)(a0) = v0;                                       // 0x0055c700: sb $v0, 0($a0)
label_0x55c704:
    goto label_0x55c710;                                        // 0x0055c704: j 0x55c710
    /* nop */                                                   // 0x0055c708: nop 
    /* nop */                                                   // 0x0055c70c: nop 
label_0x55c710:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c710: lw $a0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c714: lui $at, 0x31
    v1 = *(uint8_t*)((a0) + 0x17);                              // 0x0055c718: lbu $v1, 0x17($a0)
    g_003137cc = v1;  // Global at 0x003137cc                   // 0x0055c71c: sb $v1, 0x37cc($at)
    v1 = *(uint8_t*)((a0) + 0x18);                              // 0x0055c720: lbu $v1, 0x18($a0)
    at = 0x31 << 16;                                            // 0x0055c724: lui $at, 0x31
    g_003137cf = v1;  // Global at 0x003137cf                   // 0x0055c728: sb $v1, 0x37cf($at)
    v1 = *(uint8_t*)((a0) + 0x14);                              // 0x0055c72c: lbu $v1, 0x14($a0)
    at = 0x31 << 16;                                            // 0x0055c730: lui $at, 0x31
    g_003137a5 = v1;  // Global at 0x003137a5                   // 0x0055c734: sb $v1, 0x37a5($at)
    v1 = *(uint8_t*)((a0) + 0x16);                              // 0x0055c738: lbu $v1, 0x16($a0)
    at = 0x31 << 16;                                            // 0x0055c73c: lui $at, 0x31
    g_003137aa = v1;  // Global at 0x003137aa                   // 0x0055c740: sb $v1, 0x37aa($at)
    v1 = *(uint8_t*)((a0) + 0x15);                              // 0x0055c744: lbu $v1, 0x15($a0)
    at = 0x31 << 16;                                            // 0x0055c748: lui $at, 0x31
    g_003137a9 = v1;  // Global at 0x003137a9                   // 0x0055c74c: sb $v1, 0x37a9($at)
    v1 = *(int8_t*)((a0) + 0x1a);                               // 0x0055c750: lb $v1, 0x1a($a0)
    at = 0x31 << 16;                                            // 0x0055c754: lui $at, 0x31
    g_003137cd = v1;  // Global at 0x003137cd                   // 0x0055c758: sb $v1, 0x37cd($at)
    v1 = *(int8_t*)((a0) + 0x1b);                               // 0x0055c75c: lb $v1, 0x1b($a0)
    at = 0x31 << 16;                                            // 0x0055c760: lui $at, 0x31
    g_003137ce = v1;  // Global at 0x003137ce                   // 0x0055c764: sb $v1, 0x37ce($at)
    v1 = *(uint8_t*)((a0) + 0x19);                              // 0x0055c768: lbu $v1, 0x19($a0)
    at = 0x31 << 16;                                            // 0x0055c76c: lui $at, 0x31
    g_003137d0 = v1;  // Global at 0x003137d0                   // 0x0055c770: sb $v1, 0x37d0($at)
    v1 = *(int8_t*)((a0) + 0x1c);                               // 0x0055c774: lb $v1, 0x1c($a0)
    at = 0x31 << 16;                                            // 0x0055c778: lui $at, 0x31
    return;                                                     // 0x0055c77c: jr $ra
    g_003137dd = v1;  // Global at 0x003137dd                   // 0x0055c780: sb $v1, 0x37dd($at)
}