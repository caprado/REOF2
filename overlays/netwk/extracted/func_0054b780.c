void func_0054b780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054b780: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054b784: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054b788: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054b78c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054b790: move $s1, $a0
    a2 = *(int8_t*)((a1) + 1);                                  // 0x0054b794: lb $a2, 1($a1)
    at = ((unsigned)a2 < (unsigned)7) ? 1 : 0;                  // 0x0054b798: sltiu $at, $a2, 7
    if (at == 0) goto label_0x54bba8;                           // 0x0054b79c: beqz $at, 0x54bba8
    s0 = a1;                                                    // 0x0054b7a0: move $s0, $a1
    v1 = 0x5f << 16;                                            // 0x0054b7a4: lui $v1, 0x5f
    v0 = a2 << 2;                                               // 0x0054b7a8: sll $v0, $a2, 2
    v1 = 0x005f1200;  // v1 + 0x1200                            // 0x0054b7ac: addiu $v1, $v1, 0x1200
    v0 = v0 + v1;                                               // 0x0054b7b0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0054b7b4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0054b7b8: jr $v0
    /* nop */                                                   // 0x0054b7bc: nop 
label_0x54b7c0:
    v0 = a2 + 1;                                                // 0x0054b7c0: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b7c4: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b7c8: sb $zero, 3($s0)
    goto label_0x54bba8;                                        // 0x0054b7cc: b 0x54bba8
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b7d0: sb $zero, 2($s0)
label_0x54b7d4:
    a0 = s0;                                                    // 0x0054b7d4: move $a0, $s0
    func_0054bbc0();  // 54bbc0                                 // 0x0054b7d8: jal 0x54bbc0
    a1 = 0xa;                                                   // 0x0054b7dc: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x54bba8;                           // 0x0054b7e0: beqz $v0, 0x54bba8
    /* nop */                                                   // 0x0054b7e4: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0054b7e8: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x0054b7ec: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b7f0: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b7f4: sb $zero, 3($s0)
    goto label_0x54bba8;                                        // 0x0054b7f8: b 0x54bba8
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b7fc: sb $zero, 2($s0)
label_0x54b800:
    a1 = *(int8_t*)((s0) + 2);                                  // 0x0054b800: lb $a1, 2($s0)
    if (a1 != 0) goto label_0x54b880;                           // 0x0054b804: bnez $a1, 0x54b880
    a0 = s0;                                                    // 0x0054b808: move $a0, $s0
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054b80c: lb $a0, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054b810: lui $v0, 0x63
    v0 = 0x0062d8d4;  // v0 + -0x272c                           // 0x0054b814: addiu $v0, $v0, -0x272c
    v1 = a0 << 2;                                               // 0x0054b818: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054b81c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054b820: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054b824: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0054b828: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x54b870;                           // 0x0054b82c: bnez $v0, 0x54b870
    v0 = a2 + 1;                                                // 0x0054b830: addiu $v0, $a2, 1
    at = 0x63 << 16;                                            // 0x0054b834: lui $at, 0x63
    v0 = g_0062d8b0;  // Global at 0x0062d8b0                   // 0x0054b838: lbu $v0, -0x2750($at)
    if (v0 != 0) goto label_0x54b860;                           // 0x0054b83c: bnez $v0, 0x54b860
    v0 = a1 + 1;                                                // 0x0054b840: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054b844: sb $v0, 2($s0)
    func_00549240();  // 549240                                 // 0x0054b848: jal 0x549240
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b84c: sb $zero, 3($s0)
    func_00551b40();  // 551b40                                 // 0x0054b850: jal 0x551b40
    /* nop */                                                   // 0x0054b854: nop 
    goto label_0x54bbac;                                        // 0x0054b858: b 0x54bbac
    v0 = -1;                                                    // 0x0054b85c: addiu $v0, $zero, -1
label_0x54b860:
    *(uint8_t*)(s0) = 0;                                        // 0x0054b860: sb $zero, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b864: sb $zero, 1($s0)
    goto label_0x54bba8;                                        // 0x0054b868: b 0x54bba8
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b86c: sb $zero, 2($s0)
label_0x54b870:
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054b870: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b874: sb $zero, 2($s0)
    goto label_0x54bba8;                                        // 0x0054b878: b 0x54bba8
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b87c: sb $zero, 3($s0)
label_0x54b880:
    func_0054bd70();  // 54bd70                                 // 0x0054b880: jal 0x54bd70
    /* nop */                                                   // 0x0054b884: nop 
    if (v0 == 0) goto label_0x54bba8;                           // 0x0054b888: beqz $v0, 0x54bba8
    /* nop */                                                   // 0x0054b88c: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b890: sb $zero, 1($s0)
    goto label_0x54bba8;                                        // 0x0054b894: b 0x54bba8
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b898: sb $zero, 2($s0)
label_0x54b89c:
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054b89c: lb $v0, 2($s0)
    a2 = 2;                                                     // 0x0054b8a0: addiu $a2, $zero, 2
    if (v0 == a2) goto label_0x54b938;                          // 0x0054b8a4: beq $v0, $a2, 0x54b938
    v1 = 1;                                                     // 0x0054b8a8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x54b90c;                          // 0x0054b8ac: beq $v0, $v1, 0x54b90c
    at = 0x63 << 16;                                            // 0x0054b8b0: lui $at, 0x63
    if (v0 == 0) goto label_0x54b8c4;                           // 0x0054b8b4: beqz $v0, 0x54b8c4
    /* nop */                                                   // 0x0054b8b8: nop 
    goto label_0x54bba8;                                        // 0x0054b8bc: b 0x54bba8
    /* nop */                                                   // 0x0054b8c0: nop 
label_0x54b8c4:
    v0 = v0 + 1;                                                // 0x0054b8c4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054b8c8: sb $v0, 2($s0)
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054b8cc: sb $zero, 3($s0)
    func_00549240();  // 549240                                 // 0x0054b8d0: jal 0x549240
    *(uint8_t*)((s1) + 0x43c) = v1;                             // 0x0054b8d4: sb $v1, 0x43c($s1)
    func_0054c290();  // 54c290                                 // 0x0054b8d8: jal 0x54c290
    a0 = 3;                                                     // 0x0054b8dc: addiu $a0, $zero, 3
    func_005518e0();  // 5518e0                                 // 0x0054b8e0: jal 0x5518e0
    a0 = 0x20;                                                  // 0x0054b8e4: addiu $a0, $zero, 0x20
    a2 = s1 + 0x43c;                                            // 0x0054b8e8: addiu $a2, $s1, 0x43c
    a0 = 0x17;                                                  // 0x0054b8ec: addiu $a0, $zero, 0x17
    a1 = 1;                                                     // 0x0054b8f0: addiu $a1, $zero, 1
    func_0054f460();  // 54f460                                 // 0x0054b8f4: jal 0x54f460
    a3 = 2;                                                     // 0x0054b8f8: addiu $a3, $zero, 2
    func_00551b40();  // 551b40                                 // 0x0054b8fc: jal 0x551b40
    /* nop */                                                   // 0x0054b900: nop 
    goto label_0x54bba8;                                        // 0x0054b904: b 0x54bba8
    /* nop */                                                   // 0x0054b908: nop 
label_0x54b90c:
    v0 = 0;                                                     // 0x0054b90c: move $v0, $zero
    v1 = g_0062d8b0;  // Global at 0x0062d8b0                   // 0x0054b910: lbu $v1, -0x2750($at)
    if (v1 == 0) v0 = a2;                                       // 0x0054b914: movz $v0, $a2, $v1
    func_0054be30();  // 54be30                                 // 0x0054b918: jal 0x54be30
    a3 = v0 & 0xff;                                             // 0x0054b91c: andi $a3, $v0, 0xff
    if (v0 == 0) goto label_0x54bba8;                           // 0x0054b920: beqz $v0, 0x54bba8
    /* nop */                                                   // 0x0054b924: nop 
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054b928: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054b92c: addiu $v0, $v0, 1
    goto label_0x54bba8;                                        // 0x0054b930: b 0x54bba8
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054b934: sb $v0, 2($s0)
label_0x54b938:
    v1 = *(int8_t*)((s1) + 0x43c);                              // 0x0054b938: lb $v1, 0x43c($s1)
    v0 = -1;                                                    // 0x0054b93c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x54b9a4;                          // 0x0054b940: beq $v1, $v0, 0x54b9a4
    at = 0x63 << 16;                                            // 0x0054b944: lui $at, 0x63
    v0 = 1;                                                     // 0x0054b948: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x54b9a4;                          // 0x0054b94c: beq $v1, $v0, 0x54b9a4
    /* nop */                                                   // 0x0054b950: nop 
    if (v1 == 0) goto label_0x54b964;                           // 0x0054b954: beqz $v1, 0x54b964
    /* nop */                                                   // 0x0054b958: nop 
    goto label_0x54bba8;                                        // 0x0054b95c: b 0x54bba8
    /* nop */                                                   // 0x0054b960: nop 
label_0x54b964:
    v1 = 5;                                                     // 0x0054b964: addiu $v1, $zero, 5
    v0 = 0x63 << 16;                                            // 0x0054b968: lui $v0, 0x63
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0054b96c: sb $v1, 1($s0)
    a0 = 0x63 << 16;                                            // 0x0054b970: lui $a0, 0x63
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b974: sb $zero, 2($s0)
    v0 = 0x0062d8b0;  // v0 + -0x2750                           // 0x0054b978: addiu $v0, $v0, -0x2750
    a1 = *(int8_t*)((s0) + 7);                                  // 0x0054b97c: lb $a1, 7($s0)
    a0 = 0x0062dce4;  // a0 + -0x231c                           // 0x0054b980: addiu $a0, $a0, -0x231c
    v1 = a1 << 2;                                               // 0x0054b984: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x0054b988: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054b98c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054b990: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x0054b994: jal 0x10ac68
    a1 = v0 + 0x24;                                             // 0x0054b998: addiu $a1, $v0, 0x24
    goto label_0x54bba8;                                        // 0x0054b99c: b 0x54bba8
    /* nop */                                                   // 0x0054b9a0: nop 
label_0x54b9a4:
    v0 = g_0062d8b0;  // Global at 0x0062d8b0                   // 0x0054b9a4: lbu $v0, -0x2750($at)
    if (v0 != 0) goto label_0x54b9bc;                           // 0x0054b9a8: bnez $v0, 0x54b9bc
    /* nop */                                                   // 0x0054b9ac: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b9b0: sb $zero, 1($s0)
    goto label_0x54bba8;                                        // 0x0054b9b4: b 0x54bba8
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b9b8: sb $zero, 2($s0)
label_0x54b9bc:
    *(uint8_t*)(s0) = 0;                                        // 0x0054b9bc: sb $zero, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b9c0: sb $zero, 1($s0)
    goto label_0x54bba8;                                        // 0x0054b9c4: b 0x54bba8
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054b9c8: sb $zero, 2($s0)
label_0x54b9cc:
    a3 = *(int8_t*)((s0) + 2);                                  // 0x0054b9cc: lb $a3, 2($s0)
    v1 = 3;                                                     // 0x0054b9d0: addiu $v1, $zero, 3
    if (a3 == v1) goto label_0x54bab4;                          // 0x0054b9d4: beq $a3, $v1, 0x54bab4
    a2 = 2;                                                     // 0x0054b9d8: addiu $a2, $zero, 2
    if (a3 == a2) goto label_0x54ba6c;                          // 0x0054b9dc: beq $a3, $a2, 0x54ba6c
    v0 = 1;                                                     // 0x0054b9e0: addiu $v0, $zero, 1
    if (a3 == v0) goto label_0x54ba40;                          // 0x0054b9e4: beq $a3, $v0, 0x54ba40
    at = 0x63 << 16;                                            // 0x0054b9e8: lui $at, 0x63
    if (a3 == 0) goto label_0x54b9fc;                           // 0x0054b9ec: beqz $a3, 0x54b9fc
    v0 = a3 + 1;                                                // 0x0054b9f0: addiu $v0, $a3, 1
    goto label_0x54bba8;                                        // 0x0054b9f4: b 0x54bba8
    /* nop */                                                   // 0x0054b9f8: nop 
label_0x54b9fc:
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054b9fc: sb $v0, 2($s0)
    func_00549240();  // 549240                                 // 0x0054ba00: jal 0x549240
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054ba04: sb $zero, 3($s0)
    func_0054c290();  // 54c290                                 // 0x0054ba08: jal 0x54c290
    a0 = 3;                                                     // 0x0054ba0c: addiu $a0, $zero, 3
    func_005518e0();  // 5518e0                                 // 0x0054ba10: jal 0x5518e0
    a0 = 0x20;                                                  // 0x0054ba14: addiu $a0, $zero, 0x20
    a1 = 1;                                                     // 0x0054ba18: addiu $a1, $zero, 1
    a0 = 0x16;                                                  // 0x0054ba1c: addiu $a0, $zero, 0x16
    *(uint8_t*)((s1) + 0x43c) = a1;                             // 0x0054ba20: sb $a1, 0x43c($s1)
    a2 = s1 + 0x43c;                                            // 0x0054ba24: addiu $a2, $s1, 0x43c
    func_0054f460();  // 54f460                                 // 0x0054ba28: jal 0x54f460
    a3 = 2;                                                     // 0x0054ba2c: addiu $a3, $zero, 2
    func_00551b40();  // 551b40                                 // 0x0054ba30: jal 0x551b40
    /* nop */                                                   // 0x0054ba34: nop 
    goto label_0x54bba8;                                        // 0x0054ba38: b 0x54bba8
    /* nop */                                                   // 0x0054ba3c: nop 
label_0x54ba40:
    v0 = 0;                                                     // 0x0054ba40: move $v0, $zero
    v1 = g_0062d8b0;  // Global at 0x0062d8b0                   // 0x0054ba44: lbu $v1, -0x2750($at)
    if (v1 == 0) v0 = a2;                                       // 0x0054ba48: movz $v0, $a2, $v1
    func_0054be30();  // 54be30                                 // 0x0054ba4c: jal 0x54be30
    a3 = v0 & 0xff;                                             // 0x0054ba50: andi $a3, $v0, 0xff
    if (v0 == 0) goto label_0x54bba8;                           // 0x0054ba54: beqz $v0, 0x54bba8
    /* nop */                                                   // 0x0054ba58: nop 
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054ba5c: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054ba60: addiu $v0, $v0, 1
    goto label_0x54bba8;                                        // 0x0054ba64: b 0x54bba8
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054ba68: sb $v0, 2($s0)
label_0x54ba6c:
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x0054ba6c: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x54ba8c;                           // 0x0054ba70: bnez $v0, 0x54ba8c
    /* nop */                                                   // 0x0054ba74: nop 
    v0 = 6;                                                     // 0x0054ba78: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054ba7c: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054ba80: sb $zero, 2($s0)
    goto label_0x54bba8;                                        // 0x0054ba84: b 0x54bba8
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054ba88: sb $zero, 3($s0)
label_0x54ba8c:
    v0 = (int64_t)v0 << 0x38;                                   // 0x0054ba8c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0054ba90: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x54baa8;                           // 0x0054ba94: blez $v0, 0x54baa8
    /* nop */                                                   // 0x0054ba98: nop 
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054ba9c: sb $v1, 2($s0)
    goto label_0x54bba8;                                        // 0x0054baa0: b 0x54bba8
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054baa4: sb $zero, 3($s0)
label_0x54baa8:
    *(uint8_t*)(s0) = 0;                                        // 0x0054baa8: sb $zero, 0($s0)
    goto label_0x54bba8;                                        // 0x0054baac: b 0x54bba8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054bab0: sb $zero, 1($s0)
label_0x54bab4:
    a0 = s0;                                                    // 0x0054bab4: move $a0, $s0
    func_0054bbc0();  // 54bbc0                                 // 0x0054bab8: jal 0x54bbc0
    a1 = 0xa;                                                   // 0x0054babc: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x54bba8;                           // 0x0054bac0: beqz $v0, 0x54bba8
    /* nop */                                                   // 0x0054bac4: nop 
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054bac8: sb $zero, 2($s0)
    goto label_0x54bba8;                                        // 0x0054bacc: b 0x54bba8
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054bad0: sb $zero, 3($s0)
label_0x54bad4:
    a1 = *(int8_t*)((s0) + 2);                                  // 0x0054bad4: lb $a1, 2($s0)
    if (a1 != 0) goto label_0x54bb20;                           // 0x0054bad8: bnez $a1, 0x54bb20
    a0 = s0;                                                    // 0x0054badc: move $a0, $s0
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054bae0: lb $a0, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054bae4: lui $v0, 0x63
    v0 = 0x0062d8d4;  // v0 + -0x272c                           // 0x0054bae8: addiu $v0, $v0, -0x272c
    v1 = a0 << 2;                                               // 0x0054baec: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054baf0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054baf4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054baf8: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0054bafc: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x54bb18;                           // 0x0054bb00: bnez $v0, 0x54bb18
    v0 = 1;                                                     // 0x0054bb04: addiu $v0, $zero, 1
    v0 = a1 + 1;                                                // 0x0054bb08: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054bb0c: sb $v0, 2($s0)
    goto label_0x54bba8;                                        // 0x0054bb10: b 0x54bba8
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054bb14: sb $zero, 3($s0)
label_0x54bb18:
    goto label_0x54bbb0;                                        // 0x0054bb18: b 0x54bbb0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054bb1c: ld $ra, 0x20($sp)
label_0x54bb20:
    func_0054bd70();  // 54bd70                                 // 0x0054bb20: jal 0x54bd70
    /* nop */                                                   // 0x0054bb24: nop 
    if (v0 == 0) goto label_0x54bba8;                           // 0x0054bb28: beqz $v0, 0x54bba8
    /* nop */                                                   // 0x0054bb2c: nop 
    v0 = 4;                                                     // 0x0054bb30: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054bb34: sb $v0, 1($s0)
    goto label_0x54bba8;                                        // 0x0054bb38: b 0x54bba8
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054bb3c: sb $zero, 2($s0)
label_0x54bb40:
    a1 = *(int8_t*)((s0) + 2);                                  // 0x0054bb40: lb $a1, 2($s0)
    if (a1 != 0) goto label_0x54bb8c;                           // 0x0054bb44: bnez $a1, 0x54bb8c
    a0 = s0;                                                    // 0x0054bb48: move $a0, $s0
    a0 = *(int8_t*)((s0) + 7);                                  // 0x0054bb4c: lb $a0, 7($s0)
    v0 = 0x63 << 16;                                            // 0x0054bb50: lui $v0, 0x63
    v0 = 0x0062d8d4;  // v0 + -0x272c                           // 0x0054bb54: addiu $v0, $v0, -0x272c
    v1 = a0 << 2;                                               // 0x0054bb58: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054bb5c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054bb60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0054bb64: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0054bb68: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x54bb84;                           // 0x0054bb6c: bnez $v0, 0x54bb84
    v0 = 1;                                                     // 0x0054bb70: addiu $v0, $zero, 1
    v0 = a1 + 1;                                                // 0x0054bb74: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054bb78: sb $v0, 2($s0)
    goto label_0x54bba8;                                        // 0x0054bb7c: b 0x54bba8
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x0054bb80: sb $zero, 3($s0)
label_0x54bb84:
    goto label_0x54bbac;                                        // 0x0054bb84: b 0x54bbac
    /* nop */                                                   // 0x0054bb88: nop 
label_0x54bb8c:
    func_0054bd70();  // 54bd70                                 // 0x0054bb8c: jal 0x54bd70
    /* nop */                                                   // 0x0054bb90: nop 
    if (v0 == 0) goto label_0x54bba8;                           // 0x0054bb94: beqz $v0, 0x54bba8
    /* nop */                                                   // 0x0054bb98: nop 
    v0 = 4;                                                     // 0x0054bb9c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054bba0: sb $v0, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x0054bba4: sb $zero, 2($s0)
label_0x54bba8:
    v0 = -1;                                                    // 0x0054bba8: addiu $v0, $zero, -1
label_0x54bbac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054bbac: ld $ra, 0x20($sp)
label_0x54bbb0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054bbb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054bbb4: lq $s0, 0($sp)
    return;                                                     // 0x0054bbb8: jr $ra
    sp = sp + 0x30;                                             // 0x0054bbbc: addiu $sp, $sp, 0x30
}