void func_006e7e78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e7e78: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006e7e7c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e7e80: sd $s5, 0x50($sp)
    s6 = 0;                                                     // 0x006e7e84: move $s6, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e7e88: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e7e8c: sd $ra, 0x70($sp)
    s2 = a0;                                                    // 0x006e7e90: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e7e94: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e7e98: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e7e9c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e7ea0: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0xc4);                              // 0x006e7ea4: lw $v0, 0xc4($s2)
    if (v0 == 0) goto label_0x6e7ebc;                           // 0x006e7ea8: beqz $v0, 0x6e7ebc
    s5 = 0;                                                     // 0x006e7eac: move $s5, $zero
    s5 = v0;                                                    // 0x006e7eb0: move $s5, $v0
    goto label_0x6e7ed4;                                        // 0x006e7eb4: b 0x6e7ed4
    s6 = *(int32_t*)((s2) + 0xc8);                              // 0x006e7eb8: lw $s6, 0xc8($s2)
label_0x6e7ebc:
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006e7ebc: lw $v0, 0xdc($s2)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e7ec0: lw $v1, 0x80($v0)
    if (v1 == 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6e7ed8; }  // 0x006e7ec4: beqzl $v1, 0x6e7ed8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7ec8: lw $v0, 0x3c($s2)
    s6 = *(int32_t*)((v0) + 0x84);                              // 0x006e7ecc: lw $s6, 0x84($v0)
    s5 = v1;                                                    // 0x006e7ed0: move $s5, $v1
label_0x6e7ed4:
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e7ed4: lw $v0, 0x3c($s2)
label_0x6e7ed8:
    a0 = 0x1020;                                                // 0x006e7ed8: addiu $a0, $zero, 0x1020
    v1 = *(int32_t*)((s2) + 0x30);                              // 0x006e7edc: lw $v1, 0x30($s2)
    if (v1 != a0) goto label_0x6e8030;                          // 0x006e7ee0: bne $v1, $a0, 0x6e8030
    s3 = *(int32_t*)((v0) + 4);                                 // 0x006e7ee4: lw $s3, 4($v0)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x006e7ee8: lw $a1, 0x40($s2)
    s0 = 0xb;                                                   // 0x006e7eec: addiu $s0, $zero, 0xb
    a0 = s2;                                                    // 0x006e7ef0: move $a0, $s2
    a2 = s0 - a1;                                               // 0x006e7ef4: subu $a2, $s0, $a1
    func_006eef08();  // 6eef08                                 // 0x006e7ef8: jal 0x6eef08
    a1 = s3 + a1;                                               // 0x006e7efc: addu $a1, $s3, $a1
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x006e7f00: lw $v1, 0x40($s2)
    s1 = v0;                                                    // 0x006e7f04: move $s1, $v0
    s0 = s0 - v1;                                               // 0x006e7f08: subu $s0, $s0, $v1
    s0 = (s1 < s0) ? 1 : 0;                                     // 0x006e7f0c: slt $s0, $s1, $s0
    if (s0 != 0) goto label_0x6e8090;                           // 0x006e7f10: bnez $s0, 0x6e8090
    a0 = s2;                                                    // 0x006e7f14: move $a0, $s2
    v1 = *(uint8_t*)(s3);                                       // 0x006e7f18: lbu $v1, 0($s3)
    v0 = 4;                                                     // 0x006e7f1c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6e7f78;                          // 0x006e7f20: beq $v1, $v0, 0x6e7f78
    s3 = s3 + 1;                                                // 0x006e7f24: addiu $s3, $s3, 1
    v0 = *(uint8_t*)((s3) + -1);                                // 0x006e7f28: lbu $v0, -1($s3)
    if (v0 == 0) { a0 = 0x14; goto label_0x6e7f5c; }            // 0x006e7f2c: beqzl $v0, 0x6e7f5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7f30: addiu $a0, $zero, 0x14
    func_006efd58();  // 6efd58                                 // 0x006e7f34: jal 0x6efd58
    a1 = 0;                                                     // 0x006e7f38: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e7f3c: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e7f40: addiu $a1, $zero, 0x6d
    a2 = 0xd4;                                                  // 0x006e7f44: addiu $a2, $zero, 0xd4
    a3 = 0;                                                     // 0x006e7f48: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e7f4c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e7f50: move $t0, $zero
    goto label_0x6e832c;                                        // 0x006e7f54: b 0x6e832c
    v0 = -1;                                                    // 0x006e7f58: addiu $v0, $zero, -1
label_0x6e7f5c:
    a1 = 0x6d;                                                  // 0x006e7f5c: addiu $a1, $zero, 0x6d
    a2 = 0xc8;                                                  // 0x006e7f60: addiu $a2, $zero, 0xc8
    a3 = 0;                                                     // 0x006e7f64: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e7f68: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e7f6c: move $t0, $zero
    goto label_0x6e832c;                                        // 0x006e7f70: b 0x6e832c
    v0 = -1;                                                    // 0x006e7f74: addiu $v0, $zero, -1
label_0x6e7f78:
    v0 = *(uint8_t*)(s3);                                       // 0x006e7f78: lbu $v0, 0($s3)
    s3 = s3 + 1;                                                // 0x006e7f7c: addiu $s3, $s3, 1
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e7f80: lw $a0, 0x50($s2)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006e7f84: sltu $v0, $zero, $v0
    *(uint32_t*)((s2) + 0x5c) = v0;                             // 0x006e7f88: sw $v0, 0x5c($s2)
    v1 = *(uint8_t*)(s3);                                       // 0x006e7f8c: lbu $v1, 0($s3)
    s3 = s3 + 1;                                                // 0x006e7f90: addiu $s3, $s3, 1
    *(uint32_t*)((a0) + 0xec) = v1;                             // 0x006e7f94: sw $v1, 0xec($a0)
    v0 = *(uint8_t*)(s3);                                       // 0x006e7f98: lbu $v0, 0($s3)
    a0 = *(uint8_t*)((s3) + 1);                                 // 0x006e7f9c: lbu $a0, 1($s3)
    v0 = v0 << 8;                                               // 0x006e7fa0: sll $v0, $v0, 8
    v1 = *(int32_t*)(s2);                                       // 0x006e7fa4: lw $v1, 0($s2)
    s1 = v0 | a0;                                               // 0x006e7fa8: or $s1, $v0, $a0
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006e7fac: slt $v1, $s1, $v1
    if (v1 == 0) goto label_0x6e7fbc;                           // 0x006e7fb0: beqz $v1, 0x6e7fbc
    s3 = s3 + 2;                                                // 0x006e7fb4: addiu $s3, $s3, 2
    *(uint32_t*)(s2) = s1;                                      // 0x006e7fb8: sw $s1, 0($s2)
label_0x6e7fbc:
    v0 = *(uint8_t*)(s3);                                       // 0x006e7fbc: lbu $v0, 0($s3)
    v1 = *(uint8_t*)((s3) + 1);                                 // 0x006e7fc0: lbu $v1, 1($s3)
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e7fc4: lw $a0, 0x50($s2)
    v0 = v0 << 8;                                               // 0x006e7fc8: sll $v0, $v0, 8
    a1 = v0 | v1;                                               // 0x006e7fcc: or $a1, $v0, $v1
    s3 = s3 + 2;                                                // 0x006e7fd0: addiu $s3, $s3, 2
    *(uint32_t*)((a0) + 0xf0) = a1;                             // 0x006e7fd4: sw $a1, 0xf0($a0)
    v0 = *(uint8_t*)(s3);                                       // 0x006e7fd8: lbu $v0, 0($s3)
    v1 = *(uint8_t*)((s3) + 1);                                 // 0x006e7fdc: lbu $v1, 1($s3)
    v0 = v0 << 8;                                               // 0x006e7fe0: sll $v0, $v0, 8
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e7fe4: lw $a0, 0x50($s2)
    a1 = v0 | v1;                                               // 0x006e7fe8: or $a1, $v0, $v1
    s3 = s3 + 2;                                                // 0x006e7fec: addiu $s3, $s3, 2
    *(uint32_t*)((a0) + 0xf4) = a1;                             // 0x006e7ff0: sw $a1, 0xf4($a0)
    v0 = *(uint8_t*)(s3);                                       // 0x006e7ff4: lbu $v0, 0($s3)
    a0 = *(uint8_t*)((s3) + 1);                                 // 0x006e7ff8: lbu $a0, 1($s3)
    v0 = v0 << 8;                                               // 0x006e7ffc: sll $v0, $v0, 8
    a1 = v0 | a0;                                               // 0x006e8000: or $a1, $v0, $a0
    v1 = ((unsigned)a1 < (unsigned)0x11) ? 1 : 0;               // 0x006e8004: sltiu $v1, $a1, 0x11
    if (v1 != 0) { v0 = *(int32_t*)((s2) + 0x50); goto label_0x6e8020; }  // 0x006e8008: bnezl $v1, 0x6e8020
    /* (delay slot executed only when the branch above is taken) */  // 0x006e800c: lw $v0, 0x50($s2)
    a0 = 0x14;                                                  // 0x006e8010: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e8014: addiu $a1, $zero, 0x6d
    goto label_0x6e82a4;                                        // 0x006e8018: b 0x6e82a4
    a2 = 0x456;                                                 // 0x006e801c: addiu $a2, $zero, 0x456
label_0x6e8020:
    v1 = 0x1021;                                                // 0x006e8020: addiu $v1, $zero, 0x1021
    *(uint32_t*)((v0) + 0xe8) = a1;                             // 0x006e8024: sw $a1, 0xe8($v0)
    *(uint32_t*)((s2) + 0x30) = v1;                             // 0x006e8028: sw $v1, 0x30($s2)
    *(uint32_t*)((s2) + 0x40) = 0;                              // 0x006e802c: sw $zero, 0x40($s2)
label_0x6e8030:
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e8030: lw $v0, 0x50($s2)
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x006e8034: lw $a1, 0x40($s2)
    a0 = *(int32_t*)((v0) + 0xf4);                              // 0x006e8038: lw $a0, 0xf4($v0)
    v1 = *(int32_t*)((v0) + 0xf0);                              // 0x006e803c: lw $v1, 0xf0($v0)
    a2 = *(int32_t*)((v0) + 0xe8);                              // 0x006e8040: lw $a2, 0xe8($v0)
    v1 = v1 + a0;                                               // 0x006e8044: addu $v1, $v1, $a0
    v1 = v1 + a2;                                               // 0x006e8048: addu $v1, $v1, $a2
    a0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e804c: lw $a0, 0x3c($s2)
    s0 = v1 - a1;                                               // 0x006e8050: subu $s0, $v1, $a1
    func_006ca1e0();  // 6ca1e0                                 // 0x006e8054: jal 0x6ca1e0
    a1 = s0 + a1;                                               // 0x006e8058: addu $a1, $s0, $a1
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6e806c; }  // 0x006e805c: bnezl $v0, 0x6e806c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8060: lw $v0, 0x3c($s2)
    goto label_0x6e832c;                                        // 0x006e8064: b 0x6e832c
    v0 = -1;                                                    // 0x006e8068: addiu $v0, $zero, -1
label_0x6e806c:
    a0 = s2;                                                    // 0x006e806c: move $a0, $s2
    a1 = *(int32_t*)((s2) + 0x40);                              // 0x006e8070: lw $a1, 0x40($s2)
    a2 = s0;                                                    // 0x006e8074: move $a2, $s0
    s4 = *(int32_t*)((v0) + 4);                                 // 0x006e8078: lw $s4, 4($v0)
    func_006eef08();  // 6eef08                                 // 0x006e807c: jal 0x6eef08
    a1 = s4 + a1;                                               // 0x006e8080: addu $a1, $s4, $a1
    s1 = v0;                                                    // 0x006e8084: move $s1, $v0
    if (s1 == s0) goto label_0x6e80a4;                          // 0x006e8088: beq $s1, $s0, 0x6e80a4
    a0 = s2;                                                    // 0x006e808c: move $a0, $s2
label_0x6e8090:
    a2 = s1;                                                    // 0x006e8090: move $a2, $s1
    func_006efbc8();  // 6efbc8                                 // 0x006e8094: jal 0x6efbc8
    a1 = 0x6d;                                                  // 0x006e8098: addiu $a1, $zero, 0x6d
    goto label_0x6e8330;                                        // 0x006e809c: b 0x6e8330
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e80a0: ld $ra, 0x70($sp)
label_0x6e80a4:
    v0 = *(int32_t*)((s2) + 0x5c);                              // 0x006e80a4: lw $v0, 0x5c($s2)
    if (v0 == 0) goto label_0x6e815c;                           // 0x006e80a8: beqz $v0, 0x6e815c
    s3 = s4;                                                    // 0x006e80ac: move $s3, $s4
    v1 = *(int32_t*)((s2) + 0x50);                              // 0x006e80b0: lw $v1, 0x50($s2)
    v0 = *(int32_t*)((v1) + 0xf0);                              // 0x006e80b4: lw $v0, 0xf0($v1)
    if (v0 == 0) goto label_0x6e80e8;                           // 0x006e80b8: beqz $v0, 0x6e80e8
    a0 = v1;                                                    // 0x006e80bc: move $a0, $v1
    if (s5 == 0) goto label_0x6e80d8;                           // 0x006e80c0: beqz $s5, 0x6e80d8
    a0 = s2;                                                    // 0x006e80c4: move $a0, $s2
    a3 = s6;                                                    // 0x006e80c8: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e80cc: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e80d0: jalr $s5
    a2 = 0;                                                     // 0x006e80d4: move $a2, $zero
label_0x6e80d8:
    a0 = 0x14;                                                  // 0x006e80d8: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e80dc: addiu $a1, $zero, 0x6d
    goto label_0x6e82a4;                                        // 0x006e80e0: b 0x6e82a4
    a2 = 0xd8;                                                  // 0x006e80e4: addiu $a2, $zero, 0xd8
label_0x6e80e8:
    v0 = *(int32_t*)((v1) + 0xec);                              // 0x006e80e8: lw $v0, 0xec($v1)
    if (v0 == 0) { v0 = *(int32_t*)((a0) + 0xf4); goto label_0x6e812c; }  // 0x006e80ec: beqzl $v0, 0x6e812c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e80f0: lw $v0, 0xf4($a0)
    v0 = *(int64_t*)((s2) + 0x100);                             // 0x006e80f4: ld $v0, 0x100($s2)
    v0 = v0 & 0x10;                                             // 0x006e80f8: andi $v0, $v0, 0x10
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 0xf4); goto label_0x6e812c; }  // 0x006e80fc: bnezl $v0, 0x6e812c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8100: lw $v0, 0xf4($a0)
    if (s5 == 0) goto label_0x6e811c;                           // 0x006e8104: beqz $s5, 0x6e811c
    a0 = s2;                                                    // 0x006e8108: move $a0, $s2
    a3 = s6;                                                    // 0x006e810c: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e8110: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e8114: jalr $s5
    a2 = 0;                                                     // 0x006e8118: move $a2, $zero
label_0x6e811c:
    a0 = 0x14;                                                  // 0x006e811c: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e8120: addiu $a1, $zero, 0x6d
    goto label_0x6e82a4;                                        // 0x006e8124: b 0x6e82a4
    a2 = 0xd9;                                                  // 0x006e8128: addiu $a2, $zero, 0xd9
label_0x6e812c:
    if (v0 == 0) { v0 = *(int32_t*)((v1) + 0xe8); goto label_0x6e8310; }  // 0x006e812c: beqzl $v0, 0x6e8310
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8130: lw $v0, 0xe8($v1)
    if (s5 == 0) goto label_0x6e814c;                           // 0x006e8134: beqz $s5, 0x6e814c
    a0 = s2;                                                    // 0x006e8138: move $a0, $s2
    a3 = s6;                                                    // 0x006e813c: move $a3, $s6
    a1 = 0x4004;                                                // 0x006e8140: addiu $a1, $zero, 0x4004
    /* call function at address in s5 */                        // 0x006e8144: jalr $s5
    a2 = 0;                                                     // 0x006e8148: move $a2, $zero
label_0x6e814c:
    a0 = 0x14;                                                  // 0x006e814c: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e8150: addiu $a1, $zero, 0x6d
    goto label_0x6e82a4;                                        // 0x006e8154: b 0x6e82a4
    a2 = 0xda;                                                  // 0x006e8158: addiu $a2, $zero, 0xda
label_0x6e815c:
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e815c: lw $v0, 0xb0($s2)
    v1 = *(int32_t*)((v0) + 0x44);                              // 0x006e8160: lw $v1, 0x44($v0)
    if (v1 == 0) goto label_0x6e8188;                           // 0x006e8164: beqz $v1, 0x6e8188
    a0 = s2;                                                    // 0x006e8168: move $a0, $s2
    func_006f7c00();  // 6f7c00                                 // 0x006e816c: jal 0x6f7c00
    a1 = 0;                                                     // 0x006e8170: move $a1, $zero
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x50); goto label_0x6e818c; }  // 0x006e8174: bnezl $v0, 0x6e818c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8178: lw $v0, 0x50($s2)
    a0 = s2;                                                    // 0x006e817c: move $a0, $s2
    goto label_0x6e81b0;                                        // 0x006e8180: b 0x6e81b0
    a1 = 0;                                                     // 0x006e8184: move $a1, $zero
label_0x6e8188:
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e8188: lw $v0, 0x50($s2)
label_0x6e818c:
    a0 = s2;                                                    // 0x006e818c: move $a0, $s2
    a3 = s4;                                                    // 0x006e8190: move $a3, $s4
    a2 = *(int32_t*)((v0) + 0xf0);                              // 0x006e8194: lw $a2, 0xf0($v0)
    func_006e9008();  // 6e9008                                 // 0x006e8198: jal 0x6e9008
    a1 = *(int32_t*)((v0) + 0xec);                              // 0x006e819c: lw $a1, 0xec($v0)
    if (v0 > 0) { v1 = *(int32_t*)((s2) + 0x50); goto label_0x6e81c0; }  // 0x006e81a0: bgtzl $v0, 0x6e81c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e81a4: lw $v1, 0x50($s2)
    a0 = s2;                                                    // 0x006e81a8: move $a0, $s2
    a1 = 4;                                                     // 0x006e81ac: addiu $a1, $zero, 4
label_0x6e81b0:
    func_006efd58();  // 6efd58                                 // 0x006e81b0: jal 0x6efd58
    /* nop */                                                   // 0x006e81b4: nop 
    goto label_0x6e832c;                                        // 0x006e81b8: b 0x6e832c
    v0 = -1;                                                    // 0x006e81bc: addiu $v0, $zero, -1
label_0x6e81c0:
    v0 = *(int32_t*)((v1) + 0xf0);                              // 0x006e81c0: lw $v0, 0xf0($v1)
    a2 = *(int32_t*)((v1) + 0xf4);                              // 0x006e81c4: lw $a2, 0xf4($v1)
    if (a2 != 0) goto label_0x6e81ec;                           // 0x006e81c8: bnez $a2, 0x6e81ec
    s3 = s4 + v0;                                               // 0x006e81cc: addu $s3, $s4, $v0
    a0 = s2;                                                    // 0x006e81d0: move $a0, $s2
    func_006efd58();  // 6efd58                                 // 0x006e81d4: jal 0x6efd58
    a1 = 1;                                                     // 0x006e81d8: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e81dc: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e81e0: addiu $a1, $zero, 0x6d
    goto label_0x6e82a4;                                        // 0x006e81e4: b 0x6e82a4
    a2 = 0xb8;                                                  // 0x006e81e8: addiu $a2, $zero, 0xb8
label_0x6e81ec:
    a3 = *(int32_t*)((s2) + 0xb0);                              // 0x006e81ec: lw $a3, 0xb0($s2)
    a1 = s3;                                                    // 0x006e81f0: move $a1, $s3
    a0 = s2;                                                    // 0x006e81f4: move $a0, $s2
    func_006ed968();  // 6ed968                                 // 0x006e81f8: jal 0x6ed968
    a3 = a3 + 0xb8;                                             // 0x006e81fc: addiu $a3, $a3, 0xb8
    s5 = v0;                                                    // 0x006e8200: move $s5, $v0
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e8204: lw $v0, 0x50($s2)
    v1 = *(int32_t*)((v0) + 0xf4);                              // 0x006e8208: lw $v1, 0xf4($v0)
    if (s5 != 0) goto label_0x6e8230;                           // 0x006e820c: bnez $s5, 0x6e8230
    s3 = s3 + v1;                                               // 0x006e8210: addu $s3, $s3, $v1
    a0 = s2;                                                    // 0x006e8214: move $a0, $s2
    func_006efd58();  // 6efd58                                 // 0x006e8218: jal 0x6efd58
    a1 = 0;                                                     // 0x006e821c: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e8220: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e8224: addiu $a1, $zero, 0x6d
    goto label_0x6e82a4;                                        // 0x006e8228: b 0x6e82a4
    a2 = 0x21;                                                  // 0x006e822c: addiu $a2, $zero, 0x21
label_0x6e8230:
    a1 = 0x6f << 16;                                            // 0x006e8230: lui $a1, 0x6f
    a0 = s5;                                                    // 0x006e8234: move $a0, $s5
    a1 = 0x006ed828;  // a1 + -0x27d8                           // 0x006e8238: addiu $a1, $a1, -0x27d8
    func_006f8d10();  // 6f8d10                                 // 0x006e823c: jal 0x6f8d10
    s1 = 0;                                                     // 0x006e8240: move $s1, $zero
    func_006ed890();  // 6ed890                                 // 0x006e8244: jal 0x6ed890
    a0 = s2;                                                    // 0x006e8248: move $a0, $s2
    s4 = v0;                                                    // 0x006e824c: move $s4, $v0
label_0x6e8250:
    v0 = *(int32_t*)(s4);                                       // 0x006e8250: lw $v0, 0($s4)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006e8254: slt $v0, $s1, $v0
    if (v0 == 0) goto label_0x6e828c;                           // 0x006e8258: beqz $v0, 0x6e828c
    s0 = s1 << 2;                                               // 0x006e825c: sll $s0, $s1, 2
    v0 = *(int32_t*)((s4) + 4);                                 // 0x006e8260: lw $v0, 4($s4)
    a0 = s5;                                                    // 0x006e8264: move $a0, $s5
    v0 = s0 + v0;                                               // 0x006e8268: addu $v0, $s0, $v0
    func_006f9048();  // 6f9048                                 // 0x006e826c: jal 0x6f9048
    a1 = *(int32_t*)(v0);                                       // 0x006e8270: lw $a1, 0($v0)
    if (v0 < 0) { s1 = s1 + 1; goto label_0x6e8250; }           // 0x006e8274: bltzl $v0, 0x6e8250
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8278: addiu $s1, $s1, 1
    v0 = *(int32_t*)(s4);                                       // 0x006e827c: lw $v0, 0($s4)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006e8280: slt $v0, $s1, $v0
    if (v0 != 0) { v0 = *(int32_t*)((s4) + 4); goto label_0x6e82b8; }  // 0x006e8284: bnezl $v0, 0x6e82b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8288: lw $v0, 4($s4)
label_0x6e828c:
    a0 = s2;                                                    // 0x006e828c: move $a0, $s2
    func_006efd58();  // 6efd58                                 // 0x006e8290: jal 0x6efd58
    a1 = 1;                                                     // 0x006e8294: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e8298: addiu $a0, $zero, 0x14
    a1 = 0x6d;                                                  // 0x006e829c: addiu $a1, $zero, 0x6d
    a2 = 0xb9;                                                  // 0x006e82a0: addiu $a2, $zero, 0xb9
label_0x6e82a4:
    a3 = 0;                                                     // 0x006e82a4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e82a8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e82ac: move $t0, $zero
    goto label_0x6e832c;                                        // 0x006e82b0: b 0x6e832c
    v0 = -1;                                                    // 0x006e82b4: addiu $v0, $zero, -1
label_0x6e82b8:
    a0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e82b8: lw $a0, 0xb0($s2)
    v0 = s0 + v0;                                               // 0x006e82bc: addu $v0, $s0, $v0
    v1 = *(int32_t*)(v0);                                       // 0x006e82c0: lw $v1, 0($v0)
    *(uint32_t*)((a0) + 0xac) = v1;                             // 0x006e82c4: sw $v1, 0xac($a0)
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e82c8: lw $v0, 0xb0($s2)
    a0 = *(int32_t*)((v0) + 0x94);                              // 0x006e82cc: lw $a0, 0x94($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v0) + 0x90); goto label_0x6e82e8; }  // 0x006e82d0: beqzl $a0, 0x6e82e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e82d4: lw $v0, 0x90($v0)
    func_006cba90();  // 6cba90                                 // 0x006e82d8: jal 0x6cba90
    /* nop */                                                   // 0x006e82dc: nop 
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e82e0: lw $v0, 0xb0($s2)
    v0 = *(int32_t*)((v0) + 0x90);                              // 0x006e82e4: lw $v0, 0x90($v0)
label_0x6e82e8:
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e82e8: lw $v1, 4($v0)
    func_006cbbf8();  // 6cbbf8                                 // 0x006e82ec: jal 0x6cbbf8
    a0 = *(int32_t*)(v1);                                       // 0x006e82f0: lw $a0, 0($v1)
    a1 = *(int32_t*)((s2) + 0xb0);                              // 0x006e82f4: lw $a1, 0xb0($s2)
    v0 = *(int32_t*)((a1) + 0x90);                              // 0x006e82f8: lw $v0, 0x90($a1)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e82fc: lw $v1, 4($v0)
    a0 = *(int32_t*)(v1);                                       // 0x006e8300: lw $a0, 0($v1)
    *(uint32_t*)((a1) + 0x94) = a0;                             // 0x006e8304: sw $a0, 0x94($a1)
    v1 = *(int32_t*)((s2) + 0x50);                              // 0x006e8308: lw $v1, 0x50($s2)
    v0 = *(int32_t*)((v1) + 0xe8);                              // 0x006e830c: lw $v0, 0xe8($v1)
label_0x6e8310:
    a1 = s3;                                                    // 0x006e8310: move $a1, $s3
    *(uint32_t*)((v1) + 0x90) = v0;                             // 0x006e8314: sw $v0, 0x90($v1)
    a0 = *(int32_t*)((s2) + 0x50);                              // 0x006e8318: lw $a0, 0x50($s2)
    a2 = *(int32_t*)((a0) + 0xe8);                              // 0x006e831c: lw $a2, 0xe8($a0)
    func_00107ab8();  // 107ab8                                 // 0x006e8320: jal 0x107ab8
    a0 = a0 + 0x94;                                             // 0x006e8324: addiu $a0, $a0, 0x94
    v0 = 1;                                                     // 0x006e8328: addiu $v0, $zero, 1
label_0x6e832c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e832c: ld $ra, 0x70($sp)
label_0x6e8330:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006e8330: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e8334: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e8338: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e833c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e8340: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8344: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8348: ld $s0, 0($sp)
    return;                                                     // 0x006e834c: jr $ra
    sp = sp + 0x80;                                             // 0x006e8350: addiu $sp, $sp, 0x80
}