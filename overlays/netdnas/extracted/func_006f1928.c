void func_006f1928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f1928: addiu $sp, $sp, -0xb0
    a1 = 0x1150;                                                // 0x006f192c: addiu $a1, $zero, 0x1150
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006f1930: sd $fp, 0x90($sp)
    a2 = 0x1151;                                                // 0x006f1934: addiu $a2, $zero, 0x1151
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f1938: sd $s4, 0x50($sp)
    a3 = -1;                                                    // 0x006f193c: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f1940: sd $s3, 0x40($sp)
    s4 = 1 << 16;                                               // 0x006f1944: lui $s4, 1
    s4 = 0x00019000;  // s4 | 0x9000                            // 0x006f1948: ori $s4, $s4, 0x9000
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f194c: sd $s1, 0x20($sp)
    s3 = a0;                                                    // 0x006f1950: move $s3, $a0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f1954: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006f1958: sd $s7, 0x80($sp)
    t1 = sp;                                                    // 0x006f195c: move $t1, $sp
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006f1960: sd $s6, 0x70($sp)
    fp = 0;                                                     // 0x006f1964: move $fp, $zero
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006f1968: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f196c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f1970: sd $s0, 0x10($sp)
    t0 = *(int64_t*)((s3) + 0x120);                             // 0x006f1974: ld $t0, 0x120($s3)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006f1978: sw $zero, 8($sp)
    func_006ea3b0();  // 6ea3b0                                 // 0x006f197c: jal 0x6ea3b0
    if (t0 == 0) t0 = s4;                                       // 0x006f1980: movz $t0, $s4, $t0
    s1 = v0;                                                    // 0x006f1984: move $s1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006f1988: lw $v0, 0($sp)
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0x54); goto label_0x6f19a4; }  // 0x006f198c: bnezl $v0, 0x6f19a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1990: lw $v0, 0x54($s3)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006f1994: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1998: dsra32 $v0, $v0, 0
    goto label_0x6f1c94;                                        // 0x006f199c: b 0x6f1c94
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f19a0: ld $ra, 0xa0($sp)
label_0x6f19a4:
    v1 = 0xe;                                                   // 0x006f19a4: addiu $v1, $zero, 0xe
    *(uint32_t*)((v0) + 0x16c) = 0;                             // 0x006f19a8: sw $zero, 0x16c($v0)
    a1 = *(int32_t*)((s3) + 0x54);                              // 0x006f19ac: lw $a1, 0x54($s3)
    a0 = *(int32_t*)((a1) + 0x158);                             // 0x006f19b0: lw $a0, 0x158($a1)
    if (a0 != v1) goto label_0x6f19cc;                          // 0x006f19b4: bne $a0, $v1, 0x6f19cc
    v0 = 0xd;                                                   // 0x006f19b8: addiu $v0, $zero, 0xd
    v1 = 1;                                                     // 0x006f19bc: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006f19c0: addiu $v0, $zero, 1
    goto label_0x6f1c90;                                        // 0x006f19c4: b 0x6f1c90
    *(uint32_t*)((a1) + 0x168) = v1;                            // 0x006f19c8: sw $v1, 0x168($a1)
label_0x6f19cc:
    if (a0 == v0) goto label_0x6f19f0;                          // 0x006f19cc: beq $a0, $v0, 0x6f19f0
    a0 = s3;                                                    // 0x006f19d0: move $a0, $s3
    a1 = 2;                                                     // 0x006f19d4: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f19d8: jal 0x6f3ba8
    a2 = 0xa;                                                   // 0x006f19dc: addiu $a2, $zero, 0xa
    a0 = 0x14;                                                  // 0x006f19e0: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f19e4: addiu $a1, $zero, 0x87
    goto label_0x6f1af4;                                        // 0x006f19e8: b 0x6f1af4
    a2 = 0x106;                                                 // 0x006f19ec: addiu $a2, $zero, 0x106
label_0x6f19f0:
    v0 = *(int32_t*)(s3);                                       // 0x006f19f0: lw $v0, 0($s3)
    v0 = (v0 < 0x301) ? 1 : 0;                                  // 0x006f19f4: slti $v0, $v0, 0x301
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0x3c); goto label_0x6f1a34; }  // 0x006f19f8: bnezl $v0, 0x6f1a34
    /* (delay slot executed only when the branch above is taken) */  // 0x006f19fc: lw $v0, 0x3c($s3)
    v0 = *(int32_t*)((a1) + 0x15c);                             // 0x006f1a00: lw $v0, 0x15c($a1)
    s4 = *(int64_t*)((v0) + 0x10);                              // 0x006f1a04: ld $s4, 0x10($v0)
    v1 = s4 & 0x100;                                            // 0x006f1a08: andi $v1, $s4, 0x100
    if (v1 == 0) goto label_0x6f1a30;                           // 0x006f1a0c: beqz $v1, 0x6f1a30
    a0 = s3;                                                    // 0x006f1a10: move $a0, $s3
    a1 = 2;                                                     // 0x006f1a14: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f1a18: jal 0x6f3ba8
    a2 = 0xa;                                                   // 0x006f1a1c: addiu $a2, $zero, 0xa
    a0 = 0x14;                                                  // 0x006f1a20: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f1a24: addiu $a1, $zero, 0x87
    goto label_0x6f1af4;                                        // 0x006f1a28: b 0x6f1af4
    a2 = 0xe8;                                                  // 0x006f1a2c: addiu $a2, $zero, 0xe8
label_0x6f1a30:
    v0 = *(int32_t*)((s3) + 0x3c);                              // 0x006f1a30: lw $v0, 0x3c($s3)
label_0x6f1a34:
    a0 = 0x6f << 16;                                            // 0x006f1a34: lui $a0, 0x6f
    a0 = 0x006f1cc0;  // a0 + 0x1cc0                            // 0x006f1a38: addiu $a0, $a0, 0x1cc0
    func_006f8dc0();  // 6f8dc0                                 // 0x006f1a3c: jal 0x6f8dc0
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006f1a40: lw $s0, 4($v0)
    fp = v0;                                                    // 0x006f1a44: move $fp, $v0
    if (fp != 0) { s5 = *(uint8_t*)(s0); goto label_0x6f1a60; } // 0x006f1a48: bnezl $fp, 0x6f1a60
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1a4c: lbu $s5, 0($s0)
    a0 = 0x14;                                                  // 0x006f1a50: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f1a54: addiu $a1, $zero, 0x87
    goto label_0x6f1af4;                                        // 0x006f1a58: b 0x6f1af4
    a2 = 0x21;                                                  // 0x006f1a5c: addiu $a2, $zero, 0x21
label_0x6f1a60:
    v1 = 7;                                                     // 0x006f1a60: addiu $v1, $zero, 7
    s0 = s0 + 1;                                                // 0x006f1a64: addiu $s0, $s0, 1
    v0 = ((unsigned)s5 < (unsigned)8) ? 1 : 0;                  // 0x006f1a68: sltiu $v0, $s5, 8
    if (v0 == 0) s5 = v1;                                       // 0x006f1a6c: movz $s5, $v1, $v0
    if (s5 == 0) goto label_0x6f1aa8;                           // 0x006f1a70: beqz $s5, 0x6f1aa8
    a1 = 0;                                                     // 0x006f1a74: move $a1, $zero
    a2 = s0 + s5;                                               // 0x006f1a78: addu $a2, $s0, $s5
    /* nop */                                                   // 0x006f1a7c: nop 
label_0x6f1a80:
    v1 = *(int32_t*)((s3) + 0x54);                              // 0x006f1a80: lw $v1, 0x54($s3)
    v0 = s0 + a1;                                               // 0x006f1a84: addu $v0, $s0, $a1
    a0 = *(uint8_t*)(v0);                                       // 0x006f1a88: lbu $a0, 0($v0)
    v1 = v1 + a1;                                               // 0x006f1a8c: addu $v1, $v1, $a1
    a1 = a1 + 1;                                                // 0x006f1a90: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)s5) ? 1 : 0;                 // 0x006f1a94: sltu $v0, $a1, $s5
    if (v0 != 0) goto label_0x6f1a80;                           // 0x006f1a98: bnez $v0, 0x6f1a80
    *(uint8_t*)((v1) + 0x174) = a0;                             // 0x006f1a9c: sb $a0, 0x174($v1)
    goto label_0x6f1ab0;                                        // 0x006f1aa0: b 0x6f1ab0
    s0 = a2;                                                    // 0x006f1aa4: move $s0, $a2
label_0x6f1aa8:
    a2 = s0 + s5;                                               // 0x006f1aa8: addu $a2, $s0, $s5
    s0 = a2;                                                    // 0x006f1aac: move $s0, $a2
label_0x6f1ab0:
    v0 = *(uint8_t*)(s0);                                       // 0x006f1ab0: lbu $v0, 0($s0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006f1ab4: lbu $a0, 1($s0)
    v0 = v0 << 8;                                               // 0x006f1ab8: sll $v0, $v0, 8
    v0 = v0 | a0;                                               // 0x006f1abc: or $v0, $v0, $a0
    v1 = v0 + s5;                                               // 0x006f1ac0: addu $v1, $v0, $s5
    v1 = v1 + 3;                                                // 0x006f1ac4: addiu $v1, $v1, 3
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f1ac8: dsll32 $v1, $v1, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006f1acc: dsrl32 $v1, $v1, 0
    if (v1 == s1) goto label_0x6f1b08;                          // 0x006f1ad0: beq $v1, $s1, 0x6f1b08
    s0 = s0 + 2;                                                // 0x006f1ad4: addiu $s0, $s0, 2
    a0 = s3;                                                    // 0x006f1ad8: move $a0, $s3
    a1 = 2;                                                     // 0x006f1adc: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f1ae0: jal 0x6f3ba8
    a2 = 0x32;                                                  // 0x006f1ae4: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1ae8: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f1aec: addiu $a1, $zero, 0x87
    a2 = 0x9f;                                                  // 0x006f1af0: addiu $a2, $zero, 0x9f
label_0x6f1af4:
    a3 = 0;                                                     // 0x006f1af4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f1af8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f1afc: move $t0, $zero
    goto label_0x6f1c78;                                        // 0x006f1b00: b 0x6f1c78
    /* nop */                                                   // 0x006f1b04: nop 
label_0x6f1b08:
    if (v0 == 0) goto label_0x6f1c34;                           // 0x006f1b08: beqz $v0, 0x6f1c34
    s2 = 0;                                                     // 0x006f1b0c: move $s2, $zero
    s6 = v0;                                                    // 0x006f1b10: move $s6, $v0
    s7 = 0x2000 << 16;                                          // 0x006f1b14: lui $s7, 0x2000
label_0x6f1b18:
    v0 = *(uint8_t*)(s0);                                       // 0x006f1b18: lbu $v0, 0($s0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006f1b1c: lbu $a0, 1($s0)
    v0 = v0 << 8;                                               // 0x006f1b20: sll $v0, $v0, 8
    s4 = v0 | a0;                                               // 0x006f1b24: or $s4, $v0, $a0
    v1 = s4 + s2;  // 64-bit                                    // 0x006f1b28: daddu $v1, $s4, $s2
    v1 = v1 + 2;                                                // 0x006f1b2c: daddiu $v1, $v1, 2
    v1 = ((unsigned)s6 < (unsigned)v1) ? 1 : 0;                 // 0x006f1b30: sltu $v1, $s6, $v1
    if (v1 == 0) goto label_0x6f1b68;                           // 0x006f1b34: beqz $v1, 0x6f1b68
    s0 = s0 + 2;                                                // 0x006f1b38: addiu $s0, $s0, 2
    v0 = *(int64_t*)((s3) + 0x100);                             // 0x006f1b3c: ld $v0, 0x100($s3)
    v0 = v0 & s7;                                               // 0x006f1b40: and $v0, $v0, $s7
    if (v0 != 0) goto label_0x6f1c2c;                           // 0x006f1b44: bnez $v0, 0x6f1c2c
    a0 = s3;                                                    // 0x006f1b48: move $a0, $s3
    a1 = 2;                                                     // 0x006f1b4c: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f1b50: jal 0x6f3ba8
    a2 = 0x32;                                                  // 0x006f1b54: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1b58: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f1b5c: addiu $a1, $zero, 0x87
    goto label_0x6f1c18;                                        // 0x006f1b60: b 0x6f1c18
    a2 = 0x84;                                                  // 0x006f1b64: addiu $a2, $zero, 0x84
label_0x6f1b68:
    *(uint32_t*)((sp) + 4) = s0;                                // 0x006f1b68: sw $s0, 4($sp)
    a0 = 0;                                                     // 0x006f1b6c: move $a0, $zero
    a1 = sp + 4;                                                // 0x006f1b70: addiu $a1, $sp, 4
    func_006cc0d0();  // 6cc0d0                                 // 0x006f1b74: jal 0x6cc0d0
    a2 = s4;                                                    // 0x006f1b78: move $a2, $s4
    a1 = v0;                                                    // 0x006f1b7c: move $a1, $v0
    if (a1 != 0) goto label_0x6f1bb4;                           // 0x006f1b80: bnez $a1, 0x6f1bb4
    s1 = *(int32_t*)((sp) + 4);                                 // 0x006f1b84: lw $s1, 4($sp)
    v0 = *(int64_t*)((s3) + 0x100);                             // 0x006f1b88: ld $v0, 0x100($s3)
    v0 = v0 & s7;                                               // 0x006f1b8c: and $v0, $v0, $s7
    if (v0 != 0) goto label_0x6f1c2c;                           // 0x006f1b90: bnez $v0, 0x6f1c2c
    a0 = s3;                                                    // 0x006f1b94: move $a0, $s3
    a1 = 2;                                                     // 0x006f1b98: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f1b9c: jal 0x6f3ba8
    a2 = 0x32;                                                  // 0x006f1ba0: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1ba4: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f1ba8: addiu $a1, $zero, 0x87
    goto label_0x6f1c18;                                        // 0x006f1bac: b 0x6f1c18
    a2 = 0x80d;                                                 // 0x006f1bb0: addiu $a2, $zero, 0x80d
label_0x6f1bb4:
    v0 = (int64_t)s4 << 0x20;                                   // 0x006f1bb4: dsll32 $v0, $s4, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1bb8: dsra32 $v0, $v0, 0
    v0 = s0 + v0;                                               // 0x006f1bbc: addu $v0, $s0, $v0
    if (s1 != v0) goto label_0x6f1bf0;                          // 0x006f1bc0: bne $s1, $v0, 0x6f1bf0
    a0 = s3;                                                    // 0x006f1bc4: move $a0, $s3
    func_006f91e8();  // 6f91e8                                 // 0x006f1bc8: jal 0x6f91e8
    a0 = fp;                                                    // 0x006f1bcc: move $a0, $fp
    if (v0 == 0) goto label_0x6f1c0c;                           // 0x006f1bd0: beqz $v0, 0x6f1c0c
    v1 = s2 + 2;                                                // 0x006f1bd4: daddiu $v1, $s2, 2
    s2 = v1 + s4;  // 64-bit                                    // 0x006f1bd8: daddu $s2, $v1, $s4
    v0 = ((unsigned)s2 < (unsigned)s6) ? 1 : 0;                 // 0x006f1bdc: sltu $v0, $s2, $s6
    if (v0 != 0) goto label_0x6f1b18;                           // 0x006f1be0: bnez $v0, 0x6f1b18
    s0 = s1;                                                    // 0x006f1be4: move $s0, $s1
    goto label_0x6f1c38;                                        // 0x006f1be8: b 0x6f1c38
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f1bec: lw $v0, 0x54($s3)
label_0x6f1bf0:
    a1 = 2;                                                     // 0x006f1bf0: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f1bf4: jal 0x6f3ba8
    a2 = 0x32;                                                  // 0x006f1bf8: addiu $a2, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1bfc: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f1c00: addiu $a1, $zero, 0x87
    goto label_0x6f1c18;                                        // 0x006f1c04: b 0x6f1c18
    a2 = 0x83;                                                  // 0x006f1c08: addiu $a2, $zero, 0x83
label_0x6f1c0c:
    a0 = 0x14;                                                  // 0x006f1c0c: addiu $a0, $zero, 0x14
    a1 = 0x87;                                                  // 0x006f1c10: addiu $a1, $zero, 0x87
    a2 = 0x21;                                                  // 0x006f1c14: addiu $a2, $zero, 0x21
label_0x6f1c18:
    a3 = 0;                                                     // 0x006f1c18: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f1c1c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f1c20: move $t0, $zero
    goto label_0x6f1c78;                                        // 0x006f1c24: b 0x6f1c78
    /* nop */                                                   // 0x006f1c28: nop 
label_0x6f1c2c:
    func_006d3138();  // 6d3138                                 // 0x006f1c2c: jal 0x6d3138
    /* nop */                                                   // 0x006f1c30: nop 
label_0x6f1c34:
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f1c34: lw $v0, 0x54($s3)
label_0x6f1c38:
    v1 = 1;                                                     // 0x006f1c38: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 0x16c) = v1;                            // 0x006f1c3c: sw $v1, 0x16c($v0)
    a0 = *(int32_t*)((s3) + 0x54);                              // 0x006f1c40: lw $a0, 0x54($s3)
    *(uint32_t*)((a0) + 0x170) = s5;                            // 0x006f1c44: sw $s5, 0x170($a0)
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f1c48: lw $v0, 0x54($s3)
    a0 = *(int32_t*)((v0) + 0x17c);                             // 0x006f1c4c: lw $a0, 0x17c($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x17c) = fp; goto label_0x6f1c6c; }  // 0x006f1c50: beqzl $a0, 0x6f1c6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1c54: sw $fp, 0x17c($v0)
    a1 = 0x6d << 16;                                            // 0x006f1c58: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006f1c5c: jal 0x6f9360
    a1 = 0x006cbfb0;  // a1 + -0x4050                           // 0x006f1c60: addiu $a1, $a1, -0x4050
    v0 = *(int32_t*)((s3) + 0x54);                              // 0x006f1c64: lw $v0, 0x54($s3)
    *(uint32_t*)((v0) + 0x17c) = fp;                            // 0x006f1c68: sw $fp, 0x17c($v0)
label_0x6f1c6c:
    v0 = 1;                                                     // 0x006f1c6c: addiu $v0, $zero, 1
    fp = 0;                                                     // 0x006f1c70: move $fp, $zero
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006f1c74: sw $v0, 8($sp)
label_0x6f1c78:
    if (fp == 0) goto label_0x6f1c8c;                           // 0x006f1c78: beqz $fp, 0x6f1c8c
    a0 = fp;                                                    // 0x006f1c7c: move $a0, $fp
    a1 = 0x6d << 16;                                            // 0x006f1c80: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006f1c84: jal 0x6f9360
    a1 = 0x006cbfb0;  // a1 + -0x4050                           // 0x006f1c88: addiu $a1, $a1, -0x4050
label_0x6f1c8c:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006f1c8c: lw $v0, 8($sp)
label_0x6f1c90:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f1c90: ld $ra, 0xa0($sp)
label_0x6f1c94:
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006f1c94: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f1c98: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f1c9c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f1ca0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f1ca4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f1ca8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f1cac: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f1cb0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f1cb4: ld $s0, 0x10($sp)
    return;                                                     // 0x006f1cb8: jr $ra
    sp = sp + 0xb0;                                             // 0x006f1cbc: addiu $sp, $sp, 0xb0
}