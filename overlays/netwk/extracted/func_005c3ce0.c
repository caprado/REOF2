void func_005c3ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x450;                                           // 0x005c3ce0: addiu $sp, $sp, -0x450
    v0 = 1;                                                     // 0x005c3ce4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c3ce8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c3cec: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c3cf0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3cf4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c3cf8: sq $s0, 0($sp)
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3cfc: lw $a1, -0x5c20($gp)
    a0 = *(int8_t*)((a1) + 0x13);                               // 0x005c3d00: lb $a0, 0x13($a1)
    v1 = a0 << 2;                                               // 0x005c3d04: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005c3d08: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c3d0c: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x005c3d10: addu $v1, $a1, $v1
    s2 = *(int32_t*)((v1) + 0x268);                             // 0x005c3d14: lw $s2, 0x268($v1)
    s3 = v1 + 0x258;                                            // 0x005c3d18: addiu $s3, $v1, 0x258
    v1 = *(int32_t*)((v1) + 0x258);                             // 0x005c3d1c: lw $v1, 0x258($v1)
    if (v1 != v0) goto label_0x5c3da4;                          // 0x005c3d20: bne $v1, $v0, 0x5c3da4
    s0 = 0x82;                                                  // 0x005c3d24: addiu $s0, $zero, 0x82
    v0 = 0x1340;                                                // 0x005c3d28: addiu $v0, $zero, 0x1340
    at = 1 << 16;                                               // 0x005c3d2c: lui $at, 1
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005c3d30: mult $v0, $a0, $v0
    a0 = v0 + a1;                                               // 0x005c3d34: addu $a0, $v0, $a1
    at = a0 + at;                                               // 0x005c3d38: addu $at, $a0, $at
    v0 = *(int8_t*)((at) + -0x4900);                            // 0x005c3d3c: lb $v0, -0x4900($at)
    if (v0 == 0) goto label_0x5c3d74;                           // 0x005c3d40: beqz $v0, 0x5c3d74
    at = 1 << 16;                                               // 0x005c3d44: lui $at, 1
    v0 = 2;                                                     // 0x005c3d48: addiu $v0, $zero, 2
    at = a0 + at;                                               // 0x005c3d4c: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x3e00);                           // 0x005c3d50: lw $v1, -0x3e00($at)
    if (v1 != v0) goto label_0x5c3d74;                          // 0x005c3d54: bne $v1, $v0, 0x5c3d74
    /* nop */                                                   // 0x005c3d58: nop 
    at = 1 << 16;                                               // 0x005c3d5c: lui $at, 1
    v0 = 0xff;                                                  // 0x005c3d60: addiu $v0, $zero, 0xff
    at = a0 + at;                                               // 0x005c3d64: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x3ddb);                           // 0x005c3d68: lbu $v1, -0x3ddb($at)
    if (v1 == v0) goto label_0x5c3da8;                          // 0x005c3d6c: beq $v1, $v0, 0x5c3da8
    v0 = 0x8000 << 16;                                          // 0x005c3d70: lui $v0, 0x8000
label_0x5c3d74:
    a2 = *(int32_t*)((s3) + 8);                                 // 0x005c3d74: lw $a2, 8($s3)
    a1 = 0x60 << 16;                                            // 0x005c3d78: lui $a1, 0x60
    a3 = *(int32_t*)((s3) + 0xc);                               // 0x005c3d7c: lw $a3, 0xc($s3)
    a0 = sp + 0x250;                                            // 0x005c3d80: addiu $a0, $sp, 0x250
    func_0010a4d8();  // 10a4d8                                 // 0x005c3d84: jal 0x10a4d8
    a1 = 0x005fc870;  // a1 + -0x3790                           // 0x005c3d88: addiu $a1, $a1, -0x3790
    a0 = sp + 0x50;                                             // 0x005c3d8c: addiu $a0, $sp, 0x50
    a1 = sp + 0x250;                                            // 0x005c3d90: addiu $a1, $sp, 0x250
    func_005c4550();  // 5c4550                                 // 0x005c3d94: jal 0x5c4550
    a2 = 0x2e;                                                  // 0x005c3d98: addiu $a2, $zero, 0x2e
    goto label_0x5c3dc4;                                        // 0x005c3d9c: b 0x5c3dc4
    v0 = 0x8080 << 16;                                          // 0x005c3da0: lui $v0, 0x8080
label_0x5c3da4:
    v0 = 0x8000 << 16;                                          // 0x005c3da4: lui $v0, 0x8000
label_0x5c3da8:
    func_005c4430();  // 5c4430                                 // 0x005c3da8: jal 0x5c4430
    a0 = 0x80000080;  // v0 | 0x80                              // 0x005c3dac: ori $a0, $v0, 0x80
    a1 = 0x60 << 16;                                            // 0x005c3db0: lui $a1, 0x60
    a0 = sp + 0x50;                                             // 0x005c3db4: addiu $a0, $sp, 0x50
    func_0010ac68();  // 10ac68                                 // 0x005c3db8: jal 0x10ac68
    a1 = 0x005fc890;  // a1 + -0x3770                           // 0x005c3dbc: addiu $a1, $a1, -0x3770
    v0 = 0x8080 << 16;                                          // 0x005c3dc0: lui $v0, 0x8080
label_0x5c3dc4:
    func_005c4430();  // 5c4430                                 // 0x005c3dc4: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c3dc8: ori $a0, $v0, 0x8080
    a0 = 0x44;                                                  // 0x005c3dcc: addiu $a0, $zero, 0x44
    a1 = 0x82;                                                  // 0x005c3dd0: addiu $a1, $zero, 0x82
    func_005c43f0();  // 5c43f0                                 // 0x005c3dd4: jal 0x5c43f0
    a2 = sp + 0x50;                                             // 0x005c3dd8: addiu $a2, $sp, 0x50
    if (s2 == 0) goto label_0x5c4140;                           // 0x005c3ddc: beqz $s2, 0x5c4140
    /* nop */                                                   // 0x005c3de0: nop 
    a0 = *(int32_t*)(s3);                                       // 0x005c3de4: lw $a0, 0($s3)
    v1 = 1;                                                     // 0x005c3de8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5c4140;                          // 0x005c3dec: bne $a0, $v1, 0x5c4140
    /* nop */                                                   // 0x005c3df0: nop 
    if (a0 != v1) goto label_0x5c3e50;                          // 0x005c3df4: bne $a0, $v1, 0x5c3e50
    /* nop */                                                   // 0x005c3df8: nop 
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3dfc: lw $a1, -0x5c20($gp)
    v1 = 0x1340;                                                // 0x005c3e00: addiu $v1, $zero, 0x1340
    at = 1 << 16;                                               // 0x005c3e04: lui $at, 1
    a0 = *(int8_t*)((a1) + 0x13);                               // 0x005c3e08: lb $a0, 0x13($a1)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005c3e0c: mult $v1, $a0, $v1
    a1 = v1 + a1;                                               // 0x005c3e10: addu $a1, $v1, $a1
    at = a1 + at;                                               // 0x005c3e14: addu $at, $a1, $at
    v1 = *(int8_t*)((at) + -0x4900);                            // 0x005c3e18: lb $v1, -0x4900($at)
    if (v1 == 0) goto label_0x5c3e50;                           // 0x005c3e1c: beqz $v1, 0x5c3e50
    at = 1 << 16;                                               // 0x005c3e20: lui $at, 1
    v1 = 2;                                                     // 0x005c3e24: addiu $v1, $zero, 2
    at = a1 + at;                                               // 0x005c3e28: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x3e00);                           // 0x005c3e2c: lw $a0, -0x3e00($at)
    if (a0 != v1) goto label_0x5c3e50;                          // 0x005c3e30: bne $a0, $v1, 0x5c3e50
    /* nop */                                                   // 0x005c3e34: nop 
    at = 1 << 16;                                               // 0x005c3e38: lui $at, 1
    v1 = 0xff;                                                  // 0x005c3e3c: addiu $v1, $zero, 0xff
    at = a1 + at;                                               // 0x005c3e40: addu $at, $a1, $at
    a0 = *(uint8_t*)((at) + -0x3ddb);                           // 0x005c3e44: lbu $a0, -0x3ddb($at)
    if (a0 == v1) goto label_0x5c4140;                          // 0x005c3e48: beq $a0, $v1, 0x5c4140
    /* nop */                                                   // 0x005c3e4c: nop 
label_0x5c3e50:
    v1 = *(int32_t*)((s2) + 0x1310);                            // 0x005c3e50: lw $v1, 0x1310($s2)
    v0 = 6;                                                     // 0x005c3e54: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5c3eb0;                          // 0x005c3e58: beq $v1, $v0, 0x5c3eb0
    v0 = 5;                                                     // 0x005c3e5c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5c3ea8;                          // 0x005c3e60: beq $v1, $v0, 0x5c3ea8
    /* nop */                                                   // 0x005c3e64: nop 
    v0 = 3;                                                     // 0x005c3e68: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c3ea0;                          // 0x005c3e6c: beq $v1, $v0, 0x5c3ea0
    v0 = 2;                                                     // 0x005c3e70: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c3e98;                          // 0x005c3e74: beq $v1, $v0, 0x5c3e98
    /* nop */                                                   // 0x005c3e78: nop 
    v0 = 1;                                                     // 0x005c3e7c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c3e90;                          // 0x005c3e80: beq $v1, $v0, 0x5c3e90
    /* nop */                                                   // 0x005c3e84: nop 
    goto label_0x5c3eb4;                                        // 0x005c3e88: b 0x5c3eb4
    /* nop */                                                   // 0x005c3e8c: nop 
label_0x5c3e90:
    goto label_0x5c3eb4;                                        // 0x005c3e90: b 0x5c3eb4
    s1 = 0;                                                     // 0x005c3e94: move $s1, $zero
label_0x5c3e98:
    goto label_0x5c3eb4;                                        // 0x005c3e98: b 0x5c3eb4
    s1 = 1;                                                     // 0x005c3e9c: addiu $s1, $zero, 1
label_0x5c3ea0:
    goto label_0x5c3eb4;                                        // 0x005c3ea0: b 0x5c3eb4
    s1 = 2;                                                     // 0x005c3ea4: addiu $s1, $zero, 2
label_0x5c3ea8:
    goto label_0x5c3eb4;                                        // 0x005c3ea8: b 0x5c3eb4
    s1 = 3;                                                     // 0x005c3eac: addiu $s1, $zero, 3
label_0x5c3eb0:
    s1 = 4;                                                     // 0x005c3eb0: addiu $s1, $zero, 4
label_0x5c3eb4:
    v0 = 0x5f << 16;                                            // 0x005c3eb4: lui $v0, 0x5f
    a1 = 0x60 << 16;                                            // 0x005c3eb8: lui $a1, 0x60
    v1 = s1 << 2;                                               // 0x005c3ebc: sll $v1, $s1, 2
    v0 = 0x005ea960;  // v0 + -0x56a0                           // 0x005c3ec0: addiu $v0, $v0, -0x56a0
    v0 = v0 + v1;                                               // 0x005c3ec4: addu $v0, $v0, $v1
    a0 = sp + 0x250;                                            // 0x005c3ec8: addiu $a0, $sp, 0x250
    a2 = *(int32_t*)(v0);                                       // 0x005c3ecc: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005c3ed0: jal 0x10a4d8
    a1 = 0x005fc8b0;  // a1 + -0x3750                           // 0x005c3ed4: addiu $a1, $a1, -0x3750
    a0 = sp + 0x50;                                             // 0x005c3ed8: addiu $a0, $sp, 0x50
    a1 = sp + 0x250;                                            // 0x005c3edc: addiu $a1, $sp, 0x250
    func_005c4550();  // 5c4550                                 // 0x005c3ee0: jal 0x5c4550
    a2 = 0x2c;                                                  // 0x005c3ee4: addiu $a2, $zero, 0x2c
    a0 = 0x44;                                                  // 0x005c3ee8: addiu $a0, $zero, 0x44
    a1 = 0x9b;                                                  // 0x005c3eec: addiu $a1, $zero, 0x9b
    func_005c43f0();  // 5c43f0                                 // 0x005c3ef0: jal 0x5c43f0
    a2 = sp + 0x50;                                             // 0x005c3ef4: addiu $a2, $sp, 0x50
    v0 = *(uint8_t*)((s2) + 0x1325);                            // 0x005c3ef8: lbu $v0, 0x1325($s2)
    v1 = 1;                                                     // 0x005c3efc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c3f58;                          // 0x005c3f00: bne $v0, $v1, 0x5c3f58
    s0 = s0 + 0x32;                                             // 0x005c3f04: addiu $s0, $s0, 0x32
    a0 = sp + 0x250;                                            // 0x005c3f08: addiu $a0, $sp, 0x250
    a1 = s2 + 0xb00;                                            // 0x005c3f0c: addiu $a1, $s2, 0xb00
    func_005c4550();  // 5c4550                                 // 0x005c3f10: jal 0x5c4550
    a2 = 0x1c;                                                  // 0x005c3f14: addiu $a2, $zero, 0x1c
    a0 = sp + 0x250;                                            // 0x005c3f18: addiu $a0, $sp, 0x250
    a1 = sp + 0x50;                                             // 0x005c3f1c: addiu $a1, $sp, 0x50
    func_005c6698();  // 5c6698                                 // 0x005c3f20: jal 0x5c6698
    a2 = 0x100;                                                 // 0x005c3f24: addiu $a2, $zero, 0x100
    a1 = 0x60 << 16;                                            // 0x005c3f28: lui $a1, 0x60
    a0 = sp + 0x250;                                            // 0x005c3f2c: addiu $a0, $sp, 0x250
    a1 = 0x005fc8d0;  // a1 + -0x3730                           // 0x005c3f30: addiu $a1, $a1, -0x3730
    func_0010a4d8();  // 10a4d8                                 // 0x005c3f34: jal 0x10a4d8
    a2 = sp + 0x50;                                             // 0x005c3f38: addiu $a2, $sp, 0x50
    a1 = (int64_t)s0 << 0x30;                                   // 0x005c3f3c: dsll32 $a1, $s0, 0x10
    a0 = 0x44;                                                  // 0x005c3f40: addiu $a0, $zero, 0x44
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c3f44: dsra32 $a1, $a1, 0x10
    func_005c43f0();  // 5c43f0                                 // 0x005c3f48: jal 0x5c43f0
    a2 = sp + 0x250;                                            // 0x005c3f4c: addiu $a2, $sp, 0x250
    goto label_0x5c4074;                                        // 0x005c3f50: b 0x5c4074
    s0 = s0 + 0x19;                                             // 0x005c3f54: addiu $s0, $s0, 0x19
label_0x5c3f58:
    v0 = *(uint8_t*)((s2) + 0x1320);                            // 0x005c3f58: lbu $v0, 0x1320($s2)
    if (v0 != v1) goto label_0x5c3fc4;                          // 0x005c3f5c: bne $v0, $v1, 0x5c3fc4
    /* nop */                                                   // 0x005c3f60: nop 
    v0 = *(int8_t*)((s2) + 0x200);                              // 0x005c3f64: lb $v0, 0x200($s2)
    if (v0 != 0) goto label_0x5c3f88;                           // 0x005c3f68: bnez $v0, 0x5c3f88
    a0 = sp + 0x250;                                            // 0x005c3f6c: addiu $a0, $sp, 0x250
    a1 = 0x60 << 16;                                            // 0x005c3f70: lui $a1, 0x60
    a0 = sp + 0x250;                                            // 0x005c3f74: addiu $a0, $sp, 0x250
    func_0010ac68();  // 10ac68                                 // 0x005c3f78: jal 0x10ac68
    a1 = 0x005fa330;  // a1 + -0x5cd0                           // 0x005c3f7c: addiu $a1, $a1, -0x5cd0
    goto label_0x5c3f94;                                        // 0x005c3f80: b 0x5c3f94
    /* nop */                                                   // 0x005c3f84: nop 
label_0x5c3f88:
    a1 = s2 + 0x200;                                            // 0x005c3f88: addiu $a1, $s2, 0x200
    func_005c4550();  // 5c4550                                 // 0x005c3f8c: jal 0x5c4550
    a2 = 0x1c;                                                  // 0x005c3f90: addiu $a2, $zero, 0x1c
label_0x5c3f94:
    a1 = 0x60 << 16;                                            // 0x005c3f94: lui $a1, 0x60
    a0 = sp + 0x50;                                             // 0x005c3f98: addiu $a0, $sp, 0x50
    a1 = 0x005fc8f0;  // a1 + -0x3710                           // 0x005c3f9c: addiu $a1, $a1, -0x3710
    func_0010a4d8();  // 10a4d8                                 // 0x005c3fa0: jal 0x10a4d8
    a2 = sp + 0x250;                                            // 0x005c3fa4: addiu $a2, $sp, 0x250
    a1 = (int64_t)s0 << 0x30;                                   // 0x005c3fa8: dsll32 $a1, $s0, 0x10
    a0 = 0x44;                                                  // 0x005c3fac: addiu $a0, $zero, 0x44
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c3fb0: dsra32 $a1, $a1, 0x10
    func_005c43f0();  // 5c43f0                                 // 0x005c3fb4: jal 0x5c43f0
    a2 = sp + 0x50;                                             // 0x005c3fb8: addiu $a2, $sp, 0x50
    goto label_0x5c4074;                                        // 0x005c3fbc: b 0x5c4074
    s0 = s0 + 0x19;                                             // 0x005c3fc0: addiu $s0, $s0, 0x19
label_0x5c3fc4:
    v0 = *(int8_t*)((s2) + 0x300);                              // 0x005c3fc4: lb $v0, 0x300($s2)
    if (v0 == 0) goto label_0x5c4074;                           // 0x005c3fc8: beqz $v0, 0x5c4074
    a0 = sp + 0x50;                                             // 0x005c3fcc: addiu $a0, $sp, 0x50
    func_005c4160();  // 5c4160                                 // 0x005c3fd0: jal 0x5c4160
    a1 = s2 + 0x300;                                            // 0x005c3fd4: addiu $a1, $s2, 0x300
    a1 = 0x60 << 16;                                            // 0x005c3fd8: lui $a1, 0x60
    a0 = sp + 0x250;                                            // 0x005c3fdc: addiu $a0, $sp, 0x250
    a1 = 0x005fc910;  // a1 + -0x36f0                           // 0x005c3fe0: addiu $a1, $a1, -0x36f0
    func_0010a4d8();  // 10a4d8                                 // 0x005c3fe4: jal 0x10a4d8
    a2 = sp + 0x50;                                             // 0x005c3fe8: addiu $a2, $sp, 0x50
    a1 = (int64_t)s0 << 0x30;                                   // 0x005c3fec: dsll32 $a1, $s0, 0x10
    a0 = 0x44;                                                  // 0x005c3ff0: addiu $a0, $zero, 0x44
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c3ff4: dsra32 $a1, $a1, 0x10
    func_005c43f0();  // 5c43f0                                 // 0x005c3ff8: jal 0x5c43f0
    a2 = sp + 0x250;                                            // 0x005c3ffc: addiu $a2, $sp, 0x250
    a0 = sp + 0x50;                                             // 0x005c4000: addiu $a0, $sp, 0x50
    func_005c4160();  // 5c4160                                 // 0x005c4004: jal 0x5c4160
    a1 = s2 + 0x400;                                            // 0x005c4008: addiu $a1, $s2, 0x400
    a1 = 0x60 << 16;                                            // 0x005c400c: lui $a1, 0x60
    a0 = sp + 0x250;                                            // 0x005c4010: addiu $a0, $sp, 0x250
    a1 = 0x005fc930;  // a1 + -0x36d0                           // 0x005c4014: addiu $a1, $a1, -0x36d0
    func_0010a4d8();  // 10a4d8                                 // 0x005c4018: jal 0x10a4d8
    a2 = sp + 0x50;                                             // 0x005c401c: addiu $a2, $sp, 0x50
    v0 = s0 + 0x19;                                             // 0x005c4020: addiu $v0, $s0, 0x19
    a0 = 0x44;                                                  // 0x005c4024: addiu $a0, $zero, 0x44
    a1 = (int64_t)v0 << 0x30;                                   // 0x005c4028: dsll32 $a1, $v0, 0x10
    a2 = sp + 0x250;                                            // 0x005c402c: addiu $a2, $sp, 0x250
    func_005c43f0();  // 5c43f0                                 // 0x005c4030: jal 0x5c43f0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c4034: dsra32 $a1, $a1, 0x10
    a0 = sp + 0x50;                                             // 0x005c4038: addiu $a0, $sp, 0x50
    func_005c4160();  // 5c4160                                 // 0x005c403c: jal 0x5c4160
    a1 = s2 + 0x500;                                            // 0x005c4040: addiu $a1, $s2, 0x500
    a1 = 0x60 << 16;                                            // 0x005c4044: lui $a1, 0x60
    a0 = sp + 0x250;                                            // 0x005c4048: addiu $a0, $sp, 0x250
    a1 = 0x005fc950;  // a1 + -0x36b0                           // 0x005c404c: addiu $a1, $a1, -0x36b0
    func_0010a4d8();  // 10a4d8                                 // 0x005c4050: jal 0x10a4d8
    a2 = sp + 0x50;                                             // 0x005c4054: addiu $a2, $sp, 0x50
    v0 = s0 + 0x32;                                             // 0x005c4058: addiu $v0, $s0, 0x32
    a0 = 0x44;                                                  // 0x005c405c: addiu $a0, $zero, 0x44
    a1 = (int64_t)v0 << 0x30;                                   // 0x005c4060: dsll32 $a1, $v0, 0x10
    a2 = sp + 0x250;                                            // 0x005c4064: addiu $a2, $sp, 0x250
    func_005c43f0();  // 5c43f0                                 // 0x005c4068: jal 0x5c43f0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c406c: dsra32 $a1, $a1, 0x10
    s0 = s0 + 0x4b;                                             // 0x005c4070: addiu $s0, $s0, 0x4b
label_0x5c4074:
    v0 = *(int8_t*)((s2) + 0x600);                              // 0x005c4074: lb $v0, 0x600($s2)
    if (v0 != 0) goto label_0x5c4098;                           // 0x005c4078: bnez $v0, 0x5c4098
    a0 = sp + 0x250;                                            // 0x005c407c: addiu $a0, $sp, 0x250
    a1 = 0x60 << 16;                                            // 0x005c4080: lui $a1, 0x60
    a0 = sp + 0x250;                                            // 0x005c4084: addiu $a0, $sp, 0x250
    func_0010ac68();  // 10ac68                                 // 0x005c4088: jal 0x10ac68
    a1 = 0x005fa330;  // a1 + -0x5cd0                           // 0x005c408c: addiu $a1, $a1, -0x5cd0
    goto label_0x5c40a0;                                        // 0x005c4090: b 0x5c40a0
    /* nop */                                                   // 0x005c4094: nop 
label_0x5c4098:
    func_005c4160();  // 5c4160                                 // 0x005c4098: jal 0x5c4160
    a1 = s2 + 0x600;                                            // 0x005c409c: addiu $a1, $s2, 0x600
label_0x5c40a0:
    a1 = 0x60 << 16;                                            // 0x005c40a0: lui $a1, 0x60
    a0 = sp + 0x50;                                             // 0x005c40a4: addiu $a0, $sp, 0x50
    a1 = 0x005fc970;  // a1 + -0x3690                           // 0x005c40a8: addiu $a1, $a1, -0x3690
    func_0010a4d8();  // 10a4d8                                 // 0x005c40ac: jal 0x10a4d8
    a2 = sp + 0x250;                                            // 0x005c40b0: addiu $a2, $sp, 0x250
    a1 = (int64_t)s0 << 0x30;                                   // 0x005c40b4: dsll32 $a1, $s0, 0x10
    a0 = 0x44;                                                  // 0x005c40b8: addiu $a0, $zero, 0x44
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c40bc: dsra32 $a1, $a1, 0x10
    func_005c43f0();  // 5c43f0                                 // 0x005c40c0: jal 0x5c43f0
    a2 = sp + 0x50;                                             // 0x005c40c4: addiu $a2, $sp, 0x50
    v0 = *(int8_t*)((s2) + 0x700);                              // 0x005c40c8: lb $v0, 0x700($s2)
    if (v0 != 0) goto label_0x5c410c;                           // 0x005c40cc: bnez $v0, 0x5c410c
    a1 = s2 + 0x700;                                            // 0x005c40d0: addiu $a1, $s2, 0x700
    v0 = *(int8_t*)((s2) + 0x600);                              // 0x005c40d4: lb $v0, 0x600($s2)
    if (v0 != 0) goto label_0x5c40f8;                           // 0x005c40d8: bnez $v0, 0x5c40f8
    a1 = 0x60 << 16;                                            // 0x005c40dc: lui $a1, 0x60
    a1 = 0x60 << 16;                                            // 0x005c40e0: lui $a1, 0x60
    a0 = sp + 0x250;                                            // 0x005c40e4: addiu $a0, $sp, 0x250
    func_0010ac68();  // 10ac68                                 // 0x005c40e8: jal 0x10ac68
    a1 = 0x005fa330;  // a1 + -0x5cd0                           // 0x005c40ec: addiu $a1, $a1, -0x5cd0
    goto label_0x5c4114;                                        // 0x005c40f0: b 0x5c4114
    /* nop */                                                   // 0x005c40f4: nop 
label_0x5c40f8:
    a0 = sp + 0x250;                                            // 0x005c40f8: addiu $a0, $sp, 0x250
    func_0010ac68();  // 10ac68                                 // 0x005c40fc: jal 0x10ac68
    a1 = 0x005fc688;  // a1 + -0x3978                           // 0x005c4100: addiu $a1, $a1, -0x3978
    goto label_0x5c4114;                                        // 0x005c4104: b 0x5c4114
    /* nop */                                                   // 0x005c4108: nop 
label_0x5c410c:
    func_005c4160();  // 5c4160                                 // 0x005c410c: jal 0x5c4160
    a0 = sp + 0x250;                                            // 0x005c4110: addiu $a0, $sp, 0x250
label_0x5c4114:
    a1 = 0x60 << 16;                                            // 0x005c4114: lui $a1, 0x60
    a0 = sp + 0x50;                                             // 0x005c4118: addiu $a0, $sp, 0x50
    a1 = 0x005fc990;  // a1 + -0x3670                           // 0x005c411c: addiu $a1, $a1, -0x3670
    func_0010a4d8();  // 10a4d8                                 // 0x005c4120: jal 0x10a4d8
    a2 = sp + 0x250;                                            // 0x005c4124: addiu $a2, $sp, 0x250
    v0 = s0 + 0x19;                                             // 0x005c4128: addiu $v0, $s0, 0x19
    a0 = 0x44;                                                  // 0x005c412c: addiu $a0, $zero, 0x44
    a1 = (int64_t)v0 << 0x30;                                   // 0x005c4130: dsll32 $a1, $v0, 0x10
    a2 = sp + 0x50;                                             // 0x005c4134: addiu $a2, $sp, 0x50
    func_005c43f0();  // 5c43f0                                 // 0x005c4138: jal 0x5c43f0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c413c: dsra32 $a1, $a1, 0x10
label_0x5c4140:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c4140: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c4144: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c4148: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c414c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4150: lq $s0, 0($sp)
    return;                                                     // 0x005c4154: jr $ra
    sp = sp + 0x450;                                            // 0x005c4158: addiu $sp, $sp, 0x450
}