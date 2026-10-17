void func_006e7a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e7a90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e7a94: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006e7a98: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e7a9c: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e7aa0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e7aa4: sd $s2, 0x20($sp)
    func_006e0778();  // 6e0778                                 // 0x006e7aa8: jal 0x6e0778
    *(uint64_t*)(sp) = s0;                                      // 0x006e7aac: sd $s0, 0($sp)
    a0 = v0;                                                    // 0x006e7ab0: move $a0, $v0
    func_006e06e8();  // 6e06e8                                 // 0x006e7ab4: jal 0x6e06e8
    a1 = 2;                                                     // 0x006e7ab8: addiu $a1, $zero, 2
    func_006d3138();  // 6d3138                                 // 0x006e7abc: jal 0x6d3138
    /* nop */                                                   // 0x006e7ac0: nop 
    func_00104ef8();  // 104ef8                                 // 0x006e7ac4: jal 0x104ef8
    /* nop */                                                   // 0x006e7ac8: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006e7acc: sw $zero, 0($v0)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006e7ad0: lw $v0, 0xc0($s1)
    if (v0 != 0) goto label_0x6e7ae4;                           // 0x006e7ad4: bnez $v0, 0x6e7ae4
    s2 = v0;                                                    // 0x006e7ad8: move $s2, $v0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e7adc: lw $v0, 0xdc($s1)
    s2 = *(int32_t*)((v0) + 0x7c);                              // 0x006e7ae0: lw $s2, 0x7c($v0)
label_0x6e7ae4:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e7ae4: lw $v0, 0x1c($s1)
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e7ae8: lw $s0, 0x30($s1)
    v0 = v0 + 1;                                                // 0x006e7aec: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e7af0: sw $v0, 0x1c($s1)
    /* nop */                                                   // 0x006e7af4: nop 
label_0x6e7af8:
    v0 = (s0 < 0x1042) ? 1 : 0;                                 // 0x006e7af8: slti $v0, $s0, 0x1042
    if (v0 == 0) goto label_0x6e7b98;                           // 0x006e7afc: beqz $v0, 0x6e7b98
    s3 = s0;                                                    // 0x006e7b00: move $s3, $s0
    v0 = (s0 < 0x1040) ? 1 : 0;                                 // 0x006e7b04: slti $v0, $s0, 0x1040
    if (v0 == 0) goto label_0x6e7d2c;                           // 0x006e7b08: beqz $v0, 0x6e7d2c
    v0 = (s0 < 0x1012) ? 1 : 0;                                 // 0x006e7b0c: slti $v0, $s0, 0x1012
    if (v0 == 0) goto label_0x6e7b54;                           // 0x006e7b10: beqz $v0, 0x6e7b54
    v0 = (s0 < 0x1010) ? 1 : 0;                                 // 0x006e7b14: slti $v0, $s0, 0x1010
    if (v0 == 0) goto label_0x6e7cb0;                           // 0x006e7b18: beqz $v0, 0x6e7cb0
    v0 = 0x1000;                                                // 0x006e7b1c: addiu $v0, $zero, 0x1000
    if (s0 == v0) goto label_0x6e7c18;                          // 0x006e7b20: beq $s0, $v0, 0x6e7c18
    v0 = (s0 < 0x1001) ? 1 : 0;                                 // 0x006e7b24: slti $v0, $s0, 0x1001
    if (v0 == 0) goto label_0x6e7b40;                           // 0x006e7b28: beqz $v0, 0x6e7b40
    v0 = 3;                                                     // 0x006e7b2c: addiu $v0, $zero, 3
    if (s0 == v0) goto label_0x6e7d84;                          // 0x006e7b30: beq $s0, $v0, 0x6e7d84
    a0 = 0x14;                                                  // 0x006e7b34: addiu $a0, $zero, 0x14
    goto label_0x6e7df8;                                        // 0x006e7b38: b 0x6e7df8
    a1 = 0x7b;                                                  // 0x006e7b3c: addiu $a1, $zero, 0x7b
label_0x6e7b40:
    v0 = 0x1003;                                                // 0x006e7b40: addiu $v0, $zero, 0x1003
    if (s0 == v0) goto label_0x6e7c18;                          // 0x006e7b44: beq $s0, $v0, 0x6e7c18
    a0 = 0x14;                                                  // 0x006e7b48: addiu $a0, $zero, 0x14
    goto label_0x6e7df8;                                        // 0x006e7b4c: b 0x6e7df8
    a1 = 0x7b;                                                  // 0x006e7b50: addiu $a1, $zero, 0x7b
label_0x6e7b54:
    v0 = (s0 < 0x1020) ? 1 : 0;                                 // 0x006e7b54: slti $v0, $s0, 0x1020
    if (v0 != 0) goto label_0x6e7df4;                           // 0x006e7b58: bnez $v0, 0x6e7df4
    a0 = 0x14;                                                  // 0x006e7b5c: addiu $a0, $zero, 0x14
    v0 = (s0 < 0x1022) ? 1 : 0;                                 // 0x006e7b60: slti $v0, $s0, 0x1022
    if (v0 != 0) goto label_0x6e7cd0;                           // 0x006e7b64: bnez $v0, 0x6e7cd0
    v0 = (s0 < 0x1032) ? 1 : 0;                                 // 0x006e7b68: slti $v0, $s0, 0x1032
    if (v0 == 0) goto label_0x6e7df4;                           // 0x006e7b6c: beqz $v0, 0x6e7df4
    v0 = (s0 < 0x1030) ? 1 : 0;                                 // 0x006e7b70: slti $v0, $s0, 0x1030
    if (v0 != 0) goto label_0x6e7df8;                           // 0x006e7b74: bnez $v0, 0x6e7df8
    a1 = 0x7b;                                                  // 0x006e7b78: addiu $a1, $zero, 0x7b
    func_006e8580();  // 6e8580                                 // 0x006e7b7c: jal 0x6e8580
    a0 = s1;                                                    // 0x006e7b80: move $a0, $s1
    s0 = v0;                                                    // 0x006e7b84: move $s0, $v0
    if (s0 <= 0) goto label_0x6e7e38;                           // 0x006e7b88: blez $s0, 0x6e7e38
    v0 = 0x1080;                                                // 0x006e7b8c: addiu $v0, $zero, 0x1080
    goto label_0x6e7d7c;                                        // 0x006e7b90: b 0x6e7d7c
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7b94: sw $zero, 0x40($s1)
label_0x6e7b98:
    v0 = (s0 < 0x1072) ? 1 : 0;                                 // 0x006e7b98: slti $v0, $s0, 0x1072
    if (v0 == 0) goto label_0x6e7be0;                           // 0x006e7b9c: beqz $v0, 0x6e7be0
    v0 = (s0 < 0x1070) ? 1 : 0;                                 // 0x006e7ba0: slti $v0, $s0, 0x1070
    if (v0 == 0) goto label_0x6e7d48;                           // 0x006e7ba4: beqz $v0, 0x6e7d48
    v0 = (s0 < 0x1050) ? 1 : 0;                                 // 0x006e7ba8: slti $v0, $s0, 0x1050
    if (v0 != 0) goto label_0x6e7df4;                           // 0x006e7bac: bnez $v0, 0x6e7df4
    a0 = 0x14;                                                  // 0x006e7bb0: addiu $a0, $zero, 0x14
    v0 = (s0 < 0x1054) ? 1 : 0;                                 // 0x006e7bb4: slti $v0, $s0, 0x1054
    if (v0 != 0) goto label_0x6e7d64;                           // 0x006e7bb8: bnez $v0, 0x6e7d64
    v0 = (s0 < 0x1062) ? 1 : 0;                                 // 0x006e7bbc: slti $v0, $s0, 0x1062
    if (v0 == 0) goto label_0x6e7df4;                           // 0x006e7bc0: beqz $v0, 0x6e7df4
    v0 = (s0 < 0x1060) ? 1 : 0;                                 // 0x006e7bc4: slti $v0, $s0, 0x1060
    if (v0 != 0) goto label_0x6e7df8;                           // 0x006e7bc8: bnez $v0, 0x6e7df8
    a1 = 0x7b;                                                  // 0x006e7bcc: addiu $a1, $zero, 0x7b
    func_006e8cc0();  // 6e8cc0                                 // 0x006e7bd0: jal 0x6e8cc0
    a0 = s1;                                                    // 0x006e7bd4: move $a0, $s1
    goto label_0x6e7d70;                                        // 0x006e7bd8: b 0x6e7d70
    s0 = v0;                                                    // 0x006e7bdc: move $s0, $v0
label_0x6e7be0:
    v0 = 0x1090;                                                // 0x006e7be0: addiu $v0, $zero, 0x1090
    if (s0 == v0) goto label_0x6e7d64;                          // 0x006e7be4: beq $s0, $v0, 0x6e7d64
    v0 = (s0 < 0x1091) ? 1 : 0;                                 // 0x006e7be8: slti $v0, $s0, 0x1091
    if (v0 == 0) goto label_0x6e7c04;                           // 0x006e7bec: beqz $v0, 0x6e7c04
    v0 = 0x1080;                                                // 0x006e7bf0: addiu $v0, $zero, 0x1080
    if (s0 == v0) goto label_0x6e7d08;                          // 0x006e7bf4: beq $s0, $v0, 0x6e7d08
    a0 = 0x14;                                                  // 0x006e7bf8: addiu $a0, $zero, 0x14
    goto label_0x6e7df8;                                        // 0x006e7bfc: b 0x6e7df8
    a1 = 0x7b;                                                  // 0x006e7c00: addiu $a1, $zero, 0x7b
label_0x6e7c04:
    v0 = 0x4000;                                                // 0x006e7c04: addiu $v0, $zero, 0x4000
    if (s0 == v0) goto label_0x6e7c18;                          // 0x006e7c08: beq $s0, $v0, 0x6e7c18
    v0 = 0x5000;                                                // 0x006e7c0c: addiu $v0, $zero, 0x5000
    if (s0 != v0) goto label_0x6e7df4;                          // 0x006e7c10: bne $s0, $v0, 0x6e7df4
    a0 = 0x14;                                                  // 0x006e7c14: addiu $a0, $zero, 0x14
label_0x6e7c18:
    if (s2 == 0) goto label_0x6e7c30;                           // 0x006e7c18: beqz $s2, 0x6e7c30
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x006e7c1c: sw $zero, 0x24($s1)
    a0 = s1;                                                    // 0x006e7c20: move $a0, $s1
    a1 = 0x10;                                                  // 0x006e7c24: addiu $a1, $zero, 0x10
    /* call function at address in s2 */                        // 0x006e7c28: jalr $s2
    a2 = 1;                                                     // 0x006e7c2c: addiu $a2, $zero, 1
label_0x6e7c30:
    v0 = 2;                                                     // 0x006e7c30: addiu $v0, $zero, 2
    v1 = 0x1000;                                                // 0x006e7c34: addiu $v1, $zero, 0x1000
    s0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e7c38: lw $s0, 0x3c($s1)
    *(uint32_t*)(s1) = v0;                                      // 0x006e7c3c: sw $v0, 0($s1)
    if (s0 != 0) goto label_0x6e7c5c;                           // 0x006e7c40: bnez $s0, 0x6e7c5c
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006e7c44: sw $v1, 4($s1)
    func_006ca130();  // 6ca130                                 // 0x006e7c48: jal 0x6ca130
    /* nop */                                                   // 0x006e7c4c: nop 
    s0 = v0;                                                    // 0x006e7c50: move $s0, $v0
    if (s0 == 0) { s0 = -1; goto label_0x6e7e38; }              // 0x006e7c54: beqzl $s0, 0x6e7e38
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7c58: addiu $s0, $zero, -1
label_0x6e7c5c:
    a0 = s0;                                                    // 0x006e7c5c: move $a0, $s0
    func_006ca1e0();  // 6ca1e0                                 // 0x006e7c60: jal 0x6ca1e0
    a1 = 0x800;                                                 // 0x006e7c64: addiu $a1, $zero, 0x800
    if (v0 == 0) goto label_0x6e7ca8;                           // 0x006e7c68: beqz $v0, 0x6e7ca8
    v0 = 0x1010;                                                // 0x006e7c6c: addiu $v0, $zero, 0x1010
    *(uint32_t*)((s1) + 0x3c) = s0;                             // 0x006e7c70: sw $s0, 0x3c($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e7c74: sw $v0, 0x30($s1)
    v1 = 0x6f << 16;                                            // 0x006e7c78: lui $v1, 0x6f
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7c7c: sw $zero, 0x40($s1)
    v1 = 0x006ed368;  // v1 + -0x2c98                           // 0x006e7c80: addiu $v1, $v1, -0x2c98
    a1 = *(int32_t*)((s1) + 0xdc);                              // 0x006e7c84: lw $a1, 0xdc($s1)
    a0 = s1;                                                    // 0x006e7c88: move $a0, $s1
    v0 = *(int32_t*)((a1) + 0x4c);                              // 0x006e7c8c: lw $v0, 0x4c($a1)
    v0 = v0 + 1;                                                // 0x006e7c90: addiu $v0, $v0, 1
    *(uint32_t*)((a1) + 0x4c) = v0;                             // 0x006e7c94: sw $v0, 0x4c($a1)
    func_006e9bd0();  // 6e9bd0                                 // 0x006e7c98: jal 0x6e9bd0
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x006e7c9c: sw $v1, 0x20($s1)
    if (v0 != 0) goto label_0x6e7e10;                           // 0x006e7ca0: bnez $v0, 0x6e7e10
    /* nop */                                                   // 0x006e7ca4: nop 
label_0x6e7ca8:
    goto label_0x6e7e38;                                        // 0x006e7ca8: b 0x6e7e38
    s0 = -1;                                                    // 0x006e7cac: addiu $s0, $zero, -1
label_0x6e7cb0:
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006e7cb0: sw $zero, 0x2c($s1)
    func_006e8358();  // 6e8358                                 // 0x006e7cb4: jal 0x6e8358
    a0 = s1;                                                    // 0x006e7cb8: move $a0, $s1
    s0 = v0;                                                    // 0x006e7cbc: move $s0, $v0
    if (s0 <= 0) goto label_0x6e7e38;                           // 0x006e7cc0: blez $s0, 0x6e7e38
    v0 = 0x1020;                                                // 0x006e7cc4: addiu $v0, $zero, 0x1020
    goto label_0x6e7d7c;                                        // 0x006e7cc8: b 0x6e7d7c
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7ccc: sw $zero, 0x40($s1)
label_0x6e7cd0:
    func_006e7e78();  // 6e7e78                                 // 0x006e7cd0: jal 0x6e7e78
    a0 = s1;                                                    // 0x006e7cd4: move $a0, $s1
    s0 = v0;                                                    // 0x006e7cd8: move $s0, $v0
    if (s0 <= 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6e7e3c; }  // 0x006e7cdc: blezl $s0, 0x6e7e3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7ce0: lw $v0, 0x1c($s1)
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006e7ce4: lw $v0, 0x5c($s1)
    if (v0 != 0) goto label_0x6e7cfc;                           // 0x006e7ce8: bnez $v0, 0x6e7cfc
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7cec: sw $zero, 0x40($s1)
    v0 = 0x1030;                                                // 0x006e7cf0: addiu $v0, $zero, 0x1030
    goto label_0x6e7e10;                                        // 0x006e7cf4: b 0x6e7e10
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e7cf8: sw $v0, 0x30($s1)
label_0x6e7cfc:
    v0 = 0x1080;                                                // 0x006e7cfc: addiu $v0, $zero, 0x1080
    goto label_0x6e7e10;                                        // 0x006e7d00: b 0x6e7e10
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e7d04: sw $v0, 0x30($s1)
label_0x6e7d08:
    a0 = s1;                                                    // 0x006e7d08: move $a0, $s1
    func_006e9360();  // 6e9360                                 // 0x006e7d0c: jal 0x6e9360
    a1 = 1;                                                     // 0x006e7d10: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6e7ca8;                           // 0x006e7d14: beqz $v0, 0x6e7ca8
    v1 = 0x1040;                                                // 0x006e7d18: addiu $v1, $zero, 0x1040
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e7d1c: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006e7d20: sw $zero, 4($v0)
    goto label_0x6e7e10;                                        // 0x006e7d24: b 0x6e7e10
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x006e7d28: sw $v1, 0x30($s1)
label_0x6e7d2c:
    func_006e87f8();  // 6e87f8                                 // 0x006e7d2c: jal 0x6e87f8
    a0 = s1;                                                    // 0x006e7d30: move $a0, $s1
    s0 = v0;                                                    // 0x006e7d34: move $s0, $v0
    if (s0 <= 0) goto label_0x6e7e38;                           // 0x006e7d38: blez $s0, 0x6e7e38
    v0 = 0x1060;                                                // 0x006e7d3c: addiu $v0, $zero, 0x1060
    goto label_0x6e7d7c;                                        // 0x006e7d40: b 0x6e7d7c
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7d44: sw $zero, 0x40($s1)
label_0x6e7d48:
    func_006e8e20();  // 6e8e20                                 // 0x006e7d48: jal 0x6e8e20
    a0 = s1;                                                    // 0x006e7d4c: move $a0, $s1
    s0 = v0;                                                    // 0x006e7d50: move $s0, $v0
    if (s0 <= 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6e7e3c; }  // 0x006e7d54: blezl $s0, 0x6e7e3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7d58: lw $v0, 0x1c($s1)
    goto label_0x6e7e10;                                        // 0x006e7d5c: b 0x6e7e10
    /* nop */                                                   // 0x006e7d60: nop 
label_0x6e7d64:
    func_006e8870();  // 6e8870                                 // 0x006e7d64: jal 0x6e8870
    a0 = s1;                                                    // 0x006e7d68: move $a0, $s1
    s0 = v0;                                                    // 0x006e7d6c: move $s0, $v0
label_0x6e7d70:
    if (s0 <= 0) goto label_0x6e7e38;                           // 0x006e7d70: blez $s0, 0x6e7e38
    v0 = 0x1070;                                                // 0x006e7d74: addiu $v0, $zero, 0x1070
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7d78: sw $zero, 0x40($s1)
label_0x6e7d7c:
    goto label_0x6e7e10;                                        // 0x006e7d7c: b 0x6e7e10
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e7d80: sw $v0, 0x30($s1)
label_0x6e7d84:
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e7d84: lw $a0, 0x3c($s1)
    if (a0 == 0) { *(uint32_t*)((s1) + 0x40) = 0; goto label_0x6e7da0; }  // 0x006e7d88: beqzl $a0, 0x6e7da0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7d8c: sw $zero, 0x40($s1)
    func_006ca188();  // 6ca188                                 // 0x006e7d90: jal 0x6ca188
    /* nop */                                                   // 0x006e7d94: nop 
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x006e7d98: sw $zero, 0x3c($s1)
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7d9c: sw $zero, 0x40($s1)
label_0x6e7da0:
    a0 = s1;                                                    // 0x006e7da0: move $a0, $s1
    func_006ee228();  // 6ee228                                 // 0x006e7da4: jal 0x6ee228
    a1 = 1;                                                     // 0x006e7da8: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006e7dac: lw $v0, 0x5c($s1)
    if (v0 == 0) goto label_0x6e7dc8;                           // 0x006e7db0: beqz $v0, 0x6e7dc8
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006e7db4: lw $v1, 0xdc($s1)
    v0 = *(int32_t*)((v1) + 0x70);                              // 0x006e7db8: lw $v0, 0x70($v1)
    v0 = v0 + 1;                                                // 0x006e7dbc: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x70) = v0;                             // 0x006e7dc0: sw $v0, 0x70($v1)
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006e7dc4: lw $v1, 0xdc($s1)
label_0x6e7dc8:
    s0 = 1;                                                     // 0x006e7dc8: addiu $s0, $zero, 1
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006e7dcc: lw $v0, 0x54($v1)
    v0 = v0 + 1;                                                // 0x006e7dd0: addiu $v0, $v0, 1
    if (s2 == 0) goto label_0x6e7e38;                           // 0x006e7dd4: beqz $s2, 0x6e7e38
    *(uint32_t*)((v1) + 0x54) = v0;                             // 0x006e7dd8: sw $v0, 0x54($v1)
    a0 = s1;                                                    // 0x006e7ddc: move $a0, $s1
    a1 = 0x20;                                                  // 0x006e7de0: addiu $a1, $zero, 0x20
    /* call function at address in s2 */                        // 0x006e7de4: jalr $s2
    a2 = 1;                                                     // 0x006e7de8: addiu $a2, $zero, 1
    goto label_0x6e7e3c;                                        // 0x006e7dec: b 0x6e7e3c
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e7df0: lw $v0, 0x1c($s1)
label_0x6e7df4:
    a1 = 0x7b;                                                  // 0x006e7df4: addiu $a1, $zero, 0x7b
label_0x6e7df8:
    a2 = 0xff;                                                  // 0x006e7df8: addiu $a2, $zero, 0xff
    a3 = 0;                                                     // 0x006e7dfc: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e7e00: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e7e04: move $t0, $zero
    goto label_0x6e7e5c;                                        // 0x006e7e08: b 0x6e7e5c
    v0 = -1;                                                    // 0x006e7e0c: addiu $v0, $zero, -1
label_0x6e7e10:
    if (s2 == 0) goto label_0x6e7af8;                           // 0x006e7e10: beqz $s2, 0x6e7af8
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e7e14: lw $s0, 0x30($s1)
    if (s0 == s3) goto label_0x6e7af8;                          // 0x006e7e18: beq $s0, $s3, 0x6e7af8
    a0 = s1;                                                    // 0x006e7e1c: move $a0, $s1
    *(uint32_t*)((s1) + 0x30) = s3;                             // 0x006e7e20: sw $s3, 0x30($s1)
    a1 = 0x1001;                                                // 0x006e7e24: addiu $a1, $zero, 0x1001
    /* call function at address in s2 */                        // 0x006e7e28: jalr $s2
    a2 = 1;                                                     // 0x006e7e2c: addiu $a2, $zero, 1
    goto label_0x6e7af8;                                        // 0x006e7e30: b 0x6e7af8
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006e7e34: sw $s0, 0x30($s1)
label_0x6e7e38:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e7e38: lw $v0, 0x1c($s1)
label_0x6e7e3c:
    v0 = v0 + -1;                                               // 0x006e7e3c: addiu $v0, $v0, -1
    if (s2 == 0) goto label_0x6e7e58;                           // 0x006e7e40: beqz $s2, 0x6e7e58
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e7e44: sw $v0, 0x1c($s1)
    a0 = s1;                                                    // 0x006e7e48: move $a0, $s1
    a1 = 0x1002;                                                // 0x006e7e4c: addiu $a1, $zero, 0x1002
    /* call function at address in s2 */                        // 0x006e7e50: jalr $s2
    a2 = s0;                                                    // 0x006e7e54: move $a2, $s0
label_0x6e7e58:
    v0 = s0;                                                    // 0x006e7e58: move $v0, $s0
label_0x6e7e5c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e7e5c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e7e60: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e7e64: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e7e68: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e7e6c: ld $s0, 0($sp)
    return;                                                     // 0x006e7e70: jr $ra
    sp = sp + 0x50;                                             // 0x006e7e74: addiu $sp, $sp, 0x50
}