void func_005b17a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005b17a0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b17a4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b17a8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b17ac: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005b17b0: move $s3, $a2
    s2 = a0;                                                    // 0x005b17b4: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b17b8: sq $s1, 0x10($sp)
    a0 = (int64_t)a2 << 0x30;                                   // 0x005b17bc: dsll32 $a0, $a2, 0x10
    s1 = a1;                                                    // 0x005b17c0: move $s1, $a1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b17c4: dsra32 $a0, $a0, 0x10
    func_00626f40();  // 626f40                                 // 0x005b17c8: jal 0x626f40
    *(vec128_t*)(sp) = s0;                                      // 0x005b17cc: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x5b18e8;                           // 0x005b17d0: beqz $v0, 0x5b18e8
    s0 = v0;                                                    // 0x005b17d4: move $s0, $v0
    a1 = s3 & 0xffff;                                           // 0x005b17d8: andi $a1, $s3, 0xffff
    a0 = s0;                                                    // 0x005b17dc: move $a0, $s0
    func_006279e0();  // 6279e0                                 // 0x005b17e0: jal 0x6279e0
    a2 = 0;                                                     // 0x005b17e4: move $a2, $zero
    v0 = 1;                                                     // 0x005b17e8: addiu $v0, $zero, 1
    a0 = 0x56 << 16;                                            // 0x005b17ec: lui $a0, 0x56
    *(uint8_t*)(s0) = v0;                                       // 0x005b17f0: sb $v0, 0($s0)
    v1 = 0x34 << 16;                                            // 0x005b17f4: lui $v1, 0x34
    a0 = 0x00563720;  // a0 + 0x3720                            // 0x005b17f8: addiu $a0, $a0, 0x3720
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b17fc: sb $zero, 1($s0)
    *(uint32_t*)((s0) + 0x14) = a0;                             // 0x005b1800: sw $a0, 0x14($s0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005b1804: addiu $v1, $v1, 0x5030
    v0 = 0x1b;                                                  // 0x005b1808: addiu $v0, $zero, 0x1b
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005b180c: sw $v1, 0x18($s0)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x005b1810: sb $v0, 3($s0)
    a0 = s0 + 0x50;                                             // 0x005b1814: addiu $a0, $s0, 0x50
    *(uint8_t*)((s0) + 4) = s1;                                 // 0x005b1818: sb $s1, 4($s0)
    func_0018fba0();  // 18fba0                                 // 0x005b181c: jal 0x18fba0
    *(uint8_t*)((s0) + 0x30) = 0;                               // 0x005b1820: sb $zero, 0x30($s0)
    a0 = s0 + 0x50;                                             // 0x005b1824: addiu $a0, $s0, 0x50
    func_001912e0();  // 1912e0                                 // 0x005b1828: jal 0x1912e0
    a1 = s2 + 0x1c0;                                            // 0x005b182c: addiu $a1, $s2, 0x1c0
    a0 = s0 + 0xd8;                                             // 0x005b1830: addiu $a0, $s0, 0xd8
    func_0018fe90();  // 18fe90                                 // 0x005b1834: jal 0x18fe90
    a1 = s2 + 0x1c0;                                            // 0x005b1838: addiu $a1, $s2, 0x1c0
    v1 = s1 << 1;                                               // 0x005b183c: sll $v1, $s1, 1
    v0 = 0x72 << 16;                                            // 0x005b1840: lui $v0, 0x72
    v1 = v1 + s1;                                               // 0x005b1844: addu $v1, $v1, $s1
    v0 = 0x00719d30;  // v0 + -0x62d0                           // 0x005b1848: addiu $v0, $v0, -0x62d0
    v1 = v1 << 2;                                               // 0x005b184c: sll $v1, $v1, 2
    a0 = sp + 0x50;                                             // 0x005b1850: addiu $a0, $sp, 0x50
    a2 = s2 + 0x1c0;                                            // 0x005b1854: addiu $a2, $s2, 0x1c0
    func_00191780();  // 191780                                 // 0x005b1858: jal 0x191780
    a1 = v0 + v1;                                               // 0x005b185c: addu $a1, $v0, $v1
    a0 = s0 + 0xd8;                                             // 0x005b1860: addiu $a0, $s0, 0xd8
    a2 = sp + 0x50;                                             // 0x005b1864: addiu $a2, $sp, 0x50
    func_003434f0();  // 3434f0                                 // 0x005b1868: jal 0x3434f0
    a1 = a0;                                                    // 0x005b186c: move $a1, $a0
    a0 = s0 + 0x50;                                             // 0x005b1870: addiu $a0, $s0, 0x50
    v1 = 0 | 0x8193;                                            // 0x005b1874: ori $v1, $zero, 0x8193
    *(uint32_t*)((s0) + 0x1f0) = a0;                            // 0x005b1878: sw $a0, 0x1f0($s0)
    a0 = 0x36 << 16;                                            // 0x005b187c: lui $a0, 0x36
    *(uint32_t*)((s0) + 0x200) = v1;                            // 0x005b1880: sw $v1, 0x200($s0)
    a0 = 0x003650d0;  // a0 + 0x50d0                            // 0x005b1884: addiu $a0, $a0, 0x50d0
    v1 = 0x39 << 16;                                            // 0x005b1888: lui $v1, 0x39
    *(uint32_t*)((s0) + 0x1f4) = a0;                            // 0x005b188c: sw $a0, 0x1f4($s0)
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x005b1890: addiu $v1, $v1, 0x7b68
    a1 = *(uint8_t*)((s2) + 0x240);                             // 0x005b1894: lbu $a1, 0x240($s2)
    a0 = a1 << 4;                                               // 0x005b1898: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005b189c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005b18a0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005b18a4: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005b18a8: lhu $v1, 0($v1)
    *(uint8_t*)((s0) + 5) = v1;                                 // 0x005b18ac: sb $v1, 5($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x005b18b0: lbu $v1, 5($s0)
    if (v1 <= 0) goto label_0x5b18e4;                           // 0x005b18b4: blez $v1, 0x5b18e4
    at = (v1 < 5) ? 1 : 0;                                      // 0x005b18b8: slti $at, $v1, 5
    if (at == 0) goto label_0x5b18e4;                           // 0x005b18bc: beqz $at, 0x5b18e4
    a1 = v1 + -1;                                               // 0x005b18c0: addiu $a1, $v1, -1
    a0 = a1 << 4;                                               // 0x005b18c4: sll $a0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x005b18c8: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x005b18cc: addu $a0, $a0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005b18d0: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x005b18d4: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x005b18d8: addu $v1, $v1, $a0
    goto label_0x5b18e8;                                        // 0x005b18dc: b 0x5b18e8
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x005b18e0: sw $v1, 0x28($s0)
label_0x5b18e4:
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x005b18e4: sw $zero, 0x28($s0)
label_0x5b18e8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b18e8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b18ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b18f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b18f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b18f8: lq $s0, 0($sp)
    return;                                                     // 0x005b18fc: jr $ra
    sp = sp + 0x60;                                             // 0x005b1900: addiu $sp, $sp, 0x60
}