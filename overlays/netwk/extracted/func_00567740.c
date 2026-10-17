void func_00567740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00567740: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00567744: sd $ra, 0($sp)
    func_0056dc40();  // 56dc40                                 // 0x00567748: jal 0x56dc40
    a0 = 2;                                                     // 0x0056774c: addiu $a0, $zero, 2
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567750: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00567754: lui $at, 5
    at = v1 + at;                                               // 0x00567758: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x0056775c: lhu $v1, -0x75c($at)
    v1 = v1 & 0x20;                                             // 0x00567760: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x567780;                           // 0x00567764: bnez $v1, 0x567780
    /* nop */                                                   // 0x00567768: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0056776c: lw $a0, -0x5ddc($gp)
    v1 = 0x28;                                                  // 0x00567770: addiu $v1, $zero, 0x28
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x00567774: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x567804;                          // 0x00567778: bne $a0, $v1, 0x567804
    /* nop */                                                   // 0x0056777c: nop 
label_0x567780:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567780: lw $a0, -0x5d90($gp)
    v1 = 2;                                                     // 0x00567784: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x00567788: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x5677fc;                          // 0x0056778c: beq $a0, $v1, 0x5677fc
    v1 = 1;                                                     // 0x00567790: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5677a4;                          // 0x00567794: beq $a0, $v1, 0x5677a4
    /* nop */                                                   // 0x00567798: nop 
    goto label_0x567808;                                        // 0x0056779c: b 0x567808
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005677a0: lw $v1, -0x5d98($gp)
label_0x5677a4:
    a1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005677a4: lw $a1, -0x5d88($gp)
    a0 = 0x86 << 16;                                            // 0x005677a8: lui $a0, 0x86
    a0 = 0x00867c60;  // a0 + 0x7c60                            // 0x005677ac: addiu $a0, $a0, 0x7c60
    func_00107ab8();  // 107ab8                                 // 0x005677b0: jal 0x107ab8
    a2 = 0x1d0;                                                 // 0x005677b4: addiu $a2, $zero, 0x1d0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005677b8: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x005677bc: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x005677c0: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x5677dc;                          // 0x005677c4: bne $v1, $v0, 0x5677dc
    a0 = 0xb;                                                   // 0x005677c8: addiu $a0, $zero, 0xb
    func_0056da00();  // 56da00                                 // 0x005677cc: jal 0x56da00
    /* nop */                                                   // 0x005677d0: nop 
    goto label_0x567844;                                        // 0x005677d4: b 0x567844
    ra = *(int64_t*)(sp);                                       // 0x005677d8: ld $ra, 0($sp)
label_0x5677dc:
    func_0058d390();  // 58d390                                 // 0x005677dc: jal 0x58d390
    /* nop */                                                   // 0x005677e0: nop 
    v0 = 1;                                                     // 0x005677e4: addiu $v0, $zero, 1
    a0 = 0;                                                     // 0x005677e8: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x005677ec: jal 0x56d970
    g_0024b390 = v0;  // Global at 0x0024b390 (gp-0x5d60)       // 0x005677f0: sb $v0, -0x5d60($gp)
    goto label_0x567840;                                        // 0x005677f4: b 0x567840
    /* nop */                                                   // 0x005677f8: nop 
label_0x5677fc:
    func_0056dbd0();  // 56dbd0                                 // 0x005677fc: jal 0x56dbd0
    a0 = 0;                                                     // 0x00567800: move $a0, $zero
label_0x567804:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567804: lw $v1, -0x5d98($gp)
label_0x567808:
    at = 5 << 16;                                               // 0x00567808: lui $at, 5
    at = v1 + at;                                               // 0x0056780c: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x75c);                           // 0x00567810: lhu $v1, -0x75c($at)
    v1 = v1 & 0x10;                                             // 0x00567814: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x567838;                           // 0x00567818: bnez $v1, 0x567838
    a0 = 0;                                                     // 0x0056781c: move $a0, $zero
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00567820: lw $a0, -0x5ddc($gp)
    v1 = 0x29;                                                  // 0x00567824: addiu $v1, $zero, 0x29
    a0 = *(uint8_t*)((a0) + 0x660);                             // 0x00567828: lbu $a0, 0x660($a0)
    if (a0 != v1) goto label_0x567840;                          // 0x0056782c: bne $a0, $v1, 0x567840
    /* nop */                                                   // 0x00567830: nop 
    a0 = 0;                                                     // 0x00567834: move $a0, $zero
label_0x567838:
    func_0056dbd0();  // 56dbd0                                 // 0x00567838: jal 0x56dbd0
    /* nop */                                                   // 0x0056783c: nop 
label_0x567840:
    ra = *(int64_t*)(sp);                                       // 0x00567840: ld $ra, 0($sp)
label_0x567844:
    return;                                                     // 0x00567844: jr $ra
    sp = sp + 0x10;                                             // 0x00567848: addiu $sp, $sp, 0x10
}