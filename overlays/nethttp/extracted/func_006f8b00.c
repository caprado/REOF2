void func_006f8b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1f0;                                           // 0x006f8b00: addiu $sp, $sp, -0x1f0
    *(uint64_t*)((sp) + 0x170) = s2;                            // 0x006f8b04: sd $s2, 0x170($sp)
    *(uint64_t*)((sp) + 0x1e0) = ra;                            // 0x006f8b08: sd $ra, 0x1e0($sp)
    s2 = a0;                                                    // 0x006f8b0c: move $s2, $a0
    *(uint64_t*)((sp) + 0x1d0) = fp;                            // 0x006f8b10: sd $fp, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1c0) = s7;                            // 0x006f8b14: sd $s7, 0x1c0($sp)
    *(uint64_t*)((sp) + 0x1b0) = s6;                            // 0x006f8b18: sd $s6, 0x1b0($sp)
    *(uint64_t*)((sp) + 0x1a0) = s5;                            // 0x006f8b1c: sd $s5, 0x1a0($sp)
    *(uint64_t*)((sp) + 0x190) = s4;                            // 0x006f8b20: sd $s4, 0x190($sp)
    *(uint64_t*)((sp) + 0x180) = s3;                            // 0x006f8b24: sd $s3, 0x180($sp)
    *(uint64_t*)((sp) + 0x160) = s1;                            // 0x006f8b28: sd $s1, 0x160($sp)
    *(uint64_t*)((sp) + 0x150) = s0;                            // 0x006f8b2c: sd $s0, 0x150($sp)
    *(uint32_t*)((sp) + 0x130) = a1;                            // 0x006f8b30: sw $a1, 0x130($sp)
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006f8b34: lw $a1, 0x54($s2)
    v0 = *(int32_t*)((sp) + 0x130);                             // 0x006f8b38: lw $v0, 0x130($sp)
    v1 = *(int32_t*)((a1) + 0x15c);                             // 0x006f8b3c: lw $v1, 0x15c($a1)
    a0 = v0 & 1;                                                // 0x006f8b40: andi $a0, $v0, 1
    fp = *(int32_t*)((a1) + 0x18c);                             // 0x006f8b44: lw $fp, 0x18c($a1)
    v0 = *(int64_t*)((v1) + 0x10);                              // 0x006f8b48: ld $v0, 0x10($v1)
    s1 = *(int32_t*)((a1) + 0x190);                             // 0x006f8b4c: lw $s1, 0x190($a1)
    v0 = v0 << 0xc;  // 64-bit                                  // 0x006f8b50: dsll $v0, $v0, 0xc
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f8b54: dsra32 $v0, $v0, 0
    v0 = v0 & 1;                                                // 0x006f8b58: andi $v0, $v0, 1
    if (a0 == 0) goto label_0x6f8b84;                           // 0x006f8b5c: beqz $a0, 0x6f8b84
    *(uint32_t*)((sp) + 0x140) = v0;                            // 0x006f8b60: sw $v0, 0x140($sp)
    a0 = a1 + 0xc;                                              // 0x006f8b64: addiu $a0, $a1, 0xc
    a2 = 8;                                                     // 0x006f8b68: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006f8b6c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8b70: jal 0x107c70
    s0 = s2 + 0x68;                                             // 0x006f8b74: addiu $s0, $s2, 0x68
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f8b78: lw $v1, 0x54($s2)
    goto label_0x6f8ba0;                                        // 0x006f8b7c: b 0x6f8ba0
    v1 = v1 + 0x14;                                             // 0x006f8b80: addiu $v1, $v1, 0x14
label_0x6f8b84:
    a0 = a1 + 0x28;                                             // 0x006f8b84: addiu $a0, $a1, 0x28
    a2 = 8;                                                     // 0x006f8b88: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006f8b8c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8b90: jal 0x107c70
    s0 = s2 + 0x74;                                             // 0x006f8b94: addiu $s0, $s2, 0x74
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f8b98: lw $v1, 0x54($s2)
    v1 = v1 + 0x30;                                             // 0x006f8b9c: addiu $v1, $v1, 0x30
label_0x6f8ba0:
    *(uint32_t*)((sp) + 0x134) = v1;                            // 0x006f8ba0: sw $v1, 0x134($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f8ba4: lw $v0, 8($s0)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6f8bc4; }  // 0x006f8ba8: bnezl $v0, 0x6f8bc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8bac: lw $v0, 4($s0)
    func_006d3bf0();  // 6d3bf0                                 // 0x006f8bb0: jal 0x6d3bf0
    /* nop */                                                   // 0x006f8bb4: nop 
    if (v0 == 0) goto label_0x6f8f60;                           // 0x006f8bb8: beqz $v0, 0x6f8f60
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006f8bbc: sw $v0, 8($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f8bc0: lw $v0, 4($s0)
label_0x6f8bc4:
    if (v0 != 0) goto label_0x6f8be0;                           // 0x006f8bc4: bnez $v0, 0x6f8be0
    v0 = 0x6d << 16;                                            // 0x006f8bc8: lui $v0, 0x6d
    func_006d54e8();  // 6d54e8                                 // 0x006f8bcc: jal 0x6d54e8
    /* nop */                                                   // 0x006f8bd0: nop 
    if (v0 == 0) goto label_0x6f8f60;                           // 0x006f8bd4: beqz $v0, 0x6f8f60
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006f8bd8: sw $v0, 4($s0)
    v0 = 0x6d << 16;                                            // 0x006f8bdc: lui $v0, 0x6d
label_0x6f8be0:
    a1 = 0;                                                     // 0x006f8be0: move $a1, $zero
    v0 = 0x006d55b8;  // v0 + 0x55b8                            // 0x006f8be4: addiu $v0, $v0, 0x55b8
    a2 = 0;                                                     // 0x006f8be8: move $a2, $zero
    *(uint32_t*)((s2) + 0x80) = v0;                             // 0x006f8bec: sw $v0, 0x80($s2)
    a3 = s1;                                                    // 0x006f8bf0: move $a3, $s1
    func_006d5738();  // 6d5738                                 // 0x006f8bf4: jal 0x6d5738
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f8bf8: lw $a0, 4($s0)
    if (v0 == 0) goto label_0x6f8f64;                           // 0x006f8bfc: beqz $v0, 0x6f8f64
    a0 = 0x14;                                                  // 0x006f8c00: addiu $a0, $zero, 0x14
    func_006d44e8();  // 6d44e8                                 // 0x006f8c04: jal 0x6d44e8
    a0 = s1;                                                    // 0x006f8c08: move $a0, $s1
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f8c0c: lw $v1, 8($s0)
    *(uint32_t*)((sp) + 0x13c) = v1;                            // 0x006f8c10: sw $v1, 0x13c($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006f8c14: sw $v0, 0($s0)
    func_006d3af8();  // 6d3af8                                 // 0x006f8c18: jal 0x6d3af8
    a0 = *(int32_t*)((sp) + 0x13c);                             // 0x006f8c1c: lw $a0, 0x13c($sp)
    if (v0 == 0) goto label_0x6f8f60;                           // 0x006f8c20: beqz $v0, 0x6f8f60
    a0 = s1;                                                    // 0x006f8c24: move $a0, $s1
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f8c28: lw $v0, 0x54($s2)
    func_006d44e8();  // 6d44e8                                 // 0x006f8c2c: jal 0x6d44e8
    s1 = *(int32_t*)((v0) + 0x188);                             // 0x006f8c30: lw $s1, 0x188($v0)
    s0 = v0;                                                    // 0x006f8c34: move $s0, $v0
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f8c38: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f8c3c: lw $v1, 0x15c($v0)
    a0 = *(uint8_t*)((v1) + 0x18);                              // 0x006f8c40: lbu $a0, 0x18($v1)
    s3 = (int64_t)a0 << 0x20;                                   // 0x006f8c44: dsll32 $s3, $a0, 0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006f8c48: dsra32 $s3, $s3, 0
    if (s3 != 0) goto label_0x6f8c60;                           // 0x006f8c4c: bnez $s3, 0x6f8c60
    /* nop */                                                   // 0x006f8c50: nop 
    func_006d4518();  // 6d4518                                 // 0x006f8c54: jal 0x6d4518
    a0 = fp;                                                    // 0x006f8c58: move $a0, $fp
    s3 = v0;                                                    // 0x006f8c5c: move $s3, $v0
label_0x6f8c60:
    func_006d4520();  // 6d4520                                 // 0x006f8c60: jal 0x6d4520
    a0 = fp;                                                    // 0x006f8c64: move $a0, $fp
    s6 = v0;                                                    // 0x006f8c68: move $s6, $v0
    a0 = *(int32_t*)((sp) + 0x130);                             // 0x006f8c6c: lw $a0, 0x130($sp)
    v0 = 0x12;                                                  // 0x006f8c70: addiu $v0, $zero, 0x12
    if (a0 == v0) goto label_0x6f8c84;                          // 0x006f8c74: beq $a0, $v0, 0x6f8c84
    v0 = 0x21;                                                  // 0x006f8c78: addiu $v0, $zero, 0x21
    if (a0 != v0) goto label_0x6f8cb8;                          // 0x006f8c7c: bne $a0, $v0, 0x6f8cb8
    v0 = s0 + s3;                                               // 0x006f8c80: addu $v0, $s0, $s3
label_0x6f8c84:
    a1 = s1;                                                    // 0x006f8c84: move $a1, $s1
    a2 = s0 << 1;                                               // 0x006f8c88: sll $a2, $s0, 1
    v0 = s3 << 1;                                               // 0x006f8c8c: sll $v0, $s3, 1
    s7 = a1 + a2;                                               // 0x006f8c90: addu $s7, $a1, $a2
    a2 = a2 + v0;                                               // 0x006f8c94: addu $a2, $a2, $v0
    v1 = s6 << 1;                                               // 0x006f8c98: sll $v1, $s6, 1
    s4 = a1 + a2;                                               // 0x006f8c9c: addu $s4, $a1, $a2
    v0 = 0x71 << 16;                                            // 0x006f8ca0: lui $v0, 0x71
    a3 = 1;                                                     // 0x006f8ca4: addiu $a3, $zero, 1
    a2 = a2 + v1;                                               // 0x006f8ca8: addu $a2, $a2, $v1
    s5 = 0x0070e5a0;  // v0 + -0x1a60                           // 0x006f8cac: addiu $s5, $v0, -0x1a60
    goto label_0x6f8ce0;                                        // 0x006f8cb0: b 0x6f8ce0
    *(uint32_t*)((sp) + 0x138) = a3;                            // 0x006f8cb4: sw $a3, 0x138($sp)
label_0x6f8cb8:
    a0 = s3 + s6;                                               // 0x006f8cb8: addu $a0, $s3, $s6
    a2 = s0 + v0;                                               // 0x006f8cbc: addu $a2, $s0, $v0
    v1 = 0x71 << 16;                                            // 0x006f8cc0: lui $v1, 0x71
    s7 = s1 + a2;                                               // 0x006f8cc4: addu $s7, $s1, $a2
    *(uint32_t*)((sp) + 0x138) = 0;                             // 0x006f8cc8: sw $zero, 0x138($sp)
    a2 = a2 + a0;                                               // 0x006f8ccc: addu $a2, $a2, $a0
    s5 = 0x0070e5b8;  // v1 + -0x1a48                           // 0x006f8cd0: addiu $s5, $v1, -0x1a48
    s4 = s1 + a2;                                               // 0x006f8cd4: addu $s4, $s1, $a2
    a1 = s1 + s0;                                               // 0x006f8cd8: addu $a1, $s1, $s0
    a2 = a2 + s6;                                               // 0x006f8cdc: addu $a2, $a2, $s6
label_0x6f8ce0:
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f8ce0: lw $v1, 0x54($s2)
    v0 = *(int32_t*)((v1) + 0x184);                             // 0x006f8ce4: lw $v0, 0x184($v1)
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006f8ce8: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6f8d10;                           // 0x006f8cec: beqz $v0, 0x6f8d10
    a0 = 0x14;                                                  // 0x006f8cf0: addiu $a0, $zero, 0x14
    a1 = 0xd2;                                                  // 0x006f8cf4: addiu $a1, $zero, 0xd2
    a2 = 0x9d;                                                  // 0x006f8cf8: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006f8cfc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f8d00: jal 0x6d3230
    t0 = 0;                                                     // 0x006f8d04: move $t0, $zero
    goto label_0x6f8f7c;                                        // 0x006f8d08: b 0x6f8f7c
    v0 = 0;                                                     // 0x006f8d0c: move $v0, $zero
label_0x6f8d10:
    a0 = *(int32_t*)((sp) + 0x134);                             // 0x006f8d10: lw $a0, 0x134($sp)
    func_00107ab8();  // 107ab8                                 // 0x006f8d14: jal 0x107ab8
    a2 = s0;                                                    // 0x006f8d18: move $a2, $s0
    t0 = *(int32_t*)((sp) + 0x140);                             // 0x006f8d1c: lw $t0, 0x140($sp)
    if (t0 == 0) goto label_0x6f8ef0;                           // 0x006f8d20: beqz $t0, 0x6f8ef0
    a1 = s5;                                                    // 0x006f8d24: move $a1, $s5
    a0 = sp + 0x10;                                             // 0x006f8d28: addiu $a0, $sp, 0x10
    func_00107ab8();  // 107ab8                                 // 0x006f8d2c: jal 0x107ab8
    a2 = 0x10;                                                  // 0x006f8d30: addiu $a2, $zero, 0x10
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f8d34: lw $v1, 0x54($s2)
    s1 = sp + 0x60;                                             // 0x006f8d38: addiu $s1, $sp, 0x60
    /* ldl $v0, 0x6b($v1) */                                    // 0x006f8d3c: ldl $v0, 0x6b($v1)
    /* ldr $v0, 0x64($v1) */                                    // 0x006f8d40: ldr $v0, 0x64($v1)
    /* ldl $a1, 0x73($v1) */                                    // 0x006f8d44: ldl $a1, 0x73($v1)
    /* ldr $a1, 0x6c($v1) */                                    // 0x006f8d48: ldr $a1, 0x6c($v1)
    /* ldl $a2, 0x7b($v1) */                                    // 0x006f8d4c: ldl $a2, 0x7b($v1)
    /* ldr $a2, 0x74($v1) */                                    // 0x006f8d50: ldr $a2, 0x74($v1)
    /* ldl $a3, 0x83($v1) */                                    // 0x006f8d54: ldl $a3, 0x83($v1)
    /* ldr $a3, 0x7c($v1) */                                    // 0x006f8d58: ldr $a3, 0x7c($v1)
    /* sdl $v0, 0x27($sp) */                                    // 0x006f8d5c: sdl $v0, 0x27($sp)
    /* sdr $v0, 0x20($sp) */                                    // 0x006f8d60: sdr $v0, 0x20($sp)
    /* sdl $a1, 0x2f($sp) */                                    // 0x006f8d64: sdl $a1, 0x2f($sp)
    /* sdr $a1, 0x28($sp) */                                    // 0x006f8d68: sdr $a1, 0x28($sp)
    /* sdl $a2, 0x37($sp) */                                    // 0x006f8d6c: sdl $a2, 0x37($sp)
    /* sdr $a2, 0x30($sp) */                                    // 0x006f8d70: sdr $a2, 0x30($sp)
    /* sdl $a3, 0x3f($sp) */                                    // 0x006f8d74: sdl $a3, 0x3f($sp)
    /* sdr $a3, 0x38($sp) */                                    // 0x006f8d78: sdr $a3, 0x38($sp)
    /* ldl $t0, 0x4b($v1) */                                    // 0x006f8d7c: ldl $t0, 0x4b($v1)
    /* ldr $t0, 0x44($v1) */                                    // 0x006f8d80: ldr $t0, 0x44($v1)
    /* ldl $v0, 0x53($v1) */                                    // 0x006f8d84: ldl $v0, 0x53($v1)
    /* ldr $v0, 0x4c($v1) */                                    // 0x006f8d88: ldr $v0, 0x4c($v1)
    /* ldl $a1, 0x5b($v1) */                                    // 0x006f8d8c: ldl $a1, 0x5b($v1)
    /* ldr $a1, 0x54($v1) */                                    // 0x006f8d90: ldr $a1, 0x54($v1)
    /* ldl $a2, 0x63($v1) */                                    // 0x006f8d94: ldl $a2, 0x63($v1)
    /* ldr $a2, 0x5c($v1) */                                    // 0x006f8d98: ldr $a2, 0x5c($v1)
    /* sdl $t0, 0x47($sp) */                                    // 0x006f8d9c: sdl $t0, 0x47($sp)
    /* sdr $t0, 0x40($sp) */                                    // 0x006f8da0: sdr $t0, 0x40($sp)
    /* sdl $v0, 0x4f($sp) */                                    // 0x006f8da4: sdl $v0, 0x4f($sp)
    /* sdr $v0, 0x48($sp) */                                    // 0x006f8da8: sdr $v0, 0x48($sp)
    /* sdl $a1, 0x57($sp) */                                    // 0x006f8dac: sdl $a1, 0x57($sp)
    /* sdr $a1, 0x50($sp) */                                    // 0x006f8db0: sdr $a1, 0x50($sp)
    /* sdl $a2, 0x5f($sp) */                                    // 0x006f8db4: sdl $a2, 0x5f($sp)
    /* sdr $a2, 0x58($sp) */                                    // 0x006f8db8: sdr $a2, 0x58($sp)
    func_006d4518();  // 6d4518                                 // 0x006f8dbc: jal 0x6d4518
    a0 = fp;                                                    // 0x006f8dc0: move $a0, $fp
    *(uint32_t*)(sp) = v0;                                      // 0x006f8dc4: sw $v0, 0($sp)
    s5 = sp + 0x10;                                             // 0x006f8dc8: addiu $s5, $sp, 0x10
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006f8dcc: lw $v0, 0xdc($s2)
    s0 = sp + 0x70;                                             // 0x006f8dd0: addiu $s0, $sp, 0x70
    a3 = s1 - s5;                                               // 0x006f8dd4: subu $a3, $s1, $s5
    t0 = s7;                                                    // 0x006f8dd8: move $t0, $s7
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f8ddc: lw $a1, 0x108($v0)
    t1 = s3;                                                    // 0x006f8de0: move $t1, $s3
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006f8de4: lw $a0, 0x104($v0)
    a2 = s5;                                                    // 0x006f8de8: move $a2, $s5
    t2 = s0;                                                    // 0x006f8dec: move $t2, $s0
    func_006f88f8();  // 6f88f8                                 // 0x006f8df0: jal 0x6f88f8
    t3 = sp + 0x90;                                             // 0x006f8df4: addiu $t3, $sp, 0x90
    if (v0 == 0) goto label_0x6f8f7c;                           // 0x006f8df8: beqz $v0, 0x6f8f7c
    v0 = 0;                                                     // 0x006f8dfc: move $v0, $zero
    if (s6 <= 0) goto label_0x6f8ef0;                           // 0x006f8e00: blez $s6, 0x6f8ef0
    s7 = s0;                                                    // 0x006f8e04: move $s7, $s0
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f8e08: lw $v1, 0x54($s2)
    v0 = 0x71 << 16;                                            // 0x006f8e0c: lui $v0, 0x71
    a1 = 0x0070e5d0;  // v0 + -0x1a30                           // 0x006f8e10: addiu $a1, $v0, -0x1a30
    /* ldl $a3, 7($a1) */                                       // 0x006f8e14: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006f8e18: ldr $a3, 0($a1)
    /* sdl $a3, 0x17($sp) */                                    // 0x006f8e1c: sdl $a3, 0x17($sp)
    /* sdr $a3, 0x10($sp) */                                    // 0x006f8e20: sdr $a3, 0x10($sp)
    s1 = sp + 0x58;                                             // 0x006f8e24: addiu $s1, $sp, 0x58
    /* ldl $a2, 0x6b($v1) */                                    // 0x006f8e28: ldl $a2, 0x6b($v1)
    /* ldr $a2, 0x64($v1) */                                    // 0x006f8e2c: ldr $a2, 0x64($v1)
    /* ldl $a3, 0x73($v1) */                                    // 0x006f8e30: ldl $a3, 0x73($v1)
    /* ldr $a3, 0x6c($v1) */                                    // 0x006f8e34: ldr $a3, 0x6c($v1)
    /* ldl $t0, 0x7b($v1) */                                    // 0x006f8e38: ldl $t0, 0x7b($v1)
    /* ldr $t0, 0x74($v1) */                                    // 0x006f8e3c: ldr $t0, 0x74($v1)
    /* ldl $v0, 0x83($v1) */                                    // 0x006f8e40: ldl $v0, 0x83($v1)
    /* ldr $v0, 0x7c($v1) */                                    // 0x006f8e44: ldr $v0, 0x7c($v1)
    /* sdl $a2, 0x1f($sp) */                                    // 0x006f8e48: sdl $a2, 0x1f($sp)
    /* sdr $a2, 0x18($sp) */                                    // 0x006f8e4c: sdr $a2, 0x18($sp)
    /* sdl $a3, 0x27($sp) */                                    // 0x006f8e50: sdl $a3, 0x27($sp)
    /* sdr $a3, 0x20($sp) */                                    // 0x006f8e54: sdr $a3, 0x20($sp)
    /* sdl $t0, 0x2f($sp) */                                    // 0x006f8e58: sdl $t0, 0x2f($sp)
    /* sdr $t0, 0x28($sp) */                                    // 0x006f8e5c: sdr $t0, 0x28($sp)
    /* sdl $v0, 0x37($sp) */                                    // 0x006f8e60: sdl $v0, 0x37($sp)
    /* sdr $v0, 0x30($sp) */                                    // 0x006f8e64: sdr $v0, 0x30($sp)
    a0 = s6 << 1;                                               // 0x006f8e68: sll $a0, $s6, 1
    /* ldl $a1, 0x4b($v1) */                                    // 0x006f8e6c: ldl $a1, 0x4b($v1)
    /* ldr $a1, 0x44($v1) */                                    // 0x006f8e70: ldr $a1, 0x44($v1)
    /* ldl $a3, 0x53($v1) */                                    // 0x006f8e74: ldl $a3, 0x53($v1)
    /* ldr $a3, 0x4c($v1) */                                    // 0x006f8e78: ldr $a3, 0x4c($v1)
    /* ldl $t0, 0x5b($v1) */                                    // 0x006f8e7c: ldl $t0, 0x5b($v1)
    /* ldr $t0, 0x54($v1) */                                    // 0x006f8e80: ldr $t0, 0x54($v1)
    /* ldl $v0, 0x63($v1) */                                    // 0x006f8e84: ldl $v0, 0x63($v1)
    /* ldr $v0, 0x5c($v1) */                                    // 0x006f8e88: ldr $v0, 0x5c($v1)
    /* sdl $a1, 0x3f($sp) */                                    // 0x006f8e8c: sdl $a1, 0x3f($sp)
    /* sdr $a1, 0x38($sp) */                                    // 0x006f8e90: sdr $a1, 0x38($sp)
    /* sdl $a3, 0x47($sp) */                                    // 0x006f8e94: sdl $a3, 0x47($sp)
    /* sdr $a3, 0x40($sp) */                                    // 0x006f8e98: sdr $a3, 0x40($sp)
    /* sdl $t0, 0x4f($sp) */                                    // 0x006f8e9c: sdl $t0, 0x4f($sp)
    /* sdr $t0, 0x48($sp) */                                    // 0x006f8ea0: sdr $t0, 0x48($sp)
    /* sdl $v0, 0x57($sp) */                                    // 0x006f8ea4: sdl $v0, 0x57($sp)
    /* sdr $v0, 0x50($sp) */                                    // 0x006f8ea8: sdr $v0, 0x50($sp)
    a2 = s5;                                                    // 0x006f8eac: move $a2, $s5
    *(uint32_t*)(sp) = a0;                                      // 0x006f8eb0: sw $a0, 0($sp)
    t0 = 0x71 << 16;                                            // 0x006f8eb4: lui $t0, 0x71
    s0 = sp + 0xb0;                                             // 0x006f8eb8: addiu $s0, $sp, 0xb0
    a3 = s1 - a2;                                               // 0x006f8ebc: subu $a3, $s1, $a2
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006f8ec0: lw $v0, 0xdc($s2)
    t0 = 0x0070e5e0;  // t0 + -0x1a20                           // 0x006f8ec4: addiu $t0, $t0, -0x1a20
    t1 = 0;                                                     // 0x006f8ec8: move $t1, $zero
    t2 = s0;                                                    // 0x006f8ecc: move $t2, $s0
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f8ed0: lw $a1, 0x108($v0)
    t3 = sp + 0xf0;                                             // 0x006f8ed4: addiu $t3, $sp, 0xf0
    func_006f88f8();  // 6f88f8                                 // 0x006f8ed8: jal 0x6f88f8
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006f8edc: lw $a0, 0x104($v0)
    if (v0 == 0) goto label_0x6f8f78;                           // 0x006f8ee0: beqz $v0, 0x6f8f78
    v1 = *(int32_t*)((sp) + 0x138);                             // 0x006f8ee4: lw $v1, 0x138($sp)
    s4 = s0 + s6;                                               // 0x006f8ee8: addu $s4, $s0, $s6
    if (v1 != 0) s4 = s0;                                       // 0x006f8eec: movn $s4, $s0, $v1
label_0x6f8ef0:
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f8ef0: lw $v0, 0xb0($s2)
    a1 = fp;                                                    // 0x006f8ef4: move $a1, $fp
    a0 = *(int32_t*)((sp) + 0x13c);                             // 0x006f8ef8: lw $a0, 0x13c($sp)
    a2 = s7;                                                    // 0x006f8efc: move $a2, $s7
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006f8f00: sw $zero, 4($v0)
    a3 = s4;                                                    // 0x006f8f04: move $a3, $s4
    v0 = *(int32_t*)((sp) + 0x130);                             // 0x006f8f08: lw $v0, 0x130($sp)
    func_006d3c70();  // 6d3c70                                 // 0x006f8f0c: jal 0x6d3c70
    t0 = v0 & 2;                                                // 0x006f8f10: andi $t0, $v0, 2
    if (v0 == 0) goto label_0x6f8f78;                           // 0x006f8f14: beqz $v0, 0x6f8f78
    a0 = sp + 0x70;                                             // 0x006f8f18: addiu $a0, $sp, 0x70
    a1 = 0;                                                     // 0x006f8f1c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8f20: jal 0x107c70
    a2 = 0x20;                                                  // 0x006f8f24: addiu $a2, $zero, 0x20
    a0 = sp + 0x90;                                             // 0x006f8f28: addiu $a0, $sp, 0x90
    a1 = 0;                                                     // 0x006f8f2c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8f30: jal 0x107c70
    a2 = 0x20;                                                  // 0x006f8f34: addiu $a2, $zero, 0x20
    a0 = sp + 0xb0;                                             // 0x006f8f38: addiu $a0, $sp, 0xb0
    a1 = 0;                                                     // 0x006f8f3c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8f40: jal 0x107c70
    a2 = 0x40;                                                  // 0x006f8f44: addiu $a2, $zero, 0x40
    a0 = sp + 0xf0;                                             // 0x006f8f48: addiu $a0, $sp, 0xf0
    a1 = 0;                                                     // 0x006f8f4c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f8f50: jal 0x107c70
    a2 = 0x40;                                                  // 0x006f8f54: addiu $a2, $zero, 0x40
    goto label_0x6f8f7c;                                        // 0x006f8f58: b 0x6f8f7c
    v0 = 1;                                                     // 0x006f8f5c: addiu $v0, $zero, 1
label_0x6f8f60:
    a0 = 0x14;                                                  // 0x006f8f60: addiu $a0, $zero, 0x14
label_0x6f8f64:
    a1 = 0xd2;                                                  // 0x006f8f64: addiu $a1, $zero, 0xd2
    a2 = 0x21;                                                  // 0x006f8f68: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f8f6c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f8f70: jal 0x6d3230
    t0 = 0;                                                     // 0x006f8f74: move $t0, $zero
label_0x6f8f78:
    v0 = 0;                                                     // 0x006f8f78: move $v0, $zero
label_0x6f8f7c:
    ra = *(int64_t*)((sp) + 0x1e0);                             // 0x006f8f7c: ld $ra, 0x1e0($sp)
    fp = *(int64_t*)((sp) + 0x1d0);                             // 0x006f8f80: ld $fp, 0x1d0($sp)
    s7 = *(int64_t*)((sp) + 0x1c0);                             // 0x006f8f84: ld $s7, 0x1c0($sp)
    s6 = *(int64_t*)((sp) + 0x1b0);                             // 0x006f8f88: ld $s6, 0x1b0($sp)
    s5 = *(int64_t*)((sp) + 0x1a0);                             // 0x006f8f8c: ld $s5, 0x1a0($sp)
    s4 = *(int64_t*)((sp) + 0x190);                             // 0x006f8f90: ld $s4, 0x190($sp)
    s3 = *(int64_t*)((sp) + 0x180);                             // 0x006f8f94: ld $s3, 0x180($sp)
    s2 = *(int64_t*)((sp) + 0x170);                             // 0x006f8f98: ld $s2, 0x170($sp)
    s1 = *(int64_t*)((sp) + 0x160);                             // 0x006f8f9c: ld $s1, 0x160($sp)
    s0 = *(int64_t*)((sp) + 0x150);                             // 0x006f8fa0: ld $s0, 0x150($sp)
    return;                                                     // 0x006f8fa4: jr $ra
    sp = sp + 0x1f0;                                            // 0x006f8fa8: addiu $sp, $sp, 0x1f0
}