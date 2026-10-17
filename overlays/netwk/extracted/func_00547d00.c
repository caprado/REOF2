void func_00547d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00547d00: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00547d04: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00547d08: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00547d0c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00547d10: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00547d14: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00547d18: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547d1c: sq $s2, 0x20($sp)
    s2 = a2 & 0xff;                                             // 0x00547d20: andi $s2, $a2, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547d24: sq $s1, 0x10($sp)
    v1 = s2 ^ 0;                                                // 0x00547d28: xor $v1, $s2, $zero
    v0 = s2 ^ 2;                                                // 0x00547d2c: xori $v0, $s2, 2
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00547d30: sltiu $v1, $v1, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00547d34: sltiu $v0, $v0, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00547d38: sq $s0, 0($sp)
    v0 = v1 | v0;                                               // 0x00547d3c: or $v0, $v1, $v0
    s1 = a0;                                                    // 0x00547d40: move $s1, $a0
    if (v0 == 0) goto label_0x547d6c;                           // 0x00547d44: beqz $v0, 0x547d6c
    s0 = a1;                                                    // 0x00547d48: move $s0, $a1
    v1 = 1 << 16;                                               // 0x00547d4c: lui $v1, 1
    v0 = 2 << 16;                                               // 0x00547d50: lui $v0, 2
    s5 = 0x00010001;  // v1 | 1                                 // 0x00547d54: ori $s5, $v1, 1
    s4 = 0x00020002;  // v0 | 2                                 // 0x00547d58: ori $s4, $v0, 2
    s3 = 0x52;                                                  // 0x00547d5c: addiu $s3, $zero, 0x52
    s7 = 0x51;                                                  // 0x00547d60: addiu $s7, $zero, 0x51
    goto label_0x547d88;                                        // 0x00547d64: b 0x547d88
    s6 = 0x0024b300;  // gp-0x5df0                              // 0x00547d68: addiu $s6, $gp, -0x5df0
label_0x547d6c:
    v1 = 4 << 16;                                               // 0x00547d6c: lui $v1, 4
    v0 = 8 << 16;                                               // 0x00547d70: lui $v0, 8
    s5 = 0x00040004;  // v1 | 4                                 // 0x00547d74: ori $s5, $v1, 4
    s4 = 0x00080008;  // v0 | 8                                 // 0x00547d78: ori $s4, $v0, 8
    s3 = 0x50;                                                  // 0x00547d7c: addiu $s3, $zero, 0x50
    s7 = 0x4f;                                                  // 0x00547d80: addiu $s7, $zero, 0x4f
    s6 = 0x0024b302;  // gp-0x5dee                              // 0x00547d84: addiu $s6, $gp, -0x5dee
label_0x547d88:
    func_00548290();  // 548290                                 // 0x00547d88: jal 0x548290
    a0 = s5;                                                    // 0x00547d8c: move $a0, $s5
    if (v0 != 0) goto label_0x547dc4;                           // 0x00547d90: bnez $v0, 0x547dc4
    at = 0x63 << 16;                                            // 0x00547d94: lui $at, 0x63
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00547d98: lbu $v1, -0x2756($at)
    if (v1 == s3) goto label_0x547dc8;                          // 0x00547d9c: beq $v1, $s3, 0x547dc8
    v0 = 0x14;                                                  // 0x00547da0: addiu $v0, $zero, 0x14
    v0 = 0x2b;                                                  // 0x00547da4: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x547dd0;                          // 0x00547da8: bne $v1, $v0, 0x547dd0
    a0 = s4;                                                    // 0x00547dac: move $a0, $s4
    at = 0x63 << 16;                                            // 0x00547db0: lui $at, 0x63
    v0 = g_0062d8ab;  // Global at 0x0062d8ab                   // 0x00547db4: lbu $v0, -0x2755($at)
    v0 = v0 & 0x22;                                             // 0x00547db8: andi $v0, $v0, 0x22
    if (v0 == 0) goto label_0x547dd0;                           // 0x00547dbc: beqz $v0, 0x547dd0
    /* nop */                                                   // 0x00547dc0: nop 
label_0x547dc4:
    v0 = 0x14;                                                  // 0x00547dc4: addiu $v0, $zero, 0x14
label_0x547dc8:
    goto label_0x547f00;                                        // 0x00547dc8: b 0x547f00
    *(uint16_t*)(s6) = v0;                                      // 0x00547dcc: sh $v0, 0($s6)
label_0x547dd0:
    func_00548290();  // 548290                                 // 0x00547dd0: jal 0x548290
    /* nop */                                                   // 0x00547dd4: nop 
    if (v0 != 0) goto label_0x547df8;                           // 0x00547dd8: bnez $v0, 0x547df8
    at = 0x63 << 16;                                            // 0x00547ddc: lui $at, 0x63
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00547de0: lbu $v1, -0x2756($at)
    if (v1 == s7) goto label_0x547dfc;                          // 0x00547de4: beq $v1, $s7, 0x547dfc
    v0 = 0x14;                                                  // 0x00547de8: addiu $v0, $zero, 0x14
    v0 = 0x2b;                                                  // 0x00547dec: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x547e04;                          // 0x00547df0: bne $v1, $v0, 0x547e04
    /* nop */                                                   // 0x00547df4: nop 
label_0x547df8:
    v0 = 0x14;                                                  // 0x00547df8: addiu $v0, $zero, 0x14
label_0x547dfc:
    goto label_0x547ea8;                                        // 0x00547dfc: b 0x547ea8
    *(uint16_t*)(s6) = v0;                                      // 0x00547e00: sh $v0, 0($s6)
label_0x547e04:
    v0 = *(uint16_t*)(s6);                                      // 0x00547e04: lhu $v0, 0($s6)
    if (v0 == 0) goto label_0x547e24;                           // 0x00547e08: beqz $v0, 0x547e24
    a0 = s5;                                                    // 0x00547e0c: move $a0, $s5
    v1 = v0 & 0xffff;                                           // 0x00547e10: andi $v1, $v0, 0xffff
    v1 = v1 + -1;                                               // 0x00547e14: addiu $v1, $v1, -1
    v0 = 0;                                                     // 0x00547e18: move $v0, $zero
    goto label_0x547f54;                                        // 0x00547e1c: b 0x547f54
    *(uint16_t*)(s6) = v1;                                      // 0x00547e20: sh $v1, 0($s6)
label_0x547e24:
    func_005484a0();  // 5484a0                                 // 0x00547e24: jal 0x5484a0
    /* nop */                                                   // 0x00547e28: nop 
    if (v0 != 0) goto label_0x547e60;                           // 0x00547e2c: bnez $v0, 0x547e60
    at = 0x63 << 16;                                            // 0x00547e30: lui $at, 0x63
    v1 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x00547e34: lbu $v1, -0x2758($at)
    if (v1 == s3) goto label_0x547e64;                          // 0x00547e38: beq $v1, $s3, 0x547e64
    v0 = 0xa;                                                   // 0x00547e3c: addiu $v0, $zero, 0xa
    v0 = 0x2b;                                                  // 0x00547e40: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x547e6c;                          // 0x00547e44: bne $v1, $v0, 0x547e6c
    a0 = s4;                                                    // 0x00547e48: move $a0, $s4
    at = 0x63 << 16;                                            // 0x00547e4c: lui $at, 0x63
    v0 = g_0062d8ab;  // Global at 0x0062d8ab                   // 0x00547e50: lbu $v0, -0x2755($at)
    v0 = v0 & 0x22;                                             // 0x00547e54: andi $v0, $v0, 0x22
    if (v0 == 0) goto label_0x547e6c;                           // 0x00547e58: beqz $v0, 0x547e6c
    /* nop */                                                   // 0x00547e5c: nop 
label_0x547e60:
    v0 = 0xa;                                                   // 0x00547e60: addiu $v0, $zero, 0xa
label_0x547e64:
    goto label_0x547f00;                                        // 0x00547e64: b 0x547f00
    *(uint16_t*)(s6) = v0;                                      // 0x00547e68: sh $v0, 0($s6)
label_0x547e6c:
    func_005484a0();  // 5484a0                                 // 0x00547e6c: jal 0x5484a0
    /* nop */                                                   // 0x00547e70: nop 
    if (v0 != 0) goto label_0x547e94;                           // 0x00547e74: bnez $v0, 0x547e94
    at = 0x63 << 16;                                            // 0x00547e78: lui $at, 0x63
    v1 = g_0062d8a8;  // Global at 0x0062d8a8                   // 0x00547e7c: lbu $v1, -0x2758($at)
    if (v1 == s7) goto label_0x547e98;                          // 0x00547e80: beq $v1, $s7, 0x547e98
    v0 = 0xa;                                                   // 0x00547e84: addiu $v0, $zero, 0xa
    v0 = 0x2b;                                                  // 0x00547e88: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x547ea0;                          // 0x00547e8c: bne $v1, $v0, 0x547ea0
    v0 = 0;                                                     // 0x00547e90: move $v0, $zero
label_0x547e94:
    v0 = 0xa;                                                   // 0x00547e94: addiu $v0, $zero, 0xa
label_0x547e98:
    goto label_0x547ea8;                                        // 0x00547e98: b 0x547ea8
    *(uint16_t*)(s6) = v0;                                      // 0x00547e9c: sh $v0, 0($s6)
label_0x547ea0:
    goto label_0x547f58;                                        // 0x00547ea0: b 0x547f58
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00547ea4: ld $ra, 0x80($sp)
label_0x547ea8:
    at = (s2 < 2) ? 1 : 0;                                      // 0x00547ea8: slti $at, $s2, 2
    if (at == 0) goto label_0x547ed4;                           // 0x00547eac: beqz $at, 0x547ed4
    /* nop */                                                   // 0x00547eb0: nop 
    v1 = *(int8_t*)(s1);                                        // 0x00547eb4: lb $v1, 0($s1)
    v0 = s0 & 0xff;                                             // 0x00547eb8: andi $v0, $s0, 0xff
    if (v1 != v0) goto label_0x547ecc;                          // 0x00547ebc: bne $v1, $v0, 0x547ecc
    v0 = v1 + 1;                                                // 0x00547ec0: addiu $v0, $v1, 1
    goto label_0x547ef0;                                        // 0x00547ec4: b 0x547ef0
    *(uint8_t*)(s1) = 0;                                        // 0x00547ec8: sb $zero, 0($s1)
label_0x547ecc:
    goto label_0x547ef0;                                        // 0x00547ecc: b 0x547ef0
    *(uint8_t*)(s1) = v0;                                       // 0x00547ed0: sb $v0, 0($s1)
label_0x547ed4:
    v1 = *(int8_t*)(s1);                                        // 0x00547ed4: lb $v1, 0($s1)
    v0 = s0 & 0xff;                                             // 0x00547ed8: andi $v0, $s0, 0xff
    if (v1 != v0) goto label_0x547eec;                          // 0x00547edc: bne $v1, $v0, 0x547eec
    v0 = v1 + 1;                                                // 0x00547ee0: addiu $v0, $v1, 1
    goto label_0x547f54;                                        // 0x00547ee4: b 0x547f54
    v0 = 0;                                                     // 0x00547ee8: move $v0, $zero
label_0x547eec:
    *(uint8_t*)(s1) = v0;                                       // 0x00547eec: sb $v0, 0($s1)
label_0x547ef0:
    func_001b8010();  // 1b8010                                 // 0x00547ef0: jal 0x1b8010
    a0 = 0;                                                     // 0x00547ef4: move $a0, $zero
    goto label_0x547f54;                                        // 0x00547ef8: b 0x547f54
    v0 = 1;                                                     // 0x00547efc: addiu $v0, $zero, 1
label_0x547f00:
    at = (s2 < 2) ? 1 : 0;                                      // 0x00547f00: slti $at, $s2, 2
    if (at == 0) goto label_0x547f2c;                           // 0x00547f04: beqz $at, 0x547f2c
    /* nop */                                                   // 0x00547f08: nop 
    v0 = *(int8_t*)(s1);                                        // 0x00547f0c: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x547f20;                           // 0x00547f10: bnez $v0, 0x547f20
    /* nop */                                                   // 0x00547f14: nop 
    goto label_0x547f48;                                        // 0x00547f18: b 0x547f48
    *(uint8_t*)(s1) = s0;                                       // 0x00547f1c: sb $s0, 0($s1)
label_0x547f20:
    v0 = v0 + -1;                                               // 0x00547f20: addiu $v0, $v0, -1
    goto label_0x547f48;                                        // 0x00547f24: b 0x547f48
    *(uint8_t*)(s1) = v0;                                       // 0x00547f28: sb $v0, 0($s1)
label_0x547f2c:
    v0 = *(int8_t*)(s1);                                        // 0x00547f2c: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x547f40;                           // 0x00547f30: bnez $v0, 0x547f40
    /* nop */                                                   // 0x00547f34: nop 
    goto label_0x547f54;                                        // 0x00547f38: b 0x547f54
    v0 = 0;                                                     // 0x00547f3c: move $v0, $zero
label_0x547f40:
    v0 = v0 + -1;                                               // 0x00547f40: addiu $v0, $v0, -1
    *(uint8_t*)(s1) = v0;                                       // 0x00547f44: sb $v0, 0($s1)
label_0x547f48:
    func_001b8010();  // 1b8010                                 // 0x00547f48: jal 0x1b8010
    a0 = 0;                                                     // 0x00547f4c: move $a0, $zero
    v0 = 1;                                                     // 0x00547f50: addiu $v0, $zero, 1
label_0x547f54:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00547f54: ld $ra, 0x80($sp)
label_0x547f58:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00547f58: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00547f5c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00547f60: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00547f64: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00547f68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547f6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547f70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547f74: lq $s0, 0($sp)
    return;                                                     // 0x00547f78: jr $ra
    sp = sp + 0x90;                                             // 0x00547f7c: addiu $sp, $sp, 0x90
}