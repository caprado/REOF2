void func_005e1720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1720: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005e1724: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1728: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e172c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1730: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5e17f0;                          // 0x005e1734: beq $a2, $v1, 0x5e17f0
    s0 = a0;                                                    // 0x005e1738: move $s0, $a0
    a1 = 1;                                                     // 0x005e173c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5e1774;                          // 0x005e1740: beq $a2, $a1, 0x5e1774
    /* nop */                                                   // 0x005e1744: nop 
    if (a2 == 0) goto label_0x5e1758;                           // 0x005e1748: beqz $a2, 0x5e1758
    /* nop */                                                   // 0x005e174c: nop 
    goto label_0x5e181c;                                        // 0x005e1750: b 0x5e181c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1754: ld $ra, 0x10($sp)
label_0x5e1758:
    v0 = a2 + 1;                                                // 0x005e1758: addiu $v0, $a2, 1
    func_005e3fc0();  // 5e3fc0                                 // 0x005e175c: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1760: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e1764: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1768: move $a0, $s0
    goto label_0x5e1818;                                        // 0x005e176c: b 0x5e1818
    /* nop */                                                   // 0x005e1770: nop 
label_0x5e1774:
    v0 = 0x3f80 << 16;                                          // 0x005e1774: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e1778: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e177c: jal 0x55eb00
    /* nop */                                                   // 0x005e1780: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e1784: dsll32 $v1, $v0, 0x18
    a1 = 2;                                                     // 0x005e1788: addiu $a1, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e178c: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x5e17d0;                          // 0x005e1790: bne $v1, $a1, 0x5e17d0
    a0 = s0;                                                    // 0x005e1794: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e1798: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e179c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e17a0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e17a4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e17a8: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5e1818;                           // 0x005e17ac: bgez $v1, 0x5e1818
    /* nop */                                                   // 0x005e17b0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e17b4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005e17b8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005e17bc: addiu $v0, $v0, 1
    func_005e3fc0();  // 5e3fc0                                 // 0x005e17c0: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e17c4: sb $v0, 0xa($s0)
    goto label_0x5e1818;                                        // 0x005e17c8: b 0x5e1818
    /* nop */                                                   // 0x005e17cc: nop 
label_0x5e17d0:
    func_00612150();  // 612150                                 // 0x005e17d0: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e17d4: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5e1818;                           // 0x005e17d8: beqz $v0, 0x5e1818
    a0 = s0;                                                    // 0x005e17dc: move $a0, $s0
    func_005e3870();  // 5e3870                                 // 0x005e17e0: jal 0x5e3870
    /* nop */                                                   // 0x005e17e4: nop 
    goto label_0x5e1818;                                        // 0x005e17e8: b 0x5e1818
    /* nop */                                                   // 0x005e17ec: nop 
label_0x5e17f0:
    v0 = 0x3f80 << 16;                                          // 0x005e17f0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e17f4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e17f8: jal 0x55eb00
    /* nop */                                                   // 0x005e17fc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e1800: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e1804: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e1818;                           // 0x005e1808: blez $v1, 0x5e1818
    a0 = s0;                                                    // 0x005e180c: move $a0, $s0
    func_005e37b0();  // 5e37b0                                 // 0x005e1810: jal 0x5e37b0
    /* nop */                                                   // 0x005e1814: nop 
label_0x5e1818:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1818: ld $ra, 0x10($sp)
label_0x5e181c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e181c: lq $s0, 0($sp)
    return;                                                     // 0x005e1820: jr $ra
    sp = sp + 0x20;                                             // 0x005e1824: addiu $sp, $sp, 0x20
}