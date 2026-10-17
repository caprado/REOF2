void func_006f0a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006f0a60: addiu $sp, $sp, -0x70
    a1 = 0x1120;                                                // 0x006f0a64: addiu $a1, $zero, 0x1120
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f0a68: sd $s2, 0x30($sp)
    a2 = 0x1121;                                                // 0x006f0a6c: addiu $a2, $zero, 0x1121
    s2 = a0;                                                    // 0x006f0a70: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f0a74: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006f0a78: sd $ra, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f0a7c: sd $s4, 0x50($sp)
    a3 = 2;                                                     // 0x006f0a80: addiu $a3, $zero, 2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f0a84: sd $s1, 0x20($sp)
    t0 = 0x400;                                                 // 0x006f0a88: addiu $t0, $zero, 0x400
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f0a8c: sd $s0, 0x10($sp)
    func_006ea3b0();  // 6ea3b0                                 // 0x006f0a90: jal 0x6ea3b0
    t1 = sp;                                                    // 0x006f0a94: move $t1, $sp
    s3 = v0;                                                    // 0x006f0a98: move $s3, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006f0a9c: lw $v0, 0($sp)
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x3c); goto label_0x6f0ab8; }  // 0x006f0aa0: bnezl $v0, 0x6f0ab8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0aa4: lw $v0, 0x3c($s2)
    v0 = (int64_t)s3 << 0x20;                                   // 0x006f0aa8: dsll32 $v0, $s3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0aac: dsra32 $v0, $v0, 0
    goto label_0x6f0d34;                                        // 0x006f0ab0: b 0x6f0d34
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006f0ab4: ld $ra, 0x60($sp)
label_0x6f0ab8:
    a2 = *(int32_t*)(s2);                                       // 0x006f0ab8: lw $a2, 0($s2)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006f0abc: lw $s0, 4($v0)
    v1 = a2 >> 8;                                               // 0x006f0ac0: sra $v1, $a2, 8
    v0 = *(uint8_t*)(s0);                                       // 0x006f0ac4: lbu $v0, 0($s0)
    if (v0 != v1) goto label_0x6f0ae0;                          // 0x006f0ac8: bne $v0, $v1, 0x6f0ae0
    s4 = s0;                                                    // 0x006f0acc: move $s4, $s0
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f0ad0: lbu $v1, 1($s0)
    v0 = a2 & 0xff;                                             // 0x006f0ad4: andi $v0, $a2, 0xff
    if (v1 == v0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6f0b14; }  // 0x006f0ad8: beql $v1, $v0, 0x6f0b14
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0adc: lw $v0, 0x54($s2)
label_0x6f0ae0:
    a0 = 0x14;                                                  // 0x006f0ae0: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006f0ae4: addiu $a1, $zero, 0x92
    a2 = 0x10a;                                                 // 0x006f0ae8: addiu $a2, $zero, 0x10a
    a3 = 0;                                                     // 0x006f0aec: move $a3, $zero
    t0 = 0;                                                     // 0x006f0af0: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f0af4: jal 0x6d2f80
    s1 = 0x46;                                                  // 0x006f0af8: addiu $s1, $zero, 0x46
    v0 = *(int32_t*)(s2);                                       // 0x006f0afc: lw $v0, 0($s2)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f0b00: lbu $v1, 1($s0)
    v0 = v0 & 0xff00;                                           // 0x006f0b04: andi $v0, $v0, 0xff00
    v0 = v0 | v1;                                               // 0x006f0b08: or $v0, $v0, $v1
    goto label_0x6f0d1c;                                        // 0x006f0b0c: b 0x6f0d1c
    *(uint32_t*)(s2) = v0;                                      // 0x006f0b10: sw $v0, 0($s2)
label_0x6f0b14:
    s0 = s0 + 2;                                                // 0x006f0b14: addiu $s0, $s0, 2
    /* ldl $v1, 7($s0) */                                       // 0x006f0b18: ldl $v1, 7($s0)
    /* ldr $v1, 0($s0) */                                       // 0x006f0b1c: ldr $v1, 0($s0)
    /* ldl $a0, 0xf($s0) */                                     // 0x006f0b20: ldl $a0, 0xf($s0)
    /* ldr $a0, 8($s0) */                                       // 0x006f0b24: ldr $a0, 8($s0)
    /* ldl $a1, 0x17($s0) */                                    // 0x006f0b28: ldl $a1, 0x17($s0)
    /* ldr $a1, 0x10($s0) */                                    // 0x006f0b2c: ldr $a1, 0x10($s0)
    /* ldl $a2, 0x1f($s0) */                                    // 0x006f0b30: ldl $a2, 0x1f($s0)
    /* ldr $a2, 0x18($s0) */                                    // 0x006f0b34: ldr $a2, 0x18($s0)
    /* sdl $v1, 0x4b($v0) */                                    // 0x006f0b38: sdl $v1, 0x4b($v0)
    /* sdr $v1, 0x44($v0) */                                    // 0x006f0b3c: sdr $v1, 0x44($v0)
    /* sdl $a0, 0x53($v0) */                                    // 0x006f0b40: sdl $a0, 0x53($v0)
    /* sdr $a0, 0x4c($v0) */                                    // 0x006f0b44: sdr $a0, 0x4c($v0)
    /* sdl $a1, 0x5b($v0) */                                    // 0x006f0b48: sdl $a1, 0x5b($v0)
    /* sdr $a1, 0x54($v0) */                                    // 0x006f0b4c: sdr $a1, 0x54($v0)
    /* sdl $a2, 0x63($v0) */                                    // 0x006f0b50: sdl $a2, 0x63($v0)
    /* sdr $a2, 0x5c($v0) */                                    // 0x006f0b54: sdr $a2, 0x5c($v0)
    s0 = s0 + 0x20;                                             // 0x006f0b58: addiu $s0, $s0, 0x20
    s1 = *(uint8_t*)(s0);                                       // 0x006f0b5c: lbu $s1, 0($s0)
    v0 = ((unsigned)s1 < (unsigned)0x21) ? 1 : 0;               // 0x006f0b60: sltiu $v0, $s1, 0x21
    if (v0 != 0) goto label_0x6f0b80;                           // 0x006f0b64: bnez $v0, 0x6f0b80
    s0 = s0 + 1;                                                // 0x006f0b68: addiu $s0, $s0, 1
    s1 = 0x2f;                                                  // 0x006f0b6c: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006f0b70: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006f0b74: addiu $a1, $zero, 0x92
    goto label_0x6f0cd0;                                        // 0x006f0b78: b 0x6f0cd0
    a2 = 0x451;                                                 // 0x006f0b7c: addiu $a2, $zero, 0x451
label_0x6f0b80:
    if (s1 == 0) goto label_0x6f0bb8;                           // 0x006f0b80: beqz $s1, 0x6f0bb8
    a1 = *(int32_t*)((s2) + 0xb0);                              // 0x006f0b84: lw $a1, 0xb0($s2)
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006f0b88: lw $v0, 0x44($a1)
    if (s1 != v0) { *(uint32_t*)((s2) + 0x5c) = 0; goto label_0x6f0bbc; }  // 0x006f0b8c: bnel $s1, $v0, 0x6f0bbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0b90: sw $zero, 0x5c($s2)
    a1 = a1 + 0x48;                                             // 0x006f0b94: addiu $a1, $a1, 0x48
    a0 = s0;                                                    // 0x006f0b98: move $a0, $s0
    func_00107a20();  // 107a20                                 // 0x006f0b9c: jal 0x107a20
    a2 = s1;                                                    // 0x006f0ba0: move $a2, $s1
    if (v0 != 0) { a1 = *(int32_t*)((s2) + 0xb0); goto label_0x6f0bb8; }  // 0x006f0ba4: bnezl $v0, 0x6f0bb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0ba8: lw $a1, 0xb0($s2)
    v0 = 1;                                                     // 0x006f0bac: addiu $v0, $zero, 1
    goto label_0x6f0bfc;                                        // 0x006f0bb0: b 0x6f0bfc
    *(uint32_t*)((s2) + 0x5c) = v0;                             // 0x006f0bb4: sw $v0, 0x5c($s2)
label_0x6f0bb8:
    *(uint32_t*)((s2) + 0x5c) = 0;                              // 0x006f0bb8: sw $zero, 0x5c($s2)
label_0x6f0bbc:
    v0 = *(int32_t*)((a1) + 0x44);                              // 0x006f0bbc: lw $v0, 0x44($a1)
    if (v0 == 0) { *(uint32_t*)((a1) + 0x44) = s1; goto label_0x6f0be8; }  // 0x006f0bc0: beqzl $v0, 0x6f0be8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0bc4: sw $s1, 0x44($a1)
    a0 = s2;                                                    // 0x006f0bc8: move $a0, $s2
    func_006f7c00();  // 6f7c00                                 // 0x006f0bcc: jal 0x6f7c00
    a1 = 0;                                                     // 0x006f0bd0: move $a1, $zero
    if (v0 != 0) { a1 = *(int32_t*)((s2) + 0xb0); goto label_0x6f0be4; }  // 0x006f0bd4: bnezl $v0, 0x6f0be4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0bd8: lw $a1, 0xb0($s2)
    goto label_0x6f0d1c;                                        // 0x006f0bdc: b 0x6f0d1c
    s1 = 0x50;                                                  // 0x006f0be0: addiu $s1, $zero, 0x50
label_0x6f0be4:
    *(uint32_t*)((a1) + 0x44) = s1;                             // 0x006f0be4: sw $s1, 0x44($a1)
label_0x6f0be8:
    a2 = s1;                                                    // 0x006f0be8: move $a2, $s1
    a1 = s0;                                                    // 0x006f0bec: move $a1, $s0
    a0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f0bf0: lw $a0, 0xb0($s2)
    func_00107ab8();  // 107ab8                                 // 0x006f0bf4: jal 0x107ab8
    a0 = a0 + 0x48;                                             // 0x006f0bf8: addiu $a0, $a0, 0x48
label_0x6f0bfc:
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006f0bfc: lw $v1, 8($s2)
    s0 = s0 + s1;                                               // 0x006f0c00: addu $s0, $s0, $s1
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006f0c04: lw $v0, 0x38($v1)
    /* call function at address in v0 */                        // 0x006f0c08: jalr $v0
    a0 = s0;                                                    // 0x006f0c0c: move $a0, $s0
    s1 = v0;                                                    // 0x006f0c10: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)((s2) + 8); goto label_0x6f0c30; }  // 0x006f0c14: bnezl $s1, 0x6f0c30
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0c18: lw $v1, 8($s2)
    s1 = 0x2f;                                                  // 0x006f0c1c: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006f0c20: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006f0c24: addiu $a1, $zero, 0x92
    goto label_0x6f0cd0;                                        // 0x006f0c28: b 0x6f0cd0
    a2 = 0xf8;                                                  // 0x006f0c2c: addiu $a2, $zero, 0xf8
label_0x6f0c30:
    a0 = 0;                                                     // 0x006f0c30: move $a0, $zero
    v0 = *(int32_t*)((v1) + 0x3c);                              // 0x006f0c34: lw $v0, 0x3c($v1)
    /* call function at address in v0 */                        // 0x006f0c38: jalr $v0
    a1 = 0;                                                     // 0x006f0c3c: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006f0c40: addu $s0, $s0, $v0
    func_006ed890();  // 6ed890                                 // 0x006f0c44: jal 0x6ed890
    a0 = s2;                                                    // 0x006f0c48: move $a0, $s2
    a0 = v0;                                                    // 0x006f0c4c: move $a0, $v0
    func_006f9048();  // 6f9048                                 // 0x006f0c50: jal 0x6f9048
    a1 = s1;                                                    // 0x006f0c54: move $a1, $s1
    if (v0 >= 0) { v0 = *(int32_t*)((s2) + 0x5c); goto label_0x6f0c74; }  // 0x006f0c58: bgezl $v0, 0x6f0c74
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0c5c: lw $v0, 0x5c($s2)
    s1 = 0x2f;                                                  // 0x006f0c60: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006f0c64: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006f0c68: addiu $a1, $zero, 0x92
    goto label_0x6f0cd0;                                        // 0x006f0c6c: b 0x6f0cd0
    a2 = 0x105;                                                 // 0x006f0c70: addiu $a2, $zero, 0x105
label_0x6f0c74:
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6f0cb0; }  // 0x006f0c74: beqzl $v0, 0x6f0cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0c78: lw $v0, 0x54($s2)
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f0c7c: lw $v0, 0xb0($s2)
    v1 = *(int32_t*)((v0) + 0xac);                              // 0x006f0c80: lw $v1, 0xac($v0)
    if (v1 == s1) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6f0cb0; }  // 0x006f0c84: beql $v1, $s1, 0x6f0cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0c88: lw $v0, 0x54($s2)
    v0 = *(int64_t*)((s2) + 0x100);                             // 0x006f0c8c: ld $v0, 0x100($s2)
    v0 = v0 & 8;                                                // 0x006f0c90: andi $v0, $v0, 8
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6f0cb0; }  // 0x006f0c94: bnezl $v0, 0x6f0cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0c98: lw $v0, 0x54($s2)
    s1 = 0x2f;                                                  // 0x006f0c9c: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006f0ca0: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006f0ca4: addiu $a1, $zero, 0x92
    goto label_0x6f0cd0;                                        // 0x006f0ca8: b 0x6f0cd0
    a2 = 0xc5;                                                  // 0x006f0cac: addiu $a2, $zero, 0xc5
label_0x6f0cb0:
    *(uint32_t*)((v0) + 0x15c) = s1;                            // 0x006f0cb0: sw $s1, 0x15c($v0)
    s1 = *(uint8_t*)(s0);                                       // 0x006f0cb4: lbu $s1, 0($s0)
    if (s1 == 0) goto label_0x6f0ce4;                           // 0x006f0cb8: beqz $s1, 0x6f0ce4
    s0 = s0 + 1;                                                // 0x006f0cbc: addiu $s0, $s0, 1
    s1 = 0x2f;                                                  // 0x006f0cc0: addiu $s1, $zero, 0x2f
    a0 = 0x14;                                                  // 0x006f0cc4: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006f0cc8: addiu $a1, $zero, 0x92
    a2 = 0x101;                                                 // 0x006f0ccc: addiu $a2, $zero, 0x101
label_0x6f0cd0:
    a3 = 0;                                                     // 0x006f0cd0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f0cd4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f0cd8: move $t0, $zero
    goto label_0x6f0d20;                                        // 0x006f0cdc: b 0x6f0d20
    a0 = s2;                                                    // 0x006f0ce0: move $a0, $s2
label_0x6f0ce4:
    v0 = (int64_t)s3 << 0x20;                                   // 0x006f0ce4: dsll32 $v0, $s3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0ce8: dsra32 $v0, $v0, 0
    v0 = s4 + v0;                                               // 0x006f0cec: addu $v0, $s4, $v0
    if (s0 == v0) goto label_0x6f0d14;                          // 0x006f0cf0: beq $s0, $v0, 0x6f0d14
    a0 = 0x14;                                                  // 0x006f0cf4: addiu $a0, $zero, 0x14
    a1 = 0x92;                                                  // 0x006f0cf8: addiu $a1, $zero, 0x92
    a2 = 0x73;                                                  // 0x006f0cfc: addiu $a2, $zero, 0x73
    a3 = 0;                                                     // 0x006f0d00: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f0d04: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f0d08: move $t0, $zero
    goto label_0x6f0d30;                                        // 0x006f0d0c: b 0x6f0d30
    v0 = -1;                                                    // 0x006f0d10: addiu $v0, $zero, -1
label_0x6f0d14:
    goto label_0x6f0d30;                                        // 0x006f0d14: b 0x6f0d30
    v0 = 1;                                                     // 0x006f0d18: addiu $v0, $zero, 1
label_0x6f0d1c:
    a0 = s2;                                                    // 0x006f0d1c: move $a0, $s2
label_0x6f0d20:
    a2 = s1;                                                    // 0x006f0d20: move $a2, $s1
    func_006f3ba8();  // 6f3ba8                                 // 0x006f0d24: jal 0x6f3ba8
    a1 = 2;                                                     // 0x006f0d28: addiu $a1, $zero, 2
    v0 = -1;                                                    // 0x006f0d2c: addiu $v0, $zero, -1
label_0x6f0d30:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006f0d30: ld $ra, 0x60($sp)
label_0x6f0d34:
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f0d34: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f0d38: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f0d3c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f0d40: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f0d44: ld $s0, 0x10($sp)
    return;                                                     // 0x006f0d48: jr $ra
    sp = sp + 0x70;                                             // 0x006f0d4c: addiu $sp, $sp, 0x70
}