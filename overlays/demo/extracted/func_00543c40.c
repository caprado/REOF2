void func_00543c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00543c40: addiu $sp, $sp, -0x90
    a0 = 0x57 << 16;                                            // 0x00543c44: lui $a0, 0x57
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00543c48: sd $ra, 0x60($sp)
    a1 = 0x57 << 16;                                            // 0x00543c4c: lui $a1, 0x57
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00543c50: sq $s5, 0x50($sp)
    a0 = 0x00568570;  // a0 + -0x7a90                           // 0x00543c54: addiu $a0, $a0, -0x7a90
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00543c58: sq $s4, 0x40($sp)
    a1 = 0x00568530;  // a1 + -0x7ad0                           // 0x00543c5c: addiu $a1, $a1, -0x7ad0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00543c60: sq $s3, 0x30($sp)
    a2 = 5;                                                     // 0x00543c64: addiu $a2, $zero, 5
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00543c68: sq $s2, 0x20($sp)
    a3 = -1;                                                    // 0x00543c6c: addiu $a3, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543c70: sq $s1, 0x10($sp)
    func_0054c050();  // 54c050                                 // 0x00543c74: jal 0x54c050
    *(vec128_t*)(sp) = s0;                                      // 0x00543c78: sq $s0, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00543c7c: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0x22b0);                            // 0x00543c80: lw $v0, 0x22b0($v1)
    if (v0 == 0) goto label_0x543ca0;                           // 0x00543c84: beqz $v0, 0x543ca0
    /* nop */                                                   // 0x00543c88: nop 
    v0 = *(int8_t*)((v0) + 2);                                  // 0x00543c8c: lb $v0, 2($v0)
    v0 = v0 + -4;                                               // 0x00543c90: addiu $v0, $v0, -4
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00543c94: sltiu $at, $v0, 2
    if (at != 0) goto label_0x543e28;                           // 0x00543c98: bnez $at, 0x543e28
    /* nop */                                                   // 0x00543c9c: nop 
label_0x543ca0:
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x00543ca0: lw $v0, 0xc($v1)
    if (v0 != 0) goto label_0x543cf0;                           // 0x00543ca4: bnez $v0, 0x543cf0
    /* nop */                                                   // 0x00543ca8: nop 
    a0 = 0x57 << 16;                                            // 0x00543cac: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00543cb0: lui $a1, 0x57
    a0 = 0x005685b6;  // a0 + -0x7a4a                           // 0x00543cb4: addiu $a0, $a0, -0x7a4a
    a1 = 0x00568530;  // a1 + -0x7ad0                           // 0x00543cb8: addiu $a1, $a1, -0x7ad0
    a2 = 1;                                                     // 0x00543cbc: addiu $a2, $zero, 1
    func_0054c050();  // 54c050                                 // 0x00543cc0: jal 0x54c050
    a3 = -1;                                                    // 0x00543cc4: addiu $a3, $zero, -1
    a0 = 0x57 << 16;                                            // 0x00543cc8: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00543ccc: lui $a1, 0x57
    v0 = 0xff50 << 16;                                          // 0x00543cd0: lui $v0, 0xff50
    a0 = 0x005685c4;  // a0 + -0x7a3c                           // 0x00543cd4: addiu $a0, $a0, -0x7a3c
    a1 = 0x00568530;  // a1 + -0x7ad0                           // 0x00543cd8: addiu $a1, $a1, -0x7ad0
    a2 = 1;                                                     // 0x00543cdc: addiu $a2, $zero, 1
    func_0054c050();  // 54c050                                 // 0x00543ce0: jal 0x54c050
    a3 = 0xff505050;  // v0 | 0x5050                            // 0x00543ce4: ori $a3, $v0, 0x5050
    goto label_0x543d30;                                        // 0x00543ce8: b 0x543d30
    a0 = 0xc;                                                   // 0x00543cec: addiu $a0, $zero, 0xc
label_0x543cf0:
    a0 = 0x57 << 16;                                            // 0x00543cf0: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00543cf4: lui $a1, 0x57
    v0 = 0xff50 << 16;                                          // 0x00543cf8: lui $v0, 0xff50
    a0 = 0x005685b6;  // a0 + -0x7a4a                           // 0x00543cfc: addiu $a0, $a0, -0x7a4a
    a1 = 0x00568530;  // a1 + -0x7ad0                           // 0x00543d00: addiu $a1, $a1, -0x7ad0
    a2 = 1;                                                     // 0x00543d04: addiu $a2, $zero, 1
    func_0054c050();  // 54c050                                 // 0x00543d08: jal 0x54c050
    a3 = 0xff505050;  // v0 | 0x5050                            // 0x00543d0c: ori $a3, $v0, 0x5050
    a0 = 0x57 << 16;                                            // 0x00543d10: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00543d14: lui $a1, 0x57
    a0 = 0x005685c4;  // a0 + -0x7a3c                           // 0x00543d18: addiu $a0, $a0, -0x7a3c
    a1 = 0x00568530;  // a1 + -0x7ad0                           // 0x00543d1c: addiu $a1, $a1, -0x7ad0
    a2 = 1;                                                     // 0x00543d20: addiu $a2, $zero, 1
    func_0054c050();  // 54c050                                 // 0x00543d24: jal 0x54c050
    a3 = -1;                                                    // 0x00543d28: addiu $a3, $zero, -1
    a0 = 0xc;                                                   // 0x00543d2c: addiu $a0, $zero, 0xc
label_0x543d30:
    func_001d3cb0();  // 1d3cb0                                 // 0x00543d30: jal 0x1d3cb0
    /* nop */                                                   // 0x00543d34: nop 
    *(uint32_t*)((sp) + 0x8c) = v0;                             // 0x00543d38: sw $v0, 0x8c($sp)
    v0 = *(int32_t*)((sp) + 0x8c);                              // 0x00543d3c: lw $v0, 0x8c($sp)
    if (v0 == 0) goto label_0x543e28;                           // 0x00543d40: beqz $v0, 0x543e28
    /* nop */                                                   // 0x00543d44: nop 
    a0 = 0xd;                                                   // 0x00543d48: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00543d4c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00543d50: move $a1, $zero
    a0 = 0x5f;                                                  // 0x00543d54: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00543d58: jal 0x1aefd0
    a1 = 5;                                                     // 0x00543d5c: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00543d60: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00543d64: jal 0x1aefd0
    a1 = 0;                                                     // 0x00543d68: move $a1, $zero
    a0 = 0x63;                                                  // 0x00543d6c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00543d70: jal 0x1aefd0
    a1 = 0;                                                     // 0x00543d74: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00543d78: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00543d7c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00543d80: move $a1, $zero
    a0 = 1;                                                     // 0x00543d84: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00543d88: jal 0x19d440
    a1 = sp + 0x8c;                                             // 0x00543d8c: addiu $a1, $sp, 0x8c
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x00543d90: lw $a1, 0x8c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00543d94: jal 0x1aefd0
    a0 = 4;                                                     // 0x00543d98: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x00543d9c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00543da0: jal 0x1aea70
    a1 = 5;                                                     // 0x00543da4: addiu $a1, $zero, 5
    s3 = 0x57 << 16;                                            // 0x00543da8: lui $s3, 0x57
    s4 = 0;                                                     // 0x00543dac: move $s4, $zero
    s3 = 0x005685e0;  // s3 + -0x7a20                           // 0x00543db0: addiu $s3, $s3, -0x7a20
    s2 = sp + 0x7c;                                             // 0x00543db4: addiu $s2, $sp, 0x7c
    s1 = sp + 0x80;                                             // 0x00543db8: addiu $s1, $sp, 0x80
    s5 = sp + 0x7e;                                             // 0x00543dbc: addiu $s5, $sp, 0x7e
    s0 = sp + 0x82;                                             // 0x00543dc0: addiu $s0, $sp, 0x82
    a0 = sp + 0x70;                                             // 0x00543dc4: addiu $a0, $sp, 0x70
label_0x543dc8:
    v1 = 5;                                                     // 0x00543dc8: addiu $v1, $zero, 5
    a1 = s3;                                                    // 0x00543dcc: move $a1, $s3
label_0x543dd0:
    v0 = *(int32_t*)(a1);                                       // 0x00543dd0: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00543dd4: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x00543dd8: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x00543ddc: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x00543de0: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x543dd0;                            // 0x00543de4: bgtz $v1, 0x543dd0
    /* nop */                                                   // 0x00543de8: nop 
    v1 = *(int16_t*)(s1);                                       // 0x00543dec: lh $v1, 0($s1)
    a0 = sp + 0x70;                                             // 0x00543df0: addiu $a0, $sp, 0x70
    v0 = *(int16_t*)(s2);                                       // 0x00543df4: lh $v0, 0($s2)
    s3 = s3 + 0x14;                                             // 0x00543df8: addiu $s3, $s3, 0x14
    v0 = v1 + v0;                                               // 0x00543dfc: addu $v0, $v1, $v0
    *(uint16_t*)(s1) = v0;                                      // 0x00543e00: sh $v0, 0($s1)
    v1 = *(int16_t*)(s0);                                       // 0x00543e04: lh $v1, 0($s0)
    v0 = *(int16_t*)(s5);                                       // 0x00543e08: lh $v0, 0($s5)
    v0 = v1 + v0;                                               // 0x00543e0c: addu $v0, $v1, $v0
    func_001ab230();  // 1ab230                                 // 0x00543e10: jal 0x1ab230
    *(uint16_t*)(s0) = v0;                                      // 0x00543e14: sh $v0, 0($s0)
    s4 = s4 + 1;                                                // 0x00543e18: addiu $s4, $s4, 1
    v0 = (s4 < 0xf) ? 1 : 0;                                    // 0x00543e1c: slti $v0, $s4, 0xf
    if (v0 != 0) goto label_0x543dc8;                           // 0x00543e20: bnez $v0, 0x543dc8
    a0 = sp + 0x70;                                             // 0x00543e24: addiu $a0, $sp, 0x70
label_0x543e28:
    func_001c1da0();  // 1c1da0                                 // 0x00543e28: jal 0x1c1da0
    /* nop */                                                   // 0x00543e2c: nop 
    s0 = v0;                                                    // 0x00543e30: move $s0, $v0
    func_001b5010();  // 1b5010                                 // 0x00543e34: jal 0x1b5010
    a0 = -2;                                                    // 0x00543e38: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x00543e3c: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x00543e40: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x00543e44: jal 0x1b5040
    a0 = 0;                                                     // 0x00543e48: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x00543e4c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00543e50: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00543e54: ori $a0, $v0, 0x8080
    func_001b6150();  // 1b6150                                 // 0x00543e58: jal 0x1b6150
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00543e5c: lw $a0, 0x10($s0)
    v1 = v0 << 1;                                               // 0x00543e60: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x00543e64: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x00543e68: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x00543e6c: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x00543e70: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x543e84;                           // 0x00543e74: bgez $v0, 0x543e84
    a0 = v0 >> 1;                                               // 0x00543e78: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x00543e7c: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x00543e80: sra $a0, $v0, 1
label_0x543e84:
    func_001b4ff0();  // 1b4ff0                                 // 0x00543e84: jal 0x1b4ff0
    a1 = 0x32;                                                  // 0x00543e88: addiu $a1, $zero, 0x32
    func_001b5090();  // 1b5090                                 // 0x00543e8c: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00543e90: lw $a0, 0x10($s0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00543e94: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)((v1) + 0x22b0);                            // 0x00543e98: lw $v1, 0x22b0($v1)
    if (v1 == 0) goto label_0x543ec8;                           // 0x00543e9c: beqz $v1, 0x543ec8
    /* nop */                                                   // 0x00543ea0: nop 
    a0 = *(int8_t*)((v1) + 2);                                  // 0x00543ea4: lb $a0, 2($v1)
    v1 = 4;                                                     // 0x00543ea8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x543f28;                          // 0x00543eac: beq $a0, $v1, 0x543f28
    /* nop */                                                   // 0x00543eb0: nop 
    v1 = 5;                                                     // 0x00543eb4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x543ec8;                          // 0x00543eb8: bne $a0, $v1, 0x543ec8
    /* nop */                                                   // 0x00543ebc: nop 
    goto label_0x543f2c;                                        // 0x00543ec0: b 0x543f2c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00543ec4: ld $ra, 0x60($sp)
label_0x543ec8:
    v0 = 0x8000 << 16;                                          // 0x00543ec8: lui $v0, 0x8000
    s1 = 0x130;                                                 // 0x00543ecc: addiu $s1, $zero, 0x130
    func_001b5050();  // 1b5050                                 // 0x00543ed0: jal 0x1b5050
    a0 = 0x80008080;  // v0 | 0x8080                            // 0x00543ed4: ori $a0, $v0, 0x8080
    func_001b4fd0();  // 1b4fd0                                 // 0x00543ed8: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00543edc: addiu $a0, $zero, 0x14
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00543ee0: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00543ee4: lw $v0, 0xc($v0)
    if (v0 != 0) goto label_0x543efc;                           // 0x00543ee8: bnez $v0, 0x543efc
    s2 = s0 + 0x24;                                             // 0x00543eec: addiu $s2, $s0, 0x24
    goto label_0x543efc;                                        // 0x00543ef0: b 0x543efc
    s2 = s0 + 0x14;                                             // 0x00543ef4: addiu $s2, $s0, 0x14
    s2 = s0 + 0x24;                                             // 0x00543ef8: addiu $s2, $s0, 0x24
label_0x543efc:
    s0 = 0;                                                     // 0x00543efc: move $s0, $zero
label_0x543f00:
    a0 = 0x74;                                                  // 0x00543f00: addiu $a0, $zero, 0x74
    func_001b4ff0();  // 1b4ff0                                 // 0x00543f04: jal 0x1b4ff0
    a1 = s1;                                                    // 0x00543f08: move $a1, $s1
    a0 = *(int32_t*)(s2);                                       // 0x00543f0c: lw $a0, 0($s2)
    func_001b5090();  // 1b5090                                 // 0x00543f10: jal 0x1b5090
    s2 = s2 + 4;                                                // 0x00543f14: addiu $s2, $s2, 4
    s0 = s0 + 1;                                                // 0x00543f18: addiu $s0, $s0, 1
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x00543f1c: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x543f00;                           // 0x00543f20: bnez $v1, 0x543f00
    s1 = s1 + 0x16;                                             // 0x00543f24: addiu $s1, $s1, 0x16
label_0x543f28:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00543f28: ld $ra, 0x60($sp)
label_0x543f2c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00543f2c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00543f30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00543f34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00543f38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543f3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543f40: lq $s0, 0($sp)
    return;                                                     // 0x00543f44: jr $ra
    sp = sp + 0x90;                                             // 0x00543f48: addiu $sp, $sp, 0x90
}