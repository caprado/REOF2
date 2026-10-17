void func_005554f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005554f0: lw $v1, -0x5ddc($gp)
    a0 = 6;                                                     // 0x005554f4: addiu $a0, $zero, 6
    a1 = *(uint8_t*)((v1) + 0x21);                              // 0x005554f8: lbu $a1, 0x21($v1)
    if (a1 == a0) goto label_0x5555fc;                          // 0x005554fc: beq $a1, $a0, 0x5555fc
    a0 = 0x5e << 16;                                            // 0x00555500: lui $a0, 0x5e
    a0 = 0xa;                                                   // 0x00555504: addiu $a0, $zero, 0xa
    if (a1 == a0) goto label_0x555544;                          // 0x00555508: beq $a1, $a0, 0x555544
    a0 = 9;                                                     // 0x0055550c: addiu $a0, $zero, 9
    if (a1 == a0) goto label_0x555544;                          // 0x00555510: beq $a1, $a0, 0x555544
    /* nop */                                                   // 0x00555514: nop 
    a0 = 8;                                                     // 0x00555518: addiu $a0, $zero, 8
    if (a1 == a0) goto label_0x555544;                          // 0x0055551c: beq $a1, $a0, 0x555544
    a0 = 7;                                                     // 0x00555520: addiu $a0, $zero, 7
    if (a1 == a0) goto label_0x555534;                          // 0x00555524: beq $a1, $a0, 0x555534
    /* nop */                                                   // 0x00555528: nop 
    goto label_0x555608;                                        // 0x0055552c: b 0x555608
    a2 = *(uint8_t*)((v1) + 0x22);                              // 0x00555530: lbu $a2, 0x22($v1)
label_0x555534:
    a0 = 0x5e << 16;                                            // 0x00555534: lui $a0, 0x5e
    a0 = 0x005dff34;  // a0 + -0xcc                             // 0x00555538: addiu $a0, $a0, -0xcc
    goto label_0x555624;                                        // 0x0055553c: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x00555540: sw $a0, 0($v1)
label_0x555544:
    a2 = *(uint8_t*)((v1) + 0x22);                              // 0x00555544: lbu $a2, 0x22($v1)
    a1 = 0xb;                                                   // 0x00555548: addiu $a1, $zero, 0xb
    if (a2 == a1) goto label_0x5555cc;                          // 0x0055554c: beq $a2, $a1, 0x5555cc
    a3 = v1 + 0x22;                                             // 0x00555550: addiu $a3, $v1, 0x22
    a0 = 3;                                                     // 0x00555554: addiu $a0, $zero, 3
    if (a2 == a0) goto label_0x5555c8;                          // 0x00555558: beq $a2, $a0, 0x5555c8
    a0 = 0xf;                                                   // 0x0055555c: addiu $a0, $zero, 0xf
    if (a2 == a0) goto label_0x5555b8;                          // 0x00555560: beq $a2, $a0, 0x5555b8
    /* nop */                                                   // 0x00555564: nop 
    a0 = 7;                                                     // 0x00555568: addiu $a0, $zero, 7
    if (a2 == a0) goto label_0x5555ac;                          // 0x0055556c: beq $a2, $a0, 0x5555ac
    a0 = 0x5e << 16;                                            // 0x00555570: lui $a0, 0x5e
    a0 = 0xa;                                                   // 0x00555574: addiu $a0, $zero, 0xa
    if (a2 == a0) goto label_0x5555a0;                          // 0x00555578: beq $a2, $a0, 0x5555a0
    a0 = 0x5e << 16;                                            // 0x0055557c: lui $a0, 0x5e
    a0 = 2;                                                     // 0x00555580: addiu $a0, $zero, 2
    if (a2 == a0) goto label_0x555594;                          // 0x00555584: beq $a2, $a0, 0x555594
    a0 = 0x5e << 16;                                            // 0x00555588: lui $a0, 0x5e
    goto label_0x5555e0;                                        // 0x0055558c: b 0x5555e0
    a1 = a2 << 2;                                               // 0x00555590: sll $a1, $a2, 2
label_0x555594:
    a0 = 0x005dff48;  // a0 + -0xb8                             // 0x00555594: addiu $a0, $a0, -0xb8
    goto label_0x555624;                                        // 0x00555598: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x0055559c: sw $a0, 0($v1)
label_0x5555a0:
    a0 = 0x005dff5c;  // a0 + -0xa4                             // 0x005555a0: addiu $a0, $a0, -0xa4
    goto label_0x555624;                                        // 0x005555a4: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x005555a8: sw $a0, 0($v1)
label_0x5555ac:
    a0 = 0x005dff70;  // a0 + -0x90                             // 0x005555ac: addiu $a0, $a0, -0x90
    goto label_0x555624;                                        // 0x005555b0: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x005555b4: sw $a0, 0($v1)
label_0x5555b8:
    a0 = 0x5e << 16;                                            // 0x005555b8: lui $a0, 0x5e
    a0 = 0x005dff84;  // a0 + -0x7c                             // 0x005555bc: addiu $a0, $a0, -0x7c
    goto label_0x555624;                                        // 0x005555c0: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x005555c4: sw $a0, 0($v1)
label_0x5555c8:
    *(uint8_t*)(a3) = a1;                                       // 0x005555c8: sb $a1, 0($a3)
label_0x5555cc:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005555cc: lw $v1, -0x5ddc($gp)
    a0 = 0x5e << 16;                                            // 0x005555d0: lui $a0, 0x5e
    a0 = 0x005dff98;  // a0 + -0x68                             // 0x005555d4: addiu $a0, $a0, -0x68
    goto label_0x555624;                                        // 0x005555d8: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x005555dc: sw $a0, 0($v1)
label_0x5555e0:
    a0 = 0x5e << 16;                                            // 0x005555e0: lui $a0, 0x5e
    a1 = a1 + a2;                                               // 0x005555e4: addu $a1, $a1, $a2
    a0 = 0x005dfde0;  // a0 + -0x220                            // 0x005555e8: addiu $a0, $a0, -0x220
    a1 = a1 << 2;                                               // 0x005555ec: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005555f0: addu $a0, $a0, $a1
    goto label_0x555624;                                        // 0x005555f4: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x005555f8: sw $a0, 0($v1)
label_0x5555fc:
    a0 = 0x005dffac;  // a0 + -0x54                             // 0x005555fc: addiu $a0, $a0, -0x54
    goto label_0x555624;                                        // 0x00555600: b 0x555624
    *(uint32_t*)(v1) = a0;                                      // 0x00555604: sw $a0, 0($v1)
label_0x555608:
    a0 = 0x5e << 16;                                            // 0x00555608: lui $a0, 0x5e
    a0 = 0x005dfde0;  // a0 + -0x220                            // 0x0055560c: addiu $a0, $a0, -0x220
    a1 = a2 << 2;                                               // 0x00555610: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x00555614: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00555618: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0055561c: addu $a0, $a0, $a1
    *(uint32_t*)(v1) = a0;                                      // 0x00555620: sw $a0, 0($v1)
label_0x555624:
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555624: lw $a1, -0x5ddc($gp)
    v1 = 4;                                                     // 0x00555628: addiu $v1, $zero, 4
    a0 = *(uint8_t*)((a1) + 0x23);                              // 0x0055562c: lbu $a0, 0x23($a1)
    if (a0 != v1) goto label_0x555650;                          // 0x00555630: bne $a0, $v1, 0x555650
    /* nop */                                                   // 0x00555634: nop 
    v1 = *(uint8_t*)((a1) + 0x39);                              // 0x00555638: lbu $v1, 0x39($a1)
    v1 = v1 & 0xf;                                              // 0x0055563c: andi $v1, $v1, 0xf
    if (v1 == 0) goto label_0x555650;                           // 0x00555640: beqz $v1, 0x555650
    v1 = 0x5e << 16;                                            // 0x00555644: lui $v1, 0x5e
    v1 = 0x005dfde0;  // v1 + -0x220                            // 0x00555648: addiu $v1, $v1, -0x220
    *(uint32_t*)(a1) = v1;                                      // 0x0055564c: sw $v1, 0($a1)
label_0x555650:
    return;                                                     // 0x00555650: jr $ra
}