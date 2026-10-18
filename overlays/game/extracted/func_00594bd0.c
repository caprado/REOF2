/** @category game/state @status complete @author caprado */
void func_00594bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00594bd0: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x00594bd4: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00594bd8: sd $ra, 0x20($sp)
    at = 0x3b << 16;                                            // 0x00594bdc: lui $at, 0x3b
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00594be0: sq $s1, 0x10($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00594be4: addiu $v1, $v1, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x00594be8: sq $s0, 0($sp)
    s1 = 0x3b << 16;                                            // 0x00594bec: lui $s1, 0x3b
    a2 = g_003b31f4;  // Global at 0x003b31f4                   // 0x00594bf0: lbu $a2, 0x31f4($at)
    v0 = 4;                                                     // 0x00594bf4: addiu $v0, $zero, 4
    s1 = 0x003b31d0;  // s1 + 0x31d0                            // 0x00594bf8: addiu $s1, $s1, 0x31d0
    at = 0x3b << 16;                                            // 0x00594bfc: lui $at, 0x3b
    a0 = a2 << 4;                                               // 0x00594c00: sll $a0, $a2, 4
    a1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x00594c04: lbu $a1, 0x31f5($at)
    a0 = a0 + a2;                                               // 0x00594c08: addu $a0, $a0, $a2
    a0 = a0 << 8;                                               // 0x00594c0c: sll $a0, $a0, 8
    if (a1 == v0) goto label_0x594e28;                          // 0x00594c10: beq $a1, $v0, 0x594e28
    s0 = v1 + a0;                                               // 0x00594c14: addu $s0, $v1, $a0
    v0 = 3;                                                     // 0x00594c18: addiu $v0, $zero, 3
    if (a1 == v0) goto label_0x594dcc;                          // 0x00594c1c: beq $a1, $v0, 0x594dcc
    a0 = 2;                                                     // 0x00594c20: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x594d20;                          // 0x00594c24: beq $a1, $a0, 0x594d20
    v1 = 1;                                                     // 0x00594c28: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x594c3c;                          // 0x00594c2c: beq $a1, $v1, 0x594c3c
    /* nop */                                                   // 0x00594c30: nop 
    goto label_0x594ee4;                                        // 0x00594c34: b 0x594ee4
    /* nop */                                                   // 0x00594c38: nop 
label_0x594c3c:
    v0 = g_003b31d2;  // Global at 0x003b31d2                   // 0x00594c3c: lb $v0, 2($s1)
    if (v0 == a0) goto label_0x594cf0;                          // 0x00594c40: beq $v0, $a0, 0x594cf0
    /* nop */                                                   // 0x00594c44: nop 
    if (v0 == v1) goto label_0x594c84;                          // 0x00594c48: beq $v0, $v1, 0x594c84
    /* nop */                                                   // 0x00594c4c: nop 
    if (v0 == 0) goto label_0x594c60;                           // 0x00594c50: beqz $v0, 0x594c60
    /* nop */                                                   // 0x00594c54: nop 
    goto label_0x594d10;                                        // 0x00594c58: b 0x594d10
    /* nop */                                                   // 0x00594c5c: nop 
label_0x594c60:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00594c60: lbu $v1, 0x54b($s0)
    v0 = 0xa;                                                   // 0x00594c64: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x594c78;                          // 0x00594c68: beq $v1, $v0, 0x594c78
    v0 = 0x3a;                                                  // 0x00594c6c: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x594ee4;                          // 0x00594c70: bne $v1, $v0, 0x594ee4
    /* nop */                                                   // 0x00594c74: nop 
label_0x594c78:
    v0 = g_003b31d2;  // Global at 0x003b31d2                   // 0x00594c78: lb $v0, 2($s1)
    v0 = v0 + 1;                                                // 0x00594c7c: addiu $v0, $v0, 1
    g_003b31d2 = v0;  // Global at 0x003b31d2                   // 0x00594c80: sb $v0, 2($s1)
label_0x594c84:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00594c84: lbu $v1, 0x54b($s0)
    v0 = 0xa;                                                   // 0x00594c88: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x594ca0;                          // 0x00594c8c: beq $v1, $v0, 0x594ca0
    a1 = 0x5b << 16;                                            // 0x00594c90: lui $a1, 0x5b
    v0 = 0x3a;                                                  // 0x00594c94: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x594ce8;                          // 0x00594c98: bne $v1, $v0, 0x594ce8
    /* nop */                                                   // 0x00594c9c: nop 
label_0x594ca0:
    a0 = 0;                                                     // 0x00594ca0: move $a0, $zero
    func_00545910();  // 545910                                 // 0x00594ca4: jal 0x545910
    a1 = 0x005aa6c0;  // a1 + -0x5940                           // 0x00594ca8: addiu $a1, $a1, -0x5940
    if (v0 == 0) goto label_0x594ce0;                           // 0x00594cac: beqz $v0, 0x594ce0
    v1 = 1;                                                     // 0x00594cb0: addiu $v1, $zero, 1
    a1 = 0x5b << 16;                                            // 0x00594cb4: lui $a1, 0x5b
    a0 = 0;                                                     // 0x00594cb8: move $a0, $zero
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x00594cbc: sb $v1, 4($v0)
    func_00545910();  // 545910                                 // 0x00594cc0: jal 0x545910
    a1 = 0x005aa550;  // a1 + -0x5ab0                           // 0x00594cc4: addiu $a1, $a1, -0x5ab0
    v0 = 0xff;                                                  // 0x00594cc8: addiu $v0, $zero, 0xff
    g_003b31d3 = v0;  // Global at 0x003b31d3                   // 0x00594ccc: sb $v0, 3($s1)
    v0 = g_003b31d2;  // Global at 0x003b31d2                   // 0x00594cd0: lb $v0, 2($s1)
    v0 = v0 + 1;                                                // 0x00594cd4: addiu $v0, $v0, 1
    goto label_0x594d10;                                        // 0x00594cd8: b 0x594d10
    g_003b31d2 = v0;  // Global at 0x003b31d2                   // 0x00594cdc: sb $v0, 2($s1)
label_0x594ce0:
    goto label_0x594d10;                                        // 0x00594ce0: b 0x594d10
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594ce4: sb $zero, 0x25($s1)
label_0x594ce8:
    goto label_0x594ee4;                                        // 0x00594ce8: b 0x594ee4
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594cec: sb $zero, 0x25($s1)
label_0x594cf0:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00594cf0: lbu $v1, 0x54b($s0)
    v0 = 0xa;                                                   // 0x00594cf4: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x594d10;                          // 0x00594cf8: beq $v1, $v0, 0x594d10
    v0 = 0x3a;                                                  // 0x00594cfc: addiu $v0, $zero, 0x3a
    if (v1 == v0) goto label_0x594d10;                          // 0x00594d00: beq $v1, $v0, 0x594d10
    /* nop */                                                   // 0x00594d04: nop 
    goto label_0x594ee4;                                        // 0x00594d08: b 0x594ee4
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594d0c: sb $zero, 0x25($s1)
label_0x594d10:
    func_003489a0();  // 3489a0                                 // 0x00594d10: jal 0x3489a0
    /* nop */                                                   // 0x00594d14: nop 
    goto label_0x594ef0;                                        // 0x00594d18: b 0x594ef0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00594d1c: ld $ra, 0x20($sp)
label_0x594d20:
    v1 = g_003b31d2;  // Global at 0x003b31d2                   // 0x00594d20: lb $v1, 2($s1)
    if (v1 == a0) goto label_0x594da4;                          // 0x00594d24: beq $v1, $a0, 0x594da4
    v0 = 1;                                                     // 0x00594d28: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x594d4c;                          // 0x00594d2c: beq $v1, $v0, 0x594d4c
    /* nop */                                                   // 0x00594d30: nop 
    if (v1 == 0) goto label_0x594d44;                           // 0x00594d34: beqz $v1, 0x594d44
    v0 = v1 + 1;                                                // 0x00594d38: addiu $v0, $v1, 1
    goto label_0x594dbc;                                        // 0x00594d3c: b 0x594dbc
    /* nop */                                                   // 0x00594d40: nop 
label_0x594d44:
    func_00594f00();  // 594f00                                 // 0x00594d44: jal 0x594f00
    g_003b31d2 = v0;  // Global at 0x003b31d2                   // 0x00594d48: sb $v0, 2($s1)
label_0x594d4c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00594d4c: lbu $v1, 0x54b($s0)
    v0 = 0xa;                                                   // 0x00594d50: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x594dbc;                          // 0x00594d54: bne $v1, $v0, 0x594dbc
    a1 = 0x5b << 16;                                            // 0x00594d58: lui $a1, 0x5b
    a0 = 0;                                                     // 0x00594d5c: move $a0, $zero
    func_00545910();  // 545910                                 // 0x00594d60: jal 0x545910
    a1 = 0x005aa6c0;  // a1 + -0x5940                           // 0x00594d64: addiu $a1, $a1, -0x5940
    if (v0 == 0) goto label_0x594d9c;                           // 0x00594d68: beqz $v0, 0x594d9c
    v1 = 2;                                                     // 0x00594d6c: addiu $v1, $zero, 2
    a1 = 0x5b << 16;                                            // 0x00594d70: lui $a1, 0x5b
    a0 = 0;                                                     // 0x00594d74: move $a0, $zero
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x00594d78: sb $v1, 4($v0)
    func_00545910();  // 545910                                 // 0x00594d7c: jal 0x545910
    a1 = 0x005aa550;  // a1 + -0x5ab0                           // 0x00594d80: addiu $a1, $a1, -0x5ab0
    v0 = 0xff;                                                  // 0x00594d84: addiu $v0, $zero, 0xff
    g_003b31d3 = v0;  // Global at 0x003b31d3                   // 0x00594d88: sb $v0, 3($s1)
    v0 = g_003b31d2;  // Global at 0x003b31d2                   // 0x00594d8c: lb $v0, 2($s1)
    v0 = v0 + 1;                                                // 0x00594d90: addiu $v0, $v0, 1
    goto label_0x594dbc;                                        // 0x00594d94: b 0x594dbc
    g_003b31d2 = v0;  // Global at 0x003b31d2                   // 0x00594d98: sb $v0, 2($s1)
label_0x594d9c:
    goto label_0x594dbc;                                        // 0x00594d9c: b 0x594dbc
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594da0: sb $zero, 0x25($s1)
label_0x594da4:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00594da4: lbu $v1, 0x54b($s0)
    v0 = 0xa;                                                   // 0x00594da8: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x594dbc;                          // 0x00594dac: beq $v1, $v0, 0x594dbc
    /* nop */                                                   // 0x00594db0: nop 
    goto label_0x594ee4;                                        // 0x00594db4: b 0x594ee4
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594db8: sb $zero, 0x25($s1)
label_0x594dbc:
    func_003489a0();  // 3489a0                                 // 0x00594dbc: jal 0x3489a0
    /* nop */                                                   // 0x00594dc0: nop 
    goto label_0x594eec;                                        // 0x00594dc4: b 0x594eec
    /* nop */                                                   // 0x00594dc8: nop 
label_0x594dcc:
    v0 = g_003b31d6;  // Global at 0x003b31d6                   // 0x00594dcc: lhu $v0, 6($s1)
    if (v0 == 0) goto label_0x594e18;                           // 0x00594dd0: beqz $v0, 0x594e18
    /* nop */                                                   // 0x00594dd4: nop 
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00594dd8: lbu $v1, 5($s1)
    v0 = 0xff;                                                  // 0x00594ddc: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x594e08;                          // 0x00594de0: beq $v1, $v0, 0x594e08
    v0 = 0xff;                                                  // 0x00594de4: addiu $v0, $zero, 0xff
    v0 = v1 << 4;                                               // 0x00594de8: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x00594dec: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x00594df0: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x00594df4: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00594df8: sll $v0, $v0, 3
    v0 = v0 + s1;                                               // 0x00594dfc: addu $v0, $v0, $s1
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x00594e00: sb $zero, 0x30($v0)
    v0 = 0xff;                                                  // 0x00594e04: addiu $v0, $zero, 0xff
label_0x594e08:
    g_003b31d5 = v0;  // Global at 0x003b31d5                   // 0x00594e08: sb $v0, 5($s1)
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00594e0c: sh $zero, 6($s1)
    goto label_0x594ee4;                                        // 0x00594e10: b 0x594ee4
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594e14: sb $zero, 0x25($s1)
label_0x594e18:
    func_003489a0();  // 3489a0                                 // 0x00594e18: jal 0x3489a0
    /* nop */                                                   // 0x00594e1c: nop 
    goto label_0x594eec;                                        // 0x00594e20: b 0x594eec
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594e24: sb $zero, 0x25($s1)
label_0x594e28:
    v0 = g_003b31d6;  // Global at 0x003b31d6                   // 0x00594e28: lhu $v0, 6($s1)
    if (v0 == 0) goto label_0x594ed8;                           // 0x00594e2c: beqz $v0, 0x594ed8
    at = 0x3b << 16;                                            // 0x00594e30: lui $at, 0x3b
    v1 = 1;                                                     // 0x00594e34: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x00594e38: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x00594e3c: sb $v1, 0x1359($at)
    v0 = 0 | 0xffff;                                            // 0x00594e40: ori $v0, $zero, 0xffff
    v1 = g_003b31d6;  // Global at 0x003b31d6                   // 0x00594e44: lhu $v1, 6($s1)
    if (v1 == v0) goto label_0x594e68;                          // 0x00594e48: beq $v1, $v0, 0x594e68
    v0 = 0 | 0xfffe;                                            // 0x00594e4c: ori $v0, $zero, 0xfffe
    if (v1 == v0) goto label_0x594e68;                          // 0x00594e50: beq $v1, $v0, 0x594e68
    at = 0x3b << 16;                                            // 0x00594e54: lui $at, 0x3b
    v0 = g_003b31d6;  // Global at 0x003b31d6                   // 0x00594e58: lhu $v0, 0x31d6($at)
    v0 = v0 + -1;                                               // 0x00594e5c: addiu $v0, $v0, -1
    at = 0x3b << 16;                                            // 0x00594e60: lui $at, 0x3b
    g_003b31d6 = v0;  // Global at 0x003b31d6                   // 0x00594e64: sh $v0, 0x31d6($at)
label_0x594e68:
    v1 = g_003b31d6;  // Global at 0x003b31d6                   // 0x00594e68: lhu $v1, 6($s1)
    v0 = 0 | 0xfffe;                                            // 0x00594e6c: ori $v0, $zero, 0xfffe
    if (v1 == v0) goto label_0x594e90;                          // 0x00594e70: beq $v1, $v0, 0x594e90
    /* nop */                                                   // 0x00594e74: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00594e78: lw $v1, 0xbb8($s0)
    v0 = 0x400 << 16;                                           // 0x00594e7c: lui $v0, 0x400
    v0 = v1 & v0;                                               // 0x00594e80: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x594e90;                           // 0x00594e84: beqz $v0, 0x594e90
    /* nop */                                                   // 0x00594e88: nop 
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00594e8c: sh $zero, 6($s1)
label_0x594e90:
    v0 = g_003b31d6;  // Global at 0x003b31d6                   // 0x00594e90: lhu $v0, 6($s1)
    if (v0 != 0) goto label_0x594ee4;                           // 0x00594e94: bnez $v0, 0x594ee4
    /* nop */                                                   // 0x00594e98: nop 
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00594e9c: lbu $v1, 5($s1)
    v0 = 0xff;                                                  // 0x00594ea0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x594ecc;                          // 0x00594ea4: beq $v1, $v0, 0x594ecc
    v0 = 0xff;                                                  // 0x00594ea8: addiu $v0, $zero, 0xff
    v0 = v1 << 4;                                               // 0x00594eac: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x00594eb0: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x00594eb4: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x00594eb8: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00594ebc: sll $v0, $v0, 3
    v0 = v0 + s1;                                               // 0x00594ec0: addu $v0, $v0, $s1
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x00594ec4: sb $zero, 0x30($v0)
    v0 = 0xff;                                                  // 0x00594ec8: addiu $v0, $zero, 0xff
label_0x594ecc:
    g_003b31d5 = v0;  // Global at 0x003b31d5                   // 0x00594ecc: sb $v0, 5($s1)
    goto label_0x594ee4;                                        // 0x00594ed0: b 0x594ee4
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594ed4: sb $zero, 0x25($s1)
label_0x594ed8:
    v0 = 0xff;                                                  // 0x00594ed8: addiu $v0, $zero, 0xff
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00594edc: sb $zero, 0x31f5($at)
    g_003b31d3 = v0;  // Global at 0x003b31d3                   // 0x00594ee0: sb $v0, 3($s1)
label_0x594ee4:
    func_00594f00();  // 594f00                                 // 0x00594ee4: jal 0x594f00
    /* nop */                                                   // 0x00594ee8: nop 
label_0x594eec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00594eec: ld $ra, 0x20($sp)
label_0x594ef0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00594ef0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00594ef4: lq $s0, 0($sp)
    return;                                                     // 0x00594ef8: jr $ra
    sp = sp + 0x30;                                             // 0x00594efc: addiu $sp, $sp, 0x30
}