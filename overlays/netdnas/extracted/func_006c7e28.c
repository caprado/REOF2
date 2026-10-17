void func_006c7e28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x110;                                           // 0x006c7e28: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006c7e2c: sd $s7, 0xe0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006c7e30: sd $s5, 0xc0($sp)
    s7 = t0;                                                    // 0x006c7e34: move $s7, $t0
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006c7e38: sd $s3, 0xa0($sp)
    s5 = a2;                                                    // 0x006c7e3c: move $s5, $a2
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006c7e40: sd $s0, 0x70($sp)
    s3 = a1;                                                    // 0x006c7e44: move $s3, $a1
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006c7e48: sd $ra, 0x100($sp)
    s0 = a3;                                                    // 0x006c7e4c: move $s0, $a3
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006c7e50: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006c7e54: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006c7e58: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006c7e5c: sd $s2, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006c7e60: sd $s1, 0x80($sp)
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x006c7e64: sw $zero, 0x40($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c7e68: lw $v1, 0($s0)
    *(uint32_t*)((sp) + 0x44) = a0;                             // 0x006c7e6c: sw $a0, 0x44($sp)
    v0 = *(int64_t*)(v1);                                       // 0x006c7e70: ld $v0, 0($v1)
    *(uint32_t*)((sp) + 0x48) = t1;                             // 0x006c7e74: sw $t1, 0x48($sp)
    v0 = v0 & 1;                                                // 0x006c7e78: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6c7e8c;                           // 0x006c7e7c: bnez $v0, 0x6c7e8c
    *(uint32_t*)((sp) + 0x4c) = 0;                              // 0x006c7e80: sw $zero, 0x4c($sp)
    goto label_0x6c8504;                                        // 0x006c7e84: b 0x6c8504
    v0 = 0;                                                     // 0x006c7e88: move $v0, $zero
label_0x6c7e8c:
    v0 = *(int32_t*)(s7);                                       // 0x006c7e8c: lw $v0, 0($s7)
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006c7e90: lw $v1, 4($s3)
    if (v1 == 0) goto label_0x6c7eb8;                           // 0x006c7e94: beqz $v1, 0x6c7eb8
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x006c7e98: sw $v0, 0x50($sp)
    v0 = 1;                                                     // 0x006c7e9c: addiu $v0, $zero, 1
    if (v1 != v0) { v1 = *(int32_t*)((s5) + 4); goto label_0x6c7ec4; }  // 0x006c7ea0: bnel $v1, $v0, 0x6c7ec4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7ea4: lw $v1, 4($s5)
    v0 = *(int32_t*)(s3);                                       // 0x006c7ea8: lw $v0, 0($s3)
    v1 = *(int64_t*)(v0);                                       // 0x006c7eac: ld $v1, 0($v0)
    if (v1 != 0) { v1 = *(int32_t*)((s5) + 4); goto label_0x6c7ec4; }  // 0x006c7eb0: bnezl $v1, 0x6c7ec4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7eb4: lw $v1, 4($s5)
label_0x6c7eb8:
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c7eb8: lw $a0, 0x44($sp)
    goto label_0x6c7eec;                                        // 0x006c7ebc: b 0x6c7eec
    a1 = 0;                                                     // 0x006c7ec0: move $a1, $zero
label_0x6c7ec4:
    if (v1 == 0) goto label_0x6c7ee4;                           // 0x006c7ec4: beqz $v1, 0x6c7ee4
    v0 = 1;                                                     // 0x006c7ec8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c7f18;                          // 0x006c7ecc: bne $v1, $v0, 0x6c7f18
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c7ed0: lw $v1, 0x48($sp)
    v0 = *(int32_t*)(s5);                                       // 0x006c7ed4: lw $v0, 0($s5)
    v1 = *(int64_t*)(v0);                                       // 0x006c7ed8: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c7efc;                           // 0x006c7edc: bnez $v1, 0x6c7efc
    v0 = 1;                                                     // 0x006c7ee0: addiu $v0, $zero, 1
label_0x6c7ee4:
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c7ee4: lw $a0, 0x44($sp)
    a1 = 1;                                                     // 0x006c7ee8: addiu $a1, $zero, 1
label_0x6c7eec:
    func_006c48d8();  // 6c48d8                                 // 0x006c7eec: jal 0x6c48d8
    /* nop */                                                   // 0x006c7ef0: nop 
    goto label_0x6c8504;                                        // 0x006c7ef4: b 0x6c8504
    v0 = 1;                                                     // 0x006c7ef8: addiu $v0, $zero, 1
label_0x6c7efc:
    if (v1 != v0) goto label_0x6c7f18;                          // 0x006c7efc: bne $v1, $v0, 0x6c7f18
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c7f00: lw $v1, 0x48($sp)
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c7f04: lw $a0, 0x44($sp)
    func_006c47a0();  // 6c47a0                                 // 0x006c7f08: jal 0x6c47a0
    a1 = s3;                                                    // 0x006c7f0c: move $a1, $s3
    goto label_0x6c8504;                                        // 0x006c7f10: b 0x6c8504
    v0 = 1;                                                     // 0x006c7f14: addiu $v0, $zero, 1
label_0x6c7f18:
    if (v1 == 0) goto label_0x6c7f28;                           // 0x006c7f18: beqz $v1, 0x6c7f28
    /* nop */                                                   // 0x006c7f1c: nop 
    goto label_0x6c7f50;                                        // 0x006c7f20: b 0x6c7f50
    *(uint32_t*)((sp) + 0x60) = v1;                             // 0x006c7f24: sw $v1, 0x60($sp)
label_0x6c7f28:
    func_006c56d0();  // 6c56d0                                 // 0x006c7f28: jal 0x6c56d0
    /* nop */                                                   // 0x006c7f2c: nop 
    if (v0 == 0) goto label_0x6c84d8;                           // 0x006c7f30: beqz $v0, 0x6c84d8
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006c7f34: sw $v0, 0x60($sp)
    a0 = v0;                                                    // 0x006c7f38: move $a0, $v0
    a1 = s0;                                                    // 0x006c7f3c: move $a1, $s0
    func_006c8d38();  // 6c8d38                                 // 0x006c7f40: jal 0x6c8d38
    a2 = s7;                                                    // 0x006c7f44: move $a2, $s7
    if (v0 == 0) goto label_0x6c84dc;                           // 0x006c7f48: beqz $v0, 0x6c84dc
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c7f4c: lw $a0, 0x48($sp)
label_0x6c7f50:
    a0 = s5;                                                    // 0x006c7f50: move $a0, $s5
    a1 = sp + 0x40;                                             // 0x006c7f54: addiu $a1, $sp, 0x40
    a2 = 0;                                                     // 0x006c7f58: move $a2, $zero
    func_006c7380();  // 6c7380                                 // 0x006c7f5c: jal 0x6c7380
    a3 = s7;                                                    // 0x006c7f60: move $a3, $s7
    v1 = *(int32_t*)(s7);                                       // 0x006c7f64: lw $v1, 0($s7)
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006c7f68: lw $a0, 0x40($sp)
    v1 = v1 + 1;                                                // 0x006c7f6c: addiu $v1, $v1, 1
    *(uint32_t*)(s7) = v1;                                      // 0x006c7f70: sw $v1, 0($s7)
    a1 = a0 + 4;                                                // 0x006c7f74: addiu $a1, $a0, 4
    v0 = *(uint8_t*)((a0) + 3);                                 // 0x006c7f78: lbu $v0, 3($a0)
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006c7f7c: sw $v0, 0x54($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006c7f80: lbu $v0, 2($a0)
    v1 = v0 + 0x7f;                                             // 0x006c7f84: addiu $v1, $v0, 0x7f
    if (v0 == 0) { /* break (trap) */ goto label_0x6c7f90; }    // 0x006c7f88: beqzl $v0, 0x6c7f90
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7f8c: break 0, 7
label_0x6c7f90:
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006c7f90: div $zero, $v1, $v0
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006c7f94: lw $a2, 4($s3)
    *(uint32_t*)((sp) + 0x40) = a1;                             // 0x006c7f98: sw $a1, 0x40($sp)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006c7f9c: lw $v0, 0x60($sp)
    s1 = *(int32_t*)((v0) + 0x24);                              // 0x006c7fa0: lw $s1, 0x24($v0)
    v1 = lo;                                                    // 0x006c7fa4: mflo $v1
    if (a2 != s1) goto label_0x6c7ffc;                          // 0x006c7fa8: bne $a2, $s1, 0x6c7ffc
    s2 = v1;                                                    // 0x006c7fac: move $s2, $v1
    v1 = s1 << 3;                                               // 0x006c7fb0: sll $v1, $s1, 3
    a1 = *(int32_t*)(s3);                                       // 0x006c7fb4: lw $a1, 0($s3)
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x006c7fb8: sw $v1, 0x68($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c7fbc: lw $v1, 0($s0)
    a0 = *(int32_t*)((sp) + 0x68);                              // 0x006c7fc0: lw $a0, 0x68($sp)
    a1 = a0 + a1;                                               // 0x006c7fc4: addu $a1, $a0, $a1
    v1 = a0 + v1;                                               // 0x006c7fc8: addu $v1, $a0, $v1
    v0 = *(int64_t*)((a1) + -8);                                // 0x006c7fcc: ld $v0, -8($a1)
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c7fd0: ld $a0, -8($v1)
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006c7fd4: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6c7ffc;                           // 0x006c7fd8: beqz $v0, 0x6c7ffc
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006c7fdc: lw $v0, 0x54($sp)
    a1 = s1 << 1;                                               // 0x006c7fe0: sll $a1, $s1, 1
    *(uint32_t*)((sp) + 0x5c) = s3;                             // 0x006c7fe4: sw $s3, 0x5c($sp)
    s4 = s1 << 2;                                               // 0x006c7fe8: sll $s4, $s1, 2
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c7fec: slti $v0, $v0, 2
    *(uint32_t*)((sp) + 0x64) = a1;                             // 0x006c7ff0: sw $a1, 0x64($sp)
    goto label_0x6c8128;                                        // 0x006c7ff4: b 0x6c8128
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x006c7ff8: sw $v0, 0x6c($sp)
label_0x6c7ffc:
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006c7ffc: slt $v0, $a2, $s1
    if (v0 == 0) goto label_0x6c80a0;                           // 0x006c8000: beqz $v0, 0x6c80a0
    v1 = 0x14;                                                  // 0x006c8004: addiu $v1, $zero, 0x14
    v0 = *(int32_t*)(s7);                                       // 0x006c8008: lw $v0, 0($s7)
    a1 = s1;                                                    // 0x006c800c: move $a1, $s1
    s0 = 0;                                                     // 0x006c8010: move $s0, $zero
    v1 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c8014: mult $v1, $v0, $v1
    v0 = v0 + 1;                                                // 0x006c8018: addiu $v0, $v0, 1
    *(uint32_t*)(s7) = v0;                                      // 0x006c801c: sw $v0, 0($s7)
    v1 = v1 + 4;                                                // 0x006c8020: addiu $v1, $v1, 4
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c8024: lw $v0, 4($s3)
    v1 = s7 + v1;                                               // 0x006c8028: addu $v1, $s7, $v1
    *(uint32_t*)((sp) + 0x5c) = v1;                             // 0x006c802c: sw $v1, 0x5c($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006c8030: sw $v0, 4($v1)
    func_006c4468();  // 6c4468                                 // 0x006c8034: jal 0x6c4468
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8038: lw $a0, 0x5c($sp)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c803c: lw $v0, 4($s3)
    if (v0 <= 0) goto label_0x6c8108;                           // 0x006c8040: blez $v0, 0x6c8108
    a1 = *(int32_t*)((sp) + 0x54);                              // 0x006c8044: lw $a1, 0x54($sp)
    v1 = s1 << 3;                                               // 0x006c8048: sll $v1, $s1, 3
    a0 = s1 << 1;                                               // 0x006c804c: sll $a0, $s1, 1
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x006c8050: sw $v1, 0x68($sp)
    a1 = (a1 < 2) ? 1 : 0;                                      // 0x006c8054: slti $a1, $a1, 2
    *(uint32_t*)((sp) + 0x64) = a0;                             // 0x006c8058: sw $a0, 0x64($sp)
    *(uint32_t*)((sp) + 0x6c) = a1;                             // 0x006c805c: sw $a1, 0x6c($sp)
    s4 = s1 << 2;                                               // 0x006c8060: sll $s4, $s1, 2
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8064: lw $a0, 0x5c($sp)
label_0x6c8068:
    v1 = s0 << 3;                                               // 0x006c8068: sll $v1, $s0, 3
    v0 = *(int32_t*)(s3);                                       // 0x006c806c: lw $v0, 0($s3)
    s0 = s0 + 1;                                                // 0x006c8070: addiu $s0, $s0, 1
    a1 = *(int32_t*)(a0);                                       // 0x006c8074: lw $a1, 0($a0)
    v0 = v1 + v0;                                               // 0x006c8078: addu $v0, $v1, $v0
    a0 = *(int64_t*)(v0);                                       // 0x006c807c: ld $a0, 0($v0)
    v1 = v1 + a1;                                               // 0x006c8080: addu $v1, $v1, $a1
    *(uint64_t*)(v1) = a0;                                      // 0x006c8084: sd $a0, 0($v1)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c8088: lw $v0, 4($s3)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c808c: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6c8068;                           // 0x006c8090: bnez $v0, 0x6c8068
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8094: lw $a0, 0x5c($sp)
    goto label_0x6c812c;                                        // 0x006c8098: b 0x6c812c
    v0 = *(int32_t*)(s7);                                       // 0x006c809c: lw $v0, 0($s7)
label_0x6c80a0:
    v1 = *(int32_t*)(s7);                                       // 0x006c80a0: lw $v1, 0($s7)
    v0 = 0x14;                                                  // 0x006c80a4: addiu $v0, $zero, 0x14
    a1 = s3;                                                    // 0x006c80a8: move $a1, $s3
    a2 = s0;                                                    // 0x006c80ac: move $a2, $s0
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006c80b0: mult $v0, $v1, $v0
    a3 = s7;                                                    // 0x006c80b4: move $a3, $s7
    v1 = v1 + 1;                                                // 0x006c80b8: addiu $v1, $v1, 1
    *(uint32_t*)(s7) = v1;                                      // 0x006c80bc: sw $v1, 0($s7)
    v0 = v0 + 4;                                                // 0x006c80c0: addiu $v0, $v0, 4
    v0 = s7 + v0;                                               // 0x006c80c4: addu $v0, $s7, $v0
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x006c80c8: sw $v0, 0x5c($sp)
    func_006c3ed8();  // 6c3ed8                                 // 0x006c80cc: jal 0x6c3ed8
    a0 = v0;                                                    // 0x006c80d0: move $a0, $v0
    if (v0 == 0) goto label_0x6c84d8;                           // 0x006c80d4: beqz $v0, 0x6c84d8
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c80d8: lw $a0, 0x5c($sp)
    a1 = s1;                                                    // 0x006c80dc: move $a1, $s1
    func_006c4468();  // 6c4468                                 // 0x006c80e0: jal 0x6c4468
    s4 = s1 << 2;                                               // 0x006c80e4: sll $s4, $s1, 2
    v1 = *(int32_t*)((sp) + 0x54);                              // 0x006c80e8: lw $v1, 0x54($sp)
    a1 = s1 << 3;                                               // 0x006c80ec: sll $a1, $s1, 3
    v0 = s1 << 1;                                               // 0x006c80f0: sll $v0, $s1, 1
    *(uint32_t*)((sp) + 0x68) = a1;                             // 0x006c80f4: sw $a1, 0x68($sp)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x006c80f8: slti $v1, $v1, 2
    *(uint32_t*)((sp) + 0x64) = v0;                             // 0x006c80fc: sw $v0, 0x64($sp)
    goto label_0x6c8128;                                        // 0x006c8100: b 0x6c8128
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006c8104: sw $v1, 0x6c($sp)
label_0x6c8108:
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006c8108: lw $v0, 0x54($sp)
    a0 = s1 << 3;                                               // 0x006c810c: sll $a0, $s1, 3
    a1 = s1 << 1;                                               // 0x006c8110: sll $a1, $s1, 1
    *(uint32_t*)((sp) + 0x68) = a0;                             // 0x006c8114: sw $a0, 0x68($sp)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c8118: slti $v0, $v0, 2
    *(uint32_t*)((sp) + 0x64) = a1;                             // 0x006c811c: sw $a1, 0x64($sp)
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x006c8120: sw $v0, 0x6c($sp)
    s4 = s1 << 2;                                               // 0x006c8124: sll $s4, $s1, 2
label_0x6c8128:
    v0 = *(int32_t*)(s7);                                       // 0x006c8128: lw $v0, 0($s7)
label_0x6c812c:
    a0 = 0x14;                                                  // 0x006c812c: addiu $a0, $zero, 0x14
    a1 = *(int32_t*)((sp) + 0x54);                              // 0x006c8130: lw $a1, 0x54($sp)
    a3 = -1;                                                    // 0x006c8134: addiu $a3, $zero, -1
    t2 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c8138: mult $t2, $v0, $a0
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006c813c: lw $v1, 4($s5)
    v0 = v0 + 1;                                                // 0x006c8140: addiu $v0, $v0, 1
    t3 = lo = (uint64_t)a1 * s1; hi = high32;                   // 0x006c8144: mult $t3, $a1, $s1
    a1 = v0 + 3;                                                // 0x006c8148: addiu $a1, $v0, 3
    v1 = lo1 = (uint64_t)v1 * s2; hi1 = high32;                 // 0x006c814c: mult1 $v1, $v1, $s2
    *(uint32_t*)(s7) = a1;                                      // 0x006c8150: sw $a1, 0($s7)
    t1 = lo1 = (uint64_t)v0 * a0; hi1 = high32;                 // 0x006c8154: mult1 $t1, $v0, $a0
    a1 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c8158: mult $a1, $v0, $a0
    a2 = v0 + 2;                                                // 0x006c815c: addiu $a2, $v0, 2
    a2 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x006c8160: mult $a2, $a2, $a0
    t2 = t2 + 4;                                                // 0x006c8164: addiu $t2, $t2, 4
    t0 = v1 + 5;                                                // 0x006c8168: addiu $t0, $v1, 5
    s2 = s7 + t2;                                               // 0x006c816c: addu $s2, $s7, $t2
    v1 = v1 + 8;                                                // 0x006c8170: addiu $v1, $v1, 8
    a3 = (a3 < t0) ? 1 : 0;                                     // 0x006c8174: slt $a3, $a3, $t0
    v0 = a1 + a0;                                               // 0x006c8178: addu $v0, $a1, $a0
    if (a3 != 0) v1 = t0;                                       // 0x006c817c: movn $v1, $t0, $a3
    a1 = *(int32_t*)((sp) + 0x44);                              // 0x006c8180: lw $a1, 0x44($sp)
    v0 = v0 + 4;                                                // 0x006c8184: addiu $v0, $v0, 4
    v1 = v1 >> 2;                                               // 0x006c8188: sra $v1, $v1, 2
    t1 = t1 + 4;                                                // 0x006c818c: addiu $t1, $t1, 4
    a0 = *(int32_t*)((a1) + 8);                                 // 0x006c8190: lw $a0, 8($a1)
    a2 = a2 + 4;                                                // 0x006c8194: addiu $a2, $a2, 4
    v0 = s7 + v0;                                               // 0x006c8198: addu $v0, $s7, $v0
    fp = s7 + t1;                                               // 0x006c819c: addu $fp, $s7, $t1
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x006c81a0: sw $v0, 0x58($sp)
    s3 = s7 + a2;                                               // 0x006c81a4: addu $s3, $s7, $a2
    a0 = (a0 < s1) ? 1 : 0;                                     // 0x006c81a8: slt $a0, $a0, $s1
    if (a0 == 0) goto label_0x6c81c0;                           // 0x006c81ac: beqz $a0, 0x6c81c0
    s0 = t3 + v1;                                               // 0x006c81b0: addu $s0, $t3, $v1
    a0 = a1;                                                    // 0x006c81b4: move $a0, $a1
    func_006c4698();  // 6c4698                                 // 0x006c81b8: jal 0x6c4698
    a1 = s1;                                                    // 0x006c81bc: move $a1, $s1
label_0x6c81c0:
    v0 = *(int32_t*)((fp) + 8);                                 // 0x006c81c0: lw $v0, 8($fp)
    v0 = (v0 < s4) ? 1 : 0;                                     // 0x006c81c4: slt $v0, $v0, $s4
    if (v0 == 0) goto label_0x6c81d8;                           // 0x006c81c8: beqz $v0, 0x6c81d8
    a1 = s4;                                                    // 0x006c81cc: move $a1, $s4
    func_006c4698();  // 6c4698                                 // 0x006c81d0: jal 0x6c4698
    a0 = fp;                                                    // 0x006c81d4: move $a0, $fp
label_0x6c81d8:
    v1 = *(int32_t*)((sp) + 0x58);                              // 0x006c81d8: lw $v1, 0x58($sp)
    a0 = *(int32_t*)((sp) + 0x64);                              // 0x006c81dc: lw $a0, 0x64($sp)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c81e0: lw $v0, 8($v1)
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006c81e4: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x6c81f8;                           // 0x006c81e8: beqz $v0, 0x6c81f8
    a1 = *(int32_t*)((sp) + 0x64);                              // 0x006c81ec: lw $a1, 0x64($sp)
    func_006c4698();  // 6c4698                                 // 0x006c81f0: jal 0x6c4698
    a0 = v1;                                                    // 0x006c81f4: move $a0, $v1
label_0x6c81f8:
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c81f8: lw $v0, 8($s2)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c81fc: slt $v0, $v0, $s0
    if (v0 == 0) goto label_0x6c8210;                           // 0x006c8200: beqz $v0, 0x6c8210
    a1 = s0;                                                    // 0x006c8204: move $a1, $s0
    func_006c4698();  // 6c4698                                 // 0x006c8208: jal 0x6c4698
    a0 = s2;                                                    // 0x006c820c: move $a0, $s2
label_0x6c8210:
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006c8210: lw $v0, 8($s3)
    a1 = *(int32_t*)((sp) + 0x64);                              // 0x006c8214: lw $a1, 0x64($sp)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c8218: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c8230;                           // 0x006c821c: beqz $v0, 0x6c8230
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006c8220: lw $v1, 0x60($sp)
    func_006c4698();  // 6c4698                                 // 0x006c8224: jal 0x6c4698
    a0 = s3;                                                    // 0x006c8228: move $a0, $s3
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006c822c: lw $v1, 0x60($sp)
label_0x6c8230:
    a2 = s1;                                                    // 0x006c8230: move $a2, $s1
    v0 = *(int32_t*)(s2);                                       // 0x006c8234: lw $v0, 0($s2)
    t0 = s1;                                                    // 0x006c8238: move $t0, $s1
    s6 = *(int64_t*)((v1) + 0x48);                              // 0x006c823c: ld $s6, 0x48($v1)
    s5 = *(int32_t*)((v1) + 0x20);                              // 0x006c8240: lw $s5, 0x20($v1)
    a3 = *(int32_t*)((v1) + 0xc);                               // 0x006c8244: lw $a3, 0xc($v1)
    *(uint32_t*)(sp) = v0;                                      // 0x006c8248: sw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c824c: lw $a0, 0x5c($sp)
    s3 = *(int32_t*)(s3);                                       // 0x006c8250: lw $s3, 0($s3)
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x006c8254: lw $v0, 0x58($sp)
    a1 = *(int32_t*)(a0);                                       // 0x006c8258: lw $a1, 0($a0)
    fp = *(int32_t*)(fp);                                       // 0x006c825c: lw $fp, 0($fp)
    a0 = s3;                                                    // 0x006c8260: move $a0, $s3
    func_006c58e0();  // 6c58e0                                 // 0x006c8264: jal 0x6c58e0
    s4 = *(int32_t*)(v0);                                       // 0x006c8268: lw $s4, 0($v0)
    a0 = *(int32_t*)(sp);                                       // 0x006c826c: lw $a0, 0($sp)
    a1 = s3;                                                    // 0x006c8270: move $a1, $s3
    a2 = s5;                                                    // 0x006c8274: move $a2, $s5
    a3 = s1;                                                    // 0x006c8278: move $a3, $s1
    func_006c7c50();  // 6c7c50                                 // 0x006c827c: jal 0x6c7c50
    t0 = s6;                                                    // 0x006c8280: move $t0, $s6
    v1 = *(int32_t*)((sp) + 0x6c);                              // 0x006c8284: lw $v1, 0x6c($sp)
    if (v1 != 0) goto label_0x6c8324;                           // 0x006c8288: bnez $v1, 0x6c8324
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c828c: lw $v1, 0x40($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006c8290: lw $a1, 0($sp)
    a0 = s3;                                                    // 0x006c8294: move $a0, $s3
    a2 = s1;                                                    // 0x006c8298: move $a2, $s1
    func_006c5d20();  // 6c5d20                                 // 0x006c829c: jal 0x6c5d20
    a3 = fp;                                                    // 0x006c82a0: move $a3, $fp
    s2 = 1;                                                     // 0x006c82a4: addiu $s2, $zero, 1
    a0 = fp;                                                    // 0x006c82a8: move $a0, $fp
    a1 = s3;                                                    // 0x006c82ac: move $a1, $s3
    a2 = s5;                                                    // 0x006c82b0: move $a2, $s5
    a3 = s1;                                                    // 0x006c82b4: move $a3, $s1
    func_006c7c50();  // 6c7c50                                 // 0x006c82b8: jal 0x6c7c50
    t0 = s6;                                                    // 0x006c82bc: move $t0, $s6
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c82c0: lw $a0, 0x54($sp)
    v0 = (s2 < a0) ? 1 : 0;                                     // 0x006c82c4: slt $v0, $s2, $a0
    if (v0 == 0) goto label_0x6c8320;                           // 0x006c82c8: beqz $v0, 0x6c8320
    s0 = sp;                                                    // 0x006c82cc: move $s0, $sp
    s2 = a0 + -1;                                               // 0x006c82d0: addiu $s2, $a0, -1
    a1 = *(int32_t*)(s0);                                       // 0x006c82d4: lw $a1, 0($s0)
label_0x6c82d8:
    a0 = s3;                                                    // 0x006c82d8: move $a0, $s3
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006c82dc: lw $v1, 0x68($sp)
    a2 = s1;                                                    // 0x006c82e0: move $a2, $s1
    a3 = fp;                                                    // 0x006c82e4: move $a3, $fp
    t0 = s1;                                                    // 0x006c82e8: move $t0, $s1
    v0 = a1 + v1;                                               // 0x006c82ec: addu $v0, $a1, $v1
    s2 = s2 + -1;                                               // 0x006c82f0: addiu $s2, $s2, -1
    func_006c58e0();  // 6c58e0                                 // 0x006c82f4: jal 0x6c58e0
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c82f8: sw $v0, 4($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c82fc: lw $a0, 4($s0)
    a1 = s3;                                                    // 0x006c8300: move $a1, $s3
    a2 = s5;                                                    // 0x006c8304: move $a2, $s5
    a3 = s1;                                                    // 0x006c8308: move $a3, $s1
    t0 = s6;                                                    // 0x006c830c: move $t0, $s6
    func_006c7c50();  // 6c7c50                                 // 0x006c8310: jal 0x6c7c50
    s0 = s0 + 4;                                                // 0x006c8314: addiu $s0, $s0, 4
    if (s2 != 0) { a1 = *(int32_t*)(s0); goto label_0x6c82d8; } // 0x006c8318: bnezl $s2, 0x6c82d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c831c: lw $a1, 0($s0)
label_0x6c8320:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c8320: lw $v1, 0x40($sp)
label_0x6c8324:
    a0 = s4;                                                    // 0x006c8324: move $a0, $s4
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x006c8328: lw $a2, 0x68($sp)
    a3 = *(uint8_t*)(v1);                                       // 0x006c832c: lbu $a3, 0($v1)
    v1 = v1 + 1;                                                // 0x006c8330: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c8334: sw $v1, 0x40($sp)
    a1 = v1 + 1;                                                // 0x006c8338: addiu $a1, $v1, 1
    v0 = a3 >> 1;                                               // 0x006c833c: sra $v0, $a3, 1
    s0 = *(uint8_t*)(v1);                                       // 0x006c8340: lbu $s0, 0($v1)
    v0 = v0 << 2;                                               // 0x006c8344: sll $v0, $v0, 2
    *(uint32_t*)((sp) + 0x40) = a1;                             // 0x006c8348: sw $a1, 0x40($sp)
    v1 = sp + v0;                                               // 0x006c834c: addu $v1, $sp, $v0
    func_00107ab8();  // 107ab8                                 // 0x006c8350: jal 0x107ab8
    a1 = *(int32_t*)(v1);                                       // 0x006c8354: lw $a1, 0($v1)
    if (s0 == 0) goto label_0x6c8474;                           // 0x006c8358: beqz $s0, 0x6c8474
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x006c835c: lw $v1, 0x64($sp)
label_0x6c8360:
    if (s0 == 0) goto label_0x6c83a8;                           // 0x006c8360: beqz $s0, 0x6c83a8
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c8364: lw $v0, 0x40($sp)
    s2 = s0;                                                    // 0x006c8368: move $s2, $s0
    a0 = s3;                                                    // 0x006c836c: move $a0, $s3
label_0x6c8370:
    a1 = s4;                                                    // 0x006c8370: move $a1, $s4
    a2 = s1;                                                    // 0x006c8374: move $a2, $s1
    func_006c5d20();  // 6c5d20                                 // 0x006c8378: jal 0x6c5d20
    a3 = fp;                                                    // 0x006c837c: move $a3, $fp
    s2 = s2 + -1;                                               // 0x006c8380: addiu $s2, $s2, -1
    a0 = s4;                                                    // 0x006c8384: move $a0, $s4
    a1 = s3;                                                    // 0x006c8388: move $a1, $s3
    a2 = s5;                                                    // 0x006c838c: move $a2, $s5
    a3 = s1;                                                    // 0x006c8390: move $a3, $s1
    func_006c7c50();  // 6c7c50                                 // 0x006c8394: jal 0x6c7c50
    t0 = s6;                                                    // 0x006c8398: move $t0, $s6
    if (s2 != 0) goto label_0x6c8370;                           // 0x006c839c: bnez $s2, 0x6c8370
    a0 = s3;                                                    // 0x006c83a0: move $a0, $s3
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c83a4: lw $v0, 0x40($sp)
label_0x6c83a8:
    a3 = *(uint8_t*)(v0);                                       // 0x006c83a8: lbu $a3, 0($v0)
    v0 = v0 + 1;                                                // 0x006c83ac: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006c83b0: sw $v0, 0x40($sp)
    v1 = v0 + 1;                                                // 0x006c83b4: addiu $v1, $v0, 1
    s0 = *(uint8_t*)(v0);                                       // 0x006c83b8: lbu $s0, 0($v0)
    if (a3 != 0) goto label_0x6c83cc;                           // 0x006c83bc: bnez $a3, 0x6c83cc
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c83c0: sw $v1, 0x40($sp)
    if (s0 == 0) { v1 = *(int32_t*)((sp) + 0x64); goto label_0x6c8474; }  // 0x006c83c4: beqzl $s0, 0x6c8474
    /* (delay slot executed only when the branch above is taken) */  // 0x006c83c8: lw $v1, 0x64($sp)
label_0x6c83cc:
    if (s0 != 0) goto label_0x6c83e0;                           // 0x006c83cc: bnez $s0, 0x6c83e0
    v0 = a3 >> 1;                                               // 0x006c83d0: sra $v0, $a3, 1
    a0 = 1;                                                     // 0x006c83d4: addiu $a0, $zero, 1
    if (a3 == a0) goto label_0x6c8438;                          // 0x006c83d8: beq $a3, $a0, 0x6c8438
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x006c83dc: lw $a1, 0x5c($sp)
label_0x6c83e0:
    a0 = s3;                                                    // 0x006c83e0: move $a0, $s3
    v0 = v0 << 2;                                               // 0x006c83e4: sll $v0, $v0, 2
    a1 = s4;                                                    // 0x006c83e8: move $a1, $s4
    v1 = sp + v0;                                               // 0x006c83ec: addu $v1, $sp, $v0
    a2 = s1;                                                    // 0x006c83f0: move $a2, $s1
    a3 = *(int32_t*)(v1);                                       // 0x006c83f4: lw $a3, 0($v1)
    func_006c58e0();  // 6c58e0                                 // 0x006c83f8: jal 0x6c58e0
    t0 = s1;                                                    // 0x006c83fc: move $t0, $s1
    a0 = s4;                                                    // 0x006c8400: move $a0, $s4
    a1 = s3;                                                    // 0x006c8404: move $a1, $s3
    a2 = s5;                                                    // 0x006c8408: move $a2, $s5
    a3 = s1;                                                    // 0x006c840c: move $a3, $s1
    func_006c7c50();  // 6c7c50                                 // 0x006c8410: jal 0x6c7c50
    t0 = s6;                                                    // 0x006c8414: move $t0, $s6
    v0 = *(int32_t*)((s7) + 0x108);                             // 0x006c8418: lw $v0, 0x108($s7)
    v0 = v0 & 0x4000;                                           // 0x006c841c: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6c84dc;                           // 0x006c8420: bnez $v0, 0x6c84dc
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c8424: lw $a0, 0x48($sp)
    if (s0 != 0) goto label_0x6c8360;                           // 0x006c8428: bnez $s0, 0x6c8360
    v1 = *(int32_t*)((sp) + 0x64);                              // 0x006c842c: lw $v1, 0x64($sp)
    goto label_0x6c8478;                                        // 0x006c8430: b 0x6c8478
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006c8434: slt $v0, $s1, $v1
label_0x6c8438:
    a0 = s3;                                                    // 0x006c8438: move $a0, $s3
    a2 = s1;                                                    // 0x006c843c: move $a2, $s1
    t0 = s1;                                                    // 0x006c8440: move $t0, $s1
    a3 = *(int32_t*)(a1);                                       // 0x006c8444: lw $a3, 0($a1)
    func_006c58e0();  // 6c58e0                                 // 0x006c8448: jal 0x6c58e0
    a1 = s4;                                                    // 0x006c844c: move $a1, $s4
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c8450: lw $v0, 0x44($sp)
    a1 = s3;                                                    // 0x006c8454: move $a1, $s3
    a2 = s5;                                                    // 0x006c8458: move $a2, $s5
    t0 = s6;                                                    // 0x006c845c: move $t0, $s6
    a0 = *(int32_t*)(v0);                                       // 0x006c8460: lw $a0, 0($v0)
    func_006c7c50();  // 6c7c50                                 // 0x006c8464: jal 0x6c7c50
    a3 = s1;                                                    // 0x006c8468: move $a3, $s1
    goto label_0x6c84c4;                                        // 0x006c846c: b 0x6c84c4
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c8470: lw $v0, 0x44($sp)
label_0x6c8474:
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006c8474: slt $v0, $s1, $v1
label_0x6c8478:
    if (v0 == 0) goto label_0x6c84a4;                           // 0x006c8478: beqz $v0, 0x6c84a4
    v0 = s1 << 3;                                               // 0x006c847c: sll $v0, $s1, 3
    s2 = v1 - s1;                                               // 0x006c8480: subu $s2, $v1, $s1
    v0 = v0 + s4;                                               // 0x006c8484: addu $v0, $v0, $s4
label_0x6c8488:
    *(uint64_t*)(v0) = 0;                                       // 0x006c8488: sd $zero, 0($v0)
    s2 = s2 + -1;                                               // 0x006c848c: addiu $s2, $s2, -1
    v0 = v0 + 8;                                                // 0x006c8490: addiu $v0, $v0, 8
    /* nop */                                                   // 0x006c8494: nop 
    /* nop */                                                   // 0x006c8498: nop 
    if (s2 != 0) goto label_0x6c8488;                           // 0x006c849c: bnez $s2, 0x6c8488
    /* nop */                                                   // 0x006c84a0: nop 
label_0x6c84a4:
    a1 = *(int32_t*)((sp) + 0x44);                              // 0x006c84a4: lw $a1, 0x44($sp)
    a2 = s5;                                                    // 0x006c84a8: move $a2, $s5
    t0 = s6;                                                    // 0x006c84ac: move $t0, $s6
    a3 = s1;                                                    // 0x006c84b0: move $a3, $s1
    a0 = *(int32_t*)(a1);                                       // 0x006c84b4: lw $a0, 0($a1)
    func_006c7c50();  // 6c7c50                                 // 0x006c84b8: jal 0x6c7c50
    a1 = s4;                                                    // 0x006c84bc: move $a1, $s4
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c84c0: lw $v0, 0x44($sp)
label_0x6c84c4:
    v1 = 1;                                                     // 0x006c84c4: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 4) = s1;                                // 0x006c84c8: sw $s1, 4($v0)
    *(uint32_t*)((sp) + 0x4c) = v1;                             // 0x006c84cc: sw $v1, 0x4c($sp)
    func_006c44f8();  // 6c44f8                                 // 0x006c84d0: jal 0x6c44f8
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c84d4: lw $a0, 0x44($sp)
label_0x6c84d8:
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c84d8: lw $a0, 0x48($sp)
label_0x6c84dc:
    if (a0 != 0) goto label_0x6c84fc;                           // 0x006c84dc: bnez $a0, 0x6c84fc
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c84e0: lw $v0, 0x50($sp)
    a1 = *(int32_t*)((sp) + 0x60);                              // 0x006c84e4: lw $a1, 0x60($sp)
    if (a1 == 0) { *(uint32_t*)(s7) = v0; goto label_0x6c8500; }  // 0x006c84e8: beqzl $a1, 0x6c8500
    /* (delay slot executed only when the branch above is taken) */  // 0x006c84ec: sw $v0, 0($s7)
    func_006c5760();  // 6c5760                                 // 0x006c84f0: jal 0x6c5760
    a0 = a1;                                                    // 0x006c84f4: move $a0, $a1
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c84f8: lw $v0, 0x50($sp)
label_0x6c84fc:
    *(uint32_t*)(s7) = v0;                                      // 0x006c84fc: sw $v0, 0($s7)
label_0x6c8500:
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006c8500: lw $v0, 0x4c($sp)
label_0x6c8504:
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006c8504: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006c8508: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006c850c: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006c8510: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006c8514: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006c8518: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006c851c: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006c8520: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006c8524: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006c8528: ld $s0, 0x70($sp)
    return;                                                     // 0x006c852c: jr $ra
    sp = sp + 0x110;                                            // 0x006c8530: addiu $sp, $sp, 0x110
}