void func_006d1750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d1750: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006d1754: sd $s5, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006d1758: sd $s4, 0x70($sp)
    s5 = 1;                                                     // 0x006d175c: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006d1760: sd $s3, 0x60($sp)
    s4 = sp + 0x20;                                             // 0x006d1764: addiu $s4, $sp, 0x20
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d1768: sd $s2, 0x50($sp)
    s3 = a3;                                                    // 0x006d176c: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006d1770: sd $s1, 0x40($sp)
    s2 = a2;                                                    // 0x006d1774: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d1778: sd $s0, 0x30($sp)
    s1 = a1;                                                    // 0x006d177c: move $s1, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d1780: sd $ra, 0x90($sp)
    s0 = a0;                                                    // 0x006d1784: move $s0, $a0
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006d1788: sw $zero, 0x20($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d178c: lw $a0, 4($s0)
label_0x6d1790:
    a1 = 0x12;                                                  // 0x006d1790: addiu $a1, $zero, 0x12
    a2 = s1;                                                    // 0x006d1794: move $a2, $s1
    a3 = 0;                                                     // 0x006d1798: move $a3, $zero
    t0 = s4;                                                    // 0x006d179c: move $t0, $s4
    func_006df780();  // 6df780                                 // 0x006d17a0: jal 0x6df780
    t1 = 0;                                                     // 0x006d17a4: move $t1, $zero
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x6d17d8; }  // 0x006d17a8: bnezl $v0, 0x6d17d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d17ac: lw $v0, 0xc($s0)
    if (s2 == 0) goto label_0x6d17c0;                           // 0x006d17b0: beqz $s2, 0x6d17c0
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d17b4: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006d17b8: lw $v1, 0xc($v0)
    *(uint32_t*)(s2) = v1;                                      // 0x006d17bc: sw $v1, 0($s2)
label_0x6d17c0:
    if (s3 == 0) goto label_0x6d17d0;                           // 0x006d17c0: beqz $s3, 0x6d17d0
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d17c4: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006d17c8: lw $v1, 0x10($v0)
    *(uint32_t*)(s3) = v1;                                      // 0x006d17cc: sw $v1, 0($s3)
label_0x6d17d0:
    goto label_0x6d1874;                                        // 0x006d17d0: b 0x6d1874
    v0 = 0;                                                     // 0x006d17d4: move $v0, $zero
label_0x6d17d8:
    if (v0 == 0) goto label_0x6d1860;                           // 0x006d17d8: beqz $v0, 0x6d1860
    /* nop */                                                   // 0x006d17dc: nop 
    if (s5 == 0) goto label_0x6d1860;                           // 0x006d17e0: beqz $s5, 0x6d1860
    /* nop */                                                   // 0x006d17e4: nop 
    a0 = sp;                                                    // 0x006d17e8: move $a0, $sp
    func_006df198();  // 6df198                                 // 0x006d17ec: jal 0x6df198
    s5 = 0;                                                     // 0x006d17f0: move $s5, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d17f4: lw $a0, 0xc($s0)
    a1 = sp;                                                    // 0x006d17f8: move $a1, $sp
    a2 = s1;                                                    // 0x006d17fc: move $a2, $s1
    func_006dd740();  // 6dd740                                 // 0x006d1800: jal 0x6dd740
    a3 = 0;                                                     // 0x006d1804: move $a3, $zero
    if (v0 != 0) goto label_0x6d1860;                           // 0x006d1808: bnez $v0, 0x6d1860
    t1 = *(int32_t*)((sp) + 0x10);                              // 0x006d180c: lw $t1, 0x10($sp)
    if (t1 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d1828; }  // 0x006d1810: bnezl $t1, 0x6d1828
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1814: lw $a0, 4($s0)
    func_006df3e0();  // 6df3e0                                 // 0x006d1818: jal 0x6df3e0
    a0 = sp;                                                    // 0x006d181c: move $a0, $sp
    goto label_0x6d1860;                                        // 0x006d1820: b 0x6d1860
    /* nop */                                                   // 0x006d1824: nop 
label_0x6d1828:
    a1 = 0x12;                                                  // 0x006d1828: addiu $a1, $zero, 0x12
    t0 = *(int32_t*)((sp) + 0xc);                               // 0x006d182c: lw $t0, 0xc($sp)
    a2 = s1;                                                    // 0x006d1830: move $a2, $s1
    a3 = 2;                                                     // 0x006d1834: addiu $a3, $zero, 2
    func_006df540();  // 6df540                                 // 0x006d1838: jal 0x6df540
    t2 = 0x12;                                                  // 0x006d183c: addiu $t2, $zero, 0x12
    if (v0 != 0) goto label_0x6d1858;                           // 0x006d1840: bnez $v0, 0x6d1858
    /* nop */                                                   // 0x006d1844: nop 
    func_006df3e0();  // 6df3e0                                 // 0x006d1848: jal 0x6df3e0
    a0 = sp;                                                    // 0x006d184c: move $a0, $sp
    goto label_0x6d1790;                                        // 0x006d1850: b 0x6d1790
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1854: lw $a0, 4($s0)
label_0x6d1858:
    func_006df3e0();  // 6df3e0                                 // 0x006d1858: jal 0x6df3e0
    a0 = sp;                                                    // 0x006d185c: move $a0, $sp
label_0x6d1860:
    if (s2 != 0) { *(uint32_t*)(s2) = 0; goto label_0x6d1868; } // 0x006d1860: bnezl $s2, 0x6d1868
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1864: sw $zero, 0($s2)
label_0x6d1868:
    if (s3 != 0) { *(uint32_t*)(s3) = 0; goto label_0x6d1870; } // 0x006d1868: bnezl $s3, 0x6d1870
    /* (delay slot executed only when the branch above is taken) */  // 0x006d186c: sw $zero, 0($s3)
label_0x6d1870:
    v0 = 1;                                                     // 0x006d1870: addiu $v0, $zero, 1
label_0x6d1874:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d1874: ld $ra, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006d1878: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006d187c: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006d1880: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d1884: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006d1888: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d188c: ld $s0, 0x30($sp)
    return;                                                     // 0x006d1890: jr $ra
    sp = sp + 0xa0;                                             // 0x006d1894: addiu $sp, $sp, 0xa0
}