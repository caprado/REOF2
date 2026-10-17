void func_005d16a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d16a0: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x005d16a4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d16a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d16ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d16b0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d16b4: move $s1, $a0
    v1 = g_0062d898;  // Global at 0x0062d898                   // 0x005d16b8: lw $v1, -0x2768($at)
    s0 = a2;                                                    // 0x005d16bc: move $s0, $a2
    a0 = s0 + 1;                                                // 0x005d16c0: addiu $a0, $s0, 1
    at = 0x63 << 16;                                            // 0x005d16c4: lui $at, 0x63
    v0 = g_0062d8a0;  // Global at 0x0062d8a0                   // 0x005d16c8: lw $v0, -0x2760($at)
    at = 0x63 << 16;                                            // 0x005d16cc: lui $at, 0x63
    a1 = g_0062d890;  // Global at 0x0062d890                   // 0x005d16d0: lw $a1, -0x2770($at)
    func_00552f10();  // 552f10                                 // 0x005d16d4: jal 0x552f10
    a2 = v1 | v0;                                               // 0x005d16d8: or $a2, $v1, $v0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d16dc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d16e0: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x005d16e4: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5d179c;                          // 0x005d16e8: beq $v1, $v0, 0x5d179c
    /* nop */                                                   // 0x005d16ec: nop 
    v0 = 1;                                                     // 0x005d16f0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5d170c;                          // 0x005d16f4: beq $v1, $v0, 0x5d170c
    a0 = s0 + 9;                                                // 0x005d16f8: addiu $a0, $s0, 9
    if (v1 == 0) goto label_0x5d17a8;                           // 0x005d16fc: beqz $v1, 0x5d17a8
    v0 = 0;                                                     // 0x005d1700: move $v0, $zero
    goto label_0x5d17a8;                                        // 0x005d1704: b 0x5d17a8
    /* nop */                                                   // 0x005d1708: nop 
label_0x5d170c:
    a1 = 0;                                                     // 0x005d170c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d1710: jal 0x107c70
    a2 = 0x14;                                                  // 0x005d1714: addiu $a2, $zero, 0x14
    a0 = 0x60 << 16;                                            // 0x005d1718: lui $a0, 0x60
    a1 = 0x32;                                                  // 0x005d171c: addiu $a1, $zero, 0x32
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005d1720: addiu $a0, $a0, -0x2c80
    func_005b2560();  // 5b2560                                 // 0x005d1724: jal 0x5b2560
    a2 = s0 + 1;                                                // 0x005d1728: addiu $a2, $s0, 1
    v1 = -1;                                                    // 0x005d172c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5d1764;                          // 0x005d1730: beq $v0, $v1, 0x5d1764
    v1 = v0 << 1;                                               // 0x005d1734: sll $v1, $v0, 1
    a0 = s0 + 9;                                                // 0x005d1738: addiu $a0, $s0, 9
    v1 = v1 + v0;                                               // 0x005d173c: addu $v1, $v1, $v0
    a2 = 0x10;                                                  // 0x005d1740: addiu $a2, $zero, 0x10
    v0 = 0x60 << 16;                                            // 0x005d1744: lui $v0, 0x60
    v1 = v1 << 4;                                               // 0x005d1748: sll $v1, $v1, 4
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005d174c: addiu $v0, $v0, -0x2c80
    v0 = v0 + v1;                                               // 0x005d1750: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005d1754: jal 0x10b2a0
    a1 = v0 + 8;                                                // 0x005d1758: addiu $a1, $v0, 8
    goto label_0x5d1790;                                        // 0x005d175c: b 0x5d1790
    a0 = s1 + 0x1252;                                           // 0x005d1760: addiu $a0, $s1, 0x1252
label_0x5d1764:
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005d1764: lb $v0, 1($s0)
    if (v0 != 0) goto label_0x5d178c;                           // 0x005d1768: bnez $v0, 0x5d178c
    a0 = s0 + 1;                                                // 0x005d176c: addiu $a0, $s0, 1
    a1 = 0;                                                     // 0x005d1770: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d1774: jal 0x107c70
    a2 = 8;                                                     // 0x005d1778: addiu $a2, $zero, 8
    a0 = s0 + 9;                                                // 0x005d177c: addiu $a0, $s0, 9
    a1 = 0;                                                     // 0x005d1780: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d1784: jal 0x107c70
    a2 = 0x14;                                                  // 0x005d1788: addiu $a2, $zero, 0x14
label_0x5d178c:
    a0 = s1 + 0x1252;                                           // 0x005d178c: addiu $a0, $s1, 0x1252
label_0x5d1790:
    a1 = 0;                                                     // 0x005d1790: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d1794: jal 0x107c70
    a2 = 0x19e;                                                 // 0x005d1798: addiu $a2, $zero, 0x19e
label_0x5d179c:
    func_00554fa0();  // 554fa0                                 // 0x005d179c: jal 0x554fa0
    /* nop */                                                   // 0x005d17a0: nop 
    v0 = 1;                                                     // 0x005d17a4: addiu $v0, $zero, 1
label_0x5d17a8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d17a8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d17ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d17b0: lq $s0, 0($sp)
    return;                                                     // 0x005d17b4: jr $ra
    sp = sp + 0x30;                                             // 0x005d17b8: addiu $sp, $sp, 0x30
}