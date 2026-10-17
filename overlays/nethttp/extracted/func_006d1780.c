void func_006d1780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d1780: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d1784: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1788: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006d178c: move $s2, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d1790: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006d1794: move $s1, $a0
    if (s1 != 0) goto label_0x6d17b0;                           // 0x006d1798: bnez $s1, 0x6d17b0
    *(uint64_t*)(sp) = s0;                                      // 0x006d179c: sd $s0, 0($sp)
    a0 = 5;                                                     // 0x006d17a0: addiu $a0, $zero, 5
    a1 = 0x69;                                                  // 0x006d17a4: addiu $a1, $zero, 0x69
    goto label_0x6d17d0;                                        // 0x006d17a8: b 0x6d17d0
    a2 = 0xe;                                                   // 0x006d17ac: addiu $a2, $zero, 0xe
label_0x6d17b0:
    func_006def58();  // 6def58                                 // 0x006d17b0: jal 0x6def58
    a0 = 0x18;                                                  // 0x006d17b4: addiu $a0, $zero, 0x18
    s0 = v0;                                                    // 0x006d17b8: move $s0, $v0
    if (s0 != 0) goto label_0x6d17e4;                           // 0x006d17bc: bnez $s0, 0x6d17e4
    a0 = s0;                                                    // 0x006d17c0: move $a0, $s0
    a0 = 5;                                                     // 0x006d17c4: addiu $a0, $zero, 5
    a1 = 0x69;                                                  // 0x006d17c8: addiu $a1, $zero, 0x69
    a2 = 0x21;                                                  // 0x006d17cc: addiu $a2, $zero, 0x21
label_0x6d17d0:
    a3 = 0;                                                     // 0x006d17d0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d17d4: jal 0x6d3230
    t0 = 0;                                                     // 0x006d17d8: move $t0, $zero
    goto label_0x6d1880;                                        // 0x006d17dc: b 0x6d1880
    v0 = 0;                                                     // 0x006d17e0: move $v0, $zero
label_0x6d17e4:
    a1 = 0;                                                     // 0x006d17e4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d17e8: jal 0x107c70
    a2 = 0x18;                                                  // 0x006d17ec: addiu $a2, $zero, 0x18
    func_006dc240();  // 6dc240                                 // 0x006d17f0: jal 0x6dc240
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006d17f4: sw $s1, 8($s0)
    if (v0 == 0) goto label_0x6d1844;                           // 0x006d17f8: beqz $v0, 0x6d1844
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d17fc: sw $v0, 0xc($s0)
    func_006de270();  // 6de270                                 // 0x006d1800: jal 0x6de270
    /* nop */                                                   // 0x006d1804: nop 
    if (v0 == 0) goto label_0x6d1844;                           // 0x006d1808: beqz $v0, 0x6d1844
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d180c: sw $v0, 4($s0)
    v0 = 1;                                                     // 0x006d1810: addiu $v0, $zero, 1
    s2 = s0;                                                    // 0x006d1814: move $s2, $s0
    func_006df5a8();  // 6df5a8                                 // 0x006d1818: jal 0x6df5a8
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006d181c: sw $v0, 0x10($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1820: lw $a0, 4($s0)
    t0 = v0;                                                    // 0x006d1824: move $t0, $v0
    a1 = 1;                                                     // 0x006d1828: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006d182c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006d1830: move $a3, $zero
    t1 = 0;                                                     // 0x006d1834: move $t1, $zero
    t2 = 0;                                                     // 0x006d1838: move $t2, $zero
    func_006de370();  // 6de370                                 // 0x006d183c: jal 0x6de370
    s0 = 0;                                                     // 0x006d1840: move $s0, $zero
label_0x6d1844:
    if (s0 == 0) goto label_0x6d1880;                           // 0x006d1844: beqz $s0, 0x6d1880
    v0 = s2;                                                    // 0x006d1848: move $v0, $s2
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d184c: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d1864; }  // 0x006d1850: beqzl $a0, 0x6d1864
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1854: lw $a0, 4($s0)
    func_006dc288();  // 6dc288                                 // 0x006d1858: jal 0x6dc288
    /* nop */                                                   // 0x006d185c: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1860: lw $a0, 4($s0)
label_0x6d1864:
    if (a0 == 0) goto label_0x6d1874;                           // 0x006d1864: beqz $a0, 0x6d1874
    /* nop */                                                   // 0x006d1868: nop 
    func_006de2c0();  // 6de2c0                                 // 0x006d186c: jal 0x6de2c0
    /* nop */                                                   // 0x006d1870: nop 
label_0x6d1874:
    func_006defa8();  // 6defa8                                 // 0x006d1874: jal 0x6defa8
    a0 = s0;                                                    // 0x006d1878: move $a0, $s0
    v0 = s2;                                                    // 0x006d187c: move $v0, $s2
label_0x6d1880:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d1880: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d1884: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1888: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d188c: ld $s0, 0($sp)
    return;                                                     // 0x006d1890: jr $ra
    sp = sp + 0x40;                                             // 0x006d1894: addiu $sp, $sp, 0x40
}