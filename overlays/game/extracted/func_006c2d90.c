void func_006c2d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c2d90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c2d94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c2d98: sq $s0, 0($sp)
    s0 = 0x76 << 16;                                            // 0x006c2d9c: lui $s0, 0x76
    func_006be9d0();  // 6be9d0                                 // 0x006c2da0: jal 0x6be9d0
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006c2da4: addiu $s0, $s0, 0x7250
    v1 = 1;                                                     // 0x006c2da8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6c30b0;                          // 0x006c2dac: beq $v0, $v1, 0x6c30b0
    /* nop */                                                   // 0x006c2db0: nop 
    a1 = g_00767250;  // Global at 0x00767250                   // 0x006c2db4: lbu $a1, 0($s0)
    if (a1 == v1) goto label_0x6c2dcc;                          // 0x006c2db8: beq $a1, $v1, 0x6c2dcc
    /* nop */                                                   // 0x006c2dbc: nop 
    v1 = 2;                                                     // 0x006c2dc0: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x6c2e04;                          // 0x006c2dc4: bne $a1, $v1, 0x6c2e04
    v1 = 3;                                                     // 0x006c2dc8: addiu $v1, $zero, 3
label_0x6c2dcc:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2dcc: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x400;                                            // 0x006c2dd0: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x6c2dec;                           // 0x006c2dd4: beqz $v1, 0x6c2dec
    v1 = a0 & 0x800;                                            // 0x006c2dd8: andi $v1, $a0, 0x800
    v1 = 1;                                                     // 0x006c2ddc: addiu $v1, $zero, 1
    goto label_0x6c30b0;                                        // 0x006c2de0: b 0x6c30b0
    g_0076a610 = v1;  // Global at 0x0076a610                   // 0x006c2de4: sb $v1, 0x33c0($s0)
    v1 = a0 & 0x800;                                            // 0x006c2de8: andi $v1, $a0, 0x800
label_0x6c2dec:
    if (v1 == 0) goto label_0x6c2e00;                           // 0x006c2dec: beqz $v1, 0x6c2e00
    /* nop */                                                   // 0x006c2df0: nop 
    v1 = 2;                                                     // 0x006c2df4: addiu $v1, $zero, 2
    goto label_0x6c30b0;                                        // 0x006c2df8: b 0x6c30b0
    g_0076a610 = v1;  // Global at 0x0076a610                   // 0x006c2dfc: sb $v1, 0x33c0($s0)
label_0x6c2e00:
    v1 = 3;                                                     // 0x006c2e00: addiu $v1, $zero, 3
label_0x6c2e04:
    if (a1 == v1) goto label_0x6c2ff0;                          // 0x006c2e04: beq $a1, $v1, 0x6c2ff0
    /* nop */                                                   // 0x006c2e08: nop 
    v1 = 2;                                                     // 0x006c2e0c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6c2ec8;                          // 0x006c2e10: beq $a1, $v1, 0x6c2ec8
    /* nop */                                                   // 0x006c2e14: nop 
    v1 = 1;                                                     // 0x006c2e18: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6c2e88;                          // 0x006c2e1c: beq $a1, $v1, 0x6c2e88
    /* nop */                                                   // 0x006c2e20: nop 
    if (a1 == 0) goto label_0x6c2e34;                           // 0x006c2e24: beqz $a1, 0x6c2e34
    /* nop */                                                   // 0x006c2e28: nop 
    goto label_0x6c30b4;                                        // 0x006c2e2c: b 0x6c30b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c2e30: ld $ra, 0x10($sp)
label_0x6c2e34:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2e34: lw $v0, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c2e38: lui $at, 0x76
    g_00767214 = v1;  // Global at 0x00767214                   // 0x006c2e3c: sb $v1, 0x7214($at)
    v1 = 0xff;                                                  // 0x006c2e40: addiu $v1, $zero, 0xff
    *(uint8_t*)((v0) + 0x3074) = 0;                             // 0x006c2e44: sb $zero, 0x3074($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2e48: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3075) = 0;                             // 0x006c2e4c: sb $zero, 0x3075($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2e50: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3076) = 0;                             // 0x006c2e54: sb $zero, 0x3076($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2e58: lw $v0, -0x5ec4($gp)
    func_006c67b0();  // 6c67b0                                 // 0x006c2e5c: jal 0x6c67b0
    *(uint8_t*)((v0) + 0x3077) = v1;                            // 0x006c2e60: sb $v1, 0x3077($v0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2e64: lw $v1, -0x5ec4($gp)
    a0 = v0 & 0xff;                                             // 0x006c2e68: andi $a0, $v0, 0xff
    *(uint16_t*)((v1) + 0x307a) = a0;                           // 0x006c2e6c: sh $a0, 0x307a($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2e70: lw $v1, -0x5ec4($gp)
    *(uint16_t*)((v1) + 0x307c) = 0;                            // 0x006c2e74: sh $zero, 0x307c($v1)
    v1 = g_00767250;  // Global at 0x00767250                   // 0x006c2e78: lbu $v1, 0($s0)
    v1 = v1 + 1;                                                // 0x006c2e7c: addiu $v1, $v1, 1
    goto label_0x6c30b0;                                        // 0x006c2e80: b 0x6c30b0
    g_00767250 = v1;  // Global at 0x00767250                   // 0x006c2e84: sb $v1, 0($s0)
label_0x6c2e88:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2e88: lw $v1, -0x5ec4($gp)
    v1 = *(int16_t*)((v1) + 0x307a);                            // 0x006c2e8c: lh $v1, 0x307a($v1)
    if (v1 == 0) goto label_0x6c2ea8;                           // 0x006c2e90: beqz $v1, 0x6c2ea8
    /* nop */                                                   // 0x006c2e94: nop 
    v1 = g_00767250;  // Global at 0x00767250                   // 0x006c2e98: lbu $v1, 0($s0)
    v1 = v1 + 1;                                                // 0x006c2e9c: addiu $v1, $v1, 1
    goto label_0x6c30b0;                                        // 0x006c2ea0: b 0x6c30b0
    g_00767250 = v1;  // Global at 0x00767250                   // 0x006c2ea4: sb $v1, 0($s0)
label_0x6c2ea8:
    v1 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2ea8: lhu $v1, 0x32c0($s0)
    v1 = v1 & 0x8010;                                           // 0x006c2eac: andi $v1, $v1, 0x8010
    if (v1 == 0) goto label_0x6c30b0;                           // 0x006c2eb0: beqz $v1, 0x6c30b0
    /* nop */                                                   // 0x006c2eb4: nop 
    func_006be350();  // 6be350                                 // 0x006c2eb8: jal 0x6be350
    /* nop */                                                   // 0x006c2ebc: nop 
    goto label_0x6c30b0;                                        // 0x006c2ec0: b 0x6c30b0
    /* nop */                                                   // 0x006c2ec4: nop 
label_0x6c2ec8:
    a1 = g_0076a514;  // Global at 0x0076a514                   // 0x006c2ec8: lhu $a1, 0x32c4($s0)
    v1 = a1 & 1;                                                // 0x006c2ecc: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x6c2f20;                           // 0x006c2ed0: beqz $v1, 0x6c2f20
    v1 = a1 & 2;                                                // 0x006c2ed4: andi $v1, $a1, 2
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2ed8: lw $a0, -0x5ec4($gp)
    v1 = *(uint8_t*)((a0) + 0x3076);                            // 0x006c2edc: lbu $v1, 0x3076($a0)
    if (v1 == 0) goto label_0x6c2efc;                           // 0x006c2ee0: beqz $v1, 0x6c2efc
    a2 = a0 + 0x3076;                                           // 0x006c2ee4: addiu $a2, $a0, 0x3076
    v0 = v1 + -1;                                               // 0x006c2ee8: addiu $v0, $v1, -1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c2eec: jal 0x1b7fd0
    *(uint8_t*)(a2) = v0;                                       // 0x006c2ef0: sb $v0, 0($a2)
    goto label_0x6c30b0;                                        // 0x006c2ef4: b 0x6c30b0
    /* nop */                                                   // 0x006c2ef8: nop 
label_0x6c2efc:
    v1 = *(int16_t*)((a0) + 0x307c);                            // 0x006c2efc: lh $v1, 0x307c($a0)
    if (v1 == 0) goto label_0x6c2f1c;                           // 0x006c2f00: beqz $v1, 0x6c2f1c
    a2 = a0 + 0x307c;                                           // 0x006c2f04: addiu $a2, $a0, 0x307c
    v0 = v1 + -1;                                               // 0x006c2f08: addiu $v0, $v1, -1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c2f0c: jal 0x1b7fd0
    *(uint16_t*)(a2) = v0;                                      // 0x006c2f10: sh $v0, 0($a2)
    goto label_0x6c30b0;                                        // 0x006c2f14: b 0x6c30b0
    /* nop */                                                   // 0x006c2f18: nop 
label_0x6c2f1c:
    v1 = a1 & 2;                                                // 0x006c2f1c: andi $v1, $a1, 2
label_0x6c2f20:
    if (v1 == 0) goto label_0x6c2f8c;                           // 0x006c2f20: beqz $v1, 0x6c2f8c
    /* nop */                                                   // 0x006c2f24: nop 
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2f28: lw $a2, -0x5ec4($gp)
    v1 = 5;                                                     // 0x006c2f2c: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((a2) + 0x3076);                            // 0x006c2f30: lbu $a0, 0x3076($a2)
    if (a0 == v1) goto label_0x6c2f60;                          // 0x006c2f34: beq $a0, $v1, 0x6c2f60
    a1 = a2 + 0x3076;                                           // 0x006c2f38: addiu $a1, $a2, 0x3076
    v1 = *(int16_t*)((a2) + 0x307a);                            // 0x006c2f3c: lh $v1, 0x307a($a2)
    v1 = v1 + -1;                                               // 0x006c2f40: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x6c2f8c;                          // 0x006c2f44: beq $a0, $v1, 0x6c2f8c
    /* nop */                                                   // 0x006c2f48: nop 
    v0 = a0 + 1;                                                // 0x006c2f4c: addiu $v0, $a0, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c2f50: jal 0x1b7fd0
    *(uint8_t*)(a1) = v0;                                       // 0x006c2f54: sb $v0, 0($a1)
    goto label_0x6c30b0;                                        // 0x006c2f58: b 0x6c30b0
    /* nop */                                                   // 0x006c2f5c: nop 
label_0x6c2f60:
    a1 = *(int16_t*)((a2) + 0x307c);                            // 0x006c2f60: lh $a1, 0x307c($a2)
    v1 = *(int16_t*)((a2) + 0x307a);                            // 0x006c2f64: lh $v1, 0x307a($a2)
    a0 = a1 + 5;                                                // 0x006c2f68: addiu $a0, $a1, 5
    v1 = v1 + -1;                                               // 0x006c2f6c: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x6c2f8c;                          // 0x006c2f70: beq $a0, $v1, 0x6c2f8c
    a3 = a2 + 0x307c;                                           // 0x006c2f74: addiu $a3, $a2, 0x307c
    v0 = a1 + 1;                                                // 0x006c2f78: addiu $v0, $a1, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c2f7c: jal 0x1b7fd0
    *(uint16_t*)(a3) = v0;                                      // 0x006c2f80: sh $v0, 0($a3)
    goto label_0x6c30b0;                                        // 0x006c2f84: b 0x6c30b0
    /* nop */                                                   // 0x006c2f88: nop 
label_0x6c2f8c:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2f8c: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x8010;                                           // 0x006c2f90: andi $v1, $a0, 0x8010
    if (v1 == 0) goto label_0x6c2fb0;                           // 0x006c2f94: beqz $v1, 0x6c2fb0
    v1 = a0 & 0x20;                                             // 0x006c2f98: andi $v1, $a0, 0x20
    func_006be350();  // 6be350                                 // 0x006c2f9c: jal 0x6be350
    /* nop */                                                   // 0x006c2fa0: nop 
    goto label_0x6c30b0;                                        // 0x006c2fa4: b 0x6c30b0
    /* nop */                                                   // 0x006c2fa8: nop 
    v1 = a0 & 0x20;                                             // 0x006c2fac: andi $v1, $a0, 0x20
label_0x6c2fb0:
    if (v1 == 0) goto label_0x6c30b0;                           // 0x006c2fb0: beqz $v1, 0x6c30b0
    /* nop */                                                   // 0x006c2fb4: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2fb8: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x307f) = 0;                             // 0x006c2fbc: sb $zero, 0x307f($v0)
    v0 = g_00767250;  // Global at 0x00767250                   // 0x006c2fc0: lbu $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x006c2fc4: addiu $v0, $v0, 1
    g_00767250 = v0;  // Global at 0x00767250                   // 0x006c2fc8: sb $v0, 0($s0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c2fcc: lw $v0, -0x5ec4($gp)
    v1 = *(uint8_t*)((v0) + 0x3076);                            // 0x006c2fd0: lbu $v1, 0x3076($v0)
    v0 = *(int16_t*)((v0) + 0x307c);                            // 0x006c2fd4: lh $v0, 0x307c($v0)
    func_006c6520();  // 6c6520                                 // 0x006c2fd8: jal 0x6c6520
    a0 = v1 + v0;                                               // 0x006c2fdc: addu $a0, $v1, $v0
    func_001b7fb0();  // 1b7fb0                                 // 0x006c2fe0: jal 0x1b7fb0
    /* nop */                                                   // 0x006c2fe4: nop 
    goto label_0x6c30b0;                                        // 0x006c2fe8: b 0x6c30b0
    /* nop */                                                   // 0x006c2fec: nop 
label_0x6c2ff0:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c2ff0: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x8000;                                           // 0x006c2ff4: andi $v1, $a0, 0x8000
    if (v1 == 0) goto label_0x6c3014;                           // 0x006c2ff8: beqz $v1, 0x6c3014
    v1 = a0 & 0x10;                                             // 0x006c2ffc: andi $v1, $a0, 0x10
    func_006be350();  // 6be350                                 // 0x006c3000: jal 0x6be350
    /* nop */                                                   // 0x006c3004: nop 
    goto label_0x6c30b0;                                        // 0x006c3008: b 0x6c30b0
    /* nop */                                                   // 0x006c300c: nop 
    v1 = a0 & 0x10;                                             // 0x006c3010: andi $v1, $a0, 0x10
label_0x6c3014:
    if (v1 == 0) goto label_0x6c3034;                           // 0x006c3014: beqz $v1, 0x6c3034
    /* nop */                                                   // 0x006c3018: nop 
    v0 = g_00767250;  // Global at 0x00767250                   // 0x006c301c: lbu $v0, 0($s0)
    v0 = v0 + -1;                                               // 0x006c3020: addiu $v0, $v0, -1
    func_001b7fc0();  // 1b7fc0                                 // 0x006c3024: jal 0x1b7fc0
    g_00767250 = v0;  // Global at 0x00767250                   // 0x006c3028: sb $v0, 0($s0)
    goto label_0x6c30b0;                                        // 0x006c302c: b 0x6c30b0
    /* nop */                                                   // 0x006c3030: nop 
label_0x6c3034:
    a1 = g_0076a514;  // Global at 0x0076a514                   // 0x006c3034: lhu $a1, 0x32c4($s0)
    v1 = a1 & 8;                                                // 0x006c3038: andi $v1, $a1, 8
    if (v1 == 0) goto label_0x6c3080;                           // 0x006c303c: beqz $v1, 0x6c3080
    v1 = a1 & 4;                                                // 0x006c3040: andi $v1, $a1, 4
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3044: lw $v1, -0x5ec4($gp)
    a0 = *(uint8_t*)((v1) + 0x307f);                            // 0x006c3048: lbu $a0, 0x307f($v1)
    a2 = v1 + 0x307f;                                           // 0x006c304c: addiu $a2, $v1, 0x307f
    v1 = *(uint8_t*)((v1) + 0x307e);                            // 0x006c3050: lbu $v1, 0x307e($v1)
    v1 = v1 + -1;                                               // 0x006c3054: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x6c307c;                          // 0x006c3058: beq $a0, $v1, 0x6c307c
    /* nop */                                                   // 0x006c305c: nop 
    v0 = a0 + 1;                                                // 0x006c3060: addiu $v0, $a0, 1
    a1 = 0;                                                     // 0x006c3064: move $a1, $zero
    a0 = 0xa;                                                   // 0x006c3068: addiu $a0, $zero, 0xa
    func_001b7f90();  // 1b7f90                                 // 0x006c306c: jal 0x1b7f90
    *(uint8_t*)(a2) = v0;                                       // 0x006c3070: sb $v0, 0($a2)
    goto label_0x6c30b0;                                        // 0x006c3074: b 0x6c30b0
    /* nop */                                                   // 0x006c3078: nop 
label_0x6c307c:
    v1 = a1 & 4;                                                // 0x006c307c: andi $v1, $a1, 4
label_0x6c3080:
    if (v1 == 0) goto label_0x6c30b0;                           // 0x006c3080: beqz $v1, 0x6c30b0
    /* nop */                                                   // 0x006c3084: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3088: lw $v1, -0x5ec4($gp)
    a1 = v1 + 0x307f;                                           // 0x006c308c: addiu $a1, $v1, 0x307f
    v1 = *(uint8_t*)((v1) + 0x307f);                            // 0x006c3090: lbu $v1, 0x307f($v1)
    if (v1 == 0) goto label_0x6c30b0;                           // 0x006c3094: beqz $v1, 0x6c30b0
    /* nop */                                                   // 0x006c3098: nop 
    v0 = v1 + -1;                                               // 0x006c309c: addiu $v0, $v1, -1
    a0 = 0xa;                                                   // 0x006c30a0: addiu $a0, $zero, 0xa
    *(uint8_t*)(a1) = v0;                                       // 0x006c30a4: sb $v0, 0($a1)
    func_001b7f90();  // 1b7f90                                 // 0x006c30a8: jal 0x1b7f90
    a1 = 0;                                                     // 0x006c30ac: move $a1, $zero
label_0x6c30b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c30b0: ld $ra, 0x10($sp)
label_0x6c30b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006c30b4: lq $s0, 0($sp)
    return;                                                     // 0x006c30b8: jr $ra
    sp = sp + 0x20;                                             // 0x006c30bc: addiu $sp, $sp, 0x20
}