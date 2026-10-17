void func_00581b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581b40: lw $a0, -0x5d74($gp)
    at = 0 | 0xe96c;                                            // 0x00581b44: ori $at, $zero, 0xe96c
    v1 = a0 + at;                                               // 0x00581b48: addu $v1, $a0, $at
    v0 = *(uint8_t*)(v1);                                       // 0x00581b4c: lbu $v0, 0($v1)
    if (v0 <= 0) goto label_0x581c20;                           // 0x00581b50: blez $v0, 0x581c20
    at = 1 << 16;                                               // 0x00581b54: lui $at, 1
    v0 = v0 + -1;                                               // 0x00581b58: addiu $v0, $v0, -1
    at = 1 << 16;                                               // 0x00581b5c: lui $at, 1
    *(uint8_t*)(v1) = v0;                                       // 0x00581b60: sb $v0, 0($v1)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581b64: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x00581b68: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x1694);                           // 0x00581b6c: lbu $v0, -0x1694($at)
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x00581b70: slti $at, $v0, 0x10
    if (at == 0) goto label_0x581c70;                           // 0x00581b74: beqz $at, 0x581c70
    /* nop */                                                   // 0x00581b78: nop 
    v1 = v0 + a1;                                               // 0x00581b7c: addu $v1, $v0, $a1
    at = 1 << 16;                                               // 0x00581b80: lui $at, 1
    at = v1 + at;                                               // 0x00581b84: addu $at, $v1, $at
    v0 = 2;                                                     // 0x00581b88: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((at) + -0x1693);                           // 0x00581b8c: lbu $v1, -0x1693($at)
    if (v1 != v0) goto label_0x581c70;                          // 0x00581b90: bne $v1, $v0, 0x581c70
    at = 1 << 16;                                               // 0x00581b94: lui $at, 1
    at = a1 + at;                                               // 0x00581b98: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00581b9c: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x581bf8;                           // 0x00581ba0: beqz $v0, 0x581bf8
    /* nop */                                                   // 0x00581ba4: nop 
    at = 1 << 16;                                               // 0x00581ba8: lui $at, 1
    at = a1 + at;                                               // 0x00581bac: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00581bb0: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00581bb4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00581bb8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00581bbc: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00581bc0: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00581bc4: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00581bc8: addu $v0, $a1, $v0
    a0 = *(uint8_t*)((v0) + 0x2531);                            // 0x00581bcc: lbu $a0, 0x2531($v0)
    a1 = v0 + 0x24e0;                                           // 0x00581bd0: addiu $a1, $v0, 0x24e0
    v0 = a0 & 0xf0;                                             // 0x00581bd4: andi $v0, $a0, 0xf0
    v0 = v0 & 0xff;                                             // 0x00581bd8: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x581c70;                           // 0x00581bdc: beqz $v0, 0x581c70
    v1 = v0 + -0x10;                                            // 0x00581be0: addiu $v1, $v0, -0x10
    v0 = a0 & 0xf;                                              // 0x00581be4: andi $v0, $a0, 0xf
    v1 = v1 & 0xff;                                             // 0x00581be8: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x00581bec: or $v0, $v0, $v1
    goto label_0x581c70;                                        // 0x00581bf0: b 0x581c70
    *(uint8_t*)((a1) + 0x51) = v0;                              // 0x00581bf4: sb $v0, 0x51($a1)
label_0x581bf8:
    a0 = *(uint8_t*)((a1) + 0x14);                              // 0x00581bf8: lbu $a0, 0x14($a1)
    v0 = a0 & 0xf0;                                             // 0x00581bfc: andi $v0, $a0, 0xf0
    v0 = v0 & 0xff;                                             // 0x00581c00: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x581c70;                           // 0x00581c04: beqz $v0, 0x581c70
    v1 = v0 + -0x10;                                            // 0x00581c08: addiu $v1, $v0, -0x10
    v0 = a0 & 0xf;                                              // 0x00581c0c: andi $v0, $a0, 0xf
    v1 = v1 & 0xff;                                             // 0x00581c10: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x00581c14: or $v0, $v0, $v1
    goto label_0x581c70;                                        // 0x00581c18: b 0x581c70
    *(uint8_t*)((a1) + 0x14) = v0;                              // 0x00581c1c: sb $v0, 0x14($a1)
label_0x581c20:
    at = a0 + at;                                               // 0x00581c20: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00581c24: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x581c64;                           // 0x00581c28: beqz $v0, 0x581c64
    /* nop */                                                   // 0x00581c2c: nop 
    at = 1 << 16;                                               // 0x00581c30: lui $at, 1
    at = a0 + at;                                               // 0x00581c34: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00581c38: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00581c3c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00581c40: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00581c44: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00581c48: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00581c4c: sll $v0, $v0, 2
    v1 = a0 + v0;                                               // 0x00581c50: addu $v1, $a0, $v0
    v0 = *(uint8_t*)((v1) + 0x2531);                            // 0x00581c54: lbu $v0, 0x2531($v1)
    v0 = v0 & 0xf;                                              // 0x00581c58: andi $v0, $v0, 0xf
    goto label_0x581c70;                                        // 0x00581c5c: b 0x581c70
    *(uint8_t*)((v1) + 0x2531) = v0;                            // 0x00581c60: sb $v0, 0x2531($v1)
label_0x581c64:
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x00581c64: lbu $v0, 0x14($a0)
    v0 = v0 & 0xf;                                              // 0x00581c68: andi $v0, $v0, 0xf
    *(uint8_t*)((a0) + 0x14) = v0;                              // 0x00581c6c: sb $v0, 0x14($a0)
label_0x581c70:
    return;                                                     // 0x00581c70: jr $ra
    v0 = 0;                                                     // 0x00581c74: move $v0, $zero
}