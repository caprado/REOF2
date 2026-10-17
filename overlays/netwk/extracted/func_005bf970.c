void func_005bf970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0;                                                     // 0x005bf970: move $v1, $zero
    t5 = 0 | 0x829f;                                            // 0x005bf974: ori $t5, $zero, 0x829f
    t4 = 0 | 0x82de;                                            // 0x005bf978: ori $t4, $zero, 0x82de
    t3 = 0 | 0x8340;                                            // 0x005bf97c: ori $t3, $zero, 0x8340
    t2 = 0 | 0x835f;                                            // 0x005bf980: ori $t2, $zero, 0x835f
    t1 = 0 | 0x8380;                                            // 0x005bf984: ori $t1, $zero, 0x8380
    t0 = 0 | 0x83bc;                                            // 0x005bf988: ori $t0, $zero, 0x83bc
    goto label_0x5bfaac;                                        // 0x005bf98c: b 0x5bfaac
    a3 = 0xe3;                                                  // 0x005bf990: addiu $a3, $zero, 0xe3
label_0x5bf994:
    if (a2 != 0) goto label_0x5bfa94;                           // 0x005bf994: bnez $a2, 0x5bfa94
    at = (v1 < 0xff) ? 1 : 0;                                   // 0x005bf998: slti $at, $v1, 0xff
    at = (v1 < 0xfd) ? 1 : 0;                                   // 0x005bf99c: slti $at, $v1, 0xfd
    if (at == 0) goto label_0x5bfab8;                           // 0x005bf9a0: beqz $at, 0x5bfab8
    /* nop */                                                   // 0x005bf9a4: nop 
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x005bf9a8: lbu $a2, 1($a1)
    t6 = t6 & 0xff;                                             // 0x005bf9ac: andi $t6, $t6, 0xff
    t6 = t6 << 8;                                               // 0x005bf9b0: sll $t6, $t6, 8
    a2 = t6 + a2;                                               // 0x005bf9b4: addu $a2, $t6, $a2
    t6 = a2 & 0xffff;                                           // 0x005bf9b8: andi $t6, $a2, 0xffff
    a2 = (t6 < t5) ? 1 : 0;                                     // 0x005bf9bc: slt $a2, $t6, $t5
    if (a2 != 0) goto label_0x5bf9e4;                           // 0x005bf9c0: bnez $a2, 0x5bf9e4
    a1 = a1 + 2;                                                // 0x005bf9c4: addiu $a1, $a1, 2
    at = 0 | 0x82de;                                            // 0x005bf9c8: ori $at, $zero, 0x82de
    at = (t6 < at) ? 1 : 0;                                     // 0x005bf9cc: slt $at, $t6, $at
    if (at == 0) goto label_0x5bf9e8;                           // 0x005bf9d0: beqz $at, 0x5bf9e8
    a2 = (t6 < t4) ? 1 : 0;                                     // 0x005bf9d4: slt $a2, $t6, $t4
    a2 = t6 + -0x11e;                                           // 0x005bf9d8: addiu $a2, $t6, -0x11e
    goto label_0x5bfa74;                                        // 0x005bf9dc: b 0x5bfa74
    t6 = a2 & 0xffff;                                           // 0x005bf9e0: andi $t6, $a2, 0xffff
label_0x5bf9e4:
    a2 = (t6 < t4) ? 1 : 0;                                     // 0x005bf9e4: slt $a2, $t6, $t4
label_0x5bf9e8:
    if (a2 != 0) goto label_0x5bfa0c;                           // 0x005bf9e8: bnez $a2, 0x5bfa0c
    a2 = (t6 < t3) ? 1 : 0;                                     // 0x005bf9ec: slt $a2, $t6, $t3
    at = 0 | 0x82f2;                                            // 0x005bf9f0: ori $at, $zero, 0x82f2
    at = (t6 < at) ? 1 : 0;                                     // 0x005bf9f4: slt $at, $t6, $at
    if (at == 0) goto label_0x5bfa0c;                           // 0x005bf9f8: beqz $at, 0x5bfa0c
    /* nop */                                                   // 0x005bf9fc: nop 
    a2 = t6 + -0x5e;                                            // 0x005bfa00: addiu $a2, $t6, -0x5e
    goto label_0x5bfa74;                                        // 0x005bfa04: b 0x5bfa74
    t6 = a2 & 0xffff;                                           // 0x005bfa08: andi $t6, $a2, 0xffff
label_0x5bfa0c:
    if (a2 != 0) goto label_0x5bfa2c;                           // 0x005bfa0c: bnez $a2, 0x5bfa2c
    at = 0 | 0x835f;                                            // 0x005bfa10: ori $at, $zero, 0x835f
    at = (t6 < at) ? 1 : 0;                                     // 0x005bfa14: slt $at, $t6, $at
    if (at == 0) goto label_0x5bfa30;                           // 0x005bfa18: beqz $at, 0x5bfa30
    a2 = (t6 < t2) ? 1 : 0;                                     // 0x005bfa1c: slt $a2, $t6, $t2
    a2 = t6 + -0x9f;                                            // 0x005bfa20: addiu $a2, $t6, -0x9f
    goto label_0x5bfa74;                                        // 0x005bfa24: b 0x5bfa74
    t6 = a2 & 0xffff;                                           // 0x005bfa28: andi $t6, $a2, 0xffff
label_0x5bfa2c:
    a2 = (t6 < t2) ? 1 : 0;                                     // 0x005bfa2c: slt $a2, $t6, $t2
label_0x5bfa30:
    if (a2 != 0) goto label_0x5bfa54;                           // 0x005bfa30: bnez $a2, 0x5bfa54
    a2 = (t6 < t1) ? 1 : 0;                                     // 0x005bfa34: slt $a2, $t6, $t1
    at = 0 | 0x837f;                                            // 0x005bfa38: ori $at, $zero, 0x837f
    at = (t6 < at) ? 1 : 0;                                     // 0x005bfa3c: slt $at, $t6, $at
    if (at == 0) goto label_0x5bfa54;                           // 0x005bfa40: beqz $at, 0x5bfa54
    /* nop */                                                   // 0x005bfa44: nop 
    a2 = t6 + 0x21;                                             // 0x005bfa48: addiu $a2, $t6, 0x21
    goto label_0x5bfa74;                                        // 0x005bfa4c: b 0x5bfa74
    t6 = a2 & 0xffff;                                           // 0x005bfa50: andi $t6, $a2, 0xffff
label_0x5bfa54:
    if (a2 != 0) goto label_0x5bfa70;                           // 0x005bfa54: bnez $a2, 0x5bfa70
    at = 0 | 0x8397;                                            // 0x005bfa58: ori $at, $zero, 0x8397
    at = (t6 < at) ? 1 : 0;                                     // 0x005bfa5c: slt $at, $t6, $at
    if (at == 0) goto label_0x5bfa70;                           // 0x005bfa60: beqz $at, 0x5bfa70
    a2 = t6 + 0x20;                                             // 0x005bfa64: addiu $a2, $t6, 0x20
    goto label_0x5bfa74;                                        // 0x005bfa68: b 0x5bfa74
    t6 = a2 & 0xffff;                                           // 0x005bfa6c: andi $t6, $a2, 0xffff
label_0x5bfa70:
    t6 = t0 & 0xffff;                                           // 0x005bfa70: andi $t6, $t0, 0xffff
label_0x5bfa74:
    t6 = t6 & 0xffff;                                           // 0x005bfa74: andi $t6, $t6, 0xffff
    *(uint8_t*)(a0) = a3;                                       // 0x005bfa78: sb $a3, 0($a0)
    a2 = t6 >> 8;                                               // 0x005bfa7c: sra $a2, $t6, 8
    v1 = v1 + 3;                                                // 0x005bfa80: addiu $v1, $v1, 3
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x005bfa84: sb $a2, 1($a0)
    *(uint8_t*)((a0) + 2) = t6;                                 // 0x005bfa88: sb $t6, 2($a0)
    goto label_0x5bfaac;                                        // 0x005bfa8c: b 0x5bfaac
    a0 = a0 + 3;                                                // 0x005bfa90: addiu $a0, $a0, 3
label_0x5bfa94:
    if (at == 0) goto label_0x5bfab8;                           // 0x005bfa94: beqz $at, 0x5bfab8
    /* nop */                                                   // 0x005bfa98: nop 
    *(uint8_t*)(a0) = t6;                                       // 0x005bfa9c: sb $t6, 0($a0)
    a1 = a1 + 1;                                                // 0x005bfaa0: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x005bfaa4: addiu $a0, $a0, 1
    v1 = v1 + 1;                                                // 0x005bfaa8: addiu $v1, $v1, 1
label_0x5bfaac:
    t6 = *(uint8_t*)(a1);                                       // 0x005bfaac: lbu $t6, 0($a1)
    if (t6 != 0) goto label_0x5bf994;                           // 0x005bfab0: bnez $t6, 0x5bf994
    a2 = (t6 < 0x80) ? 1 : 0;                                   // 0x005bfab4: slti $a2, $t6, 0x80
label_0x5bfab8:
    return;                                                     // 0x005bfab8: jr $ra
    *(uint8_t*)(a0) = 0;                                        // 0x005bfabc: sb $zero, 0($a0)
}