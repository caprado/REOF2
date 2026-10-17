void func_0056c7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x250;                                           // 0x0056c7a0: addiu $sp, $sp, -0x250
    t0 = 0;                                                     // 0x0056c7a4: move $t0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0056c7a8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0056c7ac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056c7b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056c7b4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056c7b8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0056c7bc: move $s1, $a0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c7c0: lw $v1, -0x5d94($gp)
    s0 = 0;                                                     // 0x0056c7c4: move $s0, $zero
    v1 = *(uint8_t*)((v1) + 0x38);                              // 0x0056c7c8: lbu $v1, 0x38($v1)
    if (v1 != 0) goto label_0x56d4e0;                           // 0x0056c7cc: bnez $v1, 0x56d4e0
    a0 = 0;                                                     // 0x0056c7d0: move $a0, $zero
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c7d4: lw $v1, -0x5d98($gp)
    t1 = s1;                                                    // 0x0056c7d8: move $t1, $s1
    goto label_0x56c83c;                                        // 0x0056c7dc: b 0x56c83c
    a1 = 0x13;                                                  // 0x0056c7e0: addiu $a1, $zero, 0x13
    a2 = t1 << 2;                                               // 0x0056c7e4: sll $a2, $t1, 2
label_0x56c7e8:
    at = 6 << 16;                                               // 0x0056c7e8: lui $at, 6
    a2 = v1 + a2;                                               // 0x0056c7ec: addu $a2, $v1, $a2
    at = a2 + at;                                               // 0x0056c7f0: addu $at, $a2, $at
    a3 = *(int32_t*)((at) + -0x40);                             // 0x0056c7f4: lw $a3, -0x40($at)
    a2 = *(uint8_t*)((a3) + 2);                                 // 0x0056c7f8: lbu $a2, 2($a3)
    if (a2 != a1) goto label_0x56c838;                          // 0x0056c7fc: bne $a2, $a1, 0x56c838
    /* nop */                                                   // 0x0056c800: nop 
    a0 = *(int32_t*)((a3) + 0x60);                              // 0x0056c804: lw $a0, 0x60($a3)
    a0 = *(uint8_t*)(a0);                                       // 0x0056c808: lbu $a0, 0($a0)
    if (a0 != 0) goto label_0x56c828;                           // 0x0056c80c: bnez $a0, 0x56c828
    /* nop */                                                   // 0x0056c810: nop 
    at = 6 << 16;                                               // 0x0056c814: lui $at, 6
    at = v1 + at;                                               // 0x0056c818: addu $at, $v1, $at
    a0 = *(uint8_t*)((at) + 0xdc5);                             // 0x0056c81c: lbu $a0, 0xdc5($at)
    if (a0 == 0) goto label_0x56d4e0;                           // 0x0056c820: beqz $a0, 0x56d4e0
    /* nop */                                                   // 0x0056c824: nop 
label_0x56c828:
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x0056c828: lbu $a0, 5($a3)
    s0 = t1;                                                    // 0x0056c82c: move $s0, $t1
    goto label_0x56c844;                                        // 0x0056c830: b 0x56c844
    t0 = 1;                                                     // 0x0056c834: addiu $t0, $zero, 1
label_0x56c838:
    t1 = t1 + -1;                                               // 0x0056c838: addiu $t1, $t1, -1
label_0x56c83c:
    if (t1 > 0) goto label_0x56c7e8;                            // 0x0056c83c: bgtz $t1, 0x56c7e8
    a2 = t1 << 2;                                               // 0x0056c840: sll $a2, $t1, 2
label_0x56c844:
    if (t0 == 0) goto label_0x56d4e0;                           // 0x0056c844: beqz $t0, 0x56d4e0
    /* nop */                                                   // 0x0056c848: nop 
    at = 6 << 16;                                               // 0x0056c84c: lui $at, 6
    at = v1 + at;                                               // 0x0056c850: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + 0xdc5);                             // 0x0056c854: lbu $v0, 0xdc5($at)
    if (v0 == 0) goto label_0x56c8f0;                           // 0x0056c858: beqz $v0, 0x56c8f0
    a1 = s1 << 2;                                               // 0x0056c85c: sll $a1, $s1, 2
    a3 = s0;                                                    // 0x0056c860: move $a3, $s0
    goto label_0x56c8e0;                                        // 0x0056c864: b 0x56c8e0
    a1 = 6;                                                     // 0x0056c868: addiu $a1, $zero, 6
    v0 = a3 << 2;                                               // 0x0056c86c: sll $v0, $a3, 2
label_0x56c870:
    at = 6 << 16;                                               // 0x0056c870: lui $at, 6
    v0 = v1 + v0;                                               // 0x0056c874: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x0056c878: addu $at, $v0, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x0056c87c: lw $a2, -0x40($at)
    v0 = *(uint8_t*)((a2) + 2);                                 // 0x0056c880: lbu $v0, 2($a2)
    if (v0 != a1) goto label_0x56c8dc;                          // 0x0056c884: bne $v0, $a1, 0x56c8dc
    /* nop */                                                   // 0x0056c888: nop 
    func_0056da90();  // 56da90                                 // 0x0056c88c: jal 0x56da90
    a0 = *(int32_t*)((a2) + 0x64);                              // 0x0056c890: lw $a0, 0x64($a2)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056c894: lw $a0, -0x5d90($gp)
    v0 = s1 << 2;                                               // 0x0056c898: sll $v0, $s1, 2
    at = 6 << 16;                                               // 0x0056c89c: lui $at, 6
    a1 = 1;                                                     // 0x0056c8a0: addiu $a1, $zero, 1
    v1 = 2;                                                     // 0x0056c8a4: addiu $v1, $zero, 2
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x0056c8a8: sw $zero, 0x20($a0)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c8ac: lw $a0, -0x5d98($gp)
    v0 = v0 + a0;                                               // 0x0056c8b0: addu $v0, $v0, $a0
    at = v0 + at;                                               // 0x0056c8b4: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c8b8: lw $v0, -0x40($at)
    *(uint8_t*)((v0) + 5) = a1;                                 // 0x0056c8bc: sb $a1, 5($v0)
    at = 7 << 16;                                               // 0x0056c8c0: lui $at, 7
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c8c4: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x0056c8c8: addu $at, $v0, $at
    func_0056d840();  // 56d840                                 // 0x0056c8cc: jal 0x56d840
    *(uint32_t*)((at) + -0x6fe8) = v1;                          // 0x0056c8d0: sw $v1, -0x6fe8($at)
    goto label_0x56d4e4;                                        // 0x0056c8d4: b 0x56d4e4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0056c8d8: ld $ra, 0x40($sp)
label_0x56c8dc:
    a3 = a3 + 1;                                                // 0x0056c8dc: addiu $a3, $a3, 1
label_0x56c8e0:
    v0 = (a3 < 0x1f4) ? 1 : 0;                                  // 0x0056c8e0: slti $v0, $a3, 0x1f4
    if (v0 != 0) goto label_0x56c870;                           // 0x0056c8e4: bnez $v0, 0x56c870
    v0 = a3 << 2;                                               // 0x0056c8e8: sll $v0, $a3, 2
    a1 = s1 << 2;                                               // 0x0056c8ec: sll $a1, $s1, 2
label_0x56c8f0:
    at = 6 << 16;                                               // 0x0056c8f0: lui $at, 6
    v1 = a1 + v1;                                               // 0x0056c8f4: addu $v1, $a1, $v1
    v0 = 4;                                                     // 0x0056c8f8: addiu $v0, $zero, 4
    at = v1 + at;                                               // 0x0056c8fc: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056c900: lw $a1, -0x40($at)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0056c904: lbu $v1, 2($a1)
    if (v1 == v0) goto label_0x56c928;                          // 0x0056c908: beq $v1, $v0, 0x56c928
    v0 = 1;                                                     // 0x0056c90c: addiu $v0, $zero, 1
    v0 = 3;                                                     // 0x0056c910: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x56c924;                          // 0x0056c914: beq $v1, $v0, 0x56c924
    /* nop */                                                   // 0x0056c918: nop 
    goto label_0x56c940;                                        // 0x0056c91c: b 0x56c940
    /* nop */                                                   // 0x0056c920: nop 
label_0x56c924:
    v0 = 1;                                                     // 0x0056c924: addiu $v0, $zero, 1
label_0x56c928:
    at = 7 << 16;                                               // 0x0056c928: lui $at, 7
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x0056c92c: sb $v0, 5($a1)
    v1 = 2;                                                     // 0x0056c930: addiu $v1, $zero, 2
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c934: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x0056c938: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x6fe8) = v1;                          // 0x0056c93c: sw $v1, -0x6fe8($at)
label_0x56c940:
    if (a0 != 0) goto label_0x56d028;                           // 0x0056c940: bnez $a0, 0x56d028
    /* nop */                                                   // 0x0056c944: nop 
    a0 = sp + 0x150;                                            // 0x0056c948: addiu $a0, $sp, 0x150
    a1 = 0;                                                     // 0x0056c94c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056c950: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056c954: addiu $a2, $zero, 0x100
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c958: lw $v0, -0x5d98($gp)
    s1 = s0 << 2;                                               // 0x0056c95c: sll $s1, $s0, 2
    at = 6 << 16;                                               // 0x0056c960: lui $at, 6
    v0 = s1 + v0;                                               // 0x0056c964: addu $v0, $s1, $v0
    at = v0 + at;                                               // 0x0056c968: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c96c: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056c970: lw $a0, 0x60($v0)
    func_0010ae00();  // 10ae00                                 // 0x0056c974: jal 0x10ae00
    s2 = 0xff;                                                  // 0x0056c978: addiu $s2, $zero, 0xff
    s3 = v0 & 0xff;                                             // 0x0056c97c: andi $s3, $v0, 0xff
    at = (s3 < 0x100) ? 1 : 0;                                  // 0x0056c980: slti $at, $s3, 0x100
    if (at == 0) goto label_0x56d4e0;                           // 0x0056c984: beqz $at, 0x56d4e0
    /* nop */                                                   // 0x0056c988: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c98c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056c990: lui $at, 6
    a2 = s3;                                                    // 0x0056c994: move $a2, $s3
    v0 = s1 + v0;                                               // 0x0056c998: addu $v0, $s1, $v0
    at = v0 + at;                                               // 0x0056c99c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c9a0: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056c9a4: lw $a1, 0x60($v0)
    func_00107ab8();  // 107ab8                                 // 0x0056c9a8: jal 0x107ab8
    a0 = sp + 0x150;                                            // 0x0056c9ac: addiu $a0, $sp, 0x150
    v0 = s3 & 0xff;                                             // 0x0056c9b0: andi $v0, $s3, 0xff
    v0 = s2 - v0;                                               // 0x0056c9b4: subu $v0, $s2, $v0
    s2 = (int64_t)v0 << 0x30;                                   // 0x0056c9b8: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0056c9bc: dsra32 $s2, $s2, 0x10
    if (s2 <= 0) goto label_0x56c9e8;                           // 0x0056c9c0: blez $s2, 0x56c9e8
    a0 = sp + 0x50;                                             // 0x0056c9c4: addiu $a0, $sp, 0x50
    a1 = 0x5f << 16;                                            // 0x0056c9c8: lui $a1, 0x5f
    a0 = sp + 0x150;                                            // 0x0056c9cc: addiu $a0, $sp, 0x150
    func_0010a860();  // 10a860                                 // 0x0056c9d0: jal 0x10a860
    a1 = 0x005f1b10;  // a1 + 0x1b10                            // 0x0056c9d4: addiu $a1, $a1, 0x1b10
    v0 = s2 + -1;                                               // 0x0056c9d8: addiu $v0, $s2, -1
    s2 = (int64_t)v0 << 0x30;                                   // 0x0056c9dc: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0056c9e0: dsra32 $s2, $s2, 0x10
    a0 = sp + 0x50;                                             // 0x0056c9e4: addiu $a0, $sp, 0x50
label_0x56c9e8:
    a1 = 0;                                                     // 0x0056c9e8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056c9ec: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056c9f0: addiu $a2, $zero, 0x100
    goto label_0x56ce64;                                        // 0x0056c9f4: b 0x56ce64
    s0 = s0 + 1;                                                // 0x0056c9f8: addiu $s0, $s0, 1
label_0x56c9fc:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c9fc: lw $v1, -0x5d98($gp)
    s1 = s0 << 2;                                               // 0x0056ca00: sll $s1, $s0, 2
    at = 6 << 16;                                               // 0x0056ca04: lui $at, 6
    v1 = v1 + s1;                                               // 0x0056ca08: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x0056ca0c: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056ca10: lw $a1, -0x40($at)
    if (a1 == 0) goto label_0x56ce70;                           // 0x0056ca14: beqz $a1, 0x56ce70
    /* nop */                                                   // 0x0056ca18: nop 
    v1 = *(uint8_t*)(a1);                                       // 0x0056ca1c: lbu $v1, 0($a1)
    if (v1 == 0) goto label_0x56ce70;                           // 0x0056ca20: beqz $v1, 0x56ce70
    /* nop */                                                   // 0x0056ca24: nop 
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x0056ca28: lbu $a0, 2($a1)
    v1 = 0x13;                                                  // 0x0056ca2c: addiu $v1, $zero, 0x13
    if (a0 == v1) goto label_0x56ce70;                          // 0x0056ca30: beq $a0, $v1, 0x56ce70
    /* nop */                                                   // 0x0056ca34: nop 
    v1 = 0xb;                                                   // 0x0056ca38: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x56cc24;                          // 0x0056ca3c: beq $a0, $v1, 0x56cc24
    v1 = 0xc;                                                   // 0x0056ca40: addiu $v1, $zero, 0xc
    v1 = 0xc;                                                   // 0x0056ca44: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x56cc20;                          // 0x0056ca48: beq $a0, $v1, 0x56cc20
    /* nop */                                                   // 0x0056ca4c: nop 
    v1 = 0x14;                                                  // 0x0056ca50: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x56cc20;                          // 0x0056ca54: beq $a0, $v1, 0x56cc20
    /* nop */                                                   // 0x0056ca58: nop 
    v1 = 7;                                                     // 0x0056ca5c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x56cc20;                          // 0x0056ca60: beq $a0, $v1, 0x56cc20
    /* nop */                                                   // 0x0056ca64: nop 
    v1 = 6;                                                     // 0x0056ca68: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x56cc20;                          // 0x0056ca6c: beq $a0, $v1, 0x56cc20
    /* nop */                                                   // 0x0056ca70: nop 
    v1 = 8;                                                     // 0x0056ca74: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x56ca88;                          // 0x0056ca78: beq $a0, $v1, 0x56ca88
    /* nop */                                                   // 0x0056ca7c: nop 
    goto label_0x56ce64;                                        // 0x0056ca80: b 0x56ce64
    s0 = s0 + 1;                                                // 0x0056ca84: addiu $s0, $s0, 1
label_0x56ca88:
    v1 = *(uint8_t*)((a1) + 0x5f);                              // 0x0056ca88: lbu $v1, 0x5f($a1)
    if (v1 != 0) goto label_0x56ce60;                           // 0x0056ca8c: bnez $v1, 0x56ce60
    /* nop */                                                   // 0x0056ca90: nop 
    func_0010ae00();  // 10ae00                                 // 0x0056ca94: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x0056ca98: addiu $a0, $sp, 0x50
    if (v0 == 0) goto label_0x56cacc;                           // 0x0056ca9c: beqz $v0, 0x56cacc
    /* nop */                                                   // 0x0056caa0: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056caa4: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056caa8: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056caac: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cab0: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cab4: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x64);                              // 0x0056cab8: lw $a0, 0x64($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056cabc: jal 0x10ab20
    a1 = sp + 0x50;                                             // 0x0056cac0: addiu $a1, $sp, 0x50
    if (v0 == 0) goto label_0x56ce60;                           // 0x0056cac4: beqz $v0, 0x56ce60
    /* nop */                                                   // 0x0056cac8: nop 
label_0x56cacc:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cacc: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cad0: lui $at, 6
    v0 = v1 + s1;                                               // 0x0056cad4: addu $v0, $v1, $s1
    at = v0 + at;                                               // 0x0056cad8: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cadc: lw $v0, -0x40($at)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056cae0: lbu $v0, 5($v0)
    at = 6 << 16;                                               // 0x0056cae4: lui $at, 6
    v0 = s0 + v0;                                               // 0x0056cae8: addu $v0, $s0, $v0
    v0 = v0 << 2;                                               // 0x0056caec: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0056caf0: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x0056caf4: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056caf8: lw $v0, -0x40($at)
    func_0010ae00();  // 10ae00                                 // 0x0056cafc: jal 0x10ae00
    a0 = *(int32_t*)((v0) + 0x64);                              // 0x0056cb00: lw $a0, 0x64($v0)
    s3 = v0;                                                    // 0x0056cb04: move $s3, $v0
    at = 6 << 16;                                               // 0x0056cb08: lui $at, 6
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cb0c: lw $v0, -0x5d98($gp)
    v0 = v0 + s1;                                               // 0x0056cb10: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cb14: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cb18: lw $v0, -0x40($at)
    func_0010ae00();  // 10ae00                                 // 0x0056cb1c: jal 0x10ae00
    a0 = *(int32_t*)((v0) + 0x64);                              // 0x0056cb20: lw $a0, 0x64($v0)
    a0 = v0 + 1;                                                // 0x0056cb24: addiu $a0, $v0, 1
    v1 = (int64_t)s2 << 0x30;                                   // 0x0056cb28: dsll32 $v1, $s2, 0x10
    a0 = a0 + s3;                                               // 0x0056cb2c: addu $a0, $a0, $s3
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0056cb30: dsra32 $v1, $v1, 0x10
    s3 = a0 & 0xff;                                             // 0x0056cb34: andi $s3, $a0, 0xff
    at = (v1 < s3) ? 1 : 0;                                     // 0x0056cb38: slt $at, $v1, $s3
    if (at != 0) goto label_0x56d4e0;                           // 0x0056cb3c: bnez $at, 0x56d4e0
    /* nop */                                                   // 0x0056cb40: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cb44: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cb48: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056cb4c: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cb50: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cb54: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056cb58: lw $a1, 0x64($v0)
    func_0010a860();  // 10a860                                 // 0x0056cb5c: jal 0x10a860
    a0 = sp + 0x150;                                            // 0x0056cb60: addiu $a0, $sp, 0x150
    a1 = 0x5f << 16;                                            // 0x0056cb64: lui $a1, 0x5f
    a0 = sp + 0x150;                                            // 0x0056cb68: addiu $a0, $sp, 0x150
    func_0010a860();  // 10a860                                 // 0x0056cb6c: jal 0x10a860
    a1 = 0x005f1b18;  // a1 + 0x1b18                            // 0x0056cb70: addiu $a1, $a1, 0x1b18
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cb74: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cb78: lui $at, 6
    v0 = v1 + s1;                                               // 0x0056cb7c: addu $v0, $v1, $s1
    at = v0 + at;                                               // 0x0056cb80: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cb84: lw $v0, -0x40($at)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056cb88: lbu $v0, 5($v0)
    at = 6 << 16;                                               // 0x0056cb8c: lui $at, 6
    v0 = s0 + v0;                                               // 0x0056cb90: addu $v0, $s0, $v0
    v0 = v0 << 2;                                               // 0x0056cb94: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0056cb98: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x0056cb9c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cba0: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056cba4: lw $a1, 0x64($v0)
    func_0010a860();  // 10a860                                 // 0x0056cba8: jal 0x10a860
    a0 = sp + 0x150;                                            // 0x0056cbac: addiu $a0, $sp, 0x150
    v0 = s3 & 0xff;                                             // 0x0056cbb0: andi $v0, $s3, 0xff
    a0 = sp + 0x50;                                             // 0x0056cbb4: addiu $a0, $sp, 0x50
    v0 = s2 - v0;                                               // 0x0056cbb8: subu $v0, $s2, $v0
    a1 = 0;                                                     // 0x0056cbbc: move $a1, $zero
    s2 = (int64_t)v0 << 0x30;                                   // 0x0056cbc0: dsll32 $s2, $v0, 0x10
    a2 = 0x100;                                                 // 0x0056cbc4: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x0056cbc8: jal 0x107c70
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0056cbcc: dsra32 $s2, $s2, 0x10
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cbd0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cbd4: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056cbd8: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cbdc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cbe0: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056cbe4: lw $a1, 0x64($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056cbe8: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x0056cbec: addiu $a0, $sp, 0x50
    v1 = (int64_t)s2 << 0x30;                                   // 0x0056cbf0: dsll32 $v1, $s2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0056cbf4: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x56ce60;                           // 0x0056cbf8: blez $v1, 0x56ce60
    /* nop */                                                   // 0x0056cbfc: nop 
    a1 = 0x5f << 16;                                            // 0x0056cc00: lui $a1, 0x5f
    a0 = sp + 0x150;                                            // 0x0056cc04: addiu $a0, $sp, 0x150
    func_0010a860();  // 10a860                                 // 0x0056cc08: jal 0x10a860
    a1 = 0x005f1b20;  // a1 + 0x1b20                            // 0x0056cc0c: addiu $a1, $a1, 0x1b20
    v1 = s2 + -1;                                               // 0x0056cc10: addiu $v1, $s2, -1
    s2 = (int64_t)v1 << 0x30;                                   // 0x0056cc14: dsll32 $s2, $v1, 0x10
    goto label_0x56ce60;                                        // 0x0056cc18: b 0x56ce60
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0056cc1c: dsra32 $s2, $s2, 0x10
label_0x56cc20:
    v1 = 0xc;                                                   // 0x0056cc20: addiu $v1, $zero, 0xc
label_0x56cc24:
    if (a0 == v1) goto label_0x56cc38;                          // 0x0056cc24: beq $a0, $v1, 0x56cc38
    /* nop */                                                   // 0x0056cc28: nop 
    v1 = 0xb;                                                   // 0x0056cc2c: addiu $v1, $zero, 0xb
    if (a0 != v1) goto label_0x56cc44;                          // 0x0056cc30: bne $a0, $v1, 0x56cc44
    /* nop */                                                   // 0x0056cc34: nop 
label_0x56cc38:
    v1 = *(uint8_t*)((a1) + 5);                                 // 0x0056cc38: lbu $v1, 5($a1)
    if (v1 == 0) goto label_0x56ce60;                           // 0x0056cc3c: beqz $v1, 0x56ce60
    /* nop */                                                   // 0x0056cc40: nop 
label_0x56cc44:
    func_0010ae00();  // 10ae00                                 // 0x0056cc44: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x0056cc48: addiu $a0, $sp, 0x50
    if (v0 == 0) goto label_0x56cc7c;                           // 0x0056cc4c: beqz $v0, 0x56cc7c
    /* nop */                                                   // 0x0056cc50: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cc54: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cc58: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056cc5c: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cc60: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cc64: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056cc68: lw $a0, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056cc6c: jal 0x10ab20
    a1 = sp + 0x50;                                             // 0x0056cc70: addiu $a1, $sp, 0x50
    if (v0 == 0) goto label_0x56ce60;                           // 0x0056cc74: beqz $v0, 0x56ce60
    /* nop */                                                   // 0x0056cc78: nop 
label_0x56cc7c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cc7c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cc80: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056cc84: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cc88: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cc8c: lw $v0, -0x40($at)
    func_0010ae00();  // 10ae00                                 // 0x0056cc90: jal 0x10ae00
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056cc94: lw $a0, 0x60($v0)
    s3 = v0 + 1;                                                // 0x0056cc98: addiu $s3, $v0, 1
    at = 6 << 16;                                               // 0x0056cc9c: lui $at, 6
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cca0: lw $v0, -0x5d98($gp)
    v0 = v0 + s1;                                               // 0x0056cca4: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cca8: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056ccac: lw $v0, -0x40($at)
    func_0010ae00();  // 10ae00                                 // 0x0056ccb0: jal 0x10ae00
    a0 = *(int32_t*)((v0) + 0x64);                              // 0x0056ccb4: lw $a0, 0x64($v0)
    a0 = s3 + v0;                                               // 0x0056ccb8: addu $a0, $s3, $v0
    v1 = (int64_t)s2 << 0x30;                                   // 0x0056ccbc: dsll32 $v1, $s2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0056ccc0: dsra32 $v1, $v1, 0x10
    s3 = a0 & 0xff;                                             // 0x0056ccc4: andi $s3, $a0, 0xff
    at = (v1 < s3) ? 1 : 0;                                     // 0x0056ccc8: slt $at, $v1, $s3
    if (at != 0) goto label_0x56d4e0;                           // 0x0056cccc: bnez $at, 0x56d4e0
    /* nop */                                                   // 0x0056ccd0: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ccd4: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056ccd8: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056ccdc: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cce0: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cce4: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056cce8: lw $a1, 0x60($v0)
    func_0010a860();  // 10a860                                 // 0x0056ccec: jal 0x10a860
    a0 = sp + 0x150;                                            // 0x0056ccf0: addiu $a0, $sp, 0x150
    a1 = 0x5f << 16;                                            // 0x0056ccf4: lui $a1, 0x5f
    a0 = sp + 0x150;                                            // 0x0056ccf8: addiu $a0, $sp, 0x150
    func_0010a860();  // 10a860                                 // 0x0056ccfc: jal 0x10a860
    a1 = 0x005f1b18;  // a1 + 0x1b18                            // 0x0056cd00: addiu $a1, $a1, 0x1b18
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cd04: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cd08: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056cd0c: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cd10: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cd14: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056cd18: lw $a1, 0x64($v0)
    func_0010a860();  // 10a860                                 // 0x0056cd1c: jal 0x10a860
    a0 = sp + 0x150;                                            // 0x0056cd20: addiu $a0, $sp, 0x150
    v0 = s3 & 0xff;                                             // 0x0056cd24: andi $v0, $s3, 0xff
    a0 = sp + 0x50;                                             // 0x0056cd28: addiu $a0, $sp, 0x50
    v0 = s2 - v0;                                               // 0x0056cd2c: subu $v0, $s2, $v0
    a1 = 0;                                                     // 0x0056cd30: move $a1, $zero
    s2 = (int64_t)v0 << 0x30;                                   // 0x0056cd34: dsll32 $s2, $v0, 0x10
    a2 = 0x100;                                                 // 0x0056cd38: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x0056cd3c: jal 0x107c70
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0056cd40: dsra32 $s2, $s2, 0x10
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cd44: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cd48: lui $at, 6
    v0 = v0 + s1;                                               // 0x0056cd4c: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056cd50: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056cd54: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056cd58: lw $a1, 0x60($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056cd5c: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x0056cd60: addiu $a0, $sp, 0x50
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056cd64: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056cd68: lui $at, 6
    v1 = 3;                                                     // 0x0056cd6c: addiu $v1, $zero, 3
    a0 = a0 + s1;                                               // 0x0056cd70: addu $a0, $a0, $s1
    at = a0 + at;                                               // 0x0056cd74: addu $at, $a0, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056cd78: lw $a1, -0x40($at)
    a0 = *(uint8_t*)((a1) + 0x5d);                              // 0x0056cd7c: lbu $a0, 0x5d($a1)
    if (a0 == v1) goto label_0x56cdd8;                          // 0x0056cd80: beq $a0, $v1, 0x56cdd8
    /* nop */                                                   // 0x0056cd84: nop 
    v1 = 2;                                                     // 0x0056cd88: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56cdc0;                          // 0x0056cd8c: beq $a0, $v1, 0x56cdc0
    /* nop */                                                   // 0x0056cd90: nop 
    v1 = 1;                                                     // 0x0056cd94: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x56cda8;                          // 0x0056cd98: beq $a0, $v1, 0x56cda8
    /* nop */                                                   // 0x0056cd9c: nop 
    goto label_0x56ce38;                                        // 0x0056cda0: b 0x56ce38
    v1 = (int64_t)s2 << 0x30;                                   // 0x0056cda4: dsll32 $v1, $s2, 0x10
label_0x56cda8:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056cda8: lw $v0, -0x5d94($gp)
    a1 = *(int32_t*)((a1) + 0x64);                              // 0x0056cdac: lw $a1, 0x64($a1)
    func_0010ac68();  // 10ac68                                 // 0x0056cdb0: jal 0x10ac68
    a0 = v0 + 0x55d;                                            // 0x0056cdb4: addiu $a0, $v0, 0x55d
    goto label_0x56ce34;                                        // 0x0056cdb8: b 0x56ce34
    /* nop */                                                   // 0x0056cdbc: nop 
label_0x56cdc0:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056cdc0: lw $v0, -0x5d94($gp)
    a1 = *(int32_t*)((a1) + 0x64);                              // 0x0056cdc4: lw $a1, 0x64($a1)
    func_0010ac68();  // 10ac68                                 // 0x0056cdc8: jal 0x10ac68
    a0 = v0 + 0x56e;                                            // 0x0056cdcc: addiu $a0, $v0, 0x56e
    goto label_0x56ce34;                                        // 0x0056cdd0: b 0x56ce34
    /* nop */                                                   // 0x0056cdd4: nop 
label_0x56cdd8:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056cdd8: lw $a1, -0x5d94($gp)
    v1 = 2;                                                     // 0x0056cddc: addiu $v1, $zero, 2
    a0 = *(int8_t*)((a1) + 0x35);                               // 0x0056cde0: lb $a0, 0x35($a1)
    if (a0 == v1) goto label_0x56ce00;                          // 0x0056cde4: beq $a0, $v1, 0x56ce00
    /* nop */                                                   // 0x0056cde8: nop 
    v1 = 4;                                                     // 0x0056cdec: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x56ce00;                          // 0x0056cdf0: beq $a0, $v1, 0x56ce00
    /* nop */                                                   // 0x0056cdf4: nop 
    goto label_0x56ce34;                                        // 0x0056cdf8: b 0x56ce34
    /* nop */                                                   // 0x0056cdfc: nop 
label_0x56ce00:
    a0 = a1 + 0x5b2;                                            // 0x0056ce00: addiu $a0, $a1, 0x5b2
    a2 = 0x11;                                                  // 0x0056ce04: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x0056ce08: jal 0x107c70
    a1 = 0;                                                     // 0x0056ce0c: move $a1, $zero
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ce10: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056ce14: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056ce18: lw $v1, -0x5d94($gp)
    v0 = v0 + s1;                                               // 0x0056ce1c: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x0056ce20: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056ce24: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056ce28: lw $a1, 0x64($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056ce2c: jal 0x10ac68
    a0 = v1 + 0x5b2;                                            // 0x0056ce30: addiu $a0, $v1, 0x5b2
label_0x56ce34:
    v1 = (int64_t)s2 << 0x30;                                   // 0x0056ce34: dsll32 $v1, $s2, 0x10
label_0x56ce38:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0056ce38: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x56ce60;                           // 0x0056ce3c: blez $v1, 0x56ce60
    /* nop */                                                   // 0x0056ce40: nop 
    a1 = 0x5f << 16;                                            // 0x0056ce44: lui $a1, 0x5f
    a0 = sp + 0x150;                                            // 0x0056ce48: addiu $a0, $sp, 0x150
    func_0010a860();  // 10a860                                 // 0x0056ce4c: jal 0x10a860
    a1 = 0x005f1b20;  // a1 + 0x1b20                            // 0x0056ce50: addiu $a1, $a1, 0x1b20
    v1 = s2 + -1;                                               // 0x0056ce54: addiu $v1, $s2, -1
    s2 = (int64_t)v1 << 0x30;                                   // 0x0056ce58: dsll32 $s2, $v1, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0056ce5c: dsra32 $s2, $s2, 0x10
label_0x56ce60:
    s0 = s0 + 1;                                                // 0x0056ce60: addiu $s0, $s0, 1
label_0x56ce64:
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x0056ce64: slti $v1, $s0, 0x1f4
    if (v1 != 0) goto label_0x56c9fc;                           // 0x0056ce68: bnez $v1, 0x56c9fc
    /* nop */                                                   // 0x0056ce6c: nop 
label_0x56ce70:
    a1 = sp + 0x150;                                            // 0x0056ce70: addiu $a1, $sp, 0x150
    goto label_0x56ce9c;                                        // 0x0056ce74: b 0x56ce9c
    a0 = 0x26;                                                  // 0x0056ce78: addiu $a0, $zero, 0x26
label_0x56ce7c:
    if (v1 != a0) goto label_0x56ce98;                          // 0x0056ce7c: bne $v1, $a0, 0x56ce98
    /* nop */                                                   // 0x0056ce80: nop 
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x0056ce84: lbu $v1, 1($a1)
    if (v1 != 0) goto label_0x56ce98;                           // 0x0056ce88: bnez $v1, 0x56ce98
    /* nop */                                                   // 0x0056ce8c: nop 
    goto label_0x56cea8;                                        // 0x0056ce90: b 0x56cea8
    *(uint8_t*)(a1) = 0;                                        // 0x0056ce94: sb $zero, 0($a1)
label_0x56ce98:
    a1 = a1 + 1;                                                // 0x0056ce98: addiu $a1, $a1, 1
label_0x56ce9c:
    v1 = *(uint8_t*)(a1);                                       // 0x0056ce9c: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x56ce7c;                           // 0x0056cea0: bnez $v1, 0x56ce7c
    /* nop */                                                   // 0x0056cea4: nop 
label_0x56cea8:
    s0 = sp + 0x150;                                            // 0x0056cea8: addiu $s0, $sp, 0x150
    if (s0 == 0) goto label_0x56d4e0;                           // 0x0056ceac: beqz $s0, 0x56d4e0
    /* nop */                                                   // 0x0056ceb0: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x0056ceb4: lbu $v1, 0($s0)
    if (v1 != 0) goto label_0x56cec8;                           // 0x0056ceb8: bnez $v1, 0x56cec8
    /* nop */                                                   // 0x0056cebc: nop 
    goto label_0x56d4e0;                                        // 0x0056cec0: b 0x56d4e0
    /* nop */                                                   // 0x0056cec4: nop 
label_0x56cec8:
    func_0056eff0();  // 56eff0                                 // 0x0056cec8: jal 0x56eff0
    /* nop */                                                   // 0x0056cecc: nop 
    a1 = 0x5f << 16;                                            // 0x0056ced0: lui $a1, 0x5f
    a0 = v0;                                                    // 0x0056ced4: move $a0, $v0
    func_0010b4b0();  // 10b4b0                                 // 0x0056ced8: jal 0x10b4b0
    a1 = 0x005f1b28;  // a1 + 0x1b28                            // 0x0056cedc: addiu $a1, $a1, 0x1b28
    if (v0 == 0) goto label_0x56cf4c;                           // 0x0056cee0: beqz $v0, 0x56cf4c
    /* nop */                                                   // 0x0056cee4: nop 
    a1 = 0x5f << 16;                                            // 0x0056cee8: lui $a1, 0x5f
    a0 = s0;                                                    // 0x0056ceec: move $a0, $s0
    func_0010b4b0();  // 10b4b0                                 // 0x0056cef0: jal 0x10b4b0
    a1 = 0x005f1b30;  // a1 + 0x1b30                            // 0x0056cef4: addiu $a1, $a1, 0x1b30
    if (v0 != 0) goto label_0x56cf4c;                           // 0x0056cef8: bnez $v0, 0x56cf4c
    /* nop */                                                   // 0x0056cefc: nop 
    a1 = 0x5f << 16;                                            // 0x0056cf00: lui $a1, 0x5f
    a0 = s0;                                                    // 0x0056cf04: move $a0, $s0
    func_0010b4b0();  // 10b4b0                                 // 0x0056cf08: jal 0x10b4b0
    a1 = 0x005f1b38;  // a1 + 0x1b38                            // 0x0056cf0c: addiu $a1, $a1, 0x1b38
    if (v0 != 0) goto label_0x56cf4c;                           // 0x0056cf10: bnez $v0, 0x56cf4c
    /* nop */                                                   // 0x0056cf14: nop 
    goto label_0x56cf40;                                        // 0x0056cf18: b 0x56cf40
    v1 = 0x3f;                                                  // 0x0056cf1c: addiu $v1, $zero, 0x3f
label_0x56cf20:
    if (v0 != v1) goto label_0x56cf3c;                          // 0x0056cf20: bne $v0, $v1, 0x56cf3c
    /* nop */                                                   // 0x0056cf24: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x0056cf28: lbu $v0, 1($s0)
    if (v0 != 0) goto label_0x56cf3c;                           // 0x0056cf2c: bnez $v0, 0x56cf3c
    /* nop */                                                   // 0x0056cf30: nop 
    goto label_0x56cf4c;                                        // 0x0056cf34: b 0x56cf4c
    *(uint8_t*)(s0) = 0;                                        // 0x0056cf38: sb $zero, 0($s0)
label_0x56cf3c:
    s0 = s0 + 1;                                                // 0x0056cf3c: addiu $s0, $s0, 1
label_0x56cf40:
    v0 = *(uint8_t*)(s0);                                       // 0x0056cf40: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x56cf20;                           // 0x0056cf44: bnez $v0, 0x56cf20
    /* nop */                                                   // 0x0056cf48: nop 
label_0x56cf4c:
    func_0056eff0();  // 56eff0                                 // 0x0056cf4c: jal 0x56eff0
    /* nop */                                                   // 0x0056cf50: nop 
    a1 = 0x5f << 16;                                            // 0x0056cf54: lui $a1, 0x5f
    a0 = v0;                                                    // 0x0056cf58: move $a0, $v0
    func_0010b4b0();  // 10b4b0                                 // 0x0056cf5c: jal 0x10b4b0
    a1 = 0x005f1b30;  // a1 + 0x1b30                            // 0x0056cf60: addiu $a1, $a1, 0x1b30
    if (v0 != 0) goto label_0x56cf8c;                           // 0x0056cf64: bnez $v0, 0x56cf8c
    /* nop */                                                   // 0x0056cf68: nop 
    func_0056eff0();  // 56eff0                                 // 0x0056cf6c: jal 0x56eff0
    /* nop */                                                   // 0x0056cf70: nop 
    a1 = 0x5f << 16;                                            // 0x0056cf74: lui $a1, 0x5f
    a0 = v0;                                                    // 0x0056cf78: move $a0, $v0
    func_0010b4b0();  // 10b4b0                                 // 0x0056cf7c: jal 0x10b4b0
    a1 = 0x005f1b38;  // a1 + 0x1b38                            // 0x0056cf80: addiu $a1, $a1, 0x1b38
    if (v0 == 0) goto label_0x56cfdc;                           // 0x0056cf84: beqz $v0, 0x56cfdc
    a0 = sp + 0x150;                                            // 0x0056cf88: addiu $a0, $sp, 0x150
label_0x56cf8c:
    a1 = 0x5f << 16;                                            // 0x0056cf8c: lui $a1, 0x5f
    a0 = s0;                                                    // 0x0056cf90: move $a0, $s0
    func_0010b4b0();  // 10b4b0                                 // 0x0056cf94: jal 0x10b4b0
    a1 = 0x005f1b28;  // a1 + 0x1b28                            // 0x0056cf98: addiu $a1, $a1, 0x1b28
    if (v0 == 0) goto label_0x56cfd8;                           // 0x0056cf9c: beqz $v0, 0x56cfd8
    /* nop */                                                   // 0x0056cfa0: nop 
    goto label_0x56cfcc;                                        // 0x0056cfa4: b 0x56cfcc
    v1 = 0x3f;                                                  // 0x0056cfa8: addiu $v1, $zero, 0x3f
label_0x56cfac:
    if (v0 != v1) goto label_0x56cfc8;                          // 0x0056cfac: bne $v0, $v1, 0x56cfc8
    /* nop */                                                   // 0x0056cfb0: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x0056cfb4: lbu $v0, 1($s0)
    if (v0 != 0) goto label_0x56cfc8;                           // 0x0056cfb8: bnez $v0, 0x56cfc8
    /* nop */                                                   // 0x0056cfbc: nop 
    goto label_0x56cfd8;                                        // 0x0056cfc0: b 0x56cfd8
    *(uint8_t*)(s0) = 0;                                        // 0x0056cfc4: sb $zero, 0($s0)
label_0x56cfc8:
    s0 = s0 + 1;                                                // 0x0056cfc8: addiu $s0, $s0, 1
label_0x56cfcc:
    v0 = *(uint8_t*)(s0);                                       // 0x0056cfcc: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x56cfac;                           // 0x0056cfd0: bnez $v0, 0x56cfac
    /* nop */                                                   // 0x0056cfd4: nop 
label_0x56cfd8:
    a0 = sp + 0x150;                                            // 0x0056cfd8: addiu $a0, $sp, 0x150
label_0x56cfdc:
    func_0056da90();  // 56da90                                 // 0x0056cfdc: jal 0x56da90
    /* nop */                                                   // 0x0056cfe0: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056cfe4: lw $v0, -0x5d94($gp)
    a0 = 8;                                                     // 0x0056cfe8: addiu $a0, $zero, 8
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x0056cfec: sb $zero, 0x2c($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056cff0: lw $v0, -0x5d90($gp)
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x0056cff4: sw $zero, 0x20($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056cff8: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x0056cffc: lbu $v0, 0x2e($v0)
    if (v0 != a0) goto label_0x56d018;                          // 0x0056d000: bne $v0, $a0, 0x56d018
    /* nop */                                                   // 0x0056d004: nop 
    func_0056da00();  // 56da00                                 // 0x0056d008: jal 0x56da00
    /* nop */                                                   // 0x0056d00c: nop 
    goto label_0x56d4e0;                                        // 0x0056d010: b 0x56d4e0
    /* nop */                                                   // 0x0056d014: nop 
label_0x56d018:
    func_0056d840();  // 56d840                                 // 0x0056d018: jal 0x56d840
    /* nop */                                                   // 0x0056d01c: nop 
    goto label_0x56d4e0;                                        // 0x0056d020: b 0x56d4e0
    /* nop */                                                   // 0x0056d024: nop 
label_0x56d028:
    func_0056f320();  // 56f320                                 // 0x0056d028: jal 0x56f320
    /* nop */                                                   // 0x0056d02c: nop 
    a0 = sp + 0x50;                                             // 0x0056d030: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0056d034: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056d038: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056d03c: addiu $a2, $zero, 0x100
    s1 = 0;                                                     // 0x0056d040: move $s1, $zero
    goto label_0x56d460;                                        // 0x0056d044: b 0x56d460
    s2 = s0 + 1;                                                // 0x0056d048: addiu $s2, $s0, 1
label_0x56d04c:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d04c: lw $a1, -0x5d98($gp)
    s3 = s2 << 2;                                               // 0x0056d050: sll $s3, $s2, 2
    at = 6 << 16;                                               // 0x0056d054: lui $at, 6
    v1 = a1 + s3;                                               // 0x0056d058: addu $v1, $a1, $s3
    at = v1 + at;                                               // 0x0056d05c: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x0056d060: lw $a2, -0x40($at)
    if (a2 == 0) goto label_0x56d46c;                           // 0x0056d064: beqz $a2, 0x56d46c
    /* nop */                                                   // 0x0056d068: nop 
    v1 = *(uint8_t*)(a2);                                       // 0x0056d06c: lbu $v1, 0($a2)
    if (v1 == 0) goto label_0x56d46c;                           // 0x0056d070: beqz $v1, 0x56d46c
    /* nop */                                                   // 0x0056d074: nop 
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x0056d078: lbu $a0, 2($a2)
    v1 = 0x13;                                                  // 0x0056d07c: addiu $v1, $zero, 0x13
    if (a0 == v1) goto label_0x56d46c;                          // 0x0056d080: beq $a0, $v1, 0x56d46c
    /* nop */                                                   // 0x0056d084: nop 
    v1 = 0x14;                                                  // 0x0056d088: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x56d3c8;                          // 0x0056d08c: beq $a0, $v1, 0x56d3c8
    /* nop */                                                   // 0x0056d090: nop 
    v1 = 0xb;                                                   // 0x0056d094: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x56d328;                          // 0x0056d098: beq $a0, $v1, 0x56d328
    /* nop */                                                   // 0x0056d09c: nop 
    v1 = 0xc;                                                   // 0x0056d0a0: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x56d328;                          // 0x0056d0a4: beq $a0, $v1, 0x56d328
    /* nop */                                                   // 0x0056d0a8: nop 
    v1 = 7;                                                     // 0x0056d0ac: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x56d198;                          // 0x0056d0b0: beq $a0, $v1, 0x56d198
    at = 6 << 16;                                               // 0x0056d0b4: lui $at, 6
    v1 = 6;                                                     // 0x0056d0b8: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x56d194;                          // 0x0056d0bc: beq $a0, $v1, 0x56d194
    /* nop */                                                   // 0x0056d0c0: nop 
    v1 = 8;                                                     // 0x0056d0c4: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x56d0d8;                          // 0x0056d0c8: beq $a0, $v1, 0x56d0d8
    /* nop */                                                   // 0x0056d0cc: nop 
    goto label_0x56d454;                                        // 0x0056d0d0: b 0x56d454
    /* nop */                                                   // 0x0056d0d4: nop 
label_0x56d0d8:
    v1 = *(uint8_t*)((a2) + 0x5f);                              // 0x0056d0d8: lbu $v1, 0x5f($a2)
    if (v1 != 0) goto label_0x56d45c;                           // 0x0056d0dc: bnez $v1, 0x56d45c
    /* nop */                                                   // 0x0056d0e0: nop 
    func_0010ae00();  // 10ae00                                 // 0x0056d0e4: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x0056d0e8: addiu $a0, $sp, 0x50
    if (v0 == 0) goto label_0x56d11c;                           // 0x0056d0ec: beqz $v0, 0x56d11c
    /* nop */                                                   // 0x0056d0f0: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d0f4: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d0f8: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d0fc: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d100: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d104: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056d108: lw $a0, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056d10c: jal 0x10ab20
    a1 = sp + 0x50;                                             // 0x0056d110: addiu $a1, $sp, 0x50
    if (v0 == 0) goto label_0x56d45c;                           // 0x0056d114: beqz $v0, 0x56d45c
    /* nop */                                                   // 0x0056d118: nop 
label_0x56d11c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d11c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d120: lui $at, 6
    v0 = v1 + s3;                                               // 0x0056d124: addu $v0, $v1, $s3
    at = v0 + at;                                               // 0x0056d128: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056d12c: lw $a0, -0x40($at)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x0056d130: lbu $v0, 5($a0)
    at = 6 << 16;                                               // 0x0056d134: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056d138: addu $v0, $s2, $v0
    v0 = v0 << 2;                                               // 0x0056d13c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0056d140: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x0056d144: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d148: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056d14c: lw $a1, 0x64($v0)
    func_0056f110();  // 56f110                                 // 0x0056d150: jal 0x56f110
    a0 = *(int32_t*)((a0) + 0x64);                              // 0x0056d154: lw $a0, 0x64($a0)
    s1 = v0;                                                    // 0x0056d158: move $s1, $v0
    a0 = sp + 0x50;                                             // 0x0056d15c: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0056d160: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056d164: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056d168: addiu $a2, $zero, 0x100
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d16c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d170: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d174: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d178: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d17c: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056d180: lw $a1, 0x60($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056d184: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x0056d188: addiu $a0, $sp, 0x50
    goto label_0x56d454;                                        // 0x0056d18c: b 0x56d454
    /* nop */                                                   // 0x0056d190: nop 
label_0x56d194:
    at = 6 << 16;                                               // 0x0056d194: lui $at, 6
label_0x56d198:
    at = a1 + at;                                               // 0x0056d198: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + 0xdc5);                             // 0x0056d19c: lbu $v0, 0xdc5($at)
    if (v0 == 0) goto label_0x56d1c4;                           // 0x0056d1a0: beqz $v0, 0x56d1c4
    a0 = sp + 0x50;                                             // 0x0056d1a4: addiu $a0, $sp, 0x50
    a0 = *(int32_t*)((a2) + 0x60);                              // 0x0056d1a8: lw $a0, 0x60($a2)
    a1 = 0x5f << 16;                                            // 0x0056d1ac: lui $a1, 0x5f
    func_0010b4b0();  // 10b4b0                                 // 0x0056d1b0: jal 0x10b4b0
    a1 = 0x005f1b48;  // a1 + 0x1b48                            // 0x0056d1b4: addiu $a1, $a1, 0x1b48
    if (v0 != 0) goto label_0x56d454;                           // 0x0056d1b8: bnez $v0, 0x56d454
    /* nop */                                                   // 0x0056d1bc: nop 
    a0 = sp + 0x50;                                             // 0x0056d1c0: addiu $a0, $sp, 0x50
label_0x56d1c4:
    func_0010ae00();  // 10ae00                                 // 0x0056d1c4: jal 0x10ae00
    /* nop */                                                   // 0x0056d1c8: nop 
    if (v0 == 0) goto label_0x56d1fc;                           // 0x0056d1cc: beqz $v0, 0x56d1fc
    /* nop */                                                   // 0x0056d1d0: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d1d4: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d1d8: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d1dc: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d1e0: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d1e4: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056d1e8: lw $a0, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056d1ec: jal 0x10ab20
    a1 = sp + 0x50;                                             // 0x0056d1f0: addiu $a1, $sp, 0x50
    if (v0 == 0) goto label_0x56d45c;                           // 0x0056d1f4: beqz $v0, 0x56d45c
    /* nop */                                                   // 0x0056d1f8: nop 
label_0x56d1fc:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d1fc: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d200: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d204: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d208: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d20c: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056d210: lw $a1, 0x64($v0)
    func_0056f110();  // 56f110                                 // 0x0056d214: jal 0x56f110
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056d218: lw $a0, 0x60($v0)
    s1 = v0;                                                    // 0x0056d21c: move $s1, $v0
    a0 = sp + 0x50;                                             // 0x0056d220: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0056d224: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056d228: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056d22c: addiu $a2, $zero, 0x100
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d230: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d234: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d238: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d23c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d240: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056d244: lw $a1, 0x60($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056d248: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x0056d24c: addiu $a0, $sp, 0x50
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d250: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d254: lui $at, 6
    v1 = 3;                                                     // 0x0056d258: addiu $v1, $zero, 3
    a0 = a0 + s3;                                               // 0x0056d25c: addu $a0, $a0, $s3
    at = a0 + at;                                               // 0x0056d260: addu $at, $a0, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056d264: lw $a1, -0x40($at)
    a0 = *(uint8_t*)((a1) + 0x5d);                              // 0x0056d268: lbu $a0, 0x5d($a1)
    if (a0 == v1) goto label_0x56d2c4;                          // 0x0056d26c: beq $a0, $v1, 0x56d2c4
    /* nop */                                                   // 0x0056d270: nop 
    v1 = 2;                                                     // 0x0056d274: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56d2ac;                          // 0x0056d278: beq $a0, $v1, 0x56d2ac
    /* nop */                                                   // 0x0056d27c: nop 
    v1 = 1;                                                     // 0x0056d280: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x56d294;                          // 0x0056d284: beq $a0, $v1, 0x56d294
    /* nop */                                                   // 0x0056d288: nop 
    goto label_0x56d454;                                        // 0x0056d28c: b 0x56d454
    /* nop */                                                   // 0x0056d290: nop 
label_0x56d294:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d294: lw $v0, -0x5d94($gp)
    a1 = *(int32_t*)((a1) + 0x64);                              // 0x0056d298: lw $a1, 0x64($a1)
    func_0010ac68();  // 10ac68                                 // 0x0056d29c: jal 0x10ac68
    a0 = v0 + 0x55d;                                            // 0x0056d2a0: addiu $a0, $v0, 0x55d
    goto label_0x56d454;                                        // 0x0056d2a4: b 0x56d454
    /* nop */                                                   // 0x0056d2a8: nop 
label_0x56d2ac:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d2ac: lw $v0, -0x5d94($gp)
    a1 = *(int32_t*)((a1) + 0x64);                              // 0x0056d2b0: lw $a1, 0x64($a1)
    func_0010ac68();  // 10ac68                                 // 0x0056d2b4: jal 0x10ac68
    a0 = v0 + 0x56e;                                            // 0x0056d2b8: addiu $a0, $v0, 0x56e
    goto label_0x56d454;                                        // 0x0056d2bc: b 0x56d454
    /* nop */                                                   // 0x0056d2c0: nop 
label_0x56d2c4:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d2c4: lw $a1, -0x5d94($gp)
    v1 = 2;                                                     // 0x0056d2c8: addiu $v1, $zero, 2
    a0 = *(int8_t*)((a1) + 0x35);                               // 0x0056d2cc: lb $a0, 0x35($a1)
    if (a0 == v1) goto label_0x56d2ec;                          // 0x0056d2d0: beq $a0, $v1, 0x56d2ec
    /* nop */                                                   // 0x0056d2d4: nop 
    v1 = 4;                                                     // 0x0056d2d8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x56d2ec;                          // 0x0056d2dc: beq $a0, $v1, 0x56d2ec
    /* nop */                                                   // 0x0056d2e0: nop 
    goto label_0x56d454;                                        // 0x0056d2e4: b 0x56d454
    /* nop */                                                   // 0x0056d2e8: nop 
label_0x56d2ec:
    a0 = a1 + 0x5b2;                                            // 0x0056d2ec: addiu $a0, $a1, 0x5b2
    a2 = 0x11;                                                  // 0x0056d2f0: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x0056d2f4: jal 0x107c70
    a1 = 0;                                                     // 0x0056d2f8: move $a1, $zero
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d2fc: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d300: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d304: lw $v1, -0x5d94($gp)
    v0 = v0 + s3;                                               // 0x0056d308: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d30c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d310: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056d314: lw $a1, 0x64($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056d318: jal 0x10ac68
    a0 = v1 + 0x5b2;                                            // 0x0056d31c: addiu $a0, $v1, 0x5b2
    goto label_0x56d454;                                        // 0x0056d320: b 0x56d454
    /* nop */                                                   // 0x0056d324: nop 
label_0x56d328:
    func_0010ae00();  // 10ae00                                 // 0x0056d328: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x0056d32c: addiu $a0, $sp, 0x50
    if (v0 == 0) goto label_0x56d360;                           // 0x0056d330: beqz $v0, 0x56d360
    /* nop */                                                   // 0x0056d334: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d338: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d33c: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d340: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d344: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d348: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056d34c: lw $a0, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056d350: jal 0x10ab20
    a1 = sp + 0x50;                                             // 0x0056d354: addiu $a1, $sp, 0x50
    if (v0 == 0) goto label_0x56d45c;                           // 0x0056d358: beqz $v0, 0x56d45c
    /* nop */                                                   // 0x0056d35c: nop 
label_0x56d360:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d360: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d364: lui $at, 6
    v1 = v1 + s3;                                               // 0x0056d368: addu $v1, $v1, $s3
    at = v1 + at;                                               // 0x0056d36c: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056d370: lw $a1, -0x40($at)
    v1 = *(uint8_t*)((a1) + 5);                                 // 0x0056d374: lbu $v1, 5($a1)
    if (v1 == 0) goto label_0x56d454;                           // 0x0056d378: beqz $v1, 0x56d454
    /* nop */                                                   // 0x0056d37c: nop 
    a0 = *(int32_t*)((a1) + 0x60);                              // 0x0056d380: lw $a0, 0x60($a1)
    func_0056f110();  // 56f110                                 // 0x0056d384: jal 0x56f110
    a1 = *(int32_t*)((a1) + 0x64);                              // 0x0056d388: lw $a1, 0x64($a1)
    s1 = v0;                                                    // 0x0056d38c: move $s1, $v0
    a0 = sp + 0x50;                                             // 0x0056d390: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0056d394: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056d398: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056d39c: addiu $a2, $zero, 0x100
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d3a0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d3a4: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d3a8: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d3ac: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d3b0: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056d3b4: lw $a1, 0x60($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056d3b8: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x0056d3bc: addiu $a0, $sp, 0x50
    goto label_0x56d454;                                        // 0x0056d3c0: b 0x56d454
    /* nop */                                                   // 0x0056d3c4: nop 
label_0x56d3c8:
    func_0010ae00();  // 10ae00                                 // 0x0056d3c8: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x0056d3cc: addiu $a0, $sp, 0x50
    if (v0 == 0) goto label_0x56d400;                           // 0x0056d3d0: beqz $v0, 0x56d400
    /* nop */                                                   // 0x0056d3d4: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d3d8: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d3dc: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d3e0: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d3e4: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d3e8: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056d3ec: lw $a0, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056d3f0: jal 0x10ab20
    a1 = sp + 0x50;                                             // 0x0056d3f4: addiu $a1, $sp, 0x50
    if (v0 == 0) goto label_0x56d45c;                           // 0x0056d3f8: beqz $v0, 0x56d45c
    /* nop */                                                   // 0x0056d3fc: nop 
label_0x56d400:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d400: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d404: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d408: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d40c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d410: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x64);                              // 0x0056d414: lw $a1, 0x64($v0)
    func_0056f110();  // 56f110                                 // 0x0056d418: jal 0x56f110
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056d41c: lw $a0, 0x60($v0)
    s1 = v0;                                                    // 0x0056d420: move $s1, $v0
    a0 = sp + 0x50;                                             // 0x0056d424: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x0056d428: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056d42c: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056d430: addiu $a2, $zero, 0x100
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d434: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d438: lui $at, 6
    v0 = v0 + s3;                                               // 0x0056d43c: addu $v0, $v0, $s3
    at = v0 + at;                                               // 0x0056d440: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d444: lw $v0, -0x40($at)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056d448: lw $a1, 0x60($v0)
    func_0010ac68();  // 10ac68                                 // 0x0056d44c: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x0056d450: addiu $a0, $sp, 0x50
label_0x56d454:
    if (s1 < 0) goto label_0x56d4e0;                            // 0x0056d454: bltz $s1, 0x56d4e0
    /* nop */                                                   // 0x0056d458: nop 
label_0x56d45c:
    s2 = s2 + 1;                                                // 0x0056d45c: addiu $s2, $s2, 1
label_0x56d460:
    v1 = (s2 < 0x1f4) ? 1 : 0;                                  // 0x0056d460: slti $v1, $s2, 0x1f4
    if (v1 != 0) goto label_0x56d04c;                           // 0x0056d464: bnez $v1, 0x56d04c
    /* nop */                                                   // 0x0056d468: nop 
label_0x56d46c:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056d46c: lw $v1, -0x5d90($gp)
    v0 = s0 << 2;                                               // 0x0056d470: sll $v0, $s0, 2
    at = 6 << 16;                                               // 0x0056d474: lui $at, 6
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x0056d478: sw $zero, 0x20($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d47c: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x0056d480: sb $zero, 0x2c($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d484: lw $v1, -0x5d98($gp)
    v0 = v0 + v1;                                               // 0x0056d488: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x0056d48c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056d490: lw $v0, -0x40($at)
    func_0056da90();  // 56da90                                 // 0x0056d494: jal 0x56da90
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056d498: lw $a0, 0x60($v0)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d49c: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x0056d4a0: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x0056d4a4: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x56d4c0;                          // 0x0056d4a8: bne $v1, $v0, 0x56d4c0
    /* nop */                                                   // 0x0056d4ac: nop 
    func_0056da00();  // 56da00                                 // 0x0056d4b0: jal 0x56da00
    a0 = 9;                                                     // 0x0056d4b4: addiu $a0, $zero, 9
    goto label_0x56d4e0;                                        // 0x0056d4b8: b 0x56d4e0
    /* nop */                                                   // 0x0056d4bc: nop 
label_0x56d4c0:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d4c0: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056d4c4: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056d4c8: ori $at, $at, 0xf97c
    func_0056f080();  // 56f080                                 // 0x0056d4cc: jal 0x56f080
    a0 = v0 + at;                                               // 0x0056d4d0: addu $a0, $v0, $at
    v0 = 1;                                                     // 0x0056d4d4: addiu $v0, $zero, 1
    func_0056d880();  // 56d880                                 // 0x0056d4d8: jal 0x56d880
    g_0024b328 = v0;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x0056d4dc: sb $v0, -0x5dc8($gp)
label_0x56d4e0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0056d4e0: ld $ra, 0x40($sp)
label_0x56d4e4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056d4e4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056d4e8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056d4ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056d4f0: lq $s0, 0($sp)
    return;                                                     // 0x0056d4f4: jr $ra
    sp = sp + 0x250;                                            // 0x0056d4f8: addiu $sp, $sp, 0x250
}