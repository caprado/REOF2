void func_00702cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702cc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702cc4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00702cc8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00702ccc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x35);                               // 0x00702cd0: lb $v1, 0x35($a0)
    if (v1 == 0) goto label_0x702cf8;                           // 0x00702cd4: beqz $v1, 0x702cf8
    s0 = a0;                                                    // 0x00702cd8: move $s0, $a0
    v1 = 0x11;                                                  // 0x00702cdc: addiu $v1, $zero, 0x11
    a0 = 3;                                                     // 0x00702ce0: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702ce4: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702ce8: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702cec: sb $a0, 0x3c($s0)
    goto label_0x7030dc;                                        // 0x00702cf0: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702cf4: sb $v1, 0x40($s0)
label_0x702cf8:
    func_006b4818();  // 6b4818                                 // 0x00702cf8: jal 0x6b4818
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x00702cfc: lw $a0, 0x6c($s0)
    if (v0 >= 0) goto label_0x702d24;                           // 0x00702d00: bgez $v0, 0x702d24
    /* nop */                                                   // 0x00702d04: nop 
    v1 = 8;                                                     // 0x00702d08: addiu $v1, $zero, 8
    a0 = 2;                                                     // 0x00702d0c: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702d10: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702d14: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702d18: sb $a0, 0x3c($s0)
    goto label_0x7030dc;                                        // 0x00702d1c: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702d20: sb $v1, 0x40($s0)
label_0x702d24:
    *(uint8_t*)((s0) + 0x3e) = 0;                               // 0x00702d24: sb $zero, 0x3e($s0)
    a1 = 0x1fb;                                                 // 0x00702d28: addiu $a1, $zero, 0x1fb
    a0 = *(int32_t*)((s0) + 0x7c);                              // 0x00702d2c: lw $a0, 0x7c($s0)
    v1 = *(uint16_t*)((a0) + 8);                                // 0x00702d30: lhu $v1, 8($a0)
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d34: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d38: nop 
    a1 = 0x1f9;                                                 // 0x00702d3c: addiu $a1, $zero, 0x1f9
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d40: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d44: nop 
    a1 = 0x1f8;                                                 // 0x00702d48: addiu $a1, $zero, 0x1f8
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d4c: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d50: nop 
    a1 = 0x1f7;                                                 // 0x00702d54: addiu $a1, $zero, 0x1f7
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d58: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d5c: nop 
    a1 = 0x1f6;                                                 // 0x00702d60: addiu $a1, $zero, 0x1f6
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d64: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d68: nop 
    a1 = 0x1f5;                                                 // 0x00702d6c: addiu $a1, $zero, 0x1f5
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d70: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d74: nop 
    a1 = 0x1f4;                                                 // 0x00702d78: addiu $a1, $zero, 0x1f4
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d7c: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d80: nop 
    a1 = 0x1a8;                                                 // 0x00702d84: addiu $a1, $zero, 0x1a8
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d88: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d8c: nop 
    a1 = 0x1a7;                                                 // 0x00702d90: addiu $a1, $zero, 0x1a7
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702d94: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702d98: nop 
    a1 = 0x1a6;                                                 // 0x00702d9c: addiu $a1, $zero, 0x1a6
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702da0: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702da4: nop 
    a1 = 0x1a1;                                                 // 0x00702da8: addiu $a1, $zero, 0x1a1
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702dac: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702db0: nop 
    a1 = 0x1a0;                                                 // 0x00702db4: addiu $a1, $zero, 0x1a0
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702db8: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702dbc: nop 
    a1 = 0x19f;                                                 // 0x00702dc0: addiu $a1, $zero, 0x19f
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702dc4: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702dc8: nop 
    a1 = 0x19e;                                                 // 0x00702dcc: addiu $a1, $zero, 0x19e
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702dd0: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702dd4: nop 
    a1 = 0x19d;                                                 // 0x00702dd8: addiu $a1, $zero, 0x19d
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702ddc: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702de0: nop 
    a1 = 0x19c;                                                 // 0x00702de4: addiu $a1, $zero, 0x19c
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702de8: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702dec: nop 
    a1 = 0x19b;                                                 // 0x00702df0: addiu $a1, $zero, 0x19b
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702df4: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702df8: nop 
    a1 = 0x19a;                                                 // 0x00702dfc: addiu $a1, $zero, 0x19a
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e00: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e04: nop 
    a1 = 0x199;                                                 // 0x00702e08: addiu $a1, $zero, 0x199
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e0c: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e10: nop 
    a1 = 0x198;                                                 // 0x00702e14: addiu $a1, $zero, 0x198
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e18: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e1c: nop 
    a1 = 0x196;                                                 // 0x00702e20: addiu $a1, $zero, 0x196
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e24: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e28: nop 
    a1 = 0x195;                                                 // 0x00702e2c: addiu $a1, $zero, 0x195
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e30: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e34: nop 
    a1 = 0x194;                                                 // 0x00702e38: addiu $a1, $zero, 0x194
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e3c: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e40: nop 
    a1 = 0x193;                                                 // 0x00702e44: addiu $a1, $zero, 0x193
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e48: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e4c: nop 
    a1 = 0x192;                                                 // 0x00702e50: addiu $a1, $zero, 0x192
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e54: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e58: nop 
    a1 = 0x190;                                                 // 0x00702e5c: addiu $a1, $zero, 0x190
    if (v1 == a1) goto label_0x702fd4;                          // 0x00702e60: beq $v1, $a1, 0x702fd4
    /* nop */                                                   // 0x00702e64: nop 
    a1 = 0x191;                                                 // 0x00702e68: addiu $a1, $zero, 0x191
    if (v1 == a1) goto label_0x702f90;                          // 0x00702e6c: beq $v1, $a1, 0x702f90
    /* nop */                                                   // 0x00702e70: nop 
    a1 = 0x197;                                                 // 0x00702e74: addiu $a1, $zero, 0x197
    if (v1 == a1) goto label_0x702f4c;                          // 0x00702e78: beq $v1, $a1, 0x702f4c
    /* nop */                                                   // 0x00702e7c: nop 
    v0 = 0x131;                                                 // 0x00702e80: addiu $v0, $zero, 0x131
    if (v1 == v0) goto label_0x702ed0;                          // 0x00702e84: beq $v1, $v0, 0x702ed0
    /* nop */                                                   // 0x00702e88: nop 
    v0 = 0x133;                                                 // 0x00702e8c: addiu $v0, $zero, 0x133
    if (v1 == v0) goto label_0x702ed0;                          // 0x00702e90: beq $v1, $v0, 0x702ed0
    /* nop */                                                   // 0x00702e94: nop 
    v0 = 0x12f;                                                 // 0x00702e98: addiu $v0, $zero, 0x12f
    if (v1 == v0) goto label_0x702ed0;                          // 0x00702e9c: beq $v1, $v0, 0x702ed0
    /* nop */                                                   // 0x00702ea0: nop 
    v0 = 0x12e;                                                 // 0x00702ea4: addiu $v0, $zero, 0x12e
    if (v1 == v0) goto label_0x702ed0;                          // 0x00702ea8: beq $v1, $v0, 0x702ed0
    /* nop */                                                   // 0x00702eac: nop 
    v0 = 0x12d;                                                 // 0x00702eb0: addiu $v0, $zero, 0x12d
    if (v1 == v0) goto label_0x702ed0;                          // 0x00702eb4: beq $v1, $v0, 0x702ed0
    /* nop */                                                   // 0x00702eb8: nop 
    v0 = 0x12c;                                                 // 0x00702ebc: addiu $v0, $zero, 0x12c
    if (v1 == v0) goto label_0x702ed0;                          // 0x00702ec0: beq $v1, $v0, 0x702ed0
    /* nop */                                                   // 0x00702ec4: nop 
    goto label_0x702ff0;                                        // 0x00702ec8: b 0x702ff0
    v0 = *(uint8_t*)((s0) + 0x40);                              // 0x00702ecc: lbu $v0, 0x40($s0)
label_0x702ed0:
    func_006b8168();  // 6b8168                                 // 0x00702ed0: jal 0x6b8168
    /* nop */                                                   // 0x00702ed4: nop 
    s1 = v0;                                                    // 0x00702ed8: move $s1, $v0
    if (s1 != 0) goto label_0x702f00;                           // 0x00702edc: bnez $s1, 0x702f00
    /* nop */                                                   // 0x00702ee0: nop 
    v1 = 7;                                                     // 0x00702ee4: addiu $v1, $zero, 7
    a0 = 2;                                                     // 0x00702ee8: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702eec: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702ef0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702ef4: sb $a0, 0x3c($s0)
    goto label_0x7030dc;                                        // 0x00702ef8: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702efc: sb $v1, 0x40($s0)
label_0x702f00:
    a1 = *(int32_t*)(s1);                                       // 0x00702f00: lw $a1, 0($s1)
    func_005763b0();  // 5763b0                                 // 0x00702f04: jal 0x5763b0
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00702f08: lw $a0, 0x10($s0)
    func_00576430();  // 576430                                 // 0x00702f0c: jal 0x576430
    /* nop */                                                   // 0x00702f10: nop 
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00702f14: lw $a1, 0x10($s0)
    func_00576930();  // 576930                                 // 0x00702f18: jal 0x576930
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00702f1c: lw $a0, 4($s0)
    func_00576430();  // 576430                                 // 0x00702f20: jal 0x576430
    /* nop */                                                   // 0x00702f24: nop 
    func_006b8258();  // 6b8258                                 // 0x00702f28: jal 0x6b8258
    a0 = s1;                                                    // 0x00702f2c: move $a0, $s1
    v1 = 0x12;                                                  // 0x00702f30: addiu $v1, $zero, 0x12
    a0 = 2;                                                     // 0x00702f34: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702f38: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702f3c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702f40: sb $a0, 0x3c($s0)
    goto label_0x7030dc;                                        // 0x00702f44: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702f48: sb $v1, 0x40($s0)
label_0x702f4c:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00702f4c: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x702f68;                           // 0x00702f50: beqz $v1, 0x702f68
    v1 = 0x14;                                                  // 0x00702f54: addiu $v1, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00702f58: lw $v1, 0x28($s0)
    if (v1 != 0) goto label_0x702f80;                           // 0x00702f5c: bnez $v1, 0x702f80
    /* nop */                                                   // 0x00702f60: nop 
    v1 = 0x14;                                                  // 0x00702f64: addiu $v1, $zero, 0x14
label_0x702f68:
    a0 = 2;                                                     // 0x00702f68: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702f6c: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702f70: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702f74: sb $a0, 0x3c($s0)
    goto label_0x7030dc;                                        // 0x00702f78: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702f7c: sb $v1, 0x40($s0)
label_0x702f80:
    v0 = *(uint8_t*)((s0) + 0x40);                              // 0x00702f80: lbu $v0, 0x40($s0)
    v0 = v0 + 1;                                                // 0x00702f84: addiu $v0, $v0, 1
    goto label_0x702ff8;                                        // 0x00702f88: b 0x702ff8
    *(uint8_t*)((s0) + 0x40) = v0;                              // 0x00702f8c: sb $v0, 0x40($s0)
label_0x702f90:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00702f90: lw $v1, 0x1c($s0)
    if (v1 == 0) goto label_0x702fac;                           // 0x00702f94: beqz $v1, 0x702fac
    v1 = 0x13;                                                  // 0x00702f98: addiu $v1, $zero, 0x13
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x00702f9c: lw $v1, 0x20($s0)
    if (v1 != 0) goto label_0x702fc4;                           // 0x00702fa0: bnez $v1, 0x702fc4
    /* nop */                                                   // 0x00702fa4: nop 
    v1 = 0x13;                                                  // 0x00702fa8: addiu $v1, $zero, 0x13
label_0x702fac:
    a0 = 2;                                                     // 0x00702fac: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702fb0: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702fb4: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702fb8: sb $a0, 0x3c($s0)
    goto label_0x7030dc;                                        // 0x00702fbc: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702fc0: sb $v1, 0x40($s0)
label_0x702fc4:
    v0 = *(uint8_t*)((s0) + 0x40);                              // 0x00702fc4: lbu $v0, 0x40($s0)
    v0 = v0 + 1;                                                // 0x00702fc8: addiu $v0, $v0, 1
    goto label_0x702ff8;                                        // 0x00702fcc: b 0x702ff8
    *(uint8_t*)((s0) + 0x40) = v0;                              // 0x00702fd0: sb $v0, 0x40($s0)
label_0x702fd4:
    v0 = 1;                                                     // 0x00702fd4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x3e) = v0;                              // 0x00702fd8: sb $v0, 0x3e($s0)
    v0 = *(uint8_t*)((s0) + 0x40);                              // 0x00702fdc: lbu $v0, 0x40($s0)
    v0 = v0 + 2;                                                // 0x00702fe0: addiu $v0, $v0, 2
    goto label_0x702ff8;                                        // 0x00702fe4: b 0x702ff8
    *(uint8_t*)((s0) + 0x40) = v0;                              // 0x00702fe8: sb $v0, 0x40($s0)
    v0 = *(uint8_t*)((s0) + 0x40);                              // 0x00702fec: lbu $v0, 0x40($s0)
label_0x702ff0:
    v0 = v0 + 2;                                                // 0x00702ff0: addiu $v0, $v0, 2
    *(uint8_t*)((s0) + 0x40) = v0;                              // 0x00702ff4: sb $v0, 0x40($s0)
label_0x702ff8:
    a0 = *(int32_t*)((s0) + 0x84);                              // 0x00702ff8: lw $a0, 0x84($s0)
    if (a0 == 0) goto label_0x703038;                           // 0x00702ffc: beqz $a0, 0x703038
    /* nop */                                                   // 0x00703000: nop 
    func_006b80f0();  // 6b80f0                                 // 0x00703004: jal 0x6b80f0
    /* nop */                                                   // 0x00703008: nop 
    if (v0 >= 0) goto label_0x703034;                           // 0x0070300c: bgez $v0, 0x703034
    /* nop */                                                   // 0x00703010: nop 
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x00703014: sw $zero, 0x84($s0)
    v1 = 0xd;                                                   // 0x00703018: addiu $v1, $zero, 0xd
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x0070301c: sb $v1, 0x3d($s0)
    v1 = 2;                                                     // 0x00703020: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x00703024: sb $v1, 0x3c($s0)
    v1 = 0xb;                                                   // 0x00703028: addiu $v1, $zero, 0xb
    goto label_0x7030dc;                                        // 0x0070302c: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00703030: sb $v1, 0x40($s0)
label_0x703034:
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x00703034: sw $zero, 0x84($s0)
label_0x703038:
    func_006b7e88();  // 6b7e88                                 // 0x00703038: jal 0x6b7e88
    a0 = *(int32_t*)((s0) + 0x7c);                              // 0x0070303c: lw $a0, 0x7c($s0)
    *(uint32_t*)((s0) + 0x84) = v0;                             // 0x00703040: sw $v0, 0x84($s0)
    a1 = *(int32_t*)((s0) + 0x84);                              // 0x00703044: lw $a1, 0x84($s0)
    if (a1 == 0) goto label_0x70309c;                           // 0x00703048: beqz $a1, 0x70309c
    /* nop */                                                   // 0x0070304c: nop 
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x00703050: lw $a0, 0x6c($s0)
    a2 = s0 + 0x88;                                             // 0x00703054: addiu $a2, $s0, 0x88
    func_006b7fa0();  // 6b7fa0                                 // 0x00703058: jal 0x6b7fa0
    a3 = 0;                                                     // 0x0070305c: move $a3, $zero
    v1 = -1;                                                    // 0x00703060: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x703084;                          // 0x00703064: beq $v0, $v1, 0x703084
    v1 = 0xc;                                                   // 0x00703068: addiu $v1, $zero, 0xc
    if (v0 == 0) goto label_0x70309c;                           // 0x0070306c: beqz $v0, 0x70309c
    /* nop */                                                   // 0x00703070: nop 
    v1 = 1;                                                     // 0x00703074: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x70309c;                          // 0x00703078: beq $v0, $v1, 0x70309c
    /* nop */                                                   // 0x0070307c: nop 
    v1 = 0xc;                                                   // 0x00703080: addiu $v1, $zero, 0xc
label_0x703084:
    a0 = 2;                                                     // 0x00703084: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00703088: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x0070308c: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00703090: sb $a0, 0x3c($s0)
    goto label_0x7030dc;                                        // 0x00703094: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00703098: sb $v1, 0x40($s0)
label_0x70309c:
    a0 = *(int32_t*)((s0) + 0x80);                              // 0x0070309c: lw $a0, 0x80($s0)
    if (a0 == 0) goto label_0x7030dc;                           // 0x007030a0: beqz $a0, 0x7030dc
    /* nop */                                                   // 0x007030a4: nop 
    func_006b78c8();  // 6b78c8                                 // 0x007030a8: jal 0x6b78c8
    /* nop */                                                   // 0x007030ac: nop 
    if (v0 >= 0) goto label_0x7030d8;                           // 0x007030b0: bgez $v0, 0x7030d8
    /* nop */                                                   // 0x007030b4: nop 
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x007030b8: sw $zero, 0x80($s0)
    v1 = 0xd;                                                   // 0x007030bc: addiu $v1, $zero, 0xd
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x007030c0: sb $v1, 0x3d($s0)
    v1 = 2;                                                     // 0x007030c4: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x007030c8: sb $v1, 0x3c($s0)
    v1 = 0xb;                                                   // 0x007030cc: addiu $v1, $zero, 0xb
    goto label_0x7030dc;                                        // 0x007030d0: b 0x7030dc
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x007030d4: sb $v1, 0x40($s0)
label_0x7030d8:
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x007030d8: sw $zero, 0x80($s0)
label_0x7030dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007030dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007030e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007030e4: lq $s0, 0($sp)
    return;                                                     // 0x007030e8: jr $ra
    sp = sp + 0x30;                                             // 0x007030ec: addiu $sp, $sp, 0x30
}