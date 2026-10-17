void func_006f9930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1f0;                                           // 0x006f9930: addiu $sp, $sp, -0x1f0
    *(uint64_t*)((sp) + 0x170) = s2;                            // 0x006f9934: sd $s2, 0x170($sp)
    *(uint64_t*)((sp) + 0x1e0) = ra;                            // 0x006f9938: sd $ra, 0x1e0($sp)
    s2 = a0;                                                    // 0x006f993c: move $s2, $a0
    *(uint64_t*)((sp) + 0x1d0) = fp;                            // 0x006f9940: sd $fp, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1c0) = s7;                            // 0x006f9944: sd $s7, 0x1c0($sp)
    *(uint64_t*)((sp) + 0x1b0) = s6;                            // 0x006f9948: sd $s6, 0x1b0($sp)
    *(uint64_t*)((sp) + 0x1a0) = s5;                            // 0x006f994c: sd $s5, 0x1a0($sp)
    *(uint64_t*)((sp) + 0x190) = s4;                            // 0x006f9950: sd $s4, 0x190($sp)
    *(uint64_t*)((sp) + 0x180) = s3;                            // 0x006f9954: sd $s3, 0x180($sp)
    *(uint64_t*)((sp) + 0x160) = s1;                            // 0x006f9958: sd $s1, 0x160($sp)
    *(uint64_t*)((sp) + 0x150) = s0;                            // 0x006f995c: sd $s0, 0x150($sp)
    *(uint32_t*)((sp) + 0x130) = a1;                            // 0x006f9960: sw $a1, 0x130($sp)
    a1 = *(int32_t*)((s2) + 0x54);                              // 0x006f9964: lw $a1, 0x54($s2)
    v0 = *(int32_t*)((sp) + 0x130);                             // 0x006f9968: lw $v0, 0x130($sp)
    v1 = *(int32_t*)((a1) + 0x15c);                             // 0x006f996c: lw $v1, 0x15c($a1)
    a0 = v0 & 1;                                                // 0x006f9970: andi $a0, $v0, 1
    fp = *(int32_t*)((a1) + 0x18c);                             // 0x006f9974: lw $fp, 0x18c($a1)
    v0 = *(int64_t*)((v1) + 0x10);                              // 0x006f9978: ld $v0, 0x10($v1)
    s1 = *(int32_t*)((a1) + 0x190);                             // 0x006f997c: lw $s1, 0x190($a1)
    v0 = v0 << 0xc;  // 64-bit                                  // 0x006f9980: dsll $v0, $v0, 0xc
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f9984: dsra32 $v0, $v0, 0
    v0 = v0 & 1;                                                // 0x006f9988: andi $v0, $v0, 1
    if (a0 == 0) goto label_0x6f99b4;                           // 0x006f998c: beqz $a0, 0x6f99b4
    *(uint32_t*)((sp) + 0x140) = v0;                            // 0x006f9990: sw $v0, 0x140($sp)
    a0 = a1 + 0xc;                                              // 0x006f9994: addiu $a0, $a1, 0xc
    a2 = 8;                                                     // 0x006f9998: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006f999c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f99a0: jal 0x107c70
    s0 = s2 + 0x68;                                             // 0x006f99a4: addiu $s0, $s2, 0x68
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f99a8: lw $v1, 0x54($s2)
    goto label_0x6f99d0;                                        // 0x006f99ac: b 0x6f99d0
    v1 = v1 + 0x14;                                             // 0x006f99b0: addiu $v1, $v1, 0x14
label_0x6f99b4:
    a0 = a1 + 0x28;                                             // 0x006f99b4: addiu $a0, $a1, 0x28
    a2 = 8;                                                     // 0x006f99b8: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x006f99bc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f99c0: jal 0x107c70
    s0 = s2 + 0x74;                                             // 0x006f99c4: addiu $s0, $s2, 0x74
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f99c8: lw $v1, 0x54($s2)
    v1 = v1 + 0x30;                                             // 0x006f99cc: addiu $v1, $v1, 0x30
label_0x6f99d0:
    *(uint32_t*)((sp) + 0x134) = v1;                            // 0x006f99d0: sw $v1, 0x134($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f99d4: lw $v0, 8($s0)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6f99f4; }  // 0x006f99d8: bnezl $v0, 0x6f99f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f99dc: lw $v0, 4($s0)
    func_006d3940();  // 6d3940                                 // 0x006f99e0: jal 0x6d3940
    /* nop */                                                   // 0x006f99e4: nop 
    if (v0 == 0) goto label_0x6f9d90;                           // 0x006f99e8: beqz $v0, 0x6f9d90
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006f99ec: sw $v0, 8($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f99f0: lw $v0, 4($s0)
label_0x6f99f4:
    if (v0 != 0) goto label_0x6f9a10;                           // 0x006f99f4: bnez $v0, 0x6f9a10
    v0 = 0x6d << 16;                                            // 0x006f99f8: lui $v0, 0x6d
    func_006d4d60();  // 6d4d60                                 // 0x006f99fc: jal 0x6d4d60
    /* nop */                                                   // 0x006f9a00: nop 
    if (v0 == 0) goto label_0x6f9d90;                           // 0x006f9a04: beqz $v0, 0x6f9d90
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006f9a08: sw $v0, 4($s0)
    v0 = 0x6d << 16;                                            // 0x006f9a0c: lui $v0, 0x6d
label_0x6f9a10:
    a1 = 0;                                                     // 0x006f9a10: move $a1, $zero
    v0 = 0x006d4e30;  // v0 + 0x4e30                            // 0x006f9a14: addiu $v0, $v0, 0x4e30
    a2 = 0;                                                     // 0x006f9a18: move $a2, $zero
    *(uint32_t*)((s2) + 0x80) = v0;                             // 0x006f9a1c: sw $v0, 0x80($s2)
    a3 = s1;                                                    // 0x006f9a20: move $a3, $s1
    func_006d4fb0();  // 6d4fb0                                 // 0x006f9a24: jal 0x6d4fb0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f9a28: lw $a0, 4($s0)
    if (v0 == 0) goto label_0x6f9d94;                           // 0x006f9a2c: beqz $v0, 0x6f9d94
    a0 = 0x14;                                                  // 0x006f9a30: addiu $a0, $zero, 0x14
    func_006d4238();  // 6d4238                                 // 0x006f9a34: jal 0x6d4238
    a0 = s1;                                                    // 0x006f9a38: move $a0, $s1
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f9a3c: lw $v1, 8($s0)
    *(uint32_t*)((sp) + 0x13c) = v1;                            // 0x006f9a40: sw $v1, 0x13c($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006f9a44: sw $v0, 0($s0)
    func_006d3848();  // 6d3848                                 // 0x006f9a48: jal 0x6d3848
    a0 = *(int32_t*)((sp) + 0x13c);                             // 0x006f9a4c: lw $a0, 0x13c($sp)
    if (v0 == 0) goto label_0x6f9d90;                           // 0x006f9a50: beqz $v0, 0x6f9d90
    a0 = s1;                                                    // 0x006f9a54: move $a0, $s1
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9a58: lw $v0, 0x54($s2)
    func_006d4238();  // 6d4238                                 // 0x006f9a5c: jal 0x6d4238
    s1 = *(int32_t*)((v0) + 0x188);                             // 0x006f9a60: lw $s1, 0x188($v0)
    s0 = v0;                                                    // 0x006f9a64: move $s0, $v0
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9a68: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f9a6c: lw $v1, 0x15c($v0)
    a0 = *(uint8_t*)((v1) + 0x18);                              // 0x006f9a70: lbu $a0, 0x18($v1)
    s3 = (int64_t)a0 << 0x20;                                   // 0x006f9a74: dsll32 $s3, $a0, 0
    s3 = (int64_t)s3 >> 0x20;                                   // 0x006f9a78: dsra32 $s3, $s3, 0
    if (s3 != 0) goto label_0x6f9a90;                           // 0x006f9a7c: bnez $s3, 0x6f9a90
    /* nop */                                                   // 0x006f9a80: nop 
    func_006d4268();  // 6d4268                                 // 0x006f9a84: jal 0x6d4268
    a0 = fp;                                                    // 0x006f9a88: move $a0, $fp
    s3 = v0;                                                    // 0x006f9a8c: move $s3, $v0
label_0x6f9a90:
    func_006d4270();  // 6d4270                                 // 0x006f9a90: jal 0x6d4270
    a0 = fp;                                                    // 0x006f9a94: move $a0, $fp
    s6 = v0;                                                    // 0x006f9a98: move $s6, $v0
    a0 = *(int32_t*)((sp) + 0x130);                             // 0x006f9a9c: lw $a0, 0x130($sp)
    v0 = 0x12;                                                  // 0x006f9aa0: addiu $v0, $zero, 0x12
    if (a0 == v0) goto label_0x6f9ab4;                          // 0x006f9aa4: beq $a0, $v0, 0x6f9ab4
    v0 = 0x21;                                                  // 0x006f9aa8: addiu $v0, $zero, 0x21
    if (a0 != v0) goto label_0x6f9ae8;                          // 0x006f9aac: bne $a0, $v0, 0x6f9ae8
    v0 = s0 + s3;                                               // 0x006f9ab0: addu $v0, $s0, $s3
label_0x6f9ab4:
    a1 = s1;                                                    // 0x006f9ab4: move $a1, $s1
    a2 = s0 << 1;                                               // 0x006f9ab8: sll $a2, $s0, 1
    v0 = s3 << 1;                                               // 0x006f9abc: sll $v0, $s3, 1
    s7 = a1 + a2;                                               // 0x006f9ac0: addu $s7, $a1, $a2
    a2 = a2 + v0;                                               // 0x006f9ac4: addu $a2, $a2, $v0
    v1 = s6 << 1;                                               // 0x006f9ac8: sll $v1, $s6, 1
    s4 = a1 + a2;                                               // 0x006f9acc: addu $s4, $a1, $a2
    v0 = 0x75 << 16;                                            // 0x006f9ad0: lui $v0, 0x75
    a3 = 1;                                                     // 0x006f9ad4: addiu $a3, $zero, 1
    a2 = a2 + v1;                                               // 0x006f9ad8: addu $a2, $a2, $v1
    s5 = 0x0074f710;  // v0 + -0x8f0                            // 0x006f9adc: addiu $s5, $v0, -0x8f0
    goto label_0x6f9b10;                                        // 0x006f9ae0: b 0x6f9b10
    *(uint32_t*)((sp) + 0x138) = a3;                            // 0x006f9ae4: sw $a3, 0x138($sp)
label_0x6f9ae8:
    a0 = s3 + s6;                                               // 0x006f9ae8: addu $a0, $s3, $s6
    a2 = s0 + v0;                                               // 0x006f9aec: addu $a2, $s0, $v0
    v1 = 0x75 << 16;                                            // 0x006f9af0: lui $v1, 0x75
    s7 = s1 + a2;                                               // 0x006f9af4: addu $s7, $s1, $a2
    *(uint32_t*)((sp) + 0x138) = 0;                             // 0x006f9af8: sw $zero, 0x138($sp)
    a2 = a2 + a0;                                               // 0x006f9afc: addu $a2, $a2, $a0
    s5 = 0x0074f728;  // v1 + -0x8d8                            // 0x006f9b00: addiu $s5, $v1, -0x8d8
    s4 = s1 + a2;                                               // 0x006f9b04: addu $s4, $s1, $a2
    a1 = s1 + s0;                                               // 0x006f9b08: addu $a1, $s1, $s0
    a2 = a2 + s6;                                               // 0x006f9b0c: addu $a2, $a2, $s6
label_0x6f9b10:
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f9b10: lw $v1, 0x54($s2)
    v0 = *(int32_t*)((v1) + 0x184);                             // 0x006f9b14: lw $v0, 0x184($v1)
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006f9b18: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6f9b40;                           // 0x006f9b1c: beqz $v0, 0x6f9b40
    a0 = 0x14;                                                  // 0x006f9b20: addiu $a0, $zero, 0x14
    a1 = 0xd2;                                                  // 0x006f9b24: addiu $a1, $zero, 0xd2
    a2 = 0x9d;                                                  // 0x006f9b28: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006f9b2c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f9b30: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f9b34: move $t0, $zero
    goto label_0x6f9dac;                                        // 0x006f9b38: b 0x6f9dac
    v0 = 0;                                                     // 0x006f9b3c: move $v0, $zero
label_0x6f9b40:
    a0 = *(int32_t*)((sp) + 0x134);                             // 0x006f9b40: lw $a0, 0x134($sp)
    func_00107ab8();  // 107ab8                                 // 0x006f9b44: jal 0x107ab8
    a2 = s0;                                                    // 0x006f9b48: move $a2, $s0
    t0 = *(int32_t*)((sp) + 0x140);                             // 0x006f9b4c: lw $t0, 0x140($sp)
    if (t0 == 0) goto label_0x6f9d20;                           // 0x006f9b50: beqz $t0, 0x6f9d20
    a1 = s5;                                                    // 0x006f9b54: move $a1, $s5
    a0 = sp + 0x10;                                             // 0x006f9b58: addiu $a0, $sp, 0x10
    func_00107ab8();  // 107ab8                                 // 0x006f9b5c: jal 0x107ab8
    a2 = 0x10;                                                  // 0x006f9b60: addiu $a2, $zero, 0x10
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f9b64: lw $v1, 0x54($s2)
    s1 = sp + 0x60;                                             // 0x006f9b68: addiu $s1, $sp, 0x60
    /* ldl $v0, 0x6b($v1) */                                    // 0x006f9b6c: ldl $v0, 0x6b($v1)
    /* ldr $v0, 0x64($v1) */                                    // 0x006f9b70: ldr $v0, 0x64($v1)
    /* ldl $a1, 0x73($v1) */                                    // 0x006f9b74: ldl $a1, 0x73($v1)
    /* ldr $a1, 0x6c($v1) */                                    // 0x006f9b78: ldr $a1, 0x6c($v1)
    /* ldl $a2, 0x7b($v1) */                                    // 0x006f9b7c: ldl $a2, 0x7b($v1)
    /* ldr $a2, 0x74($v1) */                                    // 0x006f9b80: ldr $a2, 0x74($v1)
    /* ldl $a3, 0x83($v1) */                                    // 0x006f9b84: ldl $a3, 0x83($v1)
    /* ldr $a3, 0x7c($v1) */                                    // 0x006f9b88: ldr $a3, 0x7c($v1)
    /* sdl $v0, 0x27($sp) */                                    // 0x006f9b8c: sdl $v0, 0x27($sp)
    /* sdr $v0, 0x20($sp) */                                    // 0x006f9b90: sdr $v0, 0x20($sp)
    /* sdl $a1, 0x2f($sp) */                                    // 0x006f9b94: sdl $a1, 0x2f($sp)
    /* sdr $a1, 0x28($sp) */                                    // 0x006f9b98: sdr $a1, 0x28($sp)
    /* sdl $a2, 0x37($sp) */                                    // 0x006f9b9c: sdl $a2, 0x37($sp)
    /* sdr $a2, 0x30($sp) */                                    // 0x006f9ba0: sdr $a2, 0x30($sp)
    /* sdl $a3, 0x3f($sp) */                                    // 0x006f9ba4: sdl $a3, 0x3f($sp)
    /* sdr $a3, 0x38($sp) */                                    // 0x006f9ba8: sdr $a3, 0x38($sp)
    /* ldl $t0, 0x4b($v1) */                                    // 0x006f9bac: ldl $t0, 0x4b($v1)
    /* ldr $t0, 0x44($v1) */                                    // 0x006f9bb0: ldr $t0, 0x44($v1)
    /* ldl $v0, 0x53($v1) */                                    // 0x006f9bb4: ldl $v0, 0x53($v1)
    /* ldr $v0, 0x4c($v1) */                                    // 0x006f9bb8: ldr $v0, 0x4c($v1)
    /* ldl $a1, 0x5b($v1) */                                    // 0x006f9bbc: ldl $a1, 0x5b($v1)
    /* ldr $a1, 0x54($v1) */                                    // 0x006f9bc0: ldr $a1, 0x54($v1)
    /* ldl $a2, 0x63($v1) */                                    // 0x006f9bc4: ldl $a2, 0x63($v1)
    /* ldr $a2, 0x5c($v1) */                                    // 0x006f9bc8: ldr $a2, 0x5c($v1)
    /* sdl $t0, 0x47($sp) */                                    // 0x006f9bcc: sdl $t0, 0x47($sp)
    /* sdr $t0, 0x40($sp) */                                    // 0x006f9bd0: sdr $t0, 0x40($sp)
    /* sdl $v0, 0x4f($sp) */                                    // 0x006f9bd4: sdl $v0, 0x4f($sp)
    /* sdr $v0, 0x48($sp) */                                    // 0x006f9bd8: sdr $v0, 0x48($sp)
    /* sdl $a1, 0x57($sp) */                                    // 0x006f9bdc: sdl $a1, 0x57($sp)
    /* sdr $a1, 0x50($sp) */                                    // 0x006f9be0: sdr $a1, 0x50($sp)
    /* sdl $a2, 0x5f($sp) */                                    // 0x006f9be4: sdl $a2, 0x5f($sp)
    /* sdr $a2, 0x58($sp) */                                    // 0x006f9be8: sdr $a2, 0x58($sp)
    func_006d4268();  // 6d4268                                 // 0x006f9bec: jal 0x6d4268
    a0 = fp;                                                    // 0x006f9bf0: move $a0, $fp
    *(uint32_t*)(sp) = v0;                                      // 0x006f9bf4: sw $v0, 0($sp)
    s5 = sp + 0x10;                                             // 0x006f9bf8: addiu $s5, $sp, 0x10
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006f9bfc: lw $v0, 0xdc($s2)
    s0 = sp + 0x70;                                             // 0x006f9c00: addiu $s0, $sp, 0x70
    a3 = s1 - s5;                                               // 0x006f9c04: subu $a3, $s1, $s5
    t0 = s7;                                                    // 0x006f9c08: move $t0, $s7
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f9c0c: lw $a1, 0x108($v0)
    t1 = s3;                                                    // 0x006f9c10: move $t1, $s3
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006f9c14: lw $a0, 0x104($v0)
    a2 = s5;                                                    // 0x006f9c18: move $a2, $s5
    t2 = s0;                                                    // 0x006f9c1c: move $t2, $s0
    func_006f9728();  // 6f9728                                 // 0x006f9c20: jal 0x6f9728
    t3 = sp + 0x90;                                             // 0x006f9c24: addiu $t3, $sp, 0x90
    if (v0 == 0) goto label_0x6f9dac;                           // 0x006f9c28: beqz $v0, 0x6f9dac
    v0 = 0;                                                     // 0x006f9c2c: move $v0, $zero
    if (s6 <= 0) goto label_0x6f9d20;                           // 0x006f9c30: blez $s6, 0x6f9d20
    s7 = s0;                                                    // 0x006f9c34: move $s7, $s0
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f9c38: lw $v1, 0x54($s2)
    v0 = 0x75 << 16;                                            // 0x006f9c3c: lui $v0, 0x75
    a1 = 0x0074f740;  // v0 + -0x8c0                            // 0x006f9c40: addiu $a1, $v0, -0x8c0
    /* ldl $a3, 7($a1) */                                       // 0x006f9c44: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006f9c48: ldr $a3, 0($a1)
    /* sdl $a3, 0x17($sp) */                                    // 0x006f9c4c: sdl $a3, 0x17($sp)
    /* sdr $a3, 0x10($sp) */                                    // 0x006f9c50: sdr $a3, 0x10($sp)
    s1 = sp + 0x58;                                             // 0x006f9c54: addiu $s1, $sp, 0x58
    /* ldl $a2, 0x6b($v1) */                                    // 0x006f9c58: ldl $a2, 0x6b($v1)
    /* ldr $a2, 0x64($v1) */                                    // 0x006f9c5c: ldr $a2, 0x64($v1)
    /* ldl $a3, 0x73($v1) */                                    // 0x006f9c60: ldl $a3, 0x73($v1)
    /* ldr $a3, 0x6c($v1) */                                    // 0x006f9c64: ldr $a3, 0x6c($v1)
    /* ldl $t0, 0x7b($v1) */                                    // 0x006f9c68: ldl $t0, 0x7b($v1)
    /* ldr $t0, 0x74($v1) */                                    // 0x006f9c6c: ldr $t0, 0x74($v1)
    /* ldl $v0, 0x83($v1) */                                    // 0x006f9c70: ldl $v0, 0x83($v1)
    /* ldr $v0, 0x7c($v1) */                                    // 0x006f9c74: ldr $v0, 0x7c($v1)
    /* sdl $a2, 0x1f($sp) */                                    // 0x006f9c78: sdl $a2, 0x1f($sp)
    /* sdr $a2, 0x18($sp) */                                    // 0x006f9c7c: sdr $a2, 0x18($sp)
    /* sdl $a3, 0x27($sp) */                                    // 0x006f9c80: sdl $a3, 0x27($sp)
    /* sdr $a3, 0x20($sp) */                                    // 0x006f9c84: sdr $a3, 0x20($sp)
    /* sdl $t0, 0x2f($sp) */                                    // 0x006f9c88: sdl $t0, 0x2f($sp)
    /* sdr $t0, 0x28($sp) */                                    // 0x006f9c8c: sdr $t0, 0x28($sp)
    /* sdl $v0, 0x37($sp) */                                    // 0x006f9c90: sdl $v0, 0x37($sp)
    /* sdr $v0, 0x30($sp) */                                    // 0x006f9c94: sdr $v0, 0x30($sp)
    a0 = s6 << 1;                                               // 0x006f9c98: sll $a0, $s6, 1
    /* ldl $a1, 0x4b($v1) */                                    // 0x006f9c9c: ldl $a1, 0x4b($v1)
    /* ldr $a1, 0x44($v1) */                                    // 0x006f9ca0: ldr $a1, 0x44($v1)
    /* ldl $a3, 0x53($v1) */                                    // 0x006f9ca4: ldl $a3, 0x53($v1)
    /* ldr $a3, 0x4c($v1) */                                    // 0x006f9ca8: ldr $a3, 0x4c($v1)
    /* ldl $t0, 0x5b($v1) */                                    // 0x006f9cac: ldl $t0, 0x5b($v1)
    /* ldr $t0, 0x54($v1) */                                    // 0x006f9cb0: ldr $t0, 0x54($v1)
    /* ldl $v0, 0x63($v1) */                                    // 0x006f9cb4: ldl $v0, 0x63($v1)
    /* ldr $v0, 0x5c($v1) */                                    // 0x006f9cb8: ldr $v0, 0x5c($v1)
    /* sdl $a1, 0x3f($sp) */                                    // 0x006f9cbc: sdl $a1, 0x3f($sp)
    /* sdr $a1, 0x38($sp) */                                    // 0x006f9cc0: sdr $a1, 0x38($sp)
    /* sdl $a3, 0x47($sp) */                                    // 0x006f9cc4: sdl $a3, 0x47($sp)
    /* sdr $a3, 0x40($sp) */                                    // 0x006f9cc8: sdr $a3, 0x40($sp)
    /* sdl $t0, 0x4f($sp) */                                    // 0x006f9ccc: sdl $t0, 0x4f($sp)
    /* sdr $t0, 0x48($sp) */                                    // 0x006f9cd0: sdr $t0, 0x48($sp)
    /* sdl $v0, 0x57($sp) */                                    // 0x006f9cd4: sdl $v0, 0x57($sp)
    /* sdr $v0, 0x50($sp) */                                    // 0x006f9cd8: sdr $v0, 0x50($sp)
    a2 = s5;                                                    // 0x006f9cdc: move $a2, $s5
    *(uint32_t*)(sp) = a0;                                      // 0x006f9ce0: sw $a0, 0($sp)
    t0 = 0x75 << 16;                                            // 0x006f9ce4: lui $t0, 0x75
    s0 = sp + 0xb0;                                             // 0x006f9ce8: addiu $s0, $sp, 0xb0
    a3 = s1 - a2;                                               // 0x006f9cec: subu $a3, $s1, $a2
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006f9cf0: lw $v0, 0xdc($s2)
    t0 = 0x0074f750;  // t0 + -0x8b0                            // 0x006f9cf4: addiu $t0, $t0, -0x8b0
    t1 = 0;                                                     // 0x006f9cf8: move $t1, $zero
    t2 = s0;                                                    // 0x006f9cfc: move $t2, $s0
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f9d00: lw $a1, 0x108($v0)
    t3 = sp + 0xf0;                                             // 0x006f9d04: addiu $t3, $sp, 0xf0
    func_006f9728();  // 6f9728                                 // 0x006f9d08: jal 0x6f9728
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006f9d0c: lw $a0, 0x104($v0)
    if (v0 == 0) goto label_0x6f9da8;                           // 0x006f9d10: beqz $v0, 0x6f9da8
    v1 = *(int32_t*)((sp) + 0x138);                             // 0x006f9d14: lw $v1, 0x138($sp)
    s4 = s0 + s6;                                               // 0x006f9d18: addu $s4, $s0, $s6
    if (v1 != 0) s4 = s0;                                       // 0x006f9d1c: movn $s4, $s0, $v1
label_0x6f9d20:
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f9d20: lw $v0, 0xb0($s2)
    a1 = fp;                                                    // 0x006f9d24: move $a1, $fp
    a0 = *(int32_t*)((sp) + 0x13c);                             // 0x006f9d28: lw $a0, 0x13c($sp)
    a2 = s7;                                                    // 0x006f9d2c: move $a2, $s7
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006f9d30: sw $zero, 4($v0)
    a3 = s4;                                                    // 0x006f9d34: move $a3, $s4
    v0 = *(int32_t*)((sp) + 0x130);                             // 0x006f9d38: lw $v0, 0x130($sp)
    func_006d39c0();  // 6d39c0                                 // 0x006f9d3c: jal 0x6d39c0
    t0 = v0 & 2;                                                // 0x006f9d40: andi $t0, $v0, 2
    if (v0 == 0) goto label_0x6f9da8;                           // 0x006f9d44: beqz $v0, 0x6f9da8
    a0 = sp + 0x70;                                             // 0x006f9d48: addiu $a0, $sp, 0x70
    a1 = 0;                                                     // 0x006f9d4c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f9d50: jal 0x107c70
    a2 = 0x20;                                                  // 0x006f9d54: addiu $a2, $zero, 0x20
    a0 = sp + 0x90;                                             // 0x006f9d58: addiu $a0, $sp, 0x90
    a1 = 0;                                                     // 0x006f9d5c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f9d60: jal 0x107c70
    a2 = 0x20;                                                  // 0x006f9d64: addiu $a2, $zero, 0x20
    a0 = sp + 0xb0;                                             // 0x006f9d68: addiu $a0, $sp, 0xb0
    a1 = 0;                                                     // 0x006f9d6c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f9d70: jal 0x107c70
    a2 = 0x40;                                                  // 0x006f9d74: addiu $a2, $zero, 0x40
    a0 = sp + 0xf0;                                             // 0x006f9d78: addiu $a0, $sp, 0xf0
    a1 = 0;                                                     // 0x006f9d7c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f9d80: jal 0x107c70
    a2 = 0x40;                                                  // 0x006f9d84: addiu $a2, $zero, 0x40
    goto label_0x6f9dac;                                        // 0x006f9d88: b 0x6f9dac
    v0 = 1;                                                     // 0x006f9d8c: addiu $v0, $zero, 1
label_0x6f9d90:
    a0 = 0x14;                                                  // 0x006f9d90: addiu $a0, $zero, 0x14
label_0x6f9d94:
    a1 = 0xd2;                                                  // 0x006f9d94: addiu $a1, $zero, 0xd2
    a2 = 0x21;                                                  // 0x006f9d98: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f9d9c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f9da0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f9da4: move $t0, $zero
label_0x6f9da8:
    v0 = 0;                                                     // 0x006f9da8: move $v0, $zero
label_0x6f9dac:
    ra = *(int64_t*)((sp) + 0x1e0);                             // 0x006f9dac: ld $ra, 0x1e0($sp)
    fp = *(int64_t*)((sp) + 0x1d0);                             // 0x006f9db0: ld $fp, 0x1d0($sp)
    s7 = *(int64_t*)((sp) + 0x1c0);                             // 0x006f9db4: ld $s7, 0x1c0($sp)
    s6 = *(int64_t*)((sp) + 0x1b0);                             // 0x006f9db8: ld $s6, 0x1b0($sp)
    s5 = *(int64_t*)((sp) + 0x1a0);                             // 0x006f9dbc: ld $s5, 0x1a0($sp)
    s4 = *(int64_t*)((sp) + 0x190);                             // 0x006f9dc0: ld $s4, 0x190($sp)
    s3 = *(int64_t*)((sp) + 0x180);                             // 0x006f9dc4: ld $s3, 0x180($sp)
    s2 = *(int64_t*)((sp) + 0x170);                             // 0x006f9dc8: ld $s2, 0x170($sp)
    s1 = *(int64_t*)((sp) + 0x160);                             // 0x006f9dcc: ld $s1, 0x160($sp)
    s0 = *(int64_t*)((sp) + 0x150);                             // 0x006f9dd0: ld $s0, 0x150($sp)
    return;                                                     // 0x006f9dd4: jr $ra
    sp = sp + 0x1f0;                                            // 0x006f9dd8: addiu $sp, $sp, 0x1f0
}