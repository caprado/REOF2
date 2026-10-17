void func_005c8bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005c8bb0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005c8bb4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c8bb8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c8bbc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c8bc0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005c8bc4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c8bc8: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x005c8bcc: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c8bd0: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x005c8bd4: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8bd8: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x005c8bdc: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x005c8be0: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c8be4: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x5c8bf8;                           // 0x005c8be8: beqz $v0, 0x5c8bf8
    s1 = 0;                                                     // 0x005c8bec: move $s1, $zero
    goto label_0x5c8e98;                                        // 0x005c8bf0: b 0x5c8e98
    v0 = -1;                                                    // 0x005c8bf4: addiu $v0, $zero, -1
label_0x5c8bf8:
    s0 = a1 & 0xff;                                             // 0x005c8bf8: andi $s0, $a1, 0xff
    v0 = 1;                                                     // 0x005c8bfc: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5c8c30;                          // 0x005c8c00: beq $s0, $v0, 0x5c8c30
    at = 0x49 << 16;                                            // 0x005c8c04: lui $at, 0x49
    if (s0 == 0) goto label_0x5c8c18;                           // 0x005c8c08: beqz $s0, 0x5c8c18
    at = 0x49 << 16;                                            // 0x005c8c0c: lui $at, 0x49
    goto label_0x5c8c4c;                                        // 0x005c8c10: b 0x5c8c4c
    a0 = s3;                                                    // 0x005c8c14: move $a0, $s3
label_0x5c8c18:
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x005c8c18: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c8c1c: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c8c48;                          // 0x005c8c20: beq $v1, $v0, 0x5c8c48
    v0 = -1;                                                    // 0x005c8c24: addiu $v0, $zero, -1
    goto label_0x5c8e9c;                                        // 0x005c8c28: b 0x5c8e9c
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005c8c2c: ld $ra, 0x70($sp)
label_0x5c8c30:
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x005c8c30: lbu $v1, 3($s5)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c8c34: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c8c48;                          // 0x005c8c38: bne $v1, $v0, 0x5c8c48
    v0 = -1;                                                    // 0x005c8c3c: addiu $v0, $zero, -1
    goto label_0x5c8e98;                                        // 0x005c8c40: b 0x5c8e98
    /* nop */                                                   // 0x005c8c44: nop 
label_0x5c8c48:
    a0 = s3;                                                    // 0x005c8c48: move $a0, $s3
label_0x5c8c4c:
    func_00587fc0();  // 587fc0                                 // 0x005c8c4c: jal 0x587fc0
    a1 = s2;                                                    // 0x005c8c50: move $a1, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c8c54: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c8c58: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005c8c5c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c8d9c;                          // 0x005c8c60: beq $v1, $v0, 0x5c8d9c
    /* nop */                                                   // 0x005c8c64: nop 
    v0 = 1;                                                     // 0x005c8c68: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c8c8c;                          // 0x005c8c6c: beq $v1, $v0, 0x5c8c8c
    /* nop */                                                   // 0x005c8c70: nop 
    if (v1 == 0) goto label_0x5c8c84;                           // 0x005c8c74: beqz $v1, 0x5c8c84
    v0 = 0;                                                     // 0x005c8c78: move $v0, $zero
    goto label_0x5c8e6c;                                        // 0x005c8c7c: b 0x5c8e6c
    v0 = 1;                                                     // 0x005c8c80: addiu $v0, $zero, 1
label_0x5c8c84:
    goto label_0x5c8e98;                                        // 0x005c8c84: b 0x5c8e98
    /* nop */                                                   // 0x005c8c88: nop 
label_0x5c8c8c:
    s1 = (int64_t)v0 << 0x38;                                   // 0x005c8c8c: dsll32 $s1, $v0, 0x18
    a0 = s5;                                                    // 0x005c8c90: move $a0, $s5
    v0 = 0x3e;                                                  // 0x005c8c94: addiu $v0, $zero, 0x3e
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005c8c98: dsra32 $s1, $s1, 0x18
    func_005c65b0();  // 5c65b0                                 // 0x005c8c9c: jal 0x5c65b0
    *(uint8_t*)((s5) + 0x54b) = v0;                             // 0x005c8ca0: sb $v0, 0x54b($s5)
    if (v0 != 0) goto label_0x5c8cc4;                           // 0x005c8ca4: bnez $v0, 0x5c8cc4
    /* nop */                                                   // 0x005c8ca8: nop 
    if (s4 == 0) goto label_0x5c8e68;                           // 0x005c8cac: beqz $s4, 0x5c8e68
    a0 = s2;                                                    // 0x005c8cb0: move $a0, $s2
    func_00585e20();  // 585e20                                 // 0x005c8cb4: jal 0x585e20
    /* nop */                                                   // 0x005c8cb8: nop 
    goto label_0x5c8e68;                                        // 0x005c8cbc: b 0x5c8e68
    /* nop */                                                   // 0x005c8cc0: nop 
label_0x5c8cc4:
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x005c8cc4: lbu $a1, 3($s5)
    func_00585d30();  // 585d30                                 // 0x005c8cc8: jal 0x585d30
    a0 = s2;                                                    // 0x005c8ccc: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c8cd0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c8cd4: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x005c8cd8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c8e68;                          // 0x005c8cdc: bne $v1, $v0, 0x5c8e68
    a0 = s5;                                                    // 0x005c8ce0: move $a0, $s5
    func_005c63c0();  // 5c63c0                                 // 0x005c8ce4: jal 0x5c63c0
    a1 = s2;                                                    // 0x005c8ce8: move $a1, $s2
    func_005c5f40();  // 5c5f40                                 // 0x005c8cec: jal 0x5c5f40
    a0 = s5;                                                    // 0x005c8cf0: move $a0, $s5
    if (s4 == 0) goto label_0x5c8d88;                           // 0x005c8cf4: beqz $s4, 0x5c8d88
    a0 = s5;                                                    // 0x005c8cf8: move $a0, $s5
    a0 = s4 & 0xff;                                             // 0x005c8cfc: andi $a0, $s4, 0xff
    v0 = 0x48 << 16;                                            // 0x005c8d00: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x005c8d04: sll $v1, $a0, 4
    v0 = 0x0047b7e8;  // v0 + -0x4818                           // 0x005c8d08: addiu $v0, $v0, -0x4818
    v1 = v1 + a0;                                               // 0x005c8d0c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c8d10: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c8d14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c8d18: lw $v0, 0($v0)
    v0 = v0 & 0x3f0;                                            // 0x005c8d1c: andi $v0, $v0, 0x3f0
    if (v0 == 0) goto label_0x5c8d50;                           // 0x005c8d20: beqz $v0, 0x5c8d50
    v0 = 0x3e;                                                  // 0x005c8d24: addiu $v0, $zero, 0x3e
    s6 = a0 + -1;                                               // 0x005c8d28: addiu $s6, $a0, -1
    a1 = s2;                                                    // 0x005c8d2c: move $a1, $s2
    a0 = (int64_t)s6 << 0x38;                                   // 0x005c8d30: dsll32 $a0, $s6, 0x18
    func_0058af30();  // 58af30                                 // 0x005c8d34: jal 0x58af30
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c8d38: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)s6 << 0x38;                                   // 0x005c8d3c: dsll32 $a0, $s6, 0x18
    func_0058b0b0();  // 58b0b0                                 // 0x005c8d40: jal 0x58b0b0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c8d44: dsra32 $a0, $a0, 0x18
    goto label_0x5c8d84;                                        // 0x005c8d48: b 0x5c8d84
    /* nop */                                                   // 0x005c8d4c: nop 
label_0x5c8d50:
    v1 = a0 + -1;                                               // 0x005c8d50: addiu $v1, $a0, -1
    *(uint8_t*)((s5) + 0x54b) = v0;                             // 0x005c8d54: sb $v0, 0x54b($s5)
    a1 = s2;                                                    // 0x005c8d58: move $a1, $s2
    v0 = v1 << 4;                                               // 0x005c8d5c: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x005c8d60: addu $v1, $v0, $v1
    v0 = 0x48 << 16;                                            // 0x005c8d64: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x005c8d68: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005c8d6c: addiu $v0, $v0, -0x42d0
    s6 = v0 + v1;                                               // 0x005c8d70: addu $s6, $v0, $v1
    func_005c5d70();  // 5c5d70                                 // 0x005c8d74: jal 0x5c5d70
    a0 = s6;                                                    // 0x005c8d78: move $a0, $s6
    func_005c5f40();  // 5c5f40                                 // 0x005c8d7c: jal 0x5c5f40
    a0 = s6;                                                    // 0x005c8d80: move $a0, $s6
label_0x5c8d84:
    a0 = s5;                                                    // 0x005c8d84: move $a0, $s5
label_0x5c8d88:
    a1 = s4;                                                    // 0x005c8d88: move $a1, $s4
    func_005ca610();  // 5ca610                                 // 0x005c8d8c: jal 0x5ca610
    a2 = s2;                                                    // 0x005c8d90: move $a2, $s2
    goto label_0x5c8e68;                                        // 0x005c8d94: b 0x5c8e68
    /* nop */                                                   // 0x005c8d98: nop 
label_0x5c8d9c:
    s1 = (int64_t)v0 << 0x38;                                   // 0x005c8d9c: dsll32 $s1, $v0, 0x18
    if (s4 == 0) goto label_0x5c8e30;                           // 0x005c8da0: beqz $s4, 0x5c8e30
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005c8da4: dsra32 $s1, $s1, 0x18
    a0 = s4 & 0xff;                                             // 0x005c8da8: andi $a0, $s4, 0xff
    v0 = 0x48 << 16;                                            // 0x005c8dac: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x005c8db0: sll $v1, $a0, 4
    v0 = 0x0047b7e8;  // v0 + -0x4818                           // 0x005c8db4: addiu $v0, $v0, -0x4818
    v1 = v1 + a0;                                               // 0x005c8db8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c8dbc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c8dc0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c8dc4: lw $v0, 0($v0)
    v0 = v0 & 0x3f0;                                            // 0x005c8dc8: andi $v0, $v0, 0x3f0
    if (v0 == 0) goto label_0x5c8dfc;                           // 0x005c8dcc: beqz $v0, 0x5c8dfc
    v0 = 0x3e;                                                  // 0x005c8dd0: addiu $v0, $zero, 0x3e
    s6 = a0 + -1;                                               // 0x005c8dd4: addiu $s6, $a0, -1
    a1 = s2;                                                    // 0x005c8dd8: move $a1, $s2
    a0 = (int64_t)s6 << 0x38;                                   // 0x005c8ddc: dsll32 $a0, $s6, 0x18
    func_0058af30();  // 58af30                                 // 0x005c8de0: jal 0x58af30
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c8de4: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)s6 << 0x38;                                   // 0x005c8de8: dsll32 $a0, $s6, 0x18
    func_0058b0b0();  // 58b0b0                                 // 0x005c8dec: jal 0x58b0b0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c8df0: dsra32 $a0, $a0, 0x18
    goto label_0x5c8e34;                                        // 0x005c8df4: b 0x5c8e34
    a0 = s3 & 0xff;                                             // 0x005c8df8: andi $a0, $s3, 0xff
label_0x5c8dfc:
    v1 = a0 + -1;                                               // 0x005c8dfc: addiu $v1, $a0, -1
    *(uint8_t*)((s5) + 0x54b) = v0;                             // 0x005c8e00: sb $v0, 0x54b($s5)
    a1 = s2;                                                    // 0x005c8e04: move $a1, $s2
    v0 = v1 << 4;                                               // 0x005c8e08: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x005c8e0c: addu $v1, $v0, $v1
    v0 = 0x48 << 16;                                            // 0x005c8e10: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x005c8e14: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005c8e18: addiu $v0, $v0, -0x42d0
    s6 = v0 + v1;                                               // 0x005c8e1c: addu $s6, $v0, $v1
    func_005c5d70();  // 5c5d70                                 // 0x005c8e20: jal 0x5c5d70
    a0 = s6;                                                    // 0x005c8e24: move $a0, $s6
    func_005c5f40();  // 5c5f40                                 // 0x005c8e28: jal 0x5c5f40
    a0 = s6;                                                    // 0x005c8e2c: move $a0, $s6
label_0x5c8e30:
    a0 = s3 & 0xff;                                             // 0x005c8e30: andi $a0, $s3, 0xff
label_0x5c8e34:
    v0 = 0x39 << 16;                                            // 0x005c8e34: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x005c8e38: sll $v1, $a0, 4
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005c8e3c: addiu $v0, $v0, 0x7b46
    v1 = v1 - a0;                                               // 0x005c8e40: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c8e44: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c8e48: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x005c8e4c: lhu $a0, 0($v0)
    func_006bc660();  // 6bc660                                 // 0x005c8e50: jal 0x6bc660
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x005c8e54: lbu $a1, 3($s5)
    a0 = s5;                                                    // 0x005c8e58: move $a0, $s5
    a1 = s4;                                                    // 0x005c8e5c: move $a1, $s4
    func_005ca610();  // 5ca610                                 // 0x005c8e60: jal 0x5ca610
    a2 = s3;                                                    // 0x005c8e64: move $a2, $s3
label_0x5c8e68:
    v0 = 1;                                                     // 0x005c8e68: addiu $v0, $zero, 1
label_0x5c8e6c:
    if (s0 != v0) goto label_0x5c8e7c;                          // 0x005c8e6c: bne $s0, $v0, 0x5c8e7c
    v0 = s1;                                                    // 0x005c8e70: move $v0, $s1
    goto label_0x5c8e98;                                        // 0x005c8e74: b 0x5c8e98
    /* nop */                                                   // 0x005c8e78: nop 
label_0x5c8e7c:
    v1 = *(uint16_t*)((s5) + 0xd96);                            // 0x005c8e7c: lhu $v1, 0xd96($s5)
    v0 = s1;                                                    // 0x005c8e80: move $v0, $s1
    v1 = v1 | 0x100;                                            // 0x005c8e84: ori $v1, $v1, 0x100
    *(uint16_t*)((s5) + 0xd96) = v1;                            // 0x005c8e88: sh $v1, 0xd96($s5)
    *(uint8_t*)((s5) + 0xda6) = s3;                             // 0x005c8e8c: sb $s3, 0xda6($s5)
    *(uint8_t*)((s5) + 0xda7) = s2;                             // 0x005c8e90: sb $s2, 0xda7($s5)
    *(uint8_t*)((s5) + 0xda8) = s4;                             // 0x005c8e94: sb $s4, 0xda8($s5)
label_0x5c8e98:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005c8e98: ld $ra, 0x70($sp)
label_0x5c8e9c:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c8e9c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c8ea0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c8ea4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c8ea8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c8eac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c8eb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8eb4: lq $s0, 0($sp)
    return;                                                     // 0x005c8eb8: jr $ra
    sp = sp + 0x80;                                             // 0x005c8ebc: addiu $sp, $sp, 0x80
}