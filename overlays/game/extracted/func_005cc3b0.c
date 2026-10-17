void func_005cc3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cc3b0: lbu $v1, 1($a0)
    if (v1 != 0) goto label_0x5cc458;                           // 0x005cc3b4: bnez $v1, 0x5cc458
    v0 = 1;                                                     // 0x005cc3b8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc3bc: lw $v0, 4($a0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005cc3c0: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5cc450;                           // 0x005cc3c4: beqz $at, 0x5cc450
    v1 = 0x75 << 16;                                            // 0x005cc3c8: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc3cc: sll $v0, $v0, 2
    v1 = 0x007521a0;  // v1 + 0x21a0                            // 0x005cc3d0: addiu $v1, $v1, 0x21a0
    v0 = v0 + v1;                                               // 0x005cc3d4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc3d8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc3dc: jr $v0
    /* nop */                                                   // 0x005cc3e0: nop 
label_0x5cc3e4:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc3e4: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x6b;                                             // 0x005cc3e8: andi $v0, $v0, 0x6b
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc3ec: sltu $v0, $zero, $v0
    goto label_0x5cc510;                                        // 0x005cc3f0: b 0x5cc510
    v0 = v0 ^ 1;                                                // 0x005cc3f4: xori $v0, $v0, 1
label_0x5cc3f8:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc3f8: lw $v0, 0xbb8($a1)
    v0 = v0 & 1;                                                // 0x005cc3fc: andi $v0, $v0, 1
    goto label_0x5cc510;                                        // 0x005cc400: b 0x5cc510
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc404: sltu $v0, $zero, $v0
label_0x5cc408:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc408: lw $v0, 0xbb8($a1)
    v0 = v0 & 2;                                                // 0x005cc40c: andi $v0, $v0, 2
    goto label_0x5cc510;                                        // 0x005cc410: b 0x5cc510
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc414: sltu $v0, $zero, $v0
label_0x5cc418:
    goto label_0x5cc510;                                        // 0x005cc418: b 0x5cc510
    v0 = 0;                                                     // 0x005cc41c: move $v0, $zero
label_0x5cc420:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc420: lw $v0, 0xbb8($a1)
    v0 = v0 & 8;                                                // 0x005cc424: andi $v0, $v0, 8
    goto label_0x5cc510;                                        // 0x005cc428: b 0x5cc510
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc42c: sltu $v0, $zero, $v0
label_0x5cc430:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc430: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x40;                                             // 0x005cc434: andi $v0, $v0, 0x40
    goto label_0x5cc510;                                        // 0x005cc438: b 0x5cc510
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc43c: sltu $v0, $zero, $v0
label_0x5cc440:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc440: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x20;                                             // 0x005cc444: andi $v0, $v0, 0x20
    goto label_0x5cc510;                                        // 0x005cc448: b 0x5cc510
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc44c: sltu $v0, $zero, $v0
label_0x5cc450:
    goto label_0x5cc510;                                        // 0x005cc450: b 0x5cc510
    v0 = 0;                                                     // 0x005cc454: move $v0, $zero
label_0x5cc458:
    if (v1 != v0) goto label_0x5cc50c;                          // 0x005cc458: bne $v1, $v0, 0x5cc50c
    /* nop */                                                   // 0x005cc45c: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc460: lw $v0, 4($a0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005cc464: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5cc504;                           // 0x005cc468: beqz $at, 0x5cc504
    v1 = 0x75 << 16;                                            // 0x005cc46c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc470: sll $v0, $v0, 2
    v1 = 0x00752180;  // v1 + 0x2180                            // 0x005cc474: addiu $v1, $v1, 0x2180
    v0 = v0 + v1;                                               // 0x005cc478: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc47c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc480: jr $v0
    /* nop */                                                   // 0x005cc484: nop 
label_0x5cc488:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc488: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x6b;                                             // 0x005cc48c: andi $v0, $v0, 0x6b
    goto label_0x5cc510;                                        // 0x005cc490: b 0x5cc510
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc494: sltu $v0, $zero, $v0
label_0x5cc498:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc498: lw $v0, 0xbb8($a1)
    v0 = v0 & 1;                                                // 0x005cc49c: andi $v0, $v0, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc4a0: sltu $v0, $zero, $v0
    goto label_0x5cc510;                                        // 0x005cc4a4: b 0x5cc510
    v0 = v0 ^ 1;                                                // 0x005cc4a8: xori $v0, $v0, 1
label_0x5cc4ac:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc4ac: lw $v0, 0xbb8($a1)
    v0 = v0 & 2;                                                // 0x005cc4b0: andi $v0, $v0, 2
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc4b4: sltu $v0, $zero, $v0
    goto label_0x5cc510;                                        // 0x005cc4b8: b 0x5cc510
    v0 = v0 ^ 1;                                                // 0x005cc4bc: xori $v0, $v0, 1
label_0x5cc4c0:
    goto label_0x5cc510;                                        // 0x005cc4c0: b 0x5cc510
    v0 = 0;                                                     // 0x005cc4c4: move $v0, $zero
label_0x5cc4c8:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc4c8: lw $v0, 0xbb8($a1)
    v0 = v0 & 8;                                                // 0x005cc4cc: andi $v0, $v0, 8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc4d0: sltu $v0, $zero, $v0
    goto label_0x5cc510;                                        // 0x005cc4d4: b 0x5cc510
    v0 = v0 ^ 1;                                                // 0x005cc4d8: xori $v0, $v0, 1
label_0x5cc4dc:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc4dc: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x40;                                             // 0x005cc4e0: andi $v0, $v0, 0x40
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc4e4: sltu $v0, $zero, $v0
    goto label_0x5cc510;                                        // 0x005cc4e8: b 0x5cc510
    v0 = v0 ^ 1;                                                // 0x005cc4ec: xori $v0, $v0, 1
label_0x5cc4f0:
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x005cc4f0: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x20;                                             // 0x005cc4f4: andi $v0, $v0, 0x20
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc4f8: sltu $v0, $zero, $v0
    goto label_0x5cc510;                                        // 0x005cc4fc: b 0x5cc510
    v0 = v0 ^ 1;                                                // 0x005cc500: xori $v0, $v0, 1
label_0x5cc504:
    goto label_0x5cc510;                                        // 0x005cc504: b 0x5cc510
    v0 = 0;                                                     // 0x005cc508: move $v0, $zero
label_0x5cc50c:
    v0 = 0;                                                     // 0x005cc50c: move $v0, $zero
label_0x5cc510:
    return;                                                     // 0x005cc510: jr $ra
}