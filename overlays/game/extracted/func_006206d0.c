/** @category game/entity @status complete @author caprado */
void func_006206d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006206d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006206d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006206d8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006206dc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x620700;                           // 0x006206e0: bnez $v0, 0x620700
    s0 = a0;                                                    // 0x006206e4: move $s0, $a0
    func_006235c0();  // 6235c0                                 // 0x006206e8: jal 0x6235c0
    /* nop */                                                   // 0x006206ec: nop 
    if (v0 == 0) goto label_0x620704;                           // 0x006206f0: beqz $v0, 0x620704
    a0 = s0;                                                    // 0x006206f4: move $a0, $s0
    goto label_0x6208ac;                                        // 0x006206f8: b 0x6208ac
    v0 = 1;                                                     // 0x006206fc: addiu $v0, $zero, 1
label_0x620700:
    a0 = s0;                                                    // 0x00620700: move $a0, $s0
label_0x620704:
    func_006243d0();  // 6243d0                                 // 0x00620704: jal 0x6243d0
    /* nop */                                                   // 0x00620708: nop 
    if (v0 == 0) goto label_0x62071c;                           // 0x0062070c: beqz $v0, 0x62071c
    /* nop */                                                   // 0x00620710: nop 
    goto label_0x6208ac;                                        // 0x00620714: b 0x6208ac
    v0 = 1;                                                     // 0x00620718: addiu $v0, $zero, 1
label_0x62071c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062071c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620740;                           // 0x00620720: bnez $v0, 0x620740
    a0 = s0;                                                    // 0x00620724: move $a0, $s0
    func_00623710();  // 623710                                 // 0x00620728: jal 0x623710
    /* nop */                                                   // 0x0062072c: nop 
    if (v0 == 0) goto label_0x620740;                           // 0x00620730: beqz $v0, 0x620740
    /* nop */                                                   // 0x00620734: nop 
    goto label_0x6208ac;                                        // 0x00620738: b 0x6208ac
    v0 = 1;                                                     // 0x0062073c: addiu $v0, $zero, 1
label_0x620740:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620740: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620764;                           // 0x00620744: bnez $v0, 0x620764
    a0 = s0;                                                    // 0x00620748: move $a0, $s0
    func_00623720();  // 623720                                 // 0x0062074c: jal 0x623720
    /* nop */                                                   // 0x00620750: nop 
    if (v0 == 0) goto label_0x620764;                           // 0x00620754: beqz $v0, 0x620764
    /* nop */                                                   // 0x00620758: nop 
    goto label_0x6208ac;                                        // 0x0062075c: b 0x6208ac
    v0 = 1;                                                     // 0x00620760: addiu $v0, $zero, 1
label_0x620764:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620764: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620788;                           // 0x00620768: bnez $v0, 0x620788
    a0 = s0;                                                    // 0x0062076c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00620770: jal 0x624330
    /* nop */                                                   // 0x00620774: nop 
    if (v0 == 0) goto label_0x620788;                           // 0x00620778: beqz $v0, 0x620788
    /* nop */                                                   // 0x0062077c: nop 
    goto label_0x6208ac;                                        // 0x00620780: b 0x6208ac
    v0 = 1;                                                     // 0x00620784: addiu $v0, $zero, 1
label_0x620788:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620788: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6207ac;                           // 0x0062078c: bnez $v0, 0x6207ac
    a0 = s0;                                                    // 0x00620790: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00620794: jal 0x623e60
    /* nop */                                                   // 0x00620798: nop 
    if (v0 == 0) goto label_0x6207ac;                           // 0x0062079c: beqz $v0, 0x6207ac
    /* nop */                                                   // 0x006207a0: nop 
    goto label_0x6208ac;                                        // 0x006207a4: b 0x6208ac
    v0 = 1;                                                     // 0x006207a8: addiu $v0, $zero, 1
label_0x6207ac:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006207ac: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6207d0;                           // 0x006207b0: bnez $v0, 0x6207d0
    a0 = s0;                                                    // 0x006207b4: move $a0, $s0
    func_00623380();  // 623380                                 // 0x006207b8: jal 0x623380
    /* nop */                                                   // 0x006207bc: nop 
    if (v0 == 0) goto label_0x6207d0;                           // 0x006207c0: beqz $v0, 0x6207d0
    /* nop */                                                   // 0x006207c4: nop 
    goto label_0x6208ac;                                        // 0x006207c8: b 0x6208ac
    v0 = 1;                                                     // 0x006207cc: addiu $v0, $zero, 1
label_0x6207d0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006207d0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6207f4;                           // 0x006207d4: bnez $v0, 0x6207f4
    a0 = s0;                                                    // 0x006207d8: move $a0, $s0
    func_00623470();  // 623470                                 // 0x006207dc: jal 0x623470
    /* nop */                                                   // 0x006207e0: nop 
    if (v0 == 0) goto label_0x6207f4;                           // 0x006207e4: beqz $v0, 0x6207f4
    /* nop */                                                   // 0x006207e8: nop 
    goto label_0x6208ac;                                        // 0x006207ec: b 0x6208ac
    v0 = 1;                                                     // 0x006207f0: addiu $v0, $zero, 1
label_0x6207f4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006207f4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620818;                           // 0x006207f8: bnez $v0, 0x620818
    a0 = s0;                                                    // 0x006207fc: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00620800: jal 0x622a70
    a1 = 0;                                                     // 0x00620804: move $a1, $zero
    if (v0 == 0) goto label_0x620818;                           // 0x00620808: beqz $v0, 0x620818
    /* nop */                                                   // 0x0062080c: nop 
    goto label_0x6208ac;                                        // 0x00620810: b 0x6208ac
    v0 = 1;                                                     // 0x00620814: addiu $v0, $zero, 1
label_0x620818:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620818: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62083c;                           // 0x0062081c: bnez $v0, 0x62083c
    a0 = s0;                                                    // 0x00620820: move $a0, $s0
    func_00622b00();  // 622b00                                 // 0x00620824: jal 0x622b00
    a1 = 0;                                                     // 0x00620828: move $a1, $zero
    if (v0 == 0) goto label_0x62083c;                           // 0x0062082c: beqz $v0, 0x62083c
    /* nop */                                                   // 0x00620830: nop 
    goto label_0x6208ac;                                        // 0x00620834: b 0x6208ac
    v0 = 1;                                                     // 0x00620838: addiu $v0, $zero, 1
label_0x62083c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062083c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620860;                           // 0x00620840: bnez $v0, 0x620860
    a0 = s0;                                                    // 0x00620844: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00620848: jal 0x622b10
    a1 = 0;                                                     // 0x0062084c: move $a1, $zero
    if (v0 == 0) goto label_0x620860;                           // 0x00620850: beqz $v0, 0x620860
    /* nop */                                                   // 0x00620854: nop 
    goto label_0x6208ac;                                        // 0x00620858: b 0x6208ac
    v0 = 1;                                                     // 0x0062085c: addiu $v0, $zero, 1
label_0x620860:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620860: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620884;                           // 0x00620864: bnez $v0, 0x620884
    a0 = s0;                                                    // 0x00620868: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x0062086c: jal 0x622be0
    a1 = 0;                                                     // 0x00620870: move $a1, $zero
    if (v0 == 0) goto label_0x620884;                           // 0x00620874: beqz $v0, 0x620884
    /* nop */                                                   // 0x00620878: nop 
    goto label_0x6208ac;                                        // 0x0062087c: b 0x6208ac
    v0 = 1;                                                     // 0x00620880: addiu $v0, $zero, 1
label_0x620884:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620884: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6208ac;                           // 0x00620888: bnez $v0, 0x6208ac
    v0 = 0;                                                     // 0x0062088c: move $v0, $zero
    func_00624d90();  // 624d90                                 // 0x00620890: jal 0x624d90
    a0 = s0;                                                    // 0x00620894: move $a0, $s0
    if (v0 == 0) goto label_0x6208a8;                           // 0x00620898: beqz $v0, 0x6208a8
    /* nop */                                                   // 0x0062089c: nop 
    goto label_0x6208ac;                                        // 0x006208a0: b 0x6208ac
    v0 = 1;                                                     // 0x006208a4: addiu $v0, $zero, 1
label_0x6208a8:
    v0 = 0;                                                     // 0x006208a8: move $v0, $zero
label_0x6208ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006208ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006208b0: lq $s0, 0($sp)
    return;                                                     // 0x006208b4: jr $ra
    sp = sp + 0x20;                                             // 0x006208b8: addiu $sp, $sp, 0x20
}