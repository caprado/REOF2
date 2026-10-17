void func_006d85f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d85f0: lw $v0, -0x5e74($gp)
    if (v0 != 0) goto label_0x6d8674;                           // 0x006d85f4: bnez $v0, 0x6d8674
    v1 = *(int32_t*)(a0);                                       // 0x006d85f8: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d85fc: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8600: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d8614;                          // 0x006d8604: bne $a0, $v0, 0x6d8614
    v0 = 0;                                                     // 0x006d8608: move $v0, $zero
    goto label_0x6d8710;                                        // 0x006d860c: b 0x6d8710
    /* nop */                                                   // 0x006d8610: nop 
label_0x6d8614:
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8614: lw $a2, -0x61a8($gp)
    a1 = 1;                                                     // 0x006d8618: addiu $a1, $zero, 1
    goto label_0x6d866c;                                        // 0x006d861c: b 0x6d866c
    a0 = 2;                                                     // 0x006d8620: addiu $a0, $zero, 2
label_0x6d8624:
    v0 = *(uint8_t*)((a2) + 0x30);                              // 0x006d8624: lbu $v0, 0x30($a2)
    if (v0 != 0) goto label_0x6d8648;                           // 0x006d8628: bnez $v0, 0x6d8648
    /* nop */                                                   // 0x006d862c: nop 
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x006d8630: lw $v0, 0x40($a2)
    if (v0 != v1) goto label_0x6d8640;                          // 0x006d8634: bne $v0, $v1, 0x6d8640
    /* nop */                                                   // 0x006d8638: nop 
    *(uint8_t*)((a2) + 0x3c) = a1;                              // 0x006d863c: sb $a1, 0x3c($a2)
label_0x6d8640:
    goto label_0x6d866c;                                        // 0x006d8640: b 0x6d866c
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006d8644: lw $a2, 0x28($a2)
label_0x6d8648:
    if (v0 != a0) goto label_0x6d8668;                          // 0x006d8648: bne $v0, $a0, 0x6d8668
    /* nop */                                                   // 0x006d864c: nop 
    v0 = *(int32_t*)((a2) + 0x40);                              // 0x006d8650: lw $v0, 0x40($a2)
    if (v0 != v1) goto label_0x6d8660;                          // 0x006d8654: bne $v0, $v1, 0x6d8660
    /* nop */                                                   // 0x006d8658: nop 
    *(uint8_t*)((a2) + 0x3c) = a1;                              // 0x006d865c: sb $a1, 0x3c($a2)
label_0x6d8660:
    goto label_0x6d866c;                                        // 0x006d8660: b 0x6d866c
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006d8664: lw $a2, 0x28($a2)
label_0x6d8668:
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006d8668: lw $a2, 0x28($a2)
label_0x6d866c:
    if (a2 != 0) goto label_0x6d8624;                           // 0x006d866c: bnez $a2, 0x6d8624
    /* nop */                                                   // 0x006d8670: nop 
label_0x6d8674:
    t1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8674: lw $t1, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d8678: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d867c: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d8680: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d8684: move $v0, $zero
    a3 = 1;                                                     // 0x006d8688: addiu $a3, $zero, 1
    t0 = 2;                                                     // 0x006d868c: addiu $t0, $zero, 2
    a2 = t1 << 2;                                               // 0x006d8690: sll $a2, $t1, 2
    a2 = a2 + t1;                                               // 0x006d8694: addu $a2, $a2, $t1
    a2 = a2 << 3;                                               // 0x006d8698: sll $a2, $a2, 3
    a2 = a2 + t1;                                               // 0x006d869c: addu $a2, $a2, $t1
    a2 = a2 << 2;                                               // 0x006d86a0: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d86a4: addu $a0, $a0, $a2
    t1 = *(int32_t*)(a0);                                       // 0x006d86a8: lw $t1, 0($a0)
    goto label_0x6d86e0;                                        // 0x006d86ac: b 0x6d86e0
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d86b0: addiu $a1, $a1, 0x5850
label_0x6d86b4:
    a0 = *(uint8_t*)((t1) + 1);                                 // 0x006d86b4: lbu $a0, 1($t1)
    if (a0 == 0) goto label_0x6d86c8;                           // 0x006d86b8: beqz $a0, 0x6d86c8
    /* nop */                                                   // 0x006d86bc: nop 
    if (a0 != t0) goto label_0x6d86d8;                          // 0x006d86c0: bne $a0, $t0, 0x6d86d8
    /* nop */                                                   // 0x006d86c4: nop 
label_0x6d86c8:
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x006d86c8: lbu $a0, 2($t1)
    if (a0 != v1) goto label_0x6d86d8;                          // 0x006d86cc: bne $a0, $v1, 0x6d86d8
    /* nop */                                                   // 0x006d86d0: nop 
    *(uint8_t*)(t1) = a3;                                       // 0x006d86d4: sb $a3, 0($t1)
label_0x6d86d8:
    v0 = v0 + 1;                                                // 0x006d86d8: addiu $v0, $v0, 1
    t1 = t1 + 0x10;                                             // 0x006d86dc: addiu $t1, $t1, 0x10
label_0x6d86e0:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d86e0: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d86e4: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d86e8: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d86ec: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d86f0: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d86f4: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d86f8: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d86fc: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d8700: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d86b4;                           // 0x006d8704: bnez $a0, 0x6d86b4
    /* nop */                                                   // 0x006d8708: nop 
    v0 = 0;                                                     // 0x006d870c: move $v0, $zero
label_0x6d8710:
    return;                                                     // 0x006d8710: jr $ra
}