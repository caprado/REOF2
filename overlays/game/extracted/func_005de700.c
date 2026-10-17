void func_005de700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005de700: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005de704: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005de708: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005de70c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005de710: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005de714: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005de718: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5de804;                          // 0x005de71c: beq $v1, $v0, 0x5de804
    s0 = a0;                                                    // 0x005de720: move $s0, $a0
    a0 = 1;                                                     // 0x005de724: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5de738;                          // 0x005de728: beq $v1, $a0, 0x5de738
    /* nop */                                                   // 0x005de72c: nop 
    goto label_0x5de838;                                        // 0x005de730: b 0x5de838
    a0 = s0;                                                    // 0x005de734: move $a0, $s0
label_0x5de738:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005de738: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x5de7c8;                          // 0x005de73c: beq $v1, $v0, 0x5de7c8
    /* nop */                                                   // 0x005de740: nop 
    v0 = 3;                                                     // 0x005de744: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5de7c8;                          // 0x005de748: beq $v1, $v0, 0x5de7c8
    /* nop */                                                   // 0x005de74c: nop 
    if (v1 == a0) goto label_0x5de78c;                          // 0x005de750: beq $v1, $a0, 0x5de78c
    v0 = 6;                                                     // 0x005de754: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5de770;                          // 0x005de758: beq $v1, $v0, 0x5de770
    a0 = 1;                                                     // 0x005de75c: addiu $a0, $zero, 1
    if (v1 == 0) goto label_0x5de770;                           // 0x005de760: beqz $v1, 0x5de770
    /* nop */                                                   // 0x005de764: nop 
    goto label_0x5de834;                                        // 0x005de768: b 0x5de834
    /* nop */                                                   // 0x005de76c: nop 
label_0x5de770:
    func_001ae5c0();  // 1ae5c0                                 // 0x005de770: jal 0x1ae5c0
    /* nop */                                                   // 0x005de774: nop 
    v0 = v0 & 0xffff;                                           // 0x005de778: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005de77c: andi $v0, $v0, 1
    v0 = v0 + 1;                                                // 0x005de780: addiu $v0, $v0, 1
    goto label_0x5de834;                                        // 0x005de784: b 0x5de834
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005de788: sh $v0, 0xe($s0)
label_0x5de78c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005de78c: jal 0x1ae5c0
    /* nop */                                                   // 0x005de790: nop 
    v1 = v0 & 0xffff;                                           // 0x005de794: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x005de798: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005de79c: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005de7a0: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005de7a4: nop 
    v1 = hi;                                                    // 0x005de7a8: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x005de7ac: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005de7b0: div $zero, $v1, $v0
    /* nop */                                                   // 0x005de7b4: nop 
    /* nop */                                                   // 0x005de7b8: nop 
    v0 = lo;                                                    // 0x005de7bc: mflo $v0
    goto label_0x5de834;                                        // 0x005de7c0: b 0x5de834
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005de7c4: sh $v0, 0xe($s0)
label_0x5de7c8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005de7c8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005de7cc: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005de7d0: andi $v1, $v0, 0xffff
    v0 = 0x1e0;                                                 // 0x005de7d4: addiu $v0, $zero, 0x1e0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005de7d8: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005de7dc: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005de7e0: nop 
    v1 = hi;                                                    // 0x005de7e4: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x005de7e8: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005de7ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x005de7f0: nop 
    /* nop */                                                   // 0x005de7f4: nop 
    v0 = lo;                                                    // 0x005de7f8: mflo $v0
    goto label_0x5de834;                                        // 0x005de7fc: b 0x5de834
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005de800: sh $v0, 0xe($s0)
label_0x5de804:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005de804: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x005de808: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5de834;                          // 0x005de80c: bne $v1, $v0, 0x5de834
    /* nop */                                                   // 0x005de810: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005de814: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x5de830;                           // 0x005de818: blez $v0, 0x5de830
    v0 = -1;                                                    // 0x005de81c: addiu $v0, $zero, -1
    func_00611330();  // 611330                                 // 0x005de820: jal 0x611330
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x005de824: lbu $a1, 0xc47($s0)
    goto label_0x5de834;                                        // 0x005de828: b 0x5de834
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005de82c: sh $v0, 0xe($s0)
label_0x5de830:
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005de830: sh $v0, 0xe($s0)
label_0x5de834:
    a0 = s0;                                                    // 0x005de834: move $a0, $s0
label_0x5de838:
    func_005de670();  // 5de670                                 // 0x005de838: jal 0x5de670
    /* nop */                                                   // 0x005de83c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de840: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005de844: lq $s0, 0($sp)
    return;                                                     // 0x005de848: jr $ra
    sp = sp + 0x20;                                             // 0x005de84c: addiu $sp, $sp, 0x20
}