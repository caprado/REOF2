void func_00617ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00617ca0: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x00617ca4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00617ca8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00617cac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00617cb0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00617cb4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00617cb8: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00617cbc: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00617cc0: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00617cc4: lhu $v1, 0x546($a0)
    s1 = *(uint8_t*)((a0) + 0xa);                               // 0x00617cc8: lbu $s1, 0xa($a0)
    v1 = v1 | 8;                                                // 0x00617ccc: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00617cd0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00617cd4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00617cd8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x617d3c;                           // 0x00617cdc: beqz $v0, 0x617d3c
    /* nop */                                                   // 0x00617ce0: nop 
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00617ce4: sb $zero, 0x54b($s3)
    v1 = -2;                                                    // 0x00617ce8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x00617cec: lh $a1, 0x544($s3)
    v0 = 1;                                                     // 0x00617cf0: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x00617cf4: move $a0, $s3
    v1 = a1 & v1;                                               // 0x00617cf8: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x00617cfc: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00617d00: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00617d04: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00617d08: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00617d0c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00617d10: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x00617d14: lui $v0, 0x4120
    a0 = s3;                                                    // 0x00617d18: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00617d1c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00617d20: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00617d24: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00617d28: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00617d2c: jal 0x55efb0
    a0 = s3;                                                    // 0x00617d30: move $a0, $s3
    goto label_0x618b80;                                        // 0x00617d34: b 0x618b80
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00617d38: ld $ra, 0x40($sp)
label_0x617d3c:
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x00617d3c: lbu $v1, 0xa($s3)
    if (v1 == 0) goto label_0x617efc;                           // 0x00617d40: beqz $v1, 0x617efc
    /* nop */                                                   // 0x00617d44: nop 
    a3 = *(uint8_t*)((s3) + 0xb35);                             // 0x00617d48: lbu $a3, 0xb35($s3)
    a1 = 0x76 << 16;                                            // 0x00617d4c: lui $a1, 0x76
    v1 = 0x40 << 16;                                            // 0x00617d50: lui $v1, 0x40
    a1 = 0x00760631;  // a1 + 0x631                             // 0x00617d54: addiu $a1, $a1, 0x631
    a0 = 0xdb0;                                                 // 0x00617d58: addiu $a0, $zero, 0xdb0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x00617d5c: addiu $v1, $v1, 0x3db0
    a2 = a3 << 1;                                               // 0x00617d60: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00617d64: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00617d68: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x00617d6c: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x00617d70: lbu $a1, 0($a1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00617d74: mult $a0, $a1, $a0
    s2 = v1 + a0;                                               // 0x00617d78: addu $s2, $v1, $a0
    if (s2 != 0) goto label_0x617d8c;                           // 0x00617d7c: bnez $s2, 0x617d8c
    s0 = 0;                                                     // 0x00617d80: move $s0, $zero
    goto label_0x617df0;                                        // 0x00617d84: b 0x617df0
    s0 = 1;                                                     // 0x00617d88: addiu $s0, $zero, 1
label_0x617d8c:
    v0 = *(int8_t*)(s2);                                        // 0x00617d8c: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x617d9c;                           // 0x00617d90: bnez $v0, 0x617d9c
    a0 = s2;                                                    // 0x00617d94: move $a0, $s2
    s0 = 1;                                                     // 0x00617d98: addiu $s0, $zero, 1
label_0x617d9c:
    func_00614dd0();  // 614dd0                                 // 0x00617d9c: jal 0x614dd0
    /* nop */                                                   // 0x00617da0: nop 
    if (v0 == 0) goto label_0x617dbc;                           // 0x00617da4: beqz $v0, 0x617dbc
    /* nop */                                                   // 0x00617da8: nop 
    a0 = *(uint8_t*)((s3) + 0xb36);                             // 0x00617dac: lbu $a0, 0xb36($s3)
    v1 = 6;                                                     // 0x00617db0: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x617dc0;                          // 0x00617db4: bne $a0, $v1, 0x617dc0
    /* nop */                                                   // 0x00617db8: nop 
label_0x617dbc:
    s0 = 1;                                                     // 0x00617dbc: addiu $s0, $zero, 1
label_0x617dc0:
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x00617dc0: lbu $v1, 2($s3)
    if (v1 != 0) goto label_0x617df0;                           // 0x00617dc4: bnez $v1, 0x617df0
    /* nop */                                                   // 0x00617dc8: nop 
    a0 = *(uint8_t*)((s2) + 0xc43);                             // 0x00617dcc: lbu $a0, 0xc43($s2)
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00617dd0: lbu $v1, 3($s3)
    if (a0 == v1) goto label_0x617df0;                          // 0x00617dd4: beq $a0, $v1, 0x617df0
    /* nop */                                                   // 0x00617dd8: nop 
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x00617ddc: lbu $v1, 0xa($s3)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00617de0: slti $at, $v1, 2
    if (at != 0) goto label_0x617df0;                           // 0x00617de4: bnez $at, 0x617df0
    /* nop */                                                   // 0x00617de8: nop 
    s0 = 1;                                                     // 0x00617dec: addiu $s0, $zero, 1
label_0x617df0:
    if (s0 == 0) goto label_0x617efc;                           // 0x00617df0: beqz $s0, 0x617efc
    /* nop */                                                   // 0x00617df4: nop 
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x00617df8: lbu $a0, 0xa($s3)
    v1 = 0x22;                                                  // 0x00617dfc: addiu $v1, $zero, 0x22
    if (a0 == v1) goto label_0x617eb8;                          // 0x00617e00: beq $a0, $v1, 0x617eb8
    v1 = 0x21;                                                  // 0x00617e04: addiu $v1, $zero, 0x21
    if (a0 == v1) goto label_0x617eb8;                          // 0x00617e08: beq $a0, $v1, 0x617eb8
    /* nop */                                                   // 0x00617e0c: nop 
    v1 = 0x34;                                                  // 0x00617e10: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e14: beq $a0, $v1, 0x617efc
    v1 = 0x33;                                                  // 0x00617e18: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e1c: beq $a0, $v1, 0x617efc
    /* nop */                                                   // 0x00617e20: nop 
    v1 = 0x32;                                                  // 0x00617e24: addiu $v1, $zero, 0x32
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e28: beq $a0, $v1, 0x617efc
    v1 = 0x26;                                                  // 0x00617e2c: addiu $v1, $zero, 0x26
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e30: beq $a0, $v1, 0x617efc
    /* nop */                                                   // 0x00617e34: nop 
    v1 = 0x25;                                                  // 0x00617e38: addiu $v1, $zero, 0x25
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e3c: beq $a0, $v1, 0x617efc
    v1 = 0x24;                                                  // 0x00617e40: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e44: beq $a0, $v1, 0x617efc
    /* nop */                                                   // 0x00617e48: nop 
    v1 = 0x23;                                                  // 0x00617e4c: addiu $v1, $zero, 0x23
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e50: beq $a0, $v1, 0x617efc
    v1 = 0x20;                                                  // 0x00617e54: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e58: beq $a0, $v1, 0x617efc
    /* nop */                                                   // 0x00617e5c: nop 
    v1 = 0x1f;                                                  // 0x00617e60: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e64: beq $a0, $v1, 0x617efc
    v1 = 0x1e;                                                  // 0x00617e68: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e6c: beq $a0, $v1, 0x617efc
    /* nop */                                                   // 0x00617e70: nop 
    v1 = 0x15;                                                  // 0x00617e74: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e78: beq $a0, $v1, 0x617efc
    v1 = 0xb;                                                   // 0x00617e7c: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x617efc;                          // 0x00617e80: beq $a0, $v1, 0x617efc
    /* nop */                                                   // 0x00617e84: nop 
    v1 = 1;                                                     // 0x00617e88: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x617e9c;                          // 0x00617e8c: beq $a0, $v1, 0x617e9c
    /* nop */                                                   // 0x00617e90: nop 
    goto label_0x617ef8;                                        // 0x00617e94: b 0x617ef8
    v1 = 0xff;                                                  // 0x00617e98: addiu $v1, $zero, 0xff
label_0x617e9c:
    func_001afb10();  // 1afb10                                 // 0x00617e9c: jal 0x1afb10
    /* nop */                                                   // 0x00617ea0: nop 
    v1 = 1;                                                     // 0x00617ea4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x617efc;                          // 0x00617ea8: bne $v0, $v1, 0x617efc
    v1 = 0xff;                                                  // 0x00617eac: addiu $v1, $zero, 0xff
    goto label_0x617efc;                                        // 0x00617eb0: b 0x617efc
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x00617eb4: sb $v1, 0xa($s3)
label_0x617eb8:
    a0 = *(uint8_t*)((s3) + 0xb36);                             // 0x00617eb8: lbu $a0, 0xb36($s3)
    v1 = 2;                                                     // 0x00617ebc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x617efc;                          // 0x00617ec0: beq $a0, $v1, 0x617efc
    v1 = 3;                                                     // 0x00617ec4: addiu $v1, $zero, 3
    v0 = 0x10;                                                  // 0x00617ec8: addiu $v0, $zero, 0x10
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00617ecc: sb $v1, 8($s3)
    a0 = s3;                                                    // 0x00617ed0: move $a0, $s3
    *(uint8_t*)((s3) + 9) = v0;                                 // 0x00617ed4: sb $v0, 9($s3)
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x00617ed8: sb $zero, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00617edc: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00617ee0: sb $zero, 0xb($s3)
    a0 = s3;                                                    // 0x00617ee4: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x00617ee8: jal 0x65d140
    a1 = 1;                                                     // 0x00617eec: addiu $a1, $zero, 1
    goto label_0x618b7c;                                        // 0x00617ef0: b 0x618b7c
    /* nop */                                                   // 0x00617ef4: nop 
label_0x617ef8:
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x00617ef8: sb $v1, 0xa($s3)
label_0x617efc:
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x00617efc: lbu $a0, 0xa($s3)
    v1 = s1 & 0xff;                                             // 0x00617f00: andi $v1, $s1, 0xff
    if (a0 == v1) goto label_0x617f14;                          // 0x00617f04: beq $a0, $v1, 0x617f14
    a0 = s3;                                                    // 0x00617f08: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x00617f0c: jal 0x65d140
    a1 = 1;                                                     // 0x00617f10: addiu $a1, $zero, 1
label_0x617f14:
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x00617f14: lbu $v1, 0xa($s3)
    a0 = 0xff;                                                  // 0x00617f18: addiu $a0, $zero, 0xff
    if (v1 == a0) goto label_0x618a7c;                          // 0x00617f1c: beq $v1, $a0, 0x618a7c
    at = 0x31 << 16;                                            // 0x00617f20: lui $at, 0x31
    a0 = 0x34;                                                  // 0x00617f24: addiu $a0, $zero, 0x34
    if (v1 == a0) goto label_0x618a00;                          // 0x00617f28: beq $v1, $a0, 0x618a00
    a0 = 0x33;                                                  // 0x00617f2c: addiu $a0, $zero, 0x33
    if (v1 == a0) goto label_0x6189d0;                          // 0x00617f30: beq $v1, $a0, 0x6189d0
    a1 = 0x32;                                                  // 0x00617f34: addiu $a1, $zero, 0x32
    if (v1 == a1) goto label_0x618990;                          // 0x00617f38: beq $v1, $a1, 0x618990
    a0 = 0x26;                                                  // 0x00617f3c: addiu $a0, $zero, 0x26
    if (v1 == a0) goto label_0x618968;                          // 0x00617f40: beq $v1, $a0, 0x618968
    /* nop */                                                   // 0x00617f44: nop 
    a0 = 0x25;                                                  // 0x00617f48: addiu $a0, $zero, 0x25
    if (v1 == a0) goto label_0x618918;                          // 0x00617f4c: beq $v1, $a0, 0x618918
    a0 = 0x24;                                                  // 0x00617f50: addiu $a0, $zero, 0x24
    if (v1 == a0) goto label_0x6188f0;                          // 0x00617f54: beq $v1, $a0, 0x6188f0
    /* nop */                                                   // 0x00617f58: nop 
    a0 = 0x23;                                                  // 0x00617f5c: addiu $a0, $zero, 0x23
    if (v1 == a0) goto label_0x6188a4;                          // 0x00617f60: beq $v1, $a0, 0x6188a4
    a0 = 0x22;                                                  // 0x00617f64: addiu $a0, $zero, 0x22
    if (v1 == a0) goto label_0x61881c;                          // 0x00617f68: beq $v1, $a0, 0x61881c
    /* nop */                                                   // 0x00617f6c: nop 
    a0 = 0x21;                                                  // 0x00617f70: addiu $a0, $zero, 0x21
    if (v1 == a0) goto label_0x6187b8;                          // 0x00617f74: beq $v1, $a0, 0x6187b8
    a0 = 0x20;                                                  // 0x00617f78: addiu $a0, $zero, 0x20
    if (v1 == a0) goto label_0x618798;                          // 0x00617f7c: beq $v1, $a0, 0x618798
    /* nop */                                                   // 0x00617f80: nop 
    a0 = 0x1f;                                                  // 0x00617f84: addiu $a0, $zero, 0x1f
    if (v1 == a0) goto label_0x618754;                          // 0x00617f88: beq $v1, $a0, 0x618754
    a0 = 0x1e;                                                  // 0x00617f8c: addiu $a0, $zero, 0x1e
    if (v1 == a0) goto label_0x6186bc;                          // 0x00617f90: beq $v1, $a0, 0x6186bc
    /* nop */                                                   // 0x00617f94: nop 
    a0 = 0x15;                                                  // 0x00617f98: addiu $a0, $zero, 0x15
    if (v1 == a0) goto label_0x618694;                          // 0x00617f9c: beq $v1, $a0, 0x618694
    a0 = 0x14;                                                  // 0x00617fa0: addiu $a0, $zero, 0x14
    if (v1 == a0) goto label_0x6185f8;                          // 0x00617fa4: beq $v1, $a0, 0x6185f8
    /* nop */                                                   // 0x00617fa8: nop 
    a0 = 0xb;                                                   // 0x00617fac: addiu $a0, $zero, 0xb
    if (v1 == a0) goto label_0x6185d0;                          // 0x00617fb0: beq $v1, $a0, 0x6185d0
    a0 = 0xa;                                                   // 0x00617fb4: addiu $a0, $zero, 0xa
    if (v1 == a0) goto label_0x6184f4;                          // 0x00617fb8: beq $v1, $a0, 0x6184f4
    a1 = 6;                                                     // 0x00617fbc: addiu $a1, $zero, 6
    if (v1 == a1) goto label_0x6183e0;                          // 0x00617fc0: beq $v1, $a1, 0x6183e0
    a2 = 4;                                                     // 0x00617fc4: addiu $a2, $zero, 4
    if (v1 == a2) goto label_0x6183cc;                          // 0x00617fc8: beq $v1, $a2, 0x6183cc
    a0 = 5;                                                     // 0x00617fcc: addiu $a0, $zero, 5
    if (v1 == a0) goto label_0x6182f0;                          // 0x00617fd0: beq $v1, $a0, 0x6182f0
    /* nop */                                                   // 0x00617fd4: nop 
    a0 = 3;                                                     // 0x00617fd8: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x6182f0;                          // 0x00617fdc: beq $v1, $a0, 0x6182f0
    a0 = 2;                                                     // 0x00617fe0: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x618284;                          // 0x00617fe4: beq $v1, $a0, 0x618284
    a1 = 1;                                                     // 0x00617fe8: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x618178;                          // 0x00617fec: beq $v1, $a1, 0x618178
    /* nop */                                                   // 0x00617ff0: nop 
    if (v1 == 0) goto label_0x618004;                           // 0x00617ff4: beqz $v1, 0x618004
    /* nop */                                                   // 0x00617ff8: nop 
    goto label_0x618b5c;                                        // 0x00617ffc: b 0x618b5c
    /* nop */                                                   // 0x00618000: nop 
label_0x618004:
    v1 = v1 + 1;                                                // 0x00618004: addiu $v1, $v1, 1
    v0 = 0xb0;                                                  // 0x00618008: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061800c: sb $v1, 0xa($s3)
    a0 = s3;                                                    // 0x00618010: move $a0, $s3
    *(uint8_t*)((s3) + 0x54b) = v0;                             // 0x00618014: sb $v0, 0x54b($s3)
    func_0063b140();  // 63b140                                 // 0x00618018: jal 0x63b140
    *(uint8_t*)((s3) + 0xd14) = a1;                             // 0x0061801c: sb $a1, 0xd14($s3)
    *(uint16_t*)((s3) + 0xb3a) = 0;                             // 0x00618020: sh $zero, 0xb3a($s3)
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x00618024: sb $zero, 0xb36($s3)
    *(uint8_t*)((s3) + 0xbb7) = 0;                              // 0x00618028: sb $zero, 0xbb7($s3)
    a1 = *(uint8_t*)((s3) + 0x149);                             // 0x0061802c: lbu $a1, 0x149($s3)
    func_006372c0();  // 6372c0                                 // 0x00618030: jal 0x6372c0
    a0 = *(uint8_t*)((s3) + 0x148);                             // 0x00618034: lbu $a0, 0x148($s3)
    s2 = v0;                                                    // 0x00618038: move $s2, $v0
    if (s2 != 0) goto label_0x61809c;                           // 0x0061803c: bnez $s2, 0x61809c
    /* nop */                                                   // 0x00618040: nop 
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00618044: sb $zero, 0x54b($s3)
    v1 = -2;                                                    // 0x00618048: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x0061804c: lh $a1, 0x544($s3)
    v0 = 1;                                                     // 0x00618050: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x00618054: move $a0, $s3
    v1 = a1 & v1;                                               // 0x00618058: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x0061805c: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00618060: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00618064: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00618068: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x0061806c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00618070: sb $zero, 0xb($s3)
    v0 = 0x4120 << 16;                                          // 0x00618074: lui $v0, 0x4120
    a0 = s3;                                                    // 0x00618078: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061807c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618080: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00618084: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00618088: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061808c: jal 0x55efb0
    a0 = s3;                                                    // 0x00618090: move $a0, $s3
    goto label_0x618b7c;                                        // 0x00618094: b 0x618b7c
    /* nop */                                                   // 0x00618098: nop 
label_0x61809c:
    *(uint32_t*)((s3) + 0xb3c) = s2;                            // 0x0061809c: sw $s2, 0xb3c($s3)
    v0 = 1;                                                     // 0x006180a0: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006180a4: lbu $v1, 0xbb0($s2)
    a0 = s3;                                                    // 0x006180a8: move $a0, $s3
    a1 = s2;                                                    // 0x006180ac: move $a1, $s2
    a2 = 0;                                                     // 0x006180b0: move $a2, $zero
    *(uint8_t*)((s3) + 0xb35) = v1;                             // 0x006180b4: sb $v1, 0xb35($s3)
    *(uint8_t*)((s2) + 0xb34) = v0;                             // 0x006180b8: sb $v0, 0xb34($s2)
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x006180bc: sb $v0, 0xb36($s2)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x006180c0: lbu $v0, 3($s3)
    *(uint8_t*)((s2) + 0xb35) = v0;                             // 0x006180c4: sb $v0, 0xb35($s2)
    *(uint32_t*)((s2) + 0xb3c) = s3;                            // 0x006180c8: sw $s3, 0xb3c($s2)
    *(uint32_t*)((s2) + 0xb40) = 0;                             // 0x006180cc: sw $zero, 0xb40($s2)
    *(uint32_t*)((s2) + 0xb44) = 0;                             // 0x006180d0: sw $zero, 0xb44($s2)
    func_00632c30();  // 632c30                                 // 0x006180d4: jal 0x632c30
    *(uint32_t*)((s2) + 0xb48) = 0;                             // 0x006180d8: sw $zero, 0xb48($s2)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006180dc: sltu $v0, $zero, $v0
    s0 = 0 | 0x8000;                                            // 0x006180e0: ori $s0, $zero, 0x8000
    *(uint8_t*)((s3) + 0xb) = v0;                               // 0x006180e4: sb $v0, 0xb($s3)
    a0 = s3 + 0x38;                                             // 0x006180e8: addiu $a0, $s3, 0x38
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x006180ec: lbu $v0, 0xb($s3)
    a1 = s2 + 0x38;                                             // 0x006180f0: addiu $a1, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006180f4: jal 0x349ed0
    if (v0 == 0) s0 = 0;                                        // 0x006180f8: movz $s0, $zero, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006180fc: dsll32 $v0, $v0, 0x10
    a1 = 1;                                                     // 0x00618100: addiu $a1, $zero, 1
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00618104: dsra32 $v0, $v0, 0x10
    at = 0x31 << 16;                                            // 0x00618108: lui $at, 0x31
    v0 = s0 + v0;                                               // 0x0061810c: addu $v0, $s0, $v0
    v1 = 0x1e;                                                  // 0x00618110: addiu $v1, $zero, 0x1e
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x00618114: sh $v0, 0x92($s3)
    a0 = s3;                                                    // 0x00618118: move $a0, $s3
    a2 = *(uint8_t*)((s3) + 0xb);                               // 0x0061811c: lbu $a2, 0xb($s3)
    v0 = 0x3c;                                                  // 0x00618120: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s2) + 0xb37) = a2;                             // 0x00618124: sb $a2, 0xb37($s2)
    a2 = *(uint8_t*)((s3) + 0xb);                               // 0x00618128: lbu $a2, 0xb($s3)
    if (a2 == 0) a1 = 0;                                        // 0x0061812c: movz $a1, $zero, $a2
    *(uint8_t*)((s2) + 0xb38) = a1;                             // 0x00618130: sb $a1, 0xb38($s2)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00618134: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x00618138: movz $v1, $v0, $a1
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x0061813c: sh $v1, 0xc($s3)
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x00618140: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x00618144: sw $zero, 0x4e8($s3)
    func_0055eff0();  // 55eff0                                 // 0x00618148: jal 0x55eff0
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x0061814c: sw $zero, 0x4ec($s3)
    v0 = 0x4120 << 16;                                          // 0x00618150: lui $v0, 0x4120
    a0 = s3;                                                    // 0x00618154: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618158: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061815c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00618160: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x00618164: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x00618168: jal 0x55efb0
    a0 = s3;                                                    // 0x0061816c: move $a0, $s3
    goto label_0x618b5c;                                        // 0x00618170: b 0x618b5c
    /* nop */                                                   // 0x00618174: nop 
label_0x618178:
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x00618178: lbu $v0, 0xb($s3)
    s0 = 0 | 0x8000;                                            // 0x0061817c: ori $s0, $zero, 0x8000
    a0 = s3 + 0x38;                                             // 0x00618180: addiu $a0, $s3, 0x38
    a1 = s2 + 0x38;                                             // 0x00618184: addiu $a1, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00618188: jal 0x349ed0
    if (v0 == 0) s0 = 0;                                        // 0x0061818c: movz $s0, $zero, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x00618190: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00618194: dsra32 $v1, $v1, 0x10
    v1 = s0 + v1;                                               // 0x00618198: addu $v1, $s0, $v1
    *(uint16_t*)((s3) + 0x92) = v1;                             // 0x0061819c: sh $v1, 0x92($s3)
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x006181a0: lh $v1, 0xc($s3)
    if (v1 != 0) goto label_0x6181b8;                           // 0x006181a4: bnez $v1, 0x6181b8
    /* nop */                                                   // 0x006181a8: nop 
    v1 = 0xff;                                                  // 0x006181ac: addiu $v1, $zero, 0xff
    goto label_0x618b5c;                                        // 0x006181b0: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x006181b4: sb $v1, 0xa($s3)
label_0x6181b8:
    v1 = v1 + -1;                                               // 0x006181b8: addiu $v1, $v1, -1
    v0 = 0x62;                                                  // 0x006181bc: addiu $v0, $zero, 0x62
    *(uint16_t*)((s3) + 0xc) = v1;                              // 0x006181c0: sh $v1, 0xc($s3)
    v1 = *(uint8_t*)((s3) + 0xb36);                             // 0x006181c4: lbu $v1, 0xb36($s3)
    if (v1 != v0) goto label_0x618268;                          // 0x006181c8: bne $v1, $v0, 0x618268
    v0 = 0x3f80 << 16;                                          // 0x006181cc: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x006181d0: lbu $v0, 0xa($s3)
    v0 = v0 + 1;                                                // 0x006181d4: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006181d8: sb $v0, 0xa($s3)
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x006181dc: sb $zero, 0xb36($s3)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x006181e0: lbu $v0, 0xb($s3)
    if (v0 != 0) goto label_0x618224;                           // 0x006181e4: bnez $v0, 0x618224
    /* nop */                                                   // 0x006181e8: nop 
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x006181ec: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x006181f0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006181f4: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x006181f8: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006181fc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618200: lui $v0, 0x72
    v0 = 0x0071e590;  // v0 + -0x1a70                           // 0x00618204: addiu $v0, $v0, -0x1a70
    v1 = a1 << 1;                                               // 0x00618208: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061820c: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x00618210: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x00618214: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618218: addu $a1, $v0, $v1
    goto label_0x618258;                                        // 0x0061821c: b 0x618258
    a0 = s3;                                                    // 0x00618220: move $a0, $s3
label_0x618224:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00618224: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x00618228: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061822c: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x00618230: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618234: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618238: lui $v0, 0x72
    v0 = 0x0071e5f0;  // v0 + -0x1a10                           // 0x0061823c: addiu $v0, $v0, -0x1a10
    v1 = a1 << 1;                                               // 0x00618240: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00618244: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x00618248: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061824c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618250: addu $a1, $v0, $v1
    a0 = s3;                                                    // 0x00618254: move $a0, $s3
label_0x618258:
    func_0055efb0();  // 55efb0                                 // 0x00618258: jal 0x55efb0
    /* nop */                                                   // 0x0061825c: nop 
    goto label_0x618b5c;                                        // 0x00618260: b 0x618b5c
    /* nop */                                                   // 0x00618264: nop 
label_0x618268:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00618268: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061826c: jal 0x55eb00
    a0 = s3;                                                    // 0x00618270: move $a0, $s3
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x00618274: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x00618278: sw $zero, 0x4e8($s3)
    goto label_0x618b5c;                                        // 0x0061827c: b 0x618b5c
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x00618280: sw $zero, 0x4ec($s3)
label_0x618284:
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x00618284: lbu $v0, 0xb($s3)
    s0 = 0 | 0x8000;                                            // 0x00618288: ori $s0, $zero, 0x8000
    a0 = s3 + 0x38;                                             // 0x0061828c: addiu $a0, $s3, 0x38
    a1 = s2 + 0x38;                                             // 0x00618290: addiu $a1, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00618294: jal 0x349ed0
    if (v0 == 0) s0 = 0;                                        // 0x00618298: movz $s0, $zero, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0061829c: dsll32 $v1, $v0, 0x10
    a0 = s3;                                                    // 0x006182a0: move $a0, $s3
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006182a4: dsra32 $v1, $v1, 0x10
    v0 = 0x3f80 << 16;                                          // 0x006182a8: lui $v0, 0x3f80
    v1 = s0 + v1;                                               // 0x006182ac: addu $v1, $s0, $v1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006182b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006182b4: jal 0x55eb00
    *(uint16_t*)((s3) + 0x92) = v1;                             // 0x006182b8: sh $v1, 0x92($s3)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006182bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006182c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x006182c4: blez $v1, 0x618b5c
    /* nop */                                                   // 0x006182c8: nop 
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x006182cc: lbu $a0, 0xa($s3)
    at = 0x72 << 16;                                            // 0x006182d0: lui $at, 0x72
    v1 = 1;                                                     // 0x006182d4: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x006182d8: addiu $a0, $a0, 1
    *(uint8_t*)((s3) + 0xa) = a0;                               // 0x006182dc: sb $a0, 0xa($s3)
    a0 = g_0071e540;  // Global at 0x0071e540                   // 0x006182e0: lbu $a0, -0x1ac0($at)
    *(uint16_t*)((s3) + 0xe) = a0;                              // 0x006182e4: sh $a0, 0xe($s3)
    goto label_0x618b5c;                                        // 0x006182e8: b 0x618b5c
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x006182ec: sh $v1, 0x10($s3)
label_0x6182f0:
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x006182f0: lbu $v0, 0xa($s3)
    v0 = v0 + 1;                                                // 0x006182f4: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006182f8: sb $v0, 0xa($s3)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x006182fc: lbu $v0, 0xb($s3)
    if (v0 != 0) goto label_0x618364;                           // 0x00618300: bnez $v0, 0x618364
    /* nop */                                                   // 0x00618304: nop 
    t0 = *(int16_t*)((s3) + 0x10);                              // 0x00618308: lh $t0, 0x10($s3)
    v1 = 0x72 << 16;                                            // 0x0061830c: lui $v1, 0x72
    v1 = 0x0071e540;  // v1 + -0x1ac0                           // 0x00618310: addiu $v1, $v1, -0x1ac0
    v0 = 0x72 << 16;                                            // 0x00618314: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618318: mtc1 $zero, $f12
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061831c: lbu $a1, 0xbb1($s3)
    a3 = 2;                                                     // 0x00618320: addiu $a3, $zero, 2
    a2 = 1;                                                     // 0x00618324: addiu $a2, $zero, 1
    v0 = 0x0071e590;  // v0 + -0x1a70                           // 0x00618328: addiu $v0, $v0, -0x1a70
    a0 = s3;                                                    // 0x0061832c: move $a0, $s3
    FPU_F13 = FPU_F12;                                          // 0x00618330: mov.s $f13, $f12
    v1 = v1 + t0;                                               // 0x00618334: addu $v1, $v1, $t0
    t0 = *(uint8_t*)(v1);                                       // 0x00618338: lbu $t0, 0($v1)
    v1 = a1 << 1;                                               // 0x0061833c: sll $v1, $a1, 1
    if (t0 == 0) a3 = a2;                                       // 0x00618340: movz $a3, $a2, $t0
    v1 = v1 + a1;                                               // 0x00618344: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00618348: sll $v1, $v1, 1
    v1 = a3 + v1;                                               // 0x0061834c: addu $v1, $a3, $v1
    v1 = v1 << 3;                                               // 0x00618350: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618354: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618358: addu $a1, $v0, $v1
    goto label_0x6183bc;                                        // 0x0061835c: b 0x6183bc
    a0 = s3;                                                    // 0x00618360: move $a0, $s3
label_0x618364:
    t0 = *(int16_t*)((s3) + 0x10);                              // 0x00618364: lh $t0, 0x10($s3)
    v1 = 0x72 << 16;                                            // 0x00618368: lui $v1, 0x72
    v1 = 0x0071e540;  // v1 + -0x1ac0                           // 0x0061836c: addiu $v1, $v1, -0x1ac0
    v0 = 0x72 << 16;                                            // 0x00618370: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618374: mtc1 $zero, $f12
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00618378: lbu $a1, 0xbb1($s3)
    a3 = 2;                                                     // 0x0061837c: addiu $a3, $zero, 2
    a2 = 1;                                                     // 0x00618380: addiu $a2, $zero, 1
    v0 = 0x0071e5f0;  // v0 + -0x1a10                           // 0x00618384: addiu $v0, $v0, -0x1a10
    a0 = s3;                                                    // 0x00618388: move $a0, $s3
    FPU_F13 = FPU_F12;                                          // 0x0061838c: mov.s $f13, $f12
    v1 = v1 + t0;                                               // 0x00618390: addu $v1, $v1, $t0
    t0 = *(uint8_t*)(v1);                                       // 0x00618394: lbu $t0, 0($v1)
    v1 = a1 << 1;                                               // 0x00618398: sll $v1, $a1, 1
    if (t0 == 0) a3 = a2;                                       // 0x0061839c: movz $a3, $a2, $t0
    v1 = v1 + a1;                                               // 0x006183a0: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006183a4: sll $v1, $v1, 1
    v1 = a3 + v1;                                               // 0x006183a8: addu $v1, $a3, $v1
    v1 = v1 << 3;                                               // 0x006183ac: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x006183b0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006183b4: addu $a1, $v0, $v1
    a0 = s3;                                                    // 0x006183b8: move $a0, $s3
label_0x6183bc:
    func_0055efb0();  // 55efb0                                 // 0x006183bc: jal 0x55efb0
    /* nop */                                                   // 0x006183c0: nop 
    goto label_0x618b5c;                                        // 0x006183c4: b 0x618b5c
    /* nop */                                                   // 0x006183c8: nop 
label_0x6183cc:
    *(uint8_t*)((s3) + 0xa) = a1;                               // 0x006183cc: sb $a1, 0xa($s3)
    a0 = s3;                                                    // 0x006183d0: move $a0, $s3
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x006183d4: lbu $v0, 0xb($s3)
    func_0063bef0();  // 63bef0                                 // 0x006183d8: jal 0x63bef0
    if (v0 == 0) a1 = a2;                                       // 0x006183dc: movz $a1, $a2, $v0
label_0x6183e0:
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x006183e0: lh $v0, 0x540($s3)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006183e4: slti $at, $v0, 2
    if (at == 0) goto label_0x6183f4;                           // 0x006183e8: beqz $at, 0x6183f4
    v0 = 0x1e;                                                  // 0x006183ec: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006183f0: sb $v0, 0xa($s3)
label_0x6183f4:
    v1 = *(uint8_t*)((s3) + 0xb36);                             // 0x006183f4: lbu $v1, 0xb36($s3)
    v0 = 0x63;                                                  // 0x006183f8: addiu $v0, $zero, 0x63
    if (v1 != v0) goto label_0x61842c;                          // 0x006183fc: bne $v1, $v0, 0x61842c
    v0 = 0x3f80 << 16;                                          // 0x00618400: lui $v0, 0x3f80
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x00618404: sb $zero, 0xb36($s3)
    v0 = *(int16_t*)((s3) + 0x540);                             // 0x00618408: lh $v0, 0x540($s3)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0061840c: slti $at, $v0, 2
    if (at != 0) goto label_0x618424;                           // 0x00618410: bnez $at, 0x618424
    v0 = 0x1e;                                                  // 0x00618414: addiu $v0, $zero, 0x1e
    v0 = 0xa;                                                   // 0x00618418: addiu $v0, $zero, 0xa
    goto label_0x618428;                                        // 0x0061841c: b 0x618428
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00618420: sb $v0, 0xa($s3)
label_0x618424:
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00618424: sb $v0, 0xa($s3)
label_0x618428:
    v0 = 0x3f80 << 16;                                          // 0x00618428: lui $v0, 0x3f80
label_0x61842c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061842c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00618430: jal 0x55eb00
    a0 = s3;                                                    // 0x00618434: move $a0, $s3
    v0 = (int64_t)v0 << 0x38;                                   // 0x00618438: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0061843c: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x618470;                           // 0x00618440: blez $v0, 0x618470
    /* nop */                                                   // 0x00618444: nop 
    v0 = *(int16_t*)((s3) + 0x10);                              // 0x00618448: lh $v0, 0x10($s3)
    v1 = 5;                                                     // 0x0061844c: addiu $v1, $zero, 5
    a1 = 7;                                                     // 0x00618450: addiu $a1, $zero, 7
    a0 = s3;                                                    // 0x00618454: move $a0, $s3
    v0 = v0 + 1;                                                // 0x00618458: addiu $v0, $v0, 1
    *(uint16_t*)((s3) + 0x10) = v0;                             // 0x0061845c: sh $v0, 0x10($s3)
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x00618460: sb $v1, 0xa($s3)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x00618464: lbu $v0, 0xb($s3)
    func_0063bef0();  // 63bef0                                 // 0x00618468: jal 0x63bef0
    if (v0 == 0) a1 = v1;                                       // 0x0061846c: movz $a1, $v1, $v0
label_0x618470:
    func_001afb50();  // 1afb50                                 // 0x00618470: jal 0x1afb50
    /* nop */                                                   // 0x00618474: nop 
    v1 = 1;                                                     // 0x00618478: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x618b5c;                          // 0x0061847c: bne $v0, $v1, 0x618b5c
    /* nop */                                                   // 0x00618480: nop 
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x00618484: lbu $a0, 0xa($s3)
    v1 = 0x1e;                                                  // 0x00618488: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x6184a4;                          // 0x0061848c: beq $a0, $v1, 0x6184a4
    v1 = 0xa;                                                   // 0x00618490: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x6184a4;                          // 0x00618494: beq $a0, $v1, 0x6184a4
    /* nop */                                                   // 0x00618498: nop 
    goto label_0x618b5c;                                        // 0x0061849c: b 0x618b5c
    /* nop */                                                   // 0x006184a0: nop 
label_0x6184a4:
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x006184a4: lbu $v0, 2($s3)
    a1 = 1;                                                     // 0x006184a8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6184e4;                          // 0x006184ac: bne $v0, $a1, 0x6184e4
    a0 = s3;                                                    // 0x006184b0: move $a0, $s3
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x006184b4: lw $v1, 0xbb8($s3)
    v0 = 8 << 16;                                               // 0x006184b8: lui $v0, 8
    a0 = s3;                                                    // 0x006184bc: move $a0, $s3
    v0 = v1 | v0;                                               // 0x006184c0: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x006184c4: jal 0x65d140
    *(uint32_t*)((s3) + 0xbb8) = v0;                            // 0x006184c8: sw $v0, 0xbb8($s3)
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x006184cc: lw $a0, 0xbb8($s3)
    v1 = 0xfff7 << 16;                                          // 0x006184d0: lui $v1, 0xfff7
    v1 = 0xfff7ffff;  // v1 | 0xffff                            // 0x006184d4: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x006184d8: and $v1, $a0, $v1
    goto label_0x618b5c;                                        // 0x006184dc: b 0x618b5c
    *(uint32_t*)((s3) + 0xbb8) = v1;                            // 0x006184e0: sw $v1, 0xbb8($s3)
label_0x6184e4:
    func_0065d140();  // 65d140                                 // 0x006184e4: jal 0x65d140
    /* nop */                                                   // 0x006184e8: nop 
    goto label_0x618b5c;                                        // 0x006184ec: b 0x618b5c
    /* nop */                                                   // 0x006184f0: nop 
label_0x6184f4:
    v0 = v1 + 1;                                                // 0x006184f4: addiu $v0, $v1, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006184f8: sb $v0, 0xa($s3)
    v1 = 4;                                                     // 0x006184fc: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0xb36) = v1;                             // 0x00618500: sb $v1, 0xb36($s2)
    v0 = 1;                                                     // 0x00618504: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x00618508: lbu $v1, 0xbb0($s3)
    if (v1 != v0) goto label_0x618544;                          // 0x0061850c: bne $v1, $v0, 0x618544
    /* nop */                                                   // 0x00618510: nop 
    v0 = *(uint8_t*)((s3) + 0x143);                             // 0x00618514: lbu $v0, 0x143($s3)
    v0 = v0 & 1;                                                // 0x00618518: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x618544;                           // 0x0061851c: beqz $v0, 0x618544
    v0 = 0x4120 << 16;                                          // 0x00618520: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x00618524: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618528: mtc1 $zero, $f12
    a0 = s3;                                                    // 0x0061852c: move $a0, $s3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618530: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00618534: jal 0x5a4ff0
    a1 = 0x0071dfa0;  // a1 + -0x2060                           // 0x00618538: addiu $a1, $a1, -0x2060
    goto label_0x618b5c;                                        // 0x0061853c: b 0x618b5c
    /* nop */                                                   // 0x00618540: nop 
label_0x618544:
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x00618544: lbu $v0, 0xb($s3)
    if (v0 != 0) goto label_0x618590;                           // 0x00618548: bnez $v0, 0x618590
    /* nop */                                                   // 0x0061854c: nop 
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00618550: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x00618554: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618558: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0061855c: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618560: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618564: lui $v0, 0x72
    v0 = 0x0071e590;  // v0 + -0x1a70                           // 0x00618568: addiu $v0, $v0, -0x1a70
    v1 = a1 << 1;                                               // 0x0061856c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00618570: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00618574: sll $v1, $v1, 1
    v1 = v1 + 3;                                                // 0x00618578: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x0061857c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618580: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618584: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x00618588: b 0x618b5c
    /* nop */                                                   // 0x0061858c: nop 
label_0x618590:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00618590: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x00618594: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618598: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x0061859c: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006185a0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006185a4: lui $v0, 0x72
    v0 = 0x0071e5f0;  // v0 + -0x1a10                           // 0x006185a8: addiu $v0, $v0, -0x1a10
    v1 = a1 << 1;                                               // 0x006185ac: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006185b0: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006185b4: sll $v1, $v1, 1
    v1 = v1 + 3;                                                // 0x006185b8: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x006185bc: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x006185c0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006185c4: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x006185c8: b 0x618b5c
    /* nop */                                                   // 0x006185cc: nop 
label_0x6185d0:
    v0 = 0x3f80 << 16;                                          // 0x006185d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006185d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006185d8: jal 0x55eb00
    a0 = s3;                                                    // 0x006185dc: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x006185e0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006185e4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x006185e8: blez $v1, 0x618b5c
    v1 = 0xff;                                                  // 0x006185ec: addiu $v1, $zero, 0xff
    goto label_0x618b5c;                                        // 0x006185f0: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x006185f4: sb $v1, 0xa($s3)
label_0x6185f8:
    v1 = v1 + 1;                                                // 0x006185f8: addiu $v1, $v1, 1
    v0 = 5;                                                     // 0x006185fc: addiu $v0, $zero, 5
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x00618600: sb $v1, 0xa($s3)
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x00618604: sb $v0, 0xb36($s2)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x00618608: lbu $v0, 0xb($s3)
    if (v0 != 0) goto label_0x618654;                           // 0x0061860c: bnez $v0, 0x618654
    /* nop */                                                   // 0x00618610: nop 
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00618614: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x00618618: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061861c: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x00618620: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618624: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618628: lui $v0, 0x72
    v0 = 0x0071e590;  // v0 + -0x1a70                           // 0x0061862c: addiu $v0, $v0, -0x1a70
    v1 = a1 << 1;                                               // 0x00618630: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00618634: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00618638: sll $v1, $v1, 1
    v1 = v1 + 4;                                                // 0x0061863c: addiu $v1, $v1, 4
    v1 = v1 << 3;                                               // 0x00618640: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618644: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618648: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x0061864c: b 0x618b5c
    /* nop */                                                   // 0x00618650: nop 
label_0x618654:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00618654: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x00618658: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061865c: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x00618660: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618664: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618668: lui $v0, 0x72
    v0 = 0x0071e5f0;  // v0 + -0x1a10                           // 0x0061866c: addiu $v0, $v0, -0x1a10
    v1 = a1 << 1;                                               // 0x00618670: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00618674: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00618678: sll $v1, $v1, 1
    v1 = v1 + 4;                                                // 0x0061867c: addiu $v1, $v1, 4
    v1 = v1 << 3;                                               // 0x00618680: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618684: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618688: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x0061868c: b 0x618b5c
    /* nop */                                                   // 0x00618690: nop 
label_0x618694:
    v0 = 0x3f80 << 16;                                          // 0x00618694: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00618698: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061869c: jal 0x55eb00
    a0 = s3;                                                    // 0x006186a0: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x006186a4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006186a8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x006186ac: blez $v1, 0x618b5c
    v1 = 0xff;                                                  // 0x006186b0: addiu $v1, $zero, 0xff
    goto label_0x618b5c;                                        // 0x006186b4: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x006186b8: sb $v1, 0xa($s3)
label_0x6186bc:
    v0 = v1 + 1;                                                // 0x006186bc: addiu $v0, $v1, 1
    if (s2 == 0) goto label_0x6186d0;                           // 0x006186c0: beqz $s2, 0x6186d0
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006186c4: sb $v0, 0xa($s3)
    v0 = 3;                                                     // 0x006186c8: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x006186cc: sb $v0, 0xb36($s2)
label_0x6186d0:
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x006186d0: lbu $v0, 0xb($s3)
    if (v0 != 0) goto label_0x618718;                           // 0x006186d4: bnez $v0, 0x618718
    /* nop */                                                   // 0x006186d8: nop 
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x006186dc: lbu $a1, 0xbb1($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006186e0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006186e4: lui $v0, 0x72
    a0 = s3;                                                    // 0x006186e8: move $a0, $s3
    v0 = 0x0071e590;  // v0 + -0x1a70                           // 0x006186ec: addiu $v0, $v0, -0x1a70
    FPU_F13 = FPU_F12;                                          // 0x006186f0: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x006186f4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006186f8: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x006186fc: sll $v1, $v1, 1
    v1 = v1 + 5;                                                // 0x00618700: addiu $v1, $v1, 5
    v1 = v1 << 3;                                               // 0x00618704: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618708: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061870c: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x00618710: b 0x618b5c
    /* nop */                                                   // 0x00618714: nop 
label_0x618718:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x00618718: lbu $a1, 0xbb1($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061871c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618720: lui $v0, 0x72
    a0 = s3;                                                    // 0x00618724: move $a0, $s3
    v0 = 0x0071e5f0;  // v0 + -0x1a10                           // 0x00618728: addiu $v0, $v0, -0x1a10
    FPU_F13 = FPU_F12;                                          // 0x0061872c: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x00618730: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00618734: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00618738: sll $v1, $v1, 1
    v1 = v1 + 5;                                                // 0x0061873c: addiu $v1, $v1, 5
    v1 = v1 << 3;                                               // 0x00618740: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618744: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618748: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x0061874c: b 0x618b5c
    /* nop */                                                   // 0x00618750: nop 
label_0x618754:
    v0 = 0x3f80 << 16;                                          // 0x00618754: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00618758: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061875c: jal 0x55eb00
    a0 = s3;                                                    // 0x00618760: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x00618764: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00618768: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x0061876c: blez $v1, 0x618b5c
    /* nop */                                                   // 0x00618770: nop 
    a0 = *(uint8_t*)((s3) + 0xa);                               // 0x00618774: lbu $a0, 0xa($s3)
    at = 0x72 << 16;                                            // 0x00618778: lui $at, 0x72
    v1 = 1;                                                     // 0x0061877c: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x00618780: addiu $a0, $a0, 1
    *(uint8_t*)((s3) + 0xa) = a0;                               // 0x00618784: sb $a0, 0xa($s3)
    a0 = g_0071e540;  // Global at 0x0071e540                   // 0x00618788: lbu $a0, -0x1ac0($at)
    *(uint16_t*)((s3) + 0xe) = a0;                              // 0x0061878c: sh $a0, 0xe($s3)
    goto label_0x618b5c;                                        // 0x00618790: b 0x618b5c
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x00618794: sh $v1, 0x10($s3)
label_0x618798:
    v0 = v1 + 1;                                                // 0x00618798: addiu $v0, $v1, 1
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0061879c: sb $v0, 0xa($s3)
    v0 = *(uint8_t*)((s3) + 0xb);                               // 0x006187a0: lbu $v0, 0xb($s3)
    if (v0 == 0) goto label_0x6187b8;                           // 0x006187a4: beqz $v0, 0x6187b8
    /* nop */                                                   // 0x006187a8: nop 
    v0 = *(int16_t*)((s3) + 0x92);                              // 0x006187ac: lh $v0, 0x92($s3)
    v0 = v0 + -0x8000;                                          // 0x006187b0: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006187b4: sh $v0, 0x92($s3)
label_0x6187b8:
    a1 = *(uint8_t*)((s3) + 0xa);                               // 0x006187b8: lbu $a1, 0xa($s3)
    v1 = 0x72 << 16;                                            // 0x006187bc: lui $v1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006187c0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006187c4: lui $v0, 0x72
    v1 = 0x0071e540;  // v1 + -0x1ac0                           // 0x006187c8: addiu $v1, $v1, -0x1ac0
    v0 = 0x0071e650;  // v0 + -0x19b0                           // 0x006187cc: addiu $v0, $v0, -0x19b0
    FPU_F13 = FPU_F12;                                          // 0x006187d0: mov.s $f13, $f12
    a0 = s3;                                                    // 0x006187d4: move $a0, $s3
    a1 = a1 + 1;                                                // 0x006187d8: addiu $a1, $a1, 1
    *(uint8_t*)((s3) + 0xa) = a1;                               // 0x006187dc: sb $a1, 0xa($s3)
    a2 = *(int16_t*)((s3) + 0x10);                              // 0x006187e0: lh $a2, 0x10($s3)
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x006187e4: lbu $a1, 0xbb1($s3)
    v1 = v1 + a2;                                               // 0x006187e8: addu $v1, $v1, $a2
    a2 = *(uint8_t*)(v1);                                       // 0x006187ec: lbu $a2, 0($v1)
    v1 = a1 << 2;                                               // 0x006187f0: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006187f4: addu $v1, $v1, $a1
    a1 = ((unsigned)0 < (unsigned)a2) ? 1 : 0;                  // 0x006187f8: sltu $a1, $zero, $a2
    v1 = a1 + v1;                                               // 0x006187fc: addu $v1, $a1, $v1
    v1 = v1 << 3;                                               // 0x00618800: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618804: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00618808: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061880c: jal 0x55efb0
    a0 = s3;                                                    // 0x00618810: move $a0, $s3
    goto label_0x618b5c;                                        // 0x00618814: b 0x618b5c
    /* nop */                                                   // 0x00618818: nop 
label_0x61881c:
    a0 = *(uint8_t*)((s3) + 0xb36);                             // 0x0061881c: lbu $a0, 0xb36($s3)
    v1 = 2;                                                     // 0x00618820: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x61883c;                          // 0x00618824: bne $a0, $v1, 0x61883c
    /* nop */                                                   // 0x00618828: nop 
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x0061882c: sb $zero, 0xb36($s3)
    *(uint16_t*)((s3) + 0x540) = 0;                             // 0x00618830: sh $zero, 0x540($s3)
    goto label_0x618b5c;                                        // 0x00618834: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = a1;                               // 0x00618838: sb $a1, 0xa($s3)
label_0x61883c:
    v0 = 0x3f80 << 16;                                          // 0x0061883c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00618840: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00618844: jal 0x55eb00
    a0 = s3;                                                    // 0x00618848: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061884c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00618850: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x00618854: blez $v1, 0x618b5c
    /* nop */                                                   // 0x00618858: nop 
    v1 = *(int16_t*)((s3) + 0x10);                              // 0x0061885c: lh $v1, 0x10($s3)
    v1 = v1 + 1;                                                // 0x00618860: addiu $v1, $v1, 1
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x00618864: sh $v1, 0x10($s3)
    v1 = *(int16_t*)((s3) + 0xe);                               // 0x00618868: lh $v1, 0xe($s3)
    v1 = v1 + -1;                                               // 0x0061886c: addiu $v1, $v1, -1
    *(uint16_t*)((s3) + 0xe) = v1;                              // 0x00618870: sh $v1, 0xe($s3)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00618874: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00618878: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x61889c;                           // 0x0061887c: bnez $v1, 0x61889c
    v1 = 0x21;                                                  // 0x00618880: addiu $v1, $zero, 0x21
    at = 0x72 << 16;                                            // 0x00618884: lui $at, 0x72
    v1 = 1;                                                     // 0x00618888: addiu $v1, $zero, 1
    a0 = g_0071e540;  // Global at 0x0071e540                   // 0x0061888c: lbu $a0, -0x1ac0($at)
    *(uint16_t*)((s3) + 0xe) = a0;                              // 0x00618890: sh $a0, 0xe($s3)
    *(uint16_t*)((s3) + 0x10) = v1;                             // 0x00618894: sh $v1, 0x10($s3)
    v1 = 0x21;                                                  // 0x00618898: addiu $v1, $zero, 0x21
label_0x61889c:
    goto label_0x618b5c;                                        // 0x0061889c: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x006188a0: sb $v1, 0xa($s3)
label_0x6188a4:
    v0 = v1 + 1;                                                // 0x006188a4: addiu $v0, $v1, 1
    if (s2 == 0) goto label_0x6188b8;                           // 0x006188a8: beqz $s2, 0x6188b8
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x006188ac: sb $v0, 0xa($s3)
    v0 = 4;                                                     // 0x006188b0: addiu $v0, $zero, 4
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x006188b4: sb $v0, 0xb36($s2)
label_0x6188b8:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x006188b8: lbu $a1, 0xbb1($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006188bc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006188c0: lui $v0, 0x72
    a0 = s3;                                                    // 0x006188c4: move $a0, $s3
    v0 = 0x0071e650;  // v0 + -0x19b0                           // 0x006188c8: addiu $v0, $v0, -0x19b0
    FPU_F13 = FPU_F12;                                          // 0x006188cc: mov.s $f13, $f12
    v1 = a1 << 2;                                               // 0x006188d0: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006188d4: addu $v1, $v1, $a1
    v1 = v1 + 2;                                                // 0x006188d8: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x006188dc: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x006188e0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006188e4: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x006188e8: b 0x618b5c
    /* nop */                                                   // 0x006188ec: nop 
label_0x6188f0:
    v0 = 0x3f80 << 16;                                          // 0x006188f0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006188f4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006188f8: jal 0x55eb00
    a0 = s3;                                                    // 0x006188fc: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x00618900: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00618904: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x00618908: blez $v1, 0x618b5c
    v1 = 0xff;                                                  // 0x0061890c: addiu $v1, $zero, 0xff
    goto label_0x618b5c;                                        // 0x00618910: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x00618914: sb $v1, 0xa($s3)
label_0x618918:
    v0 = v1 + 1;                                                // 0x00618918: addiu $v0, $v1, 1
    if (s2 == 0) goto label_0x61892c;                           // 0x0061891c: beqz $s2, 0x61892c
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00618920: sb $v0, 0xa($s3)
    v0 = 5;                                                     // 0x00618924: addiu $v0, $zero, 5
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x00618928: sb $v0, 0xb36($s2)
label_0x61892c:
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x0061892c: lbu $a1, 0xbb1($s3)
    v0 = 0x4120 << 16;                                          // 0x00618930: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618934: mtc1 $v0, $f13
    a0 = s3;                                                    // 0x00618938: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061893c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00618940: lui $v0, 0x72
    v0 = 0x0071e650;  // v0 + -0x19b0                           // 0x00618944: addiu $v0, $v0, -0x19b0
    v1 = a1 << 2;                                               // 0x00618948: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x0061894c: addu $v1, $v1, $a1
    v1 = v1 + 3;                                                // 0x00618950: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x00618954: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00618958: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061895c: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x00618960: b 0x618b5c
    /* nop */                                                   // 0x00618964: nop 
label_0x618968:
    v0 = 0x3f80 << 16;                                          // 0x00618968: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061896c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00618970: jal 0x55eb00
    a0 = s3;                                                    // 0x00618974: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x00618978: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061897c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x00618980: blez $v1, 0x618b5c
    v1 = 0xff;                                                  // 0x00618984: addiu $v1, $zero, 0xff
    goto label_0x618b5c;                                        // 0x00618988: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x0061898c: sb $v1, 0xa($s3)
label_0x618990:
    v1 = v1 + 1;                                                // 0x00618990: addiu $v1, $v1, 1
    v0 = 0x72 << 16;                                            // 0x00618994: lui $v0, 0x72
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x00618998: sb $v1, 0xa($s3)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061899c: mtc1 $zero, $f12
    a1 = *(uint8_t*)((s3) + 0xbb1);                             // 0x006189a0: lbu $a1, 0xbb1($s3)
    v0 = 0x0071e650;  // v0 + -0x19b0                           // 0x006189a4: addiu $v0, $v0, -0x19b0
    a0 = s3;                                                    // 0x006189a8: move $a0, $s3
    FPU_F13 = FPU_F12;                                          // 0x006189ac: mov.s $f13, $f12
    v1 = a1 << 2;                                               // 0x006189b0: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006189b4: addu $v1, $v1, $a1
    v1 = v1 + 4;                                                // 0x006189b8: addiu $v1, $v1, 4
    v1 = v1 << 3;                                               // 0x006189bc: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x006189c0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006189c4: addu $a1, $v0, $v1
    goto label_0x618b5c;                                        // 0x006189c8: b 0x618b5c
    /* nop */                                                   // 0x006189cc: nop 
label_0x6189d0:
    v0 = 0x3f80 << 16;                                          // 0x006189d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006189d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006189d8: jal 0x55eb00
    a0 = s3;                                                    // 0x006189dc: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x006189e0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006189e4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x618b5c;                           // 0x006189e8: blez $v1, 0x618b5c
    /* nop */                                                   // 0x006189ec: nop 
    v1 = *(uint8_t*)((s3) + 0xa);                               // 0x006189f0: lbu $v1, 0xa($s3)
    v1 = v1 + 1;                                                // 0x006189f4: addiu $v1, $v1, 1
    goto label_0x618b5c;                                        // 0x006189f8: b 0x618b5c
    *(uint8_t*)((s3) + 0xa) = v1;                               // 0x006189fc: sb $v1, 0xa($s3)
label_0x618a00:
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x00618a00: lw $a0, 0xbb8($s3)
    v0 = 0xffef << 16;                                          // 0x00618a04: lui $v0, 0xffef
    v1 = 0xffefffff;  // v0 | 0xffff                            // 0x00618a08: ori $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x00618a0c: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x00618a10: and $v1, $a0, $v1
    *(uint32_t*)((s3) + 0xbb8) = v1;                            // 0x00618a14: sw $v1, 0xbb8($s3)
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x00618a18: lbu $v1, 2($s3)
    if (v1 != v0) goto label_0x618a6c;                          // 0x00618a1c: bne $v1, $v0, 0x618a6c
    a0 = s3;                                                    // 0x00618a20: move $a0, $s3
    a0 = s3;                                                    // 0x00618a24: move $a0, $s3
    func_005ca1f0();  // 5ca1f0                                 // 0x00618a28: jal 0x5ca1f0
    a1 = 0;                                                     // 0x00618a2c: move $a1, $zero
    v0 = 0xa0;                                                  // 0x00618a30: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x00618a34: addiu $v1, $zero, 4
    *(uint8_t*)((s3) + 0x54b) = v0;                             // 0x00618a38: sb $v0, 0x54b($s3)
    a0 = s3;                                                    // 0x00618a3c: move $a0, $s3
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00618a40: sb $v1, 8($s3)
    v0 = 0xa;                                                   // 0x00618a44: addiu $v0, $zero, 0xa
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00618a48: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00618a4c: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00618a50: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00618a54: sb $zero, 0xb($s3)
    a0 = s3;                                                    // 0x00618a58: move $a0, $s3
    func_0065d140();  // 65d140                                 // 0x00618a5c: jal 0x65d140
    a1 = 1;                                                     // 0x00618a60: addiu $a1, $zero, 1
    goto label_0x618b5c;                                        // 0x00618a64: b 0x618b5c
    /* nop */                                                   // 0x00618a68: nop 
label_0x618a6c:
    func_00633420();  // 633420                                 // 0x00618a6c: jal 0x633420
    a1 = 0xa;                                                   // 0x00618a70: addiu $a1, $zero, 0xa
    goto label_0x618b5c;                                        // 0x00618a74: b 0x618b5c
    /* nop */                                                   // 0x00618a78: nop 
label_0x618a7c:
    a0 = 0x1e;                                                  // 0x00618a7c: addiu $a0, $zero, 0x1e
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00618a80: lbu $a1, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x00618a84: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x00618a88: addiu $v0, $zero, 1
    if (a1 == 0) a0 = v1;                                       // 0x00618a8c: movz $a0, $v1, $a1
    *(uint8_t*)((s3) + 0x32) = a0;                              // 0x00618a90: sb $a0, 0x32($s3)
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x00618a94: lbu $v1, 0xbb0($s3)
    if (v1 != v0) goto label_0x618b04;                          // 0x00618a98: bne $v1, $v0, 0x618b04
    /* nop */                                                   // 0x00618a9c: nop 
    v0 = *(uint8_t*)((s3) + 0x143);                             // 0x00618aa0: lbu $v0, 0x143($s3)
    v0 = v0 & 1;                                                // 0x00618aa4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x618b04;                           // 0x00618aa8: beqz $v0, 0x618b04
    at = 0x49 << 16;                                            // 0x00618aac: lui $at, 0x49
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00618ab0: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00618ab4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x618b04;                          // 0x00618ab8: bne $v1, $v0, 0x618b04
    /* nop */                                                   // 0x00618abc: nop 
    v1 = *(int32_t*)((s3) + 0xf90);                             // 0x00618ac0: lw $v1, 0xf90($s3)
    v0 = v1 & 0x10;                                             // 0x00618ac4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x618b04;                           // 0x00618ac8: beqz $v0, 0x618b04
    v0 = v1 & 0x440;                                            // 0x00618acc: andi $v0, $v1, 0x440
    if (v0 == 0) goto label_0x618b04;                           // 0x00618ad0: beqz $v0, 0x618b04
    /* nop */                                                   // 0x00618ad4: nop 
    v0 = 2;                                                     // 0x00618ad8: addiu $v0, $zero, 2
    v1 = 0x1f;                                                  // 0x00618adc: addiu $v1, $zero, 0x1f
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00618ae0: sb $v0, 8($s3)
    a0 = s3;                                                    // 0x00618ae4: move $a0, $s3
    v0 = 0xa;                                                   // 0x00618ae8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s3) + 9) = v1;                                 // 0x00618aec: sb $v1, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00618af0: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00618af4: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00618af8: sb $zero, 0xb($s3)
    goto label_0x618b7c;                                        // 0x00618afc: b 0x618b7c
    /* nop */                                                   // 0x00618b00: nop 
label_0x618b04:
    *(uint8_t*)((s3) + 0x54b) = 0;                              // 0x00618b04: sb $zero, 0x54b($s3)
    v1 = -2;                                                    // 0x00618b08: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s3) + 0x544);                             // 0x00618b0c: lh $a1, 0x544($s3)
    v0 = 1;                                                     // 0x00618b10: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x00618b14: move $a0, $s3
    v1 = a1 & v1;                                               // 0x00618b18: and $v1, $a1, $v1
    *(uint16_t*)((s3) + 0x544) = v1;                            // 0x00618b1c: sh $v1, 0x544($s3)
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x00618b20: sb $v0, 8($s3)
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x00618b24: sb $zero, 9($s3)
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00618b28: sb $v0, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x00618b2c: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x00618b30: sb $zero, 0xb($s3)
    v0 = 0x4170 << 16;                                          // 0x00618b34: lui $v0, 0x4170
    a0 = s3;                                                    // 0x00618b38: move $a0, $s3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00618b3c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00618b40: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00618b44: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00618b48: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00618b4c: jal 0x55efb0
    a0 = s3;                                                    // 0x00618b50: move $a0, $s3
    goto label_0x618b7c;                                        // 0x00618b54: b 0x618b7c
    /* nop */                                                   // 0x00618b58: nop 
label_0x618b5c:
    if (s2 == 0) goto label_0x618b7c;                           // 0x00618b5c: beqz $s2, 0x618b7c
    /* nop */                                                   // 0x00618b60: nop 
    FPU_F2 = *(float*)((s3) + 0xcfc);  // Load float            // 0x00618b64: lwc1 $f2, 0xcfc($s3)
    FPU_F1 = *(float*)((s3) + 0xd00);  // Load float            // 0x00618b68: lwc1 $f1, 0xd00($s3)
    FPU_F0 = *(float*)((s3) + 0xd04);  // Load float            // 0x00618b6c: lwc1 $f0, 0xd04($s3)
    *(float*)((s2) + 0xb40) = FPU_F2;  // Store float           // 0x00618b70: swc1 $f2, 0xb40($s2)
    *(float*)((s2) + 0xb44) = FPU_F1;  // Store float           // 0x00618b74: swc1 $f1, 0xb44($s2)
    *(float*)((s2) + 0xb48) = FPU_F0;  // Store float           // 0x00618b78: swc1 $f0, 0xb48($s2)
label_0x618b7c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00618b7c: ld $ra, 0x40($sp)
label_0x618b80:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00618b80: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00618b84: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00618b88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00618b8c: lq $s0, 0($sp)
    return;                                                     // 0x00618b90: jr $ra
    sp = sp + 0x50;                                             // 0x00618b94: addiu $sp, $sp, 0x50
}