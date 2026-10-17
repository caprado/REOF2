void func_0055c7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055c7d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055c7d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055c7d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055c7dc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0055c7e0: move $s1, $a2
    t0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c7e4: lw $t0, -0x6064($gp)
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x0055c7e8: lbu $v1, 1($t0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0055c7ec: sltiu $at, $v1, 6
    if (at == 0) goto label_0x55cb6c;                           // 0x0055c7f0: beqz $at, 0x55cb6c
    s0 = a0;                                                    // 0x0055c7f4: move $s0, $a0
    a3 = 0x57 << 16;                                            // 0x0055c7f8: lui $a3, 0x57
    v1 = v1 << 2;                                               // 0x0055c7fc: sll $v1, $v1, 2
    a3 = 0x0056c580;  // a3 + -0x3a80                           // 0x0055c800: addiu $a3, $a3, -0x3a80
    v1 = v1 + a3;                                               // 0x0055c804: addu $v1, $v1, $a3
    v1 = *(int32_t*)(v1);                                       // 0x0055c808: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055c80c: jr $v1
    /* nop */                                                   // 0x0055c810: nop 
label_0x55c814:
    func_001bb9e0();  // 1bb9e0                                 // 0x0055c814: jal 0x1bb9e0
    a0 = 8;                                                     // 0x0055c818: addiu $a0, $zero, 8
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c81c: lw $v0, -0x6064($gp)
    v1 = 0x14;                                                  // 0x0055c820: addiu $v1, $zero, 0x14
    a0 = 0x56 << 16;                                            // 0x0055c824: lui $a0, 0x56
    a0 = 0x00564340;  // a0 + 0x4340                            // 0x0055c828: addiu $a0, $a0, 0x4340
    *(uint32_t*)((v0) + 0x15c) = v1;                            // 0x0055c82c: sw $v1, 0x15c($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c830: lw $v1, -0x6064($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x0055c834: lbu $v0, 1($v1)
    v0 = v0 + 2;                                                // 0x0055c838: addiu $v0, $v0, 2
    func_001af280();  // 1af280                                 // 0x0055c83c: jal 0x1af280
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x0055c840: sb $v0, 1($v1)
    a0 = 0x56 << 16;                                            // 0x0055c844: lui $a0, 0x56
    func_001af280();  // 1af280                                 // 0x0055c848: jal 0x1af280
    a0 = 0x0055cb80;  // a0 + -0x3480                           // 0x0055c84c: addiu $a0, $a0, -0x3480
    goto label_0x55cb70;                                        // 0x0055c850: b 0x55cb70
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055c854: ld $ra, 0x20($sp)
label_0x55c858:
    v0 = *(int32_t*)((t0) + 0x15c);                             // 0x0055c858: lw $v0, 0x15c($t0)
    v0 = v0 + -1;                                               // 0x0055c85c: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x55c884;                           // 0x0055c860: bnez $v0, 0x55c884
    *(uint32_t*)((t0) + 0x15c) = v0;                            // 0x0055c864: sw $v0, 0x15c($t0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c868: lw $v0, -0x6064($gp)
    v1 = 0x14;                                                  // 0x0055c86c: addiu $v1, $zero, 0x14
    *(uint32_t*)((v0) + 0x15c) = v1;                            // 0x0055c870: sw $v1, 0x15c($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c874: lw $v1, -0x6064($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x0055c878: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x0055c87c: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x0055c880: sb $v0, 1($v1)
label_0x55c884:
    func_001bb9e0();  // 1bb9e0                                 // 0x0055c884: jal 0x1bb9e0
    a0 = 8;                                                     // 0x0055c888: addiu $a0, $zero, 8
    goto label_0x55cb6c;                                        // 0x0055c88c: b 0x55cb6c
    /* nop */                                                   // 0x0055c890: nop 
label_0x55c894:
    v1 = *(int32_t*)((t0) + 0x15c);                             // 0x0055c894: lw $v1, 0x15c($t0)
    v1 = v1 + -1;                                               // 0x0055c898: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55cb6c;                           // 0x0055c89c: bnez $v1, 0x55cb6c
    *(uint32_t*)((t0) + 0x15c) = v1;                            // 0x0055c8a0: sw $v1, 0x15c($t0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c8a4: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x0055c8a8: lbu $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x0055c8ac: addiu $v1, $v1, 1
    goto label_0x55cb6c;                                        // 0x0055c8b0: b 0x55cb6c
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0055c8b4: sb $v1, 1($a0)
label_0x55c8b8:
    s0 = a1 & 0xffff;                                           // 0x0055c8b8: andi $s0, $a1, 0xffff
    v1 = s0 & 0x10;                                             // 0x0055c8bc: andi $v1, $s0, 0x10
    if (v1 == 0) goto label_0x55c920;                           // 0x0055c8c0: beqz $v1, 0x55c920
    v1 = s0 & 0x20;                                             // 0x0055c8c4: andi $v1, $s0, 0x20
    func_001b8000();  // 1b8000                                 // 0x0055c8c8: jal 0x1b8000
    a0 = 1;                                                     // 0x0055c8cc: addiu $a0, $zero, 1
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c8d0: lw $a1, -0x6064($gp)
    a0 = *(int32_t*)((a1) + 0x170);                             // 0x0055c8d4: lw $a0, 0x170($a1)
    v1 = *(uint16_t*)((a1) + 4);                                // 0x0055c8d8: lhu $v1, 4($a1)
    a0 = a0 + -1;                                               // 0x0055c8dc: addiu $a0, $a0, -1
    if (v1 == a0) goto label_0x55c8f0;                          // 0x0055c8e0: beq $v1, $a0, 0x55c8f0
    a2 = a1 + 4;                                                // 0x0055c8e4: addiu $a2, $a1, 4
    goto label_0x55c91c;                                        // 0x0055c8e8: b 0x55c91c
    *(uint16_t*)(a2) = a0;                                      // 0x0055c8ec: sh $a0, 0($a2)
label_0x55c8f0:
    v0 = 0x14;                                                  // 0x0055c8f0: addiu $v0, $zero, 0x14
    a0 = 7;                                                     // 0x0055c8f4: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x0055c8f8: jal 0x1bb9e0
    *(uint32_t*)((a1) + 0x15c) = v0;                            // 0x0055c8fc: sw $v0, 0x15c($a1)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c900: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x0055c904: lbu $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x0055c908: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0055c90c: sb $v1, 1($a0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c910: lw $v1, -0x6064($gp)
    goto label_0x55cb6c;                                        // 0x0055c914: b 0x55cb6c
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0055c918: sb $zero, 2($v1)
label_0x55c91c:
    v1 = s0 & 0x20;                                             // 0x0055c91c: andi $v1, $s0, 0x20
label_0x55c920:
    if (v1 == 0) goto label_0x55c960;                           // 0x0055c920: beqz $v1, 0x55c960
    v1 = s1 & 0xffff;                                           // 0x0055c924: andi $v1, $s1, 0xffff
    func_001b8000();  // 1b8000                                 // 0x0055c928: jal 0x1b8000
    a0 = 4;                                                     // 0x0055c92c: addiu $a0, $zero, 4
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c930: lw $v0, -0x6064($gp)
    v1 = 0xa;                                                   // 0x0055c934: addiu $v1, $zero, 0xa
    a0 = 9;                                                     // 0x0055c938: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055c93c: jal 0x1bb9e0
    *(uint32_t*)((v0) + 0x15c) = v1;                            // 0x0055c940: sw $v1, 0x15c($v0)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c944: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x0055c948: lbu $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x0055c94c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x0055c950: sb $v1, 1($a0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c954: lw $v1, -0x6064($gp)
    goto label_0x55cb6c;                                        // 0x0055c958: b 0x55cb6c
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0055c95c: sb $zero, 2($v1)
label_0x55c960:
    a0 = s0 | v1;                                               // 0x0055c960: or $a0, $s0, $v1
    v1 = a0 & 1;                                                // 0x0055c964: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x55c99c;                           // 0x0055c968: beqz $v1, 0x55c99c
    /* nop */                                                   // 0x0055c96c: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c970: lw $v1, -0x6064($gp)
    v1 = *(uint16_t*)((v1) + 4);                                // 0x0055c974: lhu $v1, 4($v1)
    if (v1 == 0) goto label_0x55c9a0;                           // 0x0055c978: beqz $v1, 0x55c9a0
    v1 = a0 & 2;                                                // 0x0055c97c: andi $v1, $a0, 2
    func_001b8000();  // 1b8000                                 // 0x0055c980: jal 0x1b8000
    a0 = 2;                                                     // 0x0055c984: addiu $a0, $zero, 2
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c988: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 4);                                // 0x0055c98c: lhu $v1, 4($a0)
    v1 = v1 + -1;                                               // 0x0055c990: addiu $v1, $v1, -1
    goto label_0x55cb6c;                                        // 0x0055c994: b 0x55cb6c
    *(uint16_t*)((a0) + 4) = v1;                                // 0x0055c998: sh $v1, 4($a0)
label_0x55c99c:
    v1 = a0 & 2;                                                // 0x0055c99c: andi $v1, $a0, 2
label_0x55c9a0:
    if (v1 == 0) goto label_0x55cb6c;                           // 0x0055c9a0: beqz $v1, 0x55cb6c
    /* nop */                                                   // 0x0055c9a4: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c9a8: lw $v1, -0x6064($gp)
    a0 = *(uint16_t*)((v1) + 4);                                // 0x0055c9ac: lhu $a0, 4($v1)
    v1 = *(int32_t*)((v1) + 0x170);                             // 0x0055c9b0: lw $v1, 0x170($v1)
    v1 = v1 + -1;                                               // 0x0055c9b4: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x55cb6c;                          // 0x0055c9b8: beq $a0, $v1, 0x55cb6c
    a0 = 2;                                                     // 0x0055c9bc: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055c9c0: jal 0x1b8000
    /* nop */                                                   // 0x0055c9c4: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c9c8: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 4);                                // 0x0055c9cc: lhu $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x0055c9d0: addiu $v1, $v1, 1
    goto label_0x55cb6c;                                        // 0x0055c9d4: b 0x55cb6c
    *(uint16_t*)((a0) + 4) = v1;                                // 0x0055c9d8: sh $v1, 4($a0)
label_0x55c9dc:
    v1 = *(int32_t*)((t0) + 0x15c);                             // 0x0055c9dc: lw $v1, 0x15c($t0)
    v1 = v1 + -1;                                               // 0x0055c9e0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55cb6c;                           // 0x0055c9e4: bnez $v1, 0x55cb6c
    *(uint32_t*)((t0) + 0x15c) = v1;                            // 0x0055c9e8: sw $v1, 0x15c($t0)
    a0 = 0x56 << 16;                                            // 0x0055c9ec: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055c9f0: jal 0x1af2f0
    a0 = 0x0055cb80;  // a0 + -0x3480                           // 0x0055c9f4: addiu $a0, $a0, -0x3480
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c9f8: lw $a1, -0x6064($gp)
    v1 = *(int32_t*)((a1) + 0x170);                             // 0x0055c9fc: lw $v1, 0x170($a1)
    a0 = *(uint16_t*)((a1) + 4);                                // 0x0055ca00: lhu $a0, 4($a1)
    v1 = v1 + -1;                                               // 0x0055ca04: addiu $v1, $v1, -1
    if (a0 != v1) goto label_0x55ca38;                          // 0x0055ca08: bne $a0, $v1, 0x55ca38
    a0 = 0x56 << 16;                                            // 0x0055ca0c: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055ca10: jal 0x1af2f0
    a0 = 0x00564340;  // a0 + 0x4340                            // 0x0055ca14: addiu $a0, $a0, 0x4340
    func_001ba2a0();  // 1ba2a0                                 // 0x0055ca18: jal 0x1ba2a0
    a0 = 3;                                                     // 0x0055ca1c: addiu $a0, $zero, 3
    func_001bbab0();  // 1bbab0                                 // 0x0055ca20: jal 0x1bbab0
    /* nop */                                                   // 0x0055ca24: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0055ca28: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x0055ca2c: addiu $v1, $v1, 1
    goto label_0x55cb6c;                                        // 0x0055ca30: b 0x55cb6c
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0055ca34: sb $v1, 1($s0)
label_0x55ca38:
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x0055ca38: lbu $v1, 1($a1)
    v1 = v1 + 1;                                                // 0x0055ca3c: addiu $v1, $v1, 1
    goto label_0x55cb6c;                                        // 0x0055ca40: b 0x55cb6c
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x0055ca44: sb $v1, 1($a1)
label_0x55ca48:
    v1 = *(int32_t*)((t0) + 0x174);                             // 0x0055ca48: lw $v1, 0x174($t0)
    if (v1 != 0) goto label_0x55cadc;                           // 0x0055ca4c: bnez $v1, 0x55cadc
    /* nop */                                                   // 0x0055ca50: nop 
    v1 = *(uint16_t*)((t0) + 4);                                // 0x0055ca54: lhu $v1, 4($t0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0055ca58: sltiu $at, $v1, 7
    if (at == 0) goto label_0x55cb6c;                           // 0x0055ca5c: beqz $at, 0x55cb6c
    a3 = 0x57 << 16;                                            // 0x0055ca60: lui $a3, 0x57
    v1 = v1 << 2;                                               // 0x0055ca64: sll $v1, $v1, 2
    a3 = 0x0056c560;  // a3 + -0x3aa0                           // 0x0055ca68: addiu $a3, $a3, -0x3aa0
    v1 = v1 + a3;                                               // 0x0055ca6c: addu $v1, $v1, $a3
    v1 = *(int32_t*)(v1);                                       // 0x0055ca70: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055ca74: jr $v1
    /* nop */                                                   // 0x0055ca78: nop 
label_0x55ca7c:
    func_0055d520();  // 55d520                                 // 0x0055ca7c: jal 0x55d520
    /* nop */                                                   // 0x0055ca80: nop 
    goto label_0x55cb6c;                                        // 0x0055ca84: b 0x55cb6c
    /* nop */                                                   // 0x0055ca88: nop 
label_0x55ca8c:
    func_0055dc20();  // 55dc20                                 // 0x0055ca8c: jal 0x55dc20
    /* nop */                                                   // 0x0055ca90: nop 
    goto label_0x55cb6c;                                        // 0x0055ca94: b 0x55cb6c
    /* nop */                                                   // 0x0055ca98: nop 
label_0x55ca9c:
    func_0055ce10();  // 55ce10                                 // 0x0055ca9c: jal 0x55ce10
    /* nop */                                                   // 0x0055caa0: nop 
    goto label_0x55cb6c;                                        // 0x0055caa4: b 0x55cb6c
    /* nop */                                                   // 0x0055caa8: nop 
label_0x55caac:
    func_0055e310();  // 55e310                                 // 0x0055caac: jal 0x55e310
    /* nop */                                                   // 0x0055cab0: nop 
    goto label_0x55cb6c;                                        // 0x0055cab4: b 0x55cb6c
    /* nop */                                                   // 0x0055cab8: nop 
label_0x55cabc:
    func_0055e7f0();  // 55e7f0                                 // 0x0055cabc: jal 0x55e7f0
    /* nop */                                                   // 0x0055cac0: nop 
    goto label_0x55cb6c;                                        // 0x0055cac4: b 0x55cb6c
    /* nop */                                                   // 0x0055cac8: nop 
label_0x55cacc:
    func_0055f4c0();  // 55f4c0                                 // 0x0055cacc: jal 0x55f4c0
    /* nop */                                                   // 0x0055cad0: nop 
    goto label_0x55cb6c;                                        // 0x0055cad4: b 0x55cb6c
    /* nop */                                                   // 0x0055cad8: nop 
label_0x55cadc:
    v1 = *(uint16_t*)((t0) + 4);                                // 0x0055cadc: lhu $v1, 4($t0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x0055cae0: sltiu $at, $v1, 8
    if (at == 0) goto label_0x55cb6c;                           // 0x0055cae4: beqz $at, 0x55cb6c
    a3 = 0x57 << 16;                                            // 0x0055cae8: lui $a3, 0x57
    v1 = v1 << 2;                                               // 0x0055caec: sll $v1, $v1, 2
    a3 = 0x0056c540;  // a3 + -0x3ac0                           // 0x0055caf0: addiu $a3, $a3, -0x3ac0
    v1 = v1 + a3;                                               // 0x0055caf4: addu $v1, $v1, $a3
    v1 = *(int32_t*)(v1);                                       // 0x0055caf8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055cafc: jr $v1
    /* nop */                                                   // 0x0055cb00: nop 
label_0x55cb04:
    func_0055d520();  // 55d520                                 // 0x0055cb04: jal 0x55d520
    /* nop */                                                   // 0x0055cb08: nop 
    goto label_0x55cb6c;                                        // 0x0055cb0c: b 0x55cb6c
    /* nop */                                                   // 0x0055cb10: nop 
label_0x55cb14:
    func_0055dc20();  // 55dc20                                 // 0x0055cb14: jal 0x55dc20
    /* nop */                                                   // 0x0055cb18: nop 
    goto label_0x55cb6c;                                        // 0x0055cb1c: b 0x55cb6c
    /* nop */                                                   // 0x0055cb20: nop 
label_0x55cb24:
    func_0055ce10();  // 55ce10                                 // 0x0055cb24: jal 0x55ce10
    /* nop */                                                   // 0x0055cb28: nop 
    goto label_0x55cb6c;                                        // 0x0055cb2c: b 0x55cb6c
    /* nop */                                                   // 0x0055cb30: nop 
label_0x55cb34:
    func_0055e310();  // 55e310                                 // 0x0055cb34: jal 0x55e310
    /* nop */                                                   // 0x0055cb38: nop 
    goto label_0x55cb6c;                                        // 0x0055cb3c: b 0x55cb6c
    /* nop */                                                   // 0x0055cb40: nop 
label_0x55cb44:
    func_0055e7f0();  // 55e7f0                                 // 0x0055cb44: jal 0x55e7f0
    /* nop */                                                   // 0x0055cb48: nop 
    goto label_0x55cb6c;                                        // 0x0055cb4c: b 0x55cb6c
    /* nop */                                                   // 0x0055cb50: nop 
label_0x55cb54:
    func_0055f4c0();  // 55f4c0                                 // 0x0055cb54: jal 0x55f4c0
    /* nop */                                                   // 0x0055cb58: nop 
    goto label_0x55cb6c;                                        // 0x0055cb5c: b 0x55cb6c
    /* nop */                                                   // 0x0055cb60: nop 
label_0x55cb64:
    func_0055ef20();  // 55ef20                                 // 0x0055cb64: jal 0x55ef20
    /* nop */                                                   // 0x0055cb68: nop 
label_0x55cb6c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055cb6c: ld $ra, 0x20($sp)
label_0x55cb70:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055cb70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055cb74: lq $s0, 0($sp)
    return;                                                     // 0x0055cb78: jr $ra
    sp = sp + 0x30;                                             // 0x0055cb7c: addiu $sp, $sp, 0x30
}