void func_006f2a88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f2a88: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006f2a8c: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006f2a90: sd $s3, 0x50($sp)
    s5 = 0;                                                     // 0x006f2a94: move $s5, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006f2a98: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006f2a9c: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f2aa0: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006f2aa4: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006f2aa8: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006f2aac: sd $s1, 0x30($sp)
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006f2ab0: ld $v0, 0x100($s0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2ab4: lw $v1, 0x54($s0)
    v0 = v0 << 9;                                               // 0x006f2ab8: sll $v0, $v0, 9
    s4 = *(int32_t*)((s0) + 0xb0);                              // 0x006f2abc: lw $s4, 0xb0($s0)
    s2 = v1 + 0xb4;                                             // 0x006f2ac0: addiu $s2, $v1, 0xb4
    s3 = v0 & 0x4000;                                           // 0x006f2ac4: andi $s3, $v0, 0x4000
label_0x6f2ac8:
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x006f2ac8: lw $v1, 0x38($s0)
    s1 = 0xf1;                                                  // 0x006f2acc: addiu $s1, $zero, 0xf1
    if (v1 != s1) goto label_0x6f2ae8;                          // 0x006f2ad0: bne $v1, $s1, 0x6f2ae8
    a0 = s0;                                                    // 0x006f2ad4: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x4c);                              // 0x006f2ad8: lw $v0, 0x4c($s0)
    v0 = ((unsigned)v0 < (unsigned)5) ? 1 : 0;                  // 0x006f2adc: sltiu $v0, $v0, 5
    if (v0 == 0) goto label_0x6f2c28;                           // 0x006f2ae0: beqz $v0, 0x6f2c28
    v0 = 0xf1;                                                  // 0x006f2ae4: addiu $v0, $zero, 0xf1
label_0x6f2ae8:
    a1 = 5;                                                     // 0x006f2ae8: addiu $a1, $zero, 5
    a2 = 0x4805;                                                // 0x006f2aec: addiu $a2, $zero, 0x4805
    func_006f2868();  // 6f2868                                 // 0x006f2af0: jal 0x6f2868
    a3 = 0;                                                     // 0x006f2af4: move $a3, $zero
    if (v0 <= 0) goto label_0x6f2df8;                           // 0x006f2af8: blez $v0, 0x6f2df8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f2afc: ld $ra, 0x80($sp)
    *(uint32_t*)((s0) + 0x38) = s1;                             // 0x006f2b00: sw $s1, 0x38($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006f2b04: lw $v0, 0x48($s0)
    a0 = *(uint8_t*)(v0);                                       // 0x006f2b08: lbu $a0, 0($v0)
    v0 = v0 + 1;                                                // 0x006f2b0c: addiu $v0, $v0, 1
    *(uint32_t*)(s2) = a0;                                      // 0x006f2b10: sw $a0, 0($s2)
    v1 = *(uint8_t*)(v0);                                       // 0x006f2b14: lbu $v1, 0($v0)
    v0 = v0 + 1;                                                // 0x006f2b18: addiu $v0, $v0, 1
    a1 = *(uint8_t*)(v0);                                       // 0x006f2b1c: lbu $a1, 0($v0)
    v1 = v1 << 8;                                               // 0x006f2b20: sll $v1, $v1, 8
    v0 = v0 + 1;                                                // 0x006f2b24: addiu $v0, $v0, 1
    a0 = *(uint8_t*)(v0);                                       // 0x006f2b28: lbu $a0, 0($v0)
    v1 = v1 | a1;                                               // 0x006f2b2c: or $v1, $v1, $a1
    a2 = *(uint8_t*)((v0) + 1);                                 // 0x006f2b30: lbu $a2, 1($v0)
    v1 = v1 << 0x10;                                            // 0x006f2b34: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006f2b38: sll $a0, $a0, 8
    a0 = a0 | a2;                                               // 0x006f2b3c: or $a0, $a0, $a2
    *(uint32_t*)((s2) + 4) = a0;                                // 0x006f2b40: sw $a0, 4($s2)
    v0 = *(int32_t*)((s0) + 0x108);                             // 0x006f2b44: lw $v0, 0x108($s0)
    if (v0 != 0) goto label_0x6f2b7c;                           // 0x006f2b48: bnez $v0, 0x6f2b7c
    s1 = v1 >> 0x10;                                            // 0x006f2b4c: sra $s1, $v1, 0x10
    v0 = *(int32_t*)(s0);                                       // 0x006f2b50: lw $v0, 0($s0)
    if (s1 == v0) goto label_0x6f2b80;                          // 0x006f2b54: beq $s1, $v0, 0x6f2b80
    a0 = 0x14;                                                  // 0x006f2b58: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f2b5c: addiu $a1, $zero, 0x8f
    a2 = 0x10b;                                                 // 0x006f2b60: addiu $a2, $zero, 0x10b
    a3 = 0;                                                     // 0x006f2b64: move $a3, $zero
    t0 = 0;                                                     // 0x006f2b68: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2b6c: jal 0x6d2f80
    s2 = 0x46;                                                  // 0x006f2b70: addiu $s2, $zero, 0x46
    goto label_0x6f2de0;                                        // 0x006f2b74: b 0x6f2de0
    *(uint32_t*)(s0) = s1;                                      // 0x006f2b78: sw $s1, 0($s0)
label_0x6f2b7c:
    *(uint32_t*)((s0) + 0x108) = 0;                             // 0x006f2b7c: sw $zero, 0x108($s0)
label_0x6f2b80:
    v1 = s1 >> 8;                                               // 0x006f2b80: sra $v1, $s1, 8
    v0 = 3;                                                     // 0x006f2b84: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6f2bac;                          // 0x006f2b88: beq $v1, $v0, 0x6f2bac
    a0 = 0x14;                                                  // 0x006f2b8c: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f2b90: addiu $a1, $zero, 0x8f
    a2 = 0x10b;                                                 // 0x006f2b94: addiu $a2, $zero, 0x10b
    a3 = 0;                                                     // 0x006f2b98: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2b9c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f2ba0: move $t0, $zero
    goto label_0x6f2df4;                                        // 0x006f2ba4: b 0x6f2df4
    v0 = -1;                                                    // 0x006f2ba8: addiu $v0, $zero, -1
label_0x6f2bac:
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006f2bac: lw $a1, 4($s2)
    v0 = s3 + 0x4800;                                           // 0x006f2bb0: addiu $v0, $s3, 0x4800
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f2bb4: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6f2bcc;                           // 0x006f2bb8: beqz $v0, 0x6f2bcc
    a2 = 0xc6;                                                  // 0x006f2bbc: addiu $a2, $zero, 0xc6
    s2 = 0x16;                                                  // 0x006f2bc0: addiu $s2, $zero, 0x16
    goto label_0x6f2d84;                                        // 0x006f2bc4: b 0x6f2d84
    a1 = 0x8f;                                                  // 0x006f2bc8: addiu $a1, $zero, 0x8f
label_0x6f2bcc:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2bcc: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x98);                              // 0x006f2bd0: lw $v0, 0x98($v1)
    v0 = v0 + -5;                                               // 0x006f2bd4: addiu $v0, $v0, -5
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f2bd8: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6f2c18;                           // 0x006f2bdc: beqz $v0, 0x6f2c18
    a1 = a1 + 5;                                                // 0x006f2be0: addiu $a1, $a1, 5
    func_006ea7f0();  // 6ea7f0                                 // 0x006f2be4: jal 0x6ea7f0
    a0 = s0;                                                    // 0x006f2be8: move $a0, $s0
    if (v0 != 0) goto label_0x6f2c1c;                           // 0x006f2bec: bnez $v0, 0x6f2c1c
    v0 = 0xf1;                                                  // 0x006f2bf0: addiu $v0, $zero, 0xf1
    a0 = 0x14;                                                  // 0x006f2bf4: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f2bf8: addiu $a1, $zero, 0x8f
    a2 = 0x21;                                                  // 0x006f2bfc: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f2c00: move $a3, $zero
    t0 = 0;                                                     // 0x006f2c04: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2c08: jal 0x6d2f80
    s2 = 0x50;                                                  // 0x006f2c0c: addiu $s2, $zero, 0x50
    goto label_0x6f2de4;                                        // 0x006f2c10: b 0x6f2de4
    a0 = s0;                                                    // 0x006f2c14: move $a0, $s0
label_0x6f2c18:
    v0 = 0xf1;                                                  // 0x006f2c18: addiu $v0, $zero, 0xf1
label_0x6f2c1c:
    v1 = 0xf1;                                                  // 0x006f2c1c: addiu $v1, $zero, 0xf1
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x006f2c20: sw $v0, 0x38($s0)
    v0 = 0xf1;                                                  // 0x006f2c24: addiu $v0, $zero, 0xf1
label_0x6f2c28:
    if (v1 != v0) { v0 = *(int32_t*)((s0) + 0x48); goto label_0x6f2c68; }  // 0x006f2c28: bnel $v1, $v0, 0x6f2c68
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2c2c: lw $v0, 0x48($s0)
    v0 = *(int32_t*)((s0) + 0x4c);                              // 0x006f2c30: lw $v0, 0x4c($s0)
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006f2c34: lw $a1, 4($s2)
    v0 = v0 + -5;                                               // 0x006f2c38: addiu $v0, $v0, -5
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f2c3c: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6f2c5c;                           // 0x006f2c40: beqz $v0, 0x6f2c5c
    a0 = s0;                                                    // 0x006f2c44: move $a0, $s0
    a3 = 1;                                                     // 0x006f2c48: addiu $a3, $zero, 1
    func_006f2868();  // 6f2868                                 // 0x006f2c4c: jal 0x6f2868
    a2 = a1;                                                    // 0x006f2c50: move $a2, $a1
    if (v0 <= 0) goto label_0x6f2df8;                           // 0x006f2c54: blez $v0, 0x6f2df8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f2c58: ld $ra, 0x80($sp)
label_0x6f2c5c:
    v0 = 0xf0;                                                  // 0x006f2c5c: addiu $v0, $zero, 0xf0
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x006f2c60: sw $v0, 0x38($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006f2c64: lw $v0, 0x48($s0)
label_0x6f2c68:
    a0 = 0xf0;                                                  // 0x006f2c68: addiu $a0, $zero, 0xf0
    v1 = s3 + 0x4800;                                           // 0x006f2c6c: addiu $v1, $s3, 0x4800
    v0 = v0 + 5;                                                // 0x006f2c70: addiu $v0, $v0, 5
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x006f2c74: sw $v0, 0x10($s2)
    *(uint32_t*)((s0) + 0x38) = a0;                             // 0x006f2c78: sw $a0, 0x38($s0)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006f2c7c: lw $v0, 4($s2)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006f2c80: sltu $v1, $v1, $v0
    if (v1 == 0) goto label_0x6f2c9c;                           // 0x006f2c84: beqz $v1, 0x6f2c9c
    a0 = 0x14;                                                  // 0x006f2c88: addiu $a0, $zero, 0x14
    s2 = 0x16;                                                  // 0x006f2c8c: addiu $s2, $zero, 0x16
    a1 = 0x8f;                                                  // 0x006f2c90: addiu $a1, $zero, 0x8f
    goto label_0x6f2d84;                                        // 0x006f2c94: b 0x6f2d84
    a2 = 0x96;                                                  // 0x006f2c98: addiu $a2, $zero, 0x96
label_0x6f2c9c:
    v1 = *(int32_t*)((s2) + 0x10);                              // 0x006f2c9c: lw $v1, 0x10($s2)
    a0 = s0;                                                    // 0x006f2ca0: move $a0, $s0
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x006f2ca4: sw $v1, 0xc($s2)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f2ca8: lw $v0, 8($s0)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f2cac: lw $v1, 0x54($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006f2cb0: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006f2cb4: jalr $v0
    a1 = 0;                                                     // 0x006f2cb8: move $a1, $zero
    if (v0 != 0) goto label_0x6f2ccc;                           // 0x006f2cbc: bnez $v0, 0x6f2ccc
    /* nop */                                                   // 0x006f2cc0: nop 
    goto label_0x6f2de0;                                        // 0x006f2cc4: b 0x6f2de0
    s2 = 0x33;                                                  // 0x006f2cc8: addiu $s2, $zero, 0x33
label_0x6f2ccc:
    if (s4 == 0) { s5 = 1; goto label_0x6f2cec; }               // 0x006f2ccc: beqzl $s4, 0x6f2cec
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2cd0: addiu $s5, $zero, 1
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006f2cd4: lw $v0, 0x70($s0)
    if (v0 == 0) { s5 = 1; goto label_0x6f2cec; }               // 0x006f2cd8: beqzl $v0, 0x6f2cec
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2cdc: addiu $s5, $zero, 1
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006f2ce0: lw $v0, 0x6c($s0)
    if (v0 == 0) { s5 = 1; goto label_0x6f2cec; }               // 0x006f2ce4: beqzl $v0, 0x6f2cec
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2ce8: addiu $s5, $zero, 1
label_0x6f2cec:
    if (s5 != 0) goto label_0x6f2d9c;                           // 0x006f2cec: bnez $s5, 0x6f2d9c
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006f2cf0: lw $v1, 4($s2)
    s1 = *(int32_t*)((s0) + 0x68);                              // 0x006f2cf4: lw $s1, 0x68($s0)
    v0 = s1 + 0x4400;                                           // 0x006f2cf8: addiu $v0, $s1, 0x4400
    v0 = s3 + v0;                                               // 0x006f2cfc: addu $v0, $s3, $v0
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006f2d00: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6f2d1c;                           // 0x006f2d04: beqz $v0, 0x6f2d1c
    a0 = 0x14;                                                  // 0x006f2d08: addiu $a0, $zero, 0x14
    s2 = 0x16;                                                  // 0x006f2d0c: addiu $s2, $zero, 0x16
    a1 = 0x8f;                                                  // 0x006f2d10: addiu $a1, $zero, 0x8f
    goto label_0x6f2d84;                                        // 0x006f2d14: b 0x6f2d84
    a2 = 0xcd;                                                  // 0x006f2d18: addiu $a2, $zero, 0xcd
label_0x6f2d1c:
    v0 = ((unsigned)v1 < (unsigned)s1) ? 1 : 0;                 // 0x006f2d1c: sltu $v0, $v1, $s1
    if (v0 == 0) goto label_0x6f2d34;                           // 0x006f2d20: beqz $v0, 0x6f2d34
    a2 = 0xa0;                                                  // 0x006f2d24: addiu $a2, $zero, 0xa0
    s2 = 0x32;                                                  // 0x006f2d28: addiu $s2, $zero, 0x32
    goto label_0x6f2d84;                                        // 0x006f2d2c: b 0x6f2d84
    a1 = 0x8f;                                                  // 0x006f2d30: addiu $a1, $zero, 0x8f
label_0x6f2d34:
    v0 = v1 - s1;                                               // 0x006f2d34: subu $v0, $v1, $s1
    a0 = s0;                                                    // 0x006f2d38: move $a0, $s0
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006f2d3c: sw $v0, 4($s2)
    a1 = sp;                                                    // 0x006f2d40: move $a1, $sp
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f2d44: lw $v0, 8($s0)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f2d48: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006f2d4c: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006f2d50: jalr $v0
    a2 = 0;                                                     // 0x006f2d54: move $a2, $zero
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006f2d58: lw $v1, 0xc($s2)
    a2 = s1;                                                    // 0x006f2d5c: move $a2, $s1
    a1 = *(int32_t*)((s2) + 4);                                 // 0x006f2d60: lw $a1, 4($s2)
    a0 = sp;                                                    // 0x006f2d64: move $a0, $sp
    func_00107a20();  // 107a20                                 // 0x006f2d68: jal 0x107a20
    a1 = v1 + a1;                                               // 0x006f2d6c: addu $a1, $v1, $a1
    if (v0 == 0) goto label_0x6f2d98;                           // 0x006f2d70: beqz $v0, 0x6f2d98
    a0 = 0x14;                                                  // 0x006f2d74: addiu $a0, $zero, 0x14
    s2 = 0x14;                                                  // 0x006f2d78: addiu $s2, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f2d7c: addiu $a1, $zero, 0x8f
    a2 = 0x71;                                                  // 0x006f2d80: addiu $a2, $zero, 0x71
label_0x6f2d84:
    a3 = 0;                                                     // 0x006f2d84: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2d88: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f2d8c: move $t0, $zero
    goto label_0x6f2de4;                                        // 0x006f2d90: b 0x6f2de4
    a0 = s0;                                                    // 0x006f2d94: move $a0, $s0
label_0x6f2d98:
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006f2d98: lw $v1, 4($s2)
label_0x6f2d9c:
    v0 = s3 + 0x4000;                                           // 0x006f2d9c: addiu $v0, $s3, 0x4000
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006f2da0: sltu $v0, $v0, $v1
    if (v0 != 0) { s2 = 0x16; goto label_0x6f2dc8; }            // 0x006f2da4: bnezl $v0, 0x6f2dc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2da8: addiu $s2, $zero, 0x16
    *(uint32_t*)((s2) + 8) = 0;                                 // 0x006f2dac: sw $zero, 8($s2)
    *(uint32_t*)((s0) + 0x4c) = 0;                              // 0x006f2db0: sw $zero, 0x4c($s0)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006f2db4: lw $v0, 4($s2)
    if (v0 == 0) goto label_0x6f2ac8;                           // 0x006f2db8: beqz $v0, 0x6f2ac8
    v0 = 1;                                                     // 0x006f2dbc: addiu $v0, $zero, 1
    goto label_0x6f2df8;                                        // 0x006f2dc0: b 0x6f2df8
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f2dc4: ld $ra, 0x80($sp)
label_0x6f2dc8:
    a0 = 0x14;                                                  // 0x006f2dc8: addiu $a0, $zero, 0x14
    a1 = 0x8f;                                                  // 0x006f2dcc: addiu $a1, $zero, 0x8f
    a2 = 0x92;                                                  // 0x006f2dd0: addiu $a2, $zero, 0x92
    a3 = 0;                                                     // 0x006f2dd4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2dd8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f2ddc: move $t0, $zero
label_0x6f2de0:
    a0 = s0;                                                    // 0x006f2de0: move $a0, $s0
label_0x6f2de4:
    a2 = s2;                                                    // 0x006f2de4: move $a2, $s2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f2de8: jal 0x6f3ba8
    a1 = 2;                                                     // 0x006f2dec: addiu $a1, $zero, 2
    v0 = -1;                                                    // 0x006f2df0: addiu $v0, $zero, -1
label_0x6f2df4:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f2df4: ld $ra, 0x80($sp)
label_0x6f2df8:
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006f2df8: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006f2dfc: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006f2e00: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006f2e04: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006f2e08: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006f2e0c: ld $s0, 0x20($sp)
    return;                                                     // 0x006f2e10: jr $ra
    sp = sp + 0x90;                                             // 0x006f2e14: addiu $sp, $sp, 0x90
}