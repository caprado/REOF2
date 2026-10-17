void func_0055e7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055e7f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0055e7f4: sd $ra, 0($sp)
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e7f8: lw $a3, -0x6064($gp)
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x0055e7fc: lbu $v1, 2($a3)
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x0055e800: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x55eb38;                           // 0x0055e804: beqz $at, 0x55eb38
    a0 = 0x57 << 16;                                            // 0x0055e808: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x0055e80c: sll $v1, $v1, 2
    a0 = 0x0056c640;  // a0 + -0x39c0                           // 0x0055e810: addiu $a0, $a0, -0x39c0
    v1 = v1 + a0;                                               // 0x0055e814: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055e818: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055e81c: jr $v1
    /* nop */                                                   // 0x0055e820: nop 
label_0x55e824:
    *(uint32_t*)((a3) + 0x164) = 0;                             // 0x0055e824: sw $zero, 0x164($a3)
    a0 = 0xa;                                                   // 0x0055e828: addiu $a0, $zero, 0xa
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e82c: lw $v0, -0x6064($gp)
    func_001bb9e0();  // 1bb9e0                                 // 0x0055e830: jal 0x1bb9e0
    *(uint32_t*)((v0) + 0x168) = a0;                            // 0x0055e834: sw $a0, 0x168($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e838: lw $v1, -0x6064($gp)
    a0 = 0x56 << 16;                                            // 0x0055e83c: lui $a0, 0x56
    a0 = 0x0055eb50;  // a0 + -0x14b0                           // 0x0055e840: addiu $a0, $a0, -0x14b0
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x0055e844: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x0055e848: addiu $v0, $v0, 1
    func_001af280();  // 1af280                                 // 0x0055e84c: jal 0x1af280
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0055e850: sb $v0, 2($v1)
    goto label_0x55eb3c;                                        // 0x0055e854: b 0x55eb3c
    ra = *(int64_t*)(sp);                                       // 0x0055e858: ld $ra, 0($sp)
label_0x55e85c:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055e85c: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055e860: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55eb38;                           // 0x0055e864: bnez $v1, 0x55eb38
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055e868: sw $v1, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e86c: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055e870: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055e874: addiu $v1, $v1, 1
    goto label_0x55eb38;                                        // 0x0055e878: b 0x55eb38
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055e87c: sb $v1, 2($a0)
label_0x55e880:
    a1 = a1 & 0xffff;                                           // 0x0055e880: andi $a1, $a1, 0xffff
    v1 = a1 & 0x10;                                             // 0x0055e884: andi $v1, $a1, 0x10
    if (v1 == 0) goto label_0x55e8a8;                           // 0x0055e888: beqz $v1, 0x55e8a8
    v1 = a1 & 0x20;                                             // 0x0055e88c: andi $v1, $a1, 0x20
    func_001b8000();  // 1b8000                                 // 0x0055e890: jal 0x1b8000
    a0 = 1;                                                     // 0x0055e894: addiu $a0, $zero, 1
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e898: lw $v1, -0x6064($gp)
    a0 = 8;                                                     // 0x0055e89c: addiu $a0, $zero, 8
    goto label_0x55eb38;                                        // 0x0055e8a0: b 0x55eb38
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055e8a4: sb $a0, 2($v1)
label_0x55e8a8:
    if (v1 == 0) goto label_0x55e91c;                           // 0x0055e8a8: beqz $v1, 0x55e91c
    a0 = a2 & 0xffff;                                           // 0x0055e8ac: andi $a0, $a2, 0xffff
    a0 = *(uint16_t*)((a3) + 6);                                // 0x0055e8b0: lhu $a0, 6($a3)
    v1 = 2;                                                     // 0x0055e8b4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55eb38;                          // 0x0055e8b8: beq $a0, $v1, 0x55eb38
    v1 = 1;                                                     // 0x0055e8bc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55e8f8;                          // 0x0055e8c0: beq $a0, $v1, 0x55e8f8
    /* nop */                                                   // 0x0055e8c4: nop 
    if (a0 == 0) goto label_0x55e8d8;                           // 0x0055e8c8: beqz $a0, 0x55e8d8
    /* nop */                                                   // 0x0055e8cc: nop 
    goto label_0x55eb38;                                        // 0x0055e8d0: b 0x55eb38
    /* nop */                                                   // 0x0055e8d4: nop 
label_0x55e8d8:
    func_001b8000();  // 1b8000                                 // 0x0055e8d8: jal 0x1b8000
    a0 = 4;                                                     // 0x0055e8dc: addiu $a0, $zero, 4
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e8e0: lw $v1, -0x6064($gp)
    a0 = 3;                                                     // 0x0055e8e4: addiu $a0, $zero, 3
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055e8e8: sb $a0, 2($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e8ec: lw $v1, -0x6064($gp)
    goto label_0x55eb38;                                        // 0x0055e8f0: b 0x55eb38
    *(uint8_t*)((v1) + 3) = 0;                                  // 0x0055e8f4: sb $zero, 3($v1)
label_0x55e8f8:
    func_001b8000();  // 1b8000                                 // 0x0055e8f8: jal 0x1b8000
    a0 = 4;                                                     // 0x0055e8fc: addiu $a0, $zero, 4
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e900: lw $v1, -0x6064($gp)
    a1 = 4;                                                     // 0x0055e904: addiu $a1, $zero, 4
    a0 = 1;                                                     // 0x0055e908: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x0055e90c: sb $a1, 2($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e910: lw $v1, -0x6064($gp)
    goto label_0x55eb38;                                        // 0x0055e914: b 0x55eb38
    *(uint8_t*)((v1) + 3) = a0;                                 // 0x0055e918: sb $a0, 3($v1)
label_0x55e91c:
    v1 = a0 & 1;                                                // 0x0055e91c: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x55e94c;                           // 0x0055e920: beqz $v1, 0x55e94c
    v1 = a0 & 2;                                                // 0x0055e924: andi $v1, $a0, 2
    v1 = *(uint16_t*)((a3) + 6);                                // 0x0055e928: lhu $v1, 6($a3)
    if (v1 == 0) goto label_0x55eb38;                           // 0x0055e92c: beqz $v1, 0x55eb38
    /* nop */                                                   // 0x0055e930: nop 
    v0 = v1 + -1;                                               // 0x0055e934: addiu $v0, $v1, -1
    a0 = 2;                                                     // 0x0055e938: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055e93c: jal 0x1b8000
    *(uint16_t*)((a3) + 6) = v0;                                // 0x0055e940: sh $v0, 6($a3)
    goto label_0x55eb38;                                        // 0x0055e944: b 0x55eb38
    /* nop */                                                   // 0x0055e948: nop 
label_0x55e94c:
    if (v1 == 0) goto label_0x55e97c;                           // 0x0055e94c: beqz $v1, 0x55e97c
    /* nop */                                                   // 0x0055e950: nop 
    v1 = *(uint16_t*)((a3) + 6);                                // 0x0055e954: lhu $v1, 6($a3)
    if (v1 > 0) goto label_0x55eb38;                            // 0x0055e958: bgtz $v1, 0x55eb38
    a0 = 2;                                                     // 0x0055e95c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x0055e960: jal 0x1b8000
    /* nop */                                                   // 0x0055e964: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e968: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 6);                                // 0x0055e96c: lhu $v1, 6($a0)
    v1 = v1 + 1;                                                // 0x0055e970: addiu $v1, $v1, 1
    goto label_0x55eb38;                                        // 0x0055e974: b 0x55eb38
    *(uint16_t*)((a0) + 6) = v1;                                // 0x0055e978: sh $v1, 6($a0)
label_0x55e97c:
    v1 = *(uint16_t*)((a3) + 6);                                // 0x0055e97c: lhu $v1, 6($a3)
    a0 = 2;                                                     // 0x0055e980: addiu $a0, $zero, 2
    if (v1 != a0) goto label_0x55eb38;                          // 0x0055e984: bne $v1, $a0, 0x55eb38
    v1 = a1 & 8;                                                // 0x0055e988: andi $v1, $a1, 8
    if (v1 == 0) goto label_0x55e9c0;                           // 0x0055e98c: beqz $v1, 0x55e9c0
    at = 0x31 << 16;                                            // 0x0055e990: lui $at, 0x31
    v1 = g_00313866;  // Global at 0x00313866                   // 0x0055e994: lbu $v1, 0x3866($at)
    if (v1 != 0) goto label_0x55eb38;                           // 0x0055e998: bnez $v1, 0x55eb38
    /* nop */                                                   // 0x0055e99c: nop 
    v0 = 1;                                                     // 0x0055e9a0: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x0055e9a4: lui $at, 0x31
    func_001b8000();  // 1b8000                                 // 0x0055e9a8: jal 0x1b8000
    g_00313866 = v0;  // Global at 0x00313866                   // 0x0055e9ac: sb $v0, 0x3866($at)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e9b0: lw $v1, -0x6064($gp)
    a0 = 6;                                                     // 0x0055e9b4: addiu $a0, $zero, 6
    goto label_0x55eb38;                                        // 0x0055e9b8: b 0x55eb38
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055e9bc: sb $a0, 2($v1)
label_0x55e9c0:
    v1 = a1 & 4;                                                // 0x0055e9c0: andi $v1, $a1, 4
    if (v1 == 0) goto label_0x55eb38;                           // 0x0055e9c4: beqz $v1, 0x55eb38
    at = 0x31 << 16;                                            // 0x0055e9c8: lui $at, 0x31
    v1 = 1;                                                     // 0x0055e9cc: addiu $v1, $zero, 1
    a1 = g_00313866;  // Global at 0x00313866                   // 0x0055e9d0: lbu $a1, 0x3866($at)
    if (a1 != v1) goto label_0x55eb38;                          // 0x0055e9d4: bne $a1, $v1, 0x55eb38
    /* nop */                                                   // 0x0055e9d8: nop 
    at = 0x31 << 16;                                            // 0x0055e9dc: lui $at, 0x31
    g_0031387c = v1;  // Global at 0x0031387c                   // 0x0055e9e0: sb $v1, 0x387c($at)
    at = 0x31 << 16;                                            // 0x0055e9e4: lui $at, 0x31
    func_001b8000();  // 1b8000                                 // 0x0055e9e8: jal 0x1b8000
    g_00313866 = 0;  // Global at 0x00313866                    // 0x0055e9ec: sb $zero, 0x3866($at)
    goto label_0x55eb38;                                        // 0x0055e9f0: b 0x55eb38
    /* nop */                                                   // 0x0055e9f4: nop 
label_0x55e9f8:
    a0 = 1;                                                     // 0x0055e9f8: addiu $a0, $zero, 1
    func_001c2a50();  // 1c2a50                                 // 0x0055e9fc: jal 0x1c2a50
    a1 = a0;                                                    // 0x0055ea00: move $a1, $a0
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ea04: lw $v1, -0x6064($gp)
    a0 = 5;                                                     // 0x0055ea08: addiu $a0, $zero, 5
    goto label_0x55eb38;                                        // 0x0055ea0c: b 0x55eb38
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055ea10: sb $a0, 2($v1)
label_0x55ea14:
    a0 = 1;                                                     // 0x0055ea14: addiu $a0, $zero, 1
    func_001c2a50();  // 1c2a50                                 // 0x0055ea18: jal 0x1c2a50
    a1 = 2;                                                     // 0x0055ea1c: addiu $a1, $zero, 2
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ea20: lw $v1, -0x6064($gp)
    a0 = 7;                                                     // 0x0055ea24: addiu $a0, $zero, 7
    goto label_0x55eb38;                                        // 0x0055ea28: b 0x55eb38
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055ea2c: sb $a0, 2($v1)
label_0x55ea30:
    func_001c2e20();  // 1c2e20                                 // 0x0055ea30: jal 0x1c2e20
    /* nop */                                                   // 0x0055ea34: nop 
    if (v0 != 0) goto label_0x55eb38;                           // 0x0055ea38: bnez $v0, 0x55eb38
    /* nop */                                                   // 0x0055ea3c: nop 
    func_0055c590();  // 55c590                                 // 0x0055ea40: jal 0x55c590
    /* nop */                                                   // 0x0055ea44: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ea48: lw $v1, -0x6064($gp)
    a0 = 2;                                                     // 0x0055ea4c: addiu $a0, $zero, 2
    goto label_0x55eb38;                                        // 0x0055ea50: b 0x55eb38
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055ea54: sb $a0, 2($v1)
label_0x55ea58:
    a0 = 1;                                                     // 0x0055ea58: addiu $a0, $zero, 1
    func_001c2a50();  // 1c2a50                                 // 0x0055ea5c: jal 0x1c2a50
    a1 = 3;                                                     // 0x0055ea60: addiu $a1, $zero, 3
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ea64: lw $v1, -0x6064($gp)
    a0 = 5;                                                     // 0x0055ea68: addiu $a0, $zero, 5
    goto label_0x55eb38;                                        // 0x0055ea6c: b 0x55eb38
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0055ea70: sb $a0, 2($v1)
label_0x55ea74:
    func_001c2e20();  // 1c2e20                                 // 0x0055ea74: jal 0x1c2e20
    /* nop */                                                   // 0x0055ea78: nop 
    if (v0 != 0) goto label_0x55eb38;                           // 0x0055ea7c: bnez $v0, 0x55eb38
    /* nop */                                                   // 0x0055ea80: nop 
    func_0055c590();  // 55c590                                 // 0x0055ea84: jal 0x55c590
    /* nop */                                                   // 0x0055ea88: nop 
    at = 0x31 << 16;                                            // 0x0055ea8c: lui $at, 0x31
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055ea90: lw $v0, -0x6064($gp)
    a0 = g_003137dd;  // Global at 0x003137dd                   // 0x0055ea94: lbu $a0, 0x37dd($at)
    v1 = 0xa;                                                   // 0x0055ea98: addiu $v1, $zero, 0xa
    *(uint32_t*)((v0) + 0x190) = a0;                            // 0x0055ea9c: sw $a0, 0x190($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055eaa0: lw $v0, -0x6064($gp)
    func_001dd9a0();  // 1dd9a0                                 // 0x0055eaa4: jal 0x1dd9a0
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0055eaa8: sb $v1, 2($v0)
    goto label_0x55eb38;                                        // 0x0055eaac: b 0x55eb38
    /* nop */                                                   // 0x0055eab0: nop 
label_0x55eab4:
    v0 = 0xa;                                                   // 0x0055eab4: addiu $v0, $zero, 0xa
    a0 = 9;                                                     // 0x0055eab8: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055eabc: jal 0x1bb9e0
    *(uint32_t*)((a3) + 0x168) = v0;                            // 0x0055eac0: sw $v0, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055eac4: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055eac8: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055eacc: addiu $v1, $v1, 1
    goto label_0x55eb38;                                        // 0x0055ead0: b 0x55eb38
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055ead4: sb $v1, 2($a0)
label_0x55ead8:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055ead8: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055eadc: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55eb38;                           // 0x0055eae0: bnez $v1, 0x55eb38
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055eae4: sw $v1, 0x168($a3)
    a0 = 0x56 << 16;                                            // 0x0055eae8: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055eaec: jal 0x1af2f0
    a0 = 0x0055eb50;  // a0 + -0x14b0                           // 0x0055eaf0: addiu $a0, $a0, -0x14b0
    func_0055c790();  // 55c790                                 // 0x0055eaf4: jal 0x55c790
    /* nop */                                                   // 0x0055eaf8: nop 
    goto label_0x55eb38;                                        // 0x0055eafc: b 0x55eb38
    /* nop */                                                   // 0x0055eb00: nop 
label_0x55eb04:
    at = 0x31 << 16;                                            // 0x0055eb04: lui $at, 0x31
    a0 = g_00313890;  // Global at 0x00313890                   // 0x0055eb08: lw $a0, 0x3890($at)
    at = 0x31 << 16;                                            // 0x0055eb0c: lui $at, 0x31
    a1 = g_00313894;  // Global at 0x00313894                   // 0x0055eb10: lw $a1, 0x3894($at)
    at = 0x31 << 16;                                            // 0x0055eb14: lui $at, 0x31
    func_001dd9c0();  // 1dd9c0                                 // 0x0055eb18: jal 0x1dd9c0
    a2 = g_00313898;  // Global at 0x00313898                   // 0x0055eb1c: lw $a2, 0x3898($at)
    if (v0 == 0) goto label_0x55eb38;                           // 0x0055eb20: beqz $v0, 0x55eb38
    /* nop */                                                   // 0x0055eb24: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055eb28: lw $v0, -0x6064($gp)
    v1 = 2;                                                     // 0x0055eb2c: addiu $v1, $zero, 2
    func_001c69d0();  // 1c69d0                                 // 0x0055eb30: jal 0x1c69d0
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0055eb34: sb $v1, 2($v0)
label_0x55eb38:
    ra = *(int64_t*)(sp);                                       // 0x0055eb38: ld $ra, 0($sp)
label_0x55eb3c:
    return;                                                     // 0x0055eb3c: jr $ra
    sp = sp + 0x10;                                             // 0x0055eb40: addiu $sp, $sp, 0x10
}