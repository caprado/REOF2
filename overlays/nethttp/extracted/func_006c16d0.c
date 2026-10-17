void func_006c16d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c16d0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006c16d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c16d8: sd $s3, 0x30($sp)
    s0 = a0;                                                    // 0x006c16dc: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c16e0: sd $s2, 0x20($sp)
    a0 = 0;                                                     // 0x006c16e4: move $a0, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c16e8: sd $s1, 0x10($sp)
    s3 = 0 | 0x9000;                                            // 0x006c16ec: ori $s3, $zero, 0x9000
    s3 = s3 << 0x16;  // 64-bit                                 // 0x006c16f0: dsll $s3, $s3, 0x16
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c16f4: sd $ra, 0x40($sp)
    s1 = 0;                                                     // 0x006c16f8: move $s1, $zero
    s2 = 1;                                                     // 0x006c16fc: addiu $s2, $zero, 1
label_0x6c1700:
    if (a0 != 0) goto label_0x6c174c;                           // 0x006c1700: bnez $a0, 0x6c174c
    v1 = *(uint8_t*)((s0) + 0x14);                              // 0x006c1704: lbu $v1, 0x14($s0)
    v0 = v1 & 8;                                                // 0x006c1708: andi $v0, $v1, 8
    if (v0 != 0) { *(uint8_t*)((s0) + 0x15) = 0; goto label_0x6c176c; }  // 0x006c170c: bnezl $v0, 0x6c176c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1710: sb $zero, 0x15($s0)
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006c1714: ld $v0, 0x10($s0)
    v0 = v0 & s3;                                               // 0x006c1718: and $v0, $v0, $s3
    if (v0 == 0) goto label_0x6c1750;                           // 0x006c171c: beqz $v0, 0x6c1750
    v0 = v1 & 8;                                                // 0x006c1720: andi $v0, $v1, 8
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c1724: lbu $v0, 0x16($s0)
    v0 = v0 & 4;                                                // 0x006c1728: andi $v0, $v0, 4
    if (v0 == 0) { *(uint64_t*)(s0) = 0; goto label_0x6c1738; } // 0x006c172c: beqzl $v0, 0x6c1738
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1730: sd $zero, 0($s0)
    *(uint64_t*)(s0) = s2;                                      // 0x006c1734: sd $s2, 0($s0)
label_0x6c1738:
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006c1738: lw $v0, 0x20($s0)
    if (v0 == 0) goto label_0x6c174c;                           // 0x006c173c: beqz $v0, 0x6c174c
    *(uint8_t*)((s0) + 0x15) = 0;                               // 0x006c1740: sb $zero, 0x15($s0)
    goto label_0x6c1700;                                        // 0x006c1744: b 0x6c1700
    s0 = v0;                                                    // 0x006c1748: move $s0, $v0
label_0x6c174c:
    v0 = v1 & 8;                                                // 0x006c174c: andi $v0, $v1, 8
label_0x6c1750:
    if (v0 == 0) goto label_0x6c1760;                           // 0x006c1750: beqz $v0, 0x6c1760
    /* nop */                                                   // 0x006c1754: nop 
    goto label_0x6c176c;                                        // 0x006c1758: b 0x6c176c
    *(uint8_t*)((s0) + 0x15) = 0;                               // 0x006c175c: sb $zero, 0x15($s0)
label_0x6c1760:
    func_006c17f0();  // 6c17f0                                 // 0x006c1760: jal 0x6c17f0
    a0 = s0;                                                    // 0x006c1764: move $a0, $s0
    *(uint8_t*)((s0) + 0x15) = v0;                              // 0x006c1768: sb $v0, 0x15($s0)
label_0x6c176c:
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c176c: lbu $v0, 0x16($s0)
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006c1770: lw $a1, 0x18($s0)
    v0 = v0 & 0xf7;                                             // 0x006c1774: andi $v0, $v0, 0xf7
    if (a1 == 0) goto label_0x6c179c;                           // 0x006c1778: beqz $a1, 0x6c179c
    *(uint8_t*)((s0) + 0x16) = v0;                              // 0x006c177c: sb $v0, 0x16($s0)
    v0 = *(uint8_t*)((s0) + 0x15);                              // 0x006c1780: lbu $v0, 0x15($s0)
    a0 = *(int64_t*)(s0);                                       // 0x006c1784: ld $a0, 0($s0)
    v1 = *(int64_t*)(a1);                                       // 0x006c1788: ld $v1, 0($a1)
    v0 = v0 + a0;  // 64-bit                                    // 0x006c178c: daddu $v0, $v0, $a0
    v1 = v1 + v0;  // 64-bit                                    // 0x006c1790: daddu $v1, $v1, $v0
    goto label_0x6c17ac;                                        // 0x006c1794: b 0x6c17ac
    *(uint64_t*)(a1) = v1;                                      // 0x006c1798: sd $v1, 0($a1)
label_0x6c179c:
    v1 = *(uint8_t*)((s0) + 0x15);                              // 0x006c179c: lbu $v1, 0x15($s0)
    v0 = *(int64_t*)(s0);                                       // 0x006c17a0: ld $v0, 0($s0)
    v0 = v0 + v1;  // 64-bit                                    // 0x006c17a4: daddu $v0, $v0, $v1
    s1 = s1 + v0;  // 64-bit                                    // 0x006c17a8: daddu $s1, $s1, $v0
label_0x6c17ac:
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c17ac: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x6c17c0;                           // 0x006c17b0: beqz $v0, 0x6c17c0
    a0 = 0;                                                     // 0x006c17b4: move $a0, $zero
    goto label_0x6c17c8;                                        // 0x006c17b8: b 0x6c17c8
    s0 = v0;                                                    // 0x006c17bc: move $s0, $v0
label_0x6c17c0:
    s0 = *(int32_t*)((s0) + 0x18);                              // 0x006c17c0: lw $s0, 0x18($s0)
    a0 = 1;                                                     // 0x006c17c4: addiu $a0, $zero, 1
label_0x6c17c8:
    if (s0 != 0) goto label_0x6c1700;                           // 0x006c17c8: bnez $s0, 0x6c1700
    v0 = s1;                                                    // 0x006c17cc: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c17d0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c17d4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c17d8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c17dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c17e0: ld $s0, 0($sp)
    return;                                                     // 0x006c17e4: jr $ra
    sp = sp + 0x50;                                             // 0x006c17e8: addiu $sp, $sp, 0x50
}