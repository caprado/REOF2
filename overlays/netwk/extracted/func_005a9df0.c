void func_005a9df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x005a9df0: addiu $sp, $sp, -0x100
    a2 = 2;                                                     // 0x005a9df4: addiu $a2, $zero, 2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005a9df8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005a9dfc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a9e00: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a9e04: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a9e08: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a9e0c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a9e10: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a9e14: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005a9e18: lb $v1, 4($a0)
    if (v1 == a2) goto label_0x5aa268;                          // 0x005a9e1c: beq $v1, $a2, 0x5aa268
    s4 = a0;                                                    // 0x005a9e20: move $s4, $a0
    a1 = 1;                                                     // 0x005a9e24: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a9e70;                          // 0x005a9e28: beq $v1, $a1, 0x5a9e70
    /* nop */                                                   // 0x005a9e2c: nop 
    if (v1 == 0) goto label_0x5a9e40;                           // 0x005a9e30: beqz $v1, 0x5a9e40
    /* nop */                                                   // 0x005a9e34: nop 
    goto label_0x5aa274;                                        // 0x005a9e38: b 0x5aa274
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005a9e3c: ld $ra, 0x70($sp)
label_0x5a9e40:
    v1 = v1 + 1;                                                // 0x005a9e40: addiu $v1, $v1, 1
    a0 = 0x28;                                                  // 0x005a9e44: addiu $a0, $zero, 0x28
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x005a9e48: sb $v1, 4($s4)
    *(uint16_t*)((s4) + 0x26) = a0;                             // 0x005a9e4c: sh $a0, 0x26($s4)
    v1 = 0x5f << 16;                                            // 0x005a9e50: lui $v1, 0x5f
    a0 = *(int8_t*)((s4) + 3);                                  // 0x005a9e54: lb $a0, 3($s4)
    v1 = 0x005e8238;  // v1 + -0x7dc8                           // 0x005a9e58: addiu $v1, $v1, -0x7dc8
    a0 = a0 << 1;                                               // 0x005a9e5c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005a9e60: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005a9e64: lh $v1, 0($v1)
    goto label_0x5aa270;                                        // 0x005a9e68: b 0x5aa270
    *(uint16_t*)((s4) + 0x28) = v1;                             // 0x005a9e6c: sh $v1, 0x28($s4)
label_0x5a9e70:
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005a9e70: lbu $v1, 2($s4)
    s3 = 0x63 << 16;                                            // 0x005a9e74: lui $s3, 0x63
    if (v1 == a2) goto label_0x5a9ea0;                          // 0x005a9e78: beq $v1, $a2, 0x5a9ea0
    s3 = 0x0062ddf0;  // s3 + -0x2210                           // 0x005a9e7c: addiu $s3, $s3, -0x2210
    a0 = g_0062e239;  // Global at 0x0062e239                   // 0x005a9e80: lb $a0, 0x449($s3)
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005a9e84: lb $v1, 3($s4)
    if (a0 != v1) goto label_0x5a9e98;                          // 0x005a9e88: bne $a0, $v1, 0x5a9e98
    /* nop */                                                   // 0x005a9e8c: nop 
    goto label_0x5a9ecc;                                        // 0x005a9e90: b 0x5a9ecc
    *(uint8_t*)((s4) + 1) = a1;                                 // 0x005a9e94: sb $a1, 1($s4)
label_0x5a9e98:
    goto label_0x5a9ecc;                                        // 0x005a9e98: b 0x5a9ecc
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x005a9e9c: sb $zero, 1($s4)
label_0x5a9ea0:
    if (v1 != a2) goto label_0x5a9ec8;                          // 0x005a9ea0: bne $v1, $a2, 0x5a9ec8
    /* nop */                                                   // 0x005a9ea4: nop 
    a0 = g_0062e239;  // Global at 0x0062e239                   // 0x005a9ea8: lb $a0, 0x449($s3)
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005a9eac: lb $v1, 3($s4)
    if (a0 != v1) goto label_0x5a9ec0;                          // 0x005a9eb0: bne $a0, $v1, 0x5a9ec0
    /* nop */                                                   // 0x005a9eb4: nop 
    goto label_0x5a9ecc;                                        // 0x005a9eb8: b 0x5a9ecc
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x005a9ebc: sb $zero, 1($s4)
label_0x5a9ec0:
    goto label_0x5a9ecc;                                        // 0x005a9ec0: b 0x5a9ecc
    *(uint8_t*)((s4) + 1) = a1;                                 // 0x005a9ec4: sb $a1, 1($s4)
label_0x5a9ec8:
    *(uint8_t*)((s4) + 1) = a1;                                 // 0x005a9ec8: sb $a1, 1($s4)
label_0x5a9ecc:
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005a9ecc: lbu $v1, 2($s4)
    if (v1 != 0) goto label_0x5aa21c;                           // 0x005a9ed0: bnez $v1, 0x5aa21c
    a0 = v1 & 0xff;                                             // 0x005a9ed4: andi $a0, $v1, 0xff
    a1 = g_0062e238;  // Global at 0x0062e238                   // 0x005a9ed8: lb $a1, 0x448($s3)
    v0 = 0x63 << 16;                                            // 0x005a9edc: lui $v0, 0x63
    a0 = *(int8_t*)((s4) + 3);                                  // 0x005a9ee0: lb $a0, 3($s4)
    at = 0x5e << 16;                                            // 0x005a9ee4: lui $at, 0x5e
    v1 = 0x15c;                                                 // 0x005a9ee8: addiu $v1, $zero, 0x15c
    v0 = 0x00628dae;  // v0 + -0x7252                           // 0x005a9eec: addiu $v0, $v0, -0x7252
    s2 = g_005dc708;  // Global at 0x005dc708                   // 0x005a9ef0: lw $s2, -0x38f8($at)
    a0 = a1 + a0;                                               // 0x005a9ef4: addu $a0, $a1, $a0
    a0 = (int64_t)a0 << 0x38;                                   // 0x005a9ef8: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005a9efc: dsra32 $a0, $a0, 0x18
    s0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005a9f00: mult $s0, $a0, $v1
    s1 = v0 + s0;                                               // 0x005a9f04: addu $s1, $v0, $s0
    v1 = *(uint8_t*)(s1);                                       // 0x005a9f08: lbu $v1, 0($s1)
    v0 = v1 << 1;                                               // 0x005a9f0c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005a9f10: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005a9f14: sll $v0, $v0, 2
    s5 = s2 + v0;                                               // 0x005a9f18: addu $s5, $s2, $v0
    func_005460a0();  // 5460a0                                 // 0x005a9f1c: jal 0x5460a0
    a0 = *(int8_t*)((s5) + 1);                                  // 0x005a9f20: lb $a0, 1($s5)
    func_00546080();  // 546080                                 // 0x005a9f24: jal 0x546080
    a0 = *(int8_t*)((s5) + 2);                                  // 0x005a9f28: lb $a0, 2($s5)
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005a9f2c: lb $v1, 3($s4)
    a1 = *(int16_t*)((s5) + 6);                                 // 0x005a9f30: lh $a1, 6($s5)
    a0 = *(int16_t*)((s5) + 4);                                 // 0x005a9f34: lh $a0, 4($s5)
    a2 = *(int8_t*)((s5) + 3);                                  // 0x005a9f38: lb $a2, 3($s5)
    a3 = *(int32_t*)((s5) + 8);                                 // 0x005a9f3c: lw $a3, 8($s5)
    v0 = v1 << 3;                                               // 0x005a9f40: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005a9f44: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005a9f48: sll $v0, $v0, 3
    func_00545fa0();  // 545fa0                                 // 0x005a9f4c: jal 0x545fa0
    a1 = a1 + v0;                                               // 0x005a9f50: addu $a1, $a1, $v0
    v0 = *(uint8_t*)(s1);                                       // 0x005a9f54: lbu $v0, 0($s1)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x005a9f58: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x5a9fa0;                           // 0x005a9f5c: bnez $v0, 0x5a9fa0
    s5 = s2 + 0xa8;                                             // 0x005a9f60: addiu $s5, $s2, 0xa8
    v1 = 0x63 << 16;                                            // 0x005a9f64: lui $v1, 0x63
    v0 = 0x63 << 16;                                            // 0x005a9f68: lui $v0, 0x63
    v1 = 0x00628da2;  // v1 + -0x725e                           // 0x005a9f6c: addiu $v1, $v1, -0x725e
    v0 = 0x00628da4;  // v0 + -0x725c                           // 0x005a9f70: addiu $v0, $v0, -0x725c
    v1 = v1 + s0;                                               // 0x005a9f74: addu $v1, $v1, $s0
    v0 = v0 + s0;                                               // 0x005a9f78: addu $v0, $v0, $s0
    a2 = *(uint16_t*)(v1);                                      // 0x005a9f7c: lhu $a2, 0($v1)
    a1 = 0x60 << 16;                                            // 0x005a9f80: lui $a1, 0x60
    a3 = *(uint16_t*)(v0);                                      // 0x005a9f84: lhu $a3, 0($v0)
    a0 = sp + 0x80;                                             // 0x005a9f88: addiu $a0, $sp, 0x80
    t0 = *(int32_t*)((s5) + 8);                                 // 0x005a9f8c: lw $t0, 8($s5)
    func_0010a4d8();  // 10a4d8                                 // 0x005a9f90: jal 0x10a4d8
    a1 = 0x005f8f40;  // a1 + -0x70c0                           // 0x005a9f94: addiu $a1, $a1, -0x70c0
    goto label_0x5a9fb8;                                        // 0x005a9f98: b 0x5a9fb8
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005a9f9c: lb $v1, 3($s4)
label_0x5a9fa0:
    a2 = *(int32_t*)((s5) + 8);                                 // 0x005a9fa0: lw $a2, 8($s5)
    a1 = 0x60 << 16;                                            // 0x005a9fa4: lui $a1, 0x60
    a0 = sp + 0x80;                                             // 0x005a9fa8: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005a9fac: jal 0x10a4d8
    a1 = 0x005f8f48;  // a1 + -0x70b8                           // 0x005a9fb0: addiu $a1, $a1, -0x70b8
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005a9fb4: lb $v1, 3($s4)
label_0x5a9fb8:
    a3 = sp + 0x80;                                             // 0x005a9fb8: addiu $a3, $sp, 0x80
    a1 = *(int16_t*)((s5) + 6);                                 // 0x005a9fbc: lh $a1, 6($s5)
    a0 = *(int16_t*)((s5) + 4);                                 // 0x005a9fc0: lh $a0, 4($s5)
    a2 = *(int8_t*)((s5) + 3);                                  // 0x005a9fc4: lb $a2, 3($s5)
    v0 = v1 << 3;                                               // 0x005a9fc8: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005a9fcc: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005a9fd0: sll $v0, $v0, 3
    func_00545fa0();  // 545fa0                                 // 0x005a9fd4: jal 0x545fa0
    a1 = a1 + v0;                                               // 0x005a9fd8: addu $a1, $a1, $v0
    a0 = *(int8_t*)((s2) + 0x79);                               // 0x005a9fdc: lb $a0, 0x79($s2)
    func_005460a0();  // 5460a0                                 // 0x005a9fe0: jal 0x5460a0
    s5 = s2 + 0x78;                                             // 0x005a9fe4: addiu $s5, $s2, 0x78
    func_00546080();  // 546080                                 // 0x005a9fe8: jal 0x546080
    a0 = *(int8_t*)((s5) + 2);                                  // 0x005a9fec: lb $a0, 2($s5)
    v0 = 0x63 << 16;                                            // 0x005a9ff0: lui $v0, 0x63
    a1 = 0x60 << 16;                                            // 0x005a9ff4: lui $a1, 0x60
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005a9ff8: addiu $v0, $v0, -0x7260
    a0 = sp + 0x80;                                             // 0x005a9ffc: addiu $a0, $sp, 0x80
    s6 = v0 + s0;                                               // 0x005aa000: addu $s6, $v0, $s0
    a2 = *(uint16_t*)(s6);                                      // 0x005aa004: lhu $a2, 0($s6)
    func_0010a4d8();  // 10a4d8                                 // 0x005aa008: jal 0x10a4d8
    a1 = 0x005f8f50;  // a1 + -0x70b0                           // 0x005aa00c: addiu $a1, $a1, -0x70b0
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005aa010: lb $v1, 3($s4)
    a3 = sp + 0x80;                                             // 0x005aa014: addiu $a3, $sp, 0x80
    a1 = *(int16_t*)((s5) + 6);                                 // 0x005aa018: lh $a1, 6($s5)
    a0 = *(int16_t*)((s5) + 4);                                 // 0x005aa01c: lh $a0, 4($s5)
    a2 = *(int8_t*)((s5) + 3);                                  // 0x005aa020: lb $a2, 3($s5)
    v0 = v1 << 3;                                               // 0x005aa024: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005aa028: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005aa02c: sll $v0, $v0, 3
    func_00545fa0();  // 545fa0                                 // 0x005aa030: jal 0x545fa0
    a1 = a1 + v0;                                               // 0x005aa034: addu $a1, $a1, $v0
    a0 = *(int8_t*)((s2) + 0x85);                               // 0x005aa038: lb $a0, 0x85($s2)
    func_005460a0();  // 5460a0                                 // 0x005aa03c: jal 0x5460a0
    s5 = s2 + 0x84;                                             // 0x005aa040: addiu $s5, $s2, 0x84
    v1 = 0x63 << 16;                                            // 0x005aa044: lui $v1, 0x63
    v0 = 1 << 16;                                               // 0x005aa048: lui $v0, 1
    v1 = 0x00628db4;  // v1 + -0x724c                           // 0x005aa04c: addiu $v1, $v1, -0x724c
    s0 = v1 + s0;                                               // 0x005aa050: addu $s0, $v1, $s0
    v1 = *(int32_t*)(s0);                                       // 0x005aa054: lw $v1, 0($s0)
    v0 = v1 & v0;                                               // 0x005aa058: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5aa0a4;                           // 0x005aa05c: beqz $v0, 0x5aa0a4
    v0 = 2 << 16;                                               // 0x005aa060: lui $v0, 2
    func_00546080();  // 546080                                 // 0x005aa064: jal 0x546080
    a0 = 0x16;                                                  // 0x005aa068: addiu $a0, $zero, 0x16
    at = 0x5e << 16;                                            // 0x005aa06c: lui $at, 0x5e
    a1 = *(int8_t*)((s4) + 3);                                  // 0x005aa070: lb $a1, 3($s4)
    v0 = g_005dce90;  // Global at 0x005dce90                   // 0x005aa074: lw $v0, -0x3170($at)
    t0 = *(int16_t*)((s5) + 6);                                 // 0x005aa078: lh $t0, 6($s5)
    a0 = *(int16_t*)((s5) + 4);                                 // 0x005aa07c: lh $a0, 4($s5)
    a2 = *(int8_t*)((s5) + 3);                                  // 0x005aa080: lb $a2, 3($s5)
    v1 = a1 << 3;                                               // 0x005aa084: sll $v1, $a1, 3
    a3 = *(int32_t*)(v0);                                       // 0x005aa088: lw $a3, 0($v0)
    v1 = v1 - a1;                                               // 0x005aa08c: subu $v1, $v1, $a1
    v0 = v1 << 3;                                               // 0x005aa090: sll $v0, $v1, 3
    func_00545fa0();  // 545fa0                                 // 0x005aa094: jal 0x545fa0
    a1 = t0 + v0;                                               // 0x005aa098: addu $a1, $t0, $v0
    goto label_0x5aa0ec;                                        // 0x005aa09c: b 0x5aa0ec
    v1 = g_0062e239;  // Global at 0x0062e239                   // 0x005aa0a0: lb $v1, 0x449($s3)
label_0x5aa0a4:
    v0 = v1 & v0;                                               // 0x005aa0a4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5aa0e8;                           // 0x005aa0a8: beqz $v0, 0x5aa0e8
    a0 = 0x15;                                                  // 0x005aa0ac: addiu $a0, $zero, 0x15
    func_00546080();  // 546080                                 // 0x005aa0b0: jal 0x546080
    /* nop */                                                   // 0x005aa0b4: nop 
    at = 0x5e << 16;                                            // 0x005aa0b8: lui $at, 0x5e
    a1 = *(int8_t*)((s4) + 3);                                  // 0x005aa0bc: lb $a1, 3($s4)
    v0 = g_005dce94;  // Global at 0x005dce94                   // 0x005aa0c0: lw $v0, -0x316c($at)
    t0 = *(int16_t*)((s5) + 6);                                 // 0x005aa0c4: lh $t0, 6($s5)
    a0 = *(int16_t*)((s5) + 4);                                 // 0x005aa0c8: lh $a0, 4($s5)
    a2 = *(int8_t*)((s5) + 3);                                  // 0x005aa0cc: lb $a2, 3($s5)
    v1 = a1 << 3;                                               // 0x005aa0d0: sll $v1, $a1, 3
    a3 = *(int32_t*)(v0);                                       // 0x005aa0d4: lw $a3, 0($v0)
    v1 = v1 - a1;                                               // 0x005aa0d8: subu $v1, $v1, $a1
    v0 = v1 << 3;                                               // 0x005aa0dc: sll $v0, $v1, 3
    func_00545fa0();  // 545fa0                                 // 0x005aa0e0: jal 0x545fa0
    a1 = t0 + v0;                                               // 0x005aa0e4: addu $a1, $t0, $v0
label_0x5aa0e8:
    v1 = g_0062e239;  // Global at 0x0062e239                   // 0x005aa0e8: lb $v1, 0x449($s3)
label_0x5aa0ec:
    v0 = *(int8_t*)((s4) + 3);                                  // 0x005aa0ec: lb $v0, 3($s4)
    if (v1 != v0) goto label_0x5aa108;                          // 0x005aa0f0: bne $v1, $v0, 0x5aa108
    a0 = 0;                                                     // 0x005aa0f4: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005aa0f8: jal 0x546080
    a0 = 0xf;                                                   // 0x005aa0fc: addiu $a0, $zero, 0xf
    goto label_0x5aa114;                                        // 0x005aa100: b 0x5aa114
    a0 = *(int8_t*)((s2) + 0x9d);                               // 0x005aa104: lb $a0, 0x9d($s2)
label_0x5aa108:
    func_00546080();  // 546080                                 // 0x005aa108: jal 0x546080
    /* nop */                                                   // 0x005aa10c: nop 
    a0 = *(int8_t*)((s2) + 0x9d);                               // 0x005aa110: lb $a0, 0x9d($s2)
label_0x5aa114:
    func_005460a0();  // 5460a0                                 // 0x005aa114: jal 0x5460a0
    s3 = s2 + 0x9c;                                             // 0x005aa118: addiu $s3, $s2, 0x9c
    a1 = 0x60 << 16;                                            // 0x005aa11c: lui $a1, 0x60
    a2 = s6 + 0x18;                                             // 0x005aa120: addiu $a2, $s6, 0x18
    a0 = sp + 0x80;                                             // 0x005aa124: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005aa128: jal 0x10a4d8
    a1 = 0x005f8f58;  // a1 + -0x70a8                           // 0x005aa12c: addiu $a1, $a1, -0x70a8
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005aa130: lb $v1, 3($s4)
    a3 = sp + 0x80;                                             // 0x005aa134: addiu $a3, $sp, 0x80
    a1 = *(int16_t*)((s3) + 6);                                 // 0x005aa138: lh $a1, 6($s3)
    a0 = *(int16_t*)((s3) + 4);                                 // 0x005aa13c: lh $a0, 4($s3)
    a2 = *(int8_t*)((s3) + 3);                                  // 0x005aa140: lb $a2, 3($s3)
    v0 = v1 << 3;                                               // 0x005aa144: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005aa148: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005aa14c: sll $v0, $v0, 3
    func_00545fa0();  // 545fa0                                 // 0x005aa150: jal 0x545fa0
    a1 = a1 + v0;                                               // 0x005aa154: addu $a1, $a1, $v0
    v1 = *(uint8_t*)(s1);                                       // 0x005aa158: lbu $v1, 0($s1)
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x005aa15c: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x5aa1d8;                           // 0x005aa160: bnez $v1, 0x5aa1d8
    /* nop */                                                   // 0x005aa164: nop 
    a0 = *(int32_t*)(s0);                                       // 0x005aa168: lw $a0, 0($s0)
    v1 = 1 << 16;                                               // 0x005aa16c: lui $v1, 1
    v1 = a0 & v1;                                               // 0x005aa170: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x5aa18c;                           // 0x005aa174: bnez $v1, 0x5aa18c
    s1 = s2 + 0x90;                                             // 0x005aa178: addiu $s1, $s2, 0x90
    v1 = 2 << 16;                                               // 0x005aa17c: lui $v1, 2
    v1 = a0 & v1;                                               // 0x005aa180: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5aa1d8;                           // 0x005aa184: beqz $v1, 0x5aa1d8
    /* nop */                                                   // 0x005aa188: nop 
label_0x5aa18c:
    func_005460a0();  // 5460a0                                 // 0x005aa18c: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 1);                                  // 0x005aa190: lb $a0, 1($s1)
    func_00551ff0();  // 551ff0                                 // 0x005aa194: jal 0x551ff0
    a0 = *(int8_t*)(s0);                                        // 0x005aa198: lb $a0, 0($s0)
    a1 = 0x60 << 16;                                            // 0x005aa19c: lui $a1, 0x60
    a2 = v0;                                                    // 0x005aa1a0: move $a2, $v0
    a0 = sp + 0x80;                                             // 0x005aa1a4: addiu $a0, $sp, 0x80
    func_0010a4d8();  // 10a4d8                                 // 0x005aa1a8: jal 0x10a4d8
    a1 = 0x005f8f58;  // a1 + -0x70a8                           // 0x005aa1ac: addiu $a1, $a1, -0x70a8
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005aa1b0: lb $v1, 3($s4)
    a3 = sp + 0x80;                                             // 0x005aa1b4: addiu $a3, $sp, 0x80
    a1 = *(int16_t*)((s1) + 6);                                 // 0x005aa1b8: lh $a1, 6($s1)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005aa1bc: lh $a0, 4($s1)
    a2 = *(int8_t*)((s1) + 3);                                  // 0x005aa1c0: lb $a2, 3($s1)
    v0 = v1 << 3;                                               // 0x005aa1c4: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005aa1c8: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005aa1cc: sll $v0, $v0, 3
    func_00545fa0();  // 545fa0                                 // 0x005aa1d0: jal 0x545fa0
    a1 = a1 + v0;                                               // 0x005aa1d4: addu $a1, $a1, $v0
label_0x5aa1d8:
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005aa1d8: lb $v1, 3($s4)
    if (v1 != 0) goto label_0x5aa270;                           // 0x005aa1dc: bnez $v1, 0x5aa270
    s0 = s2 + 0xb4;                                             // 0x005aa1e0: addiu $s0, $s2, 0xb4
label_0x5aa1e4:
    func_005460a0();  // 5460a0                                 // 0x005aa1e4: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005aa1e8: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005aa1ec: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005aa1f0: lb $a0, 2($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005aa1f4: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005aa1f8: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x005aa1fc: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x005aa200: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005aa204: lh $a0, 4($s0)
    v1 = *(int8_t*)(s0);                                        // 0x005aa208: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x5aa270;                           // 0x005aa20c: bnez $v1, 0x5aa270
    /* nop */                                                   // 0x005aa210: nop 
    goto label_0x5aa1e4;                                        // 0x005aa214: b 0x5aa1e4
    s0 = s0 + 0xc;                                              // 0x005aa218: addiu $s0, $s0, 0xc
label_0x5aa21c:
    v1 = 1;                                                     // 0x005aa21c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5aa270;                          // 0x005aa220: bne $a0, $v1, 0x5aa270
    /* nop */                                                   // 0x005aa224: nop 
    v1 = *(int8_t*)((s4) + 1);                                  // 0x005aa228: lb $v1, 1($s4)
    if (v1 != 0) goto label_0x5aa238;                           // 0x005aa22c: bnez $v1, 0x5aa238
    /* nop */                                                   // 0x005aa230: nop 
    *(uint16_t*)((s4) + 0x40) = 0;                              // 0x005aa234: sh $zero, 0x40($s4)
label_0x5aa238:
    *(uint16_t*)((s4) + 0x42) = 0;                              // 0x005aa238: sh $zero, 0x42($s4)
    v1 = 0x40;                                                  // 0x005aa23c: addiu $v1, $zero, 0x40
    *(uint16_t*)((s4) + 0x44) = v1;                             // 0x005aa240: sh $v1, 0x44($s4)
    *(uint16_t*)((s4) + 0x46) = v1;                             // 0x005aa244: sh $v1, 0x46($s4)
    a0 = *(int16_t*)((s4) + 0x40);                              // 0x005aa248: lh $a0, 0x40($s4)
    v1 = *(int16_t*)((s4) + 0x3a);                              // 0x005aa24c: lh $v1, 0x3a($s4)
    v1 = a0 - v1;                                               // 0x005aa250: subu $v1, $a0, $v1
    *(uint16_t*)((s4) + 0x40) = v1;                             // 0x005aa254: sh $v1, 0x40($s4)
    v1 = *(int16_t*)((s4) + 0x40);                              // 0x005aa258: lh $v1, 0x40($s4)
    v1 = v1 & 0x3f;                                             // 0x005aa25c: andi $v1, $v1, 0x3f
    goto label_0x5aa270;                                        // 0x005aa260: b 0x5aa270
    *(uint16_t*)((s4) + 0x40) = v1;                             // 0x005aa264: sh $v1, 0x40($s4)
label_0x5aa268:
    func_00549300();  // 549300                                 // 0x005aa268: jal 0x549300
    /* nop */                                                   // 0x005aa26c: nop 
label_0x5aa270:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005aa270: ld $ra, 0x70($sp)
label_0x5aa274:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005aa274: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005aa278: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005aa27c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005aa280: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aa284: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aa288: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aa28c: lq $s0, 0($sp)
    return;                                                     // 0x005aa290: jr $ra
    sp = sp + 0x100;                                            // 0x005aa294: addiu $sp, $sp, 0x100
}