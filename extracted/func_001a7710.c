void func_001a7710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = ((unsigned)a0 < (unsigned)3) ? 1 : 0;                  // 0x001a7710: sltiu $at, $a0, 3
    if (at != 0) goto label_0x1a7724;                           // 0x001a7714: bnez $at, 0x1a7724
    v0 = ((unsigned)a1 < (unsigned)0xa) ? 1 : 0;                // 0x001a7718: sltiu $v0, $a1, 0xa
    goto label_0x1a77c8;                                        // 0x001a771c: b 0x1a77c8
    v0 = -3;                                                    // 0x001a7720: addiu $v0, $zero, -3
label_0x1a7724:
    if (v0 != 0) goto label_0x1a7734;                           // 0x001a7724: bnez $v0, 0x1a7734
    at = 0x2a << 16;                                            // 0x001a7728: lui $at, 0x2a
    goto label_0x1a77c8;                                        // 0x001a772c: b 0x1a77c8
    v0 = -2;                                                    // 0x001a7730: addiu $v0, $zero, -2
label_0x1a7734:
    v0 = 0x2a << 16;                                            // 0x001a7734: lui $v0, 0x2a
    t1 = g_002a0f70;  // Global at 0x002a0f70                   // 0x001a7738: lw $t1, 0xf70($at)
    v0 = 0x002a0f80;  // v0 + 0xf80                             // 0x001a773c: addiu $v0, $v0, 0xf80
    v1 = t1 << 1;                                               // 0x001a7740: sll $v1, $t1, 1
    v1 = v1 + t1;                                               // 0x001a7744: addu $v1, $v1, $t1
    v1 = v1 << 2;                                               // 0x001a7748: sll $v1, $v1, 2
    t1 = v0 + v1;                                               // 0x001a774c: addu $t1, $v0, $v1
    v0 = *(int32_t*)(t1);                                       // 0x001a7750: lw $v0, 0($t1)
    if (v0 < 0) goto label_0x1a7764;                            // 0x001a7754: bltz $v0, 0x1a7764
    v1 = a0 + 1;                                                // 0x001a7758: addiu $v1, $a0, 1
    goto label_0x1a77c8;                                        // 0x001a775c: b 0x1a77c8
    v0 = -1;                                                    // 0x001a7760: addiu $v0, $zero, -1
label_0x1a7764:
    v0 = (int64_t)a2 << 0x30;                                   // 0x001a7764: dsll32 $v0, $a2, 0x10
    a0 = v1 << 6;                                               // 0x001a7768: sll $a0, $v1, 6
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001a776c: dsra32 $v0, $v0, 0x10
    a1 = a1 | a0;                                               // 0x001a7770: or $a1, $a1, $a0
    v1 = v0 & 0xffff;                                           // 0x001a7774: andi $v1, $v0, 0xffff
    a0 = a1 << 0x10;                                            // 0x001a7778: sll $a0, $a1, 0x10
    v0 = 0x4400 << 16;                                          // 0x001a777c: lui $v0, 0x4400
    v1 = a0 | v1;                                               // 0x001a7780: or $v1, $a0, $v1
    at = 0x2a << 16;                                            // 0x001a7784: lui $at, 0x2a
    v1 = (int64_t)v1 << 0x28;                                   // 0x001a7788: dsll32 $v1, $v1, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x001a778c: dsrl32 $v1, $v1, 8
    v0 = v1 | v0;                                               // 0x001a7790: or $v0, $v1, $v0
    *(uint32_t*)(t1) = v0;                                      // 0x001a7794: sw $v0, 0($t1)
    *(uint8_t*)((t1) + 4) = a3;                                 // 0x001a7798: sb $a3, 4($t1)
    *(uint8_t*)((t1) + 5) = t0;                                 // 0x001a779c: sb $t0, 5($t1)
    v0 = g_002a0f70;  // Global at 0x002a0f70                   // 0x001a77a0: lw $v0, 0xf70($at)
    v1 = v0 + 1;                                                // 0x001a77a4: addiu $v1, $v0, 1
    if (v1 >= 0) goto label_0x1a77bc;                           // 0x001a77a8: bgez $v1, 0x1a77bc
    v0 = v1 & 0x1f;                                             // 0x001a77ac: andi $v0, $v1, 0x1f
    if (v0 == 0) goto label_0x1a77bc;                           // 0x001a77b0: beqz $v0, 0x1a77bc
    /* nop */                                                   // 0x001a77b4: nop 
    v0 = v0 + -0x20;                                            // 0x001a77b8: addiu $v0, $v0, -0x20
label_0x1a77bc:
    at = 0x2a << 16;                                            // 0x001a77bc: lui $at, 0x2a
    g_002a0f70 = v0;  // Global at 0x002a0f70                   // 0x001a77c0: sw $v0, 0xf70($at)
    v0 = 0;                                                     // 0x001a77c4: move $v0, $zero
label_0x1a77c8:
    return;                                                     // 0x001a77c8: jr $ra
}