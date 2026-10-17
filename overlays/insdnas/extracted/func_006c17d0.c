void func_006c17d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c17d0: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x006c17d4: move $a2, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c17d8: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006c17dc: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c17e0: sd $s0, 0x10($sp)
    v0 = 0;                                                     // 0x006c17e4: move $v0, $zero
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c17e8: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c17ec: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c17f0: sd $s4, 0x30($sp)
    if (a2 <= 0) goto label_0x6c196c;                           // 0x006c17f4: blez $a2, 0x6c196c
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006c17f8: sd $ra, 0x38($sp)
    s3 = *(int32_t*)((s2) + 4);                                 // 0x006c17fc: lw $s3, 4($s2)
    v0 = *(int32_t*)(s2);                                       // 0x006c1800: lw $v0, 0($s2)
    s1 = s3 + a2;                                               // 0x006c1804: addu $s1, $s3, $a2
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c1808: slt $v0, $v0, $s1
    if (v0 == 0) { a0 = *(int32_t*)((s2) + 8); goto label_0x6c18e8; }  // 0x006c180c: beqzl $v0, 0x6c18e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1810: lw $a0, 8($s2)
    goto label_0x6c18a0;                                        // 0x006c1814: b 0x6c18a0
    s4 = a2 << 3;                                               // 0x006c1818: sll $s4, $a2, 3
    /* nop */                                                   // 0x006c181c: nop 
label_0x6c1820:
    a1 = 0;                                                     // 0x006c1820: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006c1824: jal 0x6c8d20
    a2 = s4;                                                    // 0x006c1828: move $a2, $s4
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006c182c: lw $a0, 8($s2)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006c1830: lw $a1, 8($sp)
    a2 = s3 << 3;                                               // 0x006c1834: sll $a2, $s3, 3
    func_006c8d48();  // 6c8d48                                 // 0x006c1838: jal 0x6c8d48
    a0 = a0 + s4;                                               // 0x006c183c: addu $a0, $a0, $s4
    v1 = s1 << 3;                                               // 0x006c1840: sll $v1, $s1, 3
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c1844: lw $v0, 8($s2)
    v0 = v0 + v1;                                               // 0x006c1848: addu $v0, $v0, $v1
    a0 = v0 + -8;                                               // 0x006c184c: addiu $a0, $v0, -8
    v1 = *(int64_t*)(a0);                                       // 0x006c1850: ld $v1, 0($a0)
    if (v1 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x6c18d8; }  // 0x006c1854: bnezl $v1, 0x6c18d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1858: sw $s1, 4($s2)
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x006c185c: slti $v0, $s1, 2
    if (v0 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x6c18d8; }  // 0x006c1860: bnezl $v0, 0x6c18d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1864: sw $s1, 4($s2)
    v1 = a0;                                                    // 0x006c1868: move $v1, $a0
    v1 = v1 + -8;                                               // 0x006c186c: addiu $v1, $v1, -8
label_0x6c1870:
    s1 = s1 + -1;                                               // 0x006c1870: addiu $s1, $s1, -1
    v0 = *(int64_t*)(v1);                                       // 0x006c1874: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x6c1894;                           // 0x006c1878: bnez $v0, 0x6c1894
    a0 = (s1 < 2) ? 1 : 0;                                      // 0x006c187c: slti $a0, $s1, 2
    /* nop */                                                   // 0x006c1880: nop 
    /* nop */                                                   // 0x006c1884: nop 
    /* nop */                                                   // 0x006c1888: nop 
    if (a0 == 0) { v1 = v1 + -8; goto label_0x6c1870; }         // 0x006c188c: beqzl $a0, 0x6c1870
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1890: addiu $v1, $v1, -8
label_0x6c1894:
    goto label_0x6c18d8;                                        // 0x006c1894: b 0x6c18d8
    *(uint32_t*)((s2) + 4) = s1;                                // 0x006c1898: sw $s1, 4($s2)
    /* nop */                                                   // 0x006c189c: nop 
label_0x6c18a0:
    func_006bed70();  // 6bed70                                 // 0x006c18a0: jal 0x6bed70
    a0 = sp;                                                    // 0x006c18a4: move $a0, $sp
    a0 = s2;                                                    // 0x006c18a8: move $a0, $s2
    func_006bd118();  // 6bd118                                 // 0x006c18ac: jal 0x6bd118
    a1 = sp;                                                    // 0x006c18b0: move $a1, $sp
    s0 = v0;                                                    // 0x006c18b4: move $s0, $v0
    if (s0 != 0) goto label_0x6c18d8;                           // 0x006c18b8: bnez $s0, 0x6c18d8
    /* nop */                                                   // 0x006c18bc: nop 
    a0 = s1 + 1;                                                // 0x006c18c0: addiu $a0, $s1, 1
    func_006beec8();  // 6beec8                                 // 0x006c18c4: jal 0x6beec8
    a1 = s2;                                                    // 0x006c18c8: move $a1, $s2
    s0 = v0;                                                    // 0x006c18cc: move $s0, $v0
    if (s0 == 0) { a0 = *(int32_t*)((s2) + 8); goto label_0x6c1820; }  // 0x006c18d0: beqzl $s0, 0x6c1820
    /* (delay slot executed only when the branch above is taken) */  // 0x006c18d4: lw $a0, 8($s2)
label_0x6c18d8:
    func_006bed80();  // 6bed80                                 // 0x006c18d8: jal 0x6bed80
    a0 = sp;                                                    // 0x006c18dc: move $a0, $sp
    goto label_0x6c196c;                                        // 0x006c18e0: b 0x6c196c
    v0 = s0;                                                    // 0x006c18e4: move $v0, $s0
label_0x6c18e8:
    s0 = a2 << 3;                                               // 0x006c18e8: sll $s0, $a2, 3
    a2 = s3 << 3;                                               // 0x006c18ec: sll $a2, $s3, 3
    a1 = a0;                                                    // 0x006c18f0: move $a1, $a0
    func_006c8d70();  // 6c8d70                                 // 0x006c18f4: jal 0x6c8d70
    a0 = a0 + s0;                                               // 0x006c18f8: addu $a0, $a0, $s0
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006c18fc: lw $a0, 8($s2)
    a2 = s0;                                                    // 0x006c1900: move $a2, $s0
    func_006c8d20();  // 6c8d20                                 // 0x006c1904: jal 0x6c8d20
    a1 = 0;                                                     // 0x006c1908: move $a1, $zero
    v1 = s1 << 3;                                               // 0x006c190c: sll $v1, $s1, 3
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c1910: lw $v0, 8($s2)
    v0 = v0 + v1;                                               // 0x006c1914: addu $v0, $v0, $v1
    a0 = v0 + -8;                                               // 0x006c1918: addiu $a0, $v0, -8
    v1 = *(int64_t*)(a0);                                       // 0x006c191c: ld $v1, 0($a0)
    if (v1 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x6c1968; }  // 0x006c1920: bnezl $v1, 0x6c1968
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1924: sw $s1, 4($s2)
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x006c1928: slti $v0, $s1, 2
    if (v0 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x6c1968; }  // 0x006c192c: bnezl $v0, 0x6c1968
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1930: sw $s1, 4($s2)
    v1 = a0;                                                    // 0x006c1934: move $v1, $a0
    v1 = v1 + -8;                                               // 0x006c1938: addiu $v1, $v1, -8
    /* nop */                                                   // 0x006c193c: nop 
label_0x6c1940:
    s1 = s1 + -1;                                               // 0x006c1940: addiu $s1, $s1, -1
    v0 = *(int64_t*)(v1);                                       // 0x006c1944: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x6c1964;                           // 0x006c1948: bnez $v0, 0x6c1964
    a0 = (s1 < 2) ? 1 : 0;                                      // 0x006c194c: slti $a0, $s1, 2
    /* nop */                                                   // 0x006c1950: nop 
    /* nop */                                                   // 0x006c1954: nop 
    /* nop */                                                   // 0x006c1958: nop 
    if (a0 == 0) { v1 = v1 + -8; goto label_0x6c1940; }         // 0x006c195c: beqzl $a0, 0x6c1940
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1960: addiu $v1, $v1, -8
label_0x6c1964:
    *(uint32_t*)((s2) + 4) = s1;                                // 0x006c1964: sw $s1, 4($s2)
label_0x6c1968:
    v0 = 0;                                                     // 0x006c1968: move $v0, $zero
label_0x6c196c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c196c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c1970: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1974: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c1978: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c197c: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006c1980: ld $ra, 0x38($sp)
    return;                                                     // 0x006c1984: jr $ra
    sp = sp + 0x40;                                             // 0x006c1988: addiu $sp, $sp, 0x40
}