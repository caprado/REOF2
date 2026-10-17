void func_006c1790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a2 < (unsigned)2) ? 1 : 0;                  // 0x006c1790: sltiu $v0, $a2, 2
    if (v0 != 0) goto label_0x6c1890;                           // 0x006c1794: bnez $v0, 0x6c1890
    t2 = a0;                                                    // 0x006c1798: move $t2, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x006c179c: lbu $v0, 0($a1)
    t1 = 1;                                                     // 0x006c17a0: addiu $t1, $zero, 1
    a0 = 0x1f;                                                  // 0x006c17a4: addiu $a0, $zero, 0x1f
    v1 = v0 & 0xe0;                                             // 0x006c17a8: andi $v1, $v0, 0xe0
    a3 = v0 & 0x1f;                                             // 0x006c17ac: andi $a3, $v0, 0x1f
    if (a3 != a0) goto label_0x6c181c;                          // 0x006c17b0: bne $a3, $a0, 0x6c181c
    *(uint8_t*)((t2) + 0x14) = v1;                              // 0x006c17b4: sb $v1, 0x14($t2)
    v0 = 1;                                                     // 0x006c17b8: addiu $v0, $zero, 1
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c17bc: sltu $v0, $v0, $a2
    if (v0 == 0) goto label_0x6c1890;                           // 0x006c17c0: beqz $v0, 0x6c1890
    t0 = 0;                                                     // 0x006c17c4: move $t0, $zero
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x006c17c8: lbu $v0, 1($a1)
    t1 = 2;                                                     // 0x006c17cc: addiu $t1, $zero, 2
    v1 = v0 & 0x80;                                             // 0x006c17d0: andi $v1, $v0, 0x80
    if (v1 != 0) goto label_0x6c181c;                           // 0x006c17d4: bnez $v1, 0x6c181c
    a3 = v0 & 0x7f;                                             // 0x006c17d8: andi $a3, $v0, 0x7f
    /* nop */                                                   // 0x006c17dc: nop 
label_0x6c17e0:
    t0 = t0 + 7;                                                // 0x006c17e0: addiu $t0, $t0, 7
    v0 = ((unsigned)t0 < (unsigned)0x21) ? 1 : 0;               // 0x006c17e4: sltiu $v0, $t0, 0x21
    if (v0 == 0) goto label_0x6c1898;                           // 0x006c17e8: beqz $v0, 0x6c1898
    v0 = (int64_t)t1 << 0x20;                                   // 0x006c17ec: dsll32 $v0, $t1, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c17f0: dsrl32 $v0, $v0, 0
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c17f4: sltu $v0, $v0, $a2
    if (v0 == 0) goto label_0x6c1890;                           // 0x006c17f8: beqz $v0, 0x6c1890
    a3 = a3 << 7;                                               // 0x006c17fc: sll $a3, $a3, 7
    v0 = a1 + t1;                                               // 0x006c1800: addu $v0, $a1, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006c1804: lbu $v1, 0($v0)
    t1 = t1 + 1;                                                // 0x006c1808: addiu $t1, $t1, 1
    v0 = v1 & 0x7f;                                             // 0x006c180c: andi $v0, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x006c1810: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x6c17e0;                           // 0x006c1814: beqz $v1, 0x6c17e0
    a3 = a3 | v0;                                               // 0x006c1818: or $a3, $a3, $v0
label_0x6c181c:
    v0 = (int64_t)t1 << 0x20;                                   // 0x006c181c: dsll32 $v0, $t1, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c1820: dsrl32 $v0, $v0, 0
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c1824: sltu $v0, $v0, $a2
    if (v0 == 0) goto label_0x6c1890;                           // 0x006c1828: beqz $v0, 0x6c1890
    *(uint32_t*)((t2) + 0x10) = a3;                             // 0x006c182c: sw $a3, 0x10($t2)
    v0 = a1 + t1;                                               // 0x006c1830: addu $v0, $a1, $t1
    a0 = *(uint8_t*)(v0);                                       // 0x006c1834: lbu $a0, 0($v0)
    v0 = a0 & 0x80;                                             // 0x006c1838: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x6c18d8;                           // 0x006c183c: beqz $v0, 0x6c18d8
    t1 = t1 + 1;                                                // 0x006c1840: addiu $t1, $t1, 1
    a0 = a0 & 0x7f;                                             // 0x006c1844: andi $a0, $a0, 0x7f
    if (a0 != 0) goto label_0x6c186c;                           // 0x006c1848: bnez $a0, 0x6c186c
    v0 = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x006c184c: sltiu $v0, $a0, 9
    v0 = *(uint8_t*)((t2) + 0x14);                              // 0x006c1850: lbu $v0, 0x14($t2)
    v1 = *(uint8_t*)((t2) + 0x16);                              // 0x006c1854: lbu $v1, 0x16($t2)
    v0 = v0 | 2;                                                // 0x006c1858: ori $v0, $v0, 2
    v1 = v1 | 8;                                                // 0x006c185c: ori $v1, $v1, 8
    *(uint8_t*)((t2) + 0x14) = v0;                              // 0x006c1860: sb $v0, 0x14($t2)
    goto label_0x6c18d8;                                        // 0x006c1864: b 0x6c18d8
    *(uint8_t*)((t2) + 0x16) = v1;                              // 0x006c1868: sb $v1, 0x16($t2)
label_0x6c186c:
    if (v0 != 0) goto label_0x6c187c;                           // 0x006c186c: bnez $v0, 0x6c187c
    v0 = (int64_t)t1 << 0x20;                                   // 0x006c1870: dsll32 $v0, $t1, 0
    return;                                                     // 0x006c1874: jr $ra
    v0 = 3;                                                     // 0x006c1878: addiu $v0, $zero, 3
label_0x6c187c:
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c187c: dsrl32 $v0, $v0, 0
    v0 = v0 + a0;  // 64-bit                                    // 0x006c1880: daddu $v0, $v0, $a0
    v0 = ((unsigned)v0 < (unsigned)a2) ? 1 : 0;                 // 0x006c1884: sltu $v0, $v0, $a2
    if (v0 != 0) goto label_0x6c18a0;                           // 0x006c1888: bnez $v0, 0x6c18a0
    v0 = a1 + t1;                                               // 0x006c188c: addu $v0, $a1, $t1
label_0x6c1890:
    return;                                                     // 0x006c1890: jr $ra
    v0 = 2;                                                     // 0x006c1894: addiu $v0, $zero, 2
label_0x6c1898:
    return;                                                     // 0x006c1898: jr $ra
    v0 = 1;                                                     // 0x006c189c: addiu $v0, $zero, 1
label_0x6c18a0:
    t0 = (int64_t)a0 << 0x20;                                   // 0x006c18a0: dsll32 $t0, $a0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x006c18a4: dsra32 $t0, $t0, 0
    a0 = *(uint8_t*)(v0);                                       // 0x006c18a8: lbu $a0, 0($v0)
    t0 = t0 + -1;                                               // 0x006c18ac: addiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6c18d8;                           // 0x006c18b0: beqz $t0, 0x6c18d8
    t1 = t1 + 1;                                                // 0x006c18b4: addiu $t1, $t1, 1
label_0x6c18b8:
    v0 = a1 + t1;                                               // 0x006c18b8: addu $v0, $a1, $t1
    a0 = a0 << 8;  // 64-bit                                    // 0x006c18bc: dsll $a0, $a0, 8
    v1 = *(uint8_t*)(v0);                                       // 0x006c18c0: lbu $v1, 0($v0)
    t1 = t1 + 1;                                                // 0x006c18c4: addiu $t1, $t1, 1
    t0 = t0 + -1;                                               // 0x006c18c8: addiu $t0, $t0, -1
    a0 = a0 | v1;                                               // 0x006c18cc: or $a0, $a0, $v1
    if (t0 != 0) goto label_0x6c18b8;                           // 0x006c18d0: bnez $t0, 0x6c18b8
    /* nop */                                                   // 0x006c18d4: nop 
label_0x6c18d8:
    v1 = a1 + t1;                                               // 0x006c18d8: addu $v1, $a1, $t1
    *(uint8_t*)((t2) + 0x15) = t1;                              // 0x006c18dc: sb $t1, 0x15($t2)
    *(uint64_t*)(t2) = a0;                                      // 0x006c18e0: sd $a0, 0($t2)
    v0 = 0;                                                     // 0x006c18e4: move $v0, $zero
    return;                                                     // 0x006c18e8: jr $ra
    *(uint32_t*)((t2) + 8) = v1;                                // 0x006c18ec: sw $v1, 8($t2)
}