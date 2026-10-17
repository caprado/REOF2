void func_005c6e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x690;                                           // 0x005c6e60: addiu $sp, $sp, -0x690
    v1 = 4;                                                     // 0x005c6e64: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c6e68: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c6e6c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c6e70: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c6e74: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c6e78: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c6e7c: sq $s0, 0($sp)
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005c6e80: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5c6f34;                          // 0x005c6e84: beq $a0, $v1, 0x5c6f34
    v1 = 3;                                                     // 0x005c6e88: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c6f24;                          // 0x005c6e8c: beq $a0, $v1, 0x5c6f24
    /* nop */                                                   // 0x005c6e90: nop 
    v1 = 2;                                                     // 0x005c6e94: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c6efc;                          // 0x005c6e98: beq $a0, $v1, 0x5c6efc
    v1 = 1;                                                     // 0x005c6e9c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c6ed4;                          // 0x005c6ea0: beq $a0, $v1, 0x5c6ed4
    /* nop */                                                   // 0x005c6ea4: nop 
    if (a0 == 0) goto label_0x5c6eb8;                           // 0x005c6ea8: beqz $a0, 0x5c6eb8
    v1 = a0 + 1;                                                // 0x005c6eac: addiu $v1, $a0, 1
    goto label_0x5c70ac;                                        // 0x005c6eb0: b 0x5c70ac
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c6eb4: ld $ra, 0x40($sp)
label_0x5c6eb8:
    v0 = 0x4c;                                                  // 0x005c6eb8: addiu $v0, $zero, 0x4c
    *(uint8_t*)((s2) + 0xf) = v1;                               // 0x005c6ebc: sb $v1, 0xf($s2)
    a0 = 0x62;                                                  // 0x005c6ec0: addiu $a0, $zero, 0x62
    func_00550180();  // 550180                                 // 0x005c6ec4: jal 0x550180
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x005c6ec8: sh $v0, 0x16($s2)
    goto label_0x5c70a8;                                        // 0x005c6ecc: b 0x5c70a8
    /* nop */                                                   // 0x005c6ed0: nop 
label_0x5c6ed4:
    v1 = *(int16_t*)((s2) + 0x16);                              // 0x005c6ed4: lh $v1, 0x16($s2)
    v1 = v1 + -1;                                               // 0x005c6ed8: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x16) = v1;                             // 0x005c6edc: sh $v1, 0x16($s2)
    v1 = *(int16_t*)((s2) + 0x16);                              // 0x005c6ee0: lh $v1, 0x16($s2)
    if (v1 >= 0) goto label_0x5c70a8;                           // 0x005c6ee4: bgez $v1, 0x5c70a8
    /* nop */                                                   // 0x005c6ee8: nop 
    v1 = *(int8_t*)((s2) + 0xf);                                // 0x005c6eec: lb $v1, 0xf($s2)
    v1 = v1 + 1;                                                // 0x005c6ef0: addiu $v1, $v1, 1
    goto label_0x5c70a8;                                        // 0x005c6ef4: b 0x5c70a8
    *(uint8_t*)((s2) + 0xf) = v1;                               // 0x005c6ef8: sb $v1, 0xf($s2)
label_0x5c6efc:
    v0 = a0 + 1;                                                // 0x005c6efc: addiu $v0, $a0, 1
    func_0054de20();  // 54de20                                 // 0x005c6f00: jal 0x54de20
    *(uint8_t*)((s2) + 0xf) = v0;                               // 0x005c6f04: sb $v0, 0xf($s2)
    v0 = 0x1a;                                                  // 0x005c6f08: addiu $v0, $zero, 0x1a
    a0 = 0x5d << 16;                                            // 0x005c6f0c: lui $a0, 0x5d
    a0 = 0x005c8090;  // a0 + -0x7f70                           // 0x005c6f10: addiu $a0, $a0, -0x7f70
    func_0055fa60();  // 55fa60                                 // 0x005c6f14: jal 0x55fa60
    *(uint8_t*)((s2) + 0x42b) = v0;                             // 0x005c6f18: sb $v0, 0x42b($s2)
    goto label_0x5c70a8;                                        // 0x005c6f1c: b 0x5c70a8
    /* nop */                                                   // 0x005c6f20: nop 
label_0x5c6f24:
    func_0054de40();  // 54de40                                 // 0x005c6f24: jal 0x54de40
    /* nop */                                                   // 0x005c6f28: nop 
    goto label_0x5c70a8;                                        // 0x005c6f2c: b 0x5c70a8
    /* nop */                                                   // 0x005c6f30: nop 
label_0x5c6f34:
    v0 = *(int8_t*)((s2) + 0xe);                                // 0x005c6f34: lb $v0, 0xe($s2)
    a0 = sp + 0x50;                                             // 0x005c6f38: addiu $a0, $sp, 0x50
    v0 = v0 + 1;                                                // 0x005c6f3c: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xe) = v0;                               // 0x005c6f40: sb $v0, 0xe($s2)
    func_00560480();  // 560480                                 // 0x005c6f44: jal 0x560480
    *(uint8_t*)((s2) + 0xf) = 0;                                // 0x005c6f48: sb $zero, 0xf($s2)
    v0 = *(uint8_t*)((sp) + 0x50);                              // 0x005c6f4c: lbu $v0, 0x50($sp)
    s0 = sp + 0x52;                                             // 0x005c6f50: addiu $s0, $sp, 0x52
    a0 = s2 + 0x536;                                            // 0x005c6f54: addiu $a0, $s2, 0x536
    a1 = s0;                                                    // 0x005c6f58: move $a1, $s0
    a2 = 0x10;                                                  // 0x005c6f5c: addiu $a2, $zero, 0x10
    *(uint8_t*)((s2) + 0x988) = v0;                             // 0x005c6f60: sb $v0, 0x988($s2)
    v0 = *(uint8_t*)((sp) + 0x51);                              // 0x005c6f64: lbu $v0, 0x51($sp)
    func_00107ab8();  // 107ab8                                 // 0x005c6f68: jal 0x107ab8
    g_0024b384 = v0;  // Global at 0x0024b384 (gp-0x5d6c)       // 0x005c6f6c: sb $v0, -0x5d6c($gp)
    a0 = 0x87 << 16;                                            // 0x005c6f70: lui $a0, 0x87
    a1 = s0;                                                    // 0x005c6f74: move $a1, $s0
    a0 = 0x0086bdc0;  // a0 + -0x4240                           // 0x005c6f78: addiu $a0, $a0, -0x4240
    func_00107ab8();  // 107ab8                                 // 0x005c6f7c: jal 0x107ab8
    a2 = 0x10;                                                  // 0x005c6f80: addiu $a2, $zero, 0x10
    goto label_0x5c6fec;                                        // 0x005c6f84: b 0x5c6fec
    s1 = 0;                                                     // 0x005c6f88: move $s1, $zero
label_0x5c6f8c:
    v0 = 0x3a8;                                                 // 0x005c6f8c: addiu $v0, $zero, 0x3a8
    v1 = v1 + s1;                                               // 0x005c6f90: addu $v1, $v1, $s1
    v1 = v1 << 3;                                               // 0x005c6f94: sll $v1, $v1, 3
    v0 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005c6f98: mult $v0, $s1, $v0
    v1 = v1 + s1;                                               // 0x005c6f9c: addu $v1, $v1, $s1
    v1 = v1 << 3;                                               // 0x005c6fa0: sll $v1, $v1, 3
    v1 = v1 + sp;                                               // 0x005c6fa4: addu $v1, $v1, $sp
    s0 = v1 + 0x50;                                             // 0x005c6fa8: addiu $s0, $v1, 0x50
    s3 = s2 + v0;                                               // 0x005c6fac: addu $s3, $s2, $v0
    a1 = s0 + 0x114;                                            // 0x005c6fb0: addiu $a1, $s0, 0x114
    func_0010ac68();  // 10ac68                                 // 0x005c6fb4: jal 0x10ac68
    a0 = s3 + 0x1fcc;                                           // 0x005c6fb8: addiu $a0, $s3, 0x1fcc
    a0 = s3 + 0x1fd4;                                           // 0x005c6fbc: addiu $a0, $s3, 0x1fd4
    func_0010ac68();  // 10ac68                                 // 0x005c6fc0: jal 0x10ac68
    a1 = s0 + 0x11c;                                            // 0x005c6fc4: addiu $a1, $s0, 0x11c
    a0 = s3 + 0x1fe8;                                           // 0x005c6fc8: addiu $a0, $s3, 0x1fe8
    a1 = s0 + 0x130;                                            // 0x005c6fcc: addiu $a1, $s0, 0x130
    func_00107ab8();  // 107ab8                                 // 0x005c6fd0: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x005c6fd4: addiu $a2, $zero, 0xf0
    v0 = *(uint16_t*)((s0) + 0x240);                            // 0x005c6fd8: lhu $v0, 0x240($s0)
    s1 = s1 + 1;                                                // 0x005c6fdc: addiu $s1, $s1, 1
    *(uint8_t*)((s3) + 0x20d8) = v0;                            // 0x005c6fe0: sb $v0, 0x20d8($s3)
    v0 = *(int32_t*)((s0) + 0x244);                             // 0x005c6fe4: lw $v0, 0x244($s0)
    *(uint32_t*)((s3) + 0x20f0) = v0;                           // 0x005c6fe8: sw $v0, 0x20f0($s3)
label_0x5c6fec:
    v0 = *(uint8_t*)((s2) + 0x988);                             // 0x005c6fec: lbu $v0, 0x988($s2)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005c6ff0: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5c6f8c;                           // 0x005c6ff4: bnez $v0, 0x5c6f8c
    v1 = s1 << 2;                                               // 0x005c6ff8: sll $v1, $s1, 2
    v1 = sp + 0x63;                                             // 0x005c6ffc: addiu $v1, $sp, 0x63
    at = 0x87 << 16;                                            // 0x005c7000: lui $at, 0x87
    v0 = *(int8_t*)(v1);                                        // 0x005c7004: lb $v0, 0($v1)
    a0 = 0;                                                     // 0x005c7008: move $a0, $zero
    *(uint8_t*)((s2) + 0x49c) = v0;                             // 0x005c700c: sb $v0, 0x49c($s2)
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005c7010: lb $v0, 1($v1)
    *(uint8_t*)((s2) + 0x49d) = v0;                             // 0x005c7014: sb $v0, 0x49d($s2)
    v0 = *(int8_t*)((v1) + 2);                                  // 0x005c7018: lb $v0, 2($v1)
    *(uint8_t*)((s2) + 0x49f) = v0;                             // 0x005c701c: sb $v0, 0x49f($s2)
    v0 = *(int8_t*)((v1) + 3);                                  // 0x005c7020: lb $v0, 3($v1)
    *(uint8_t*)((s2) + 0x4a0) = v0;                             // 0x005c7024: sb $v0, 0x4a0($s2)
    v0 = *(int8_t*)((v1) + 4);                                  // 0x005c7028: lb $v0, 4($v1)
    *(uint8_t*)((s2) + 0x4a1) = v0;                             // 0x005c702c: sb $v0, 0x4a1($s2)
    v0 = *(int8_t*)((v1) + 5);                                  // 0x005c7030: lb $v0, 5($v1)
    *(uint8_t*)((s2) + 0x4a2) = v0;                             // 0x005c7034: sb $v0, 0x4a2($s2)
    v0 = *(int8_t*)((v1) + 6);                                  // 0x005c7038: lb $v0, 6($v1)
    *(uint8_t*)((s2) + 0x4a3) = v0;                             // 0x005c703c: sb $v0, 0x4a3($s2)
    v0 = *(int8_t*)((v1) + 7);                                  // 0x005c7040: lb $v0, 7($v1)
    *(uint8_t*)((s2) + 0x4a4) = v0;                             // 0x005c7044: sb $v0, 0x4a4($s2)
    v0 = *(int8_t*)((v1) + 8);                                  // 0x005c7048: lb $v0, 8($v1)
    *(uint8_t*)((s2) + 0x4a5) = v0;                             // 0x005c704c: sb $v0, 0x4a5($s2)
    v0 = *(int8_t*)((v1) + 9);                                  // 0x005c7050: lb $v0, 9($v1)
    *(uint8_t*)((s2) + 0x4a6) = v0;                             // 0x005c7054: sb $v0, 0x4a6($s2)
    v0 = *(int8_t*)((v1) + 0xa);                                // 0x005c7058: lb $v0, 0xa($v1)
    *(uint8_t*)((s2) + 0x4a7) = v0;                             // 0x005c705c: sb $v0, 0x4a7($s2)
    v0 = *(int8_t*)((v1) + 0x10);                               // 0x005c7060: lb $v0, 0x10($v1)
    *(uint8_t*)((s2) + 0x4a8) = v0;                             // 0x005c7064: sb $v0, 0x4a8($s2)
    v0 = *(int8_t*)((v1) + 0x11);                               // 0x005c7068: lb $v0, 0x11($v1)
    *(uint8_t*)((s2) + 0x4a9) = v0;                             // 0x005c706c: sb $v0, 0x4a9($s2)
    v0 = *(int8_t*)((v1) + 0xe);                                // 0x005c7070: lb $v0, 0xe($v1)
    g_0086bdf0 = v0;  // Global at 0x0086bdf0                   // 0x005c7074: sb $v0, -0x4210($at)
    v0 = *(int8_t*)((v1) + 0xf);                                // 0x005c7078: lb $v0, 0xf($v1)
    at = 0x87 << 16;                                            // 0x005c707c: lui $at, 0x87
    g_0086bdf1 = v0;  // Global at 0x0086bdf1                   // 0x005c7080: sb $v0, -0x420f($at)
    v0 = *(int8_t*)((s2) + 0x49d);                              // 0x005c7084: lb $v0, 0x49d($s2)
    func_00551fd0();  // 551fd0                                 // 0x005c7088: jal 0x551fd0
    *(uint8_t*)((s2) + 0x49e) = v0;                             // 0x005c708c: sb $v0, 0x49e($s2)
    a2 = *(int8_t*)((s2) + 0x988);                              // 0x005c7090: lb $a2, 0x988($s2)
    a0 = s2 + 0x1d4c;                                           // 0x005c7094: addiu $a0, $s2, 0x1d4c
    a3 = *(int8_t*)((s2) + 6);                                  // 0x005c7098: lb $a3, 6($s2)
    func_00552090();  // 552090                                 // 0x005c709c: jal 0x552090
    a1 = v0;                                                    // 0x005c70a0: move $a1, $v0
    *(uint8_t*)((s2) + 0x49e) = v0;                             // 0x005c70a4: sb $v0, 0x49e($s2)
label_0x5c70a8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c70a8: ld $ra, 0x40($sp)
label_0x5c70ac:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c70ac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c70b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c70b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c70b8: lq $s0, 0($sp)
    return;                                                     // 0x005c70bc: jr $ra
    sp = sp + 0x690;                                            // 0x005c70c0: addiu $sp, $sp, 0x690
}