void func_006d76e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b274;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d76e0: lw $v1, -0x5e7c($gp)
    if (v1 != 0) goto label_0x6d7750;                           // 0x006d76e4: bnez $v1, 0x6d7750
    a1 = v1 << 6;                                               // 0x006d76e8: sll $a1, $v1, 6
    v1 = (unsigned)a0 >> 5;                                     // 0x006d76ec: srl $v1, $a0, 5
    a1 = a0 & 0x1f;                                             // 0x006d76f0: andi $a1, $a0, 0x1f
    t0 = v1 << 2;                                               // 0x006d76f4: sll $t0, $v1, 2
    v1 = 1;                                                     // 0x006d76f8: addiu $v1, $zero, 1
    a0 = v1 << a1;                                              // 0x006d76fc: sllv $a0, $v1, $a1
    v1 = 0x49 << 16;                                            // 0x006d7700: lui $v1, 0x49
    t1 = ~(a0 | 0);                                             // 0x006d7704: nor $t1, $a0, $zero
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006d7708: addiu $v1, $v1, -0x190
    a3 = v1 + t0;                                               // 0x006d770c: addu $a3, $v1, $t0
    v1 = 0x49 << 16;                                            // 0x006d7710: lui $v1, 0x49
    a2 = *(int32_t*)(a3);                                       // 0x006d7714: lw $a2, 0($a3)
    v1 = 0x0048feb0;  // v1 + -0x150                            // 0x006d7718: addiu $v1, $v1, -0x150
    a1 = v1 + t0;                                               // 0x006d771c: addu $a1, $v1, $t0
    v1 = 0x49 << 16;                                            // 0x006d7720: lui $v1, 0x49
    v1 = 0x0048fef0;  // v1 + -0x110                            // 0x006d7724: addiu $v1, $v1, -0x110
    a0 = v1 + t0;                                               // 0x006d7728: addu $a0, $v1, $t0
    v1 = a2 & t1;                                               // 0x006d772c: and $v1, $a2, $t1
    *(uint32_t*)(a3) = v1;                                      // 0x006d7730: sw $v1, 0($a3)
    v1 = *(int32_t*)(a1);                                       // 0x006d7734: lw $v1, 0($a1)
    v1 = v1 & t1;                                               // 0x006d7738: and $v1, $v1, $t1
    *(uint32_t*)(a1) = v1;                                      // 0x006d773c: sw $v1, 0($a1)
    v1 = *(int32_t*)(a0);                                       // 0x006d7740: lw $v1, 0($a0)
    v1 = v1 & t1;                                               // 0x006d7744: and $v1, $v1, $t1
    goto label_0x6d7784;                                        // 0x006d7748: b 0x6d7784
    *(uint32_t*)(a0) = v1;                                      // 0x006d774c: sw $v1, 0($a0)
label_0x6d7750:
    a2 = a0 & 0x1f;                                             // 0x006d7750: andi $a2, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x006d7754: srl $v1, $a0, 5
    a0 = 1;                                                     // 0x006d7758: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x006d775c: sll $v1, $v1, 2
    a0 = a0 << a2;                                              // 0x006d7760: sllv $a0, $a0, $a2
    a2 = ~(a0 | 0);                                             // 0x006d7764: nor $a2, $a0, $zero
    a0 = 0x49 << 16;                                            // 0x006d7768: lui $a0, 0x49
    a0 = 0x0048fe30;  // a0 + -0x1d0                            // 0x006d776c: addiu $a0, $a0, -0x1d0
    a0 = a0 + a1;                                               // 0x006d7770: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x006d7774: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006d7778: lw $v1, 0($a0)
    v1 = v1 & a2;                                               // 0x006d777c: and $v1, $v1, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x006d7780: sw $v1, 0($a0)
label_0x6d7784:
    return;                                                     // 0x006d7784: jr $ra
}