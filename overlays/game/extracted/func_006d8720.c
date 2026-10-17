void func_006d8720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d8720: lw $v0, -0x5e74($gp)
    if (v0 != 0) goto label_0x6d87a0;                           // 0x006d8724: bnez $v0, 0x6d87a0
    v1 = *(int32_t*)(a0);                                       // 0x006d8728: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d872c: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8730: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d8744;                          // 0x006d8734: bne $a0, $v0, 0x6d8744
    v0 = 0;                                                     // 0x006d8738: move $v0, $zero
    goto label_0x6d8838;                                        // 0x006d873c: b 0x6d8838
    /* nop */                                                   // 0x006d8740: nop 
label_0x6d8744:
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8744: lw $a1, -0x61a8($gp)
    goto label_0x6d8798;                                        // 0x006d8748: b 0x6d8798
    a0 = 2;                                                     // 0x006d874c: addiu $a0, $zero, 2
label_0x6d8750:
    v0 = *(uint8_t*)((a1) + 0x30);                              // 0x006d8750: lbu $v0, 0x30($a1)
    if (v0 != 0) goto label_0x6d8774;                           // 0x006d8754: bnez $v0, 0x6d8774
    /* nop */                                                   // 0x006d8758: nop 
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x006d875c: lw $v0, 0x40($a1)
    if (v0 != v1) goto label_0x6d876c;                          // 0x006d8760: bne $v0, $v1, 0x6d876c
    /* nop */                                                   // 0x006d8764: nop 
    *(uint8_t*)((a1) + 0x3c) = 0;                               // 0x006d8768: sb $zero, 0x3c($a1)
label_0x6d876c:
    goto label_0x6d8798;                                        // 0x006d876c: b 0x6d8798
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8770: lw $a1, 0x28($a1)
label_0x6d8774:
    if (v0 != a0) goto label_0x6d8794;                          // 0x006d8774: bne $v0, $a0, 0x6d8794
    /* nop */                                                   // 0x006d8778: nop 
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x006d877c: lw $v0, 0x40($a1)
    if (v0 != v1) goto label_0x6d878c;                          // 0x006d8780: bne $v0, $v1, 0x6d878c
    /* nop */                                                   // 0x006d8784: nop 
    *(uint8_t*)((a1) + 0x3c) = 0;                               // 0x006d8788: sb $zero, 0x3c($a1)
label_0x6d878c:
    goto label_0x6d8798;                                        // 0x006d878c: b 0x6d8798
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8790: lw $a1, 0x28($a1)
label_0x6d8794:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x006d8794: lw $a1, 0x28($a1)
label_0x6d8798:
    if (a1 != 0) goto label_0x6d8750;                           // 0x006d8798: bnez $a1, 0x6d8750
    /* nop */                                                   // 0x006d879c: nop 
label_0x6d87a0:
    t0 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d87a0: lw $t0, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d87a4: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d87a8: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d87ac: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d87b0: move $v0, $zero
    a3 = 2;                                                     // 0x006d87b4: addiu $a3, $zero, 2
    a2 = t0 << 2;                                               // 0x006d87b8: sll $a2, $t0, 2
    a2 = a2 + t0;                                               // 0x006d87bc: addu $a2, $a2, $t0
    a2 = a2 << 3;                                               // 0x006d87c0: sll $a2, $a2, 3
    a2 = a2 + t0;                                               // 0x006d87c4: addu $a2, $a2, $t0
    a2 = a2 << 2;                                               // 0x006d87c8: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d87cc: addu $a0, $a0, $a2
    t0 = *(int32_t*)(a0);                                       // 0x006d87d0: lw $t0, 0($a0)
    goto label_0x6d8808;                                        // 0x006d87d4: b 0x6d8808
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d87d8: addiu $a1, $a1, 0x5850
label_0x6d87dc:
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x006d87dc: lbu $a0, 1($t0)
    if (a0 == 0) goto label_0x6d87f0;                           // 0x006d87e0: beqz $a0, 0x6d87f0
    /* nop */                                                   // 0x006d87e4: nop 
    if (a0 != a3) goto label_0x6d8800;                          // 0x006d87e8: bne $a0, $a3, 0x6d8800
    /* nop */                                                   // 0x006d87ec: nop 
label_0x6d87f0:
    a0 = *(uint8_t*)((t0) + 2);                                 // 0x006d87f0: lbu $a0, 2($t0)
    if (a0 != v1) goto label_0x6d8800;                          // 0x006d87f4: bne $a0, $v1, 0x6d8800
    /* nop */                                                   // 0x006d87f8: nop 
    *(uint8_t*)(t0) = 0;                                        // 0x006d87fc: sb $zero, 0($t0)
label_0x6d8800:
    v0 = v0 + 1;                                                // 0x006d8800: addiu $v0, $v0, 1
    t0 = t0 + 0x10;                                             // 0x006d8804: addiu $t0, $t0, 0x10
label_0x6d8808:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8808: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d880c: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d8810: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d8814: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d8818: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d881c: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d8820: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d8824: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d8828: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d87dc;                           // 0x006d882c: bnez $a0, 0x6d87dc
    /* nop */                                                   // 0x006d8830: nop 
    v0 = 0;                                                     // 0x006d8834: move $v0, $zero
label_0x6d8838:
    return;                                                     // 0x006d8838: jr $ra
}