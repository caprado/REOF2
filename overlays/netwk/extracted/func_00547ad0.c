void func_00547ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00547ad0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00547ad4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00547ad8: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00547adc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00547ae0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00547ae4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00547ae8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547aec: sq $s2, 0x20($sp)
    s2 = a2 & 0xff;                                             // 0x00547af0: andi $s2, $a2, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547af4: sq $s1, 0x10($sp)
    v1 = s2 ^ 0;                                                // 0x00547af8: xor $v1, $s2, $zero
    v0 = s2 ^ 2;                                                // 0x00547afc: xori $v0, $s2, 2
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00547b00: sltiu $v1, $v1, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00547b04: sltiu $v0, $v0, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00547b08: sq $s0, 0($sp)
    v0 = v1 | v0;                                               // 0x00547b0c: or $v0, $v1, $v0
    s1 = a0;                                                    // 0x00547b10: move $s1, $a0
    if (v0 == 0) goto label_0x547b3c;                           // 0x00547b14: beqz $v0, 0x547b3c
    s0 = a1;                                                    // 0x00547b18: move $s0, $a1
    v1 = 1 << 16;                                               // 0x00547b1c: lui $v1, 1
    v0 = 2 << 16;                                               // 0x00547b20: lui $v0, 2
    s5 = 0x00010001;  // v1 | 1                                 // 0x00547b24: ori $s5, $v1, 1
    s4 = 0x00020002;  // v0 | 2                                 // 0x00547b28: ori $s4, $v0, 2
    s3 = 0x52;                                                  // 0x00547b2c: addiu $s3, $zero, 0x52
    s7 = 0x51;                                                  // 0x00547b30: addiu $s7, $zero, 0x51
    goto label_0x547b58;                                        // 0x00547b34: b 0x547b58
    s6 = 0x0024b2fc;  // gp-0x5df4                              // 0x00547b38: addiu $s6, $gp, -0x5df4
label_0x547b3c:
    v1 = 4 << 16;                                               // 0x00547b3c: lui $v1, 4
    v0 = 8 << 16;                                               // 0x00547b40: lui $v0, 8
    s5 = 0x00040004;  // v1 | 4                                 // 0x00547b44: ori $s5, $v1, 4
    s4 = 0x00080008;  // v0 | 8                                 // 0x00547b48: ori $s4, $v0, 8
    s3 = 0x50;                                                  // 0x00547b4c: addiu $s3, $zero, 0x50
    s7 = 0x4f;                                                  // 0x00547b50: addiu $s7, $zero, 0x4f
    s6 = 0x0024b2fe;  // gp-0x5df2                              // 0x00547b54: addiu $s6, $gp, -0x5df2
label_0x547b58:
    func_00548290();  // 548290                                 // 0x00547b58: jal 0x548290
    a0 = s5;                                                    // 0x00547b5c: move $a0, $s5
    if (v0 != 0) goto label_0x547b74;                           // 0x00547b60: bnez $v0, 0x547b74
    at = 0x63 << 16;                                            // 0x00547b64: lui $at, 0x63
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00547b68: lbu $v0, -0x2756($at)
    if (v0 != s3) goto label_0x547b80;                          // 0x00547b6c: bne $v0, $s3, 0x547b80
    a0 = s4;                                                    // 0x00547b70: move $a0, $s4
label_0x547b74:
    v0 = 0x14;                                                  // 0x00547b74: addiu $v0, $zero, 0x14
    goto label_0x547c78;                                        // 0x00547b78: b 0x547c78
    *(uint16_t*)(s6) = v0;                                      // 0x00547b7c: sh $v0, 0($s6)
label_0x547b80:
    func_00548290();  // 548290                                 // 0x00547b80: jal 0x548290
    /* nop */                                                   // 0x00547b84: nop 
    if (v0 != 0) goto label_0x547b9c;                           // 0x00547b88: bnez $v0, 0x547b9c
    at = 0x63 << 16;                                            // 0x00547b8c: lui $at, 0x63
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00547b90: lbu $v0, -0x2756($at)
    if (v0 != s7) goto label_0x547ba8;                          // 0x00547b94: bne $v0, $s7, 0x547ba8
    /* nop */                                                   // 0x00547b98: nop 
label_0x547b9c:
    v0 = 0x14;                                                  // 0x00547b9c: addiu $v0, $zero, 0x14
    goto label_0x547c20;                                        // 0x00547ba0: b 0x547c20
    *(uint16_t*)(s6) = v0;                                      // 0x00547ba4: sh $v0, 0($s6)
label_0x547ba8:
    v0 = *(uint16_t*)(s6);                                      // 0x00547ba8: lhu $v0, 0($s6)
    if (v0 == 0) goto label_0x547bc8;                           // 0x00547bac: beqz $v0, 0x547bc8
    a0 = s5;                                                    // 0x00547bb0: move $a0, $s5
    v1 = v0 & 0xffff;                                           // 0x00547bb4: andi $v1, $v0, 0xffff
    v1 = v1 + -1;                                               // 0x00547bb8: addiu $v1, $v1, -1
    v0 = 0;                                                     // 0x00547bbc: move $v0, $zero
    goto label_0x547ccc;                                        // 0x00547bc0: b 0x547ccc
    *(uint16_t*)(s6) = v1;                                      // 0x00547bc4: sh $v1, 0($s6)
label_0x547bc8:
    func_005484a0();  // 5484a0                                 // 0x00547bc8: jal 0x5484a0
    /* nop */                                                   // 0x00547bcc: nop 
    if (v0 != 0) goto label_0x547be4;                           // 0x00547bd0: bnez $v0, 0x547be4
    at = 0x63 << 16;                                            // 0x00547bd4: lui $at, 0x63
    v0 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x00547bd8: lbu $v0, -0x2758($at)
    if (v0 != s3) goto label_0x547bf0;                          // 0x00547bdc: bne $v0, $s3, 0x547bf0
    a0 = s4;                                                    // 0x00547be0: move $a0, $s4
label_0x547be4:
    v0 = 0xa;                                                   // 0x00547be4: addiu $v0, $zero, 0xa
    goto label_0x547c78;                                        // 0x00547be8: b 0x547c78
    *(uint16_t*)(s6) = v0;                                      // 0x00547bec: sh $v0, 0($s6)
label_0x547bf0:
    func_005484a0();  // 5484a0                                 // 0x00547bf0: jal 0x5484a0
    /* nop */                                                   // 0x00547bf4: nop 
    if (v0 != 0) goto label_0x547c0c;                           // 0x00547bf8: bnez $v0, 0x547c0c
    at = 0x63 << 16;                                            // 0x00547bfc: lui $at, 0x63
    v0 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x00547c00: lbu $v0, -0x2758($at)
    if (v0 != s7) goto label_0x547c18;                          // 0x00547c04: bne $v0, $s7, 0x547c18
    v0 = 0;                                                     // 0x00547c08: move $v0, $zero
label_0x547c0c:
    v0 = 0xa;                                                   // 0x00547c0c: addiu $v0, $zero, 0xa
    goto label_0x547c20;                                        // 0x00547c10: b 0x547c20
    *(uint16_t*)(s6) = v0;                                      // 0x00547c14: sh $v0, 0($s6)
label_0x547c18:
    goto label_0x547cd0;                                        // 0x00547c18: b 0x547cd0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00547c1c: ld $ra, 0x80($sp)
label_0x547c20:
    at = (s2 < 2) ? 1 : 0;                                      // 0x00547c20: slti $at, $s2, 2
    if (at == 0) goto label_0x547c4c;                           // 0x00547c24: beqz $at, 0x547c4c
    /* nop */                                                   // 0x00547c28: nop 
    v1 = *(int8_t*)(s1);                                        // 0x00547c2c: lb $v1, 0($s1)
    v0 = s0 & 0xff;                                             // 0x00547c30: andi $v0, $s0, 0xff
    if (v1 != v0) goto label_0x547c44;                          // 0x00547c34: bne $v1, $v0, 0x547c44
    v0 = v1 + 1;                                                // 0x00547c38: addiu $v0, $v1, 1
    goto label_0x547c68;                                        // 0x00547c3c: b 0x547c68
    *(uint8_t*)(s1) = 0;                                        // 0x00547c40: sb $zero, 0($s1)
label_0x547c44:
    goto label_0x547c68;                                        // 0x00547c44: b 0x547c68
    *(uint8_t*)(s1) = v0;                                       // 0x00547c48: sb $v0, 0($s1)
label_0x547c4c:
    v1 = *(int8_t*)(s1);                                        // 0x00547c4c: lb $v1, 0($s1)
    v0 = s0 & 0xff;                                             // 0x00547c50: andi $v0, $s0, 0xff
    if (v1 != v0) goto label_0x547c64;                          // 0x00547c54: bne $v1, $v0, 0x547c64
    v0 = v1 + 1;                                                // 0x00547c58: addiu $v0, $v1, 1
    goto label_0x547ccc;                                        // 0x00547c5c: b 0x547ccc
    v0 = 0;                                                     // 0x00547c60: move $v0, $zero
label_0x547c64:
    *(uint8_t*)(s1) = v0;                                       // 0x00547c64: sb $v0, 0($s1)
label_0x547c68:
    func_001b8010();  // 1b8010                                 // 0x00547c68: jal 0x1b8010
    a0 = 0;                                                     // 0x00547c6c: move $a0, $zero
    goto label_0x547ccc;                                        // 0x00547c70: b 0x547ccc
    v0 = 1;                                                     // 0x00547c74: addiu $v0, $zero, 1
label_0x547c78:
    at = (s2 < 2) ? 1 : 0;                                      // 0x00547c78: slti $at, $s2, 2
    if (at == 0) goto label_0x547ca4;                           // 0x00547c7c: beqz $at, 0x547ca4
    /* nop */                                                   // 0x00547c80: nop 
    v0 = *(int8_t*)(s1);                                        // 0x00547c84: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x547c98;                           // 0x00547c88: bnez $v0, 0x547c98
    /* nop */                                                   // 0x00547c8c: nop 
    goto label_0x547cc0;                                        // 0x00547c90: b 0x547cc0
    *(uint8_t*)(s1) = s0;                                       // 0x00547c94: sb $s0, 0($s1)
label_0x547c98:
    v0 = v0 + -1;                                               // 0x00547c98: addiu $v0, $v0, -1
    goto label_0x547cc0;                                        // 0x00547c9c: b 0x547cc0
    *(uint8_t*)(s1) = v0;                                       // 0x00547ca0: sb $v0, 0($s1)
label_0x547ca4:
    v0 = *(int8_t*)(s1);                                        // 0x00547ca4: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x547cb8;                           // 0x00547ca8: bnez $v0, 0x547cb8
    /* nop */                                                   // 0x00547cac: nop 
    goto label_0x547ccc;                                        // 0x00547cb0: b 0x547ccc
    v0 = 0;                                                     // 0x00547cb4: move $v0, $zero
label_0x547cb8:
    v0 = v0 + -1;                                               // 0x00547cb8: addiu $v0, $v0, -1
    *(uint8_t*)(s1) = v0;                                       // 0x00547cbc: sb $v0, 0($s1)
label_0x547cc0:
    func_001b8010();  // 1b8010                                 // 0x00547cc0: jal 0x1b8010
    a0 = 0;                                                     // 0x00547cc4: move $a0, $zero
    v0 = 1;                                                     // 0x00547cc8: addiu $v0, $zero, 1
label_0x547ccc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00547ccc: ld $ra, 0x80($sp)
label_0x547cd0:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00547cd0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00547cd4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00547cd8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00547cdc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00547ce0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547ce4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547ce8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547cec: lq $s0, 0($sp)
    return;                                                     // 0x00547cf0: jr $ra
    sp = sp + 0x90;                                             // 0x00547cf4: addiu $sp, $sp, 0x90
}