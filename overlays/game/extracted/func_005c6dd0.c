void func_005c6dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c6dd0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c6dd4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c6dd8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c6ddc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c6de0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c6de4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005c6de8: move $s1, $a1
    a0 = *(uint8_t*)(a1);                                       // 0x005c6dec: lbu $a0, 0($a1)
    s0 = s2;                                                    // 0x005c6df0: move $s0, $s2
    func_00588d30();  // 588d30                                 // 0x005c6df4: jal 0x588d30
    a1 = 4;                                                     // 0x005c6df8: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x5c6e10;                           // 0x005c6dfc: bnez $v0, 0x5c6e10
    /* nop */                                                   // 0x005c6e00: nop 
    v0 = 1;                                                     // 0x005c6e04: addiu $v0, $zero, 1
    at = 0x39 << 16;                                            // 0x005c6e08: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c6e0c: sb $v0, -0x51cb($at)
label_0x5c6e10:
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x005c6e10: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x005c6e14: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x5c6e4c;                           // 0x005c6e18: beqz $v0, 0x5c6e4c
    /* nop */                                                   // 0x005c6e1c: nop 
    at = 0x39 << 16;                                            // 0x005c6e20: lui $at, 0x39
    v0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c6e24: lbu $v0, -0x51cb($at)
    if (v0 != 0) goto label_0x5c6e44;                           // 0x005c6e28: bnez $v0, 0x5c6e44
    v0 = 1;                                                     // 0x005c6e2c: addiu $v0, $zero, 1
    at = 0x39 << 16;                                            // 0x005c6e30: lui $at, 0x39
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c6e34: lbu $v0, -0x51ce($at)
    if (v0 == 0) goto label_0x5c6e4c;                           // 0x005c6e38: beqz $v0, 0x5c6e4c
    /* nop */                                                   // 0x005c6e3c: nop 
    v0 = 1;                                                     // 0x005c6e40: addiu $v0, $zero, 1
label_0x5c6e44:
    goto label_0x5c7108;                                        // 0x005c6e44: b 0x5c7108
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c6e48: ld $ra, 0x30($sp)
label_0x5c6e4c:
    at = 0x39 << 16;                                            // 0x005c6e4c: lui $at, 0x39
    v1 = 1;                                                     // 0x005c6e50: addiu $v1, $zero, 1
    v0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c6e54: lbu $v0, -0x51cb($at)
    if (v0 == v1) goto label_0x5c703c;                          // 0x005c6e58: beq $v0, $v1, 0x5c703c
    /* nop */                                                   // 0x005c6e5c: nop 
    if (v0 == 0) goto label_0x5c6e70;                           // 0x005c6e60: beqz $v0, 0x5c6e70
    at = 0x39 << 16;                                            // 0x005c6e64: lui $at, 0x39
    goto label_0x5c7104;                                        // 0x005c6e68: b 0x5c7104
    v0 = 0;                                                     // 0x005c6e6c: move $v0, $zero
label_0x5c6e70:
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c6e70: lbu $v0, -0x51ce($at)
    if (v0 == 0) goto label_0x5c6f98;                           // 0x005c6e74: beqz $v0, 0x5c6f98
    /* nop */                                                   // 0x005c6e78: nop 
    if (v0 == v1) goto label_0x5c6e8c;                          // 0x005c6e7c: beq $v0, $v1, 0x5c6e8c
    a0 = s2;                                                    // 0x005c6e80: move $a0, $s2
    goto label_0x5c7100;                                        // 0x005c6e84: b 0x5c7100
    /* nop */                                                   // 0x005c6e88: nop 
label_0x5c6e8c:
    func_005c57a0();  // 5c57a0                                 // 0x005c6e8c: jal 0x5c57a0
    a1 = 9;                                                     // 0x005c6e90: addiu $a1, $zero, 9
    if (v0 == 0) goto label_0x5c6ea4;                           // 0x005c6e94: beqz $v0, 0x5c6ea4
    /* nop */                                                   // 0x005c6e98: nop 
    goto label_0x5c7104;                                        // 0x005c6e9c: b 0x5c7104
    v0 = 1;                                                     // 0x005c6ea0: addiu $v0, $zero, 1
label_0x5c6ea4:
    v1 = *(uint8_t*)(s1);                                       // 0x005c6ea4: lbu $v1, 0($s1)
    v0 = 1;                                                     // 0x005c6ea8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0xc8f) = v1;                             // 0x005c6eac: sb $v1, 0xc8f($s2)
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x005c6eb0: lbu $v1, 8($s2)
    if (v1 != v0) goto label_0x5c6eec;                          // 0x005c6eb4: bne $v1, $v0, 0x5c6eec
    v1 = 1;                                                     // 0x005c6eb8: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x005c6ebc: lbu $v1, 9($s2)
    v0 = 0x98;                                                  // 0x005c6ec0: addiu $v0, $zero, 0x98
    if (v1 != v0) goto label_0x5c6ee8;                          // 0x005c6ec4: bne $v1, $v0, 0x5c6ee8
    a0 = s2;                                                    // 0x005c6ec8: move $a0, $s2
    func_0063a820();  // 63a820                                 // 0x005c6ecc: jal 0x63a820
    /* nop */                                                   // 0x005c6ed0: nop 
    s0 = v0;                                                    // 0x005c6ed4: move $s0, $v0
    if (s0 != 0) goto label_0x5c6f98;                           // 0x005c6ed8: bnez $s0, 0x5c6f98
    /* nop */                                                   // 0x005c6edc: nop 
    goto label_0x5c7104;                                        // 0x005c6ee0: b 0x5c7104
    v0 = 1;                                                     // 0x005c6ee4: addiu $v0, $zero, 1
label_0x5c6ee8:
    v1 = 1;                                                     // 0x005c6ee8: addiu $v1, $zero, 1
label_0x5c6eec:
    v0 = 0x21;                                                  // 0x005c6eec: addiu $v0, $zero, 0x21
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x005c6ef0: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x005c6ef4: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x005c6ef8: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005c6efc: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x005c6f00: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005c6f04: sb $zero, 0xb($s2)
    a0 = s2;                                                    // 0x005c6f08: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x005c6f0c: jal 0x65d140
    a1 = 1;                                                     // 0x005c6f10: addiu $a1, $zero, 1
    v0 = 0x42c8 << 16;                                          // 0x005c6f14: lui $v0, 0x42c8
    a0 = s2;                                                    // 0x005c6f18: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005c6f1c: mtc1 $v0, $f12
    func_0063a6b0();  // 63a6b0                                 // 0x005c6f20: jal 0x63a6b0
    a1 = 2;                                                     // 0x005c6f24: addiu $a1, $zero, 2
    s0 = v0;                                                    // 0x005c6f28: move $s0, $v0
    if (s0 == 0) goto label_0x5c6f88;                           // 0x005c6f2c: beqz $s0, 0x5c6f88
    a0 = s2;                                                    // 0x005c6f30: move $a0, $s2
    a1 = s0;                                                    // 0x005c6f34: move $a1, $s0
    func_0034a060();  // 34a060                                 // 0x005c6f38: jal 0x34a060
    a2 = sp + 0x48;                                             // 0x005c6f3c: addiu $a2, $sp, 0x48
    at = 0x31 << 16;                                            // 0x005c6f40: lui $at, 0x31
    v1 = 5;                                                     // 0x005c6f44: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005c6f48: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x005c6f4c: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x005c6f50: movz $v1, $v0, $a0
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x005c6f54: sh $v1, 0xc($s2)
    a0 = *(uint16_t*)((s2) + 0x92);                             // 0x005c6f58: lhu $a0, 0x92($s2)
    v1 = *(uint16_t*)((sp) + 0x4a);                             // 0x005c6f5c: lhu $v1, 0x4a($sp)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005c6f60: lh $v0, 0xc($s2)
    v1 = v1 - a0;                                               // 0x005c6f64: subu $v1, $v1, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c6f68: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c6f6c: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005c6f70: div $zero, $v1, $v0
    /* nop */                                                   // 0x005c6f74: nop 
    /* nop */                                                   // 0x005c6f78: nop 
    v0 = lo;                                                    // 0x005c6f7c: mflo $v0
    goto label_0x5c6f98;                                        // 0x005c6f80: b 0x5c6f98
    *(uint16_t*)((s2) + 0xc5e) = v0;                            // 0x005c6f84: sh $v0, 0xc5e($s2)
label_0x5c6f88:
    *(uint16_t*)((s2) + 0xc5e) = 0;                             // 0x005c6f88: sh $zero, 0xc5e($s2)
    v0 = 1;                                                     // 0x005c6f8c: addiu $v0, $zero, 1
    goto label_0x5c7104;                                        // 0x005c6f90: b 0x5c7104
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x005c6f94: sh $zero, 0xc($s2)
label_0x5c6f98:
    a0 = *(uint8_t*)(s1);                                       // 0x005c6f98: lbu $a0, 0($s1)
    a2 = s0;                                                    // 0x005c6f9c: move $a2, $s0
    a1 = s2;                                                    // 0x005c6fa0: move $a1, $s2
    func_005c5b60();  // 5c5b60                                 // 0x005c6fa4: jal 0x5c5b60
    a3 = 1;                                                     // 0x005c6fa8: addiu $a3, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c6fac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c6fb0: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005c6fb4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c7004;                          // 0x005c6fb8: beq $v1, $v0, 0x5c7004
    a0 = s2;                                                    // 0x005c6fbc: move $a0, $s2
    v0 = 1;                                                     // 0x005c6fc0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c6fdc;                          // 0x005c6fc4: beq $v1, $v0, 0x5c6fdc
    a0 = s2;                                                    // 0x005c6fc8: move $a0, $s2
    if (v1 == 0) goto label_0x5c7034;                           // 0x005c6fcc: beqz $v1, 0x5c7034
    v0 = 1;                                                     // 0x005c6fd0: addiu $v0, $zero, 1
    goto label_0x5c7030;                                        // 0x005c6fd4: b 0x5c7030
    /* nop */                                                   // 0x005c6fd8: nop 
label_0x5c6fdc:
    func_001afb80();  // 1afb80                                 // 0x005c6fdc: jal 0x1afb80
    /* nop */                                                   // 0x005c6fe0: nop 
    v1 = 1;                                                     // 0x005c6fe4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c7030;                          // 0x005c6fe8: bne $v0, $v1, 0x5c7030
    at = 0x39 << 16;                                            // 0x005c6fec: lui $at, 0x39
    v0 = g_0038ae08;  // Global at 0x0038ae08                   // 0x005c6ff0: lhu $v0, -0x51f8($at)
    v0 = v0 + 1;                                                // 0x005c6ff4: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x005c6ff8: lui $at, 0x39
    goto label_0x5c7030;                                        // 0x005c6ffc: b 0x5c7030
    g_0038ae08 = v0;  // Global at 0x0038ae08                   // 0x005c7000: sh $v0, -0x51f8($at)
label_0x5c7004:
    func_005c5f40();  // 5c5f40                                 // 0x005c7004: jal 0x5c5f40
    *(uint8_t*)(s1) = 0;                                        // 0x005c7008: sb $zero, 0($s1)
    func_001afb80();  // 1afb80                                 // 0x005c700c: jal 0x1afb80
    a0 = s2;                                                    // 0x005c7010: move $a0, $s2
    v1 = 1;                                                     // 0x005c7014: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c7030;                          // 0x005c7018: bne $v0, $v1, 0x5c7030
    at = 0x39 << 16;                                            // 0x005c701c: lui $at, 0x39
    v0 = g_0038ae08;  // Global at 0x0038ae08                   // 0x005c7020: lhu $v0, -0x51f8($at)
    v0 = v0 + 1;                                                // 0x005c7024: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x005c7028: lui $at, 0x39
    g_0038ae08 = v0;  // Global at 0x0038ae08                   // 0x005c702c: sh $v0, -0x51f8($at)
label_0x5c7030:
    v0 = 1;                                                     // 0x005c7030: addiu $v0, $zero, 1
label_0x5c7034:
    goto label_0x5c7104;                                        // 0x005c7034: b 0x5c7104
    /* nop */                                                   // 0x005c7038: nop 
label_0x5c703c:
    v0 = *(uint8_t*)(s1);                                       // 0x005c703c: lbu $v0, 0($s1)
    *(uint8_t*)((s2) + 0xc92) = v0;                             // 0x005c7040: sb $v0, 0xc92($s2)
    v0 = *(uint8_t*)(s1);                                       // 0x005c7044: lbu $v0, 0($s1)
    *(uint8_t*)((s2) + 0xc8f) = v0;                             // 0x005c7048: sb $v0, 0xc8f($s2)
    a0 = *(uint8_t*)((s2) + 0xc8f);                             // 0x005c704c: lbu $a0, 0xc8f($s2)
    func_00586fd0();  // 586fd0                                 // 0x005c7050: jal 0x586fd0
    a1 = s2;                                                    // 0x005c7054: move $a1, $s2
    if (v0 == 0) goto label_0x5c70a8;                           // 0x005c7058: beqz $v0, 0x5c70a8
    a0 = s2;                                                    // 0x005c705c: move $a0, $s2
    func_005c5680();  // 5c5680                                 // 0x005c7060: jal 0x5c5680
    /* nop */                                                   // 0x005c7064: nop 
    if (v0 == 0) goto label_0x5c7078;                           // 0x005c7068: beqz $v0, 0x5c7078
    /* nop */                                                   // 0x005c706c: nop 
    goto label_0x5c7104;                                        // 0x005c7070: b 0x5c7104
    v0 = 1;                                                     // 0x005c7074: addiu $v0, $zero, 1
label_0x5c7078:
    a1 = *(uint8_t*)((s2) + 0xc8f);                             // 0x005c7078: lbu $a1, 0xc8f($s2)
    func_0061ffc0();  // 61ffc0                                 // 0x005c707c: jal 0x61ffc0
    a0 = s2;                                                    // 0x005c7080: move $a0, $s2
    if (v0 == 0) goto label_0x5c70a8;                           // 0x005c7084: beqz $v0, 0x5c70a8
    a0 = s2;                                                    // 0x005c7088: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x005c708c: jal 0x1afb80
    /* nop */                                                   // 0x005c7090: nop 
    v1 = 1;                                                     // 0x005c7094: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c70a8;                          // 0x005c7098: bne $v0, $v1, 0x5c70a8
    /* nop */                                                   // 0x005c709c: nop 
    func_005c8a10();  // 5c8a10                                 // 0x005c70a0: jal 0x5c8a10
    /* nop */                                                   // 0x005c70a4: nop 
label_0x5c70a8:
    a0 = *(uint8_t*)(s1);                                       // 0x005c70a8: lbu $a0, 0($s1)
    a1 = s2;                                                    // 0x005c70ac: move $a1, $s2
    a2 = s2;                                                    // 0x005c70b0: move $a2, $s2
    func_005c5b60();  // 5c5b60                                 // 0x005c70b4: jal 0x5c5b60
    a3 = 1;                                                     // 0x005c70b8: addiu $a3, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c70bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c70c0: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005c70c4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c70ec;                          // 0x005c70c8: beq $v1, $v0, 0x5c70ec
    a0 = s2;                                                    // 0x005c70cc: move $a0, $s2
    v0 = 1;                                                     // 0x005c70d0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c70f8;                          // 0x005c70d4: beq $v1, $v0, 0x5c70f8
    v0 = 1;                                                     // 0x005c70d8: addiu $v0, $zero, 1
    if (v1 == 0) goto label_0x5c70f4;                           // 0x005c70dc: beqz $v1, 0x5c70f4
    /* nop */                                                   // 0x005c70e0: nop 
    goto label_0x5c70f4;                                        // 0x005c70e4: b 0x5c70f4
    /* nop */                                                   // 0x005c70e8: nop 
label_0x5c70ec:
    func_005c5f40();  // 5c5f40                                 // 0x005c70ec: jal 0x5c5f40
    *(uint8_t*)(s1) = 0;                                        // 0x005c70f0: sb $zero, 0($s1)
label_0x5c70f4:
    v0 = 1;                                                     // 0x005c70f4: addiu $v0, $zero, 1
label_0x5c70f8:
    goto label_0x5c7104;                                        // 0x005c70f8: b 0x5c7104
    /* nop */                                                   // 0x005c70fc: nop 
label_0x5c7100:
    v0 = 0;                                                     // 0x005c7100: move $v0, $zero
label_0x5c7104:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c7104: ld $ra, 0x30($sp)
label_0x5c7108:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c7108: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c710c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c7110: lq $s0, 0($sp)
    return;                                                     // 0x005c7114: jr $ra
    sp = sp + 0x50;                                             // 0x005c7118: addiu $sp, $sp, 0x50
}