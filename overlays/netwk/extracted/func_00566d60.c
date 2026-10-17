void func_00566d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00566d60: addiu $sp, $sp, -0x30
    v1 = 0x5e << 16;                                            // 0x00566d64: lui $v1, 0x5e
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00566d68: sd $ra, 0x10($sp)
    v1 = 0x005e0960;  // v1 + 0x960                             // 0x00566d6c: addiu $v1, $v1, 0x960
    *(vec128_t*)(sp) = s0;                                      // 0x00566d70: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x00566d74: addiu $a1, $sp, 0x20
    a0 = g_005e0960;  // Global at 0x005e0960                   // 0x00566d78: lq $a0, 0($v1)
    at = 7 << 16;                                               // 0x00566d7c: lui $at, 7
    *(vec128_t*)(a1) = a0;                                      // 0x00566d80: sq $a0, 0($a1)
    v1 = 6;                                                     // 0x00566d84: addiu $v1, $zero, 6
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566d88: lw $a1, -0x5d98($gp)
    at = a1 + at;                                               // 0x00566d8c: addu $at, $a1, $at
    a0 = *(uint8_t*)((at) + -0x717b);                           // 0x00566d90: lbu $a0, -0x717b($at)
    if (a0 == v1) goto label_0x566dcc;                          // 0x00566d94: beq $a0, $v1, 0x566dcc
    /* nop */                                                   // 0x00566d98: nop 
    v1 = 5;                                                     // 0x00566d9c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x566dc4;                          // 0x00566da0: beq $a0, $v1, 0x566dc4
    /* nop */                                                   // 0x00566da4: nop 
    v1 = 4;                                                     // 0x00566da8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x566dbc;                          // 0x00566dac: beq $a0, $v1, 0x566dbc
    /* nop */                                                   // 0x00566db0: nop 
    goto label_0x566dd8;                                        // 0x00566db4: b 0x566dd8
    a0 = 2;                                                     // 0x00566db8: addiu $a0, $zero, 2
label_0x566dbc:
    goto label_0x566dd8;                                        // 0x00566dbc: b 0x566dd8
    a0 = 3;                                                     // 0x00566dc0: addiu $a0, $zero, 3
label_0x566dc4:
    goto label_0x566dd8;                                        // 0x00566dc4: b 0x566dd8
    a0 = 2;                                                     // 0x00566dc8: addiu $a0, $zero, 2
label_0x566dcc:
    goto label_0x566dd8;                                        // 0x00566dcc: b 0x566dd8
    a0 = 2;                                                     // 0x00566dd0: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00566dd4: addiu $a0, $zero, 2
label_0x566dd8:
    at = 7 << 16;                                               // 0x00566dd8: lui $at, 7
    at = a1 + at;                                               // 0x00566ddc: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7186) = 0;                            // 0x00566de0: sb $zero, -0x7186($at)
    a1 = 6;                                                     // 0x00566de4: addiu $a1, $zero, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566de8: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566dec: lui $at, 7
    at = v1 + at;                                               // 0x00566df0: addu $at, $v1, $at
    a2 = *(uint8_t*)((at) + -0x717b);                           // 0x00566df4: lbu $a2, -0x717b($at)
    if (a2 == a1) goto label_0x567084;                          // 0x00566df8: beq $a2, $a1, 0x567084
    at = 5 << 16;                                               // 0x00566dfc: lui $at, 5
    a1 = 5;                                                     // 0x00566e00: addiu $a1, $zero, 5
    if (a2 == a1) goto label_0x566f40;                          // 0x00566e04: beq $a2, $a1, 0x566f40
    at = 5 << 16;                                               // 0x00566e08: lui $at, 5
    a1 = 4;                                                     // 0x00566e0c: addiu $a1, $zero, 4
    if (a2 == a1) goto label_0x566e24;                          // 0x00566e10: beq $a2, $a1, 0x566e24
    at = 5 << 16;                                               // 0x00566e14: lui $at, 5
    goto label_0x567144;                                        // 0x00566e18: b 0x567144
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566e1c: lw $a2, -0x5d90($gp)
    at = 5 << 16;                                               // 0x00566e20: lui $at, 5
label_0x566e24:
    at = v1 + at;                                               // 0x00566e24: addu $at, $v1, $at
    a1 = *(uint16_t*)((at) + -0x75c);                           // 0x00566e28: lhu $a1, -0x75c($at)
    a1 = a1 & 0x20;                                             // 0x00566e2c: andi $a1, $a1, 0x20
    if (a1 != 0) goto label_0x566e4c;                           // 0x00566e30: bnez $a1, 0x566e4c
    /* nop */                                                   // 0x00566e34: nop 
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00566e38: lw $a2, -0x5ddc($gp)
    a1 = 0x28;                                                  // 0x00566e3c: addiu $a1, $zero, 0x28
    a2 = *(uint8_t*)((a2) + 0x660);                             // 0x00566e40: lbu $a2, 0x660($a2)
    if (a2 != a1) goto label_0x567140;                          // 0x00566e44: bne $a2, $a1, 0x567140
    /* nop */                                                   // 0x00566e48: nop 
label_0x566e4c:
    func_0058d390();  // 58d390                                 // 0x00566e4c: jal 0x58d390
    /* nop */                                                   // 0x00566e50: nop 
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566e54: lw $a0, -0x5d90($gp)
    v1 = 3;                                                     // 0x00566e58: addiu $v1, $zero, 3
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x00566e5c: lbu $a1, 2($a0)
    if (a1 == v1) goto label_0x566eb4;                          // 0x00566e60: beq $a1, $v1, 0x566eb4
    /* nop */                                                   // 0x00566e64: nop 
    a0 = 2;                                                     // 0x00566e68: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x566e9c;                          // 0x00566e6c: beq $a1, $a0, 0x566e9c
    /* nop */                                                   // 0x00566e70: nop 
    v1 = 1;                                                     // 0x00566e74: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x566e88;                          // 0x00566e78: beq $a1, $v1, 0x566e88
    /* nop */                                                   // 0x00566e7c: nop 
    goto label_0x566ed4;                                        // 0x00566e80: b 0x566ed4
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566e84: lw $v1, -0x5d94($gp)
label_0x566e88:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566e88: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566e8c: lui $at, 7
    at = v1 + at;                                               // 0x00566e90: addu $at, $v1, $at
    goto label_0x566ed0;                                        // 0x00566e94: b 0x566ed0
    *(uint8_t*)((at) + -0x7186) = a0;                           // 0x00566e98: sb $a0, -0x7186($at)
label_0x566e9c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566e9c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566ea0: lui $at, 7
    a0 = 1;                                                     // 0x00566ea4: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x00566ea8: addu $at, $v1, $at
    goto label_0x566ed0;                                        // 0x00566eac: b 0x566ed0
    *(uint8_t*)((at) + -0x7186) = a0;                           // 0x00566eb0: sb $a0, -0x7186($at)
label_0x566eb4:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566eb4: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566eb8: lui $at, 7
    at = v0 + at;                                               // 0x00566ebc: addu $at, $v0, $at
    func_00566d20();  // 566d20                                 // 0x00566ec0: jal 0x566d20
    *(uint8_t*)((at) + -0x7186) = 0;                            // 0x00566ec4: sb $zero, -0x7186($at)
    goto label_0x56734c;                                        // 0x00566ec8: b 0x56734c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00566ecc: ld $ra, 0x10($sp)
label_0x566ed0:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566ed0: lw $v1, -0x5d94($gp)
label_0x566ed4:
    at = 7 << 16;                                               // 0x00566ed4: lui $at, 7
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566ed8: lw $a1, -0x5d98($gp)
    a0 = 4;                                                     // 0x00566edc: addiu $a0, $zero, 4
    a3 = *(int8_t*)((v1) + 0x35);                               // 0x00566ee0: lb $a3, 0x35($v1)
    at = a1 + at;                                               // 0x00566ee4: addu $at, $a1, $at
    v1 = *(int8_t*)((at) + -0x7186);                            // 0x00566ee8: lb $v1, -0x7186($at)
    a2 = a3 << 2;                                               // 0x00566eec: sll $a2, $a3, 2
    a2 = a2 + a3;                                               // 0x00566ef0: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x00566ef4: sll $a2, $a2, 1
    a2 = (int64_t)a2 << 0x38;                                   // 0x00566ef8: dsll32 $a2, $a2, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x00566efc: dsra32 $a2, $a2, 0x18
    at = 7 << 16;                                               // 0x00566f00: lui $at, 7
    v1 = v1 + a2;                                               // 0x00566f04: addu $v1, $v1, $a2
    at = a1 + at;                                               // 0x00566f08: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7186) = v1;                           // 0x00566f0c: sb $v1, -0x7186($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566f10: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566f14: lui $at, 7
    at = v1 + at;                                               // 0x00566f18: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7179) = 0;                            // 0x00566f1c: sb $zero, -0x7179($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566f20: lw $v1, -0x5d90($gp)
    at = 7 << 16;                                               // 0x00566f24: lui $at, 7
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x00566f28: sb $a0, 1($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566f2c: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00566f30: addu $at, $v1, $at
    goto label_0x567348;                                        // 0x00566f34: b 0x567348
    *(uint8_t*)((at) + -0x7185) = 0;                            // 0x00566f38: sb $zero, -0x7185($at)
    at = 5 << 16;                                               // 0x00566f3c: lui $at, 5
label_0x566f40:
    at = v1 + at;                                               // 0x00566f40: addu $at, $v1, $at
    a3 = *(uint16_t*)((at) + -0x75c);                           // 0x00566f44: lhu $a3, -0x75c($at)
    a1 = a3 & 0x20;                                             // 0x00566f48: andi $a1, $a3, 0x20
    if (a1 != 0) goto label_0x566f68;                           // 0x00566f4c: bnez $a1, 0x566f68
    /* nop */                                                   // 0x00566f50: nop 
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00566f54: lw $a2, -0x5ddc($gp)
    a1 = 0x28;                                                  // 0x00566f58: addiu $a1, $zero, 0x28
    a2 = *(uint8_t*)((a2) + 0x660);                             // 0x00566f5c: lbu $a2, 0x660($a2)
    if (a2 != a1) goto label_0x56700c;                          // 0x00566f60: bne $a2, $a1, 0x56700c
    a1 = a3 & 0x10;                                             // 0x00566f64: andi $a1, $a3, 0x10
label_0x566f68:
    func_0058d390();  // 58d390                                 // 0x00566f68: jal 0x58d390
    /* nop */                                                   // 0x00566f6c: nop 
    func_00566d20();  // 566d20                                 // 0x00566f70: jal 0x566d20
    /* nop */                                                   // 0x00566f74: nop 
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566f78: lw $a0, -0x5d90($gp)
    v1 = 2;                                                     // 0x00566f7c: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x00566f80: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x566fb8;                          // 0x00566f84: beq $a0, $v1, 0x566fb8
    /* nop */                                                   // 0x00566f88: nop 
    v1 = 1;                                                     // 0x00566f8c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x566fa0;                          // 0x00566f90: beq $a0, $v1, 0x566fa0
    /* nop */                                                   // 0x00566f94: nop 
    goto label_0x567000;                                        // 0x00566f98: b 0x567000
    /* nop */                                                   // 0x00566f9c: nop 
label_0x566fa0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566fa0: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566fa4: lui $at, 7
    a0 = 0x3d;                                                  // 0x00566fa8: addiu $a0, $zero, 0x3d
    at = v1 + at;                                               // 0x00566fac: addu $at, $v1, $at
    goto label_0x567000;                                        // 0x00566fb0: b 0x567000
    *(uint8_t*)((at) + -0x7186) = a0;                           // 0x00566fb4: sb $a0, -0x7186($at)
label_0x566fb8:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566fb8: lw $a0, -0x5d94($gp)
    v0 = 8;                                                     // 0x00566fbc: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((a0) + 0x2e);                              // 0x00566fc0: lbu $v1, 0x2e($a0)
    if (v1 != v0) goto label_0x566fe8;                          // 0x00566fc4: bne $v1, $v0, 0x566fe8
    /* nop */                                                   // 0x00566fc8: nop 
    *(uint8_t*)((a0) + 0x38) = 0;                               // 0x00566fcc: sb $zero, 0x38($a0)
    func_0056da00();  // 56da00                                 // 0x00566fd0: jal 0x56da00
    a0 = 7;                                                     // 0x00566fd4: addiu $a0, $zero, 7
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00566fd8: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00566fdc: addiu $a0, $zero, 1
    goto label_0x567348;                                        // 0x00566fe0: b 0x567348
    *(uint8_t*)((v1) + 0x2c) = a0;                              // 0x00566fe4: sb $a0, 0x2c($v1)
label_0x566fe8:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00566fe8: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00566fec: lui $at, 7
    v1 = 0x3c;                                                  // 0x00566ff0: addiu $v1, $zero, 0x3c
    at = v0 + at;                                               // 0x00566ff4: addu $at, $v0, $at
    func_00568fd0();  // 568fd0                                 // 0x00566ff8: jal 0x568fd0
    *(uint8_t*)((at) + -0x7186) = v1;                           // 0x00566ffc: sb $v1, -0x7186($at)
label_0x567000:
    goto label_0x567348;                                        // 0x00567000: b 0x567348
    /* nop */                                                   // 0x00567004: nop 
    a1 = a3 & 0x10;                                             // 0x00567008: andi $a1, $a3, 0x10
label_0x56700c:
    if (a1 != 0) goto label_0x567020;                           // 0x0056700c: bnez $a1, 0x567020
    /* nop */                                                   // 0x00567010: nop 
    a1 = 0x29;                                                  // 0x00567014: addiu $a1, $zero, 0x29
    if (a2 != a1) goto label_0x567140;                          // 0x00567018: bne $a2, $a1, 0x567140
    /* nop */                                                   // 0x0056701c: nop 
label_0x567020:
    func_0058d3a0();  // 58d3a0                                 // 0x00567020: jal 0x58d3a0
    /* nop */                                                   // 0x00567024: nop 
    func_00566d20();  // 566d20                                 // 0x00567028: jal 0x566d20
    /* nop */                                                   // 0x0056702c: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567030: lw $a0, -0x5d94($gp)
    v0 = 8;                                                     // 0x00567034: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((a0) + 0x2e);                              // 0x00567038: lbu $v1, 0x2e($a0)
    if (v1 != v0) goto label_0x567060;                          // 0x0056703c: bne $v1, $v0, 0x567060
    /* nop */                                                   // 0x00567040: nop 
    *(uint8_t*)((a0) + 0x38) = 0;                               // 0x00567044: sb $zero, 0x38($a0)
    func_0056da00();  // 56da00                                 // 0x00567048: jal 0x56da00
    a0 = 7;                                                     // 0x0056704c: addiu $a0, $zero, 7
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567050: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x00567054: addiu $a0, $zero, 1
    goto label_0x567348;                                        // 0x00567058: b 0x567348
    *(uint8_t*)((v1) + 0x2c) = a0;                              // 0x0056705c: sb $a0, 0x2c($v1)
label_0x567060:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567060: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00567064: lui $at, 7
    v1 = 0x3c;                                                  // 0x00567068: addiu $v1, $zero, 0x3c
    at = v0 + at;                                               // 0x0056706c: addu $at, $v0, $at
    func_00568fd0();  // 568fd0                                 // 0x00567070: jal 0x568fd0
    *(uint8_t*)((at) + -0x7186) = v1;                           // 0x00567074: sb $v1, -0x7186($at)
    goto label_0x567348;                                        // 0x00567078: b 0x567348
    /* nop */                                                   // 0x0056707c: nop 
    at = 5 << 16;                                               // 0x00567080: lui $at, 5
label_0x567084:
    at = v1 + at;                                               // 0x00567084: addu $at, $v1, $at
    a1 = *(uint16_t*)((at) + -0x75c);                           // 0x00567088: lhu $a1, -0x75c($at)
    a1 = a1 & 0x20;                                             // 0x0056708c: andi $a1, $a1, 0x20
    if (a1 != 0) goto label_0x5670ac;                           // 0x00567090: bnez $a1, 0x5670ac
    /* nop */                                                   // 0x00567094: nop 
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00567098: lw $a2, -0x5ddc($gp)
    a1 = 0x28;                                                  // 0x0056709c: addiu $a1, $zero, 0x28
    a2 = *(uint8_t*)((a2) + 0x660);                             // 0x005670a0: lbu $a2, 0x660($a2)
    if (a2 != a1) goto label_0x567140;                          // 0x005670a4: bne $a2, $a1, 0x567140
    /* nop */                                                   // 0x005670a8: nop 
label_0x5670ac:
    func_0058d390();  // 58d390                                 // 0x005670ac: jal 0x58d390
    /* nop */                                                   // 0x005670b0: nop 
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005670b4: lw $a0, -0x5d90($gp)
    v1 = 2;                                                     // 0x005670b8: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x005670bc: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x567120;                          // 0x005670c0: beq $a0, $v1, 0x567120
    /* nop */                                                   // 0x005670c4: nop 
    v1 = 1;                                                     // 0x005670c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5670dc;                          // 0x005670cc: beq $a0, $v1, 0x5670dc
    /* nop */                                                   // 0x005670d0: nop 
    goto label_0x567138;                                        // 0x005670d4: b 0x567138
    /* nop */                                                   // 0x005670d8: nop 
label_0x5670dc:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005670dc: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005670e0: lui $at, 7
    a1 = 0x52;                                                  // 0x005670e4: addiu $a1, $zero, 0x52
    a0 = 4;                                                     // 0x005670e8: addiu $a0, $zero, 4
    at = v1 + at;                                               // 0x005670ec: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7186) = a1;                           // 0x005670f0: sb $a1, -0x7186($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005670f4: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005670f8: lui $at, 7
    at = v1 + at;                                               // 0x005670fc: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7179) = 0;                            // 0x00567100: sb $zero, -0x7179($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567104: lw $v1, -0x5d90($gp)
    at = 7 << 16;                                               // 0x00567108: lui $at, 7
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0056710c: sb $a0, 1($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567110: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00567114: addu $at, $v1, $at
    goto label_0x567138;                                        // 0x00567118: b 0x567138
    *(uint8_t*)((at) + -0x7185) = 0;                            // 0x0056711c: sb $zero, -0x7185($at)
label_0x567120:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567120: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00567124: lui $at, 7
    v1 = 0x50;                                                  // 0x00567128: addiu $v1, $zero, 0x50
    at = v0 + at;                                               // 0x0056712c: addu $at, $v0, $at
    func_00566d20();  // 566d20                                 // 0x00567130: jal 0x566d20
    *(uint8_t*)((at) + -0x7186) = v1;                           // 0x00567134: sb $v1, -0x7186($at)
label_0x567138:
    goto label_0x567348;                                        // 0x00567138: b 0x567348
    /* nop */                                                   // 0x0056713c: nop 
label_0x567140:
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567140: lw $a2, -0x5d90($gp)
label_0x567144:
    at = 5 << 16;                                               // 0x00567144: lui $at, 5
    at = v1 + at;                                               // 0x00567148: addu $at, $v1, $at
    a1 = *(uint8_t*)((at) + -0x758);                            // 0x0056714c: lbu $a1, -0x758($at)
    if (a1 == 0) goto label_0x567240;                           // 0x00567150: beqz $a1, 0x567240
    s0 = *(int8_t*)((a2) + 2);                                  // 0x00567154: lb $s0, 2($a2)
    at = 7 << 16;                                               // 0x00567158: lui $at, 7
    a1 = 1;                                                     // 0x0056715c: addiu $a1, $zero, 1
    at = v1 + at;                                               // 0x00567160: addu $at, $v1, $at
    a2 = *(uint8_t*)((at) + -0x7183);                           // 0x00567164: lbu $a2, -0x7183($at)
    if (a2 != a1) goto label_0x56718c;                          // 0x00567168: bne $a2, $a1, 0x56718c
    at = 7 << 16;                                               // 0x0056716c: lui $at, 7
    at = 7 << 16;                                               // 0x00567170: lui $at, 7
    at = v1 + at;                                               // 0x00567174: addu $at, $v1, $at
    v1 = 6 << 16;                                               // 0x00567178: lui $v1, 6
    *(uint8_t*)((at) + -0x7184) = a1;                           // 0x0056717c: sb $a1, -0x7184($at)
    goto label_0x56719c;                                        // 0x00567180: b 0x56719c
    a2 = 0x00068e7c;  // v1 | 0x8e7c                            // 0x00567184: ori $a2, $v1, 0x8e7c
    at = 7 << 16;                                               // 0x00567188: lui $at, 7
label_0x56718c:
    at = v1 + at;                                               // 0x0056718c: addu $at, $v1, $at
    v1 = 6 << 16;                                               // 0x00567190: lui $v1, 6
    *(uint8_t*)((at) + -0x7184) = 0;                            // 0x00567194: sb $zero, -0x7184($at)
    a2 = 0x00068e7c;  // v1 | 0x8e7c                            // 0x00567198: ori $a2, $v1, 0x8e7c
label_0x56719c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056719c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005671a0: lui $at, 7
    at = v1 + at;                                               // 0x005671a4: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7183) = 0;                            // 0x005671a8: sb $zero, -0x7183($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005671ac: lw $v1, -0x5d90($gp)
    a1 = v1 + 0xe;                                              // 0x005671b0: addiu $a1, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x005671b4: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x005671b8: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x5671c8;                           // 0x005671bc: bnez $at, 0x5671c8
    /* nop */                                                   // 0x005671c0: nop 
    *(uint16_t*)(a1) = 0;                                       // 0x005671c4: sh $zero, 0($a1)
label_0x5671c8:
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005671c8: lw $a1, -0x5d90($gp)
    v1 = *(int16_t*)((a1) + 0xe);                               // 0x005671cc: lh $v1, 0xe($a1)
    v1 = v1 + 1;                                                // 0x005671d0: addiu $v1, $v1, 1
    *(uint16_t*)((a1) + 0xe) = v1;                              // 0x005671d4: sh $v1, 0xe($a1)
    a1 = (int64_t)v1 << 0x30;                                   // 0x005671d8: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005671dc: dsra32 $a1, $a1, 0x10
    if (a1 >= 0) goto label_0x5671f4;                           // 0x005671e0: bgez $a1, 0x5671f4
    v1 = a1 & 7;                                                // 0x005671e4: andi $v1, $a1, 7
    if (v1 == 0) goto label_0x5671f4;                           // 0x005671e8: beqz $v1, 0x5671f4
    /* nop */                                                   // 0x005671ec: nop 
    v1 = v1 + -8;                                               // 0x005671f0: addiu $v1, $v1, -8
label_0x5671f4:
    if (v1 == 0) goto label_0x567210;                           // 0x005671f4: beqz $v1, 0x567210
    /* nop */                                                   // 0x005671f8: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005671fc: lw $v1, -0x5d98($gp)
    v1 = v1 + a2;                                               // 0x00567200: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00567204: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x567348;                           // 0x00567208: beqz $v1, 0x567348
    /* nop */                                                   // 0x0056720c: nop 
label_0x567210:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567210: lw $a1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00567214: lui $at, 5
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567218: lw $v1, -0x5d90($gp)
    at = a1 + at;                                               // 0x0056721c: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x757);                            // 0x00567220: lbu $a1, -0x757($at)
    a1 = a1 + sp;                                               // 0x00567224: addu $a1, $a1, $sp
    a1 = *(int8_t*)((a1) + 0x20);                               // 0x00567228: lb $a1, 0x20($a1)
    *(uint16_t*)((v1) + 0xe) = 0;                               // 0x0056722c: sh $zero, 0xe($v1)
    v1 = s0 + a1;                                               // 0x00567230: addu $v1, $s0, $a1
    s0 = (int64_t)v1 << 0x38;                                   // 0x00567234: dsll32 $s0, $v1, 0x18
    goto label_0x567304;                                        // 0x00567238: b 0x567304
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0056723c: dsra32 $s0, $s0, 0x18
label_0x567240:
    at = 5 << 16;                                               // 0x00567240: lui $at, 5
    at = v1 + at;                                               // 0x00567244: addu $at, $v1, $at
    a3 = *(uint16_t*)((at) + -0x75c);                           // 0x00567248: lhu $a3, -0x75c($at)
    a2 = a3 & 1;                                                // 0x0056724c: andi $a2, $a3, 1
    if (a2 != 0) goto label_0x567264;                           // 0x00567250: bnez $a2, 0x567264
    /* nop */                                                   // 0x00567254: nop 
    a1 = a3 & 2;                                                // 0x00567258: andi $a1, $a3, 2
    if (a1 == 0) goto label_0x567294;                           // 0x0056725c: beqz $a1, 0x567294
    /* nop */                                                   // 0x00567260: nop 
label_0x567264:
    if (a2 == 0) goto label_0x56727c;                           // 0x00567264: beqz $a2, 0x56727c
    v1 = a3 & 2;                                                // 0x00567268: andi $v1, $a3, 2
    v1 = s0 + -1;                                               // 0x0056726c: addiu $v1, $s0, -1
    s0 = (int64_t)v1 << 0x38;                                   // 0x00567270: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00567274: dsra32 $s0, $s0, 0x18
    v1 = a3 & 2;                                                // 0x00567278: andi $v1, $a3, 2
label_0x56727c:
    if (v1 == 0) goto label_0x567308;                           // 0x0056727c: beqz $v1, 0x567308
    a1 = (int64_t)s0 << 0x38;                                   // 0x00567280: dsll32 $a1, $s0, 0x18
    v1 = s0 + 1;                                                // 0x00567284: addiu $v1, $s0, 1
    s0 = (int64_t)v1 << 0x38;                                   // 0x00567288: dsll32 $s0, $v1, 0x18
    goto label_0x567304;                                        // 0x0056728c: b 0x567304
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00567290: dsra32 $s0, $s0, 0x18
label_0x567294:
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00567294: lw $a2, -0x5ddc($gp)
    a1 = 0x52;                                                  // 0x00567298: addiu $a1, $zero, 0x52
    a2 = *(uint8_t*)((a2) + 0x660);                             // 0x0056729c: lbu $a2, 0x660($a2)
    if (a2 == a1) goto label_0x5672b4;                          // 0x005672a0: beq $a2, $a1, 0x5672b4
    /* nop */                                                   // 0x005672a4: nop 
    a1 = 0x51;                                                  // 0x005672a8: addiu $a1, $zero, 0x51
    if (a2 != a1) goto label_0x5672ec;                          // 0x005672ac: bne $a2, $a1, 0x5672ec
    at = 7 << 16;                                               // 0x005672b0: lui $at, 7
label_0x5672b4:
    v1 = 0x52;                                                  // 0x005672b4: addiu $v1, $zero, 0x52
    if (a2 != v1) goto label_0x5672d0;                          // 0x005672b8: bne $a2, $v1, 0x5672d0
    v1 = 0x51;                                                  // 0x005672bc: addiu $v1, $zero, 0x51
    v1 = s0 + -1;                                               // 0x005672c0: addiu $v1, $s0, -1
    s0 = (int64_t)v1 << 0x38;                                   // 0x005672c4: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005672c8: dsra32 $s0, $s0, 0x18
    v1 = 0x51;                                                  // 0x005672cc: addiu $v1, $zero, 0x51
label_0x5672d0:
    if (a2 != v1) goto label_0x567304;                          // 0x005672d0: bne $a2, $v1, 0x567304
    /* nop */                                                   // 0x005672d4: nop 
    v1 = s0 + 1;                                                // 0x005672d8: addiu $v1, $s0, 1
    s0 = (int64_t)v1 << 0x38;                                   // 0x005672dc: dsll32 $s0, $v1, 0x18
    goto label_0x567304;                                        // 0x005672e0: b 0x567304
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005672e4: dsra32 $s0, $s0, 0x18
    at = 7 << 16;                                               // 0x005672e8: lui $at, 7
label_0x5672ec:
    a0 = 1;                                                     // 0x005672ec: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x005672f0: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7183) = a0;                           // 0x005672f4: sb $a0, -0x7183($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005672f8: lw $v1, -0x5d90($gp)
    goto label_0x567348;                                        // 0x005672fc: b 0x567348
    *(uint16_t*)((v1) + 0xe) = 0;                               // 0x00567300: sh $zero, 0xe($v1)
label_0x567304:
    a1 = (int64_t)s0 << 0x38;                                   // 0x00567304: dsll32 $a1, $s0, 0x18
label_0x567308:
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00567308: dsra32 $a1, $a1, 0x18
    if (a1 > 0) goto label_0x567320;                            // 0x0056730c: bgtz $a1, 0x567320
    v1 = (int64_t)a0 << 0x38;                                   // 0x00567310: dsll32 $v1, $a0, 0x18
    goto label_0x567340;                                        // 0x00567314: b 0x567340
    s0 = 1;                                                     // 0x00567318: addiu $s0, $zero, 1
    v1 = (int64_t)a0 << 0x38;                                   // 0x0056731c: dsll32 $v1, $a0, 0x18
label_0x567320:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00567320: dsra32 $v1, $v1, 0x18
    at = (v1 < a1) ? 1 : 0;                                     // 0x00567324: slt $at, $v1, $a1
    if (at == 0) goto label_0x567338;                           // 0x00567328: beqz $at, 0x567338
    /* nop */                                                   // 0x0056732c: nop 
    goto label_0x567340;                                        // 0x00567330: b 0x567340
    s0 = v1;                                                    // 0x00567334: move $s0, $v1
label_0x567338:
    func_0058d380();  // 58d380                                 // 0x00567338: jal 0x58d380
    /* nop */                                                   // 0x0056733c: nop 
label_0x567340:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567340: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 2) = s0;                                 // 0x00567344: sb $s0, 2($v1)
label_0x567348:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00567348: ld $ra, 0x10($sp)
label_0x56734c:
    s0 = *(vec128_t*)(sp);                                      // 0x0056734c: lq $s0, 0($sp)
    return;                                                     // 0x00567350: jr $ra
    sp = sp + 0x30;                                             // 0x00567354: addiu $sp, $sp, 0x30
}