void func_0054b2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0x19);                              // 0x0054b2b0: lbu $v0, 0x19($a0)
    v1 = v0 & 0x80;                                             // 0x0054b2b4: andi $v1, $v0, 0x80
    if (v1 != 0) goto label_0x54b2e8;                           // 0x0054b2b8: bnez $v1, 0x54b2e8
    /* nop */                                                   // 0x0054b2bc: nop 
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0054b2c0: lw $v1, 8($a0)
    if (v1 != a1) goto label_0x54b2d4;                          // 0x0054b2c4: bne $v1, $a1, 0x54b2d4
    /* nop */                                                   // 0x0054b2c8: nop 
    goto label_0x54b4e0;                                        // 0x0054b2cc: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b2d0: move $v0, $zero
label_0x54b2d4:
    v1 = *(int32_t*)((v1) + 0x28);                              // 0x0054b2d4: lw $v1, 0x28($v1)
    if (v1 != a1) goto label_0x54b2e8;                          // 0x0054b2d8: bne $v1, $a1, 0x54b2e8
    /* nop */                                                   // 0x0054b2dc: nop 
    goto label_0x54b4e0;                                        // 0x0054b2e0: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b2e4: move $v0, $zero
label_0x54b2e8:
    at = 0x49 << 16;                                            // 0x0054b2e8: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x0054b2ec: lbu $v1, 0x1366($at)
    v1 = v1 & 2;                                                // 0x0054b2f0: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x54b3f8;                           // 0x0054b2f4: beqz $v1, 0x54b3f8
    v1 = v0 & 2;                                                // 0x0054b2f8: andi $v1, $v0, 2
    if (v1 == 0) goto label_0x54b3f8;                           // 0x0054b2fc: beqz $v1, 0x54b3f8
    /* nop */                                                   // 0x0054b300: nop 
    a3 = *(uint8_t*)((a1) + 2);                                 // 0x0054b304: lbu $a3, 2($a1)
    if (a3 != 0) goto label_0x54b350;                           // 0x0054b308: bnez $a3, 0x54b350
    a2 = 2;                                                     // 0x0054b30c: addiu $a2, $zero, 2
    v1 = *(int32_t*)((a1) + 0xbb8);                             // 0x0054b310: lw $v1, 0xbb8($a1)
    v1 = v1 & 0x20;                                             // 0x0054b314: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x54b338;                           // 0x0054b318: beqz $v1, 0x54b338
    /* nop */                                                   // 0x0054b31c: nop 
    v0 = v0 | 5;                                                // 0x0054b320: ori $v0, $v0, 5
    v0 = v0 & 2;                                                // 0x0054b324: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x54b4dc;                           // 0x0054b328: bnez $v0, 0x54b4dc
    /* nop */                                                   // 0x0054b32c: nop 
    goto label_0x54b4e0;                                        // 0x0054b330: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b334: move $v0, $zero
label_0x54b338:
    v0 = v0 | 5;                                                // 0x0054b338: ori $v0, $v0, 5
    v0 = v0 & 1;                                                // 0x0054b33c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x54b4dc;                           // 0x0054b340: bnez $v0, 0x54b4dc
    /* nop */                                                   // 0x0054b344: nop 
    goto label_0x54b4e0;                                        // 0x0054b348: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b34c: move $v0, $zero
label_0x54b350:
    if (a3 != a2) goto label_0x54b3d8;                          // 0x0054b350: bne $a3, $a2, 0x54b3d8
    v1 = v0 | 1;                                                // 0x0054b354: ori $v1, $v0, 1
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0054b358: lw $a0, 8($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0054b35c: lbu $v1, 2($a0)
    if (v1 != a2) goto label_0x54b380;                          // 0x0054b360: bne $v1, $a2, 0x54b380
    /* nop */                                                   // 0x0054b364: nop 
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0054b368: lbu $a0, 3($a0)
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x0054b36c: lbu $v1, 3($a1)
    if (a0 != v1) goto label_0x54b3b0;                          // 0x0054b370: bne $a0, $v1, 0x54b3b0
    /* nop */                                                   // 0x0054b374: nop 
    goto label_0x54b4e0;                                        // 0x0054b378: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b37c: move $v0, $zero
label_0x54b380:
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x0054b380: lw $a0, 0x28($a0)
    if (a0 == 0) goto label_0x54b3b0;                           // 0x0054b384: beqz $a0, 0x54b3b0
    /* nop */                                                   // 0x0054b388: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0054b38c: lbu $v1, 2($a0)
    if (v1 != a2) goto label_0x54b3b0;                          // 0x0054b390: bne $v1, $a2, 0x54b3b0
    /* nop */                                                   // 0x0054b394: nop 
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0054b398: lbu $a0, 3($a0)
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x0054b39c: lbu $v1, 3($a1)
    if (a0 != v1) goto label_0x54b3b0;                          // 0x0054b3a0: bne $a0, $v1, 0x54b3b0
    /* nop */                                                   // 0x0054b3a4: nop 
    goto label_0x54b4e0;                                        // 0x0054b3a8: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b3ac: move $v0, $zero
label_0x54b3b0:
    a0 = v0 | 1;                                                // 0x0054b3b0: ori $a0, $v0, 1
    v1 = a3 & 0xff;                                             // 0x0054b3b4: andi $v1, $a3, 0xff
    v0 = 0x002496e4;  // gp-0x7a0c                              // 0x0054b3b8: addiu $v0, $gp, -0x7a0c
    v0 = v0 + v1;                                               // 0x0054b3bc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0054b3c0: lbu $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x0054b3c4: and $v0, $a0, $v0
    if (v0 != 0) goto label_0x54b4dc;                           // 0x0054b3c8: bnez $v0, 0x54b4dc
    /* nop */                                                   // 0x0054b3cc: nop 
    goto label_0x54b4e0;                                        // 0x0054b3d0: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b3d4: move $v0, $zero
label_0x54b3d8:
    v0 = 0x002496e4;  // gp-0x7a0c                              // 0x0054b3d8: addiu $v0, $gp, -0x7a0c
    v0 = v0 + a3;                                               // 0x0054b3dc: addu $v0, $v0, $a3
    v0 = *(uint8_t*)(v0);                                       // 0x0054b3e0: lbu $v0, 0($v0)
    v0 = v1 & v0;                                               // 0x0054b3e4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x54b4e0;                           // 0x0054b3e8: bnez $v0, 0x54b4e0
    v0 = 1;                                                     // 0x0054b3ec: addiu $v0, $zero, 1
    goto label_0x54b4e0;                                        // 0x0054b3f0: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b3f4: move $v0, $zero
label_0x54b3f8:
    a3 = *(uint8_t*)((a1) + 2);                                 // 0x0054b3f8: lbu $a3, 2($a1)
    if (a3 != 0) goto label_0x54b43c;                           // 0x0054b3fc: bnez $a3, 0x54b43c
    a2 = 2;                                                     // 0x0054b400: addiu $a2, $zero, 2
    v1 = *(int32_t*)((a1) + 0xbb8);                             // 0x0054b404: lw $v1, 0xbb8($a1)
    v1 = v1 & 0x20;                                             // 0x0054b408: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x54b428;                           // 0x0054b40c: beqz $v1, 0x54b428
    /* nop */                                                   // 0x0054b410: nop 
    v0 = v0 & 2;                                                // 0x0054b414: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x54b4dc;                           // 0x0054b418: bnez $v0, 0x54b4dc
    /* nop */                                                   // 0x0054b41c: nop 
    goto label_0x54b4e0;                                        // 0x0054b420: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b424: move $v0, $zero
label_0x54b428:
    v0 = v0 & 1;                                                // 0x0054b428: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x54b4dc;                           // 0x0054b42c: bnez $v0, 0x54b4dc
    /* nop */                                                   // 0x0054b430: nop 
    goto label_0x54b4e0;                                        // 0x0054b434: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b438: move $v0, $zero
label_0x54b43c:
    if (a3 != a2) goto label_0x54b4c0;                          // 0x0054b43c: bne $a3, $a2, 0x54b4c0
    v1 = 0x002496e4;  // gp-0x7a0c                              // 0x0054b440: addiu $v1, $gp, -0x7a0c
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0054b444: lw $a0, 8($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0054b448: lbu $v1, 2($a0)
    if (v1 != a2) goto label_0x54b46c;                          // 0x0054b44c: bne $v1, $a2, 0x54b46c
    /* nop */                                                   // 0x0054b450: nop 
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0054b454: lbu $a0, 3($a0)
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x0054b458: lbu $v1, 3($a1)
    if (a0 != v1) goto label_0x54b49c;                          // 0x0054b45c: bne $a0, $v1, 0x54b49c
    /* nop */                                                   // 0x0054b460: nop 
    goto label_0x54b4e0;                                        // 0x0054b464: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b468: move $v0, $zero
label_0x54b46c:
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x0054b46c: lw $a0, 0x28($a0)
    if (a0 == 0) goto label_0x54b49c;                           // 0x0054b470: beqz $a0, 0x54b49c
    /* nop */                                                   // 0x0054b474: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0054b478: lbu $v1, 2($a0)
    if (v1 != a2) goto label_0x54b49c;                          // 0x0054b47c: bne $v1, $a2, 0x54b49c
    /* nop */                                                   // 0x0054b480: nop 
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0054b484: lbu $a0, 3($a0)
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x0054b488: lbu $v1, 3($a1)
    if (a0 != v1) goto label_0x54b49c;                          // 0x0054b48c: bne $a0, $v1, 0x54b49c
    /* nop */                                                   // 0x0054b490: nop 
    goto label_0x54b4e0;                                        // 0x0054b494: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b498: move $v0, $zero
label_0x54b49c:
    a0 = a3 & 0xff;                                             // 0x0054b49c: andi $a0, $a3, 0xff
    v1 = 0x002496e4;  // gp-0x7a0c                              // 0x0054b4a0: addiu $v1, $gp, -0x7a0c
    v1 = v1 + a0;                                               // 0x0054b4a4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0054b4a8: lbu $v1, 0($v1)
    v0 = v0 & v1;                                               // 0x0054b4ac: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x54b4dc;                           // 0x0054b4b0: bnez $v0, 0x54b4dc
    /* nop */                                                   // 0x0054b4b4: nop 
    goto label_0x54b4e0;                                        // 0x0054b4b8: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b4bc: move $v0, $zero
label_0x54b4c0:
    v1 = v1 + a3;                                               // 0x0054b4c0: addu $v1, $v1, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x0054b4c4: lbu $v1, 0($v1)
    v0 = v0 & v1;                                               // 0x0054b4c8: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x54b4dc;                           // 0x0054b4cc: bnez $v0, 0x54b4dc
    /* nop */                                                   // 0x0054b4d0: nop 
    goto label_0x54b4e0;                                        // 0x0054b4d4: b 0x54b4e0
    v0 = 0;                                                     // 0x0054b4d8: move $v0, $zero
label_0x54b4dc:
    v0 = 1;                                                     // 0x0054b4dc: addiu $v0, $zero, 1
label_0x54b4e0:
    return;                                                     // 0x0054b4e0: jr $ra
}