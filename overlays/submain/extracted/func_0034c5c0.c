void func_0034c5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034c5c0: lw $t2, -0x60a4($gp)
    goto label_0x34c5fc;                                        // 0x0034c5c4: b 0x34c5fc
    v1 = 0;                                                     // 0x0034c5c8: move $v1, $zero
label_0x34c5cc:
    if (t2 >= 0) goto label_0x34c5e0;                           // 0x0034c5cc: bgez $t2, 0x34c5e0
    t4 = t2 & 1;                                                // 0x0034c5d0: andi $t4, $t2, 1
    if (t4 == 0) goto label_0x34c5e4;                           // 0x0034c5d4: beqz $t4, 0x34c5e4
    v0 = t2 >> 1;                                               // 0x0034c5d8: sra $v0, $t2, 1
    t4 = t4 + -2;                                               // 0x0034c5dc: addiu $t4, $t4, -2
label_0x34c5e0:
    v0 = t2 >> 1;                                               // 0x0034c5e0: sra $v0, $t2, 1
label_0x34c5e4:
    if (t2 >= 0) goto label_0x34c5f4;                           // 0x0034c5e4: bgez $t2, 0x34c5f4
    /* nop */                                                   // 0x0034c5e8: nop 
    v0 = t2 + 1;                                                // 0x0034c5ec: addiu $v0, $t2, 1
    v0 = v0 >> 1;                                               // 0x0034c5f0: sra $v0, $v0, 1
label_0x34c5f4:
    t2 = v0;                                                    // 0x0034c5f4: move $t2, $v0
    v1 = v1 + 1;                                                // 0x0034c5f8: addiu $v1, $v1, 1
label_0x34c5fc:
    at = (t2 < 2) ? 1 : 0;                                      // 0x0034c5fc: slti $at, $t2, 2
    if (at == 0) goto label_0x34c5cc;                           // 0x0034c600: beqz $at, 0x34c5cc
    /* nop */                                                   // 0x0034c604: nop 
    if (t4 == 0) goto label_0x34c614;                           // 0x0034c608: beqz $t4, 0x34c614
    /* nop */                                                   // 0x0034c60c: nop 
    v1 = v1 + 1;                                                // 0x0034c610: addiu $v1, $v1, 1
label_0x34c614:
    t3 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034c614: lw $t3, -0x60a0($gp)
    at = (t3 < 0x101) ? 1 : 0;                                  // 0x0034c618: slti $at, $t3, 0x101
    if (at != 0) goto label_0x34c668;                           // 0x0034c61c: bnez $at, 0x34c668
    v0 = 0;                                                     // 0x0034c620: move $v0, $zero
    at = (t3 < 0x200) ? 1 : 0;                                  // 0x0034c624: slti $at, $t3, 0x200
    if (at == 0) goto label_0x34c66c;                           // 0x0034c628: beqz $at, 0x34c66c
    at = (t3 < 2) ? 1 : 0;                                      // 0x0034c62c: slti $at, $t3, 2
    goto label_0x34c668;                                        // 0x0034c630: b 0x34c668
    t3 = 0x200;                                                 // 0x0034c634: addiu $t3, $zero, 0x200
label_0x34c638:
    if (t3 >= 0) goto label_0x34c64c;                           // 0x0034c638: bgez $t3, 0x34c64c
    t4 = t3 & 1;                                                // 0x0034c63c: andi $t4, $t3, 1
    if (t4 == 0) goto label_0x34c650;                           // 0x0034c640: beqz $t4, 0x34c650
    t2 = t3 >> 1;                                               // 0x0034c644: sra $t2, $t3, 1
    t4 = t4 + -2;                                               // 0x0034c648: addiu $t4, $t4, -2
label_0x34c64c:
    t2 = t3 >> 1;                                               // 0x0034c64c: sra $t2, $t3, 1
label_0x34c650:
    if (t3 >= 0) goto label_0x34c660;                           // 0x0034c650: bgez $t3, 0x34c660
    /* nop */                                                   // 0x0034c654: nop 
    t2 = t3 + 1;                                                // 0x0034c658: addiu $t2, $t3, 1
    t2 = t2 >> 1;                                               // 0x0034c65c: sra $t2, $t2, 1
label_0x34c660:
    t3 = t2;                                                    // 0x0034c660: move $t3, $t2
    v0 = v0 + 1;                                                // 0x0034c664: addiu $v0, $v0, 1
label_0x34c668:
    at = (t3 < 2) ? 1 : 0;                                      // 0x0034c668: slti $at, $t3, 2
label_0x34c66c:
    if (at == 0) goto label_0x34c638;                           // 0x0034c66c: beqz $at, 0x34c638
    /* nop */                                                   // 0x0034c670: nop 
    if (t4 == 0) goto label_0x34c680;                           // 0x0034c674: beqz $t4, 0x34c680
    t3 = 0xf000 << 16;                                          // 0x0034c678: lui $t3, 0xf000
    v0 = v0 + 1;                                                // 0x0034c67c: addiu $v0, $v0, 1
label_0x34c680:
    t2 = 0x5100 << 16;                                          // 0x0034c680: lui $t2, 0x5100
    t4 = 0xf000000a;  // t3 | 0xa                               // 0x0034c684: ori $t4, $t3, 0xa
    *(uint32_t*)(a0) = t4;                                      // 0x0034c688: sw $t4, 0($a0)
    t3 = 0x5100000a;  // t2 | 0xa                               // 0x0034c68c: ori $t3, $t2, 0xa
    t2 = 0x1000 << 16;                                          // 0x0034c690: lui $t2, 0x1000
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x0034c694: sw $zero, 4($a0)
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x0034c698: sw $zero, 8($a0)
    t2 = (int64_t)t2 << 0x20;                                   // 0x0034c69c: dsll32 $t2, $t2, 0
    t4 = 5;                                                     // 0x0034c6a0: addiu $t4, $zero, 5
    *(uint32_t*)((a0) + 0xc) = t3;                              // 0x0034c6a4: sw $t3, 0xc($a0)
    t2 = t4 | t2;                                               // 0x0034c6a8: or $t2, $t4, $t2
    t3 = 8;                                                     // 0x0034c6ac: addiu $t3, $zero, 8
    *(uint64_t*)((a0) + 0x10) = t2;                             // 0x0034c6b0: sd $t2, 0x10($a0)
    t2 = 0xe;                                                   // 0x0034c6b4: addiu $t2, $zero, 0xe
    *(uint64_t*)((a0) + 0x18) = t2;                             // 0x0034c6b8: sd $t2, 0x18($a0)
    t2 = 0x44;                                                  // 0x0034c6bc: addiu $t2, $zero, 0x44
    *(uint64_t*)((a0) + 0x20) = t2;                             // 0x0034c6c0: sd $t2, 0x20($a0)
    t2 = 0x42;                                                  // 0x0034c6c4: addiu $t2, $zero, 0x42
    *(uint64_t*)((a0) + 0x28) = t2;                             // 0x0034c6c8: sd $t2, 0x28($a0)
    *(uint64_t*)((a0) + 0x30) = t4;                             // 0x0034c6cc: sd $t4, 0x30($a0)
    t2 = 0x3f;                                                  // 0x0034c6d0: addiu $t2, $zero, 0x3f
    *(uint64_t*)((a0) + 0x38) = t3;                             // 0x0034c6d4: sd $t3, 0x38($a0)
    *(uint64_t*)((a0) + 0x40) = 0;                              // 0x0034c6d8: sd $zero, 0x40($a0)
    *(uint64_t*)((a0) + 0x48) = t2;                             // 0x0034c6dc: sd $t2, 0x48($a0)
    t4 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c6e0: lw $t4, -0x6094($gp)
    t2 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034c6e4: lw $t2, -0x60a4($gp)
    t4 = *(uint32_t*)((t4) + 0x18);                             // 0x0034c6e8: lwu $t4, 0x18($t4)
    if (t2 >= 0) goto label_0x34c6fc;                           // 0x0034c6ec: bgez $t2, 0x34c6fc
    t3 = t2 >> 6;                                               // 0x0034c6f0: sra $t3, $t2, 6
    t3 = t2 + 0x3f;                                             // 0x0034c6f4: addiu $t3, $t2, 0x3f
    t3 = t3 >> 6;                                               // 0x0034c6f8: sra $t3, $t3, 6
label_0x34c6fc:
    t3 = (int64_t)t3 << 0x20;                                   // 0x0034c6fc: dsll32 $t3, $t3, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x0034c700: dsll32 $v1, $v1, 0
    t3 = (int64_t)t3 >> 0x20;                                   // 0x0034c704: dsra32 $t3, $t3, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0034c708: dsra32 $v1, $v1, 0
    t3 = t3 << 0xe;  // 64-bit                                  // 0x0034c70c: dsll $t3, $t3, 0xe
    v0 = (int64_t)v0 << 0x20;                                   // 0x0034c710: dsll32 $v0, $v0, 0
    t3 = t4 | t3;                                               // 0x0034c714: or $t3, $t4, $t3
    v1 = v1 << 0x1a;  // 64-bit                                 // 0x0034c718: dsll $v1, $v1, 0x1a
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0034c71c: dsra32 $v0, $v0, 0
    v1 = v1 | t3;                                               // 0x0034c720: or $v1, $v1, $t3
    v0 = v0 << 0x1e;  // 64-bit                                 // 0x0034c724: dsll $v0, $v0, 0x1e
    t3 = 6;                                                     // 0x0034c728: addiu $t3, $zero, 6
    v1 = v0 | v1;                                               // 0x0034c72c: or $v1, $v0, $v1
    t4 = a1 << 4;                                               // 0x0034c730: sll $t4, $a1, 4
    v0 = a1 + t0;                                               // 0x0034c734: addu $v0, $a1, $t0
    at = 0x29 << 16;                                            // 0x0034c738: lui $at, 0x29
    t0 = v0 << 4;                                               // 0x0034c73c: sll $t0, $v0, 4
    a1 = 0x14;                                                  // 0x0034c740: addiu $a1, $zero, 0x14
    v0 = 8;                                                     // 0x0034c744: addiu $v0, $zero, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x0034c748: dsll32 $v0, $v0, 0
    v1 = v1 | v0;                                               // 0x0034c74c: or $v1, $v1, $v0
    *(uint64_t*)((a0) + 0x50) = v1;                             // 0x0034c750: sd $v1, 0x50($a0)
    v0 = 0x6400 << 16;                                          // 0x0034c754: lui $v0, 0x6400
    *(uint64_t*)((a0) + 0x58) = t3;                             // 0x0034c758: sd $t3, 0x58($a0)
    v1 = (int64_t)v0 << 0x20;                                   // 0x0034c75c: dsll32 $v1, $v0, 0
    v0 = 0 | 0x8001;                                            // 0x0034c760: ori $v0, $zero, 0x8001
    *(uint64_t*)((a0) + 0x60) = 0;                              // 0x0034c764: sd $zero, 0x60($a0)
    v1 = v0 | v1;                                               // 0x0034c768: or $v1, $v0, $v1
    *(uint64_t*)((a0) + 0x68) = a1;                             // 0x0034c76c: sd $a1, 0x68($a0)
    v0 = 0x53 << 16;                                            // 0x0034c770: lui $v0, 0x53
    *(uint64_t*)((a0) + 0x70) = v1;                             // 0x0034c774: sd $v1, 0x70($a0)
    v0 = 0x00535310;  // v0 | 0x5310                            // 0x0034c778: ori $v0, $v0, 0x5310
    v1 = 0x1000;                                                // 0x0034c77c: addiu $v1, $zero, 0x1000
    *(uint64_t*)((a0) + 0x78) = v0;                             // 0x0034c780: sd $v0, 0x78($a0)
    t3 = a2 << 4;                                               // 0x0034c784: sll $t3, $a2, 4
    v0 = a2 + t1;                                               // 0x0034c788: addu $v0, $a2, $t1
    a1 = v0 << 4;                                               // 0x0034c78c: sll $a1, $v0, 4
    v0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0034c790: lw $v0, -0x84($at)
    v1 = v1 - v0;                                               // 0x0034c794: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x34c7a8;                           // 0x0034c798: bgez $v1, 0x34c7a8
    v0 = v1 >> 1;                                               // 0x0034c79c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0034c7a0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0034c7a4: sra $v0, $v0, 1
label_0x34c7a8:
    at = 0x31 << 16;                                            // 0x0034c7a8: lui $at, 0x31
    a2 = v0 << 4;                                               // 0x0034c7ac: sll $a2, $v0, 4
    v1 = g_003137dc;  // Global at 0x003137dc                   // 0x0034c7b0: lbu $v1, 0x37dc($at)
    v0 = 3;                                                     // 0x0034c7b4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x34c7cc;                          // 0x0034c7b8: bne $v1, $v0, 0x34c7cc
    /* nop */                                                   // 0x0034c7bc: nop 
    t1 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034c7c0: lw $t1, -0x60a0($gp)
    goto label_0x34c7d0;                                        // 0x0034c7c4: b 0x34c7d0
    v0 = 0;                                                     // 0x0034c7c8: move $v0, $zero
label_0x34c7cc:
    v0 = 0;                                                     // 0x0034c7cc: move $v0, $zero
label_0x34c7d0:
    v1 = v0 << 4;                                               // 0x0034c7d0: sll $v1, $v0, 4
    a1 = a1 + 0x7200;                                           // 0x0034c7d4: addiu $a1, $a1, 0x7200
    v0 = (int64_t)a3 << 0x20;                                   // 0x0034c7d8: dsll32 $v0, $a3, 0
    a1 = (int64_t)a1 << 0x20;                                   // 0x0034c7dc: dsll32 $a1, $a1, 0
    a3 = a2 + t4;                                               // 0x0034c7e0: addu $a3, $a2, $t4
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0034c7e4: dsra32 $v0, $v0, 0
    t4 = (int64_t)a3 << 0x20;                                   // 0x0034c7e8: dsll32 $t4, $a3, 0
    a2 = a2 + t0;                                               // 0x0034c7ec: addu $a2, $a2, $t0
    a3 = t3 + 0x7200;                                           // 0x0034c7f0: addiu $a3, $t3, 0x7200
    a2 = (int64_t)a2 << 0x20;                                   // 0x0034c7f4: dsll32 $a2, $a2, 0
    a3 = (int64_t)a3 << 0x20;                                   // 0x0034c7f8: dsll32 $a3, $a3, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0034c7fc: dsra32 $a1, $a1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x0034c800: dsra32 $a3, $a3, 0
    t0 = t2 << 4;                                               // 0x0034c804: sll $t0, $t2, 4
    t2 = a3 << 0x10;  // 64-bit                                 // 0x0034c808: dsll $t2, $a3, 0x10
    t4 = (int64_t)t4 >> 0x20;                                   // 0x0034c80c: dsra32 $t4, $t4, 0
    a3 = t1 << 4;                                               // 0x0034c810: sll $a3, $t1, 4
    v0 = (int64_t)v0 << 0x20;                                   // 0x0034c814: dsll32 $v0, $v0, 0
    a3 = a3 << 0x10;  // 64-bit                                 // 0x0034c818: dsll $a3, $a3, 0x10
    t1 = t4 | t2;                                               // 0x0034c81c: or $t1, $t4, $t2
    a3 = t0 | a3;                                               // 0x0034c820: or $a3, $t0, $a3
    a2 = (int64_t)a2 >> 0x20;                                   // 0x0034c824: dsra32 $a2, $a2, 0
    t0 = v0 | t1;                                               // 0x0034c828: or $t0, $v0, $t1
    a1 = a1 << 0x10;  // 64-bit                                 // 0x0034c82c: dsll $a1, $a1, 0x10
    a1 = a2 | a1;                                               // 0x0034c830: or $a1, $a2, $a1
    t1 = 0x116;                                                 // 0x0034c834: addiu $t1, $zero, 0x116
    *(uint64_t*)((a0) + 0x80) = t1;                             // 0x0034c838: sd $t1, 0x80($a0)
    a2 = 0x3f80 << 16;                                          // 0x0034c83c: lui $a2, 0x3f80
    t1 = (int64_t)a2 << 0x20;                                   // 0x0034c840: dsll32 $t1, $a2, 0
    a1 = v0 | a1;                                               // 0x0034c844: or $a1, $v0, $a1
    a2 = 0 | 0x8080;                                            // 0x0034c848: ori $a2, $zero, 0x8080
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0034c84c: dsll $v1, $v1, 0x10
    a2 = a2 << 0x10;  // 64-bit                                 // 0x0034c850: dsll $a2, $a2, 0x10
    v0 = a0 + 0xb0;                                             // 0x0034c854: addiu $v0, $a0, 0xb0
    a2 = a2 | 0x8080;                                           // 0x0034c858: ori $a2, $a2, 0x8080
    a2 = a2 | t1;                                               // 0x0034c85c: or $a2, $a2, $t1
    *(uint64_t*)((a0) + 0x88) = a2;                             // 0x0034c860: sd $a2, 0x88($a0)
    *(uint64_t*)((a0) + 0x90) = v1;                             // 0x0034c864: sd $v1, 0x90($a0)
    *(uint64_t*)((a0) + 0x98) = t0;                             // 0x0034c868: sd $t0, 0x98($a0)
    *(uint64_t*)((a0) + 0xa0) = a3;                             // 0x0034c86c: sd $a3, 0xa0($a0)
    return;                                                     // 0x0034c870: jr $ra
    *(uint64_t*)((a0) + 0xa8) = a1;                             // 0x0034c874: sd $a1, 0xa8($a0)
}