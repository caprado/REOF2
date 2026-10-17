void func_007e4cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007e4cf0: addiu $sp, $sp, -0x80
    v1 = a1 & 0xff;                                             // 0x007e4cf4: andi $v1, $a1, 0xff
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e4cf8: sd $ra, 0x70($sp)
    v0 = v1 << 4;                                               // 0x007e4cfc: sll $v0, $v1, 4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e4d00: sq $s6, 0x60($sp)
    v1 = v0 - v1;                                               // 0x007e4d04: subu $v1, $v0, $v1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e4d08: sq $s5, 0x50($sp)
    v0 = 0x39 << 16;                                            // 0x007e4d0c: lui $v0, 0x39
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e4d10: sq $s4, 0x40($sp)
    s6 = a0;                                                    // 0x007e4d14: move $s6, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e4d18: sq $s3, 0x30($sp)
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x007e4d1c: addiu $v0, $v0, 0x7b68
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e4d20: sq $s2, 0x20($sp)
    a0 = a2 & 0xff;                                             // 0x007e4d24: andi $a0, $a2, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e4d28: sq $s1, 0x10($sp)
    s5 = a1;                                                    // 0x007e4d2c: move $s5, $a1
    s1 = v1 << 2;                                               // 0x007e4d30: sll $s1, $v1, 2
    *(vec128_t*)(sp) = s0;                                      // 0x007e4d34: sq $s0, 0($sp)
    v0 = v0 + s1;                                               // 0x007e4d38: addu $v0, $v0, $s1
    s4 = a2;                                                    // 0x007e4d3c: move $s4, $a2
    s2 = *(uint16_t*)(v0);                                      // 0x007e4d40: lhu $s2, 0($v0)
    if (a0 != 0) goto label_0x7e4e20;                           // 0x007e4d44: bnez $a0, 0x7e4e20
    s3 = 0;                                                     // 0x007e4d48: move $s3, $zero
    a1 = *(uint8_t*)((s6) + 3);                                 // 0x007e4d4c: lbu $a1, 3($s6)
    func_00585d30();  // 585d30                                 // 0x007e4d50: jal 0x585d30
    a0 = s5;                                                    // 0x007e4d54: move $a0, $s5
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e4d58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e4d5c: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x007e4d60: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e4fec;                          // 0x007e4d64: bne $v1, $v0, 0x7e4fec
    a0 = s6;                                                    // 0x007e4d68: move $a0, $s6
    func_005c63c0();  // 5c63c0                                 // 0x007e4d6c: jal 0x5c63c0
    a1 = s5;                                                    // 0x007e4d70: move $a1, $s5
    v0 = s2 & 0xffff;                                           // 0x007e4d74: andi $v0, $s2, 0xffff
    if (v0 == 0) goto label_0x7e4e04;                           // 0x007e4d78: beqz $v0, 0x7e4e04
    a0 = v0 + -1;                                               // 0x007e4d7c: addiu $a0, $v0, -1
    a1 = s5;                                                    // 0x007e4d80: move $a1, $s5
    v1 = a0 << 4;                                               // 0x007e4d84: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x007e4d88: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x007e4d8c: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007e4d90: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x007e4d94: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x007e4d98: addu $s0, $v0, $v1
    func_005c5d70();  // 5c5d70                                 // 0x007e4d9c: jal 0x5c5d70
    a0 = s0;                                                    // 0x007e4da0: move $a0, $s0
    func_005c5f40();  // 5c5f40                                 // 0x007e4da4: jal 0x5c5f40
    a0 = s0;                                                    // 0x007e4da8: move $a0, $s0
    func_001afb80();  // 1afb80                                 // 0x007e4dac: jal 0x1afb80
    a0 = s0;                                                    // 0x007e4db0: move $a0, $s0
    v1 = 1;                                                     // 0x007e4db4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7e4e04;                          // 0x007e4db8: bne $v0, $v1, 0x7e4e04
    at = 0x39 << 16;                                            // 0x007e4dbc: lui $at, 0x39
    v0 = 0x39 << 16;                                            // 0x007e4dc0: lui $v0, 0x39
    v1 = g_0038ae0e;  // Global at 0x0038ae0e                   // 0x007e4dc4: lhu $v1, -0x51f2($at)
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e4dc8: addiu $v0, $v0, 0x7b46
    v0 = v0 + s1;                                               // 0x007e4dcc: addu $v0, $v0, $s1
    a0 = 0xa;                                                   // 0x007e4dd0: addiu $a0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x007e4dd4: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x007e4dd8: lui $at, 0x39
    g_0038ae0e = v1;  // Global at 0x0038ae0e                   // 0x007e4ddc: sh $v1, -0x51f2($at)
    a1 = *(uint16_t*)(v0);                                      // 0x007e4de0: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s6) + 0xbb0);                             // 0x007e4de4: lbu $v1, 0xbb0($s6)
    v0 = *(uint16_t*)((s6) + 0xbc8);                            // 0x007e4de8: lhu $v0, 0xbc8($s6)
    v1 = v1 & 0xf;                                              // 0x007e4dec: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x007e4df0: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x007e4df4: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x007e4df8: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x007e4dfc: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x007e4e00: andi $a2, $v0, 0xffff
label_0x7e4e04:
    v0 = *(uint16_t*)((s6) + 0xd96);                            // 0x007e4e04: lhu $v0, 0xd96($s6)
    s3 = 1;                                                     // 0x007e4e08: addiu $s3, $zero, 1
    v0 = v0 | 1;                                                // 0x007e4e0c: ori $v0, $v0, 1
    *(uint16_t*)((s6) + 0xd96) = v0;                            // 0x007e4e10: sh $v0, 0xd96($s6)
    *(uint8_t*)((s6) + 0xda6) = s5;                             // 0x007e4e14: sb $s5, 0xda6($s6)
    goto label_0x7e4fec;                                        // 0x007e4e18: b 0x7e4fec
    *(uint8_t*)((s6) + 0xda7) = s2;                             // 0x007e4e1c: sb $s2, 0xda7($s6)
label_0x7e4e20:
    v0 = *(uint8_t*)((s6) + 0xc8c);                             // 0x007e4e20: lbu $v0, 0xc8c($s6)
    if (v0 != a0) goto label_0x7e4e34;                          // 0x007e4e24: bne $v0, $a0, 0x7e4e34
    /* nop */                                                   // 0x007e4e28: nop 
    *(uint8_t*)((s6) + 0xc8c) = 0;                              // 0x007e4e2c: sb $zero, 0xc8c($s6)
    *(uint16_t*)((s6) + 0xcb8) = 0;                             // 0x007e4e30: sh $zero, 0xcb8($s6)
label_0x7e4e34:
    func_00586060();  // 586060                                 // 0x007e4e34: jal 0x586060
    a0 = s4;                                                    // 0x007e4e38: move $a0, $s4
    s0 = s2 & 0xffff;                                           // 0x007e4e3c: andi $s0, $s2, 0xffff
    if (s0 != 0) goto label_0x7e4ee8;                           // 0x007e4e40: bnez $s0, 0x7e4ee8
    a0 = s5;                                                    // 0x007e4e44: move $a0, $s5
    a0 = s5;                                                    // 0x007e4e48: move $a0, $s5
    func_005861c0();  // 5861c0                                 // 0x007e4e4c: jal 0x5861c0
    a1 = s4;                                                    // 0x007e4e50: move $a1, $s4
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e4e54: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e4e58: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x007e4e5c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e4fec;                          // 0x007e4e60: bne $v1, $v0, 0x7e4fec
    /* nop */                                                   // 0x007e4e64: nop 
    v1 = *(uint8_t*)((s6) + 0xbb0);                             // 0x007e4e68: lbu $v1, 0xbb0($s6)
    v0 = 6;                                                     // 0x007e4e6c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e4ec8;                          // 0x007e4e70: bne $v1, $v0, 0x7e4ec8
    a1 = s4;                                                    // 0x007e4e74: move $a1, $s4
    a0 = s6;                                                    // 0x007e4e78: move $a0, $s6
    func_005c5ec0();  // 5c5ec0                                 // 0x007e4e7c: jal 0x5c5ec0
    a1 = s4;                                                    // 0x007e4e80: move $a1, $s4
    s0 = v0 & 0xff;                                             // 0x007e4e84: andi $s0, $v0, 0xff
    a1 = s4;                                                    // 0x007e4e88: move $a1, $s4
    func_005c5d70();  // 5c5d70                                 // 0x007e4e8c: jal 0x5c5d70
    a0 = s6;                                                    // 0x007e4e90: move $a0, $s6
    v0 = s0 & 0xff;                                             // 0x007e4e94: andi $v0, $s0, 0xff
    v0 = v0 & 0x80;                                             // 0x007e4e98: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x7e4eb8;                           // 0x007e4e9c: beqz $v0, 0x7e4eb8
    a0 = s6;                                                    // 0x007e4ea0: move $a0, $s6
    a0 = s6;                                                    // 0x007e4ea4: move $a0, $s6
    func_005c6420();  // 5c6420                                 // 0x007e4ea8: jal 0x5c6420
    a1 = s5;                                                    // 0x007e4eac: move $a1, $s5
    goto label_0x7e4ee0;                                        // 0x007e4eb0: b 0x7e4ee0
    s3 = 1;                                                     // 0x007e4eb4: addiu $s3, $zero, 1
label_0x7e4eb8:
    func_005c63c0();  // 5c63c0                                 // 0x007e4eb8: jal 0x5c63c0
    a1 = s5;                                                    // 0x007e4ebc: move $a1, $s5
    goto label_0x7e4edc;                                        // 0x007e4ec0: b 0x7e4edc
    /* nop */                                                   // 0x007e4ec4: nop 
label_0x7e4ec8:
    func_005c5d70();  // 5c5d70                                 // 0x007e4ec8: jal 0x5c5d70
    a0 = s6;                                                    // 0x007e4ecc: move $a0, $s6
    a0 = s6;                                                    // 0x007e4ed0: move $a0, $s6
    func_005c63c0();  // 5c63c0                                 // 0x007e4ed4: jal 0x5c63c0
    a1 = s5;                                                    // 0x007e4ed8: move $a1, $s5
label_0x7e4edc:
    s3 = 1;                                                     // 0x007e4edc: addiu $s3, $zero, 1
label_0x7e4ee0:
    goto label_0x7e4ff0;                                        // 0x007e4ee0: b 0x7e4ff0
    v0 = s3;                                                    // 0x007e4ee4: move $v0, $s3
label_0x7e4ee8:
    func_005863b0();  // 5863b0                                 // 0x007e4ee8: jal 0x5863b0
    a1 = s4;                                                    // 0x007e4eec: move $a1, $s4
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e4ef0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e4ef4: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x007e4ef8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e4fec;                          // 0x007e4efc: bne $v1, $v0, 0x7e4fec
    /* nop */                                                   // 0x007e4f00: nop 
    s3 = (int64_t)v0 << 0x38;                                   // 0x007e4f04: dsll32 $s3, $v0, 0x18
    v1 = s0 + -1;                                               // 0x007e4f08: addiu $v1, $s0, -1
    v0 = v1 << 4;                                               // 0x007e4f0c: sll $v0, $v1, 4
    a1 = *(uint16_t*)((s6) + 0xd96);                            // 0x007e4f10: lhu $a1, 0xd96($s6)
    v1 = v0 + v1;                                               // 0x007e4f14: addu $v1, $v0, $v1
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007e4f18: dsra32 $s3, $s3, 0x18
    v0 = 0x48 << 16;                                            // 0x007e4f1c: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x007e4f20: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007e4f24: addiu $v0, $v0, -0x42d0
    a0 = v0 + v1;                                               // 0x007e4f28: addu $a0, $v0, $v1
    v0 = a1 | 4;                                                // 0x007e4f2c: ori $v0, $a1, 4
    *(uint16_t*)((s6) + 0xd96) = v0;                            // 0x007e4f30: sh $v0, 0xd96($s6)
    *(uint8_t*)((s6) + 0xda6) = s5;                             // 0x007e4f34: sb $s5, 0xda6($s6)
    *(uint8_t*)((s6) + 0xda7) = s4;                             // 0x007e4f38: sb $s4, 0xda7($s6)
    func_001afb80();  // 1afb80                                 // 0x007e4f3c: jal 0x1afb80
    *(uint8_t*)((s6) + 0xda8) = s2;                             // 0x007e4f40: sb $s2, 0xda8($s6)
    v1 = 1;                                                     // 0x007e4f44: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7e4fec;                          // 0x007e4f48: bne $v0, $v1, 0x7e4fec
    at = 0x39 << 16;                                            // 0x007e4f4c: lui $at, 0x39
    a0 = s4 & 0xff;                                             // 0x007e4f50: andi $a0, $s4, 0xff
    a1 = g_0038ae0e;  // Global at 0x0038ae0e                   // 0x007e4f54: lhu $a1, -0x51f2($at)
    v1 = a0 << 4;                                               // 0x007e4f58: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x007e4f5c: subu $v1, $v1, $a0
    v0 = 0x39 << 16;                                            // 0x007e4f60: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e4f64: addiu $v0, $v0, 0x7b46
    v1 = v1 << 2;                                               // 0x007e4f68: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e4f6c: addu $v0, $v0, $v1
    a0 = 0xa;                                                   // 0x007e4f70: addiu $a0, $zero, 0xa
    v1 = a1 + 1;                                                // 0x007e4f74: addiu $v1, $a1, 1
    at = 0x39 << 16;                                            // 0x007e4f78: lui $at, 0x39
    g_0038ae0e = v1;  // Global at 0x0038ae0e                   // 0x007e4f7c: sh $v1, -0x51f2($at)
    a1 = *(uint16_t*)(v0);                                      // 0x007e4f80: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s6) + 0xbb0);                             // 0x007e4f84: lbu $v1, 0xbb0($s6)
    v0 = *(uint16_t*)((s6) + 0xbc8);                            // 0x007e4f88: lhu $v0, 0xbc8($s6)
    v1 = v1 & 0xf;                                              // 0x007e4f8c: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x007e4f90: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x007e4f94: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x007e4f98: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x007e4f9c: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x007e4fa0: andi $a2, $v0, 0xffff
    at = 0x39 << 16;                                            // 0x007e4fa4: lui $at, 0x39
    v0 = 0x39 << 16;                                            // 0x007e4fa8: lui $v0, 0x39
    v1 = g_0038ae10;  // Global at 0x0038ae10                   // 0x007e4fac: lhu $v1, -0x51f0($at)
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e4fb0: addiu $v0, $v0, 0x7b46
    v0 = v0 + s1;                                               // 0x007e4fb4: addu $v0, $v0, $s1
    a0 = 0xb;                                                   // 0x007e4fb8: addiu $a0, $zero, 0xb
    v1 = v1 + 1;                                                // 0x007e4fbc: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x007e4fc0: lui $at, 0x39
    g_0038ae10 = v1;  // Global at 0x0038ae10                   // 0x007e4fc4: sh $v1, -0x51f0($at)
    a1 = *(uint16_t*)(v0);                                      // 0x007e4fc8: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s6) + 0xbb0);                             // 0x007e4fcc: lbu $v1, 0xbb0($s6)
    v0 = *(uint16_t*)((s6) + 0xbc8);                            // 0x007e4fd0: lhu $v0, 0xbc8($s6)
    v1 = v1 & 0xf;                                              // 0x007e4fd4: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x007e4fd8: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x007e4fdc: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x007e4fe0: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x007e4fe4: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x007e4fe8: andi $a2, $v0, 0xffff
label_0x7e4fec:
    v0 = s3;                                                    // 0x007e4fec: move $v0, $s3
label_0x7e4ff0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007e4ff0: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e4ff4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e4ff8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e4ffc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e5000: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5004: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5008: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e500c: lq $s0, 0($sp)
    return;                                                     // 0x007e5010: jr $ra
    sp = sp + 0x80;                                             // 0x007e5014: addiu $sp, $sp, 0x80
}