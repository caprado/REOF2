void func_006e7e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e7e20: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006e7e24: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006e7e28: sd $ra, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xbb4);                             // 0x006e7e2c: lbu $a3, 0xbb4($a0)
    if (a3 == v1) goto label_0x6e848c;                          // 0x006e7e30: beq $a3, $v1, 0x6e848c
    /* nop */                                                   // 0x006e7e34: nop 
    v1 = *(uint8_t*)((a0) + 0xbb2);                             // 0x006e7e38: lbu $v1, 0xbb2($a0)
    if (v1 == 0) goto label_0x6e7e70;                           // 0x006e7e3c: beqz $v1, 0x6e7e70
    /* nop */                                                   // 0x006e7e40: nop 
    t0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006e7e44: lbu $t0, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006e7e48: lui $v1, 0x76
    v1 = 0x00760652;  // v1 + 0x652                             // 0x006e7e4c: addiu $v1, $v1, 0x652
    t1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006e7e50: lhu $t1, 0x1e2($a0)
    a3 = t0 << 1;                                               // 0x006e7e54: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x006e7e58: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x006e7e5c: sll $a3, $a3, 5
    v1 = v1 + a3;                                               // 0x006e7e60: addu $v1, $v1, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x006e7e64: lbu $v1, 0($v1)
    if (t1 != v1) goto label_0x6e848c;                          // 0x006e7e68: bne $t1, $v1, 0x6e848c
    /* nop */                                                   // 0x006e7e6c: nop 
label_0x6e7e70:
    t1 = *(uint8_t*)(a2);                                       // 0x006e7e70: lbu $t1, 0($a2)
    v1 = 0x75 << 16;                                            // 0x006e7e74: lui $v1, 0x75
    v1 = 0x0074e5a0;  // v1 + -0x1a60                           // 0x006e7e78: addiu $v1, $v1, -0x1a60
    at = 0x76 << 16;                                            // 0x006e7e7c: lui $at, 0x76
    t0 = v1 + a1;                                               // 0x006e7e80: addu $t0, $v1, $a1
    a3 = 0x5a;                                                  // 0x006e7e84: addiu $a3, $zero, 0x5a
    v1 = 0x76 << 16;                                            // 0x006e7e88: lui $v1, 0x76
    v1 = 0x00760630;  // v1 + 0x630                             // 0x006e7e8c: addiu $v1, $v1, 0x630
    t1 = t1 + 1;                                                // 0x006e7e90: addiu $t1, $t1, 1
    *(uint8_t*)(a2) = t1;                                       // 0x006e7e94: sb $t1, 0($a2)
    g_00760600 = a1;  // Global at 0x00760600                   // 0x006e7e98: sb $a1, 0x600($at)
    a2 = *(uint8_t*)(t0);                                       // 0x006e7e9c: lbu $a2, 0($t0)
    at = 0x76 << 16;                                            // 0x006e7ea0: lui $at, 0x76
    g_00760601 = a2;  // Global at 0x00760601                   // 0x006e7ea4: sb $a2, 0x601($at)
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006e7ea8: lbu $a2, 0xbb0($a0)
    at = 0x76 << 16;                                            // 0x006e7eac: lui $at, 0x76
    g_00760603 = a2;  // Global at 0x00760603                   // 0x006e7eb0: sb $a2, 0x603($at)
    t0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006e7eb4: lbu $t0, 0xbb0($a0)
    a2 = t0 << 1;                                               // 0x006e7eb8: sll $a2, $t0, 1
    a2 = a2 + t0;                                               // 0x006e7ebc: addu $a2, $a2, $t0
    a2 = a2 << 5;                                               // 0x006e7ec0: sll $a2, $a2, 5
    if (a1 == a3) goto label_0x6e8484;                          // 0x006e7ec4: beq $a1, $a3, 0x6e8484
    v1 = v1 + a2;                                               // 0x006e7ec8: addu $v1, $v1, $a2
    a2 = 0x59;                                                  // 0x006e7ecc: addiu $a2, $zero, 0x59
    if (a1 == a2) goto label_0x6e8474;                          // 0x006e7ed0: beq $a1, $a2, 0x6e8474
    a2 = 0x58;                                                  // 0x006e7ed4: addiu $a2, $zero, 0x58
    if (a1 == a2) goto label_0x6e8464;                          // 0x006e7ed8: beq $a1, $a2, 0x6e8464
    /* nop */                                                   // 0x006e7edc: nop 
    a2 = 0x57;                                                  // 0x006e7ee0: addiu $a2, $zero, 0x57
    if (a1 == a2) goto label_0x6e8454;                          // 0x006e7ee4: beq $a1, $a2, 0x6e8454
    a2 = 0x4a;                                                  // 0x006e7ee8: addiu $a2, $zero, 0x4a
    if (a1 == a2) goto label_0x6e8444;                          // 0x006e7eec: beq $a1, $a2, 0x6e8444
    /* nop */                                                   // 0x006e7ef0: nop 
    a2 = 0x48;                                                  // 0x006e7ef4: addiu $a2, $zero, 0x48
    if (a1 == a2) goto label_0x6e8434;                          // 0x006e7ef8: beq $a1, $a2, 0x6e8434
    a2 = 0x47;                                                  // 0x006e7efc: addiu $a2, $zero, 0x47
    if (a1 == a2) goto label_0x6e8424;                          // 0x006e7f00: beq $a1, $a2, 0x6e8424
    /* nop */                                                   // 0x006e7f04: nop 
    a2 = 0x46;                                                  // 0x006e7f08: addiu $a2, $zero, 0x46
    if (a1 == a2) goto label_0x6e8414;                          // 0x006e7f0c: beq $a1, $a2, 0x6e8414
    a2 = 0x45;                                                  // 0x006e7f10: addiu $a2, $zero, 0x45
    if (a1 == a2) goto label_0x6e8404;                          // 0x006e7f14: beq $a1, $a2, 0x6e8404
    /* nop */                                                   // 0x006e7f18: nop 
    a2 = 0x44;                                                  // 0x006e7f1c: addiu $a2, $zero, 0x44
    if (a1 == a2) goto label_0x6e83f4;                          // 0x006e7f20: beq $a1, $a2, 0x6e83f4
    a2 = 0x43;                                                  // 0x006e7f24: addiu $a2, $zero, 0x43
    if (a1 == a2) goto label_0x6e83e4;                          // 0x006e7f28: beq $a1, $a2, 0x6e83e4
    /* nop */                                                   // 0x006e7f2c: nop 
    a2 = 0x42;                                                  // 0x006e7f30: addiu $a2, $zero, 0x42
    if (a1 == a2) goto label_0x6e83d4;                          // 0x006e7f34: beq $a1, $a2, 0x6e83d4
    a2 = 0x41;                                                  // 0x006e7f38: addiu $a2, $zero, 0x41
    if (a1 == a2) goto label_0x6e83c4;                          // 0x006e7f3c: beq $a1, $a2, 0x6e83c4
    /* nop */                                                   // 0x006e7f40: nop 
    a2 = 0x40;                                                  // 0x006e7f44: addiu $a2, $zero, 0x40
    if (a1 == a2) goto label_0x6e83b4;                          // 0x006e7f48: beq $a1, $a2, 0x6e83b4
    a2 = 0x3f;                                                  // 0x006e7f4c: addiu $a2, $zero, 0x3f
    if (a1 == a2) goto label_0x6e83a4;                          // 0x006e7f50: beq $a1, $a2, 0x6e83a4
    /* nop */                                                   // 0x006e7f54: nop 
    a2 = 0x3e;                                                  // 0x006e7f58: addiu $a2, $zero, 0x3e
    if (a1 == a2) goto label_0x6e8394;                          // 0x006e7f5c: beq $a1, $a2, 0x6e8394
    a2 = 0x3d;                                                  // 0x006e7f60: addiu $a2, $zero, 0x3d
    if (a1 == a2) goto label_0x6e8384;                          // 0x006e7f64: beq $a1, $a2, 0x6e8384
    /* nop */                                                   // 0x006e7f68: nop 
    a2 = 0x3c;                                                  // 0x006e7f6c: addiu $a2, $zero, 0x3c
    if (a1 == a2) goto label_0x6e8374;                          // 0x006e7f70: beq $a1, $a2, 0x6e8374
    a2 = 0x3b;                                                  // 0x006e7f74: addiu $a2, $zero, 0x3b
    if (a1 == a2) goto label_0x6e8364;                          // 0x006e7f78: beq $a1, $a2, 0x6e8364
    /* nop */                                                   // 0x006e7f7c: nop 
    a2 = 0x39;                                                  // 0x006e7f80: addiu $a2, $zero, 0x39
    if (a1 == a2) goto label_0x6e8354;                          // 0x006e7f84: beq $a1, $a2, 0x6e8354
    a2 = 0x38;                                                  // 0x006e7f88: addiu $a2, $zero, 0x38
    if (a1 == a2) goto label_0x6e8344;                          // 0x006e7f8c: beq $a1, $a2, 0x6e8344
    /* nop */                                                   // 0x006e7f90: nop 
    a2 = 0x37;                                                  // 0x006e7f94: addiu $a2, $zero, 0x37
    if (a1 == a2) goto label_0x6e8334;                          // 0x006e7f98: beq $a1, $a2, 0x6e8334
    a2 = 0x35;                                                  // 0x006e7f9c: addiu $a2, $zero, 0x35
    if (a1 == a2) goto label_0x6e8324;                          // 0x006e7fa0: beq $a1, $a2, 0x6e8324
    /* nop */                                                   // 0x006e7fa4: nop 
    a2 = 0x34;                                                  // 0x006e7fa8: addiu $a2, $zero, 0x34
    if (a1 == a2) goto label_0x6e8314;                          // 0x006e7fac: beq $a1, $a2, 0x6e8314
    a2 = 0x32;                                                  // 0x006e7fb0: addiu $a2, $zero, 0x32
    if (a1 == a2) goto label_0x6e8304;                          // 0x006e7fb4: beq $a1, $a2, 0x6e8304
    /* nop */                                                   // 0x006e7fb8: nop 
    a2 = 0x2f;                                                  // 0x006e7fbc: addiu $a2, $zero, 0x2f
    if (a1 == a2) goto label_0x6e82f4;                          // 0x006e7fc0: beq $a1, $a2, 0x6e82f4
    a2 = 0x2e;                                                  // 0x006e7fc4: addiu $a2, $zero, 0x2e
    if (a1 == a2) goto label_0x6e82e4;                          // 0x006e7fc8: beq $a1, $a2, 0x6e82e4
    /* nop */                                                   // 0x006e7fcc: nop 
    a2 = 0x2d;                                                  // 0x006e7fd0: addiu $a2, $zero, 0x2d
    if (a1 == a2) goto label_0x6e82d4;                          // 0x006e7fd4: beq $a1, $a2, 0x6e82d4
    a2 = 0x2c;                                                  // 0x006e7fd8: addiu $a2, $zero, 0x2c
    if (a1 == a2) goto label_0x6e82c4;                          // 0x006e7fdc: beq $a1, $a2, 0x6e82c4
    /* nop */                                                   // 0x006e7fe0: nop 
    a2 = 0x2b;                                                  // 0x006e7fe4: addiu $a2, $zero, 0x2b
    if (a1 == a2) goto label_0x6e82b4;                          // 0x006e7fe8: beq $a1, $a2, 0x6e82b4
    a2 = 0x2a;                                                  // 0x006e7fec: addiu $a2, $zero, 0x2a
    if (a1 == a2) goto label_0x6e82a4;                          // 0x006e7ff0: beq $a1, $a2, 0x6e82a4
    /* nop */                                                   // 0x006e7ff4: nop 
    a2 = 0x29;                                                  // 0x006e7ff8: addiu $a2, $zero, 0x29
    if (a1 == a2) goto label_0x6e8294;                          // 0x006e7ffc: beq $a1, $a2, 0x6e8294
    a2 = 0x28;                                                  // 0x006e8000: addiu $a2, $zero, 0x28
    if (a1 == a2) goto label_0x6e8284;                          // 0x006e8004: beq $a1, $a2, 0x6e8284
    /* nop */                                                   // 0x006e8008: nop 
    a2 = 0x22;                                                  // 0x006e800c: addiu $a2, $zero, 0x22
    if (a1 == a2) goto label_0x6e8274;                          // 0x006e8010: beq $a1, $a2, 0x6e8274
    a2 = 0x21;                                                  // 0x006e8014: addiu $a2, $zero, 0x21
    if (a1 == a2) goto label_0x6e8264;                          // 0x006e8018: beq $a1, $a2, 0x6e8264
    /* nop */                                                   // 0x006e801c: nop 
    a2 = 0x20;                                                  // 0x006e8020: addiu $a2, $zero, 0x20
    if (a1 == a2) goto label_0x6e8254;                          // 0x006e8024: beq $a1, $a2, 0x6e8254
    a2 = 0x1f;                                                  // 0x006e8028: addiu $a2, $zero, 0x1f
    if (a1 == a2) goto label_0x6e8244;                          // 0x006e802c: beq $a1, $a2, 0x6e8244
    /* nop */                                                   // 0x006e8030: nop 
    a2 = 0x1e;                                                  // 0x006e8034: addiu $a2, $zero, 0x1e
    if (a1 == a2) goto label_0x6e8234;                          // 0x006e8038: beq $a1, $a2, 0x6e8234
    a2 = 0x1d;                                                  // 0x006e803c: addiu $a2, $zero, 0x1d
    if (a1 == a2) goto label_0x6e8224;                          // 0x006e8040: beq $a1, $a2, 0x6e8224
    /* nop */                                                   // 0x006e8044: nop 
    a2 = 0x1c;                                                  // 0x006e8048: addiu $a2, $zero, 0x1c
    if (a1 == a2) goto label_0x6e8214;                          // 0x006e804c: beq $a1, $a2, 0x6e8214
    a2 = 0x19;                                                  // 0x006e8050: addiu $a2, $zero, 0x19
    if (a1 == a2) goto label_0x6e8204;                          // 0x006e8054: beq $a1, $a2, 0x6e8204
    /* nop */                                                   // 0x006e8058: nop 
    a2 = 0x18;                                                  // 0x006e805c: addiu $a2, $zero, 0x18
    if (a1 == a2) goto label_0x6e81f4;                          // 0x006e8060: beq $a1, $a2, 0x6e81f4
    a2 = 0x14;                                                  // 0x006e8064: addiu $a2, $zero, 0x14
    if (a1 == a2) goto label_0x6e81e4;                          // 0x006e8068: beq $a1, $a2, 0x6e81e4
    /* nop */                                                   // 0x006e806c: nop 
    a2 = 0x13;                                                  // 0x006e8070: addiu $a2, $zero, 0x13
    if (a1 == a2) goto label_0x6e81d4;                          // 0x006e8074: beq $a1, $a2, 0x6e81d4
    a2 = 0x12;                                                  // 0x006e8078: addiu $a2, $zero, 0x12
    if (a1 == a2) goto label_0x6e81c4;                          // 0x006e807c: beq $a1, $a2, 0x6e81c4
    /* nop */                                                   // 0x006e8080: nop 
    a2 = 0x11;                                                  // 0x006e8084: addiu $a2, $zero, 0x11
    if (a1 == a2) goto label_0x6e81b4;                          // 0x006e8088: beq $a1, $a2, 0x6e81b4
    a2 = 0xe;                                                   // 0x006e808c: addiu $a2, $zero, 0xe
    if (a1 == a2) goto label_0x6e81a4;                          // 0x006e8090: beq $a1, $a2, 0x6e81a4
    /* nop */                                                   // 0x006e8094: nop 
    a2 = 0xa;                                                   // 0x006e8098: addiu $a2, $zero, 0xa
    if (a1 == a2) goto label_0x6e8194;                          // 0x006e809c: beq $a1, $a2, 0x6e8194
    a2 = 9;                                                     // 0x006e80a0: addiu $a2, $zero, 9
    if (a1 == a2) goto label_0x6e8184;                          // 0x006e80a4: beq $a1, $a2, 0x6e8184
    /* nop */                                                   // 0x006e80a8: nop 
    a2 = 8;                                                     // 0x006e80ac: addiu $a2, $zero, 8
    if (a1 == a2) goto label_0x6e8174;                          // 0x006e80b0: beq $a1, $a2, 0x6e8174
    a2 = 7;                                                     // 0x006e80b4: addiu $a2, $zero, 7
    if (a1 == a2) goto label_0x6e8164;                          // 0x006e80b8: beq $a1, $a2, 0x6e8164
    /* nop */                                                   // 0x006e80bc: nop 
    a2 = 6;                                                     // 0x006e80c0: addiu $a2, $zero, 6
    if (a1 == a2) goto label_0x6e8154;                          // 0x006e80c4: beq $a1, $a2, 0x6e8154
    a2 = 4;                                                     // 0x006e80c8: addiu $a2, $zero, 4
    if (a1 == a2) goto label_0x6e8144;                          // 0x006e80cc: beq $a1, $a2, 0x6e8144
    /* nop */                                                   // 0x006e80d0: nop 
    a2 = 3;                                                     // 0x006e80d4: addiu $a2, $zero, 3
    if (a1 == a2) goto label_0x6e8134;                          // 0x006e80d8: beq $a1, $a2, 0x6e8134
    a2 = 2;                                                     // 0x006e80dc: addiu $a2, $zero, 2
    if (a1 == a2) goto label_0x6e8124;                          // 0x006e80e0: beq $a1, $a2, 0x6e8124
    /* nop */                                                   // 0x006e80e4: nop 
    a2 = 1;                                                     // 0x006e80e8: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x6e8114;                          // 0x006e80ec: beq $a1, $a2, 0x6e8114
    /* nop */                                                   // 0x006e80f0: nop 
    if (a1 == 0) goto label_0x6e8104;                           // 0x006e80f4: beqz $a1, 0x6e8104
    /* nop */                                                   // 0x006e80f8: nop 
    goto label_0x6e8490;                                        // 0x006e80fc: b 0x6e8490
    ra = *(int64_t*)(sp);                                       // 0x006e8100: ld $ra, 0($sp)
label_0x6e8104:
    func_006e8950();  // 6e8950                                 // 0x006e8104: jal 0x6e8950
    a1 = v1;                                                    // 0x006e8108: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e810c: b 0x6e848c
    /* nop */                                                   // 0x006e8110: nop 
label_0x6e8114:
    func_006e8d00();  // 6e8d00                                 // 0x006e8114: jal 0x6e8d00
    a1 = v1;                                                    // 0x006e8118: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e811c: b 0x6e848c
    /* nop */                                                   // 0x006e8120: nop 
label_0x6e8124:
    func_006e90d0();  // 6e90d0                                 // 0x006e8124: jal 0x6e90d0
    a1 = v1;                                                    // 0x006e8128: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e812c: b 0x6e848c
    /* nop */                                                   // 0x006e8130: nop 
label_0x6e8134:
    func_006e9580();  // 6e9580                                 // 0x006e8134: jal 0x6e9580
    a1 = v1;                                                    // 0x006e8138: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e813c: b 0x6e848c
    /* nop */                                                   // 0x006e8140: nop 
label_0x6e8144:
    func_006e9a60();  // 6e9a60                                 // 0x006e8144: jal 0x6e9a60
    a1 = v1;                                                    // 0x006e8148: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e814c: b 0x6e848c
    /* nop */                                                   // 0x006e8150: nop 
label_0x6e8154:
    func_006e9ad0();  // 6e9ad0                                 // 0x006e8154: jal 0x6e9ad0
    a1 = v1;                                                    // 0x006e8158: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e815c: b 0x6e848c
    /* nop */                                                   // 0x006e8160: nop 
label_0x6e8164:
    func_006e9ee0();  // 6e9ee0                                 // 0x006e8164: jal 0x6e9ee0
    a1 = v1;                                                    // 0x006e8168: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e816c: b 0x6e848c
    /* nop */                                                   // 0x006e8170: nop 
label_0x6e8174:
    func_006ea2c0();  // 6ea2c0                                 // 0x006e8174: jal 0x6ea2c0
    a1 = v1;                                                    // 0x006e8178: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e817c: b 0x6e848c
    /* nop */                                                   // 0x006e8180: nop 
label_0x6e8184:
    func_006ea340();  // 6ea340                                 // 0x006e8184: jal 0x6ea340
    a1 = v1;                                                    // 0x006e8188: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e818c: b 0x6e848c
    /* nop */                                                   // 0x006e8190: nop 
label_0x6e8194:
    func_006ea3e0();  // 6ea3e0                                 // 0x006e8194: jal 0x6ea3e0
    a1 = v1;                                                    // 0x006e8198: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e819c: b 0x6e848c
    /* nop */                                                   // 0x006e81a0: nop 
label_0x6e81a4:
    func_006ea670();  // 6ea670                                 // 0x006e81a4: jal 0x6ea670
    a1 = v1;                                                    // 0x006e81a8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e81ac: b 0x6e848c
    /* nop */                                                   // 0x006e81b0: nop 
label_0x6e81b4:
    func_006ea910();  // 6ea910                                 // 0x006e81b4: jal 0x6ea910
    a1 = v1;                                                    // 0x006e81b8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e81bc: b 0x6e848c
    /* nop */                                                   // 0x006e81c0: nop 
label_0x6e81c4:
    func_006eabc0();  // 6eabc0                                 // 0x006e81c4: jal 0x6eabc0
    a1 = v1;                                                    // 0x006e81c8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e81cc: b 0x6e848c
    /* nop */                                                   // 0x006e81d0: nop 
label_0x6e81d4:
    func_006ead50();  // 6ead50                                 // 0x006e81d4: jal 0x6ead50
    a1 = v1;                                                    // 0x006e81d8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e81dc: b 0x6e848c
    /* nop */                                                   // 0x006e81e0: nop 
label_0x6e81e4:
    func_006eafc0();  // 6eafc0                                 // 0x006e81e4: jal 0x6eafc0
    a1 = v1;                                                    // 0x006e81e8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e81ec: b 0x6e848c
    /* nop */                                                   // 0x006e81f0: nop 
label_0x6e81f4:
    func_006eb050();  // 6eb050                                 // 0x006e81f4: jal 0x6eb050
    a1 = v1;                                                    // 0x006e81f8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e81fc: b 0x6e848c
    /* nop */                                                   // 0x006e8200: nop 
label_0x6e8204:
    func_006eb1f0();  // 6eb1f0                                 // 0x006e8204: jal 0x6eb1f0
    a1 = v1;                                                    // 0x006e8208: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e820c: b 0x6e848c
    /* nop */                                                   // 0x006e8210: nop 
label_0x6e8214:
    func_006eb390();  // 6eb390                                 // 0x006e8214: jal 0x6eb390
    a1 = v1;                                                    // 0x006e8218: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e821c: b 0x6e848c
    /* nop */                                                   // 0x006e8220: nop 
label_0x6e8224:
    func_006eb460();  // 6eb460                                 // 0x006e8224: jal 0x6eb460
    a1 = v1;                                                    // 0x006e8228: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e822c: b 0x6e848c
    /* nop */                                                   // 0x006e8230: nop 
label_0x6e8234:
    func_006eb630();  // 6eb630                                 // 0x006e8234: jal 0x6eb630
    a1 = v1;                                                    // 0x006e8238: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e823c: b 0x6e848c
    /* nop */                                                   // 0x006e8240: nop 
label_0x6e8244:
    func_006eb720();  // 6eb720                                 // 0x006e8244: jal 0x6eb720
    a1 = v1;                                                    // 0x006e8248: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e824c: b 0x6e848c
    /* nop */                                                   // 0x006e8250: nop 
label_0x6e8254:
    func_006eb9e0();  // 6eb9e0                                 // 0x006e8254: jal 0x6eb9e0
    a1 = v1;                                                    // 0x006e8258: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e825c: b 0x6e848c
    /* nop */                                                   // 0x006e8260: nop 
label_0x6e8264:
    func_006ebc80();  // 6ebc80                                 // 0x006e8264: jal 0x6ebc80
    a1 = v1;                                                    // 0x006e8268: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e826c: b 0x6e848c
    /* nop */                                                   // 0x006e8270: nop 
label_0x6e8274:
    func_006ebdd0();  // 6ebdd0                                 // 0x006e8274: jal 0x6ebdd0
    a1 = v1;                                                    // 0x006e8278: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e827c: b 0x6e848c
    /* nop */                                                   // 0x006e8280: nop 
label_0x6e8284:
    func_006ec020();  // 6ec020                                 // 0x006e8284: jal 0x6ec020
    a1 = v1;                                                    // 0x006e8288: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e828c: b 0x6e848c
    /* nop */                                                   // 0x006e8290: nop 
label_0x6e8294:
    func_006ec250();  // 6ec250                                 // 0x006e8294: jal 0x6ec250
    a1 = v1;                                                    // 0x006e8298: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e829c: b 0x6e848c
    /* nop */                                                   // 0x006e82a0: nop 
label_0x6e82a4:
    func_006ec4a0();  // 6ec4a0                                 // 0x006e82a4: jal 0x6ec4a0
    a1 = v1;                                                    // 0x006e82a8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e82ac: b 0x6e848c
    /* nop */                                                   // 0x006e82b0: nop 
label_0x6e82b4:
    func_006ec7e0();  // 6ec7e0                                 // 0x006e82b4: jal 0x6ec7e0
    a1 = v1;                                                    // 0x006e82b8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e82bc: b 0x6e848c
    /* nop */                                                   // 0x006e82c0: nop 
label_0x6e82c4:
    func_006eca70();  // 6eca70                                 // 0x006e82c4: jal 0x6eca70
    a1 = v1;                                                    // 0x006e82c8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e82cc: b 0x6e848c
    /* nop */                                                   // 0x006e82d0: nop 
label_0x6e82d4:
    func_006ecd30();  // 6ecd30                                 // 0x006e82d4: jal 0x6ecd30
    a1 = v1;                                                    // 0x006e82d8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e82dc: b 0x6e848c
    /* nop */                                                   // 0x006e82e0: nop 
label_0x6e82e4:
    func_006ed170();  // 6ed170                                 // 0x006e82e4: jal 0x6ed170
    a1 = v1;                                                    // 0x006e82e8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e82ec: b 0x6e848c
    /* nop */                                                   // 0x006e82f0: nop 
label_0x6e82f4:
    func_006ed330();  // 6ed330                                 // 0x006e82f4: jal 0x6ed330
    a1 = v1;                                                    // 0x006e82f8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e82fc: b 0x6e848c
    /* nop */                                                   // 0x006e8300: nop 
label_0x6e8304:
    func_006ed570();  // 6ed570                                 // 0x006e8304: jal 0x6ed570
    a1 = v1;                                                    // 0x006e8308: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e830c: b 0x6e848c
    /* nop */                                                   // 0x006e8310: nop 
label_0x6e8314:
    func_006ed6e0();  // 6ed6e0                                 // 0x006e8314: jal 0x6ed6e0
    a1 = v1;                                                    // 0x006e8318: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e831c: b 0x6e848c
    /* nop */                                                   // 0x006e8320: nop 
label_0x6e8324:
    func_006ed740();  // 6ed740                                 // 0x006e8324: jal 0x6ed740
    a1 = v1;                                                    // 0x006e8328: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e832c: b 0x6e848c
    /* nop */                                                   // 0x006e8330: nop 
label_0x6e8334:
    func_006ed870();  // 6ed870                                 // 0x006e8334: jal 0x6ed870
    a1 = v1;                                                    // 0x006e8338: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e833c: b 0x6e848c
    /* nop */                                                   // 0x006e8340: nop 
label_0x6e8344:
    func_006ed940();  // 6ed940                                 // 0x006e8344: jal 0x6ed940
    a1 = v1;                                                    // 0x006e8348: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e834c: b 0x6e848c
    /* nop */                                                   // 0x006e8350: nop 
label_0x6e8354:
    func_006ed9b0();  // 6ed9b0                                 // 0x006e8354: jal 0x6ed9b0
    a1 = v1;                                                    // 0x006e8358: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e835c: b 0x6e848c
    /* nop */                                                   // 0x006e8360: nop 
label_0x6e8364:
    func_006edae0();  // 6edae0                                 // 0x006e8364: jal 0x6edae0
    a1 = v1;                                                    // 0x006e8368: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e836c: b 0x6e848c
    /* nop */                                                   // 0x006e8370: nop 
label_0x6e8374:
    func_006ede40();  // 6ede40                                 // 0x006e8374: jal 0x6ede40
    a1 = v1;                                                    // 0x006e8378: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e837c: b 0x6e848c
    /* nop */                                                   // 0x006e8380: nop 
label_0x6e8384:
    func_006ee020();  // 6ee020                                 // 0x006e8384: jal 0x6ee020
    a1 = v1;                                                    // 0x006e8388: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e838c: b 0x6e848c
    /* nop */                                                   // 0x006e8390: nop 
label_0x6e8394:
    func_006ee220();  // 6ee220                                 // 0x006e8394: jal 0x6ee220
    a1 = v1;                                                    // 0x006e8398: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e839c: b 0x6e848c
    /* nop */                                                   // 0x006e83a0: nop 
label_0x6e83a4:
    func_006ee470();  // 6ee470                                 // 0x006e83a4: jal 0x6ee470
    a1 = v1;                                                    // 0x006e83a8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e83ac: b 0x6e848c
    /* nop */                                                   // 0x006e83b0: nop 
label_0x6e83b4:
    func_006ee5a0();  // 6ee5a0                                 // 0x006e83b4: jal 0x6ee5a0
    a1 = v1;                                                    // 0x006e83b8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e83bc: b 0x6e848c
    /* nop */                                                   // 0x006e83c0: nop 
label_0x6e83c4:
    func_006ee890();  // 6ee890                                 // 0x006e83c4: jal 0x6ee890
    a1 = v1;                                                    // 0x006e83c8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e83cc: b 0x6e848c
    /* nop */                                                   // 0x006e83d0: nop 
label_0x6e83d4:
    func_006eea70();  // 6eea70                                 // 0x006e83d4: jal 0x6eea70
    a1 = v1;                                                    // 0x006e83d8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e83dc: b 0x6e848c
    /* nop */                                                   // 0x006e83e0: nop 
label_0x6e83e4:
    func_006eeb60();  // 6eeb60                                 // 0x006e83e4: jal 0x6eeb60
    a1 = v1;                                                    // 0x006e83e8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e83ec: b 0x6e848c
    /* nop */                                                   // 0x006e83f0: nop 
label_0x6e83f4:
    func_006eedc0();  // 6eedc0                                 // 0x006e83f4: jal 0x6eedc0
    a1 = v1;                                                    // 0x006e83f8: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e83fc: b 0x6e848c
    /* nop */                                                   // 0x006e8400: nop 
label_0x6e8404:
    func_006ef040();  // 6ef040                                 // 0x006e8404: jal 0x6ef040
    a1 = v1;                                                    // 0x006e8408: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e840c: b 0x6e848c
    /* nop */                                                   // 0x006e8410: nop 
label_0x6e8414:
    func_006ef170();  // 6ef170                                 // 0x006e8414: jal 0x6ef170
    a1 = v1;                                                    // 0x006e8418: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e841c: b 0x6e848c
    /* nop */                                                   // 0x006e8420: nop 
label_0x6e8424:
    func_006ef330();  // 6ef330                                 // 0x006e8424: jal 0x6ef330
    a1 = v1;                                                    // 0x006e8428: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e842c: b 0x6e848c
    /* nop */                                                   // 0x006e8430: nop 
label_0x6e8434:
    func_006ef530();  // 6ef530                                 // 0x006e8434: jal 0x6ef530
    a1 = v1;                                                    // 0x006e8438: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e843c: b 0x6e848c
    /* nop */                                                   // 0x006e8440: nop 
label_0x6e8444:
    func_006ef5f0();  // 6ef5f0                                 // 0x006e8444: jal 0x6ef5f0
    a1 = v1;                                                    // 0x006e8448: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e844c: b 0x6e848c
    /* nop */                                                   // 0x006e8450: nop 
label_0x6e8454:
    func_006ef970();  // 6ef970                                 // 0x006e8454: jal 0x6ef970
    a1 = v1;                                                    // 0x006e8458: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e845c: b 0x6e848c
    /* nop */                                                   // 0x006e8460: nop 
label_0x6e8464:
    func_006efb60();  // 6efb60                                 // 0x006e8464: jal 0x6efb60
    a1 = v1;                                                    // 0x006e8468: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e846c: b 0x6e848c
    /* nop */                                                   // 0x006e8470: nop 
label_0x6e8474:
    func_006efc10();  // 6efc10                                 // 0x006e8474: jal 0x6efc10
    a1 = v1;                                                    // 0x006e8478: move $a1, $v1
    goto label_0x6e848c;                                        // 0x006e847c: b 0x6e848c
    /* nop */                                                   // 0x006e8480: nop 
label_0x6e8484:
    func_006efcf0();  // 6efcf0                                 // 0x006e8484: jal 0x6efcf0
    a1 = v1;                                                    // 0x006e8488: move $a1, $v1
label_0x6e848c:
    ra = *(int64_t*)(sp);                                       // 0x006e848c: ld $ra, 0($sp)
label_0x6e8490:
    return;                                                     // 0x006e8490: jr $ra
    sp = sp + 0x10;                                             // 0x006e8494: addiu $sp, $sp, 0x10
}