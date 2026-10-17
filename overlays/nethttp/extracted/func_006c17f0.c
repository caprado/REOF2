void func_006c17f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006c17f0: lw $v1, 0x10($a0)
    v0 = ((unsigned)v1 < (unsigned)0x1f) ? 1 : 0;               // 0x006c17f4: sltiu $v0, $v1, 0x1f
    if (v0 != 0) goto label_0x6c1820;                           // 0x006c17f8: bnez $v0, 0x6c1820
    a1 = 1;                                                     // 0x006c17fc: addiu $a1, $zero, 1
    v0 = ((unsigned)v1 < (unsigned)0x80) ? 1 : 0;               // 0x006c1800: sltiu $v0, $v1, 0x80
    if (v0 != 0) goto label_0x6c1820;                           // 0x006c1804: bnez $v0, 0x6c1820
    a1 = 2;                                                     // 0x006c1808: addiu $a1, $zero, 2
    v0 = 0x3fff;                                                // 0x006c180c: addiu $v0, $zero, 0x3fff
    a1 = 4;                                                     // 0x006c1810: addiu $a1, $zero, 4
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c1814: sltu $v0, $v0, $v1
    v1 = 3;                                                     // 0x006c1818: addiu $v1, $zero, 3
    if (v0 == 0) a1 = v1;                                       // 0x006c181c: movz $a1, $v1, $v0
label_0x6c1820:
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x006c1820: lbu $v0, 0x14($a0)
    v1 = *(int64_t*)(a0);                                       // 0x006c1824: ld $v1, 0($a0)
    v0 = v0 & 2;                                                // 0x006c1828: andi $v0, $v0, 2
    v1 = (int64_t)v1 << 0x20;                                   // 0x006c182c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c1830: dsra32 $v1, $v1, 0
    if (v0 != 0) { a1 = a1 + 1; goto label_0x6c1888; }          // 0x006c1834: bnezl $v0, 0x6c1888
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1838: addiu $a1, $a1, 1
    v0 = ((unsigned)v1 < (unsigned)0x80) ? 1 : 0;               // 0x006c183c: sltiu $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6c1850;                           // 0x006c1840: beqz $v0, 0x6c1850
    v0 = ((unsigned)v1 < (unsigned)0x100) ? 1 : 0;              // 0x006c1844: sltiu $v0, $v1, 0x100
    goto label_0x6c1888;                                        // 0x006c1848: b 0x6c1888
    a1 = a1 + 1;                                                // 0x006c184c: addiu $a1, $a1, 1
label_0x6c1850:
    if (v0 == 0) goto label_0x6c1860;                           // 0x006c1850: beqz $v0, 0x6c1860
    v0 = 0 | 0xffff;                                            // 0x006c1854: ori $v0, $zero, 0xffff
    goto label_0x6c1888;                                        // 0x006c1858: b 0x6c1888
    a1 = a1 + 2;                                                // 0x006c185c: addiu $a1, $a1, 2
label_0x6c1860:
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c1860: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6c1874;                           // 0x006c1864: bnez $v0, 0x6c1874
    v0 = 0xff << 16;                                            // 0x006c1868: lui $v0, 0xff
    goto label_0x6c1888;                                        // 0x006c186c: b 0x6c1888
    a1 = a1 + 3;                                                // 0x006c1870: addiu $a1, $a1, 3
label_0x6c1874:
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x006c1874: ori $v0, $v0, 0xffff
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c1878: sltu $v0, $v0, $v1
    if (v0 != 0) { a1 = a1 + 5; goto label_0x6c1888; }          // 0x006c187c: bnezl $v0, 0x6c1888
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1880: addiu $a1, $a1, 5
    a1 = a1 + 4;                                                // 0x006c1884: addiu $a1, $a1, 4
label_0x6c1888:
    return;                                                     // 0x006c1888: jr $ra
    v0 = a1;                                                    // 0x006c188c: move $v0, $a1
}