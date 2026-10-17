void func_006b7b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x006b7b00: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x100) = s5;                            // 0x006b7b04: sd $s5, 0x100($sp)
    *(uint64_t*)((sp) + 0xd0) = s2;                             // 0x006b7b08: sd $s2, 0xd0($sp)
    s5 = a2;                                                    // 0x006b7b0c: move $s5, $a2
    *(uint64_t*)((sp) + 0xc0) = s1;                             // 0x006b7b10: sd $s1, 0xc0($sp)
    *(uint64_t*)((sp) + 0x110) = ra;                            // 0x006b7b14: sd $ra, 0x110($sp)
    s1 = a1;                                                    // 0x006b7b18: move $s1, $a1
    *(uint64_t*)((sp) + 0xf0) = s4;                             // 0x006b7b1c: sd $s4, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s3;                             // 0x006b7b20: sd $s3, 0xe0($sp)
    *(uint64_t*)((sp) + 0xb0) = s0;                             // 0x006b7b24: sd $s0, 0xb0($sp)
    t4 = *(int32_t*)(s1);                                       // 0x006b7b28: lw $t4, 0($s1)
    if (t4 == 0) goto label_0x6b7b64;                           // 0x006b7b2c: beqz $t4, 0x6b7b64
    s2 = a0;                                                    // 0x006b7b30: move $s2, $a0
    t1 = *(int32_t*)((s1) + 4);                                 // 0x006b7b34: lw $t1, 4($s1)
    if (t1 == 0) goto label_0x6b7b68;                           // 0x006b7b38: beqz $t1, 0x6b7b68
    v0 = -0x3ec;                                                // 0x006b7b3c: addiu $v0, $zero, -0x3ec
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006b7b40: lw $v0, 8($s1)
    if (v0 == 0) goto label_0x6b7b68;                           // 0x006b7b44: beqz $v0, 0x6b7b68
    v0 = -0x3ec;                                                // 0x006b7b48: addiu $v0, $zero, -0x3ec
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006b7b4c: lw $a0, 0x10($s1)
    if (a0 == 0) { *(uint32_t*)((s2) + 0x20) = v0; goto label_0x6b7e5c; }  // 0x006b7b50: beqzl $a0, 0x6b7e5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7b54: sw $v0, 0x20($s2)
    t2 = *(int32_t*)((s1) + 0xc);                               // 0x006b7b58: lw $t2, 0xc($s1)
    if (t2 != 0) { v0 = *(int32_t*)((s1) + 0x24); goto label_0x6b7b70; }  // 0x006b7b5c: bnezl $t2, 0x6b7b70
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7b60: lw $v0, 0x24($s1)
label_0x6b7b64:
    v0 = -0x3ec;                                                // 0x006b7b64: addiu $v0, $zero, -0x3ec
label_0x6b7b68:
    goto label_0x6b7e5c;                                        // 0x006b7b68: b 0x6b7e5c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b7b6c: sw $v0, 0x20($s2)
label_0x6b7b70:
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x006b7b70: slti $v0, $v0, 3
    if (v0 == 0) goto label_0x6b7b68;                           // 0x006b7b74: beqz $v0, 0x6b7b68
    v0 = -0x3ec;                                                // 0x006b7b78: addiu $v0, $zero, -0x3ec
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006b7b7c: lw $v0, 0x1c($s1)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x006b7b80: slti $v0, $v0, 3
    /* nop */                                                   // 0x006b7b84: nop 
    /* nop */                                                   // 0x006b7b88: nop 
    /* nop */                                                   // 0x006b7b8c: nop 
    /* nop */                                                   // 0x006b7b90: nop 
    if (v0 == 0) goto label_0x6b7b64;                           // 0x006b7b94: beqz $v0, 0x6b7b64
    s4 = 0x71 << 16;                                            // 0x006b7b98: lui $s4, 0x71
    v0 = 0x71 << 16;                                            // 0x006b7b9c: lui $v0, 0x71
    v1 = 0x007098b0;  // s4 + -0x6750                           // 0x006b7ba0: addiu $v1, $s4, -0x6750
    v0 = 0x007098d8;  // v0 + -0x6728                           // 0x006b7ba4: addiu $v0, $v0, -0x6728
    a3 = v1;                                                    // 0x006b7ba8: move $a3, $v1
    *(uint32_t*)(sp) = a0;                                      // 0x006b7bac: sw $a0, 0($sp)
    *(uint32_t*)((sp) + 0x18) = t2;                             // 0x006b7bb0: sw $t2, 0x18($sp)
    a1 = 0x71 << 16;                                            // 0x006b7bb4: lui $a1, 0x71
    t0 = 0x71 << 16;                                            // 0x006b7bb8: lui $t0, 0x71
    t3 = 0x71 << 16;                                            // 0x006b7bbc: lui $t3, 0x71
    a1 = 0x00709898;  // a1 + -0x6768                           // 0x006b7bc0: addiu $a1, $a1, -0x6768
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006b7bc4: sw $v0, 0x10($sp)
    a2 = t4;                                                    // 0x006b7bc8: move $a2, $t4
    t0 = 0x007098b8;  // t0 + -0x6748                           // 0x006b7bcc: addiu $t0, $t0, -0x6748
    t3 = 0x007098c8;  // t3 + -0x6738                           // 0x006b7bd0: addiu $t3, $t3, -0x6738
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006b7bd4: sw $v1, 8($sp)
    a0 = 0;                                                     // 0x006b7bd8: move $a0, $zero
    *(uint32_t*)((sp) + 0x20) = v1;                             // 0x006b7bdc: sw $v1, 0x20($sp)
    t2 = a3;                                                    // 0x006b7be0: move $t2, $a3
    func_006b3ac0();  // 6b3ac0                                 // 0x006b7be4: jal 0x6b3ac0
    *(uint64_t*)((sp) + 0x28) = 0;                              // 0x006b7be8: sd $zero, 0x28($sp)
    s3 = v0;                                                    // 0x006b7bec: move $s3, $v0
    if (s3 != 0) { v1 = *(int32_t*)((s1) + 0x1c); goto label_0x6b7c08; }  // 0x006b7bf0: bnezl $s3, 0x6b7c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7bf4: lw $v1, 0x1c($s1)
    v0 = -0x3ea;                                                // 0x006b7bf8: addiu $v0, $zero, -0x3ea
    goto label_0x6b7e5c;                                        // 0x006b7bfc: b 0x6b7e5c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b7c00: sw $v0, 0x20($s2)
    /* nop */                                                   // 0x006b7c04: nop 
label_0x6b7c08:
    if (v1 == 0) goto label_0x6b7c50;                           // 0x006b7c08: beqz $v1, 0x6b7c50
    v1 = v1 + -1;                                               // 0x006b7c0c: addiu $v1, $v1, -1
    v0 = 0x70 << 16;                                            // 0x006b7c10: lui $v0, 0x70
    v0 = 0x00704198;  // v0 + 0x4198                            // 0x006b7c14: addiu $v0, $v0, 0x4198
    v1 = v1 << 2;                                               // 0x006b7c18: sll $v1, $v1, 2
    v1 = v1 + v0;                                               // 0x006b7c1c: addu $v1, $v1, $v0
    a1 = 0x71 << 16;                                            // 0x006b7c20: lui $a1, 0x71
    a2 = *(int32_t*)(v1);                                       // 0x006b7c24: lw $a2, 0($v1)
    a3 = 0x71 << 16;                                            // 0x006b7c28: lui $a3, 0x71
    a1 = 0x007098e0;  // a1 + -0x6720                           // 0x006b7c2c: addiu $a1, $a1, -0x6720
    a3 = 0x007098f0;  // a3 + -0x6710                           // 0x006b7c30: addiu $a3, $a3, -0x6710
    a0 = s3;                                                    // 0x006b7c34: move $a0, $s3
    func_006b3ac0();  // 6b3ac0                                 // 0x006b7c38: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006b7c3c: move $t0, $zero
    s0 = v0;                                                    // 0x006b7c40: move $s0, $v0
    if (s0 == 0) goto label_0x6b7de0;                           // 0x006b7c44: beqz $s0, 0x6b7de0
    v0 = -0x3ea;                                                // 0x006b7c48: addiu $v0, $zero, -0x3ea
    s3 = s0;                                                    // 0x006b7c4c: move $s3, $s0
label_0x6b7c50:
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x006b7c50: lw $v1, 0x24($s1)
    if (v1 == 0) goto label_0x6b7ca0;                           // 0x006b7c54: beqz $v1, 0x6b7ca0
    v1 = v1 + -1;                                               // 0x006b7c58: addiu $v1, $v1, -1
    v0 = 0x70 << 16;                                            // 0x006b7c5c: lui $v0, 0x70
    v0 = 0x007041a0;  // v0 + 0x41a0                            // 0x006b7c60: addiu $v0, $v0, 0x41a0
    v1 = v1 << 2;                                               // 0x006b7c64: sll $v1, $v1, 2
    v1 = v1 + v0;                                               // 0x006b7c68: addu $v1, $v1, $v0
    a1 = 0x71 << 16;                                            // 0x006b7c6c: lui $a1, 0x71
    a2 = *(int32_t*)(v1);                                       // 0x006b7c70: lw $a2, 0($v1)
    a3 = 0x71 << 16;                                            // 0x006b7c74: lui $a3, 0x71
    a1 = 0x007098f8;  // a1 + -0x6708                           // 0x006b7c78: addiu $a1, $a1, -0x6708
    a3 = 0x007098f0;  // a3 + -0x6710                           // 0x006b7c7c: addiu $a3, $a3, -0x6710
    a0 = s3;                                                    // 0x006b7c80: move $a0, $s3
    func_006b3ac0();  // 6b3ac0                                 // 0x006b7c84: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006b7c88: move $t0, $zero
    s0 = v0;                                                    // 0x006b7c8c: move $s0, $v0
    if (s0 == 0) goto label_0x6b7de0;                           // 0x006b7c90: beqz $s0, 0x6b7de0
    v0 = -0x3ea;                                                // 0x006b7c94: addiu $v0, $zero, -0x3ea
    s3 = s0;                                                    // 0x006b7c98: move $s3, $s0
    /* nop */                                                   // 0x006b7c9c: nop 
label_0x6b7ca0:
    a2 = *(int32_t*)((s1) + 0x20);                              // 0x006b7ca0: lw $a2, 0x20($s1)
    if (a2 <= 0) goto label_0x6b7cf0;                           // 0x006b7ca4: blez $a2, 0x6b7cf0
    s0 = sp + 0xa0;                                             // 0x006b7ca8: addiu $s0, $sp, 0xa0
    a1 = 0x71 << 16;                                            // 0x006b7cac: lui $a1, 0x71
    a0 = s0;                                                    // 0x006b7cb0: move $a0, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x006b7cb4: jal 0x10a4d8
    a1 = 0x007097c0;  // a1 + -0x6840                           // 0x006b7cb8: addiu $a1, $a1, -0x6840
    a1 = 0x71 << 16;                                            // 0x006b7cbc: lui $a1, 0x71
    a3 = 0x71 << 16;                                            // 0x006b7cc0: lui $a3, 0x71
    a2 = s0;                                                    // 0x006b7cc4: move $a2, $s0
    a1 = 0x00709900;  // a1 + -0x6700                           // 0x006b7cc8: addiu $a1, $a1, -0x6700
    a3 = 0x007098f0;  // a3 + -0x6710                           // 0x006b7ccc: addiu $a3, $a3, -0x6710
    *(uint8_t*)((sp) + 0xa8) = 0;                               // 0x006b7cd0: sb $zero, 0xa8($sp)
    a0 = s3;                                                    // 0x006b7cd4: move $a0, $s3
    func_006b3ac0();  // 6b3ac0                                 // 0x006b7cd8: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006b7cdc: move $t0, $zero
    s0 = v0;                                                    // 0x006b7ce0: move $s0, $v0
    if (s0 == 0) goto label_0x6b7de0;                           // 0x006b7ce4: beqz $s0, 0x6b7de0
    v0 = -0x3ea;                                                // 0x006b7ce8: addiu $v0, $zero, -0x3ea
    s3 = s0;                                                    // 0x006b7cec: move $s3, $s0
label_0x6b7cf0:
    a2 = *(int32_t*)((s1) + 0x14);                              // 0x006b7cf0: lw $a2, 0x14($s1)
    if (a2 == 0) goto label_0x6b7d20;                           // 0x006b7cf4: beqz $a2, 0x6b7d20
    a1 = 0x71 << 16;                                            // 0x006b7cf8: lui $a1, 0x71
    a0 = s3;                                                    // 0x006b7cfc: move $a0, $s3
    a1 = 0x00709908;  // a1 + -0x66f8                           // 0x006b7d00: addiu $a1, $a1, -0x66f8
    a3 = 0x007098b0;  // s4 + -0x6750                           // 0x006b7d04: addiu $a3, $s4, -0x6750
    func_006b3ac0();  // 6b3ac0                                 // 0x006b7d08: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006b7d0c: move $t0, $zero
    s0 = v0;                                                    // 0x006b7d10: move $s0, $v0
    if (s0 == 0) goto label_0x6b7de0;                           // 0x006b7d14: beqz $s0, 0x6b7de0
    v0 = -0x3ea;                                                // 0x006b7d18: addiu $v0, $zero, -0x3ea
    s3 = s0;                                                    // 0x006b7d1c: move $s3, $s0
label_0x6b7d20:
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x006b7d20: lw $a2, 0x18($s1)
    if (a2 == 0) goto label_0x6b7d50;                           // 0x006b7d24: beqz $a2, 0x6b7d50
    a1 = 0x71 << 16;                                            // 0x006b7d28: lui $a1, 0x71
    a3 = 0x007098b0;  // s4 + -0x6750                           // 0x006b7d2c: addiu $a3, $s4, -0x6750
    a1 = 0x00709918;  // a1 + -0x66e8                           // 0x006b7d30: addiu $a1, $a1, -0x66e8
    a0 = s3;                                                    // 0x006b7d34: move $a0, $s3
    func_006b3ac0();  // 6b3ac0                                 // 0x006b7d38: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006b7d3c: move $t0, $zero
    s0 = v0;                                                    // 0x006b7d40: move $s0, $v0
    if (s0 == 0) goto label_0x6b7de0;                           // 0x006b7d44: beqz $s0, 0x6b7de0
    v0 = -0x3ea;                                                // 0x006b7d48: addiu $v0, $zero, -0x3ea
    s3 = s0;                                                    // 0x006b7d4c: move $s3, $s0
label_0x6b7d50:
    a0 = s1;                                                    // 0x006b7d50: move $a0, $s1
    func_006b64e0();  // 6b64e0                                 // 0x006b7d54: jal 0x6b64e0
    a1 = sp + 0x30;                                             // 0x006b7d58: addiu $a1, $sp, 0x30
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x006b7d5c: lw $v1, 0x24($s1)
    v0 = 2;                                                     // 0x006b7d60: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6b7d84;                          // 0x006b7d64: bne $v1, $v0, 0x6b7d84
    s0 = sp + 0x50;                                             // 0x006b7d68: addiu $s0, $sp, 0x50
    a0 = *(int32_t*)((s1) + 0x2c);                              // 0x006b7d6c: lw $a0, 0x2c($s1)
    a1 = *(int32_t*)((s1) + 0x30);                              // 0x006b7d70: lw $a1, 0x30($s1)
    func_006b6688();  // 6b6688                                 // 0x006b7d74: jal 0x6b6688
    a2 = s0;                                                    // 0x006b7d78: move $a2, $s0
    goto label_0x6b7d88;                                        // 0x006b7d7c: b 0x6b7d88
    s4 = sp + 0x70;                                             // 0x006b7d80: addiu $s4, $sp, 0x70
label_0x6b7d84:
    s4 = sp + 0x70;                                             // 0x006b7d84: addiu $s4, $sp, 0x70
label_0x6b7d88:
    a0 = s1;                                                    // 0x006b7d88: move $a0, $s1
    a2 = s0;                                                    // 0x006b7d8c: move $a2, $s0
    a1 = sp + 0x30;                                             // 0x006b7d90: addiu $a1, $sp, 0x30
    a3 = s4;                                                    // 0x006b7d94: move $a3, $s4
    func_006b6710();  // 6b6710                                 // 0x006b7d98: jal 0x6b6710
    t0 = 0;                                                     // 0x006b7d9c: move $t0, $zero
    if (v0 == 0) goto label_0x6b7db0;                           // 0x006b7da0: beqz $v0, 0x6b7db0
    v0 = -0x3ec;                                                // 0x006b7da4: addiu $v0, $zero, -0x3ec
    goto label_0x6b7e4c;                                        // 0x006b7da8: b 0x6b7e4c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b7dac: sw $v0, 0x20($s2)
label_0x6b7db0:
    a1 = 0x71 << 16;                                            // 0x006b7db0: lui $a1, 0x71
    a3 = 0x71 << 16;                                            // 0x006b7db4: lui $a3, 0x71
    a1 = 0x00709928;  // a1 + -0x66d8                           // 0x006b7db8: addiu $a1, $a1, -0x66d8
    a2 = s4;                                                    // 0x006b7dbc: move $a2, $s4
    a3 = 0x00709938;  // a3 + -0x66c8                           // 0x006b7dc0: addiu $a3, $a3, -0x66c8
    *(uint8_t*)((sp) + 0x90) = 0;                               // 0x006b7dc4: sb $zero, 0x90($sp)
    a0 = s3;                                                    // 0x006b7dc8: move $a0, $s3
    func_006b3ac0();  // 6b3ac0                                 // 0x006b7dcc: jal 0x6b3ac0
    t0 = 0;                                                     // 0x006b7dd0: move $t0, $zero
    s0 = v0;                                                    // 0x006b7dd4: move $s0, $v0
    if (s0 != 0) goto label_0x6b7de8;                           // 0x006b7dd8: bnez $s0, 0x6b7de8
    v0 = -0x3ea;                                                // 0x006b7ddc: addiu $v0, $zero, -0x3ea
label_0x6b7de0:
    goto label_0x6b7e4c;                                        // 0x006b7de0: b 0x6b7e4c
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x006b7de4: sw $v0, 0x20($s2)
label_0x6b7de8:
    if (s5 == 0) goto label_0x6b7e0c;                           // 0x006b7de8: beqz $s5, 0x6b7e0c
    s3 = s0;                                                    // 0x006b7dec: move $s3, $s0
    a1 = 0x71 << 16;                                            // 0x006b7df0: lui $a1, 0x71
    a2 = s3;                                                    // 0x006b7df4: move $a2, $s3
    a1 = 0x00709740;  // a1 + -0x68c0                           // 0x006b7df8: addiu $a1, $a1, -0x68c0
    func_006b29f8();  // 6b29f8                                 // 0x006b7dfc: jal 0x6b29f8
    a0 = 0;                                                     // 0x006b7e00: move $a0, $zero
    goto label_0x6b7e24;                                        // 0x006b7e04: b 0x6b7e24
    s1 = v0;                                                    // 0x006b7e08: move $s1, $v0
label_0x6b7e0c:
    a1 = 0x71 << 16;                                            // 0x006b7e0c: lui $a1, 0x71
    a2 = s3;                                                    // 0x006b7e10: move $a2, $s3
    a1 = 0x00709758;  // a1 + -0x68a8                           // 0x006b7e14: addiu $a1, $a1, -0x68a8
    func_006b29f8();  // 6b29f8                                 // 0x006b7e18: jal 0x6b29f8
    a0 = 0;                                                     // 0x006b7e1c: move $a0, $zero
    s1 = v0;                                                    // 0x006b7e20: move $s1, $v0
label_0x6b7e24:
    func_006b97f8();  // 6b97f8                                 // 0x006b7e24: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b7e28: move $a0, $s0
    if (s1 == 0) { v0 = -1; goto label_0x6b7e60; }              // 0x006b7e2c: beqzl $s1, 0x6b7e60
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7e30: addiu $v0, $zero, -1
    a0 = *(int32_t*)((s2) + 0xbc);                              // 0x006b7e34: lw $a0, 0xbc($s2)
    func_006b2bb0();  // 6b2bb0                                 // 0x006b7e38: jal 0x6b2bb0
    a1 = s1;                                                    // 0x006b7e3c: move $a1, $s1
    *(uint32_t*)((s2) + 0xbc) = v0;                             // 0x006b7e40: sw $v0, 0xbc($s2)
    goto label_0x6b7e60;                                        // 0x006b7e44: b 0x6b7e60
    v0 = 0;                                                     // 0x006b7e48: move $v0, $zero
label_0x6b7e4c:
    if (s3 == 0) goto label_0x6b7e60;                           // 0x006b7e4c: beqz $s3, 0x6b7e60
    v0 = -1;                                                    // 0x006b7e50: addiu $v0, $zero, -1
    func_006b97f8();  // 6b97f8                                 // 0x006b7e54: jal 0x6b97f8
    a0 = s3;                                                    // 0x006b7e58: move $a0, $s3
label_0x6b7e5c:
    v0 = -1;                                                    // 0x006b7e5c: addiu $v0, $zero, -1
label_0x6b7e60:
    ra = *(int64_t*)((sp) + 0x110);                             // 0x006b7e60: ld $ra, 0x110($sp)
    s5 = *(int64_t*)((sp) + 0x100);                             // 0x006b7e64: ld $s5, 0x100($sp)
    s4 = *(int64_t*)((sp) + 0xf0);                              // 0x006b7e68: ld $s4, 0xf0($sp)
    s3 = *(int64_t*)((sp) + 0xe0);                              // 0x006b7e6c: ld $s3, 0xe0($sp)
    s2 = *(int64_t*)((sp) + 0xd0);                              // 0x006b7e70: ld $s2, 0xd0($sp)
    s1 = *(int64_t*)((sp) + 0xc0);                              // 0x006b7e74: ld $s1, 0xc0($sp)
    s0 = *(int64_t*)((sp) + 0xb0);                              // 0x006b7e78: ld $s0, 0xb0($sp)
    return;                                                     // 0x006b7e7c: jr $ra
    sp = sp + 0x120;                                            // 0x006b7e80: addiu $sp, $sp, 0x120
}