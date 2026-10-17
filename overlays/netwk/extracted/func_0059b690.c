void func_0059b690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)(a0);                                       // 0x0059b690: lbu $v0, 0($a0)
    at = (v0 < 0xa0) ? 1 : 0;                                   // 0x0059b694: slti $at, $v0, 0xa0
    if (at == 0) goto label_0x59b6ac;                           // 0x0059b698: beqz $at, 0x59b6ac
    v1 = 1;                                                     // 0x0059b69c: addiu $v1, $zero, 1
    *(uint32_t*)(a2) = v1;                                      // 0x0059b6a0: sw $v1, 0($a2)
    goto label_0x59b7b0;                                        // 0x0059b6a4: b 0x59b7b0
    v0 = 0;                                                     // 0x0059b6a8: move $v0, $zero
label_0x59b6ac:
    v0 = v0 & 0xff;                                             // 0x0059b6ac: andi $v0, $v0, 0xff
    a3 = 0x5e << 16;                                            // 0x0059b6b0: lui $a3, 0x5e
    v0 = v0 + -0xa0;                                            // 0x0059b6b4: addiu $v0, $v0, -0xa0
    t0 = 0x5e << 16;                                            // 0x0059b6b8: lui $t0, 0x5e
    t1 = v0 & 0xff;                                             // 0x0059b6bc: andi $t1, $v0, 0xff
    t2 = 0x5e << 16;                                            // 0x0059b6c0: lui $t2, 0x5e
    v0 = 0x5e << 16;                                            // 0x0059b6c4: lui $v0, 0x5e
    a3 = 0x005e6c82;  // a3 + 0x6c82                            // 0x0059b6c8: addiu $a3, $a3, 0x6c82
    t1 = t1 << 1;                                               // 0x0059b6cc: sll $t1, $t1, 1
    v0 = 0x005e6c80;  // v0 + 0x6c80                            // 0x0059b6d0: addiu $v0, $v0, 0x6c80
    a3 = a3 + t1;                                               // 0x0059b6d4: addu $a3, $a3, $t1
    v0 = v0 + t1;                                               // 0x0059b6d8: addu $v0, $v0, $t1
    a3 = *(int16_t*)(a3);                                       // 0x0059b6dc: lh $a3, 0($a3)
    t0 = 0x005e6680;  // t0 + 0x6680                            // 0x0059b6e0: addiu $t0, $t0, 0x6680
    v0 = *(int16_t*)(v0);                                       // 0x0059b6e4: lh $v0, 0($v0)
    t2 = 0x005e6580;  // t2 + 0x6580                            // 0x0059b6e8: addiu $t2, $t2, 0x6580
    t3 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059b6ec: lw $t3, -0x5cd8($gp)
    a3 = a3 << 2;                                               // 0x0059b6f0: sll $a3, $a3, 2
    v0 = v0 << 2;                                               // 0x0059b6f4: sll $v0, $v0, 2
    a3 = t0 + a3;                                               // 0x0059b6f8: addu $a3, $t0, $a3
    t4 = t0 + v0;                                               // 0x0059b6fc: addu $t4, $t0, $v0
    t1 = (t3 < 3) ? 1 : 0;                                      // 0x0059b700: slti $t1, $t3, 3
    goto label_0x59b79c;                                        // 0x0059b704: b 0x59b79c
    v0 = a3 + -4;                                               // 0x0059b708: addiu $v0, $a3, -4
label_0x59b70c:
    a3 = *(uint8_t*)((v0) + 2);                                 // 0x0059b70c: lbu $a3, 2($v0)
    t7 = a0 + 1;                                                // 0x0059b710: addiu $t7, $a0, 1
    t5 = a1 + -1;                                               // 0x0059b714: addiu $t5, $a1, -1
    t3 = 1;                                                     // 0x0059b718: addiu $t3, $zero, 1
    t8 = t2 + a3;                                               // 0x0059b71c: addu $t8, $t2, $a3
    a3 = *(uint8_t*)(t8);                                       // 0x0059b720: lbu $a3, 0($t8)
    t6 = a3 + -1;                                               // 0x0059b724: addiu $t6, $a3, -1
    t8 = t8 + 1;                                                // 0x0059b728: addiu $t8, $t8, 1
label_0x59b72c:
    if (t6 != 0) goto label_0x59b748;                           // 0x0059b72c: bnez $t6, 0x59b748
    at = (v1 < t3) ? 1 : 0;                                     // 0x0059b730: slt $at, $v1, $t3
    if (at == 0) goto label_0x59b740;                           // 0x0059b734: beqz $at, 0x59b740
    /* nop */                                                   // 0x0059b738: nop 
    v1 = t3;                                                    // 0x0059b73c: move $v1, $t3
label_0x59b740:
    goto label_0x59b7b0;                                        // 0x0059b740: b 0x59b7b0
    *(uint32_t*)(a2) = v1;                                      // 0x0059b744: sw $v1, 0($a2)
label_0x59b748:
    if (t5 != 0) goto label_0x59b760;                           // 0x0059b748: bnez $t5, 0x59b760
    /* nop */                                                   // 0x0059b74c: nop 
    if (t1 != 0) goto label_0x59b798;                           // 0x0059b750: bnez $t1, 0x59b798
    /* nop */                                                   // 0x0059b754: nop 
    goto label_0x59b7b0;                                        // 0x0059b758: b 0x59b7b0
    v0 = -1;                                                    // 0x0059b75c: addiu $v0, $zero, -1
label_0x59b760:
    t0 = *(uint8_t*)(t8);                                       // 0x0059b760: lbu $t0, 0($t8)
    a3 = *(uint8_t*)(t7);                                       // 0x0059b764: lbu $a3, 0($t7)
    if (t0 == a3) goto label_0x59b784;                          // 0x0059b768: beq $t0, $a3, 0x59b784
    t3 = t3 + 1;                                                // 0x0059b76c: addiu $t3, $t3, 1
    at = (v1 < t3) ? 1 : 0;                                     // 0x0059b770: slt $at, $v1, $t3
    if (at == 0) goto label_0x59b798;                           // 0x0059b774: beqz $at, 0x59b798
    /* nop */                                                   // 0x0059b778: nop 
    goto label_0x59b798;                                        // 0x0059b77c: b 0x59b798
    v1 = t3;                                                    // 0x0059b780: move $v1, $t3
label_0x59b784:
    t7 = t7 + 1;                                                // 0x0059b784: addiu $t7, $t7, 1
    t8 = t8 + 1;                                                // 0x0059b788: addiu $t8, $t8, 1
    t5 = t5 + -1;                                               // 0x0059b78c: addiu $t5, $t5, -1
    goto label_0x59b72c;                                        // 0x0059b790: b 0x59b72c
    t6 = t6 + -1;                                               // 0x0059b794: addiu $t6, $t6, -1
label_0x59b798:
    v0 = v0 + -4;                                               // 0x0059b798: addiu $v0, $v0, -4
label_0x59b79c:
    at = ((unsigned)v0 < (unsigned)t4) ? 1 : 0;                 // 0x0059b79c: sltu $at, $v0, $t4
    if (at == 0) goto label_0x59b70c;                           // 0x0059b7a0: beqz $at, 0x59b70c
    /* nop */                                                   // 0x0059b7a4: nop 
    *(uint32_t*)(a2) = v1;                                      // 0x0059b7a8: sw $v1, 0($a2)
    v0 = 0;                                                     // 0x0059b7ac: move $v0, $zero
label_0x59b7b0:
    return;                                                     // 0x0059b7b0: jr $ra
}