void func_0059b7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0059b7c0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0059b7c4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0059b7c8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0059b7cc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059b7d0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059b7d4: sq $s5, 0x50($sp)
    s6 = a3;                                                    // 0x0059b7d8: move $s6, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059b7dc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059b7e0: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x0059b7e4: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059b7e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059b7ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059b7f0: move $s2, $a0
    s1 = a1;                                                    // 0x0059b7f4: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0059b7f8: sq $s0, 0($sp)
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x0059b7fc: slt $v0, $s2, $s1
    if (v0 != 0) goto label_0x59b82c;                           // 0x0059b800: bnez $v0, 0x59b82c
    s0 = a2;                                                    // 0x0059b804: move $s0, $a2
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059b808: lw $v0, -0x5cd8($gp)
    at = (v0 < 3) ? 1 : 0;                                      // 0x0059b80c: slti $at, $v0, 3
    if (at == 0) goto label_0x59b824;                           // 0x0059b810: beqz $at, 0x59b824
    v0 = -1;                                                    // 0x0059b814: addiu $v0, $zero, -1
    goto label_0x59b824;                                        // 0x0059b818: b 0x59b824
    v0 = 0;                                                     // 0x0059b81c: move $v0, $zero
    v0 = -1;                                                    // 0x0059b820: addiu $v0, $zero, -1
label_0x59b824:
    goto label_0x59ba88;                                        // 0x0059b824: b 0x59ba88
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0059b828: ld $ra, 0x90($sp)
label_0x59b82c:
    v0 = s2 << 3;                                               // 0x0059b82c: sll $v0, $s2, 3
    v1 = 0x68 << 16;                                            // 0x0059b830: lui $v1, 0x68
    a0 = v0 - s2;                                               // 0x0059b834: subu $a0, $v0, $s2
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059b838: addiu $v1, $v1, 0x27c0
    a0 = a0 << 2;                                               // 0x0059b83c: sll $a0, $a0, 2
    v0 = -1;                                                    // 0x0059b840: addiu $v0, $zero, -1
    s7 = v1 + a0;                                               // 0x0059b844: addu $s7, $v1, $a0
    s5 = *(int32_t*)(s7);                                       // 0x0059b848: lw $s5, 0($s7)
    if (s5 != v0) goto label_0x59b85c;                          // 0x0059b84c: bne $s5, $v0, 0x59b85c
    /* nop */                                                   // 0x0059b850: nop 
    goto label_0x59ba84;                                        // 0x0059b854: b 0x59ba84
    /* nop */                                                   // 0x0059b858: nop 
label_0x59b85c:
    if (s5 != 0) goto label_0x59ba6c;                           // 0x0059b85c: bnez $s5, 0x59ba6c
    /* nop */                                                   // 0x0059b860: nop 
    v0 = 0x69 << 16;                                            // 0x0059b864: lui $v0, 0x69
    v0 = 0x006951d0;  // v0 + 0x51d0                            // 0x0059b868: addiu $v0, $v0, 0x51d0
    v0 = v0 + s2;                                               // 0x0059b86c: addu $v0, $v0, $s2
    func_0059bb90();  // 59bb90                                 // 0x0059b870: jal 0x59bb90
    a0 = *(uint8_t*)(v0);                                       // 0x0059b874: lbu $a0, 0($v0)
    if (v0 == 0) goto label_0x59ba6c;                           // 0x0059b878: beqz $v0, 0x59ba6c
    /* nop */                                                   // 0x0059b87c: nop 
    v0 = s0 & 0xff;                                             // 0x0059b880: andi $v0, $s0, 0xff
    if (v0 == 0) goto label_0x59b8a0;                           // 0x0059b884: beqz $v0, 0x59b8a0
    /* nop */                                                   // 0x0059b888: nop 
    a0 = s0;                                                    // 0x0059b88c: move $a0, $s0
    func_005966f0();  // 5966f0                                 // 0x0059b890: jal 0x5966f0
    a1 = s6;                                                    // 0x0059b894: move $a1, $s6
    if (v0 == 0) goto label_0x59ba6c;                           // 0x0059b898: beqz $v0, 0x59ba6c
    /* nop */                                                   // 0x0059b89c: nop 
label_0x59b8a0:
    func_0059d840();  // 59d840                                 // 0x0059b8a0: jal 0x59d840
    /* nop */                                                   // 0x0059b8a4: nop 
    if (v0 == 0) goto label_0x59ba84;                           // 0x0059b8a8: beqz $v0, 0x59ba84
    /* nop */                                                   // 0x0059b8ac: nop 
    a0 = 1;                                                     // 0x0059b8b0: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x0059b8b4: addiu $v1, $zero, 0xff
    *(uint16_t*)(v0) = a0;                                      // 0x0059b8b8: sh $a0, 0($v0)
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x0059b8bc: sb $v1, 4($v0)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0059b8c0: sb $v1, 2($v0)
    *(uint8_t*)((v0) + 5) = 0;                                  // 0x0059b8c4: sb $zero, 5($v0)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x0059b8c8: sb $zero, 3($v0)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x0059b8cc: sw $zero, 8($v0)
    goto label_0x59ba84;                                        // 0x0059b8d0: b 0x59ba84
    /* nop */                                                   // 0x0059b8d4: nop 
label_0x59b8d8:
    a1 = *(uint8_t*)((s5) + 1);                                 // 0x0059b8d8: lbu $a1, 1($s5)
    func_005966f0();  // 5966f0                                 // 0x0059b8dc: jal 0x5966f0
    a0 = *(uint8_t*)(s5);                                       // 0x0059b8e0: lbu $a0, 0($s5)
    if (v0 == 0) goto label_0x59b97c;                           // 0x0059b8e4: beqz $v0, 0x59b97c
    /* nop */                                                   // 0x0059b8e8: nop 
    if (fp == 0) goto label_0x59b90c;                           // 0x0059b8ec: beqz $fp, 0x59b90c
    /* nop */                                                   // 0x0059b8f0: nop 
    a2 = *(uint8_t*)(s5);                                       // 0x0059b8f4: lbu $a2, 0($s5)
    a0 = s0;                                                    // 0x0059b8f8: move $a0, $s0
    func_005965d0();  // 5965d0                                 // 0x0059b8fc: jal 0x5965d0
    a1 = s6;                                                    // 0x0059b900: move $a1, $s6
    if (v0 == 0) goto label_0x59b97c;                           // 0x0059b904: beqz $v0, 0x59b97c
    /* nop */                                                   // 0x0059b908: nop 
label_0x59b90c:
    v1 = *(uint8_t*)((s5) + 2);                                 // 0x0059b90c: lbu $v1, 2($s5)
    v0 = 0x5e << 16;                                            // 0x0059b910: lui $v0, 0x5e
    v0 = 0x005e6580;  // v0 + 0x6580                            // 0x0059b914: addiu $v0, $v0, 0x6580
    v0 = v0 + v1;                                               // 0x0059b918: addu $v0, $v0, $v1
    s3 = *(uint8_t*)(v0);                                       // 0x0059b91c: lbu $s3, 0($v0)
    v0 = s2 + s3;                                               // 0x0059b920: addu $v0, $s2, $s3
    at = (v0 < s1) ? 1 : 0;                                     // 0x0059b924: slt $at, $v0, $s1
    if (at == 0) goto label_0x59b948;                           // 0x0059b928: beqz $at, 0x59b948
    /* nop */                                                   // 0x0059b92c: nop 
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x0059b930: lw $v0, 0xa0($sp)
    v0 = v0 + s3;                                               // 0x0059b934: addu $v0, $v0, $s3
    func_0059bac0();  // 59bac0                                 // 0x0059b938: jal 0x59bac0
    a0 = *(uint8_t*)(v0);                                       // 0x0059b93c: lbu $a0, 0($v0)
    if (v0 != 0) goto label_0x59b97c;                           // 0x0059b940: bnez $v0, 0x59b97c
    /* nop */                                                   // 0x0059b944: nop 
label_0x59b948:
    func_0059d840();  // 59d840                                 // 0x0059b948: jal 0x59d840
    /* nop */                                                   // 0x0059b94c: nop 
    if (v0 == 0) goto label_0x59b97c;                           // 0x0059b950: beqz $v0, 0x59b97c
    /* nop */                                                   // 0x0059b954: nop 
    *(uint16_t*)(v0) = s3;                                      // 0x0059b958: sh $s3, 0($v0)
    v1 = *(uint8_t*)(s5);                                       // 0x0059b95c: lbu $v1, 0($s5)
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x0059b960: sb $v1, 4($v0)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0059b964: sb $v1, 2($v0)
    v1 = *(uint8_t*)((s5) + 1);                                 // 0x0059b968: lbu $v1, 1($s5)
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x0059b96c: sb $v1, 5($v0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x0059b970: sb $v1, 3($v0)
    *(uint32_t*)((v0) + 8) = s4;                                // 0x0059b974: sw $s4, 8($v0)
    s4 = v0;                                                    // 0x0059b978: move $s4, $v0
label_0x59b97c:
    v0 = *(int8_t*)((s5) + 3);                                  // 0x0059b97c: lb $v0, 3($s5)
    if (v0 == 0) goto label_0x59b998;                           // 0x0059b980: beqz $v0, 0x59b998
    /* nop */                                                   // 0x0059b984: nop 
    v0 = v0 << 2;                                               // 0x0059b988: sll $v0, $v0, 2
    s5 = s5 - v0;                                               // 0x0059b98c: subu $s5, $s5, $v0
label_0x59b990:
    if (s5 != 0) goto label_0x59b8d8;                           // 0x0059b990: bnez $s5, 0x59b8d8
    /* nop */                                                   // 0x0059b994: nop 
label_0x59b998:
    goto label_0x59ba5c;                                        // 0x0059b998: b 0x59ba5c
    s5 = *(int32_t*)(s7);                                       // 0x0059b99c: lw $s5, 0($s7)
label_0x59b9a0:
    if (fp == 0) goto label_0x59b9c0;                           // 0x0059b9a0: beqz $fp, 0x59b9c0
    /* nop */                                                   // 0x0059b9a4: nop 
    a2 = *(uint8_t*)(s5);                                       // 0x0059b9a8: lbu $a2, 0($s5)
    a0 = s0;                                                    // 0x0059b9ac: move $a0, $s0
    func_005965d0();  // 5965d0                                 // 0x0059b9b0: jal 0x5965d0
    a1 = s6;                                                    // 0x0059b9b4: move $a1, $s6
    if (v0 == 0) goto label_0x59ba48;                           // 0x0059b9b8: beqz $v0, 0x59ba48
    /* nop */                                                   // 0x0059b9bc: nop 
label_0x59b9c0:
    v1 = *(uint8_t*)((s5) + 2);                                 // 0x0059b9c0: lbu $v1, 2($s5)
    v0 = 0x5e << 16;                                            // 0x0059b9c4: lui $v0, 0x5e
    v0 = 0x005e6580;  // v0 + 0x6580                            // 0x0059b9c8: addiu $v0, $v0, 0x6580
    a2 = *(uint8_t*)(s5);                                       // 0x0059b9cc: lbu $a2, 0($s5)
    a3 = *(uint8_t*)((s5) + 1);                                 // 0x0059b9d0: lbu $a3, 1($s5)
    a1 = s1;                                                    // 0x0059b9d4: move $a1, $s1
    v0 = v0 + v1;                                               // 0x0059b9d8: addu $v0, $v0, $v1
    s3 = *(uint8_t*)(v0);                                       // 0x0059b9dc: lbu $s3, 0($v0)
    func_0059b7c0();  // 59b7c0                                 // 0x0059b9e0: jal 0x59b7c0
    a0 = s2 + s3;                                               // 0x0059b9e4: addu $a0, $s2, $s3
    v1 = -1;                                                    // 0x0059b9e8: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x59ba04;                          // 0x0059b9ec: bne $v0, $v1, 0x59ba04
    /* nop */                                                   // 0x0059b9f0: nop 
    func_0059d8d0();  // 59d8d0                                 // 0x0059b9f4: jal 0x59d8d0
    a0 = s4;                                                    // 0x0059b9f8: move $a0, $s4
    goto label_0x59ba84;                                        // 0x0059b9fc: b 0x59ba84
    v0 = -1;                                                    // 0x0059ba00: addiu $v0, $zero, -1
label_0x59ba04:
    if (v0 == 0) goto label_0x59ba48;                           // 0x0059ba04: beqz $v0, 0x59ba48
    /* nop */                                                   // 0x0059ba08: nop 
    a0 = v0;                                                    // 0x0059ba0c: move $a0, $v0
label_0x59ba10:
    v1 = *(int16_t*)(a0);                                       // 0x0059ba10: lh $v1, 0($a0)
    v1 = v1 + s3;                                               // 0x0059ba14: addu $v1, $v1, $s3
    *(uint16_t*)(a0) = v1;                                      // 0x0059ba18: sh $v1, 0($a0)
    v1 = *(uint8_t*)(s5);                                       // 0x0059ba1c: lbu $v1, 0($s5)
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0059ba20: sb $v1, 2($a0)
    v1 = *(uint8_t*)((s5) + 1);                                 // 0x0059ba24: lbu $v1, 1($s5)
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x0059ba28: sb $v1, 3($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0059ba2c: lw $v1, 8($a0)
    if (v1 == 0) goto label_0x59ba40;                           // 0x0059ba30: beqz $v1, 0x59ba40
    /* nop */                                                   // 0x0059ba34: nop 
    goto label_0x59ba10;                                        // 0x0059ba38: b 0x59ba10
    a0 = v1;                                                    // 0x0059ba3c: move $a0, $v1
label_0x59ba40:
    *(uint32_t*)((a0) + 8) = s4;                                // 0x0059ba40: sw $s4, 8($a0)
    s4 = v0;                                                    // 0x0059ba44: move $s4, $v0
label_0x59ba48:
    v0 = *(int8_t*)((s5) + 3);                                  // 0x0059ba48: lb $v0, 3($s5)
    if (v0 == 0) goto label_0x59ba64;                           // 0x0059ba4c: beqz $v0, 0x59ba64
    /* nop */                                                   // 0x0059ba50: nop 
    v0 = v0 << 2;                                               // 0x0059ba54: sll $v0, $v0, 2
    s5 = s5 - v0;                                               // 0x0059ba58: subu $s5, $s5, $v0
label_0x59ba5c:
    if (s5 != 0) goto label_0x59b9a0;                           // 0x0059ba5c: bnez $s5, 0x59b9a0
    /* nop */                                                   // 0x0059ba60: nop 
label_0x59ba64:
    goto label_0x59ba84;                                        // 0x0059ba64: b 0x59ba84
    v0 = s4;                                                    // 0x0059ba68: move $v0, $s4
label_0x59ba6c:
    v0 = 0x69 << 16;                                            // 0x0059ba6c: lui $v0, 0x69
    fp = s0 & 0xff;                                             // 0x0059ba70: andi $fp, $s0, 0xff
    v0 = 0x006951d0;  // v0 + 0x51d0                            // 0x0059ba74: addiu $v0, $v0, 0x51d0
    v0 = v0 + s2;                                               // 0x0059ba78: addu $v0, $v0, $s2
    goto label_0x59b990;                                        // 0x0059ba7c: b 0x59b990
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x0059ba80: sw $v0, 0xa0($sp)
label_0x59ba84:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0059ba84: ld $ra, 0x90($sp)
label_0x59ba88:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0059ba88: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0059ba8c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059ba90: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059ba94: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059ba98: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059ba9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059baa0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059baa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059baa8: lq $s0, 0($sp)
    return;                                                     // 0x0059baac: jr $ra
    sp = sp + 0xb0;                                             // 0x0059bab0: addiu $sp, $sp, 0xb0
}