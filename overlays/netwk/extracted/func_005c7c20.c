void func_005c7c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005c7c20: addiu $sp, $sp, -0xa0
    v1 = 2;                                                     // 0x005c7c24: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c7c28: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c7c2c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c7c30: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005c7c34: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c7c38: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c7c3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7c40: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005c7c44: lb $a1, 4($a0)
    s0 = 0x63 << 16;                                            // 0x005c7c48: lui $s0, 0x63
    if (a1 == v1) goto label_0x5c7f80;                          // 0x005c7c4c: beq $a1, $v1, 0x5c7f80
    s0 = 0x0062ddf0;  // s0 + -0x2210                           // 0x005c7c50: addiu $s0, $s0, -0x2210
    v1 = 1;                                                     // 0x005c7c54: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5c7d24;                          // 0x005c7c58: beq $a1, $v1, 0x5c7d24
    /* nop */                                                   // 0x005c7c5c: nop 
    if (a1 == 0) goto label_0x5c7c70;                           // 0x005c7c60: beqz $a1, 0x5c7c70
    /* nop */                                                   // 0x005c7c64: nop 
    goto label_0x5c7f8c;                                        // 0x005c7c68: b 0x5c7f8c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c7c6c: ld $ra, 0x50($sp)
label_0x5c7c70:
    v0 = a1 + 1;                                                // 0x005c7c70: addiu $v0, $a1, 1
    at = 0x63 << 16;                                            // 0x005c7c74: lui $at, 0x63
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x005c7c78: sb $v0, 4($s4)
    a1 = g_0062e778;  // Global at 0x0062e778                   // 0x005c7c7c: lbu $a1, -0x1888($at)
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005c7c80: lb $v1, 3($s4)
    v0 = (v1 < a1) ? 1 : 0;                                     // 0x005c7c84: slt $v0, $v1, $a1
    if (v0 != 0) goto label_0x5c7ca0;                           // 0x005c7c88: bnez $v0, 0x5c7ca0
    v0 = a1 + -1;                                               // 0x005c7c8c: addiu $v0, $a1, -1
    func_00549300();  // 549300                                 // 0x005c7c90: jal 0x549300
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x005c7c94: sb $zero, 1($s4)
    goto label_0x5c7f88;                                        // 0x005c7c98: b 0x5c7f88
    /* nop */                                                   // 0x005c7c9c: nop 
label_0x5c7ca0:
    a0 = 0x5f << 16;                                            // 0x005c7ca0: lui $a0, 0x5f
    v1 = v1 << 3;                                               // 0x005c7ca4: sll $v1, $v1, 3
    v0 = v0 << 1;                                               // 0x005c7ca8: sll $v0, $v0, 1
    v0 = v1 + v0;                                               // 0x005c7cac: addu $v0, $v1, $v0
    a0 = 0x005eb880;  // a0 + -0x4780                           // 0x005c7cb0: addiu $a0, $a0, -0x4780
    a1 = v0 << 1;                                               // 0x005c7cb4: sll $a1, $v0, 1
    v1 = 0x3fa0 << 16;                                          // 0x005c7cb8: lui $v1, 0x3fa0
    a0 = a0 + a1;                                               // 0x005c7cbc: addu $a0, $a0, $a1
    v0 = 0x5f << 16;                                            // 0x005c7cc0: lui $v0, 0x5f
    a0 = *(int16_t*)(a0);                                       // 0x005c7cc4: lh $a0, 0($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005c7cc8: mtc1 $v1, $f0
    at = 0x63 << 16;                                            // 0x005c7ccc: lui $at, 0x63
    v0 = 0x005eb882;  // v0 + -0x477e                           // 0x005c7cd0: addiu $v0, $v0, -0x477e
    *(uint16_t*)((s4) + 0x26) = a0;                             // 0x005c7cd4: sh $a0, 0x26($s4)
    v1 = *(int16_t*)((s4) + 0x26);                              // 0x005c7cd8: lh $v1, 0x26($s4)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005c7cdc: mtc1 $v1, $f1
    /* nop */                                                   // 0x005c7ce0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005c7ce4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005c7ce8: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c7cec: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c7cf0: mfc1 $v1, $f0
    /* nop */                                                   // 0x005c7cf4: nop 
    *(uint16_t*)((s4) + 0x26) = v1;                             // 0x005c7cf8: sh $v1, 0x26($s4)
    v1 = g_0062e778;  // Global at 0x0062e778                   // 0x005c7cfc: lbu $v1, -0x1888($at)
    a0 = *(int8_t*)((s4) + 3);                                  // 0x005c7d00: lb $a0, 3($s4)
    v1 = v1 + -1;                                               // 0x005c7d04: addiu $v1, $v1, -1
    a0 = a0 << 3;                                               // 0x005c7d08: sll $a0, $a0, 3
    v1 = v1 << 1;                                               // 0x005c7d0c: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x005c7d10: addu $v1, $a0, $v1
    v1 = v1 << 1;                                               // 0x005c7d14: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005c7d18: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005c7d1c: lh $v0, 0($v0)
    *(uint16_t*)((s4) + 0x28) = v0;                             // 0x005c7d20: sh $v0, 0x28($s4)
label_0x5c7d24:
    at = 0x63 << 16;                                            // 0x005c7d24: lui $at, 0x63
    v0 = 4;                                                     // 0x005c7d28: addiu $v0, $zero, 4
    v1 = g_0062e778;  // Global at 0x0062e778                   // 0x005c7d2c: lbu $v1, -0x1888($at)
    if (v1 == v0) goto label_0x5c7d9c;                          // 0x005c7d30: beq $v1, $v0, 0x5c7d9c
    v0 = 3;                                                     // 0x005c7d34: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c7d84;                          // 0x005c7d38: beq $v1, $v0, 0x5c7d84
    /* nop */                                                   // 0x005c7d3c: nop 
    v0 = 2;                                                     // 0x005c7d40: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c7d6c;                          // 0x005c7d44: beq $v1, $v0, 0x5c7d6c
    v0 = 1;                                                     // 0x005c7d48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c7d5c;                          // 0x005c7d4c: beq $v1, $v0, 0x5c7d5c
    /* nop */                                                   // 0x005c7d50: nop 
    goto label_0x5c7db8;                                        // 0x005c7d54: b 0x5c7db8
    a0 = s4;                                                    // 0x005c7d58: move $a0, $s4
label_0x5c7d5c:
    s3 = 0x5f << 16;                                            // 0x005c7d5c: lui $s3, 0x5f
    s2 = 0;                                                     // 0x005c7d60: move $s2, $zero
    goto label_0x5c7dc0;                                        // 0x005c7d64: b 0x5c7dc0
    s3 = 0x005eb8c0;  // s3 + -0x4740                           // 0x005c7d68: addiu $s3, $s3, -0x4740
label_0x5c7d6c:
    v0 = *(int8_t*)((s4) + 3);                                  // 0x005c7d6c: lb $v0, 3($s4)
    s3 = 0x5f << 16;                                            // 0x005c7d70: lui $s3, 0x5f
    s3 = 0x005eb8e0;  // s3 + -0x4720                           // 0x005c7d74: addiu $s3, $s3, -0x4720
    s2 = v0 ^ 0;                                                // 0x005c7d78: xor $s2, $v0, $zero
    goto label_0x5c7dc0;                                        // 0x005c7d7c: b 0x5c7dc0
    s2 = ((unsigned)s2 < (unsigned)1) ? 1 : 0;                  // 0x005c7d80: sltiu $s2, $s2, 1
label_0x5c7d84:
    v0 = *(int8_t*)((s4) + 3);                                  // 0x005c7d84: lb $v0, 3($s4)
    s3 = 0x5f << 16;                                            // 0x005c7d88: lui $s3, 0x5f
    s3 = 0x005eb910;  // s3 + -0x46f0                           // 0x005c7d8c: addiu $s3, $s3, -0x46f0
    v0 = v0 ^ 2;                                                // 0x005c7d90: xori $v0, $v0, 2
    goto label_0x5c7dc0;                                        // 0x005c7d94: b 0x5c7dc0
    s2 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005c7d98: sltiu $s2, $v0, 1
label_0x5c7d9c:
    v0 = *(int8_t*)((s4) + 3);                                  // 0x005c7d9c: lb $v0, 3($s4)
    s3 = 0x5f << 16;                                            // 0x005c7da0: lui $s3, 0x5f
    s3 = 0x005eb950;  // s3 + -0x46b0                           // 0x005c7da4: addiu $s3, $s3, -0x46b0
    v0 = v0 & 1;                                                // 0x005c7da8: andi $v0, $v0, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005c7dac: sltu $v0, $zero, $v0
    goto label_0x5c7dc0;                                        // 0x005c7db0: b 0x5c7dc0
    s2 = v0 ^ 1;                                                // 0x005c7db4: xori $s2, $v0, 1
label_0x5c7db8:
    func_00549300();  // 549300                                 // 0x005c7db8: jal 0x549300
    /* nop */                                                   // 0x005c7dbc: nop 
label_0x5c7dc0:
    a1 = *(int8_t*)((s4) + 3);                                  // 0x005c7dc0: lb $a1, 3($s4)
    v0 = 0x3a8;                                                 // 0x005c7dc4: addiu $v0, $zero, 0x3a8
    a0 = 0x1c;                                                  // 0x005c7dc8: addiu $a0, $zero, 0x1c
    v0 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x005c7dcc: mult $v0, $a1, $v0
    v1 = a1 << 2;                                               // 0x005c7dd0: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x005c7dd4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005c7dd8: sll $v1, $v1, 2
    s3 = s3 + v1;                                               // 0x005c7ddc: addu $s3, $s3, $v1
    v0 = s0 + v0;                                               // 0x005c7de0: addu $v0, $s0, $v0
    func_005460a0();  // 5460a0                                 // 0x005c7de4: jal 0x5460a0
    s1 = v0 + 0x1fe8;                                           // 0x005c7de8: addiu $s1, $v0, 0x1fe8
    func_00546080();  // 546080                                 // 0x005c7dec: jal 0x546080
    a0 = 0;                                                     // 0x005c7df0: move $a0, $zero
    v0 = *(int16_t*)((s1) + 0xca);                              // 0x005c7df4: lh $v0, 0xca($s1)
    if (v0 != 0) goto label_0x5c7e3c;                           // 0x005c7df8: bnez $v0, 0x5c7e3c
    /* nop */                                                   // 0x005c7dfc: nop 
    func_001c18a0();  // 1c18a0                                 // 0x005c7e00: jal 0x1c18a0
    a0 = *(int16_t*)((s1) + 0xc8);                              // 0x005c7e04: lh $a0, 0xc8($s1)
    v1 = *(int16_t*)((s1) + 0xcc);                              // 0x005c7e08: lh $v1, 0xcc($s1)
    a2 = v0;                                                    // 0x005c7e0c: move $a2, $v0
    v0 = 0x5e << 16;                                            // 0x005c7e10: lui $v0, 0x5e
    a1 = 0x60 << 16;                                            // 0x005c7e14: lui $a1, 0x60
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005c7e18: addiu $v0, $v0, -0x30e0
    a0 = sp + 0x60;                                             // 0x005c7e1c: addiu $a0, $sp, 0x60
    v1 = v1 << 2;                                               // 0x005c7e20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c7e24: addu $v0, $v0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x005c7e28: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005c7e2c: jal 0x10a4d8
    a1 = 0x005fcf48;  // a1 + -0x30b8                           // 0x005c7e30: addiu $a1, $a1, -0x30b8
    goto label_0x5c7ea0;                                        // 0x005c7e34: b 0x5c7ea0
    a1 = *(int16_t*)(s3);                                       // 0x005c7e38: lh $a1, 0($s3)
label_0x5c7e3c:
    func_005ac720();  // 5ac720                                 // 0x005c7e3c: jal 0x5ac720
    a0 = *(int16_t*)((s1) + 0xc8);                              // 0x005c7e40: lh $a0, 0xc8($s1)
    if (v0 >= 0) goto label_0x5c7e64;                           // 0x005c7e44: bgez $v0, 0x5c7e64
    a0 = v0;                                                    // 0x005c7e48: move $a0, $v0
    a1 = 0x60 << 16;                                            // 0x005c7e4c: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005c7e50: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x005c7e54: jal 0x10a4d8
    a1 = 0x005fcf50;  // a1 + -0x30b0                           // 0x005c7e58: addiu $a1, $a1, -0x30b0
    goto label_0x5c7e9c;                                        // 0x005c7e5c: b 0x5c7e9c
    /* nop */                                                   // 0x005c7e60: nop 
label_0x5c7e64:
    func_001c1800();  // 1c1800                                 // 0x005c7e64: jal 0x1c1800
    /* nop */                                                   // 0x005c7e68: nop 
    if (v0 == 0) goto label_0x5c7e90;                           // 0x005c7e6c: beqz $v0, 0x5c7e90
    a1 = 0x60 << 16;                                            // 0x005c7e70: lui $a1, 0x60
    a1 = 0x60 << 16;                                            // 0x005c7e74: lui $a1, 0x60
    a2 = v0;                                                    // 0x005c7e78: move $a2, $v0
    a0 = sp + 0x60;                                             // 0x005c7e7c: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x005c7e80: jal 0x10a4d8
    a1 = 0x005fcf58;  // a1 + -0x30a8                           // 0x005c7e84: addiu $a1, $a1, -0x30a8
    goto label_0x5c7e9c;                                        // 0x005c7e88: b 0x5c7e9c
    /* nop */                                                   // 0x005c7e8c: nop 
label_0x5c7e90:
    a0 = sp + 0x60;                                             // 0x005c7e90: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x005c7e94: jal 0x10a4d8
    a1 = 0x005fcf50;  // a1 + -0x30b0                           // 0x005c7e98: addiu $a1, $a1, -0x30b0
label_0x5c7e9c:
    a1 = *(int16_t*)(s3);                                       // 0x005c7e9c: lh $a1, 0($s3)
label_0x5c7ea0:
    a0 = sp + 0x60;                                             // 0x005c7ea0: addiu $a0, $sp, 0x60
    a2 = *(int16_t*)((s3) + 2);                                 // 0x005c7ea4: lh $a2, 2($s3)
    a3 = s2;                                                    // 0x005c7ea8: move $a3, $s2
    func_005c7fb0();  // 5c7fb0                                 // 0x005c7eac: jal 0x5c7fb0
    t0 = 0x1c;                                                  // 0x005c7eb0: addiu $t0, $zero, 0x1c
    func_005460a0();  // 5460a0                                 // 0x005c7eb4: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005c7eb8: addiu $a0, $zero, 0x10
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005c7ebc: lb $v1, 3($s4)
    v0 = 0x3a8;                                                 // 0x005c7ec0: addiu $v0, $zero, 0x3a8
    a0 = sp + 0x60;                                             // 0x005c7ec4: addiu $a0, $sp, 0x60
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005c7ec8: mult $v0, $v1, $v0
    v0 = s0 + v0;                                               // 0x005c7ecc: addu $v0, $s0, $v0
    func_0010a4d8();  // 10a4d8                                 // 0x005c7ed0: jal 0x10a4d8
    a1 = v0 + 0x1fcc;                                           // 0x005c7ed4: addiu $a1, $v0, 0x1fcc
    a1 = *(int16_t*)((s3) + 4);                                 // 0x005c7ed8: lh $a1, 4($s3)
    a0 = sp + 0x60;                                             // 0x005c7edc: addiu $a0, $sp, 0x60
    a2 = *(int16_t*)((s3) + 6);                                 // 0x005c7ee0: lh $a2, 6($s3)
    a3 = s2;                                                    // 0x005c7ee4: move $a3, $s2
    func_005c7fb0();  // 5c7fb0                                 // 0x005c7ee8: jal 0x5c7fb0
    t0 = 0x10;                                                  // 0x005c7eec: addiu $t0, $zero, 0x10
    v1 = *(int8_t*)((s4) + 3);                                  // 0x005c7ef0: lb $v1, 3($s4)
    v0 = 0x3a8;                                                 // 0x005c7ef4: addiu $v0, $zero, 0x3a8
    a1 = sp + 0x60;                                             // 0x005c7ef8: addiu $a1, $sp, 0x60
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005c7efc: mult $v0, $v1, $v0
    v0 = s0 + v0;                                               // 0x005c7f00: addu $v0, $s0, $v0
    func_001c2590();  // 1c2590                                 // 0x005c7f04: jal 0x1c2590
    a0 = v0 + 0x1fd4;                                           // 0x005c7f08: addiu $a0, $v0, 0x1fd4
    a1 = *(int16_t*)((s3) + 8);                                 // 0x005c7f0c: lh $a1, 8($s3)
    a0 = sp + 0x60;                                             // 0x005c7f10: addiu $a0, $sp, 0x60
    a2 = *(int16_t*)((s3) + 0xa);                               // 0x005c7f14: lh $a2, 0xa($s3)
    a3 = s2;                                                    // 0x005c7f18: move $a3, $s2
    func_005c7fb0();  // 5c7fb0                                 // 0x005c7f1c: jal 0x5c7fb0
    t0 = 0x10;                                                  // 0x005c7f20: addiu $t0, $zero, 0x10
    a1 = 0x60 << 16;                                            // 0x005c7f24: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005c7f28: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x005c7f2c: jal 0x10a4d8
    a1 = 0x005fcf60;  // a1 + -0x30a0                           // 0x005c7f30: addiu $a1, $a1, -0x30a0
    a1 = *(int16_t*)((s3) + 0xc);                               // 0x005c7f34: lh $a1, 0xc($s3)
    a0 = sp + 0x60;                                             // 0x005c7f38: addiu $a0, $sp, 0x60
    a2 = *(int16_t*)((s3) + 0xe);                               // 0x005c7f3c: lh $a2, 0xe($s3)
    a3 = s2;                                                    // 0x005c7f40: move $a3, $s2
    func_005c7fb0();  // 5c7fb0                                 // 0x005c7f44: jal 0x5c7fb0
    t0 = 0x10;                                                  // 0x005c7f48: addiu $t0, $zero, 0x10
    a2 = *(int32_t*)((s1) + 4);                                 // 0x005c7f4c: lw $a2, 4($s1)
    a1 = 0x60 << 16;                                            // 0x005c7f50: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005c7f54: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x005c7f58: jal 0x10a4d8
    a1 = 0x005fcf70;  // a1 + -0x3090                           // 0x005c7f5c: addiu $a1, $a1, -0x3090
    a1 = *(int16_t*)((s3) + 0x10);                              // 0x005c7f60: lh $a1, 0x10($s3)
    a3 = s2;                                                    // 0x005c7f64: move $a3, $s2
    a2 = *(int16_t*)((s3) + 0x12);                              // 0x005c7f68: lh $a2, 0x12($s3)
    a0 = sp + 0x60;                                             // 0x005c7f6c: addiu $a0, $sp, 0x60
    func_005c7fb0();  // 5c7fb0                                 // 0x005c7f70: jal 0x5c7fb0
    t0 = 0x10;                                                  // 0x005c7f74: addiu $t0, $zero, 0x10
    goto label_0x5c7f88;                                        // 0x005c7f78: b 0x5c7f88
    /* nop */                                                   // 0x005c7f7c: nop 
label_0x5c7f80:
    func_00549300();  // 549300                                 // 0x005c7f80: jal 0x549300
    /* nop */                                                   // 0x005c7f84: nop 
label_0x5c7f88:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c7f88: ld $ra, 0x50($sp)
label_0x5c7f8c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c7f8c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c7f90: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c7f94: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c7f98: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c7f9c: lq $s0, 0($sp)
    return;                                                     // 0x005c7fa0: jr $ra
    sp = sp + 0xa0;                                             // 0x005c7fa4: addiu $sp, $sp, 0xa0
}