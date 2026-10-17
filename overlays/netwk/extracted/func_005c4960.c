void func_005c4960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x5f << 16;                                            // 0x005c4960: lui $a3, 0x5f
    t0 = 0x5b;                                                  // 0x005c4964: addiu $t0, $zero, 0x5b
    t1 = 0x81;                                                  // 0x005c4968: addiu $t1, $zero, 0x81
    a2 = 0x82;                                                  // 0x005c496c: addiu $a2, $zero, 0x82
    goto label_0x5c4a64;                                        // 0x005c4970: b 0x5c4a64
    a3 = 0x005eb790;  // a3 + -0x4870                           // 0x005c4974: addiu $a3, $a3, -0x4870
label_0x5c4978:
    if (v1 != 0) goto label_0x5c4a58;                           // 0x005c4978: bnez $v1, 0x5c4a58
    /* nop */                                                   // 0x005c497c: nop 
    t4 = *(uint8_t*)((a0) + 1);                                 // 0x005c4980: lbu $t4, 1($a0)
    if (t3 != t1) goto label_0x5c49c8;                          // 0x005c4984: bne $t3, $t1, 0x5c49c8
    a0 = a0 + 2;                                                // 0x005c4988: addiu $a0, $a0, 2
    t2 = t4 & 0xff;                                             // 0x005c498c: andi $t2, $t4, 0xff
    if (t2 != t0) goto label_0x5c49a8;                          // 0x005c4990: bne $t2, $t0, 0x5c49a8
    v1 = (t2 < 0x40) ? 1 : 0;                                   // 0x005c4994: slti $v1, $t2, 0x40
    *(uint8_t*)(a1) = t3;                                       // 0x005c4998: sb $t3, 0($a1)
    *(uint8_t*)((a1) + 1) = t4;                                 // 0x005c499c: sb $t4, 1($a1)
    goto label_0x5c4a64;                                        // 0x005c49a0: b 0x5c4a64
    a1 = a1 + 2;                                                // 0x005c49a4: addiu $a1, $a1, 2
label_0x5c49a8:
    if (v1 != 0) goto label_0x5c4a64;                           // 0x005c49a8: bnez $v1, 0x5c4a64
    at = (t2 < 0xa0) ? 1 : 0;                                   // 0x005c49ac: slti $at, $t2, 0xa0
    if (at == 0) goto label_0x5c4a64;                           // 0x005c49b0: beqz $at, 0x5c4a64
    v1 = a3 + t2;                                               // 0x005c49b4: addu $v1, $a3, $t2
    v1 = *(uint8_t*)((v1) + -0x40);                             // 0x005c49b8: lbu $v1, -0x40($v1)
    *(uint8_t*)(a1) = v1;                                       // 0x005c49bc: sb $v1, 0($a1)
    goto label_0x5c4a64;                                        // 0x005c49c0: b 0x5c4a64
    a1 = a1 + 1;                                                // 0x005c49c4: addiu $a1, $a1, 1
label_0x5c49c8:
    if (t3 != a2) goto label_0x5c4a48;                          // 0x005c49c8: bne $t3, $a2, 0x5c4a48
    t2 = t4 & 0xff;                                             // 0x005c49cc: andi $t2, $t4, 0xff
    v1 = (t2 < 0x4f) ? 1 : 0;                                   // 0x005c49d0: slti $v1, $t2, 0x4f
    if (v1 != 0) goto label_0x5c49f8;                           // 0x005c49d4: bnez $v1, 0x5c49f8
    v1 = (t2 < 0x60) ? 1 : 0;                                   // 0x005c49d8: slti $v1, $t2, 0x60
    at = (t2 < 0x59) ? 1 : 0;                                   // 0x005c49dc: slti $at, $t2, 0x59
    if (at == 0) goto label_0x5c49f8;                           // 0x005c49e0: beqz $at, 0x5c49f8
    /* nop */                                                   // 0x005c49e4: nop 
    v1 = t2 + -0x1f;                                            // 0x005c49e8: addiu $v1, $t2, -0x1f
    *(uint8_t*)(a1) = v1;                                       // 0x005c49ec: sb $v1, 0($a1)
    goto label_0x5c4a64;                                        // 0x005c49f0: b 0x5c4a64
    a1 = a1 + 1;                                                // 0x005c49f4: addiu $a1, $a1, 1
label_0x5c49f8:
    if (v1 != 0) goto label_0x5c4a18;                           // 0x005c49f8: bnez $v1, 0x5c4a18
    at = (t2 < 0x7a) ? 1 : 0;                                   // 0x005c49fc: slti $at, $t2, 0x7a
    if (at == 0) goto label_0x5c4a1c;                           // 0x005c4a00: beqz $at, 0x5c4a1c
    v1 = (t2 < 0x81) ? 1 : 0;                                   // 0x005c4a04: slti $v1, $t2, 0x81
    v1 = t2 + -0x1f;                                            // 0x005c4a08: addiu $v1, $t2, -0x1f
    *(uint8_t*)(a1) = v1;                                       // 0x005c4a0c: sb $v1, 0($a1)
    goto label_0x5c4a64;                                        // 0x005c4a10: b 0x5c4a64
    a1 = a1 + 1;                                                // 0x005c4a14: addiu $a1, $a1, 1
label_0x5c4a18:
    v1 = (t2 < 0x81) ? 1 : 0;                                   // 0x005c4a18: slti $v1, $t2, 0x81
label_0x5c4a1c:
    if (v1 != 0) goto label_0x5c4a38;                           // 0x005c4a1c: bnez $v1, 0x5c4a38
    at = (t2 < 0x9b) ? 1 : 0;                                   // 0x005c4a20: slti $at, $t2, 0x9b
    if (at == 0) goto label_0x5c4a38;                           // 0x005c4a24: beqz $at, 0x5c4a38
    v1 = t2 + -0x20;                                            // 0x005c4a28: addiu $v1, $t2, -0x20
    *(uint8_t*)(a1) = v1;                                       // 0x005c4a2c: sb $v1, 0($a1)
    goto label_0x5c4a64;                                        // 0x005c4a30: b 0x5c4a64
    a1 = a1 + 1;                                                // 0x005c4a34: addiu $a1, $a1, 1
label_0x5c4a38:
    *(uint8_t*)(a1) = t3;                                       // 0x005c4a38: sb $t3, 0($a1)
    *(uint8_t*)((a1) + 1) = t4;                                 // 0x005c4a3c: sb $t4, 1($a1)
    goto label_0x5c4a64;                                        // 0x005c4a40: b 0x5c4a64
    a1 = a1 + 2;                                                // 0x005c4a44: addiu $a1, $a1, 2
label_0x5c4a48:
    *(uint8_t*)(a1) = t3;                                       // 0x005c4a48: sb $t3, 0($a1)
    *(uint8_t*)((a1) + 1) = t4;                                 // 0x005c4a4c: sb $t4, 1($a1)
    goto label_0x5c4a64;                                        // 0x005c4a50: b 0x5c4a64
    a1 = a1 + 2;                                                // 0x005c4a54: addiu $a1, $a1, 2
label_0x5c4a58:
    *(uint8_t*)(a1) = t3;                                       // 0x005c4a58: sb $t3, 0($a1)
    a0 = a0 + 1;                                                // 0x005c4a5c: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x005c4a60: addiu $a1, $a1, 1
label_0x5c4a64:
    t3 = *(uint8_t*)(a0);                                       // 0x005c4a64: lbu $t3, 0($a0)
    if (t3 != 0) goto label_0x5c4978;                           // 0x005c4a68: bnez $t3, 0x5c4978
    v1 = (t3 < 0x80) ? 1 : 0;                                   // 0x005c4a6c: slti $v1, $t3, 0x80
    return;                                                     // 0x005c4a70: jr $ra
    *(uint8_t*)(a1) = 0;                                        // 0x005c4a74: sb $zero, 0($a1)
}