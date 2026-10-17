void func_0056c660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c660: lw $t0, -0x5d98($gp)
    t2 = 0;                                                     // 0x0056c664: move $t2, $zero
    a1 = 0x13;                                                  // 0x0056c668: addiu $a1, $zero, 0x13
    goto label_0x56c6c8;                                        // 0x0056c66c: b 0x56c6c8
    a2 = 4;                                                     // 0x0056c670: addiu $a2, $zero, 4
label_0x56c674:
    at = 6 << 16;                                               // 0x0056c674: lui $at, 6
    v1 = t0 + v1;                                               // 0x0056c678: addu $v1, $t0, $v1
    at = v1 + at;                                               // 0x0056c67c: addu $at, $v1, $at
    a3 = *(int32_t*)((at) + -0x40);                             // 0x0056c680: lw $a3, -0x40($at)
    if (a3 == 0) goto label_0x56c6d4;                           // 0x0056c684: beqz $a3, 0x56c6d4
    /* nop */                                                   // 0x0056c688: nop 
    v1 = *(uint8_t*)(a3);                                       // 0x0056c68c: lbu $v1, 0($a3)
    if (v1 == 0) goto label_0x56c6d4;                           // 0x0056c690: beqz $v1, 0x56c6d4
    /* nop */                                                   // 0x0056c694: nop 
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0056c698: lbu $v1, 2($a3)
    if (v1 == a2) goto label_0x56c6bc;                          // 0x0056c69c: beq $v1, $a2, 0x56c6bc
    /* nop */                                                   // 0x0056c6a0: nop 
    if (v1 == a1) goto label_0x56c6b4;                          // 0x0056c6a4: beq $v1, $a1, 0x56c6b4
    /* nop */                                                   // 0x0056c6a8: nop 
    goto label_0x56c6c8;                                        // 0x0056c6ac: b 0x56c6c8
    t2 = t2 + 1;                                                // 0x0056c6b0: addiu $t2, $t2, 1
label_0x56c6b4:
    goto label_0x56c6c4;                                        // 0x0056c6b4: b 0x56c6c4
    t1 = t2;                                                    // 0x0056c6b8: move $t1, $t2
label_0x56c6bc:
    if (t2 == a0) goto label_0x56c6d8;                          // 0x0056c6bc: beq $t2, $a0, 0x56c6d8
    a3 = t1 + 1;                                                // 0x0056c6c0: addiu $a3, $t1, 1
label_0x56c6c4:
    t2 = t2 + 1;                                                // 0x0056c6c4: addiu $t2, $t2, 1
label_0x56c6c8:
    v1 = (t2 < 0x1f4) ? 1 : 0;                                  // 0x0056c6c8: slti $v1, $t2, 0x1f4
    if (v1 != 0) goto label_0x56c674;                           // 0x0056c6cc: bnez $v1, 0x56c674
    v1 = t2 << 2;                                               // 0x0056c6d0: sll $v1, $t2, 2
label_0x56c6d4:
    a3 = t1 + 1;                                                // 0x0056c6d4: addiu $a3, $t1, 1
label_0x56c6d8:
    a2 = 0x13;                                                  // 0x0056c6d8: addiu $a2, $zero, 0x13
    a0 = 6;                                                     // 0x0056c6dc: addiu $a0, $zero, 6
    goto label_0x56c788;                                        // 0x0056c6e0: b 0x56c788
    a1 = 7;                                                     // 0x0056c6e4: addiu $a1, $zero, 7
label_0x56c6e8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c6e8: lw $v1, -0x5d98($gp)
    t1 = a3 << 2;                                               // 0x0056c6ec: sll $t1, $a3, 2
    at = 6 << 16;                                               // 0x0056c6f0: lui $at, 6
    v1 = v1 + t1;                                               // 0x0056c6f4: addu $v1, $v1, $t1
    at = v1 + at;                                               // 0x0056c6f8: addu $at, $v1, $at
    t0 = *(int32_t*)((at) + -0x40);                             // 0x0056c6fc: lw $t0, -0x40($at)
    if (t0 == 0) goto label_0x56c794;                           // 0x0056c700: beqz $t0, 0x56c794
    /* nop */                                                   // 0x0056c704: nop 
    v1 = *(uint8_t*)(t0);                                       // 0x0056c708: lbu $v1, 0($t0)
    if (v1 == 0) goto label_0x56c794;                           // 0x0056c70c: beqz $v1, 0x56c794
    /* nop */                                                   // 0x0056c710: nop 
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x0056c714: lbu $v1, 2($t0)
    if (v1 == a2) goto label_0x56c794;                          // 0x0056c718: beq $v1, $a2, 0x56c794
    /* nop */                                                   // 0x0056c71c: nop 
    if (v1 == a1) goto label_0x56c738;                          // 0x0056c720: beq $v1, $a1, 0x56c738
    /* nop */                                                   // 0x0056c724: nop 
    if (v1 == a0) goto label_0x56c738;                          // 0x0056c728: beq $v1, $a0, 0x56c738
    /* nop */                                                   // 0x0056c72c: nop 
    goto label_0x56c788;                                        // 0x0056c730: b 0x56c788
    a3 = a3 + 1;                                                // 0x0056c734: addiu $a3, $a3, 1
label_0x56c738:
    t0 = *(int32_t*)((t0) + 0x64);                              // 0x0056c738: lw $t0, 0x64($t0)
    v1 = *(uint8_t*)(t0);                                       // 0x0056c73c: lbu $v1, 0($t0)
    if (v1 == 0) goto label_0x56c784;                           // 0x0056c740: beqz $v1, 0x56c784
    /* nop */                                                   // 0x0056c744: nop 
label_0x56c748:
    t0 = t0 + -1;                                               // 0x0056c748: addiu $t0, $t0, -1
    v1 = *(uint8_t*)(t0);                                       // 0x0056c74c: lbu $v1, 0($t0)
    /* nop */                                                   // 0x0056c750: nop 
    /* nop */                                                   // 0x0056c754: nop 
    /* nop */                                                   // 0x0056c758: nop 
    if (v1 != 0) goto label_0x56c748;                           // 0x0056c75c: bnez $v1, 0x56c748
    /* nop */                                                   // 0x0056c760: nop 
    t0 = t0 + 1;                                                // 0x0056c764: addiu $t0, $t0, 1
    at = 6 << 16;                                               // 0x0056c768: lui $at, 6
    *(uint8_t*)(t0) = 0;                                        // 0x0056c76c: sb $zero, 0($t0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c770: lw $v1, -0x5d98($gp)
    v1 = v1 + t1;                                               // 0x0056c774: addu $v1, $v1, $t1
    at = v1 + at;                                               // 0x0056c778: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056c77c: lw $v1, -0x40($at)
    *(uint32_t*)((v1) + 0x64) = t0;                             // 0x0056c780: sw $t0, 0x64($v1)
label_0x56c784:
    a3 = a3 + 1;                                                // 0x0056c784: addiu $a3, $a3, 1
label_0x56c788:
    v1 = (a3 < 0x1f4) ? 1 : 0;                                  // 0x0056c788: slti $v1, $a3, 0x1f4
    if (v1 != 0) goto label_0x56c6e8;                           // 0x0056c78c: bnez $v1, 0x56c6e8
    /* nop */                                                   // 0x0056c790: nop 
label_0x56c794:
    return;                                                     // 0x0056c794: jr $ra
}