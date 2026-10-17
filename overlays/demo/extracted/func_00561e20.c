void func_00561e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00561e20: addiu $sp, $sp, -0x70
    a1 = 0;                                                     // 0x00561e24: move $a1, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00561e28: sd $ra, 0x60($sp)
    a2 = 4 << 16;                                               // 0x00561e2c: lui $a2, 4
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00561e30: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00561e34: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00561e38: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00561e3c: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00561e40: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00561e44: sq $s1, 0x10($sp)
    a0 = 0x57 << 16;                                            // 0x00561e48: lui $a0, 0x57
    *(vec128_t*)(sp) = s0;                                      // 0x00561e4c: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x00561e50: jal 0x107c70
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00561e54: addiu $a0, $a0, -0x3570
    func_001c1e60();  // 1c1e60                                 // 0x00561e58: jal 0x1c1e60
    /* nop */                                                   // 0x00561e5c: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561e60: lw $v1, -0x6064($gp)
    a3 = 0;                                                     // 0x00561e64: move $a3, $zero
    *(uint32_t*)((v1) + 0x1ec) = 0;                             // 0x00561e68: sw $zero, 0x1ec($v1)
    a2 = -1;                                                    // 0x00561e6c: addiu $a2, $zero, -1
label_0x561e70:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561e70: lw $a0, -0x6064($gp)
    a1 = a3 << 2;                                               // 0x00561e74: sll $a1, $a3, 2
    a3 = a3 + 1;                                                // 0x00561e78: addiu $a3, $a3, 1
    v1 = (a3 < 0x104) ? 1 : 0;                                  // 0x00561e7c: slti $v1, $a3, 0x104
    a0 = a0 + a1;                                               // 0x00561e80: addu $a0, $a0, $a1
    if (v1 != 0) goto label_0x561e70;                           // 0x00561e84: bnez $v1, 0x561e70
    *(uint32_t*)((a0) + 0x1fc) = a2;                            // 0x00561e88: sw $a2, 0x1fc($a0)
    a1 = *(int32_t*)(v0);                                       // 0x00561e8c: lw $a1, 0($v0)
    a0 = 0x57 << 16;                                            // 0x00561e90: lui $a0, 0x57
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00561e94: addiu $a0, $a0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00561e98: jal 0x10ac68
    s3 = 0;                                                     // 0x00561e9c: move $s3, $zero
    func_001c1ec0();  // 1c1ec0                                 // 0x00561ea0: jal 0x1c1ec0
    a0 = s2;                                                    // 0x00561ea4: move $a0, $s2
    s0 = v0;                                                    // 0x00561ea8: move $s0, $v0
    func_001c1ef0();  // 1c1ef0                                 // 0x00561eac: jal 0x1c1ef0
    a0 = s2;                                                    // 0x00561eb0: move $a0, $s2
    a0 = 0x57 << 16;                                            // 0x00561eb4: lui $a0, 0x57
    a1 = 0x57 << 16;                                            // 0x00561eb8: lui $a1, 0x57
    a2 = s0;                                                    // 0x00561ebc: move $a2, $s0
    a3 = v0;                                                    // 0x00561ec0: move $a3, $v0
    a0 = 0x0056cb90;  // a0 + -0x3470                           // 0x00561ec4: addiu $a0, $a0, -0x3470
    func_0010a4d8();  // 10a4d8                                 // 0x00561ec8: jal 0x10a4d8
    a1 = 0x0056c8d8;  // a1 + -0x3728                           // 0x00561ecc: addiu $a1, $a1, -0x3728
    v1 = s2 + -1;                                               // 0x00561ed0: addiu $v1, $s2, -1
    if (v1 >= 0) goto label_0x561ee4;                           // 0x00561ed4: bgez $v1, 0x561ee4
    v0 = v1 << 2;                                               // 0x00561ed8: sll $v0, $v1, 2
    v1 = 0;                                                     // 0x00561edc: move $v1, $zero
    v0 = v1 << 2;                                               // 0x00561ee0: sll $v0, $v1, 2
label_0x561ee4:
    s3 = s3 + 2;                                                // 0x00561ee4: addiu $s3, $s3, 2
    v0 = v0 + v1;                                               // 0x00561ee8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00561eec: sll $v0, $v0, 2
    s1 = v0 + 0xa0;                                             // 0x00561ef0: addiu $s1, $v0, 0xa0
    v0 = s1 + 0x14;                                             // 0x00561ef4: addiu $v0, $s1, 0x14
    at = (s1 < v0) ? 1 : 0;                                     // 0x00561ef8: slt $at, $s1, $v0
    if (at == 0) goto label_0x561fac;                           // 0x00561efc: beqz $at, 0x561fac
    s0 = s1;                                                    // 0x00561f00: move $s0, $s1
label_0x561f04:
    if (s0 >= 0) goto label_0x561f14;                           // 0x00561f04: bgez $s0, 0x561f14
    v0 = s0 >> 5;                                               // 0x00561f08: sra $v0, $s0, 5
    v0 = s0 + 0x1f;                                             // 0x00561f0c: addiu $v0, $s0, 0x1f
    v0 = v0 >> 5;                                               // 0x00561f10: sra $v0, $v0, 5
label_0x561f14:
    v1 = v0 << 2;                                               // 0x00561f14: sll $v1, $v0, 2
    a0 = s0 & 0x1f;                                             // 0x00561f18: andi $a0, $s0, 0x1f
    v0 = 0x31 << 16;                                            // 0x00561f1c: lui $v0, 0x31
    v0 = 0x00311d30;  // v0 + 0x1d30                            // 0x00561f20: addiu $v0, $v0, 0x1d30
    if (s0 >= 0) goto label_0x561f38;                           // 0x00561f24: bgez $s0, 0x561f38
    v0 = v0 + v1;                                               // 0x00561f28: addu $v0, $v0, $v1
    if (a0 == 0) goto label_0x561f38;                           // 0x00561f2c: beqz $a0, 0x561f38
    /* nop */                                                   // 0x00561f30: nop 
    a0 = a0 + -0x20;                                            // 0x00561f34: addiu $a0, $a0, -0x20
label_0x561f38:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00561f38: lw $v0, 0x28($v0)
    v1 = 1;                                                     // 0x00561f3c: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x00561f40: sllv $v1, $v1, $a0
    v0 = v0 & v1;                                               // 0x00561f44: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x561f98;                           // 0x00561f48: beqz $v0, 0x561f98
    /* nop */                                                   // 0x00561f4c: nop 
    func_001c1b20();  // 1c1b20                                 // 0x00561f50: jal 0x1c1b20
    a0 = s0;                                                    // 0x00561f54: move $a0, $s0
    a2 = v0;                                                    // 0x00561f58: move $a2, $v0
    a1 = 0x57 << 16;                                            // 0x00561f5c: lui $a1, 0x57
    v0 = 0x57 << 16;                                            // 0x00561f60: lui $v0, 0x57
    v1 = s3 << 8;                                               // 0x00561f64: sll $v1, $s3, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561f68: addiu $v0, $v0, -0x3570
    a1 = 0x0056ca10;  // a1 + -0x35f0                           // 0x00561f6c: addiu $a1, $a1, -0x35f0
    func_0010a4d8();  // 10a4d8                                 // 0x00561f70: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561f74: addu $a0, $v0, $v1
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561f78: lw $a0, -0x6064($gp)
    s3 = s3 + 1;                                                // 0x00561f7c: addiu $s3, $s3, 1
    v0 = *(int32_t*)((a0) + 0x1ec);                             // 0x00561f80: lw $v0, 0x1ec($a0)
    v1 = v0 + 1;                                                // 0x00561f84: addiu $v1, $v0, 1
    v0 = v0 << 2;                                               // 0x00561f88: sll $v0, $v0, 2
    *(uint32_t*)((a0) + 0x1ec) = v1;                            // 0x00561f8c: sw $v1, 0x1ec($a0)
    v0 = a0 + v0;                                               // 0x00561f90: addu $v0, $a0, $v0
    *(uint32_t*)((v0) + 0x1fc) = s0;                            // 0x00561f94: sw $s0, 0x1fc($v0)
label_0x561f98:
    s0 = s0 + 1;                                                // 0x00561f98: addiu $s0, $s0, 1
    v0 = s1 + 0x14;                                             // 0x00561f9c: addiu $v0, $s1, 0x14
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00561fa0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x561f04;                           // 0x00561fa4: bnez $v0, 0x561f04
    /* nop */                                                   // 0x00561fa8: nop 
label_0x561fac:
    v0 = 0x57 << 16;                                            // 0x00561fac: lui $v0, 0x57
    v1 = s2 << 2;                                               // 0x00561fb0: sll $v1, $s2, 2
    v0 = 0x0056b870;  // v0 + -0x4790                           // 0x00561fb4: addiu $v0, $v0, -0x4790
    s2 = 0;                                                     // 0x00561fb8: move $s2, $zero
    s4 = v0 + v1;                                               // 0x00561fbc: addu $s4, $v0, $v1
    v0 = s2 << 2;                                               // 0x00561fc0: sll $v0, $s2, 2
label_0x561fc4:
    s5 = *(int32_t*)(s4);                                       // 0x00561fc4: lw $s5, 0($s4)
    v0 = v0 + s2;                                               // 0x00561fc8: addu $v0, $v0, $s2
    s1 = v0 << 2;                                               // 0x00561fcc: sll $s1, $v0, 2
    v0 = s1 + 0x14;                                             // 0x00561fd0: addiu $v0, $s1, 0x14
    at = (s1 < v0) ? 1 : 0;                                     // 0x00561fd4: slt $at, $s1, $v0
    if (at == 0) goto label_0x5620b0;                           // 0x00561fd8: beqz $at, 0x5620b0
    s0 = s1;                                                    // 0x00561fdc: move $s0, $s1
label_0x561fe0:
    if (s0 >= 0) goto label_0x561ff0;                           // 0x00561fe0: bgez $s0, 0x561ff0
    v0 = s0 >> 5;                                               // 0x00561fe4: sra $v0, $s0, 5
    v0 = s0 + 0x1f;                                             // 0x00561fe8: addiu $v0, $s0, 0x1f
    v0 = v0 >> 5;                                               // 0x00561fec: sra $v0, $v0, 5
label_0x561ff0:
    v1 = v0 << 2;                                               // 0x00561ff0: sll $v1, $v0, 2
    a0 = s0 & 0x1f;                                             // 0x00561ff4: andi $a0, $s0, 0x1f
    v0 = 0x31 << 16;                                            // 0x00561ff8: lui $v0, 0x31
    v0 = 0x00311d30;  // v0 + 0x1d30                            // 0x00561ffc: addiu $v0, $v0, 0x1d30
    if (s0 >= 0) goto label_0x562014;                           // 0x00562000: bgez $s0, 0x562014
    v0 = v0 + v1;                                               // 0x00562004: addu $v0, $v0, $v1
    if (a0 == 0) goto label_0x562014;                           // 0x00562008: beqz $a0, 0x562014
    /* nop */                                                   // 0x0056200c: nop 
    a0 = a0 + -0x20;                                            // 0x00562010: addiu $a0, $a0, -0x20
label_0x562014:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00562014: lw $v0, 0x28($v0)
    v1 = 1;                                                     // 0x00562018: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x0056201c: sllv $v1, $v1, $a0
    v0 = v0 & v1;                                               // 0x00562020: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x56209c;                           // 0x00562024: beqz $v0, 0x56209c
    /* nop */                                                   // 0x00562028: nop 
    a0 = s5;                                                    // 0x0056202c: move $a0, $s5
    goto label_0x562090;                                        // 0x00562030: b 0x562090
    v0 = -1;                                                    // 0x00562034: addiu $v0, $zero, -1
label_0x562038:
    if (v1 != s0) goto label_0x56208c;                          // 0x00562038: bne $v1, $s0, 0x56208c
    /* nop */                                                   // 0x0056203c: nop 
    func_001c1b20();  // 1c1b20                                 // 0x00562040: jal 0x1c1b20
    a0 = s0;                                                    // 0x00562044: move $a0, $s0
    a2 = v0;                                                    // 0x00562048: move $a2, $v0
    a1 = 0x57 << 16;                                            // 0x0056204c: lui $a1, 0x57
    v0 = 0x57 << 16;                                            // 0x00562050: lui $v0, 0x57
    v1 = s3 << 8;                                               // 0x00562054: sll $v1, $s3, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00562058: addiu $v0, $v0, -0x3570
    a1 = 0x0056ca10;  // a1 + -0x35f0                           // 0x0056205c: addiu $a1, $a1, -0x35f0
    func_0010a4d8();  // 10a4d8                                 // 0x00562060: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00562064: addu $a0, $v0, $v1
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562068: lw $a0, -0x6064($gp)
    s3 = s3 + 1;                                                // 0x0056206c: addiu $s3, $s3, 1
    v0 = *(int32_t*)((a0) + 0x1ec);                             // 0x00562070: lw $v0, 0x1ec($a0)
    v1 = v0 + 1;                                                // 0x00562074: addiu $v1, $v0, 1
    v0 = v0 << 2;                                               // 0x00562078: sll $v0, $v0, 2
    *(uint32_t*)((a0) + 0x1ec) = v1;                            // 0x0056207c: sw $v1, 0x1ec($a0)
    v0 = a0 + v0;                                               // 0x00562080: addu $v0, $a0, $v0
    goto label_0x56209c;                                        // 0x00562084: b 0x56209c
    *(uint32_t*)((v0) + 0x1fc) = s0;                            // 0x00562088: sw $s0, 0x1fc($v0)
label_0x56208c:
    a0 = a0 + 4;                                                // 0x0056208c: addiu $a0, $a0, 4
label_0x562090:
    v1 = *(int32_t*)(a0);                                       // 0x00562090: lw $v1, 0($a0)
    if (v1 != v0) goto label_0x562038;                          // 0x00562094: bne $v1, $v0, 0x562038
    /* nop */                                                   // 0x00562098: nop 
label_0x56209c:
    s0 = s0 + 1;                                                // 0x0056209c: addiu $s0, $s0, 1
    v0 = s1 + 0x14;                                             // 0x005620a0: addiu $v0, $s1, 0x14
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005620a4: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x561fe0;                           // 0x005620a8: bnez $v0, 0x561fe0
    /* nop */                                                   // 0x005620ac: nop 
label_0x5620b0:
    s2 = s2 + 1;                                                // 0x005620b0: addiu $s2, $s2, 1
    v0 = (s2 < 8) ? 1 : 0;                                      // 0x005620b4: slti $v0, $s2, 8
    if (v0 != 0) goto label_0x561fc4;                           // 0x005620b8: bnez $v0, 0x561fc4
    v0 = s2 << 2;                                               // 0x005620bc: sll $v0, $s2, 2
    v0 = s3;                                                    // 0x005620c0: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005620c4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005620c8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005620cc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005620d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005620d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005620d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005620dc: lq $s0, 0($sp)
    return;                                                     // 0x005620e0: jr $ra
    sp = sp + 0x70;                                             // 0x005620e4: addiu $sp, $sp, 0x70
}