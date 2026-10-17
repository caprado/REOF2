void func_006b99b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006b99b8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b99bc: sd $s4, 0x40($sp)
    s4 = 0x70 << 16;                                            // 0x006b99c0: lui $s4, 0x70
    *(uint64_t*)(sp) = s0;                                      // 0x006b99c4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006b99c8: sd $s5, 0x50($sp)
    s0 = 0xffff << 16;                                          // 0x006b99cc: lui $s0, 0xffff
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b99d0: sd $s3, 0x30($sp)
    s5 = s4;                                                    // 0x006b99d4: move $s5, $s4
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b99d8: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006b99dc: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b99e0: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006b99e4: move $s2, $zero
    v0 = g_007041f0;  // Global at 0x007041f0                   // 0x006b99e8: lw $v0, 0x41f0($s4)
    s1 = a0;                                                    // 0x006b99ec: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006b99f0: sd $ra, 0x70($sp)
    s0 = 0xffffffff;  // s0 | 0xffff                            // 0x006b99f4: ori $s0, $s0, 0xffff
    if (v0 != s0) goto label_0x6b9a70;                          // 0x006b99f8: bne $v0, $s0, 0x6b9a70
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006b99fc: sd $s6, 0x60($sp)
    goto label_0x6b9db8;                                        // 0x006b9a00: b 0x6b9db8
    v0 = 0;                                                     // 0x006b9a04: move $v0, $zero
label_0x6b9a08:
    t1 = 0x71 << 16;                                            // 0x006b9a08: lui $t1, 0x71
    v0 = v0 - t3;                                               // 0x006b9a0c: subu $v0, $v0, $t3
    a3 = g_0070eca8;  // Global at 0x0070eca8                   // 0x006b9a10: lw $a3, -0x1358($t1)
    a0 = v0 << 4;                                               // 0x006b9a14: sll $a0, $v0, 4
    a1 = 1;                                                     // 0x006b9a18: addiu $a1, $zero, 1
    v1 = a0 + v1;                                               // 0x006b9a1c: addu $v1, $a0, $v1
    t0 = t0 - t3;                                               // 0x006b9a20: subu $t0, $t0, $t3
    *(uint8_t*)(v1) = a1;                                       // 0x006b9a24: sb $a1, 0($v1)
    a2 = 2;                                                     // 0x006b9a28: addiu $a2, $zero, 2
    a1 = v0 + -1;                                               // 0x006b9a2c: addiu $a1, $v0, -1
    v1 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9a30: lw $v1, -0x135c($t5)
    v0 = v0 << 0xc;                                             // 0x006b9a34: sll $v0, $v0, 0xc
    s2 = a3 + v0;                                               // 0x006b9a38: addu $s2, $a3, $v0
    a1 = a1 << 0xc;                                             // 0x006b9a3c: sll $a1, $a1, 0xc
    a0 = a0 + v1;                                               // 0x006b9a40: addu $a0, $a0, $v1
    *(uint32_t*)((a0) + 0xc) = t3;                              // 0x006b9a44: sw $t3, 0xc($a0)
    v1 = t4 + v1;                                               // 0x006b9a48: addu $v1, $t4, $v1
    *(uint32_t*)((v1) + 0xc) = t0;                              // 0x006b9a4c: sw $t0, 0xc($v1)
    *(uint8_t*)((a0) + -0x10) = a2;                             // 0x006b9a50: sb $a2, -0x10($a0)
    v0 = g_0070eca8;  // Global at 0x0070eca8                   // 0x006b9a54: lw $v0, -0x1358($t1)
    v0 = v0 + a1;                                               // 0x006b9a58: addu $v0, $v0, $a1
    goto label_0x6b9b40;                                        // 0x006b9a5c: b 0x6b9b40
    *(uint32_t*)(v0) = t2;                                      // 0x006b9a60: sw $t2, 0($v0)
label_0x6b9a64:
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006b9a64: lw $v0, 4($v1)
    goto label_0x6b9b40;                                        // 0x006b9a68: b 0x6b9b40
    *(uint32_t*)((s5) + 0x41f0) = v0;                           // 0x006b9a6c: sw $v0, 0x41f0($s5)
label_0x6b9a70:
    s6 = 0x71 << 16;                                            // 0x006b9a70: lui $s6, 0x71
    func_00114320();  // 114320                                 // 0x006b9a74: jal 0x114320
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006b9a78: lw $a0, -0x1330($s6)
    v1 = ((unsigned)s1 < (unsigned)0x801) ? 1 : 0;              // 0x006b9a7c: sltiu $v1, $s1, 0x801
    if (v1 != 0) goto label_0x6b9b84;                           // 0x006b9a80: bnez $v1, 0x6b9b84
    v0 = 0x10;                                                  // 0x006b9a84: addiu $v0, $zero, 0x10
    v0 = s1 + 0xfff;                                            // 0x006b9a88: addiu $v0, $s1, 0xfff
    t2 = g_007041f0;  // Global at 0x007041f0                   // 0x006b9a8c: lw $t2, 0x41f0($s4)
    t3 = (unsigned)v0 >> 0xc;                                   // 0x006b9a90: srl $t3, $v0, 0xc
    if (t2 == s0) goto label_0x6b9dac;                          // 0x006b9a94: beq $t2, $s0, 0x6b9dac
    s1 = t3 << 0xc;                                             // 0x006b9a98: sll $s1, $t3, 0xc
    t5 = 0x71 << 16;                                            // 0x006b9a9c: lui $t5, 0x71
    v1 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006b9aa0: lw $v1, -0x135c($t5)
    /* nop */                                                   // 0x006b9aa4: nop 
label_0x6b9aa8:
    t4 = t2 << 4;                                               // 0x006b9aa8: sll $t4, $t2, 4
    a2 = t4 + v1;                                               // 0x006b9aac: addu $a2, $t4, $v1
    t0 = *(int32_t*)((a2) + 0xc);                               // 0x006b9ab0: lw $t0, 0xc($a2)
    v0 = ((unsigned)t3 < (unsigned)t0) ? 1 : 0;                 // 0x006b9ab4: sltu $v0, $t3, $t0
    if (v0 != 0) goto label_0x6b9a08;                           // 0x006b9ab8: bnez $v0, 0x6b9a08
    v0 = t2 + t0;                                               // 0x006b9abc: addu $v0, $t2, $t0
    if (t0 != t3) { t2 = *(int32_t*)((a2) + 4); goto label_0x6b9b30; }  // 0x006b9ac0: bnel $t0, $t3, 0x6b9b30
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9ac4: lw $t2, 4($a2)
    v0 = 0x71 << 16;                                            // 0x006b9ac8: lui $v0, 0x71
    v1 = 1;                                                     // 0x006b9acc: addiu $v1, $zero, 1
    a1 = g_0070eca8;  // Global at 0x0070eca8                   // 0x006b9ad0: lw $a1, -0x1358($v0)
    a0 = t2 << 0xc;                                             // 0x006b9ad4: sll $a0, $t2, 0xc
    *(uint8_t*)(a2) = v1;                                       // 0x006b9ad8: sb $v1, 0($a2)
    s2 = a1 + a0;                                               // 0x006b9adc: addu $s2, $a1, $a0
    a2 = 0xffff << 16;                                          // 0x006b9ae0: lui $a2, 0xffff
    a0 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9ae4: lw $a0, -0x135c($t5)
    a2 = 0xffffffff;  // a2 | 0xffff                            // 0x006b9ae8: ori $a2, $a2, 0xffff
    v1 = t4 + a0;                                               // 0x006b9aec: addu $v1, $t4, $a0
    *(uint32_t*)((v1) + 0xc) = t0;                              // 0x006b9af0: sw $t0, 0xc($v1)
    t0 = *(int32_t*)((v1) + 4);                                 // 0x006b9af4: lw $t0, 4($v1)
    if (t0 == a2) goto label_0x6b9b0c;                          // 0x006b9af8: beq $t0, $a2, 0x6b9b0c
    v0 = t0 << 4;                                               // 0x006b9afc: sll $v0, $t0, 4
    v1 = *(int32_t*)((v1) + 8);                                 // 0x006b9b00: lw $v1, 8($v1)
    v0 = v0 + a0;                                               // 0x006b9b04: addu $v0, $v0, $a0
    *(uint32_t*)((v0) + 8) = v1;                                // 0x006b9b08: sw $v1, 8($v0)
label_0x6b9b0c:
    a0 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9b0c: lw $a0, -0x135c($t5)
    v1 = t4 + a0;                                               // 0x006b9b10: addu $v1, $t4, $a0
    t0 = *(int32_t*)((v1) + 8);                                 // 0x006b9b14: lw $t0, 8($v1)
    if (t0 == a2) goto label_0x6b9a64;                          // 0x006b9b18: beq $t0, $a2, 0x6b9a64
    v0 = t0 << 4;                                               // 0x006b9b1c: sll $v0, $t0, 4
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006b9b20: lw $v1, 4($v1)
    v0 = v0 + a0;                                               // 0x006b9b24: addu $v0, $v0, $a0
    goto label_0x6b9b40;                                        // 0x006b9b28: b 0x6b9b40
    *(uint32_t*)((v0) + 4) = v1;                                // 0x006b9b2c: sw $v1, 4($v0)
label_0x6b9b30:
    v0 = 0xffff << 16;                                          // 0x006b9b30: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006b9b34: ori $v0, $v0, 0xffff
    if (t2 != v0) goto label_0x6b9aa8;                          // 0x006b9b38: bne $t2, $v0, 0x6b9aa8
    v1 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9b3c: lw $v1, -0x135c($t5)
label_0x6b9b40:
    v0 = 0xffff << 16;                                          // 0x006b9b40: lui $v0, 0xffff
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006b9b44: ori $v0, $v0, 0xffff
    if (t2 == v0) goto label_0x6b9dac;                          // 0x006b9b48: beq $t2, $v0, 0x6b9dac
    v0 = 0x71 << 16;                                            // 0x006b9b4c: lui $v0, 0x71
    a1 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9b50: lw $a1, -0x135c($t5)
    v1 = g_0070eca8;  // Global at 0x0070eca8                   // 0x006b9b54: lw $v1, -0x1358($v0)
    a0 = 1;                                                     // 0x006b9b58: addiu $a0, $zero, 1
    t8 = 0x71 << 16;                                            // 0x006b9b5c: lui $t8, 0x71
    s0 = 0x71 << 16;                                            // 0x006b9b60: lui $s0, 0x71
    v1 = s2 - v1;                                               // 0x006b9b64: subu $v1, $s2, $v1
    v1 = (unsigned)v1 >> 0xc;                                   // 0x006b9b68: srl $v1, $v1, 0xc
    v1 = v1 + t3;                                               // 0x006b9b6c: addu $v1, $v1, $t3
    t0 = v1 + -1;                                               // 0x006b9b70: addiu $t0, $v1, -1
    v0 = t0 << 4;                                               // 0x006b9b74: sll $v0, $t0, 4
    v0 = v0 + a1;                                               // 0x006b9b78: addu $v0, $v0, $a1
    goto label_0x6b9d80;                                        // 0x006b9b7c: b 0x6b9d80
    *(uint8_t*)(v0) = a0;                                       // 0x006b9b80: sb $a0, 0($v0)
label_0x6b9b84:
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006b9b84: sltu $v0, $v0, $s1
    if (v0 == 0) goto label_0x6b9bcc;                           // 0x006b9b88: beqz $v0, 0x6b9bcc
    t4 = 4;                                                     // 0x006b9b8c: addiu $t4, $zero, 4
    t5 = 0x71 << 16;                                            // 0x006b9b90: lui $t5, 0x71
    t7 = 0x71 << 16;                                            // 0x006b9b94: lui $t7, 0x71
    a2 = 0x71 << 16;                                            // 0x006b9b98: lui $a2, 0x71
    t8 = 0x71 << 16;                                            // 0x006b9b9c: lui $t8, 0x71
    s0 = 0x71 << 16;                                            // 0x006b9ba0: lui $s0, 0x71
    t4 = t4 + 1;                                                // 0x006b9ba4: addiu $t4, $t4, 1
label_0x6b9ba8:
    v0 = (t4 < 0xc) ? 1 : 0;                                    // 0x006b9ba8: slti $v0, $t4, 0xc
    if (v0 == 0) goto label_0x6b9be0;                           // 0x006b9bac: beqz $v0, 0x6b9be0
    v0 = 1;                                                     // 0x006b9bb0: addiu $v0, $zero, 1
    v0 = v0 << t4;                                              // 0x006b9bb4: sllv $v0, $v0, $t4
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x006b9bb8: sltu $v0, $v0, $s1
    if (v0 != 0) { t4 = t4 + 1; goto label_0x6b9ba8; }          // 0x006b9bbc: bnezl $v0, 0x6b9ba8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9bc0: addiu $t4, $t4, 1
    goto label_0x6b9be4;                                        // 0x006b9bc4: b 0x6b9be4
    t6 = t4 + -4;                                               // 0x006b9bc8: addiu $t6, $t4, -4
label_0x6b9bcc:
    t5 = 0x71 << 16;                                            // 0x006b9bcc: lui $t5, 0x71
    t7 = 0x71 << 16;                                            // 0x006b9bd0: lui $t7, 0x71
    a2 = 0x71 << 16;                                            // 0x006b9bd4: lui $a2, 0x71
    t8 = 0x71 << 16;                                            // 0x006b9bd8: lui $t8, 0x71
    s0 = 0x71 << 16;                                            // 0x006b9bdc: lui $s0, 0x71
label_0x6b9be0:
    t6 = t4 + -4;                                               // 0x006b9be0: addiu $t6, $t4, -4
label_0x6b9be4:
    v0 = a2 + -0x1350;                                          // 0x006b9be4: addiu $v0, $a2, -0x1350
    v1 = t6 << 2;                                               // 0x006b9be8: sll $v1, $t6, 2
    a0 = 1;                                                     // 0x006b9bec: addiu $a0, $zero, 1
    t0 = v1 + v0;                                               // 0x006b9bf0: addu $t0, $v1, $v0
    t3 = *(int32_t*)(t0);                                       // 0x006b9bf4: lw $t3, 0($t0)
    a1 = -1;                                                    // 0x006b9bf8: addiu $a1, $zero, -1
    if (t3 == a1) goto label_0x6b9c60;                          // 0x006b9bfc: beq $t3, $a1, 0x6b9c60
    s1 = a0 << t4;                                              // 0x006b9c00: sllv $s1, $a0, $t4
    v0 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9c04: lw $v0, -0x135c($t5)
    a3 = t3 << 4;                                               // 0x006b9c08: sll $a3, $t3, 4
    a0 = *(int32_t*)((t7) + -0x1358);                           // 0x006b9c0c: lw $a0, -0x1358($t7)
    v1 = t3 << 0xc;                                             // 0x006b9c10: sll $v1, $t3, 0xc
    a2 = a3 + v0;                                               // 0x006b9c14: addu $a2, $a3, $v0
    v0 = *(int32_t*)((a2) + 8);                                 // 0x006b9c18: lw $v0, 8($a2)
    a0 = a0 + v1;                                               // 0x006b9c1c: addu $a0, $a0, $v1
    s2 = a0 + v0;                                               // 0x006b9c20: addu $s2, $a0, $v0
    v1 = *(int32_t*)(s2);                                       // 0x006b9c24: lw $v1, 0($s2)
    *(uint32_t*)((a2) + 8) = v1;                                // 0x006b9c28: sw $v1, 8($a2)
    v0 = *(int32_t*)(s2);                                       // 0x006b9c2c: lw $v0, 0($s2)
    if (v0 == a1) goto label_0x6b9c40;                          // 0x006b9c30: beq $v0, $a1, 0x6b9c40
    v0 = a0 + v0;                                               // 0x006b9c34: addu $v0, $a0, $v0
    goto label_0x6b9c48;                                        // 0x006b9c38: b 0x6b9c48
    *(uint32_t*)((v0) + 4) = a1;                                // 0x006b9c3c: sw $a1, 4($v0)
label_0x6b9c40:
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006b9c40: lw $v0, 4($a2)
    *(uint32_t*)(t0) = v0;                                      // 0x006b9c44: sw $v0, 0($t0)
label_0x6b9c48:
    v1 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9c48: lw $v1, -0x135c($t5)
    v1 = a3 + v1;                                               // 0x006b9c4c: addu $v1, $a3, $v1
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006b9c50: lw $v0, 0xc($v1)
    v0 = v0 + -1;                                               // 0x006b9c54: addiu $v0, $v0, -1
    goto label_0x6b9d80;                                        // 0x006b9c58: b 0x6b9d80
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006b9c5c: sw $v0, 0xc($v1)
label_0x6b9c60:
    t2 = *(int32_t*)((s5) + 0x41f0);                            // 0x006b9c60: lw $t2, 0x41f0($s5)
    a3 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9c64: lw $a3, -0x135c($t5)
    t1 = t2 << 4;                                               // 0x006b9c68: sll $t1, $t2, 4
    a0 = t1 + a3;                                               // 0x006b9c6c: addu $a0, $t1, $a3
    t3 = *(int32_t*)((a0) + 0xc);                               // 0x006b9c70: lw $t3, 0xc($a0)
    v0 = (t3 < 2) ? 1 : 0;                                      // 0x006b9c74: slti $v0, $t3, 2
    if (v0 != 0) { t0 = *(int32_t*)((a0) + 4); goto label_0x6b9cbc; }  // 0x006b9c78: bnezl $v0, 0x6b9cbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9c7c: lw $t0, 4($a0)
    a1 = t2 + t3;                                               // 0x006b9c80: addu $a1, $t2, $t3
    v1 = t3 + -1;                                               // 0x006b9c84: addiu $v1, $t3, -1
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x006b9c88: sw $v1, 0xc($a0)
    v0 = a1 << 4;                                               // 0x006b9c8c: sll $v0, $a1, 4
    v0 = v0 + a3;                                               // 0x006b9c90: addu $v0, $v0, $a3
    a0 = 2;                                                     // 0x006b9c94: addiu $a0, $zero, 2
    *(uint8_t*)((v0) + -0x20) = a0;                             // 0x006b9c98: sb $a0, -0x20($v0)
    v1 = a1 + -2;                                               // 0x006b9c9c: addiu $v1, $a1, -2
    v1 = v1 << 0xc;                                             // 0x006b9ca0: sll $v1, $v1, 0xc
    v0 = *(int32_t*)((t7) + -0x1358);                           // 0x006b9ca4: lw $v0, -0x1358($t7)
    v0 = v0 + v1;                                               // 0x006b9ca8: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = t2;                                      // 0x006b9cac: sw $t2, 0($v0)
    t2 = a1 + -1;                                               // 0x006b9cb0: addiu $t2, $a1, -1
    goto label_0x6b9ce0;                                        // 0x006b9cb4: b 0x6b9ce0
    t1 = t2 << 4;                                               // 0x006b9cb8: sll $t1, $t2, 4
label_0x6b9cbc:
    a1 = 0xffff << 16;                                          // 0x006b9cbc: lui $a1, 0xffff
    a1 = 0xffffffff;  // a1 | 0xffff                            // 0x006b9cc0: ori $a1, $a1, 0xffff
    if (t0 == a1) goto label_0x6b9cd4;                          // 0x006b9cc4: beq $t0, $a1, 0x6b9cd4
    v0 = t0 << 4;                                               // 0x006b9cc8: sll $v0, $t0, 4
    v0 = v0 + a3;                                               // 0x006b9ccc: addu $v0, $v0, $a3
    *(uint32_t*)((v0) + 8) = a1;                                // 0x006b9cd0: sw $a1, 8($v0)
label_0x6b9cd4:
    v0 = t1 + a3;                                               // 0x006b9cd4: addu $v0, $t1, $a3
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006b9cd8: lw $v1, 4($v0)
    *(uint32_t*)((s4) + 0x41f0) = v1;                           // 0x006b9cdc: sw $v1, 0x41f0($s4)
label_0x6b9ce0:
    v0 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9ce0: lw $v0, -0x135c($t5)
    v1 = 0xc;                                                   // 0x006b9ce4: addiu $v1, $zero, 0xc
    a3 = *(int32_t*)((t7) + -0x1358);                           // 0x006b9ce8: lw $a3, -0x1358($t7)
    v1 = v1 - t4;                                               // 0x006b9cec: subu $v1, $v1, $t4
    v0 = t1 + v0;                                               // 0x006b9cf0: addu $v0, $t1, $v0
    a0 = 1;                                                     // 0x006b9cf4: addiu $a0, $zero, 1
    *(uint8_t*)(v0) = t4;                                       // 0x006b9cf8: sb $t4, 0($v0)
    a0 = a0 << v1;                                              // 0x006b9cfc: sllv $a0, $a0, $v1
    a0 = a0 + -1;                                               // 0x006b9d00: addiu $a0, $a0, -1
    a2 = a2 + -0x1350;                                          // 0x006b9d04: addiu $a2, $a2, -0x1350
    v0 = *(int32_t*)((t5) + -0x135c);                           // 0x006b9d08: lw $v0, -0x135c($t5)
    v1 = t6 << 2;                                               // 0x006b9d0c: sll $v1, $t6, 2
    v1 = v1 + a2;                                               // 0x006b9d10: addu $v1, $v1, $a2
    a1 = 0xffff << 16;                                          // 0x006b9d14: lui $a1, 0xffff
    v0 = t1 + v0;                                               // 0x006b9d18: addu $v0, $t1, $v0
    a2 = t2 << 0xc;                                             // 0x006b9d1c: sll $a2, $t2, 0xc
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x006b9d20: sw $a0, 0xc($v0)
    a1 = 0xffffffff;  // a1 | 0xffff                            // 0x006b9d24: ori $a1, $a1, 0xffff
    *(uint32_t*)((v0) + 8) = s1;                                // 0x006b9d28: sw $s1, 8($v0)
    s2 = a3 + a2;                                               // 0x006b9d2c: addu $s2, $a3, $a2
    *(uint32_t*)(v1) = t2;                                      // 0x006b9d30: sw $t2, 0($v1)
    a0 = ((unsigned)s1 < (unsigned)0x1000) ? 1 : 0;             // 0x006b9d34: sltiu $a0, $s1, 0x1000
    *(uint32_t*)((v0) + 4) = a1;                                // 0x006b9d38: sw $a1, 4($v0)
    if (a0 == 0) goto label_0x6b9d70;                           // 0x006b9d3c: beqz $a0, 0x6b9d70
    t2 = s1;                                                    // 0x006b9d40: move $t2, $s1
    a0 = s2 + s1;                                               // 0x006b9d44: addu $a0, $s2, $s1
label_0x6b9d48:
    v0 = t2 - s1;                                               // 0x006b9d48: subu $v0, $t2, $s1
    s3 = s2 + t2;                                               // 0x006b9d4c: addu $s3, $s2, $t2
    v1 = t2 + s1;                                               // 0x006b9d50: addu $v1, $t2, $s1
    *(uint32_t*)((s3) + 4) = v0;                                // 0x006b9d54: sw $v0, 4($s3)
    t2 = v1;                                                    // 0x006b9d58: move $t2, $v1
    v0 = ((unsigned)t2 < (unsigned)0x1000) ? 1 : 0;             // 0x006b9d5c: sltiu $v0, $t2, 0x1000
    if (v0 != 0) goto label_0x6b9d48;                           // 0x006b9d60: bnez $v0, 0x6b9d48
    *(uint32_t*)(s3) = v1;                                      // 0x006b9d64: sw $v1, 0($s3)
    goto label_0x6b9d78;                                        // 0x006b9d68: b 0x6b9d78
    v0 = -1;                                                    // 0x006b9d6c: addiu $v0, $zero, -1
label_0x6b9d70:
    a0 = s2 + s1;                                               // 0x006b9d70: addu $a0, $s2, $s1
    v0 = -1;                                                    // 0x006b9d74: addiu $v0, $zero, -1
label_0x6b9d78:
    *(uint32_t*)(s3) = v0;                                      // 0x006b9d78: sw $v0, 0($s3)
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006b9d7c: sw $v0, 4($a0)
label_0x6b9d80:
    v1 = *(int32_t*)((t8) + -0x132c);                           // 0x006b9d80: lw $v1, -0x132c($t8)
    v0 = *(int32_t*)((s0) + -0x1328);                           // 0x006b9d84: lw $v0, -0x1328($s0)
    v1 = v1 - s1;                                               // 0x006b9d88: subu $v1, $v1, $s1
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006b9d8c: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x6b9d9c;                           // 0x006b9d90: beqz $v0, 0x6b9d9c
    *(uint32_t*)((t8) + -0x132c) = v1;                          // 0x006b9d94: sw $v1, -0x132c($t8)
    *(uint32_t*)((s0) + -0x1328) = v1;                          // 0x006b9d98: sw $v1, -0x1328($s0)
label_0x6b9d9c:
    func_00114300();  // 114300                                 // 0x006b9d9c: jal 0x114300
    a0 = *(int32_t*)((s6) + -0x1330);                           // 0x006b9da0: lw $a0, -0x1330($s6)
    goto label_0x6b9db8;                                        // 0x006b9da4: b 0x6b9db8
    v0 = s2;                                                    // 0x006b9da8: move $v0, $s2
label_0x6b9dac:
    func_00114300();  // 114300                                 // 0x006b9dac: jal 0x114300
    a0 = *(int32_t*)((s6) + -0x1330);                           // 0x006b9db0: lw $a0, -0x1330($s6)
    v0 = 0;                                                     // 0x006b9db4: move $v0, $zero
label_0x6b9db8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006b9db8: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006b9dbc: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b9dc0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b9dc4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b9dc8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b9dcc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b9dd0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b9dd4: ld $s0, 0($sp)
    return;                                                     // 0x006b9dd8: jr $ra
    sp = sp + 0x80;                                             // 0x006b9ddc: addiu $sp, $sp, 0x80
}