void func_006c6b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006c6b20: addiu $sp, $sp, -0xc0
    at = 0x49 << 16;                                            // 0x006c6b24: lui $at, 0x49
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c6b28: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006c6b2c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006c6b30: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c6b34: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c6b38: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c6b3c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c6b40: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c6b44: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c6b48: sq $s0, 0($sp)
    v1 = g_00491364;  // Global at 0x00491364                   // 0x006c6b4c: lbu $v1, 0x1364($at)
    if (v1 != 0) goto label_0x6c6d98;                           // 0x006c6b50: bnez $v1, 0x6c6d98
    /* nop */                                                   // 0x006c6b54: nop 
    at = 0x49 << 16;                                            // 0x006c6b58: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006c6b5c: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006c6b60: lbu $a1, 0x12bd($at)
    v1 = 0x0047c8ec;  // v1 + -0x3714                           // 0x006c6b64: addiu $v1, $v1, -0x3714
    a0 = a1 << 4;                                               // 0x006c6b68: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006c6b6c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006c6b70: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006c6b74: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006c6b78: lw $v1, 0($v1)
    v1 = v1 & 0x1000;                                           // 0x006c6b7c: andi $v1, $v1, 0x1000
    if (v1 != 0) goto label_0x6c6d98;                           // 0x006c6b80: bnez $v1, 0x6c6d98
    /* nop */                                                   // 0x006c6b84: nop 
    a0 = 0x6c;                                                  // 0x006c6b88: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c6b8c: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c6b90: addiu $a1, $zero, 1
    at = 0x77 << 16;                                            // 0x006c6b94: lui $at, 0x77
    v0 = g_0076a605;  // Global at 0x0076a605                   // 0x006c6b98: lbu $v0, -0x59fb($at)
    if (v0 != 0) goto label_0x6c6bb0;                           // 0x006c6b9c: bnez $v0, 0x6c6bb0
    a0 = 0x6c;                                                  // 0x006c6ba0: addiu $a0, $zero, 0x6c
    func_006b8390();  // 6b8390                                 // 0x006c6ba4: jal 0x6b8390
    a0 = 1;                                                     // 0x006c6ba8: addiu $a0, $zero, 1
    a0 = 0x6c;                                                  // 0x006c6bac: addiu $a0, $zero, 0x6c
label_0x6c6bb0:
    func_001aefd0();  // 1aefd0                                 // 0x006c6bb0: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c6bb4: move $a1, $zero
    a0 = 4;                                                     // 0x006c6bb8: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c6bbc: jal 0x1aea70
    a1 = 5;                                                     // 0x006c6bc0: addiu $a1, $zero, 5
    func_001d3cb0();  // 1d3cb0                                 // 0x006c6bc4: jal 0x1d3cb0
    a0 = 0x2600;                                                // 0x006c6bc8: addiu $a0, $zero, 0x2600
    at = 0x77 << 16;                                            // 0x006c6bcc: lui $at, 0x77
    a0 = 0x2601;                                                // 0x006c6bd0: addiu $a0, $zero, 0x2601
    func_001d3cb0();  // 1d3cb0                                 // 0x006c6bd4: jal 0x1d3cb0
    g_0076a524 = v0;  // Global at 0x0076a524                   // 0x006c6bd8: sw $v0, -0x5adc($at)
    at = 0x77 << 16;                                            // 0x006c6bdc: lui $at, 0x77
    a0 = 0x2602;                                                // 0x006c6be0: addiu $a0, $zero, 0x2602
    func_001d3cb0();  // 1d3cb0                                 // 0x006c6be4: jal 0x1d3cb0
    g_0076a528 = v0;  // Global at 0x0076a528                   // 0x006c6be8: sw $v0, -0x5ad8($at)
    at = 0x77 << 16;                                            // 0x006c6bec: lui $at, 0x77
    a0 = 0x2603;                                                // 0x006c6bf0: addiu $a0, $zero, 0x2603
    func_001d3cb0();  // 1d3cb0                                 // 0x006c6bf4: jal 0x1d3cb0
    g_0076a52c = v0;  // Global at 0x0076a52c                   // 0x006c6bf8: sw $v0, -0x5ad4($at)
    at = 0x77 << 16;                                            // 0x006c6bfc: lui $at, 0x77
    g_0076a530 = v0;  // Global at 0x0076a530                   // 0x006c6c00: sw $v0, -0x5ad0($at)
    at = 0x77 << 16;                                            // 0x006c6c04: lui $at, 0x77
    v1 = g_0076a524;  // Global at 0x0076a524                   // 0x006c6c08: lw $v1, -0x5adc($at)
    if (v1 == 0) goto label_0x6c6d98;                           // 0x006c6c0c: beqz $v1, 0x6c6d98
    /* nop */                                                   // 0x006c6c10: nop 
    at = 0x77 << 16;                                            // 0x006c6c14: lui $at, 0x77
    v1 = g_0076a528;  // Global at 0x0076a528                   // 0x006c6c18: lw $v1, -0x5ad8($at)
    if (v1 == 0) goto label_0x6c6d98;                           // 0x006c6c1c: beqz $v1, 0x6c6d98
    /* nop */                                                   // 0x006c6c20: nop 
    at = 0x77 << 16;                                            // 0x006c6c24: lui $at, 0x77
    v1 = g_0076a52c;  // Global at 0x0076a52c                   // 0x006c6c28: lw $v1, -0x5ad4($at)
    if (v1 == 0) goto label_0x6c6d98;                           // 0x006c6c2c: beqz $v1, 0x6c6d98
    /* nop */                                                   // 0x006c6c30: nop 
    at = 0x77 << 16;                                            // 0x006c6c34: lui $at, 0x77
    v1 = g_0076a530;  // Global at 0x0076a530                   // 0x006c6c38: lw $v1, -0x5ad0($at)
    if (v1 != 0) goto label_0x6c6c4c;                           // 0x006c6c3c: bnez $v1, 0x6c6c4c
    /* nop */                                                   // 0x006c6c40: nop 
    goto label_0x6c6d9c;                                        // 0x006c6c44: b 0x6c6d9c
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c6c48: ld $ra, 0x80($sp)
label_0x6c6c4c:
    a0 = 0x74 << 16;                                            // 0x006c6c4c: lui $a0, 0x74
    a1 = 1;                                                     // 0x006c6c50: addiu $a1, $zero, 1
    a0 = 0x0073fbfc;  // a0 + -0x404                            // 0x006c6c54: addiu $a0, $a0, -0x404
    func_006c91a0();  // 6c91a0                                 // 0x006c6c58: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c6c5c: addiu $a2, $zero, -1
    func_0063bd60();  // 63bd60                                 // 0x006c6c60: jal 0x63bd60
    /* nop */                                                   // 0x006c6c64: nop 
    func_00111560();  // 111560                                 // 0x006c6c68: jal 0x111560
    FPU_F12 = FPU_F0;                                           // 0x006c6c6c: mov.s $f12, $f0
    a1 = 0x75 << 16;                                            // 0x006c6c70: lui $a1, 0x75
    a2 = v0;                                                    // 0x006c6c74: move $a2, $v0
    a0 = sp + 0x90;                                             // 0x006c6c78: addiu $a0, $sp, 0x90
    func_0010a4d8();  // 10a4d8                                 // 0x006c6c7c: jal 0x10a4d8
    a1 = 0x00755258;  // a1 + 0x5258                            // 0x006c6c80: addiu $a1, $a1, 0x5258
    func_0010ae00();  // 10ae00                                 // 0x006c6c84: jal 0x10ae00
    a0 = sp + 0x90;                                             // 0x006c6c88: addiu $a0, $sp, 0x90
    s5 = v0;                                                    // 0x006c6c8c: move $s5, $v0
    v0 = 6;                                                     // 0x006c6c90: addiu $v0, $zero, 6
    v1 = v0 - s5;                                               // 0x006c6c94: subu $v1, $v0, $s5
    if (v1 <= 0) goto label_0x6c6cb0;                           // 0x006c6c98: blez $v1, 0x6c6cb0
    s3 = 0x214;                                                 // 0x006c6c9c: addiu $s3, $zero, 0x214
    v0 = v1 << 3;                                               // 0x006c6ca0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x006c6ca4: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006c6ca8: sll $v0, $v0, 1
    s3 = s3 + v0;                                               // 0x006c6cac: addu $s3, $s3, $v0
label_0x6c6cb0:
    *(uint8_t*)((sp) + 0xb2) = 0;                               // 0x006c6cb0: sb $zero, 0xb2($sp)
    s2 = 0;                                                     // 0x006c6cb4: move $s2, $zero
    *(uint8_t*)((sp) + 0xb3) = 0;                               // 0x006c6cb8: sb $zero, 0xb3($sp)
    s4 = 0;                                                     // 0x006c6cbc: move $s4, $zero
    s1 = sp + 0xb4;                                             // 0x006c6cc0: addiu $s1, $sp, 0xb4
    s0 = sp + 0xb8;                                             // 0x006c6cc4: addiu $s0, $sp, 0xb8
    s6 = sp + 0xba;                                             // 0x006c6cc8: addiu $s6, $sp, 0xba
    goto label_0x6c6d64;                                        // 0x006c6ccc: b 0x6c6d64
    s7 = sp + 0xb6;                                             // 0x006c6cd0: addiu $s7, $sp, 0xb6
    v1 = s4 + sp;                                               // 0x006c6cd4: addu $v1, $s4, $sp
label_0x6c6cd8:
    v0 = 0x2e;                                                  // 0x006c6cd8: addiu $v0, $zero, 0x2e
    v1 = *(int8_t*)((v1) + 0x90);                               // 0x006c6cdc: lb $v1, 0x90($v1)
    if (v1 != v0) goto label_0x6c6cf8;                          // 0x006c6ce0: bne $v1, $v0, 0x6c6cf8
    v0 = v1 + -0x30;                                            // 0x006c6ce4: addiu $v0, $v1, -0x30
    v0 = 0xa;                                                   // 0x006c6ce8: addiu $v0, $zero, 0xa
    goto label_0x6c6cf8;                                        // 0x006c6cec: b 0x6c6cf8
    s2 = 1;                                                     // 0x006c6cf0: addiu $s2, $zero, 1
    v0 = v1 + -0x30;                                            // 0x006c6cf4: addiu $v0, $v1, -0x30
label_0x6c6cf8:
    v0 = v0 + 0x26;                                             // 0x006c6cf8: addiu $v0, $v0, 0x26
    *(uint16_t*)((sp) + 0xb0) = v0;                             // 0x006c6cfc: sh $v0, 0xb0($sp)
    if (s2 != 0) goto label_0x6c6d24;                           // 0x006c6d00: bnez $s2, 0x6c6d24
    *(uint16_t*)(s1) = s3;                                      // 0x006c6d04: sh $s3, 0($s1)
    v0 = 0xe;                                                   // 0x006c6d08: addiu $v0, $zero, 0xe
    v1 = 0x18;                                                  // 0x006c6d0c: addiu $v1, $zero, 0x18
    *(uint16_t*)(s0) = v0;                                      // 0x006c6d10: sh $v0, 0($s0)
    v0 = 0x190;                                                 // 0x006c6d14: addiu $v0, $zero, 0x190
    *(uint16_t*)(s6) = v1;                                      // 0x006c6d18: sh $v1, 0($s6)
    goto label_0x6c6d3c;                                        // 0x006c6d1c: b 0x6c6d3c
    *(uint16_t*)(s7) = v0;                                      // 0x006c6d20: sh $v0, 0($s7)
label_0x6c6d24:
    v0 = 0xa;                                                   // 0x006c6d24: addiu $v0, $zero, 0xa
    v1 = 0x10;                                                  // 0x006c6d28: addiu $v1, $zero, 0x10
    *(uint16_t*)(s0) = v0;                                      // 0x006c6d2c: sh $v0, 0($s0)
    v0 = 0x198;                                                 // 0x006c6d30: addiu $v0, $zero, 0x198
    *(uint16_t*)(s6) = v1;                                      // 0x006c6d34: sh $v1, 0($s6)
    *(uint16_t*)(s7) = v0;                                      // 0x006c6d38: sh $v0, 0($s7)
label_0x6c6d3c:
    a0 = sp + 0xb0;                                             // 0x006c6d3c: addiu $a0, $sp, 0xb0
    a1 = 1;                                                     // 0x006c6d40: addiu $a1, $zero, 1
    func_006c91a0();  // 6c91a0                                 // 0x006c6d44: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c6d48: addiu $a2, $zero, -1
    if (s2 != 0) goto label_0x6c6d5c;                           // 0x006c6d4c: bnez $s2, 0x6c6d5c
    /* nop */                                                   // 0x006c6d50: nop 
    goto label_0x6c6d60;                                        // 0x006c6d54: b 0x6c6d60
    s3 = s3 + 0xe;                                              // 0x006c6d58: addiu $s3, $s3, 0xe
label_0x6c6d5c:
    s3 = s3 + 0xa;                                              // 0x006c6d5c: addiu $s3, $s3, 0xa
label_0x6c6d60:
    s4 = s4 + 1;                                                // 0x006c6d60: addiu $s4, $s4, 1
label_0x6c6d64:
    v0 = (s4 < s5) ? 1 : 0;                                     // 0x006c6d64: slt $v0, $s4, $s5
    if (v0 != 0) goto label_0x6c6cd8;                           // 0x006c6d68: bnez $v0, 0x6c6cd8
    v1 = s4 + sp;                                               // 0x006c6d6c: addu $v1, $s4, $sp
    v0 = 0x31;                                                  // 0x006c6d70: addiu $v0, $zero, 0x31
    a0 = sp + 0xb0;                                             // 0x006c6d74: addiu $a0, $sp, 0xb0
    *(uint16_t*)((sp) + 0xb0) = v0;                             // 0x006c6d78: sh $v0, 0xb0($sp)
    a1 = 1;                                                     // 0x006c6d7c: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x006c6d80: addiu $a2, $zero, -1
    func_006c91a0();  // 6c91a0                                 // 0x006c6d84: jal 0x6c91a0
    *(uint16_t*)(s1) = s3;                                      // 0x006c6d88: sh $s3, 0($s1)
    a0 = 0x6c;                                                  // 0x006c6d8c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c6d90: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c6d94: addiu $a1, $zero, 1
label_0x6c6d98:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c6d98: ld $ra, 0x80($sp)
label_0x6c6d9c:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006c6d9c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006c6da0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c6da4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c6da8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c6dac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c6db0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c6db4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c6db8: lq $s0, 0($sp)
    return;                                                     // 0x006c6dbc: jr $ra
    sp = sp + 0xc0;                                             // 0x006c6dc0: addiu $sp, $sp, 0xc0
}