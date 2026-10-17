void func_006e9970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006e9970: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006e9974: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006e9978: sd $s2, 0x70($sp)
    fp = a1;                                                    // 0x006e997c: move $fp, $a1
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006e9980: sd $ra, 0xe0($sp)
    s2 = a0;                                                    // 0x006e9984: move $s2, $a0
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006e9988: sd $s7, 0xc0($sp)
    a0 = fp & 1;                                                // 0x006e998c: andi $a0, $fp, 1
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006e9990: sd $s6, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006e9994: sd $s5, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006e9998: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006e999c: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006e99a0: sd $s1, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006e99a4: sd $s0, 0x50($sp)
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006e99a8: lw $a1, 0x54($s2)
    v0 = *(int32_t*)((a1) + 0x18c);                             // 0x006e99ac: lw $v0, 0x18c($a1)
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006e99b0: sw $v0, 0x48($sp)
    v1 = *(int32_t*)((a1) + 0x15c);                             // 0x006e99b4: lw $v1, 0x15c($a1)
    s1 = *(int32_t*)((a1) + 0x190);                             // 0x006e99b8: lw $s1, 0x190($a1)
    v0 = *(int64_t*)((v1) + 0x10);                              // 0x006e99bc: ld $v0, 0x10($v1)
    v0 = v0 << 0xc;  // 64-bit                                  // 0x006e99c0: dsll $v0, $v0, 0xc
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e99c4: dsra32 $v0, $v0, 0
    v0 = v0 & 1;                                                // 0x006e99c8: andi $v0, $v0, 1
    if (a0 == 0) goto label_0x6e99f4;                           // 0x006e99cc: beqz $a0, 0x6e99f4
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x006e99d0: sw $v0, 0x4c($sp)
    a0 = a1 + 0xc;                                              // 0x006e99d4: addiu $a0, $a1, 0xc
    a2 = 8;                                                     // 0x006e99d8: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006e99dc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e99e0: jal 0x107c70
    s0 = s2 + 0x68;                                             // 0x006e99e4: addiu $s0, $s2, 0x68
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006e99e8: lw $v1, 0x54($s2)
    goto label_0x6e9a10;                                        // 0x006e99ec: b 0x6e9a10
    v1 = v1 + 0x14;                                             // 0x006e99f0: addiu $v1, $v1, 0x14
label_0x6e99f4:
    a0 = a1 + 0x28;                                             // 0x006e99f4: addiu $a0, $a1, 0x28
    a2 = 8;                                                     // 0x006e99f8: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006e99fc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e9a00: jal 0x107c70
    s0 = s2 + 0x74;                                             // 0x006e9a04: addiu $s0, $s2, 0x74
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006e9a08: lw $v1, 0x54($s2)
    v1 = v1 + 0x30;                                             // 0x006e9a0c: addiu $v1, $v1, 0x30
label_0x6e9a10:
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006e9a10: sw $v1, 0x40($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006e9a14: lw $v0, 8($s0)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6e9a34; }  // 0x006e9a18: bnezl $v0, 0x6e9a34
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9a1c: lw $v0, 4($s0)
    func_006d3bf0();  // 6d3bf0                                 // 0x006e9a20: jal 0x6d3bf0
    /* nop */                                                   // 0x006e9a24: nop 
    if (v0 == 0) goto label_0x6e9c88;                           // 0x006e9a28: beqz $v0, 0x6e9c88
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006e9a2c: sw $v0, 8($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006e9a30: lw $v0, 4($s0)
label_0x6e9a34:
    if (v0 != 0) goto label_0x6e9a50;                           // 0x006e9a34: bnez $v0, 0x6e9a50
    v0 = 0x6d << 16;                                            // 0x006e9a38: lui $v0, 0x6d
    func_006d4708();  // 6d4708                                 // 0x006e9a3c: jal 0x6d4708
    /* nop */                                                   // 0x006e9a40: nop 
    if (v0 == 0) goto label_0x6e9c88;                           // 0x006e9a44: beqz $v0, 0x6e9c88
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006e9a48: sw $v0, 4($s0)
    v0 = 0x6d << 16;                                            // 0x006e9a4c: lui $v0, 0x6d
label_0x6e9a50:
    a1 = s1;                                                    // 0x006e9a50: move $a1, $s1
    v0 = 0x006d4780;  // v0 + 0x4780                            // 0x006e9a54: addiu $v0, $v0, 0x4780
    *(uint32_t*)((s2) + 0x80) = v0;                             // 0x006e9a58: sw $v0, 0x80($s2)
    func_006d1d18();  // 6d1d18                                 // 0x006e9a5c: jal 0x6d1d18
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e9a60: lw $a0, 4($s0)
    if (v0 == 0) goto label_0x6e9c8c;                           // 0x006e9a64: beqz $v0, 0x6e9c8c
    a0 = 0x14;                                                  // 0x006e9a68: addiu $a0, $zero, 0x14
    func_006d44e8();  // 6d44e8                                 // 0x006e9a6c: jal 0x6d44e8
    a0 = s1;                                                    // 0x006e9a70: move $a0, $s1
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006e9a74: lw $v1, 8($s0)
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x006e9a78: sw $v1, 0x44($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006e9a7c: sw $v0, 0($s0)
    func_006d3af8();  // 6d3af8                                 // 0x006e9a80: jal 0x6d3af8
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006e9a84: lw $a0, 0x44($sp)
    if (v0 == 0) goto label_0x6e9c88;                           // 0x006e9a88: beqz $v0, 0x6e9c88
    a0 = s1;                                                    // 0x006e9a8c: move $a0, $s1
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006e9a90: lw $v0, 0x54($s2)
    func_006d44e8();  // 6d44e8                                 // 0x006e9a94: jal 0x6d44e8
    s0 = *(int32_t*)((v0) + 0x188);                             // 0x006e9a98: lw $s0, 0x188($v0)
    s1 = v0;                                                    // 0x006e9a9c: move $s1, $v0
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006e9aa0: lw $v0, 0x4c($sp)
    if (v0 == 0) goto label_0x6e9ac4;                           // 0x006e9aa4: beqz $v0, 0x6e9ac4
    /* nop */                                                   // 0x006e9aa8: nop 
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006e9aac: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006e9ab0: lw $v1, 0x15c($v0)
    a0 = *(uint8_t*)((v1) + 0x18);                              // 0x006e9ab4: lbu $a0, 0x18($v1)
    s3 = (int64_t)a0 << 0x20;                                   // 0x006e9ab8: dsll32 $s3, $a0, 0
    goto label_0x6e9ad0;                                        // 0x006e9abc: b 0x6e9ad0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006e9ac0: dsra32 $s3, $s3, 0
label_0x6e9ac4:
    func_006d4518();  // 6d4518                                 // 0x006e9ac4: jal 0x6d4518
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006e9ac8: lw $a0, 0x48($sp)
    s3 = v0;                                                    // 0x006e9acc: move $s3, $v0
label_0x6e9ad0:
    func_006d4520();  // 6d4520                                 // 0x006e9ad0: jal 0x6d4520
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006e9ad4: lw $a0, 0x48($sp)
    s6 = v0;                                                    // 0x006e9ad8: move $s6, $v0
    v0 = 0x12;                                                  // 0x006e9adc: addiu $v0, $zero, 0x12
    if (fp == v0) goto label_0x6e9af0;                          // 0x006e9ae0: beq $fp, $v0, 0x6e9af0
    v0 = 0x21;                                                  // 0x006e9ae4: addiu $v0, $zero, 0x21
    if (fp != v0) goto label_0x6e9b20;                          // 0x006e9ae8: bne $fp, $v0, 0x6e9b20
    v0 = s1 + s3;                                               // 0x006e9aec: addu $v0, $s1, $s3
label_0x6e9af0:
    a1 = s0;                                                    // 0x006e9af0: move $a1, $s0
    a0 = s1 << 1;                                               // 0x006e9af4: sll $a0, $s1, 1
    v0 = s3 << 1;                                               // 0x006e9af8: sll $v0, $s3, 1
    s5 = a1 + a0;                                               // 0x006e9afc: addu $s5, $a1, $a0
    a0 = a0 + v0;                                               // 0x006e9b00: addu $a0, $a0, $v0
    a2 = *(int32_t*)((s2) + 0x54);                              // 0x006e9b04: lw $a2, 0x54($s2)
    s7 = a1 + a0;                                               // 0x006e9b08: addu $s7, $a1, $a0
    v0 = s6 << 1;                                               // 0x006e9b0c: sll $v0, $s6, 1
    a0 = a0 + v0;                                               // 0x006e9b10: addu $a0, $a0, $v0
    s4 = a2 + 0x64;                                             // 0x006e9b14: addiu $s4, $a2, 0x64
    goto label_0x6e9b48;                                        // 0x006e9b18: b 0x6e9b48
    s0 = a2 + 0x44;                                             // 0x006e9b1c: addiu $s0, $a2, 0x44
label_0x6e9b20:
    v1 = s3 + s6;                                               // 0x006e9b20: addu $v1, $s3, $s6
    a0 = s1 + v0;                                               // 0x006e9b24: addu $a0, $s1, $v0
    a2 = *(int32_t*)((s2) + 0x54);                              // 0x006e9b28: lw $a2, 0x54($s2)
    s5 = s0 + a0;                                               // 0x006e9b2c: addu $s5, $s0, $a0
    a1 = s0 + s1;                                               // 0x006e9b30: addu $a1, $s0, $s1
    a0 = a0 + v1;                                               // 0x006e9b34: addu $a0, $a0, $v1
    s4 = a2 + 0x44;                                             // 0x006e9b38: addiu $s4, $a2, 0x44
    s7 = s0 + a0;                                               // 0x006e9b3c: addu $s7, $s0, $a0
    s0 = a2 + 0x64;                                             // 0x006e9b40: addiu $s0, $a2, 0x64
    a0 = a0 + s6;                                               // 0x006e9b44: addu $a0, $a0, $s6
label_0x6e9b48:
    v0 = *(int32_t*)((a2) + 0x184);                             // 0x006e9b48: lw $v0, 0x184($a2)
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006e9b4c: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x6e9b74;                           // 0x006e9b50: beqz $v0, 0x6e9b74
    a0 = 0x14;                                                  // 0x006e9b54: addiu $a0, $zero, 0x14
    a1 = 0x81;                                                  // 0x006e9b58: addiu $a1, $zero, 0x81
    a2 = 0x9d;                                                  // 0x006e9b5c: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006e9b60: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e9b64: jal 0x6d3230
    t0 = 0;                                                     // 0x006e9b68: move $t0, $zero
    goto label_0x6e9ca4;                                        // 0x006e9b6c: b 0x6e9ca4
    v0 = 0;                                                     // 0x006e9b70: move $v0, $zero
label_0x6e9b74:
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006e9b74: lw $a0, 0x40($sp)
    func_00107ab8();  // 107ab8                                 // 0x006e9b78: jal 0x107ab8
    a2 = s1;                                                    // 0x006e9b7c: move $a2, $s1
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x006e9b80: lw $v1, 0x4c($sp)
    if (v1 == 0) { v0 = *(int32_t*)((s2) + 0xb0); goto label_0x6e9c40; }  // 0x006e9b84: beqzl $v1, 0x6e9c40
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9b88: lw $v0, 0xb0($s2)
    func_006d4708();  // 6d4708                                 // 0x006e9b8c: jal 0x6d4708
    /* nop */                                                   // 0x006e9b90: nop 
    func_006d67c8();  // 6d67c8                                 // 0x006e9b94: jal 0x6d67c8
    s1 = v0;                                                    // 0x006e9b98: move $s1, $v0
    a1 = v0;                                                    // 0x006e9b9c: move $a1, $v0
    func_006d1d18();  // 6d1d18                                 // 0x006e9ba0: jal 0x6d1d18
    a0 = s1;                                                    // 0x006e9ba4: move $a0, $s1
    a1 = s5;                                                    // 0x006e9ba8: move $a1, $s5
    a2 = s3;                                                    // 0x006e9bac: move $a2, $s3
    func_006d1e00();  // 6d1e00                                 // 0x006e9bb0: jal 0x6d1e00
    a0 = s1;                                                    // 0x006e9bb4: move $a0, $s1
    a0 = s1;                                                    // 0x006e9bb8: move $a0, $s1
    a1 = s4;                                                    // 0x006e9bbc: move $a1, $s4
    func_006d1e00();  // 6d1e00                                 // 0x006e9bc0: jal 0x6d1e00
    a2 = 0x20;                                                  // 0x006e9bc4: addiu $a2, $zero, 0x20
    a0 = s1;                                                    // 0x006e9bc8: move $a0, $s1
    a1 = s0;                                                    // 0x006e9bcc: move $a1, $s0
    func_006d1e00();  // 6d1e00                                 // 0x006e9bd0: jal 0x6d1e00
    a2 = 0x20;                                                  // 0x006e9bd4: addiu $a2, $zero, 0x20
    a0 = s1;                                                    // 0x006e9bd8: move $a0, $s1
    a1 = sp;                                                    // 0x006e9bdc: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006e9be0: jal 0x6d1e30
    a2 = 0;                                                     // 0x006e9be4: move $a2, $zero
    if (s6 <= 0) goto label_0x6e9c34;                           // 0x006e9be8: blez $s6, 0x6e9c34
    s5 = sp;                                                    // 0x006e9bec: move $s5, $sp
    a0 = s1;                                                    // 0x006e9bf0: move $a0, $s1
    func_006d1d18();  // 6d1d18                                 // 0x006e9bf4: jal 0x6d1d18
    a1 = 0;                                                     // 0x006e9bf8: move $a1, $zero
    a1 = s4;                                                    // 0x006e9bfc: move $a1, $s4
    a0 = s1;                                                    // 0x006e9c00: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006e9c04: jal 0x6d1e00
    a2 = 0x20;                                                  // 0x006e9c08: addiu $a2, $zero, 0x20
    a1 = s0;                                                    // 0x006e9c0c: move $a1, $s0
    a0 = s1;                                                    // 0x006e9c10: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006e9c14: jal 0x6d1e00
    a2 = 0x20;                                                  // 0x006e9c18: addiu $a2, $zero, 0x20
    s0 = sp + 0x20;                                             // 0x006e9c1c: addiu $s0, $sp, 0x20
    a0 = s1;                                                    // 0x006e9c20: move $a0, $s1
    a1 = s0;                                                    // 0x006e9c24: move $a1, $s0
    func_006d1e30();  // 6d1e30                                 // 0x006e9c28: jal 0x6d1e30
    a2 = 0;                                                     // 0x006e9c2c: move $a2, $zero
    s7 = s0;                                                    // 0x006e9c30: move $s7, $s0
label_0x6e9c34:
    func_006d4780();  // 6d4780                                 // 0x006e9c34: jal 0x6d4780
    a0 = s1;                                                    // 0x006e9c38: move $a0, $s1
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e9c3c: lw $v0, 0xb0($s2)
label_0x6e9c40:
    a2 = s5;                                                    // 0x006e9c40: move $a2, $s5
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006e9c44: lw $a0, 0x44($sp)
    a3 = s7;                                                    // 0x006e9c48: move $a3, $s7
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006e9c4c: lw $a1, 0x48($sp)
    t0 = fp & 2;                                                // 0x006e9c50: andi $t0, $fp, 2
    func_006d3c70();  // 6d3c70                                 // 0x006e9c54: jal 0x6d3c70
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006e9c58: sw $zero, 4($v0)
    if (v0 == 0) goto label_0x6e9ca0;                           // 0x006e9c5c: beqz $v0, 0x6e9ca0
    a0 = sp;                                                    // 0x006e9c60: move $a0, $sp
    a1 = 0;                                                     // 0x006e9c64: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e9c68: jal 0x107c70
    a2 = 0x20;                                                  // 0x006e9c6c: addiu $a2, $zero, 0x20
    a0 = sp + 0x20;                                             // 0x006e9c70: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x006e9c74: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006e9c78: jal 0x107c70
    a2 = 0x20;                                                  // 0x006e9c7c: addiu $a2, $zero, 0x20
    goto label_0x6e9ca4;                                        // 0x006e9c80: b 0x6e9ca4
    v0 = 1;                                                     // 0x006e9c84: addiu $v0, $zero, 1
label_0x6e9c88:
    a0 = 0x14;                                                  // 0x006e9c88: addiu $a0, $zero, 0x14
label_0x6e9c8c:
    a1 = 0x81;                                                  // 0x006e9c8c: addiu $a1, $zero, 0x81
    a2 = 0x21;                                                  // 0x006e9c90: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006e9c94: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e9c98: jal 0x6d3230
    t0 = 0;                                                     // 0x006e9c9c: move $t0, $zero
label_0x6e9ca0:
    v0 = 0;                                                     // 0x006e9ca0: move $v0, $zero
label_0x6e9ca4:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006e9ca4: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006e9ca8: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006e9cac: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006e9cb0: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006e9cb4: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006e9cb8: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006e9cbc: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006e9cc0: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006e9cc4: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006e9cc8: ld $s0, 0x50($sp)
    return;                                                     // 0x006e9ccc: jr $ra
    sp = sp + 0xf0;                                             // 0x006e9cd0: addiu $sp, $sp, 0xf0
}