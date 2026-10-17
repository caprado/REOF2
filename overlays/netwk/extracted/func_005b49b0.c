void func_005b49b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1c0;                                           // 0x005b49b0: addiu $sp, $sp, -0x1c0
    a0 = a0 & 0xff;                                             // 0x005b49b4: andi $a0, $a0, 0xff
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b49b8: sd $ra, 0x50($sp)
    at = 0x87 << 16;                                            // 0x005b49bc: lui $at, 0x87
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b49c0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b49c4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b49c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b49cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b49d0: sq $s0, 0($sp)
    if (a0 != 0) goto label_0x5b4be4;                           // 0x005b49d4: bnez $a0, 0x5b4be4
    g_0086bd54 = 0;  // Global at 0x0086bd54                    // 0x005b49d8: sb $zero, -0x42ac($at)
    a0 = 0x87 << 16;                                            // 0x005b49dc: lui $a0, 0x87
    a1 = 0;                                                     // 0x005b49e0: move $a1, $zero
    a0 = 0x0086bc80;  // a0 + -0x4380                           // 0x005b49e4: addiu $a0, $a0, -0x4380
    func_00107c70();  // 107c70                                 // 0x005b49e8: jal 0x107c70
    a2 = 0xc8;                                                  // 0x005b49ec: addiu $a2, $zero, 0xc8
    goto label_0x5b4a60;                                        // 0x005b49f0: b 0x5b4a60
    s3 = 0;                                                     // 0x005b49f4: move $s3, $zero
label_0x5b49f8:
    v0 = 0x86 << 16;                                            // 0x005b49f8: lui $v0, 0x86
    v0 = 0x00867e30;  // v0 + 0x7e30                            // 0x005b49fc: addiu $v0, $v0, 0x7e30
    v1 = v1 + s3;                                               // 0x005b4a00: addu $v1, $v1, $s3
    s1 = v0 + v1;                                               // 0x005b4a04: addu $s1, $v0, $v1
    s2 = s3 << 2;                                               // 0x005b4a08: sll $s2, $s3, 2
    v0 = s2 + sp;                                               // 0x005b4a0c: addu $v0, $s2, $sp
    a0 = s1 + 0x266c;                                           // 0x005b4a10: addiu $a0, $s1, 0x266c
    func_00103788();  // 103788                                 // 0x005b4a14: jal 0x103788
    s0 = v0 + 0xc0;                                             // 0x005b4a18: addiu $s0, $v0, 0xc0
    *(uint32_t*)(s0) = v0;                                      // 0x005b4a1c: sw $v0, 0($s0)
    a0 = s1 + 0x2522;                                           // 0x005b4a20: addiu $a0, $s1, 0x2522
    v0 = s2 + sp;                                               // 0x005b4a24: addu $v0, $s2, $sp
    func_00103788();  // 103788                                 // 0x005b4a28: jal 0x103788
    s1 = v0 + 0x90;                                             // 0x005b4a2c: addiu $s1, $v0, 0x90
    v1 = s2 + sp;                                               // 0x005b4a30: addu $v1, $s2, $sp
    *(uint32_t*)(s1) = v0;                                      // 0x005b4a34: sw $v0, 0($s1)
    a1 = v1 + 0x60;                                             // 0x005b4a38: addiu $a1, $v1, 0x60
    a0 = *(int32_t*)(s0);                                       // 0x005b4a3c: lw $a0, 0($s0)
    v1 = *(int32_t*)(s1);                                       // 0x005b4a40: lw $v1, 0($s1)
    v1 = a0 - v1;                                               // 0x005b4a44: subu $v1, $a0, $v1
    *(uint32_t*)(a1) = v1;                                      // 0x005b4a48: sw $v1, 0($a1)
    v1 = *(int32_t*)(a1);                                       // 0x005b4a4c: lw $v1, 0($a1)
    if (v1 >= 0) goto label_0x5b4a5c;                           // 0x005b4a50: bgez $v1, 0x5b4a5c
    /* nop */                                                   // 0x005b4a54: nop 
    *(uint32_t*)(a1) = 0;                                       // 0x005b4a58: sw $zero, 0($a1)
label_0x5b4a5c:
    s3 = s3 + 1;                                                // 0x005b4a5c: addiu $s3, $s3, 1
label_0x5b4a60:
    a0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b4a60: lbu $a0, -0x5ba4($gp)
    v1 = (s3 < a0) ? 1 : 0;                                     // 0x005b4a64: slt $v1, $s3, $a0
    if (v1 != 0) goto label_0x5b49f8;                           // 0x005b4a68: bnez $v1, 0x5b49f8
    v1 = s3 << 5;                                               // 0x005b4a6c: sll $v1, $s3, 5
    v1 = 1;                                                     // 0x005b4a70: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5b4abc;                          // 0x005b4a74: bne $a0, $v1, 0x5b4abc
    s0 = 0;                                                     // 0x005b4a78: move $s0, $zero
    a0 = 0x87 << 16;                                            // 0x005b4a7c: lui $a0, 0x87
    a1 = 0x87 << 16;                                            // 0x005b4a80: lui $a1, 0x87
    a0 = 0x0086bc80;  // a0 + -0x4380                           // 0x005b4a84: addiu $a0, $a0, -0x4380
    a1 = 0x0086b160;  // a1 + -0x4ea0                           // 0x005b4a88: addiu $a1, $a1, -0x4ea0
    func_00107ab8();  // 107ab8                                 // 0x005b4a8c: jal 0x107ab8
    a2 = 0xc;                                                   // 0x005b4a90: addiu $a2, $zero, 0xc
    a1 = *(int32_t*)((sp) + 0xc0);                              // 0x005b4a94: lw $a1, 0xc0($sp)
    at = 0x87 << 16;                                            // 0x005b4a98: lui $at, 0x87
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x005b4a9c: lw $a0, 0x90($sp)
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x005b4aa0: lw $v1, 0x60($sp)
    g_0086bc90 = a1;  // Global at 0x0086bc90                   // 0x005b4aa4: sh $a1, -0x4370($at)
    at = 0x87 << 16;                                            // 0x005b4aa8: lui $at, 0x87
    g_0086bc8e = a0;  // Global at 0x0086bc8e                   // 0x005b4aac: sh $a0, -0x4372($at)
    at = 0x87 << 16;                                            // 0x005b4ab0: lui $at, 0x87
    goto label_0x5b4ce8;                                        // 0x005b4ab4: b 0x5b4ce8
    g_0086bc92 = v1;  // Global at 0x0086bc92                   // 0x005b4ab8: sh $v1, -0x436e($at)
label_0x5b4abc:
    goto label_0x5b4b28;                                        // 0x005b4abc: b 0x5b4b28
    a0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b4ac0: lbu $a0, -0x5ba4($gp)
label_0x5b4ac4:
    v0 = s0 << 2;                                               // 0x005b4ac4: sll $v0, $s0, 2
    v1 = 0x87 << 16;                                            // 0x005b4ac8: lui $v1, 0x87
    a0 = v0 + s0;                                               // 0x005b4acc: addu $a0, $v0, $s0
    v1 = 0x0086bc80;  // v1 + -0x4380                           // 0x005b4ad0: addiu $v1, $v1, -0x4380
    v0 = s0 << 6;                                               // 0x005b4ad4: sll $v0, $s0, 6
    a0 = a0 << 2;                                               // 0x005b4ad8: sll $a0, $a0, 2
    s1 = v1 + a0;                                               // 0x005b4adc: addu $s1, $v1, $a0
    v0 = v0 + s0;                                               // 0x005b4ae0: addu $v0, $v0, $s0
    v1 = v0 << 2;                                               // 0x005b4ae4: sll $v1, $v0, 2
    a0 = s1;                                                    // 0x005b4ae8: move $a0, $s1
    v0 = 0x87 << 16;                                            // 0x005b4aec: lui $v0, 0x87
    a2 = 0xc;                                                   // 0x005b4af0: addiu $a2, $zero, 0xc
    v0 = 0x0086b160;  // v0 + -0x4ea0                           // 0x005b4af4: addiu $v0, $v0, -0x4ea0
    func_00107ab8();  // 107ab8                                 // 0x005b4af8: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x005b4afc: addu $a1, $v0, $v1
    v1 = s0 << 2;                                               // 0x005b4b00: sll $v1, $s0, 2
    a0 = v1 + sp;                                               // 0x005b4b04: addu $a0, $v1, $sp
    s0 = s0 + 1;                                                // 0x005b4b08: addiu $s0, $s0, 1
    v1 = *(int32_t*)((a0) + 0xc0);                              // 0x005b4b0c: lw $v1, 0xc0($a0)
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x005b4b10: sh $v1, 0x10($s1)
    v1 = *(int32_t*)((a0) + 0x90);                              // 0x005b4b14: lw $v1, 0x90($a0)
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005b4b18: sh $v1, 0xe($s1)
    v1 = *(int32_t*)((a0) + 0x60);                              // 0x005b4b1c: lw $v1, 0x60($a0)
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x005b4b20: sh $v1, 0x12($s1)
    a0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b4b24: lbu $a0, -0x5ba4($gp)
label_0x5b4b28:
    v1 = (s0 < a0) ? 1 : 0;                                     // 0x005b4b28: slt $v1, $s0, $a0
    if (v1 != 0) goto label_0x5b4ac4;                           // 0x005b4b2c: bnez $v1, 0x5b4ac4
    /* nop */                                                   // 0x005b4b30: nop 
    goto label_0x5b4bcc;                                        // 0x005b4b34: b 0x5b4bcc
    s0 = 0;                                                     // 0x005b4b38: move $s0, $zero
label_0x5b4b3c:
    s4 = s0 + 1;                                                // 0x005b4b3c: addiu $s4, $s0, 1
    a0 = v1 + s0;                                               // 0x005b4b40: addu $a0, $v1, $s0
    v1 = 0x87 << 16;                                            // 0x005b4b44: lui $v1, 0x87
    a0 = a0 << 2;                                               // 0x005b4b48: sll $a0, $a0, 2
    v1 = 0x0086bc80;  // v1 + -0x4380                           // 0x005b4b4c: addiu $v1, $v1, -0x4380
    s2 = v1 + a0;                                               // 0x005b4b50: addu $s2, $v1, $a0
    goto label_0x5b4bb8;                                        // 0x005b4b54: b 0x5b4bb8
    s3 = s2 + 0x12;                                             // 0x005b4b58: addiu $s3, $s2, 0x12
label_0x5b4b5c:
    a0 = s4 << 2;                                               // 0x005b4b5c: sll $a0, $s4, 2
    v1 = 0x87 << 16;                                            // 0x005b4b60: lui $v1, 0x87
    a1 = a0 + s4;                                               // 0x005b4b64: addu $a1, $a0, $s4
    v1 = 0x0086bc80;  // v1 + -0x4380                           // 0x005b4b68: addiu $v1, $v1, -0x4380
    a1 = a1 << 2;                                               // 0x005b4b6c: sll $a1, $a1, 2
    a0 = *(uint16_t*)(s3);                                      // 0x005b4b70: lhu $a0, 0($s3)
    s1 = v1 + a1;                                               // 0x005b4b74: addu $s1, $v1, $a1
    v1 = *(uint16_t*)((s1) + 0x12);                             // 0x005b4b78: lhu $v1, 0x12($s1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x005b4b7c: slt $at, $a0, $v1
    if (at == 0) goto label_0x5b4bb4;                           // 0x005b4b80: beqz $at, 0x5b4bb4
    a0 = sp + 0xf0;                                             // 0x005b4b84: addiu $a0, $sp, 0xf0
    a1 = s1;                                                    // 0x005b4b88: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x005b4b8c: jal 0x107ab8
    a2 = 0x14;                                                  // 0x005b4b90: addiu $a2, $zero, 0x14
    a0 = s1;                                                    // 0x005b4b94: move $a0, $s1
    a1 = s2;                                                    // 0x005b4b98: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x005b4b9c: jal 0x107ab8
    a2 = 0x14;                                                  // 0x005b4ba0: addiu $a2, $zero, 0x14
    a0 = s2;                                                    // 0x005b4ba4: move $a0, $s2
    a1 = sp + 0xf0;                                             // 0x005b4ba8: addiu $a1, $sp, 0xf0
    func_00107ab8();  // 107ab8                                 // 0x005b4bac: jal 0x107ab8
    a2 = 0x14;                                                  // 0x005b4bb0: addiu $a2, $zero, 0x14
label_0x5b4bb4:
    s4 = s4 + 1;                                                // 0x005b4bb4: addiu $s4, $s4, 1
label_0x5b4bb8:
    a0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b4bb8: lbu $a0, -0x5ba4($gp)
    v1 = (s4 < a0) ? 1 : 0;                                     // 0x005b4bbc: slt $v1, $s4, $a0
    if (v1 != 0) goto label_0x5b4b5c;                           // 0x005b4bc0: bnez $v1, 0x5b4b5c
    /* nop */                                                   // 0x005b4bc4: nop 
    s0 = s0 + 1;                                                // 0x005b4bc8: addiu $s0, $s0, 1
label_0x5b4bcc:
    v1 = a0 + -1;                                               // 0x005b4bcc: addiu $v1, $a0, -1
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005b4bd0: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5b4b3c;                           // 0x005b4bd4: bnez $v1, 0x5b4b3c
    v1 = s0 << 2;                                               // 0x005b4bd8: sll $v1, $s0, 2
    goto label_0x5b4cec;                                        // 0x005b4bdc: b 0x5b4cec
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b4be0: ld $ra, 0x50($sp)
label_0x5b4be4:
    v1 = 1;                                                     // 0x005b4be4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5b4ce8;                          // 0x005b4be8: bne $a0, $v1, 0x5b4ce8
    /* nop */                                                   // 0x005b4bec: nop 
    a0 = sp + 0xf0;                                             // 0x005b4bf0: addiu $a0, $sp, 0xf0
    a1 = 0;                                                     // 0x005b4bf4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b4bf8: jal 0x107c70
    a2 = 0xc8;                                                  // 0x005b4bfc: addiu $a2, $zero, 0xc8
    s1 = 0;                                                     // 0x005b4c00: move $s1, $zero
    goto label_0x5b4c54;                                        // 0x005b4c04: b 0x5b4c54
    s0 = 0;                                                     // 0x005b4c08: move $s0, $zero
label_0x5b4c0c:
    v0 = 0x87 << 16;                                            // 0x005b4c0c: lui $v0, 0x87
    v1 = v1 + s0;                                               // 0x005b4c10: addu $v1, $v1, $s0
    a0 = 0x87 << 16;                                            // 0x005b4c14: lui $a0, 0x87
    v0 = 0x0086bc80;  // v0 + -0x4380                           // 0x005b4c18: addiu $v0, $v0, -0x4380
    v1 = v1 << 2;                                               // 0x005b4c1c: sll $v1, $v1, 2
    s2 = v0 + v1;                                               // 0x005b4c20: addu $s2, $v0, $v1
    a0 = 0x0086bb90;  // a0 + -0x4470                           // 0x005b4c24: addiu $a0, $a0, -0x4470
    a2 = 0xc;                                                   // 0x005b4c28: addiu $a2, $zero, 0xc
    func_0010b0e8();  // 10b0e8                                 // 0x005b4c2c: jal 0x10b0e8
    a1 = s2;                                                    // 0x005b4c30: move $a1, $s2
    if (v0 != 0) goto label_0x5b4c50;                           // 0x005b4c34: bnez $v0, 0x5b4c50
    a1 = s2;                                                    // 0x005b4c38: move $a1, $s2
    a0 = sp + 0xf0;                                             // 0x005b4c3c: addiu $a0, $sp, 0xf0
    func_00107ab8();  // 107ab8                                 // 0x005b4c40: jal 0x107ab8
    a2 = 0x14;                                                  // 0x005b4c44: addiu $a2, $zero, 0x14
    goto label_0x5b4c64;                                        // 0x005b4c48: b 0x5b4c64
    s1 = 1;                                                     // 0x005b4c4c: addiu $s1, $zero, 1
label_0x5b4c50:
    s0 = s0 + 1;                                                // 0x005b4c50: addiu $s0, $s0, 1
label_0x5b4c54:
    v0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b4c54: lbu $v0, -0x5ba4($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005b4c58: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5b4c0c;                           // 0x005b4c5c: bnez $v0, 0x5b4c0c
    v1 = s0 << 2;                                               // 0x005b4c60: sll $v1, $s0, 2
label_0x5b4c64:
    goto label_0x5b4cc4;                                        // 0x005b4c64: b 0x5b4cc4
    s0 = 0;                                                     // 0x005b4c68: move $s0, $zero
label_0x5b4c6c:
    v0 = 0x87 << 16;                                            // 0x005b4c6c: lui $v0, 0x87
    v1 = v1 + s0;                                               // 0x005b4c70: addu $v1, $v1, $s0
    a0 = 0x87 << 16;                                            // 0x005b4c74: lui $a0, 0x87
    v0 = 0x0086bc80;  // v0 + -0x4380                           // 0x005b4c78: addiu $v0, $v0, -0x4380
    v1 = v1 << 2;                                               // 0x005b4c7c: sll $v1, $v1, 2
    s2 = v0 + v1;                                               // 0x005b4c80: addu $s2, $v0, $v1
    a0 = 0x0086bb90;  // a0 + -0x4470                           // 0x005b4c84: addiu $a0, $a0, -0x4470
    a2 = 0xc;                                                   // 0x005b4c88: addiu $a2, $zero, 0xc
    func_0010b0e8();  // 10b0e8                                 // 0x005b4c8c: jal 0x10b0e8
    a1 = s2;                                                    // 0x005b4c90: move $a1, $s2
    if (v0 == 0) goto label_0x5b4cc0;                           // 0x005b4c94: beqz $v0, 0x5b4cc0
    /* nop */                                                   // 0x005b4c98: nop 
    v0 = s1 << 2;                                               // 0x005b4c9c: sll $v0, $s1, 2
    a1 = s2;                                                    // 0x005b4ca0: move $a1, $s2
    v0 = v0 + s1;                                               // 0x005b4ca4: addu $v0, $v0, $s1
    a2 = 0x14;                                                  // 0x005b4ca8: addiu $a2, $zero, 0x14
    v0 = v0 << 2;                                               // 0x005b4cac: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005b4cb0: addu $v0, $v0, $sp
    func_00107ab8();  // 107ab8                                 // 0x005b4cb4: jal 0x107ab8
    a0 = v0 + 0xf0;                                             // 0x005b4cb8: addiu $a0, $v0, 0xf0
    s1 = s1 + 1;                                                // 0x005b4cbc: addiu $s1, $s1, 1
label_0x5b4cc0:
    s0 = s0 + 1;                                                // 0x005b4cc0: addiu $s0, $s0, 1
label_0x5b4cc4:
    v0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b4cc4: lbu $v0, -0x5ba4($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005b4cc8: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5b4c6c;                           // 0x005b4ccc: bnez $v0, 0x5b4c6c
    v1 = s0 << 2;                                               // 0x005b4cd0: sll $v1, $s0, 2
    a0 = 0x87 << 16;                                            // 0x005b4cd4: lui $a0, 0x87
    a1 = sp + 0xf0;                                             // 0x005b4cd8: addiu $a1, $sp, 0xf0
    a0 = 0x0086bc80;  // a0 + -0x4380                           // 0x005b4cdc: addiu $a0, $a0, -0x4380
    func_00107ab8();  // 107ab8                                 // 0x005b4ce0: jal 0x107ab8
    a2 = 0xc8;                                                  // 0x005b4ce4: addiu $a2, $zero, 0xc8
label_0x5b4ce8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b4ce8: ld $ra, 0x50($sp)
label_0x5b4cec:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b4cec: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b4cf0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b4cf4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b4cf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b4cfc: lq $s0, 0($sp)
    return;                                                     // 0x005b4d00: jr $ra
    sp = sp + 0x1c0;                                            // 0x005b4d04: addiu $sp, $sp, 0x1c0
}