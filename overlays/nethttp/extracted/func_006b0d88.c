void func_006b0d88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006b0d88: addiu $sp, $sp, -0x110
    v0 = 0x1ff;                                                 // 0x006b0d8c: addiu $v0, $zero, 0x1ff
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006b0d90: sd $s2, 0x90($sp)
    s2 = a0;                                                    // 0x006b0d94: move $s2, $a0
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006b0d98: sd $s5, 0xc0($sp)
    v1 = s2 + 0xe0;                                             // 0x006b0d9c: addiu $v1, $s2, 0xe0
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006b0da0: sd $ra, 0x100($sp)
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006b0da4: sw $v1, 0x2c($sp)
    s5 = 0;                                                     // 0x006b0da8: move $s5, $zero
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006b0dac: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006b0db0: sd $s7, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006b0db4: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006b0db8: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006b0dbc: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006b0dc0: sd $s1, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006b0dc4: sd $s0, 0x70($sp)
    a0 = *(int32_t*)((s2) + 0xcc);                              // 0x006b0dc8: lw $a0, 0xcc($s2)
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x006b0dcc: sw $v1, 0x64($sp)
    *(uint32_t*)((sp) + 0x58) = a0;                             // 0x006b0dd0: sw $a0, 0x58($sp)
    v1 = 0x200;                                                 // 0x006b0dd4: addiu $v1, $zero, 0x200
    a0 = 0 | 0x8000;                                            // 0x006b0dd8: ori $a0, $zero, 0x8000
    a1 = *(int32_t*)((s2) + 0x84);                              // 0x006b0ddc: lw $a1, 0x84($s2)
    *(uint64_t*)((sp) + 0x18) = 0;                              // 0x006b0de0: sd $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x30) = a1;                             // 0x006b0de4: sw $a1, 0x30($sp)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006b0de8: slt $v0, $v0, $a1
    if (v0 == 0) a1 = v1;                                       // 0x006b0dec: movz $a1, $v1, $v0
    *(uint32_t*)((sp) + 0x30) = a1;                             // 0x006b0df0: sw $a1, 0x30($sp)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006b0df4: slt $v0, $a0, $a1
    if (v0 != 0) a1 = a0;                                       // 0x006b0df8: movn $a1, $a0, $v0
    *(uint32_t*)((sp) + 0x30) = a1;                             // 0x006b0dfc: sw $a1, 0x30($sp)
    func_006b97c0();  // 6b97c0                                 // 0x006b0e00: jal 0x6b97c0
    a0 = a1;                                                    // 0x006b0e04: move $a0, $a1
    if (v0 != 0) goto label_0x6b0e20;                           // 0x006b0e08: bnez $v0, 0x6b0e20
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006b0e0c: sw $v0, 0x24($sp)
    v0 = -0x3ea;                                                // 0x006b0e10: addiu $v0, $zero, -0x3ea
    goto label_0x6b1c8c;                                        // 0x006b0e14: b 0x6b1c8c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b0e18: sw $v0, 0x20($s2)
    /* nop */                                                   // 0x006b0e1c: nop 
label_0x6b0e20:
    v0 = sp + 4;                                                // 0x006b0e20: addiu $v0, $sp, 4
    v1 = sp + 8;                                                // 0x006b0e24: addiu $v1, $sp, 8
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b0e28: lw $a1, 0x24($sp)
    a0 = s2;                                                    // 0x006b0e2c: move $a0, $s2
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006b0e30: lw $a2, 0x30($sp)
    a3 = 0;                                                     // 0x006b0e34: move $a3, $zero
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x006b0e38: sw $v0, 0x5c($sp)
    t0 = sp;                                                    // 0x006b0e3c: move $t0, $sp
    *(uint32_t*)((sp) + 0x60) = v1;                             // 0x006b0e40: sw $v1, 0x60($sp)
    t1 = v0;                                                    // 0x006b0e44: move $t1, $v0
    t2 = v1;                                                    // 0x006b0e48: move $t2, $v1
    func_006b0620();  // 6b0620                                 // 0x006b0e4c: jal 0x6b0620
    t3 = 1;                                                     // 0x006b0e50: addiu $t3, $zero, 1
    s6 = v0;                                                    // 0x006b0e54: move $s6, $v0
    if (s6 < 0) goto label_0x6b1c7c;                            // 0x006b0e58: bltz $s6, 0x6b1c7c
    /* nop */                                                   // 0x006b0e5c: nop 
    func_006af340();  // 6af340                                 // 0x006b0e60: jal 0x6af340
    a0 = s2;                                                    // 0x006b0e64: move $a0, $s2
    if (v0 == 0) goto label_0x6b0e98;                           // 0x006b0e68: beqz $v0, 0x6b0e98
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b0e6c: lw $a0, 4($sp)
    if (a0 == 0) goto label_0x6b0e80;                           // 0x006b0e70: beqz $a0, 0x6b0e80
    /* nop */                                                   // 0x006b0e74: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b0e78: jal 0x6b97f8
    /* nop */                                                   // 0x006b0e7c: nop 
label_0x6b0e80:
    func_006b97f8();  // 6b97f8                                 // 0x006b0e80: jal 0x6b97f8
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006b0e84: lw $a0, 0x24($sp)
    v0 = -0x3f3;                                                // 0x006b0e88: addiu $v0, $zero, -0x3f3
    goto label_0x6b1c8c;                                        // 0x006b0e8c: b 0x6b1c8c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b0e90: sw $v0, 0x20($s2)
    /* nop */                                                   // 0x006b0e94: nop 
label_0x6b0e98:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b0e98: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6b0ec0;                           // 0x006b0e9c: beqz $v0, 0x6b0ec0
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006b0ea0: lw $a0, 8($sp)
    a1 = sp + 0x18;                                             // 0x006b0ea4: addiu $a1, $sp, 0x18
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006b0ea8: sw $v0, 0x28($sp)
    fp = 0;                                                     // 0x006b0eac: move $fp, $zero
    *(uint32_t*)((sp) + 0x40) = a0;                             // 0x006b0eb0: sw $a0, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = 0;                              // 0x006b0eb4: sd $zero, 0x50($sp)
    goto label_0x6b1b40;                                        // 0x006b0eb8: b 0x6b1b40
    *(uint32_t*)((sp) + 0x68) = a1;                             // 0x006b0ebc: sw $a1, 0x68($sp)
label_0x6b0ec0:
    func_006b6180();  // 6b6180                                 // 0x006b0ec0: jal 0x6b6180
    /* nop */                                                   // 0x006b0ec4: nop 
    *(uint32_t*)((s2) + 0x30) = 0;                              // 0x006b0ec8: sw $zero, 0x30($s2)
    a1 = 0x71 << 16;                                            // 0x006b0ecc: lui $a1, 0x71
    *(uint32_t*)((s2) + 0x34) = 0;                              // 0x006b0ed0: sw $zero, 0x34($s2)
    a1 = 0x00709170;  // a1 + -0x6e90                           // 0x006b0ed4: addiu $a1, $a1, -0x6e90
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b0ed8: lw $v1, 0x2c($sp)
    a0 = *(int32_t*)((v1) + 0x14);                              // 0x006b0edc: lw $a0, 0x14($v1)
    func_006af448();  // 6af448                                 // 0x006b0ee0: jal 0x6af448
    *(uint64_t*)((v1) + 0x30) = v0;                             // 0x006b0ee4: sd $v0, 0x30($v1)
    s0 = v0;                                                    // 0x006b0ee8: move $s0, $v0
    if (s0 == 0) goto label_0x6b0f74;                           // 0x006b0eec: beqz $s0, 0x6b0f74
    a1 = 0x71 << 16;                                            // 0x006b0ef0: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b0ef4: lw $a0, 0xc($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006b0ef8: jal 0x6b3b90
    a1 = 0x00709270;  // a1 + -0x6d90                           // 0x006b0efc: addiu $a1, $a1, -0x6d90
    if (v0 != 0) goto label_0x6b0f18;                           // 0x006b0f00: bnez $v0, 0x6b0f18
    a1 = 0x71 << 16;                                            // 0x006b0f04: lui $a1, 0x71
    v0 = *(int32_t*)((s2) + 0x160);                             // 0x006b0f08: lw $v0, 0x160($s2)
    v0 = v0 | 0x10;                                             // 0x006b0f0c: ori $v0, $v0, 0x10
    goto label_0x6b0fa8;                                        // 0x006b0f10: b 0x6b0fa8
    *(uint32_t*)((s2) + 0x160) = v0;                            // 0x006b0f14: sw $v0, 0x160($s2)
label_0x6b0f18:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b0f18: lw $a0, 0xc($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006b0f1c: jal 0x6b3b90
    a1 = 0x00709278;  // a1 + -0x6d88                           // 0x006b0f20: addiu $a1, $a1, -0x6d88
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 0xb4); goto label_0x6b0fac; }  // 0x006b0f24: bnezl $v0, 0x6b0fac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0f28: lw $v1, 0xb4($s2)
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b0f2c: lw $v0, 0x2c($sp)
    a1 = 0x71 << 16;                                            // 0x006b0f30: lui $a1, 0x71
    a1 = 0x00709180;  // a1 + -0x6e80                           // 0x006b0f34: addiu $a1, $a1, -0x6e80
    func_006af448();  // 6af448                                 // 0x006b0f38: jal 0x6af448
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006b0f3c: lw $a0, 0x14($v0)
    s0 = v0;                                                    // 0x006b0f40: move $s0, $v0
    if (s0 == 0) goto label_0x6b0f9c;                           // 0x006b0f44: beqz $s0, 0x6b0f9c
    a1 = sp | 0xc;                                              // 0x006b0f48: ori $a1, $sp, 0xc
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b0f4c: lw $a0, 0xc($s0)
    func_006b0930();  // 6b0930                                 // 0x006b0f50: jal 0x6b0930
    a2 = sp + 0x10;                                             // 0x006b0f54: addiu $a2, $sp, 0x10
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 0xb4); goto label_0x6b0fac; }  // 0x006b0f58: bnezl $v0, 0x6b0fac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0f5c: lw $v1, 0xb4($s2)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006b0f60: lw $v0, 0xc($sp)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b0f64: lw $v1, 0x10($sp)
    *(uint32_t*)((s2) + 0x30) = v0;                             // 0x006b0f68: sw $v0, 0x30($s2)
    goto label_0x6b0fa8;                                        // 0x006b0f6c: b 0x6b0fa8
    *(uint32_t*)((s2) + 0x34) = v1;                             // 0x006b0f70: sw $v1, 0x34($s2)
label_0x6b0f74:
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006b0f74: lw $v1, 8($s2)
    v0 = 1;                                                     // 0x006b0f78: addiu $v0, $zero, 1
    if (v1 != v0) { v1 = *(int32_t*)((s2) + 0xb4); goto label_0x6b0fac; }  // 0x006b0f7c: bnel $v1, $v0, 0x6b0fac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0f80: lw $v1, 0xb4($s2)
    v1 = *(int64_t*)((s2) + 0xe0);                              // 0x006b0f84: ld $v1, 0xe0($s2)
    v0 = 1;                                                     // 0x006b0f88: addiu $v0, $zero, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006b0f8c: dsll32 $v0, $v0, 0
    v0 = v0 | 1;                                                // 0x006b0f90: ori $v0, $v0, 1
    if (v1 != v0) { v1 = *(int32_t*)((s2) + 0xb4); goto label_0x6b0fac; }  // 0x006b0f94: bnel $v1, $v0, 0x6b0fac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0f98: lw $v1, 0xb4($s2)
label_0x6b0f9c:
    v0 = -1;                                                    // 0x006b0f9c: addiu $v0, $zero, -1
    *(uint32_t*)((s2) + 0x34) = v0;                             // 0x006b0fa0: sw $v0, 0x34($s2)
    *(uint32_t*)((s2) + 0x30) = v0;                             // 0x006b0fa4: sw $v0, 0x30($s2)
label_0x6b0fa8:
    v1 = *(int32_t*)((s2) + 0xb4);                              // 0x006b0fa8: lw $v1, 0xb4($s2)
label_0x6b0fac:
    v0 = 2;                                                     // 0x006b0fac: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6b1c34;                          // 0x006b0fb0: beq $v1, $v0, 0x6b1c34
    /* nop */                                                   // 0x006b0fb4: nop 
    func_006b04e0();  // 6b04e0                                 // 0x006b0fb8: jal 0x6b04e0
    a0 = s2;                                                    // 0x006b0fbc: move $a0, $s2
    if (v0 != 0) goto label_0x6b1c34;                           // 0x006b0fc0: bnez $v0, 0x6b1c34
    /* nop */                                                   // 0x006b0fc4: nop 
    func_006b0580();  // 6b0580                                 // 0x006b0fc8: jal 0x6b0580
    a0 = s2;                                                    // 0x006b0fcc: move $a0, $s2
    if (v0 == 0) goto label_0x6b1c34;                           // 0x006b0fd0: beqz $v0, 0x6b1c34
    *(uint64_t*)((sp) + 0x50) = v0;                             // 0x006b0fd4: sd $v0, 0x50($sp)
    s1 = 0x71 << 16;                                            // 0x006b0fd8: lui $s1, 0x71
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b0fdc: lw $v1, 0x2c($sp)
label_0x6b0fe0:
    a1 = s1 + -0x6d78;                                          // 0x006b0fe0: addiu $a1, $s1, -0x6d78
    func_006af448();  // 6af448                                 // 0x006b0fe4: jal 0x6af448
    a0 = *(int32_t*)((v1) + 0x14);                              // 0x006b0fe8: lw $a0, 0x14($v1)
    s0 = v0;                                                    // 0x006b0fec: move $s0, $v0
    if (s0 == 0) goto label_0x6b1014;                           // 0x006b0ff0: beqz $s0, 0x6b1014
    a1 = 0x71 << 16;                                            // 0x006b0ff4: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b0ff8: lw $a0, 0xc($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006b0ffc: jal 0x6b3b90
    a1 = 0x007092a0;  // a1 + -0x6d60                           // 0x006b1000: addiu $a1, $a1, -0x6d60
    if (v0 != 0) goto label_0x6b0fe0;                           // 0x006b1004: bnez $v0, 0x6b0fe0
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1008: lw $v1, 0x2c($sp)
    *(uint64_t*)((sp) + 0x50) = 0;                              // 0x006b100c: sd $zero, 0x50($sp)
    s5 = 1;                                                     // 0x006b1010: addiu $s5, $zero, 1
label_0x6b1014:
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006b1014: lw $a0, 0x58($sp)
    v0 = -1;                                                    // 0x006b1018: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x6b1040;                          // 0x006b101c: beq $a0, $v0, 0x6b1040
    a0 = s2;                                                    // 0x006b1020: move $a0, $s2
    v0 = *(uint32_t*)((s2) + 0x8c);                             // 0x006b1024: lwu $v0, 0x8c($s2)
    a1 = *(int64_t*)((sp) + 0x50);                              // 0x006b1028: ld $a1, 0x50($sp)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006b102c: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x6b15fc;                           // 0x006b1030: bnez $v0, 0x6b15fc
    v0 = -0x3ea;                                                // 0x006b1034: addiu $v0, $zero, -0x3ea
    a0 = s2;                                                    // 0x006b1038: move $a0, $s2
    /* nop */                                                   // 0x006b103c: nop 
label_0x6b1040:
    func_006af330();  // 6af330                                 // 0x006b1040: jal 0x6af330
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x006b1044: sw $zero, 0x40($sp)
    a0 = *(int64_t*)((sp) + 0x50);                              // 0x006b1048: ld $a0, 0x50($sp)
    v1 = sp + 0x18;                                             // 0x006b104c: addiu $v1, $sp, 0x18
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1050: lw $a1, 0x2c($sp)
    v0 = -1;                                                    // 0x006b1054: addiu $v0, $zero, -1
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x006b1058: sw $v1, 0x68($sp)
    if (s5 == 0) v0 = a0;                                       // 0x006b105c: movz $v0, $a0, $s5
    *(uint64_t*)((a1) + 0x38) = v0;                             // 0x006b1060: sd $v0, 0x38($a1)
    v1 = -1;                                                    // 0x006b1064: addiu $v1, $zero, -1
    *(uint64_t*)((a1) + 0x20) = 0;                              // 0x006b1068: sd $zero, 0x20($a1)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b106c: lw $a0, 0x84($s2)
    if (a0 == v1) goto label_0x6b1120;                          // 0x006b1070: beq $a0, $v1, 0x6b1120
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b1074: ld $s1, 0x18($sp)
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006b1078: lw $v0, 0x64($sp)
    a2 = *(int64_t*)((v0) + 0x20);                              // 0x006b107c: ld $a2, 0x20($v0)
    a1 = a2;                                                    // 0x006b1080: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1084: slt $v0, $a1, $s1
    if (v0 != 0) { a1 = *(int64_t*)((sp) + 0x50); goto label_0x6b110c; }  // 0x006b1088: bnezl $v0, 0x6b110c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b108c: ld $a1, 0x50($sp)
    v1 = *(int64_t*)((sp) + 0x50);                              // 0x006b1090: ld $v1, 0x50($sp)
    s4 = (int64_t)v1 << 0x20;                                   // 0x006b1094: dsll32 $s4, $v1, 0
    s4 = (int64_t)s4 >> 0x20;                                   // 0x006b1098: dsra32 $s4, $s4, 0
    s3 = (v1 < 1) ? 1 : 0;                                      // 0x006b109c: slti $s3, $v1, 1
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006b10a0: lw $v0, 0x78($s2)
    /* nop */                                                   // 0x006b10a4: nop 
label_0x6b10a8:
    if (v0 == 0) goto label_0x6b10f0;                           // 0x006b10a8: beqz $v0, 0x6b10f0
    v0 = 4;                                                     // 0x006b10ac: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s2) + 0xb4);                              // 0x006b10b0: lw $v1, 0xb4($s2)
    if (v1 == v0) goto label_0x6b10f0;                          // 0x006b10b4: beq $v1, $v0, 0x6b10f0
    v0 = s1 + a0;  // 64-bit                                    // 0x006b10b8: daddu $v0, $s1, $a0
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b10bc: slt $v0, $a1, $v0
    if (v0 == 0) a1 = s1;                                       // 0x006b10c0: movz $a1, $s1, $v0
    s0 = gp;                                                    // 0x006b10c4: move $s0, $gp
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x006b10c8: lw $v0, 0x80($s2)
    gp = v0;                                                    // 0x006b10cc: move $gp, $v0
    v1 = *(int32_t*)((s2) + 0x78);                              // 0x006b10d0: lw $v1, 0x78($s2)
    a0 = s2;                                                    // 0x006b10d4: move $a0, $s2
    /* call function at address in v1 */                        // 0x006b10d8: jalr $v1
    a2 = *(int32_t*)((s2) + 0x7c);                              // 0x006b10dc: lw $a2, 0x7c($s2)
    gp = s0;                                                    // 0x006b10e0: move $gp, $s0
    a0 = *(int32_t*)((sp) + 0x64);                              // 0x006b10e4: lw $a0, 0x64($sp)
    a2 = *(int64_t*)((a0) + 0x20);                              // 0x006b10e8: ld $a2, 0x20($a0)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b10ec: lw $a0, 0x84($s2)
label_0x6b10f0:
    s1 = s1 + a0;  // 64-bit                                    // 0x006b10f0: daddu $s1, $s1, $a0
    a1 = a2;                                                    // 0x006b10f4: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b10f8: slt $v0, $a1, $s1
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 0x78); goto label_0x6b10a8; }  // 0x006b10fc: beqzl $v0, 0x6b10a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1100: lw $v0, 0x78($s2)
    goto label_0x6b1130;                                        // 0x006b1104: b 0x6b1130
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b1108: sd $s1, 0x18($sp)
label_0x6b110c:
    s4 = (int64_t)a1 << 0x20;                                   // 0x006b110c: dsll32 $s4, $a1, 0
    s4 = (int64_t)s4 >> 0x20;                                   // 0x006b1110: dsra32 $s4, $s4, 0
    s3 = (a1 < 1) ? 1 : 0;                                      // 0x006b1114: slti $s3, $a1, 1
    goto label_0x6b1130;                                        // 0x006b1118: b 0x6b1130
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b111c: sd $s1, 0x18($sp)
label_0x6b1120:
    v0 = *(int64_t*)((sp) + 0x50);                              // 0x006b1120: ld $v0, 0x50($sp)
    s4 = (int64_t)v0 << 0x20;                                   // 0x006b1124: dsll32 $s4, $v0, 0
    s4 = (int64_t)s4 >> 0x20;                                   // 0x006b1128: dsra32 $s4, $s4, 0
    s3 = (v0 < 1) ? 1 : 0;                                      // 0x006b112c: slti $s3, $v0, 1
label_0x6b1130:
    v0 = *(int32_t*)(sp);                                       // 0x006b1130: lw $v0, 0($sp)
    s7 = s4;                                                    // 0x006b1134: move $s7, $s4
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006b1138: lw $v1, 0x30($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006b113c: lw $a0, 0x24($sp)
    if (s3 != 0) s7 = v1;                                       // 0x006b1140: movn $s7, $v1, $s3
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x006b1144: sw $zero, 0x28($sp)
    v0 = v0 - a0;                                               // 0x006b1148: subu $v0, $v0, $a0
    if (s5 != 0) goto label_0x6b1334;                           // 0x006b114c: bnez $s5, 0x6b1334
    s3 = s6 - v0;                                               // 0x006b1150: subu $s3, $s6, $v0
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x006b1154: lw $a1, 0x58($sp)
    v0 = -1;                                                    // 0x006b1158: addiu $v0, $zero, -1
    if (a1 != v0) goto label_0x6b1178;                          // 0x006b115c: bne $a1, $v0, 0x6b1178
    v0 = *(int64_t*)((sp) + 0x50);                              // 0x006b1160: ld $v0, 0x50($sp)
    func_006b97c0();  // 6b97c0                                 // 0x006b1164: jal 0x6b97c0
    a0 = s7;                                                    // 0x006b1168: move $a0, $s7
    if (v0 == 0) goto label_0x6b15f8;                           // 0x006b116c: beqz $v0, 0x6b15f8
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006b1170: sw $v0, 0x28($sp)
    v0 = *(int64_t*)((sp) + 0x50);                              // 0x006b1174: ld $v0, 0x50($sp)
label_0x6b1178:
    if (v0 <= 0) goto label_0x6b11f4;                           // 0x006b1178: blez $v0, 0x6b11f4
    s1 = s3;                                                    // 0x006b117c: move $s1, $s3
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006b1180: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x6b11f4;                           // 0x006b1184: bnez $v0, 0x6b11f4
    v1 = *(int32_t*)((sp) + 0x58);                              // 0x006b1188: lw $v1, 0x58($sp)
    v0 = -1;                                                    // 0x006b118c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x6b11d8;                          // 0x006b1190: beq $v1, $v0, 0x6b11d8
    *(uint32_t*)((sp) + 0x40) = s4;                             // 0x006b1194: sw $s4, 0x40($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006b1198: lw $a1, 0($sp)
    v0 = *(int32_t*)((s2) + 0xd0);                              // 0x006b119c: lw $v0, 0xd0($s2)
    s0 = gp;                                                    // 0x006b11a0: move $s0, $gp
    v1 = *(int32_t*)((s2) + 0xd4);                              // 0x006b11a4: lw $v1, 0xd4($s2)
    gp = v1;                                                    // 0x006b11a8: move $gp, $v1
    a3 = *(int32_t*)((s2) + 0x17c);                             // 0x006b11ac: lw $a3, 0x17c($s2)
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006b11b0: lw $a0, 0x58($sp)
    /* call function at address in v0 */                        // 0x006b11b4: jalr $v0
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006b11b8: lw $a2, 0x40($sp)
    gp = s0;                                                    // 0x006b11bc: move $gp, $s0
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006b11c0: lw $a0, 0x40($sp)
    if (a0 == v0) goto label_0x6b11e8;                          // 0x006b11c4: beq $a0, $v0, 0x6b11e8
    v0 = -0x3f6;                                                // 0x006b11c8: addiu $v0, $zero, -0x3f6
    goto label_0x6b1c7c;                                        // 0x006b11cc: b 0x6b1c7c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b11d0: sw $v0, 0x20($s2)
    /* nop */                                                   // 0x006b11d4: nop 
label_0x6b11d8:
    a1 = *(int32_t*)(sp);                                       // 0x006b11d8: lw $a1, 0($sp)
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006b11dc: lw $a0, 0x28($sp)
    func_00107ab8();  // 107ab8                                 // 0x006b11e0: jal 0x107ab8
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006b11e4: lw $a2, 0x40($sp)
label_0x6b11e8:
    a1 = *(int64_t*)((sp) + 0x50);                              // 0x006b11e8: ld $a1, 0x50($sp)
    goto label_0x6b1b40;                                        // 0x006b11ec: b 0x6b1b40
    fp = a1 - s1;  // 64-bit                                    // 0x006b11f0: dsubu $fp, $a1, $s1
label_0x6b11f4:
    if (s3 <= 0) goto label_0x6b12f4;                           // 0x006b11f4: blez $s3, 0x6b12f4
    v1 = (int64_t)s3 << 0x20;                                   // 0x006b11f8: dsll32 $v1, $s3, 0
    *(uint32_t*)((sp) + 0x40) = s3;                             // 0x006b11fc: sw $s3, 0x40($sp)
    a0 = -1;                                                    // 0x006b1200: addiu $a0, $zero, -1
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1204: lw $a1, 0x2c($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b1208: ld $s1, 0x18($sp)
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006b120c: dsrl32 $v1, $v1, 0
    v0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1210: lw $v0, 0x84($s2)
    if (v0 == a0) goto label_0x6b12a4;                          // 0x006b1214: beq $v0, $a0, 0x6b12a4
    *(uint64_t*)((a1) + 0x20) = v1;                             // 0x006b1218: sd $v1, 0x20($a1)
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006b121c: lw $v0, 0x64($sp)
    a2 = *(int64_t*)((v0) + 0x20);                              // 0x006b1220: ld $a2, 0x20($v0)
    a1 = a2;                                                    // 0x006b1224: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1228: slt $v0, $a1, $s1
    if (v0 != 0) goto label_0x6b12a0;                           // 0x006b122c: bnez $v0, 0x6b12a0
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x006b1230: lw $a0, 0x68($sp)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1234: lw $a0, 0x84($s2)
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006b1238: lw $v0, 0x78($s2)
    /* nop */                                                   // 0x006b123c: nop 
label_0x6b1240:
    if (v0 == 0) goto label_0x6b1288;                           // 0x006b1240: beqz $v0, 0x6b1288
    v0 = 4;                                                     // 0x006b1244: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s2) + 0xb4);                              // 0x006b1248: lw $v1, 0xb4($s2)
    if (v1 == v0) goto label_0x6b1288;                          // 0x006b124c: beq $v1, $v0, 0x6b1288
    v0 = s1 + a0;  // 64-bit                                    // 0x006b1250: daddu $v0, $s1, $a0
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b1254: slt $v0, $a1, $v0
    if (v0 == 0) a1 = s1;                                       // 0x006b1258: movz $a1, $s1, $v0
    s0 = gp;                                                    // 0x006b125c: move $s0, $gp
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x006b1260: lw $v0, 0x80($s2)
    gp = v0;                                                    // 0x006b1264: move $gp, $v0
    v1 = *(int32_t*)((s2) + 0x78);                              // 0x006b1268: lw $v1, 0x78($s2)
    a0 = s2;                                                    // 0x006b126c: move $a0, $s2
    /* call function at address in v1 */                        // 0x006b1270: jalr $v1
    a2 = *(int32_t*)((s2) + 0x7c);                              // 0x006b1274: lw $a2, 0x7c($s2)
    gp = s0;                                                    // 0x006b1278: move $gp, $s0
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x006b127c: lw $v1, 0x64($sp)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1280: lw $a0, 0x84($s2)
    a2 = *(int64_t*)((v1) + 0x20);                              // 0x006b1284: ld $a2, 0x20($v1)
label_0x6b1288:
    s1 = s1 + a0;  // 64-bit                                    // 0x006b1288: daddu $s1, $s1, $a0
    a1 = a2;                                                    // 0x006b128c: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1290: slt $v0, $a1, $s1
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 0x78); goto label_0x6b1240; }  // 0x006b1294: beqzl $v0, 0x6b1240
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1298: lw $v0, 0x78($s2)
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x006b129c: lw $a0, 0x68($sp)
label_0x6b12a0:
    *(uint64_t*)(a0) = s1;                                      // 0x006b12a0: sd $s1, 0($a0)
label_0x6b12a4:
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x006b12a4: lw $a1, 0x58($sp)
    v0 = -1;                                                    // 0x006b12a8: addiu $v0, $zero, -1
    if (a1 == v0) goto label_0x6b12e8;                          // 0x006b12ac: beq $a1, $v0, 0x6b12e8
    a1 = *(int32_t*)(sp);                                       // 0x006b12b0: lw $a1, 0($sp)
    v0 = *(int32_t*)((s2) + 0xd0);                              // 0x006b12b4: lw $v0, 0xd0($s2)
    s0 = gp;                                                    // 0x006b12b8: move $s0, $gp
    v1 = *(int32_t*)((s2) + 0xd4);                              // 0x006b12bc: lw $v1, 0xd4($s2)
    gp = v1;                                                    // 0x006b12c0: move $gp, $v1
    a3 = *(int32_t*)((s2) + 0x17c);                             // 0x006b12c4: lw $a3, 0x17c($s2)
    a2 = s3;                                                    // 0x006b12c8: move $a2, $s3
    /* call function at address in v0 */                        // 0x006b12cc: jalr $v0
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006b12d0: lw $a0, 0x58($sp)
    gp = s0;                                                    // 0x006b12d4: move $gp, $s0
    if (s3 == v0) goto label_0x6b12f4;                          // 0x006b12d8: beq $s3, $v0, 0x6b12f4
    v0 = -0x3f6;                                                // 0x006b12dc: addiu $v0, $zero, -0x3f6
    goto label_0x6b1c7c;                                        // 0x006b12e0: b 0x6b1c7c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b12e4: sw $v0, 0x20($s2)
label_0x6b12e8:
    a2 = s3;                                                    // 0x006b12e8: move $a2, $s3
    func_00107ab8();  // 107ab8                                 // 0x006b12ec: jal 0x107ab8
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006b12f0: lw $a0, 0x28($sp)
label_0x6b12f4:
    v0 = 0xffff << 16;                                          // 0x006b12f4: lui $v0, 0xffff
    v1 = *(int32_t*)((s2) + 0x8c);                              // 0x006b12f8: lw $v1, 0x8c($s2)
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006b12fc: ori $v0, $v0, 0xffff
    if (v1 == v0) goto label_0x6b1320;                          // 0x006b1300: beq $v1, $v0, 0x6b1320
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006b1304: ld $fp, 0x50($sp)
    if (fp > 0) { fp = fp - s3;  // 64-bit goto label_0x6b18e0; }  // 0x006b1308: bgtzl $fp, 0x6b18e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b130c: dsubu $fp, $fp, $s3
    v0 = (int64_t)v1 << 0x20;                                   // 0x006b1310: dsll32 $v0, $v1, 0
    fp = (uint64_t)v0 >> 0x20;                                  // 0x006b1314: dsrl32 $fp, $v0, 0
    goto label_0x6b18dc;                                        // 0x006b1318: b 0x6b18dc
    fp = fp - s3;  // 64-bit                                    // 0x006b131c: dsubu $fp, $fp, $s3
label_0x6b1320:
    v0 = *(int64_t*)((sp) + 0x50);                              // 0x006b1320: ld $v0, 0x50($sp)
    if (v0 <= 0) goto label_0x6b18dc;                           // 0x006b1324: blez $v0, 0x6b18dc
    fp = -1;                                                    // 0x006b1328: addiu $fp, $zero, -1
    goto label_0x6b18dc;                                        // 0x006b132c: b 0x6b18dc
    fp = v0 - s3;  // 64-bit                                    // 0x006b1330: dsubu $fp, $v0, $s3
label_0x6b1334:
    fp = 0;                                                     // 0x006b1334: move $fp, $zero
    v0 = 0x71 << 16;                                            // 0x006b1338: lui $v0, 0x71
label_0x6b133c:
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006b133c: sw $zero, 4($sp)
    s1 = *(int8_t*)((v0) + -0x6fa8);                            // 0x006b1340: lb $s1, -0x6fa8($v0)
    s0 = 0;                                                     // 0x006b1344: move $s0, $zero
    goto label_0x6b1418;                                        // 0x006b1348: b 0x6b1418
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006b134c: sw $zero, 8($sp)
label_0x6b1350:
    if (v1 == v0) goto label_0x6b1c74;                          // 0x006b1350: beq $v1, $v0, 0x6b1c74
    v0 = 3;                                                     // 0x006b1354: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6b15fc;                          // 0x006b1358: bne $v1, $v0, 0x6b15fc
    v0 = -0x3ea;                                                // 0x006b135c: addiu $v0, $zero, -0x3ea
    v0 = *(int32_t*)(sp);                                       // 0x006b1360: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006b1364: lw $a0, 8($sp)
    v0 = v0 + s3;                                               // 0x006b1368: addu $v0, $v0, $s3
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006b136c: lw $a1, 0x20($sp)
    v1 = *(int8_t*)(v0);                                        // 0x006b1370: lb $v1, 0($v0)
    a0 = a0 + a1;                                               // 0x006b1374: addu $a0, $a0, $a1
    v1 = v1 ^ s1;                                               // 0x006b1378: xor $v1, $v1, $s1
    *(uint32_t*)((sp) + 8) = a0;                                // 0x006b137c: sw $a0, 8($sp)
    s0 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b1380: sltiu $s0, $v1, 1
    /* nop */                                                   // 0x006b1384: nop 
label_0x6b1388:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006b1388: lw $a0, 0x24($sp)
    v0 = -1;                                                    // 0x006b138c: addiu $v0, $zero, -1
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006b1390: lw $v1, 0xc($s2)
    if (v1 == v0) goto label_0x6b13d8;                          // 0x006b1394: beq $v1, $v0, 0x6b13d8
    *(uint32_t*)(sp) = a0;                                      // 0x006b1398: sw $a0, 0($sp)
    func_006af338();  // 6af338                                 // 0x006b139c: jal 0x6af338
    a0 = s2;                                                    // 0x006b13a0: move $a0, $s2
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006b13a4: lw $v1, 0xc($s2)
    a3 = v1 - v0;                                               // 0x006b13a8: subu $a3, $v1, $v0
    if (a3 > 0) goto label_0x6b13e0;                            // 0x006b13ac: bgtz $a3, 0x6b13e0
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b13b0: lw $a1, 0x24($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b13b4: lw $a0, 4($sp)
    if (a0 == 0) goto label_0x6b13d0;                           // 0x006b13b8: beqz $a0, 0x6b13d0
    v0 = -0x3ed;                                                // 0x006b13bc: addiu $v0, $zero, -0x3ed
    func_006b97f8();  // 6b97f8                                 // 0x006b13c0: jal 0x6b97f8
    /* nop */                                                   // 0x006b13c4: nop 
    v0 = -0x3ed;                                                // 0x006b13c8: addiu $v0, $zero, -0x3ed
    /* nop */                                                   // 0x006b13cc: nop 
label_0x6b13d0:
    goto label_0x6b1c7c;                                        // 0x006b13d0: b 0x6b1c7c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b13d4: sw $v0, 0x20($s2)
label_0x6b13d8:
    a3 = -1;                                                    // 0x006b13d8: addiu $a3, $zero, -1
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b13dc: lw $a1, 0x24($sp)
label_0x6b13e0:
    a0 = s2;                                                    // 0x006b13e0: move $a0, $s2
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006b13e4: lw $a2, 0x30($sp)
    func_006b5050();  // 6b5050                                 // 0x006b13e8: jal 0x6b5050
    t0 = 1;                                                     // 0x006b13ec: addiu $t0, $zero, 1
    s6 = v0;                                                    // 0x006b13f0: move $s6, $v0
    if (s6 > 0) goto label_0x6b1418;                            // 0x006b13f4: bgtz $s6, 0x6b1418
    s3 = s6;                                                    // 0x006b13f8: move $s3, $s6
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b13fc: lw $a0, 4($sp)
    if (a0 == 0) goto label_0x6b1c7c;                           // 0x006b1400: beqz $a0, 0x6b1c7c
    /* nop */                                                   // 0x006b1404: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b1408: jal 0x6b97f8
    /* nop */                                                   // 0x006b140c: nop 
    goto label_0x6b1c7c;                                        // 0x006b1410: b 0x6b1c7c
    /* nop */                                                   // 0x006b1414: nop 
label_0x6b1418:
    if (s3 <= 0) goto label_0x6b1388;                           // 0x006b1418: blez $s3, 0x6b1388
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006b141c: lw $a1, 8($sp)
    t1 = s0;                                                    // 0x006b1420: move $t1, $s0
    a2 = *(int32_t*)(sp);                                       // 0x006b1424: lw $a2, 0($sp)
    a3 = s3;                                                    // 0x006b1428: move $a3, $s3
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006b142c: lw $a0, 0x5c($sp)
    func_006b0190();  // 6b0190                                 // 0x006b1430: jal 0x6b0190
    t0 = sp + 0x20;                                             // 0x006b1434: addiu $t0, $sp, 0x20
    v1 = v0;                                                    // 0x006b1438: move $v1, $v0
    v0 = 1;                                                     // 0x006b143c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6b1350;                          // 0x006b1440: bne $v1, $v0, 0x6b1350
    v0 = 2;                                                     // 0x006b1444: addiu $v0, $zero, 2
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006b1448: lw $v1, 8($sp)
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006b144c: lw $a0, 0x20($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006b1450: lw $v0, 0($sp)
    v1 = v1 + a0;                                               // 0x006b1454: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x006b1458: addu $v0, $v0, $a0
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006b145c: sw $v1, 8($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x006b1460: sw $v0, 0($sp)
    s3 = s3 - a0;                                               // 0x006b1464: subu $s3, $s3, $a0
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b1468: lw $a0, 4($sp)
    func_0010a990();  // 10a990                                 // 0x006b146c: jal 0x10a990
    a1 = 0x3b;                                                  // 0x006b1470: addiu $a1, $zero, 0x3b
    a2 = v0;                                                    // 0x006b1474: move $a2, $v0
    if (a2 != 0) { *(uint8_t*)(a2) = 0; goto label_0x6b1480; }  // 0x006b1478: bnezl $a2, 0x6b1480
    /* (delay slot executed only when the branch above is taken) */  // 0x006b147c: sb $zero, 0($a2)
label_0x6b1480:
    func_006af408();  // 6af408                                 // 0x006b1480: jal 0x6af408
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b1484: lw $a0, 4($sp)
    a2 = v0;                                                    // 0x006b1488: move $a2, $v0
    v1 = 0x30;                                                  // 0x006b148c: addiu $v1, $zero, 0x30
    v0 = *(int8_t*)(a2);                                        // 0x006b1490: lb $v0, 0($a2)
    if (v0 != v1) { s1 = 0; goto label_0x6b1510; }              // 0x006b1494: bnel $v0, $v1, 0x6b1510
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1498: move $s1, $zero
    func_006b97f8();  // 6b97f8                                 // 0x006b149c: jal 0x6b97f8
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b14a0: lw $a0, 4($sp)
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006b14a4: lw $a2, 0x30($sp)
    a3 = s3;                                                    // 0x006b14a8: move $a3, $s3
    t1 = *(int32_t*)((sp) + 0x5c);                              // 0x006b14ac: lw $t1, 0x5c($sp)
    a0 = s2;                                                    // 0x006b14b0: move $a0, $s2
    t2 = *(int32_t*)((sp) + 0x60);                              // 0x006b14b4: lw $t2, 0x60($sp)
    t0 = sp;                                                    // 0x006b14b8: move $t0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b14bc: lw $a1, 0x24($sp)
    func_006b0620();  // 6b0620                                 // 0x006b14c0: jal 0x6b0620
    t3 = 0;                                                     // 0x006b14c4: move $t3, $zero
    s6 = v0;                                                    // 0x006b14c8: move $s6, $v0
    if (s6 < 0) goto label_0x6b1c7c;                            // 0x006b14cc: bltz $s6, 0x6b1c7c
    /* nop */                                                   // 0x006b14d0: nop 
    func_006af340();  // 6af340                                 // 0x006b14d4: jal 0x6af340
    a0 = s2;                                                    // 0x006b14d8: move $a0, $s2
    if (v0 == 0) goto label_0x6b1508;                           // 0x006b14dc: beqz $v0, 0x6b1508
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b14e0: lw $a0, 4($sp)
    if (a0 == 0) goto label_0x6b14f4;                           // 0x006b14e4: beqz $a0, 0x6b14f4
    /* nop */                                                   // 0x006b14e8: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b14ec: jal 0x6b97f8
    /* nop */                                                   // 0x006b14f0: nop 
label_0x6b14f4:
    func_006b97f8();  // 6b97f8                                 // 0x006b14f4: jal 0x6b97f8
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006b14f8: lw $a0, 0x24($sp)
    v0 = -0x3f3;                                                // 0x006b14fc: addiu $v0, $zero, -0x3f3
    goto label_0x6b1c8c;                                        // 0x006b1500: b 0x6b1c8c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b1504: sw $v0, 0x20($s2)
label_0x6b1508:
    goto label_0x6b1b40;                                        // 0x006b1508: b 0x6b1b40
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006b150c: sw $zero, 4($sp)
label_0x6b1510:
    goto label_0x6b1564;                                        // 0x006b1510: b 0x6b1564
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006b1514: lw $a3, 4($sp)
label_0x6b1518:
    v0 = v1 & 0xff;                                             // 0x006b1518: andi $v0, $v1, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b151c: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6b1530;                           // 0x006b1520: beqz $v0, 0x6b1530
    a2 = a2 + 1;                                                // 0x006b1524: addiu $a2, $a2, 1
    goto label_0x6b155c;                                        // 0x006b1528: b 0x6b155c
    a1 = v1;                                                    // 0x006b152c: move $a1, $v1
label_0x6b1530:
    v0 = a0 + -0x41;                                            // 0x006b1530: addiu $v0, $a0, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b1534: sltiu $v0, $v0, 6
    if (v0 != 0) goto label_0x6b155c;                           // 0x006b1538: bnez $v0, 0x6b155c
    a1 = a0 + -0x37;                                            // 0x006b153c: addiu $a1, $a0, -0x37
    v0 = a0 + -0x61;                                            // 0x006b1540: addiu $v0, $a0, -0x61
    v1 = 5;                                                     // 0x006b1544: addiu $v1, $zero, 5
    v0 = v0 & 0xff;                                             // 0x006b1548: andi $v0, $v0, 0xff
    a0 = a0 + -0x57;                                            // 0x006b154c: addiu $a0, $a0, -0x57
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006b1550: sltu $v1, $v1, $v0
    a1 = -1;                                                    // 0x006b1554: addiu $a1, $zero, -1
    if (v1 == 0) a1 = a0;                                       // 0x006b1558: movz $a1, $a0, $v1
label_0x6b155c:
    v0 = s1 << 4;                                               // 0x006b155c: sll $v0, $s1, 4
    s1 = v0 + a1;                                               // 0x006b1560: addu $s1, $v0, $a1
label_0x6b1564:
    v1 = *(uint8_t*)(a2);                                       // 0x006b1564: lbu $v1, 0($a2)
    a1 = 0;                                                     // 0x006b1568: move $a1, $zero
    v0 = v1 + -0x30;                                            // 0x006b156c: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b1570: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6b159c;                           // 0x006b1574: bnez $v0, 0x6b159c
    a0 = v1;                                                    // 0x006b1578: move $a0, $v1
    v0 = v1 + -0x41;                                            // 0x006b157c: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b1580: sltiu $v0, $v0, 6
    if (v0 != 0) { a1 = 1; goto label_0x6b15a0; }               // 0x006b1584: bnezl $v0, 0x6b15a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1588: addiu $a1, $zero, 1
    v0 = v1 + -0x61;                                            // 0x006b158c: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b1590: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6b15a0;                           // 0x006b1594: beqz $v0, 0x6b15a0
    /* nop */                                                   // 0x006b1598: nop 
label_0x6b159c:
    a1 = 1;                                                     // 0x006b159c: addiu $a1, $zero, 1
label_0x6b15a0:
    if (a1 != 0) goto label_0x6b1518;                           // 0x006b15a0: bnez $a1, 0x6b1518
    v1 = v1 + -0x30;                                            // 0x006b15a4: addiu $v1, $v1, -0x30
    func_006b97f8();  // 6b97f8                                 // 0x006b15a8: jal 0x6b97f8
    a0 = a3;                                                    // 0x006b15ac: move $a0, $a3
    if (s1 == 0) goto label_0x6b1b34;                           // 0x006b15b0: beqz $s1, 0x6b1b34
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006b15b4: sw $zero, 4($sp)
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006b15b8: lw $v0, 0x40($sp)
    v1 = *(int32_t*)((s2) + 0x8c);                              // 0x006b15bc: lw $v1, 0x8c($s2)
    s5 = v0 + s1;                                               // 0x006b15c0: addu $s5, $v0, $s1
    v0 = ((unsigned)v1 < (unsigned)s5) ? 1 : 0;                 // 0x006b15c4: sltu $v0, $v1, $s5
    if (v0 == 0) goto label_0x6b15e4;                           // 0x006b15c8: beqz $v0, 0x6b15e4
    s0 = s1 + 2;                                                // 0x006b15cc: addiu $s0, $s1, 2
    v0 = 0xffff << 16;                                          // 0x006b15d0: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006b15d4: ori $v0, $v0, 0xffff
    if (v1 != v0) goto label_0x6b1714;                          // 0x006b15d8: bne $v1, $v0, 0x6b1714
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b15dc: lw $v1, 0x2c($sp)
    s0 = s1 + 2;                                                // 0x006b15e0: addiu $s0, $s1, 2
label_0x6b15e4:
    func_006b97c0();  // 6b97c0                                 // 0x006b15e4: jal 0x6b97c0
    a0 = s0;                                                    // 0x006b15e8: move $a0, $s0
    s4 = v0;                                                    // 0x006b15ec: move $s4, $v0
    if (s4 != 0) goto label_0x6b1604;                           // 0x006b15f0: bnez $s4, 0x6b1604
    v0 = ((unsigned)s3 < (unsigned)s0) ? 1 : 0;                 // 0x006b15f4: sltu $v0, $s3, $s0
label_0x6b15f8:
    v0 = -0x3ea;                                                // 0x006b15f8: addiu $v0, $zero, -0x3ea
label_0x6b15fc:
    goto label_0x6b1c7c;                                        // 0x006b15fc: b 0x6b1c7c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b1600: sw $v0, 0x20($s2)
label_0x6b1604:
    if (v0 == 0) goto label_0x6b167c;                           // 0x006b1604: beqz $v0, 0x6b167c
    v0 = s3 + -2;                                               // 0x006b1608: addiu $v0, $s3, -2
    if (s3 <= 0) goto label_0x6b1620;                           // 0x006b160c: blez $s3, 0x6b1620
    a1 = *(int32_t*)(sp);                                       // 0x006b1610: lw $a1, 0($sp)
    a0 = s4;                                                    // 0x006b1614: move $a0, $s4
    func_00107ab8();  // 107ab8                                 // 0x006b1618: jal 0x107ab8
    a2 = s3;                                                    // 0x006b161c: move $a2, $s3
label_0x6b1620:
    a2 = s3 + -2;                                               // 0x006b1620: addiu $a2, $s3, -2
    a1 = s4 + s3;                                               // 0x006b1624: addu $a1, $s4, $s3
    a2 = s1 - a2;                                               // 0x006b1628: subu $a2, $s1, $a2
    a0 = s2;                                                    // 0x006b162c: move $a0, $s2
    a3 = 0;                                                     // 0x006b1630: move $a3, $zero
    func_006b0bf0();  // 6b0bf0                                 // 0x006b1634: jal 0x6b0bf0
    t0 = sp + 0x18;                                             // 0x006b1638: addiu $t0, $sp, 0x18
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b163c: lw $a0, 0x2c($sp)
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006b1640: lw $v1, 0x28($a0)
    if (v1 != 0) goto label_0x6b1b40;                           // 0x006b1644: bnez $v1, 0x6b1b40
    s6 = v0;                                                    // 0x006b1648: move $s6, $v0
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b164c: lw $a1, 0x24($sp)
    s3 = 0;                                                     // 0x006b1650: move $s3, $zero
    if (s6 > 0) goto label_0x6b169c;                            // 0x006b1654: bgtz $s6, 0x6b169c
    *(uint32_t*)(sp) = a1;                                      // 0x006b1658: sw $a1, 0($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b165c: jal 0x6b97f8
    a0 = s4;                                                    // 0x006b1660: move $a0, $s4
    func_006af340();  // 6af340                                 // 0x006b1664: jal 0x6af340
    a0 = s2;                                                    // 0x006b1668: move $a0, $s2
    if (v0 == 0) goto label_0x6b1b40;                           // 0x006b166c: beqz $v0, 0x6b1b40
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1670: lw $v1, 0x2c($sp)
    goto label_0x6b1718;                                        // 0x006b1674: b 0x6b1718
    v0 = 1;                                                     // 0x006b1678: addiu $v0, $zero, 1
label_0x6b167c:
    a1 = *(int32_t*)(sp);                                       // 0x006b167c: lw $a1, 0($sp)
    s3 = v0 - s1;                                               // 0x006b1680: subu $s3, $v0, $s1
    a0 = s4;                                                    // 0x006b1684: move $a0, $s4
    func_00107ab8();  // 107ab8                                 // 0x006b1688: jal 0x107ab8
    a2 = s0;                                                    // 0x006b168c: move $a2, $s0
    v1 = *(int32_t*)(sp);                                       // 0x006b1690: lw $v1, 0($sp)
    v1 = v1 + s0;                                               // 0x006b1694: addu $v1, $v1, $s0
    *(uint32_t*)(sp) = v1;                                      // 0x006b1698: sw $v1, 0($sp)
label_0x6b169c:
    v0 = *(int32_t*)((s2) + 0x120);                             // 0x006b169c: lw $v0, 0x120($s2)
    if (v0 == 0) goto label_0x6b16d8;                           // 0x006b16a0: beqz $v0, 0x6b16d8
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006b16a4: lw $a0, 0x58($sp)
    s0 = gp;                                                    // 0x006b16a8: move $s0, $gp
    v0 = *(int32_t*)((s2) + 0x128);                             // 0x006b16ac: lw $v0, 0x128($s2)
    gp = v0;                                                    // 0x006b16b0: move $gp, $v0
    v1 = *(int32_t*)((s2) + 0x120);                             // 0x006b16b4: lw $v1, 0x120($s2)
    a1 = s4;                                                    // 0x006b16b8: move $a1, $s4
    a3 = *(int32_t*)((s2) + 0x124);                             // 0x006b16bc: lw $a3, 0x124($s2)
    a2 = s1;                                                    // 0x006b16c0: move $a2, $s1
    /* call function at address in v1 */                        // 0x006b16c4: jalr $v1
    a0 = s2;                                                    // 0x006b16c8: move $a0, $s2
    gp = s0;                                                    // 0x006b16cc: move $gp, $s0
    goto label_0x6b133c;                                        // 0x006b16d0: b 0x6b133c
    v0 = 0x71 << 16;                                            // 0x006b16d4: lui $v0, 0x71
label_0x6b16d8:
    s7 = -1;                                                    // 0x006b16d8: addiu $s7, $zero, -1
    if (a0 != s7) { v0 = *(int32_t*)((s2) + 0xd0); goto label_0x6b17e4; }  // 0x006b16dc: bnel $a0, $s7, 0x6b17e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b16e0: lw $v0, 0xd0($s2)
    a1 = *(int32_t*)((sp) + 0x40);                              // 0x006b16e4: lw $a1, 0x40($sp)
    if (a1 != 0) goto label_0x6b1700;                           // 0x006b16e8: bnez $a1, 0x6b1700
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006b16ec: lw $a0, 0x28($sp)
    func_006b97c0();  // 6b97c0                                 // 0x006b16f0: jal 0x6b97c0
    a0 = s1;                                                    // 0x006b16f4: move $a0, $s1
    goto label_0x6b1720;                                        // 0x006b16f8: b 0x6b1720
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006b16fc: sw $v0, 0x28($sp)
label_0x6b1700:
    func_006b9830();  // 6b9830                                 // 0x006b1700: jal 0x6b9830
    a1 = s5;                                                    // 0x006b1704: move $a1, $s5
    if (v0 != 0) { *(uint32_t*)((sp) + 0x28) = v0; goto label_0x6b1720; }  // 0x006b1708: bnezl $v0, 0x6b1720
    /* (delay slot executed only when the branch above is taken) */  // 0x006b170c: sw $v0, 0x28($sp)
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1710: lw $v1, 0x2c($sp)
label_0x6b1714:
    v0 = 1;                                                     // 0x006b1714: addiu $v0, $zero, 1
label_0x6b1718:
    goto label_0x6b1b40;                                        // 0x006b1718: b 0x6b1b40
    *(uint32_t*)((v1) + 0x28) = v0;                             // 0x006b171c: sw $v0, 0x28($v1)
label_0x6b1720:
    a1 = *(int32_t*)((sp) + 0x28);                              // 0x006b1720: lw $a1, 0x28($sp)
    a2 = s1;                                                    // 0x006b1724: move $a2, $s1
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006b1728: lw $v0, 0x40($sp)
    a0 = a1 + v0;                                               // 0x006b172c: addu $a0, $a1, $v0
    *(uint32_t*)((sp) + 0x40) = s5;                             // 0x006b1730: sw $s5, 0x40($sp)
    func_00107ab8();  // 107ab8                                 // 0x006b1734: jal 0x107ab8
    a1 = s4;                                                    // 0x006b1738: move $a1, $s4
    s5 = *(int32_t*)((sp) + 0x40);                              // 0x006b173c: lw $s5, 0x40($sp)
    v0 = -1;                                                    // 0x006b1740: addiu $v0, $zero, -1
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1744: lw $a1, 0x2c($sp)
    v1 = (int64_t)s5 << 0x20;                                   // 0x006b1748: dsll32 $v1, $s5, 0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b174c: ld $s1, 0x18($sp)
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006b1750: dsrl32 $v1, $v1, 0
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1754: lw $a0, 0x84($s2)
    if (a0 == v0) goto label_0x6b18cc;                          // 0x006b1758: beq $a0, $v0, 0x6b18cc
    *(uint64_t*)((a1) + 0x20) = v1;                             // 0x006b175c: sd $v1, 0x20($a1)
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006b1760: lw $v0, 0x64($sp)
    a2 = *(int64_t*)((v0) + 0x20);                              // 0x006b1764: ld $a2, 0x20($v0)
    a1 = a2;                                                    // 0x006b1768: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b176c: slt $v0, $a1, $s1
    if (v0 != 0) { a0 = *(int32_t*)((sp) + 0x68); goto label_0x6b18c8; }  // 0x006b1770: bnezl $v0, 0x6b18c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1774: lw $a0, 0x68($sp)
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006b1778: lw $v0, 0x78($s2)
    /* nop */                                                   // 0x006b177c: nop 
label_0x6b1780:
    if (v0 == 0) goto label_0x6b17c8;                           // 0x006b1780: beqz $v0, 0x6b17c8
    v0 = 4;                                                     // 0x006b1784: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s2) + 0xb4);                              // 0x006b1788: lw $v1, 0xb4($s2)
    if (v1 == v0) goto label_0x6b17c8;                          // 0x006b178c: beq $v1, $v0, 0x6b17c8
    v0 = s1 + a0;  // 64-bit                                    // 0x006b1790: daddu $v0, $s1, $a0
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b1794: slt $v0, $a1, $v0
    if (v0 == 0) a1 = s1;                                       // 0x006b1798: movz $a1, $s1, $v0
    s0 = gp;                                                    // 0x006b179c: move $s0, $gp
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x006b17a0: lw $v0, 0x80($s2)
    gp = v0;                                                    // 0x006b17a4: move $gp, $v0
    v1 = *(int32_t*)((s2) + 0x78);                              // 0x006b17a8: lw $v1, 0x78($s2)
    a0 = s2;                                                    // 0x006b17ac: move $a0, $s2
    /* call function at address in v1 */                        // 0x006b17b0: jalr $v1
    a2 = *(int32_t*)((s2) + 0x7c);                              // 0x006b17b4: lw $a2, 0x7c($s2)
    gp = s0;                                                    // 0x006b17b8: move $gp, $s0
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x006b17bc: lw $v1, 0x64($sp)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b17c0: lw $a0, 0x84($s2)
    a2 = *(int64_t*)((v1) + 0x20);                              // 0x006b17c4: ld $a2, 0x20($v1)
label_0x6b17c8:
    s1 = s1 + a0;  // 64-bit                                    // 0x006b17c8: daddu $s1, $s1, $a0
    a1 = a2;                                                    // 0x006b17cc: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b17d0: slt $v0, $a1, $s1
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 0x78); goto label_0x6b1780; }  // 0x006b17d4: beqzl $v0, 0x6b1780
    /* (delay slot executed only when the branch above is taken) */  // 0x006b17d8: lw $v0, 0x78($s2)
    goto label_0x6b18c8;                                        // 0x006b17dc: b 0x6b18c8
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x006b17e0: lw $a0, 0x68($sp)
label_0x6b17e4:
    s0 = gp;                                                    // 0x006b17e4: move $s0, $gp
    v1 = *(int32_t*)((s2) + 0xd4);                              // 0x006b17e8: lw $v1, 0xd4($s2)
    gp = v1;                                                    // 0x006b17ec: move $gp, $v1
    a3 = *(int32_t*)((s2) + 0x17c);                             // 0x006b17f0: lw $a3, 0x17c($s2)
    a1 = s4;                                                    // 0x006b17f4: move $a1, $s4
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006b17f8: lw $a0, 0x58($sp)
    /* call function at address in v0 */                        // 0x006b17fc: jalr $v0
    a2 = s1;                                                    // 0x006b1800: move $a2, $s1
    gp = s0;                                                    // 0x006b1804: move $gp, $s0
    if (s1 == v0) { *(uint32_t*)((sp) + 0x40) = s5; goto label_0x6b1828; }  // 0x006b1808: beql $s1, $v0, 0x6b1828
    /* (delay slot executed only when the branch above is taken) */  // 0x006b180c: sw $s5, 0x40($sp)
    func_006b97f8();  // 6b97f8                                 // 0x006b1810: jal 0x6b97f8
    a0 = s4;                                                    // 0x006b1814: move $a0, $s4
    v0 = -0x3f6;                                                // 0x006b1818: addiu $v0, $zero, -0x3f6
    goto label_0x6b1c7c;                                        // 0x006b181c: b 0x6b1c7c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b1820: sw $v0, 0x20($s2)
    /* nop */                                                   // 0x006b1824: nop 
label_0x6b1828:
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1828: lw $a1, 0x2c($sp)
    v0 = (int64_t)s5 << 0x20;                                   // 0x006b182c: dsll32 $v0, $s5, 0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b1830: ld $s1, 0x18($sp)
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006b1834: dsrl32 $v0, $v0, 0
    v1 = *(int32_t*)((s2) + 0x84);                              // 0x006b1838: lw $v1, 0x84($s2)
    if (v1 == s7) goto label_0x6b18cc;                          // 0x006b183c: beq $v1, $s7, 0x6b18cc
    *(uint64_t*)((a1) + 0x20) = v0;                             // 0x006b1840: sd $v0, 0x20($a1)
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006b1844: lw $v0, 0x64($sp)
    a2 = *(int64_t*)((v0) + 0x20);                              // 0x006b1848: ld $a2, 0x20($v0)
    a1 = a2;                                                    // 0x006b184c: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1850: slt $v0, $a1, $s1
    if (v0 != 0) goto label_0x6b18c8;                           // 0x006b1854: bnez $v0, 0x6b18c8
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x006b1858: lw $a0, 0x68($sp)
    a0 = v1;                                                    // 0x006b185c: move $a0, $v1
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006b1860: lw $v0, 0x78($s2)
    /* nop */                                                   // 0x006b1864: nop 
label_0x6b1868:
    if (v0 == 0) goto label_0x6b18b0;                           // 0x006b1868: beqz $v0, 0x6b18b0
    v0 = 4;                                                     // 0x006b186c: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s2) + 0xb4);                              // 0x006b1870: lw $v1, 0xb4($s2)
    if (v1 == v0) goto label_0x6b18b0;                          // 0x006b1874: beq $v1, $v0, 0x6b18b0
    v0 = s1 + a0;  // 64-bit                                    // 0x006b1878: daddu $v0, $s1, $a0
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b187c: slt $v0, $a1, $v0
    if (v0 == 0) a1 = s1;                                       // 0x006b1880: movz $a1, $s1, $v0
    s0 = gp;                                                    // 0x006b1884: move $s0, $gp
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x006b1888: lw $v0, 0x80($s2)
    gp = v0;                                                    // 0x006b188c: move $gp, $v0
    v1 = *(int32_t*)((s2) + 0x78);                              // 0x006b1890: lw $v1, 0x78($s2)
    a0 = s2;                                                    // 0x006b1894: move $a0, $s2
    /* call function at address in v1 */                        // 0x006b1898: jalr $v1
    a2 = *(int32_t*)((s2) + 0x7c);                              // 0x006b189c: lw $a2, 0x7c($s2)
    gp = s0;                                                    // 0x006b18a0: move $gp, $s0
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x006b18a4: lw $v1, 0x64($sp)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b18a8: lw $a0, 0x84($s2)
    a2 = *(int64_t*)((v1) + 0x20);                              // 0x006b18ac: ld $a2, 0x20($v1)
label_0x6b18b0:
    s1 = s1 + a0;  // 64-bit                                    // 0x006b18b0: daddu $s1, $s1, $a0
    a1 = a2;                                                    // 0x006b18b4: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b18b8: slt $v0, $a1, $s1
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 0x78); goto label_0x6b1868; }  // 0x006b18bc: beqzl $v0, 0x6b1868
    /* (delay slot executed only when the branch above is taken) */  // 0x006b18c0: lw $v0, 0x78($s2)
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x006b18c4: lw $a0, 0x68($sp)
label_0x6b18c8:
    *(uint64_t*)(a0) = s1;                                      // 0x006b18c8: sd $s1, 0($a0)
label_0x6b18cc:
    func_006b97f8();  // 6b97f8                                 // 0x006b18cc: jal 0x6b97f8
    a0 = s4;                                                    // 0x006b18d0: move $a0, $s4
    goto label_0x6b133c;                                        // 0x006b18d4: b 0x6b133c
    v0 = 0x71 << 16;                                            // 0x006b18d8: lui $v0, 0x71
label_0x6b18dc:
    /* nop */                                                   // 0x006b18dc: nop 
label_0x6b18e0:
    goto label_0x6b1aac;                                        // 0x006b18e0: b 0x6b1aac
    s5 = -1;                                                    // 0x006b18e4: addiu $s5, $zero, -1
label_0x6b18e8:
    a1 = *(int32_t*)((sp) + 0x40);                              // 0x006b18e8: lw $a1, 0x40($sp)
    s4 = a1 + s6;                                               // 0x006b18ec: addu $s4, $a1, $s6
    v0 = ((unsigned)s7 < (unsigned)s4) ? 1 : 0;                 // 0x006b18f0: sltu $v0, $s7, $s4
    if (v0 == 0) goto label_0x6b19ac;                           // 0x006b18f4: beqz $v0, 0x6b19ac
    v0 = *(int64_t*)((sp) + 0x50);                              // 0x006b18f8: ld $v0, 0x50($sp)
    if (v0 <= 0) goto label_0x6b1964;                           // 0x006b18fc: blez $v0, 0x6b1964
    s1 = s7 - a1;                                               // 0x006b1900: subu $s1, $s7, $a1
    v1 = *(int32_t*)((sp) + 0x58);                              // 0x006b1904: lw $v1, 0x58($sp)
    if (v1 == s5) goto label_0x6b1948;                          // 0x006b1908: beq $v1, $s5, 0x6b1948
    a1 = *(int32_t*)((sp) + 0x28);                              // 0x006b190c: lw $a1, 0x28($sp)
    v0 = *(int32_t*)((s2) + 0xd0);                              // 0x006b1910: lw $v0, 0xd0($s2)
    s0 = gp;                                                    // 0x006b1914: move $s0, $gp
    v1 = *(int32_t*)((s2) + 0xd4);                              // 0x006b1918: lw $v1, 0xd4($s2)
    gp = v1;                                                    // 0x006b191c: move $gp, $v1
    a3 = *(int32_t*)((s2) + 0x17c);                             // 0x006b1920: lw $a3, 0x17c($s2)
    a2 = s1;                                                    // 0x006b1924: move $a2, $s1
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006b1928: lw $a0, 0x58($sp)
    /* call function at address in v0 */                        // 0x006b192c: jalr $v0
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b1930: lw $a1, 0x24($sp)
    gp = s0;                                                    // 0x006b1934: move $gp, $s0
    if (s1 == v0) goto label_0x6b199c;                          // 0x006b1938: beq $s1, $v0, 0x6b199c
    a0 = -0x3f6;                                                // 0x006b193c: addiu $a0, $zero, -0x3f6
    goto label_0x6b1c7c;                                        // 0x006b1940: b 0x6b1c7c
    *(uint32_t*)((s2) + 0x20) = a0;                             // 0x006b1944: sw $a0, 0x20($s2)
label_0x6b1948:
    a2 = s1;                                                    // 0x006b1948: move $a2, $s1
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006b194c: lw $v0, 0x40($sp)
    a0 = a1 + v0;                                               // 0x006b1950: addu $a0, $a1, $v0
    func_00107ab8();  // 107ab8                                 // 0x006b1954: jal 0x107ab8
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b1958: lw $a1, 0x24($sp)
    goto label_0x6b199c;                                        // 0x006b195c: b 0x6b199c
    /* nop */                                                   // 0x006b1960: nop 
label_0x6b1964:
    v1 = *(int32_t*)((sp) + 0x58);                              // 0x006b1964: lw $v1, 0x58($sp)
    if (v1 != s5) goto label_0x6b19b8;                          // 0x006b1968: bne $v1, $s5, 0x6b19b8
    s7 = s7 << 1;                                               // 0x006b196c: sll $s7, $s7, 1
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006b1970: lw $a0, 0x28($sp)
    func_006b9830();  // 6b9830                                 // 0x006b1974: jal 0x6b9830
    a1 = s7;                                                    // 0x006b1978: move $a1, $s7
    if (v0 != 0) { *(uint32_t*)((sp) + 0x28) = v0; goto label_0x6b19ac; }  // 0x006b197c: bnezl $v0, 0x6b19ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1980: sw $v0, 0x28($sp)
    a1 = *(int32_t*)((sp) + 0x28);                              // 0x006b1984: lw $a1, 0x28($sp)
    a2 = s1;                                                    // 0x006b1988: move $a2, $s1
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006b198c: lw $v0, 0x40($sp)
    a0 = a1 + v0;                                               // 0x006b1990: addu $a0, $a1, $v0
    func_00107ab8();  // 107ab8                                 // 0x006b1994: jal 0x107ab8
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b1998: lw $a1, 0x24($sp)
label_0x6b199c:
    if (fp != s5) { fp = fp - s6;  // 64-bit goto label_0x6b1b24; }  // 0x006b199c: bnel $fp, $s5, 0x6b1b24
    /* (delay slot executed only when the branch above is taken) */  // 0x006b19a0: dsubu $fp, $fp, $s6
    goto label_0x6b1b24;                                        // 0x006b19a4: b 0x6b1b24
    /* nop */                                                   // 0x006b19a8: nop 
label_0x6b19ac:
    v1 = *(int32_t*)((sp) + 0x58);                              // 0x006b19ac: lw $v1, 0x58($sp)
    if (v1 == s5) goto label_0x6b19f0;                          // 0x006b19b0: beq $v1, $s5, 0x6b19f0
    a1 = *(int32_t*)((sp) + 0x28);                              // 0x006b19b4: lw $a1, 0x28($sp)
label_0x6b19b8:
    v0 = *(int32_t*)((s2) + 0xd0);                              // 0x006b19b8: lw $v0, 0xd0($s2)
    s0 = gp;                                                    // 0x006b19bc: move $s0, $gp
    v1 = *(int32_t*)((s2) + 0xd4);                              // 0x006b19c0: lw $v1, 0xd4($s2)
    gp = v1;                                                    // 0x006b19c4: move $gp, $v1
    a3 = *(int32_t*)((s2) + 0x17c);                             // 0x006b19c8: lw $a3, 0x17c($s2)
    a2 = s6;                                                    // 0x006b19cc: move $a2, $s6
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006b19d0: lw $a0, 0x58($sp)
    /* call function at address in v0 */                        // 0x006b19d4: jalr $v0
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b19d8: lw $a1, 0x24($sp)
    gp = s0;                                                    // 0x006b19dc: move $gp, $s0
    if (s6 == v0) goto label_0x6b1a04;                          // 0x006b19e0: beq $s6, $v0, 0x6b1a04
    a0 = -0x3f6;                                                // 0x006b19e4: addiu $a0, $zero, -0x3f6
    goto label_0x6b1c7c;                                        // 0x006b19e8: b 0x6b1c7c
    *(uint32_t*)((s2) + 0x20) = a0;                             // 0x006b19ec: sw $a0, 0x20($s2)
label_0x6b19f0:
    a2 = s6;                                                    // 0x006b19f0: move $a2, $s6
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006b19f4: lw $v0, 0x40($sp)
    a0 = a1 + v0;                                               // 0x006b19f8: addu $a0, $a1, $v0
    func_00107ab8();  // 107ab8                                 // 0x006b19fc: jal 0x107ab8
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b1a00: lw $a1, 0x24($sp)
label_0x6b1a04:
    *(uint32_t*)((sp) + 0x40) = s4;                             // 0x006b1a04: sw $s4, 0x40($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1a08: lw $a0, 0x2c($sp)
    v0 = (int64_t)s4 << 0x20;                                   // 0x006b1a0c: dsll32 $v0, $s4, 0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b1a10: ld $s1, 0x18($sp)
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006b1a14: dsrl32 $v0, $v0, 0
    v1 = *(int32_t*)((s2) + 0x84);                              // 0x006b1a18: lw $v1, 0x84($s2)
    if (v1 == s5) goto label_0x6b1aa4;                          // 0x006b1a1c: beq $v1, $s5, 0x6b1aa4
    *(uint64_t*)((a0) + 0x20) = v0;                             // 0x006b1a20: sd $v0, 0x20($a0)
    a1 = *(int32_t*)((sp) + 0x64);                              // 0x006b1a24: lw $a1, 0x64($sp)
    a2 = *(int64_t*)((a1) + 0x20);                              // 0x006b1a28: ld $a2, 0x20($a1)
    a1 = a2;                                                    // 0x006b1a2c: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1a30: slt $v0, $a1, $s1
    if (v0 != 0) { v1 = *(int32_t*)((sp) + 0x68); goto label_0x6b1aa0; }  // 0x006b1a34: bnezl $v0, 0x6b1aa0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1a38: lw $v1, 0x68($sp)
    a0 = v1;                                                    // 0x006b1a3c: move $a0, $v1
label_0x6b1a40:
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006b1a40: lw $v0, 0x78($s2)
    if (v0 == 0) goto label_0x6b1a8c;                           // 0x006b1a44: beqz $v0, 0x6b1a8c
    v0 = 4;                                                     // 0x006b1a48: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s2) + 0xb4);                              // 0x006b1a4c: lw $v1, 0xb4($s2)
    if (v1 == v0) goto label_0x6b1a8c;                          // 0x006b1a50: beq $v1, $v0, 0x6b1a8c
    v0 = s1 + a0;  // 64-bit                                    // 0x006b1a54: daddu $v0, $s1, $a0
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b1a58: slt $v0, $a1, $v0
    if (v0 == 0) a1 = s1;                                       // 0x006b1a5c: movz $a1, $s1, $v0
    s0 = gp;                                                    // 0x006b1a60: move $s0, $gp
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x006b1a64: lw $v0, 0x80($s2)
    gp = v0;                                                    // 0x006b1a68: move $gp, $v0
    v1 = *(int32_t*)((s2) + 0x78);                              // 0x006b1a6c: lw $v1, 0x78($s2)
    a0 = s2;                                                    // 0x006b1a70: move $a0, $s2
    /* call function at address in v1 */                        // 0x006b1a74: jalr $v1
    a2 = *(int32_t*)((s2) + 0x7c);                              // 0x006b1a78: lw $a2, 0x7c($s2)
    gp = s0;                                                    // 0x006b1a7c: move $gp, $s0
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006b1a80: lw $v0, 0x64($sp)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1a84: lw $a0, 0x84($s2)
    a2 = *(int64_t*)((v0) + 0x20);                              // 0x006b1a88: ld $a2, 0x20($v0)
label_0x6b1a8c:
    s1 = s1 + a0;  // 64-bit                                    // 0x006b1a8c: daddu $s1, $s1, $a0
    a1 = a2;                                                    // 0x006b1a90: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1a94: slt $v0, $a1, $s1
    if (v0 == 0) goto label_0x6b1a40;                           // 0x006b1a98: beqz $v0, 0x6b1a40
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006b1a9c: lw $v1, 0x68($sp)
label_0x6b1aa0:
    *(uint64_t*)(v1) = s1;                                      // 0x006b1aa0: sd $s1, 0($v1)
label_0x6b1aa4:
    if (fp != s5) { fp = fp - s6;  // 64-bit goto label_0x6b1aac; }  // 0x006b1aa4: bnel $fp, $s5, 0x6b1aac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1aa8: dsubu $fp, $fp, $s6
label_0x6b1aac:
    if (fp > 0) goto label_0x6b1abc;                            // 0x006b1aac: bgtz $fp, 0x6b1abc
    /* nop */                                                   // 0x006b1ab0: nop 
    if (fp != s5) goto label_0x6b1b24;                          // 0x006b1ab4: bne $fp, $s5, 0x6b1b24
    /* nop */                                                   // 0x006b1ab8: nop 
label_0x6b1abc:
    if (fp == s5) goto label_0x6b1adc;                          // 0x006b1abc: beq $fp, $s5, 0x6b1adc
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006b1ac0: lw $a0, 0x30($sp)
    a2 = a0 - s3;                                               // 0x006b1ac4: subu $a2, $a0, $s3
    v0 = (fp < a2) ? 1 : 0;                                     // 0x006b1ac8: slt $v0, $fp, $a2
    if (v0 != 0) goto label_0x6b1aec;                           // 0x006b1acc: bnez $v0, 0x6b1aec
    s1 = a2;                                                    // 0x006b1ad0: move $s1, $a2
    goto label_0x6b1af8;                                        // 0x006b1ad4: b 0x6b1af8
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b1ad8: lw $a1, 0x24($sp)
label_0x6b1adc:
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006b1adc: lw $a1, 0x30($sp)
    a2 = a1 - s3;                                               // 0x006b1ae0: subu $a2, $a1, $s3
    goto label_0x6b1af4;                                        // 0x006b1ae4: b 0x6b1af4
    s1 = a2;                                                    // 0x006b1ae8: move $s1, $a2
label_0x6b1aec:
    s1 = (int64_t)fp << 0x20;                                   // 0x006b1aec: dsll32 $s1, $fp, 0
    s1 = (int64_t)s1 >> 0x20;                                   // 0x006b1af0: dsra32 $s1, $s1, 0
label_0x6b1af4:
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006b1af4: lw $a1, 0x24($sp)
label_0x6b1af8:
    a2 = s1;                                                    // 0x006b1af8: move $a2, $s1
    a0 = s2;                                                    // 0x006b1afc: move $a0, $s2
    a3 = 1;                                                     // 0x006b1b00: addiu $a3, $zero, 1
    func_006b0bf0();  // 6b0bf0                                 // 0x006b1b04: jal 0x6b0bf0
    t0 = sp + 0x18;                                             // 0x006b1b08: addiu $t0, $sp, 0x18
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1b0c: lw $a0, 0x2c($sp)
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x006b1b10: lw $v1, 0x28($a0)
    if (v1 != 0) goto label_0x6b1b24;                           // 0x006b1b14: bnez $v1, 0x6b1b24
    s6 = v0;                                                    // 0x006b1b18: move $s6, $v0
    if (s6 > 0) goto label_0x6b18e8;                            // 0x006b1b1c: bgtz $s6, 0x6b18e8
    s3 = 0;                                                     // 0x006b1b20: move $s3, $zero
label_0x6b1b24:
    func_006af340();  // 6af340                                 // 0x006b1b24: jal 0x6af340
    a0 = s2;                                                    // 0x006b1b28: move $a0, $s2
    if (v0 == 0) goto label_0x6b1b44;                           // 0x006b1b2c: beqz $v0, 0x6b1b44
    v0 = *(int64_t*)((sp) + 0x50);                              // 0x006b1b30: ld $v0, 0x50($sp)
label_0x6b1b34:
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1b34: lw $a1, 0x2c($sp)
    v0 = 1;                                                     // 0x006b1b38: addiu $v0, $zero, 1
    *(uint32_t*)((a1) + 0x28) = v0;                             // 0x006b1b3c: sw $v0, 0x28($a1)
label_0x6b1b40:
    v0 = *(int64_t*)((sp) + 0x50);                              // 0x006b1b40: ld $v0, 0x50($sp)
label_0x6b1b44:
    if (v0 <= 0) goto label_0x6b1b78;                           // 0x006b1b44: blez $v0, 0x6b1b78
    v0 = (fp < -1) ? 1 : 0;                                     // 0x006b1b48: slti $v0, $fp, -1
    if (fp <= 0) goto label_0x6b1b78;                           // 0x006b1b4c: blez $fp, 0x6b1b78
    /* nop */                                                   // 0x006b1b50: nop 
    if (s6 < 0) goto label_0x6b1b78;                            // 0x006b1b54: bltz $s6, 0x6b1b78
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1b58: lw $v1, 0x2c($sp)
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x006b1b5c: lw $v0, 0x28($v1)
    if (v0 != 0) goto label_0x6b1b78;                           // 0x006b1b60: bnez $v0, 0x6b1b78
    v0 = (fp < -1) ? 1 : 0;                                     // 0x006b1b64: slti $v0, $fp, -1
    v0 = -0x3f7;                                                // 0x006b1b68: addiu $v0, $zero, -0x3f7
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b1b6c: sw $v0, 0x20($s2)
    s6 = -1;                                                    // 0x006b1b70: addiu $s6, $zero, -1
    v0 = (fp < -1) ? 1 : 0;                                     // 0x006b1b74: slti $v0, $fp, -1
label_0x6b1b78:
    if (v0 == 0) goto label_0x6b1b88;                           // 0x006b1b78: beqz $v0, 0x6b1b88
    v0 = -0x3f7;                                                // 0x006b1b7c: addiu $v0, $zero, -0x3f7
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b1b80: sw $v0, 0x20($s2)
    s6 = -1;                                                    // 0x006b1b84: addiu $s6, $zero, -1
label_0x6b1b88:
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006b1b88: lw $a0, 0x40($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006b1b8c: lw $v1, 0x28($sp)
    v0 = (int64_t)a0 << 0x20;                                   // 0x006b1b90: dsll32 $v0, $a0, 0
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1b94: lw $a1, 0x2c($sp)
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006b1b98: dsrl32 $v0, $v0, 0
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1b9c: lw $a0, 0x84($s2)
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006b1ba0: sw $v1, 0x18($a1)
    *(uint64_t*)((a1) + 0x20) = v0;                             // 0x006b1ba4: sd $v0, 0x20($a1)
    v1 = -1;                                                    // 0x006b1ba8: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x6b1c34;                          // 0x006b1bac: beq $a0, $v1, 0x6b1c34
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b1bb0: ld $s1, 0x18($sp)
    a0 = *(int32_t*)((sp) + 0x64);                              // 0x006b1bb4: lw $a0, 0x64($sp)
    a2 = *(int64_t*)((a0) + 0x20);                              // 0x006b1bb8: ld $a2, 0x20($a0)
    a1 = a2;                                                    // 0x006b1bbc: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1bc0: slt $v0, $a1, $s1
    if (v0 != 0) goto label_0x6b1c30;                           // 0x006b1bc4: bnez $v0, 0x6b1c30
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006b1bc8: lw $v0, 0x68($sp)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1bcc: lw $a0, 0x84($s2)
label_0x6b1bd0:
    v0 = *(int32_t*)((s2) + 0x78);                              // 0x006b1bd0: lw $v0, 0x78($s2)
    if (v0 == 0) goto label_0x6b1c1c;                           // 0x006b1bd4: beqz $v0, 0x6b1c1c
    v0 = 4;                                                     // 0x006b1bd8: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s2) + 0xb4);                              // 0x006b1bdc: lw $v1, 0xb4($s2)
    if (v1 == v0) goto label_0x6b1c1c;                          // 0x006b1be0: beq $v1, $v0, 0x6b1c1c
    v0 = s1 + a0;  // 64-bit                                    // 0x006b1be4: daddu $v0, $s1, $a0
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b1be8: slt $v0, $a1, $v0
    if (v0 == 0) a1 = s1;                                       // 0x006b1bec: movz $a1, $s1, $v0
    s0 = gp;                                                    // 0x006b1bf0: move $s0, $gp
    v0 = *(int32_t*)((s2) + 0x80);                              // 0x006b1bf4: lw $v0, 0x80($s2)
    gp = v0;                                                    // 0x006b1bf8: move $gp, $v0
    v1 = *(int32_t*)((s2) + 0x78);                              // 0x006b1bfc: lw $v1, 0x78($s2)
    a0 = s2;                                                    // 0x006b1c00: move $a0, $s2
    /* call function at address in v1 */                        // 0x006b1c04: jalr $v1
    a2 = *(int32_t*)((s2) + 0x7c);                              // 0x006b1c08: lw $a2, 0x7c($s2)
    gp = s0;                                                    // 0x006b1c0c: move $gp, $s0
    a1 = *(int32_t*)((sp) + 0x64);                              // 0x006b1c10: lw $a1, 0x64($sp)
    a0 = *(int32_t*)((s2) + 0x84);                              // 0x006b1c14: lw $a0, 0x84($s2)
    a2 = *(int64_t*)((a1) + 0x20);                              // 0x006b1c18: ld $a2, 0x20($a1)
label_0x6b1c1c:
    s1 = s1 + a0;  // 64-bit                                    // 0x006b1c1c: daddu $s1, $s1, $a0
    a1 = a2;                                                    // 0x006b1c20: move $a1, $a2
    v0 = (a1 < s1) ? 1 : 0;                                     // 0x006b1c24: slt $v0, $a1, $s1
    if (v0 == 0) goto label_0x6b1bd0;                           // 0x006b1c28: beqz $v0, 0x6b1bd0
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006b1c2c: lw $v0, 0x68($sp)
label_0x6b1c30:
    *(uint64_t*)(v0) = s1;                                      // 0x006b1c30: sd $s1, 0($v0)
label_0x6b1c34:
    func_006b97f8();  // 6b97f8                                 // 0x006b1c34: jal 0x6b97f8
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006b1c38: lw $a0, 0x24($sp)
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x006b1c3c: lw $v1, 0x2c($sp)
    v0 = *(int32_t*)((v1) + 0x28);                              // 0x006b1c40: lw $v0, 0x28($v1)
    if (v0 == 0) goto label_0x6b1c68;                           // 0x006b1c44: beqz $v0, 0x6b1c68
    v0 = -1;                                                    // 0x006b1c48: addiu $v0, $zero, -1
    func_006af350();  // 6af350                                 // 0x006b1c4c: jal 0x6af350
    a0 = s2;                                                    // 0x006b1c50: move $a0, $s2
    if (v0 != 0) goto label_0x6b1c60;                           // 0x006b1c54: bnez $v0, 0x6b1c60
    v0 = -0x3f3;                                                // 0x006b1c58: addiu $v0, $zero, -0x3f3
    v0 = -0x3ed;                                                // 0x006b1c5c: addiu $v0, $zero, -0x3ed
label_0x6b1c60:
    goto label_0x6b1c8c;                                        // 0x006b1c60: b 0x6b1c8c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b1c64: sw $v0, 0x20($s2)
label_0x6b1c68:
    v1 = (v0 < s6) ? 1 : 0;                                     // 0x006b1c68: slt $v1, $v0, $s6
    goto label_0x6b1c90;                                        // 0x006b1c6c: b 0x6b1c90
    if (v1 != 0) v0 = 0;                                        // 0x006b1c70: movn $v0, $zero, $v1
label_0x6b1c74:
    func_006b97f8();  // 6b97f8                                 // 0x006b1c74: jal 0x6b97f8
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b1c78: lw $a0, 4($sp)
label_0x6b1c7c:
    func_006b97f8();  // 6b97f8                                 // 0x006b1c7c: jal 0x6b97f8
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006b1c80: lw $a0, 0x24($sp)
    func_006af5f8();  // 6af5f8                                 // 0x006b1c84: jal 0x6af5f8
    a0 = s2;                                                    // 0x006b1c88: move $a0, $s2
label_0x6b1c8c:
    v0 = -1;                                                    // 0x006b1c8c: addiu $v0, $zero, -1
label_0x6b1c90:
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006b1c90: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006b1c94: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006b1c98: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006b1c9c: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006b1ca0: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006b1ca4: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006b1ca8: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006b1cac: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006b1cb0: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006b1cb4: ld $s0, 0x70($sp)
    return;                                                     // 0x006b1cb8: jr $ra
    sp = sp + 0x110;                                            // 0x006b1cbc: addiu $sp, $sp, 0x110
}