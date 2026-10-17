void func_005c79b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c79b0: addiu $sp, $sp, -0x50
    at = 0x39 << 16;                                            // 0x005c79b4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c79b8: sd $ra, 0x40($sp)
    v0 = 1;                                                     // 0x005c79bc: addiu $v0, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c79c0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c79c4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005c79c8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c79cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c79d0: sq $s0, 0($sp)
    v1 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c79d4: lbu $v1, -0x51cb($at)
    if (v1 == v0) goto label_0x5c7e90;                          // 0x005c79d8: beq $v1, $v0, 0x5c7e90
    s2 = a1;                                                    // 0x005c79dc: move $s2, $a1
    if (v1 == 0) goto label_0x5c79f0;                           // 0x005c79e0: beqz $v1, 0x5c79f0
    /* nop */                                                   // 0x005c79e4: nop 
    goto label_0x5c7eb8;                                        // 0x005c79e8: b 0x5c7eb8
    v0 = 0;                                                     // 0x005c79ec: move $v0, $zero
label_0x5c79f0:
    v1 = *(int32_t*)((s3) + 0xf88);                             // 0x005c79f0: lw $v1, 0xf88($s3)
    v1 = v1 & 0x20;                                             // 0x005c79f4: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x5c7eb4;                           // 0x005c79f8: beqz $v1, 0x5c7eb4
    /* nop */                                                   // 0x005c79fc: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x005c7a00: lw $v1, 0xbb8($s3)
    v1 = v1 & 0x20;                                             // 0x005c7a04: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x5c7a20;                           // 0x005c7a08: beqz $v1, 0x5c7a20
    /* nop */                                                   // 0x005c7a0c: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x005c7a10: jal 0x1b7fe0
    /* nop */                                                   // 0x005c7a14: nop 
    goto label_0x5c7eb8;                                        // 0x005c7a18: b 0x5c7eb8
    v0 = 1;                                                     // 0x005c7a1c: addiu $v0, $zero, 1
label_0x5c7a20:
    at = 0x39 << 16;                                            // 0x005c7a20: lui $at, 0x39
    v1 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c7a24: lbu $v1, -0x51ce($at)
    at = (v1 < 4) ? 1 : 0;                                      // 0x005c7a28: slti $at, $v1, 4
    if (at == 0) goto label_0x5c7a64;                           // 0x005c7a2c: beqz $at, 0x5c7a64
    /* nop */                                                   // 0x005c7a30: nop 
    v0 = v1 + s3;                                               // 0x005c7a34: addu $v0, $v1, $s3
    a1 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c7a38: lbu $a1, 0xc94($v0)
    func_00588720();  // 588720                                 // 0x005c7a3c: jal 0x588720
    a0 = *(uint8_t*)(s2);                                       // 0x005c7a40: lbu $a0, 0($s2)
    s0 = (int64_t)v0 << 0x30;                                   // 0x005c7a44: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005c7a48: dsra32 $s0, $s0, 0x10
    if (s0 != 0) goto label_0x5c7ab4;                           // 0x005c7a4c: bnez $s0, 0x5c7ab4
    /* nop */                                                   // 0x005c7a50: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x005c7a54: jal 0x1b7fe0
    /* nop */                                                   // 0x005c7a58: nop 
    goto label_0x5c7eb8;                                        // 0x005c7a5c: b 0x5c7eb8
    v0 = 1;                                                     // 0x005c7a60: addiu $v0, $zero, 1
label_0x5c7a64:
    v1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x005c7a64: lbu $v1, 0xbb0($s3)
    v1 = (v1 < 6) ? 1 : 0;                                      // 0x005c7a68: slti $v1, $v1, 6
    if (v1 != 0) goto label_0x5c7a7c;                           // 0x005c7a6c: bnez $v1, 0x5c7a7c
    /* nop */                                                   // 0x005c7a70: nop 
    goto label_0x5c7ebc;                                        // 0x005c7a74: b 0x5c7ebc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c7a78: ld $ra, 0x40($sp)
label_0x5c7a7c:
    a1 = *(uint8_t*)((s3) + 0xc98);                             // 0x005c7a7c: lbu $a1, 0xc98($s3)
    func_00588720();  // 588720                                 // 0x005c7a80: jal 0x588720
    a0 = *(uint8_t*)(s2);                                       // 0x005c7a84: lbu $a0, 0($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005c7a88: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005c7a8c: dsra32 $v0, $v0, 0x10
    v0 = v0 & 0xff;                                             // 0x005c7a90: andi $v0, $v0, 0xff
    s0 = (int64_t)v0 << 0x30;                                   // 0x005c7a94: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005c7a98: dsra32 $s0, $s0, 0x10
    if (s0 != 0) goto label_0x5c7ab4;                           // 0x005c7a9c: bnez $s0, 0x5c7ab4
    /* nop */                                                   // 0x005c7aa0: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x005c7aa4: jal 0x1b7fe0
    /* nop */                                                   // 0x005c7aa8: nop 
    goto label_0x5c7eb8;                                        // 0x005c7aac: b 0x5c7eb8
    v0 = 1;                                                     // 0x005c7ab0: addiu $v0, $zero, 1
label_0x5c7ab4:
    v0 = *(uint8_t*)(s2);                                       // 0x005c7ab4: lbu $v0, 0($s2)
    at = 0x39 << 16;                                            // 0x005c7ab8: lui $at, 0x39
    *(uint8_t*)((s3) + 0xcba) = v0;                             // 0x005c7abc: sb $v0, 0xcba($s3)
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c7ac0: lbu $v0, -0x51ce($at)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005c7ac4: slti $at, $v0, 4
    if (at == 0) goto label_0x5c7ae0;                           // 0x005c7ac8: beqz $at, 0x5c7ae0
    /* nop */                                                   // 0x005c7acc: nop 
    v0 = v0 + s3;                                               // 0x005c7ad0: addu $v0, $v0, $s3
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c7ad4: lbu $v0, 0xc94($v0)
    goto label_0x5c7ae8;                                        // 0x005c7ad8: b 0x5c7ae8
    *(uint8_t*)((s3) + 0xcbb) = v0;                             // 0x005c7adc: sb $v0, 0xcbb($s3)
label_0x5c7ae0:
    v0 = *(uint8_t*)((s3) + 0xc98);                             // 0x005c7ae0: lbu $v0, 0xc98($s3)
    *(uint8_t*)((s3) + 0xcbb) = v0;                             // 0x005c7ae4: sb $v0, 0xcbb($s3)
label_0x5c7ae8:
    a0 = s3;                                                    // 0x005c7ae8: move $a0, $s3
    a1 = s3 + 0xcba;                                            // 0x005c7aec: addiu $a1, $s3, 0xcba
    func_005c72c0();  // 5c72c0                                 // 0x005c7af0: jal 0x5c72c0
    a2 = s3 + 0xcbb;                                            // 0x005c7af4: addiu $a2, $s3, 0xcbb
    s1 = v0 & 0xff;                                             // 0x005c7af8: andi $s1, $v0, 0xff
    a0 = (int64_t)s0 << 0x30;                                   // 0x005c7afc: dsll32 $a0, $s0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c7b00: dsra32 $a0, $a0, 0x10
    v0 = 0x19;                                                  // 0x005c7b04: addiu $v0, $zero, 0x19
    if (a0 == v0) goto label_0x5c7b54;                          // 0x005c7b08: beq $a0, $v0, 0x5c7b54
    /* nop */                                                   // 0x005c7b0c: nop 
    v0 = 0x18;                                                  // 0x005c7b10: addiu $v0, $zero, 0x18
    if (a0 == v0) goto label_0x5c7b54;                          // 0x005c7b14: beq $a0, $v0, 0x5c7b54
    /* nop */                                                   // 0x005c7b18: nop 
    v0 = 0x17;                                                  // 0x005c7b1c: addiu $v0, $zero, 0x17
    if (a0 == v0) goto label_0x5c7b54;                          // 0x005c7b20: beq $a0, $v0, 0x5c7b54
    /* nop */                                                   // 0x005c7b24: nop 
    v0 = 0x16;                                                  // 0x005c7b28: addiu $v0, $zero, 0x16
    if (a0 == v0) goto label_0x5c7b54;                          // 0x005c7b2c: beq $a0, $v0, 0x5c7b54
    /* nop */                                                   // 0x005c7b30: nop 
    v0 = 8;                                                     // 0x005c7b34: addiu $v0, $zero, 8
    if (a0 == v0) goto label_0x5c7b54;                          // 0x005c7b38: beq $a0, $v0, 0x5c7b54
    /* nop */                                                   // 0x005c7b3c: nop 
    v0 = 7;                                                     // 0x005c7b40: addiu $v0, $zero, 7
    if (a0 == v0) goto label_0x5c7b54;                          // 0x005c7b44: beq $a0, $v0, 0x5c7b54
    /* nop */                                                   // 0x005c7b48: nop 
    goto label_0x5c7b5c;                                        // 0x005c7b4c: b 0x5c7b5c
    v1 = s1 & 0xff;                                             // 0x005c7b50: andi $v1, $s1, 0xff
label_0x5c7b54:
    s1 = 0;                                                     // 0x005c7b54: move $s1, $zero
    v1 = s1 & 0xff;                                             // 0x005c7b58: andi $v1, $s1, 0xff
label_0x5c7b5c:
    v0 = 0xff;                                                  // 0x005c7b5c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x5c7b78;                          // 0x005c7b60: bne $v1, $v0, 0x5c7b78
    /* nop */                                                   // 0x005c7b64: nop 
    func_001b7fe0();  // 1b7fe0                                 // 0x005c7b68: jal 0x1b7fe0
    /* nop */                                                   // 0x005c7b6c: nop 
    goto label_0x5c7eb8;                                        // 0x005c7b70: b 0x5c7eb8
    v0 = 1;                                                     // 0x005c7b74: addiu $v0, $zero, 1
label_0x5c7b78:
    if (s1 == 0) goto label_0x5c7bec;                           // 0x005c7b78: beqz $s1, 0x5c7bec
    v0 = 0x1b;                                                  // 0x005c7b7c: addiu $v0, $zero, 0x1b
    a2 = *(uint8_t*)((s3) + 0xcba);                             // 0x005c7b80: lbu $a2, 0xcba($s3)
    a1 = 0x1c;                                                  // 0x005c7b84: addiu $a1, $zero, 0x1c
    v1 = 1;                                                     // 0x005c7b88: addiu $v1, $zero, 1
    v0 = 0x40;                                                  // 0x005c7b8c: addiu $v0, $zero, 0x40
    a0 = s3;                                                    // 0x005c7b90: move $a0, $s3
    *(uint8_t*)((s3) + 0xc8f) = a2;                             // 0x005c7b94: sb $a2, 0xc8f($s3)
    *(uint8_t*)((s3) + 0x54b) = a1;                             // 0x005c7b98: sb $a1, 0x54b($s3)
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005c7b9c: sb $v1, 8($s3)
    *(uint8_t*)((s3) + 9) = v0;                                 // 0x005c7ba0: sb $v0, 9($s3)
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x005c7ba4: sb $zero, 0xa($s3)
    func_0063b140();  // 63b140                                 // 0x005c7ba8: jal 0x63b140
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x005c7bac: sb $zero, 0xb($s3)
    a0 = s3;                                                    // 0x005c7bb0: move $a0, $s3
    a1 = 1;                                                     // 0x005c7bb4: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x005c7bb8: jal 0x65d140
    *(uint8_t*)((s3) + 0xb) = s1;                               // 0x005c7bbc: sb $s1, 0xb($s3)
    v1 = 1;                                                     // 0x005c7bc0: addiu $v1, $zero, 1
    at = 0x39 << 16;                                            // 0x005c7bc4: lui $at, 0x39
    g_0038ae35 = v1;  // Global at 0x0038ae35                   // 0x005c7bc8: sb $v1, -0x51cb($at)
    v0 = -0x21;                                                 // 0x005c7bcc: addiu $v0, $zero, -0x21
    v1 = *(int32_t*)((s3) + 0xf88);                             // 0x005c7bd0: lw $v1, 0xf88($s3)
    v0 = v1 & v0;                                               // 0x005c7bd4: and $v0, $v1, $v0
    func_001b7fb0();  // 1b7fb0                                 // 0x005c7bd8: jal 0x1b7fb0
    *(uint32_t*)((s3) + 0xf88) = v0;                            // 0x005c7bdc: sw $v0, 0xf88($s3)
    goto label_0x5c7eb8;                                        // 0x005c7be0: b 0x5c7eb8
    v0 = 0;                                                     // 0x005c7be4: move $v0, $zero
    v0 = 0x1b;                                                  // 0x005c7be8: addiu $v0, $zero, 0x1b
label_0x5c7bec:
    if (a0 == v0) goto label_0x5c7ca0;                          // 0x005c7bec: beq $a0, $v0, 0x5c7ca0
    /* nop */                                                   // 0x005c7bf0: nop 
    v0 = 0x1a;                                                  // 0x005c7bf4: addiu $v0, $zero, 0x1a
    if (a0 == v0) goto label_0x5c7c78;                          // 0x005c7bf8: beq $a0, $v0, 0x5c7c78
    /* nop */                                                   // 0x005c7bfc: nop 
    v0 = 0x19;                                                  // 0x005c7c00: addiu $v0, $zero, 0x19
    if (a0 == v0) goto label_0x5c7cc8;                          // 0x005c7c04: beq $a0, $v0, 0x5c7cc8
    /* nop */                                                   // 0x005c7c08: nop 
    v0 = 0x18;                                                  // 0x005c7c0c: addiu $v0, $zero, 0x18
    if (a0 == v0) goto label_0x5c7cc8;                          // 0x005c7c10: beq $a0, $v0, 0x5c7cc8
    /* nop */                                                   // 0x005c7c14: nop 
    v0 = 0x17;                                                  // 0x005c7c18: addiu $v0, $zero, 0x17
    if (a0 == v0) goto label_0x5c7cc8;                          // 0x005c7c1c: beq $a0, $v0, 0x5c7cc8
    /* nop */                                                   // 0x005c7c20: nop 
    v0 = 0x16;                                                  // 0x005c7c24: addiu $v0, $zero, 0x16
    if (a0 == v0) goto label_0x5c7cc8;                          // 0x005c7c28: beq $a0, $v0, 0x5c7cc8
    /* nop */                                                   // 0x005c7c2c: nop 
    v0 = 8;                                                     // 0x005c7c30: addiu $v0, $zero, 8
    if (a0 == v0) goto label_0x5c7cc8;                          // 0x005c7c34: beq $a0, $v0, 0x5c7cc8
    /* nop */                                                   // 0x005c7c38: nop 
    v0 = 7;                                                     // 0x005c7c3c: addiu $v0, $zero, 7
    if (a0 == v0) goto label_0x5c7cc8;                          // 0x005c7c40: beq $a0, $v0, 0x5c7cc8
    /* nop */                                                   // 0x005c7c44: nop 
    a0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x005c7c48: lbu $a0, 0xc8c($s3)
    v0 = *(uint8_t*)((s3) + 0xcba);                             // 0x005c7c4c: lbu $v0, 0xcba($s3)
    if (v0 == a0) goto label_0x5c7c64;                          // 0x005c7c50: beq $v0, $a0, 0x5c7c64
    /* nop */                                                   // 0x005c7c54: nop 
    v0 = *(uint8_t*)((s3) + 0xcbb);                             // 0x005c7c58: lbu $v0, 0xcbb($s3)
    if (v0 != a0) goto label_0x5c7cc8;                          // 0x005c7c5c: bne $v0, $a0, 0x5c7cc8
    /* nop */                                                   // 0x005c7c60: nop 
label_0x5c7c64:
    func_00586060();  // 586060                                 // 0x005c7c64: jal 0x586060
    /* nop */                                                   // 0x005c7c68: nop 
    *(uint8_t*)((s3) + 0xc8c) = 0;                              // 0x005c7c6c: sb $zero, 0xc8c($s3)
    goto label_0x5c7cc8;                                        // 0x005c7c70: b 0x5c7cc8
    *(uint16_t*)((s3) + 0xcb8) = 0;                             // 0x005c7c74: sh $zero, 0xcb8($s3)
label_0x5c7c78:
    a1 = *(uint8_t*)((s3) + 0xcba);                             // 0x005c7c78: lbu $a1, 0xcba($s3)
    func_005c5ec0();  // 5c5ec0                                 // 0x005c7c7c: jal 0x5c5ec0
    a0 = s3;                                                    // 0x005c7c80: move $a0, $s3
    v0 = v0 & 0xff;                                             // 0x005c7c84: andi $v0, $v0, 0xff
    a0 = s3;                                                    // 0x005c7c88: move $a0, $s3
    v0 = s3 + v0;                                               // 0x005c7c8c: addu $v0, $s3, $v0
    func_005c8220();  // 5c8220                                 // 0x005c7c90: jal 0x5c8220
    a1 = v0 + 0xc94;                                            // 0x005c7c94: addiu $a1, $v0, 0xc94
    goto label_0x5c7eb8;                                        // 0x005c7c98: b 0x5c7eb8
    v0 = 1;                                                     // 0x005c7c9c: addiu $v0, $zero, 1
label_0x5c7ca0:
    a1 = *(uint8_t*)((s3) + 0xcbb);                             // 0x005c7ca0: lbu $a1, 0xcbb($s3)
    func_005c5ec0();  // 5c5ec0                                 // 0x005c7ca4: jal 0x5c5ec0
    a0 = s3;                                                    // 0x005c7ca8: move $a0, $s3
    v0 = v0 & 0xff;                                             // 0x005c7cac: andi $v0, $v0, 0xff
    a0 = s3;                                                    // 0x005c7cb0: move $a0, $s3
    v0 = s3 + v0;                                               // 0x005c7cb4: addu $v0, $s3, $v0
    func_005c8220();  // 5c8220                                 // 0x005c7cb8: jal 0x5c8220
    a1 = v0 + 0xc94;                                            // 0x005c7cbc: addiu $a1, $v0, 0xc94
    goto label_0x5c7eb8;                                        // 0x005c7cc0: b 0x5c7eb8
    v0 = 1;                                                     // 0x005c7cc4: addiu $v0, $zero, 1
label_0x5c7cc8:
    v0 = *(uint8_t*)(s2);                                       // 0x005c7cc8: lbu $v0, 0($s2)
    at = 0x39 << 16;                                            // 0x005c7ccc: lui $at, 0x39
    *(uint8_t*)((s3) + 0xda6) = v0;                             // 0x005c7cd0: sb $v0, 0xda6($s3)
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c7cd4: lbu $v0, -0x51ce($at)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005c7cd8: slti $at, $v0, 4
    if (at == 0) goto label_0x5c7cf4;                           // 0x005c7cdc: beqz $at, 0x5c7cf4
    /* nop */                                                   // 0x005c7ce0: nop 
    v0 = v0 + s3;                                               // 0x005c7ce4: addu $v0, $v0, $s3
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c7ce8: lbu $v0, 0xc94($v0)
    goto label_0x5c7cfc;                                        // 0x005c7cec: b 0x5c7cfc
    *(uint8_t*)((s3) + 0xda7) = v0;                             // 0x005c7cf0: sb $v0, 0xda7($s3)
label_0x5c7cf4:
    v0 = *(uint8_t*)((s3) + 0xc98);                             // 0x005c7cf4: lbu $v0, 0xc98($s3)
    *(uint8_t*)((s3) + 0xda7) = v0;                             // 0x005c7cf8: sb $v0, 0xda7($s3)
label_0x5c7cfc:
    at = 0x39 << 16;                                            // 0x005c7cfc: lui $at, 0x39
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c7d00: lbu $v0, -0x51ce($at)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005c7d04: slti $at, $v0, 4
    if (at == 0) goto label_0x5c7d1c;                           // 0x005c7d08: beqz $at, 0x5c7d1c
    /* nop */                                                   // 0x005c7d0c: nop 
    v0 = v0 + s3;                                               // 0x005c7d10: addu $v0, $v0, $s3
    goto label_0x5c7d20;                                        // 0x005c7d14: b 0x5c7d20
    a1 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c7d18: lbu $a1, 0xc94($v0)
label_0x5c7d1c:
    a1 = *(uint8_t*)((s3) + 0xc98);                             // 0x005c7d1c: lbu $a1, 0xc98($s3)
label_0x5c7d20:
    func_005871e0();  // 5871e0                                 // 0x005c7d20: jal 0x5871e0
    a0 = *(uint8_t*)(s2);                                       // 0x005c7d24: lbu $a0, 0($s2)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c7d28: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c7d2c: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x005c7d30: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c7dec;                          // 0x005c7d34: beq $v1, $v0, 0x5c7dec
    a0 = 5;                                                     // 0x005c7d38: addiu $a0, $zero, 5
    v0 = 2;                                                     // 0x005c7d3c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c7d9c;                          // 0x005c7d40: beq $v1, $v0, 0x5c7d9c
    a0 = 5;                                                     // 0x005c7d44: addiu $a0, $zero, 5
    v0 = 1;                                                     // 0x005c7d48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c7d78;                          // 0x005c7d4c: beq $v1, $v0, 0x5c7d78
    a0 = 5;                                                     // 0x005c7d50: addiu $a0, $zero, 5
    if (v1 == 0) goto label_0x5c7d64;                           // 0x005c7d54: beqz $v1, 0x5c7d64
    /* nop */                                                   // 0x005c7d58: nop 
    goto label_0x5c7e80;                                        // 0x005c7d5c: b 0x5c7e80
    a0 = s3;                                                    // 0x005c7d60: move $a0, $s3
label_0x5c7d64:
    func_001b7fe0();  // 1b7fe0                                 // 0x005c7d64: jal 0x1b7fe0
    /* nop */                                                   // 0x005c7d68: nop 
    goto label_0x5c7e7c;                                        // 0x005c7d6c: b 0x5c7e7c
    /* nop */                                                   // 0x005c7d70: nop 
    a0 = 5;                                                     // 0x005c7d74: addiu $a0, $zero, 5
label_0x5c7d78:
    func_001b7f90();  // 1b7f90                                 // 0x005c7d78: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c7d7c: move $a1, $zero
    func_006c9500();  // 6c9500                                 // 0x005c7d80: jal 0x6c9500
    a0 = s3;                                                    // 0x005c7d84: move $a0, $s3
    func_001b7fb0();  // 1b7fb0                                 // 0x005c7d88: jal 0x1b7fb0
    /* nop */                                                   // 0x005c7d8c: nop 
    goto label_0x5c7e7c;                                        // 0x005c7d90: b 0x5c7e7c
    /* nop */                                                   // 0x005c7d94: nop 
    a0 = 5;                                                     // 0x005c7d98: addiu $a0, $zero, 5
label_0x5c7d9c:
    func_001b7f90();  // 1b7f90                                 // 0x005c7d9c: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c7da0: move $a1, $zero
    a0 = *(uint8_t*)(s2);                                       // 0x005c7da4: lbu $a0, 0($s2)
    v0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x005c7da8: lbu $v0, 0xc8c($s3)
    if (a0 != v0) goto label_0x5c7dc4;                          // 0x005c7dac: bne $a0, $v0, 0x5c7dc4
    /* nop */                                                   // 0x005c7db0: nop 
    func_00586060();  // 586060                                 // 0x005c7db4: jal 0x586060
    /* nop */                                                   // 0x005c7db8: nop 
    *(uint8_t*)((s3) + 0xc8c) = 0;                              // 0x005c7dbc: sb $zero, 0xc8c($s3)
    *(uint16_t*)((s3) + 0xcb8) = 0;                             // 0x005c7dc0: sh $zero, 0xcb8($s3)
label_0x5c7dc4:
    a0 = s3;                                                    // 0x005c7dc4: move $a0, $s3
    func_005c5f40();  // 5c5f40                                 // 0x005c7dc8: jal 0x5c5f40
    *(uint8_t*)(s2) = 0;                                        // 0x005c7dcc: sb $zero, 0($s2)
    func_006c9500();  // 6c9500                                 // 0x005c7dd0: jal 0x6c9500
    a0 = s3;                                                    // 0x005c7dd4: move $a0, $s3
    func_001b7fb0();  // 1b7fb0                                 // 0x005c7dd8: jal 0x1b7fb0
    /* nop */                                                   // 0x005c7ddc: nop 
    goto label_0x5c7e7c;                                        // 0x005c7de0: b 0x5c7e7c
    /* nop */                                                   // 0x005c7de4: nop 
    a0 = 5;                                                     // 0x005c7de8: addiu $a0, $zero, 5
label_0x5c7dec:
    func_001b7f90();  // 1b7f90                                 // 0x005c7dec: jal 0x1b7f90
    a1 = 0;                                                     // 0x005c7df0: move $a1, $zero
    at = 0x39 << 16;                                            // 0x005c7df4: lui $at, 0x39
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c7df8: lbu $v0, -0x51ce($at)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005c7dfc: slti $at, $v0, 4
    if (at == 0) goto label_0x5c7e40;                           // 0x005c7e00: beqz $at, 0x5c7e40
    /* nop */                                                   // 0x005c7e04: nop 
    v0 = v0 + s3;                                               // 0x005c7e08: addu $v0, $v0, $s3
    a0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x005c7e0c: lbu $a0, 0xc8c($s3)
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c7e10: lbu $v0, 0xc94($v0)
    if (v0 != a0) goto label_0x5c7e2c;                          // 0x005c7e14: bne $v0, $a0, 0x5c7e2c
    /* nop */                                                   // 0x005c7e18: nop 
    func_00586060();  // 586060                                 // 0x005c7e1c: jal 0x586060
    /* nop */                                                   // 0x005c7e20: nop 
    *(uint8_t*)((s3) + 0xc8c) = 0;                              // 0x005c7e24: sb $zero, 0xc8c($s3)
    *(uint16_t*)((s3) + 0xcb8) = 0;                             // 0x005c7e28: sh $zero, 0xcb8($s3)
label_0x5c7e2c:
    at = 0x39 << 16;                                            // 0x005c7e2c: lui $at, 0x39
    v0 = g_0038ae32;  // Global at 0x0038ae32                   // 0x005c7e30: lbu $v0, -0x51ce($at)
    v0 = v0 + s3;                                               // 0x005c7e34: addu $v0, $v0, $s3
    goto label_0x5c7e64;                                        // 0x005c7e38: b 0x5c7e64
    *(uint8_t*)((v0) + 0xc94) = 0;                              // 0x005c7e3c: sb $zero, 0xc94($v0)
label_0x5c7e40:
    a0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x005c7e40: lbu $a0, 0xc8c($s3)
    v0 = *(uint8_t*)((s3) + 0xc98);                             // 0x005c7e44: lbu $v0, 0xc98($s3)
    if (v0 != a0) goto label_0x5c7e60;                          // 0x005c7e48: bne $v0, $a0, 0x5c7e60
    /* nop */                                                   // 0x005c7e4c: nop 
    func_00586060();  // 586060                                 // 0x005c7e50: jal 0x586060
    /* nop */                                                   // 0x005c7e54: nop 
    *(uint8_t*)((s3) + 0xc8c) = 0;                              // 0x005c7e58: sb $zero, 0xc8c($s3)
    *(uint16_t*)((s3) + 0xcb8) = 0;                             // 0x005c7e5c: sh $zero, 0xcb8($s3)
label_0x5c7e60:
    *(uint8_t*)((s3) + 0xc98) = 0;                              // 0x005c7e60: sb $zero, 0xc98($s3)
label_0x5c7e64:
    func_005c5f40();  // 5c5f40                                 // 0x005c7e64: jal 0x5c5f40
    a0 = s3;                                                    // 0x005c7e68: move $a0, $s3
    func_006c9500();  // 6c9500                                 // 0x005c7e6c: jal 0x6c9500
    a0 = s3;                                                    // 0x005c7e70: move $a0, $s3
    func_001b7fb0();  // 1b7fb0                                 // 0x005c7e74: jal 0x1b7fb0
    /* nop */                                                   // 0x005c7e78: nop 
label_0x5c7e7c:
    a0 = s3;                                                    // 0x005c7e7c: move $a0, $s3
label_0x5c7e80:
    func_005c5b30();  // 5c5b30                                 // 0x005c7e80: jal 0x5c5b30
    /* nop */                                                   // 0x005c7e84: nop 
    goto label_0x5c7eb4;                                        // 0x005c7e88: b 0x5c7eb4
    *(uint16_t*)((s3) + 0xcb8) = v0;                            // 0x005c7e8c: sh $v0, 0xcb8($s3)
label_0x5c7e90:
    a0 = *(uint8_t*)((s3) + 0x54b);                             // 0x005c7e90: lbu $a0, 0x54b($s3)
    v1 = 0x1c;                                                  // 0x005c7e94: addiu $v1, $zero, 0x1c
    if (a0 == v1) goto label_0x5c7eb4;                          // 0x005c7e98: beq $a0, $v1, 0x5c7eb4
    /* nop */                                                   // 0x005c7e9c: nop 
    v1 = 0x17;                                                  // 0x005c7ea0: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x5c7eb4;                          // 0x005c7ea4: beq $a0, $v1, 0x5c7eb4
    /* nop */                                                   // 0x005c7ea8: nop 
    goto label_0x5c7eb8;                                        // 0x005c7eac: b 0x5c7eb8
    /* nop */                                                   // 0x005c7eb0: nop 
label_0x5c7eb4:
    v0 = 0;                                                     // 0x005c7eb4: move $v0, $zero
label_0x5c7eb8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c7eb8: ld $ra, 0x40($sp)
label_0x5c7ebc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c7ebc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c7ec0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c7ec4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c7ec8: lq $s0, 0($sp)
    return;                                                     // 0x005c7ecc: jr $ra
    sp = sp + 0x50;                                             // 0x005c7ed0: addiu $sp, $sp, 0x50
}