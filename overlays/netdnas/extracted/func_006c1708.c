void func_006c1708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0x16);                              // 0x006c1708: lbu $v0, 0x16($a0)
    a1 = a1 & 0xc0;                                             // 0x006c170c: andi $a1, $a1, 0xc0
    a3 = a3 & 0x2f;                                             // 0x006c1710: andi $a3, $a3, 0x2f
    v1 = a1 | a3;                                               // 0x006c1714: or $v1, $a1, $a3
    v0 = v0 | 8;                                                // 0x006c1718: ori $v0, $v0, 8
    *(uint8_t*)((a0) + 0x14) = v1;                              // 0x006c171c: sb $v1, 0x14($a0)
    if (a1 != 0) goto label_0x6c173c;                           // 0x006c1720: bnez $a1, 0x6c173c
    *(uint8_t*)((a0) + 0x16) = v0;                              // 0x006c1724: sb $v0, 0x16($a0)
    v0 = a2 + -0x10;                                            // 0x006c1728: addiu $v0, $a2, -0x10
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006c172c: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6c173c;                           // 0x006c1730: beqz $v0, 0x6c173c
    v0 = v1 | 0x20;                                             // 0x006c1734: ori $v0, $v1, 0x20
    *(uint8_t*)((a0) + 0x14) = v0;                              // 0x006c1738: sb $v0, 0x14($a0)
label_0x6c173c:
    return;                                                     // 0x006c173c: jr $ra
    *(uint32_t*)((a0) + 0x10) = a2;                             // 0x006c1740: sw $a2, 0x10($a0)
}