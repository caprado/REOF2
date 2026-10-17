void func_00562a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00562a20: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00562a24: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00562a28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00562a2c: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00562a30: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00562a34: sq $s0, 0($sp)
    a2 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562a38: lw $a2, -0x6064($gp)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x00562a3c: lhu $v1, 6($a2)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00562a40: sltiu $at, $v1, 6
    if (at == 0) goto label_0x562fdc;                           // 0x00562a44: beqz $at, 0x562fdc
    s1 = a3;                                                    // 0x00562a48: move $s1, $a3
    a0 = 0x57 << 16;                                            // 0x00562a4c: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x00562a50: sll $v1, $v1, 2
    a0 = 0x0056ca50;  // a0 + -0x35b0                           // 0x00562a54: addiu $a0, $a0, -0x35b0
    v1 = v1 + a0;                                               // 0x00562a58: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00562a5c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00562a60: jr $v1
    /* nop */                                                   // 0x00562a64: nop 
label_0x562a68:
    s0 = a1 & 0xffff;                                           // 0x00562a68: andi $s0, $a1, 0xffff
    v1 = s0 & 0x10;                                             // 0x00562a6c: andi $v1, $s0, 0x10
    if (v1 == 0) goto label_0x562aa0;                           // 0x00562a70: beqz $v1, 0x562aa0
    v1 = s0 & 0x20;                                             // 0x00562a74: andi $v1, $s0, 0x20
    a0 = 1;                                                     // 0x00562a78: addiu $a0, $zero, 1
    func_001b8000();  // 1b8000                                 // 0x00562a7c: jal 0x1b8000
    *(uint8_t*)((a2) + 1) = a0;                                 // 0x00562a80: sb $a0, 1($a2)
    a0 = 0x56 << 16;                                            // 0x00562a84: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x00562a88: jal 0x1af2f0
    a0 = 0x005638a0;  // a0 + 0x38a0                            // 0x00562a8c: addiu $a0, $a0, 0x38a0
    a0 = 0x56 << 16;                                            // 0x00562a90: lui $a0, 0x56
    func_001af280();  // 1af280                                 // 0x00562a94: jal 0x1af280
    a0 = 0x00563000;  // a0 + 0x3000                            // 0x00562a98: addiu $a0, $a0, 0x3000
    v1 = s0 & 0x20;                                             // 0x00562a9c: andi $v1, $s0, 0x20
label_0x562aa0:
    if (v1 == 0) goto label_0x562b14;                           // 0x00562aa0: beqz $v1, 0x562b14
    v1 = s0 & 0x400;                                            // 0x00562aa4: andi $v1, $s0, 0x400
    a2 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562aa8: lw $a2, -0x6064($gp)
    v1 = 2;                                                     // 0x00562aac: addiu $v1, $zero, 2
    a0 = *(uint16_t*)((a2) + 6);                                // 0x00562ab0: lhu $a0, 6($a2)
    if (a0 != v1) goto label_0x562b10;                          // 0x00562ab4: bne $a0, $v1, 0x562b10
    /* nop */                                                   // 0x00562ab8: nop 
    a1 = *(int32_t*)((a2) + 0x1e4);                             // 0x00562abc: lw $a1, 0x1e4($a2)
    v1 = -1;                                                    // 0x00562ac0: addiu $v1, $zero, -1
    a0 = *(int32_t*)((a2) + 0x1e0);                             // 0x00562ac4: lw $a0, 0x1e0($a2)
    a0 = a1 + a0;                                               // 0x00562ac8: addu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x00562acc: sll $a0, $a0, 2
    a0 = a0 + a2;                                               // 0x00562ad0: addu $a0, $a0, $a2
    a0 = *(int32_t*)((a0) + 0x1b0);                             // 0x00562ad4: lw $a0, 0x1b0($a0)
    *(uint32_t*)((a2) + 0x1a8) = a0;                            // 0x00562ad8: sw $a0, 0x1a8($a2)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562adc: lw $a0, -0x6064($gp)
    a0 = *(int32_t*)((a0) + 0x1a8);                             // 0x00562ae0: lw $a0, 0x1a8($a0)
    if (a0 == v1) goto label_0x562b10;                          // 0x00562ae4: beq $a0, $v1, 0x562b10
    a0 = 4;                                                     // 0x00562ae8: addiu $a0, $zero, 4
    func_001b8000();  // 1b8000                                 // 0x00562aec: jal 0x1b8000
    /* nop */                                                   // 0x00562af0: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562af4: lw $v0, -0x6064($gp)
    a0 = 3;                                                     // 0x00562af8: addiu $a0, $zero, 3
    v1 = 1;                                                     // 0x00562afc: addiu $v1, $zero, 1
    *(uint16_t*)((v0) + 6) = a0;                                // 0x00562b00: sh $a0, 6($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562b04: lw $v0, -0x6064($gp)
    goto label_0x562ce0;                                        // 0x00562b08: b 0x562ce0
    *(uint32_t*)((v0) + 0x1ac) = v1;                            // 0x00562b0c: sw $v1, 0x1ac($v0)
label_0x562b10:
    v1 = s0 & 0x400;                                            // 0x00562b10: andi $v1, $s0, 0x400
label_0x562b14:
    if (v1 == 0) goto label_0x562b54;                           // 0x00562b14: beqz $v1, 0x562b54
    v1 = s0 & 0x800;                                            // 0x00562b18: andi $v1, $s0, 0x800
    func_001b8000();  // 1b8000                                 // 0x00562b1c: jal 0x1b8000
    a0 = 2;                                                     // 0x00562b20: addiu $a0, $zero, 2
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562b24: lw $v1, -0x6064($gp)
    v0 = *(uint16_t*)((v1) + 6);                                // 0x00562b28: lhu $v0, 6($v1)
    v0 = v0 + 1;                                                // 0x00562b2c: addiu $v0, $v0, 1
    *(uint16_t*)((v1) + 6) = v0;                                // 0x00562b30: sh $v0, 6($v1)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562b34: lw $v0, -0x6064($gp)
    v1 = v0 + 6;                                                // 0x00562b38: addiu $v1, $v0, 6
    v0 = *(uint16_t*)((v0) + 6);                                // 0x00562b3c: lhu $v0, 6($v0)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x00562b40: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x562ce0;                           // 0x00562b44: bnez $v0, 0x562ce0
    /* nop */                                                   // 0x00562b48: nop 
    goto label_0x562ce0;                                        // 0x00562b4c: b 0x562ce0
    *(uint16_t*)(v1) = 0;                                       // 0x00562b50: sh $zero, 0($v1)
label_0x562b54:
    if (v1 == 0) goto label_0x562b90;                           // 0x00562b54: beqz $v1, 0x562b90
    a0 = 2;                                                     // 0x00562b58: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00562b5c: jal 0x1b8000
    /* nop */                                                   // 0x00562b60: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562b64: lw $v0, -0x6064($gp)
    v1 = v0 + 6;                                                // 0x00562b68: addiu $v1, $v0, 6
    v0 = *(uint16_t*)((v0) + 6);                                // 0x00562b6c: lhu $v0, 6($v0)
    if (v0 != 0) goto label_0x562b84;                           // 0x00562b70: bnez $v0, 0x562b84
    /* nop */                                                   // 0x00562b74: nop 
    v0 = 2;                                                     // 0x00562b78: addiu $v0, $zero, 2
    goto label_0x562ce0;                                        // 0x00562b7c: b 0x562ce0
    *(uint16_t*)(v1) = v0;                                      // 0x00562b80: sh $v0, 0($v1)
label_0x562b84:
    v0 = v0 + -1;                                               // 0x00562b84: addiu $v0, $v0, -1
    goto label_0x562ce0;                                        // 0x00562b88: b 0x562ce0
    *(uint16_t*)(v1) = v0;                                      // 0x00562b8c: sh $v0, 0($v1)
label_0x562b90:
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562b90: lw $a1, -0x6064($gp)
    a0 = 2;                                                     // 0x00562b94: addiu $a0, $zero, 2
    v1 = *(uint16_t*)((a1) + 6);                                // 0x00562b98: lhu $v1, 6($a1)
    if (v1 != a0) goto label_0x562c64;                          // 0x00562b9c: bne $v1, $a0, 0x562c64
    v1 = s2 & 0xffff;                                           // 0x00562ba0: andi $v1, $s2, 0xffff
    v1 = s2 & 0xffff;                                           // 0x00562ba4: andi $v1, $s2, 0xffff
    a2 = s0 | v1;                                               // 0x00562ba8: or $a2, $s0, $v1
    v1 = a2 & 1;                                                // 0x00562bac: andi $v1, $a2, 1
    if (v1 == 0) goto label_0x562c04;                           // 0x00562bb0: beqz $v1, 0x562c04
    v1 = a2 & 2;                                                // 0x00562bb4: andi $v1, $a2, 2
    t0 = *(int32_t*)((a1) + 0x1e0);                             // 0x00562bb8: lw $t0, 0x1e0($a1)
    if (t0 <= 0) goto label_0x562bd8;                           // 0x00562bbc: blez $t0, 0x562bd8
    v1 = a1 + 0x1e0;                                            // 0x00562bc0: addiu $v1, $a1, 0x1e0
    v0 = t0 + -1;                                               // 0x00562bc4: addiu $v0, $t0, -1
    func_001b8000();  // 1b8000                                 // 0x00562bc8: jal 0x1b8000
    *(uint32_t*)(v1) = v0;                                      // 0x00562bcc: sw $v0, 0($v1)
    goto label_0x562fe0;                                        // 0x00562bd0: b 0x562fe0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00562bd4: ld $ra, 0x30($sp)
label_0x562bd8:
    v1 = *(int32_t*)((a1) + 0x1e4);                             // 0x00562bd8: lw $v1, 0x1e4($a1)
    if (v1 == 0) goto label_0x562c00;                           // 0x00562bdc: beqz $v1, 0x562c00
    a3 = a1 + 0x1e4;                                            // 0x00562be0: addiu $a3, $a1, 0x1e4
    if (t0 != 0) goto label_0x562c00;                           // 0x00562be4: bnez $t0, 0x562c00
    /* nop */                                                   // 0x00562be8: nop 
    v0 = v1 + -1;                                               // 0x00562bec: addiu $v0, $v1, -1
    func_001b8000();  // 1b8000                                 // 0x00562bf0: jal 0x1b8000
    *(uint32_t*)(a3) = v0;                                      // 0x00562bf4: sw $v0, 0($a3)
    goto label_0x562fdc;                                        // 0x00562bf8: b 0x562fdc
    /* nop */                                                   // 0x00562bfc: nop 
label_0x562c00:
    v1 = a2 & 2;                                                // 0x00562c00: andi $v1, $a2, 2
label_0x562c04:
    if (v1 == 0) goto label_0x562fdc;                           // 0x00562c04: beqz $v1, 0x562fdc
    /* nop */                                                   // 0x00562c08: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562c0c: lw $v1, -0x6064($gp)
    a3 = *(int32_t*)((v1) + 0x1e0);                             // 0x00562c10: lw $a3, 0x1e0($v1)
    t0 = v1 + 0x1e0;                                            // 0x00562c14: addiu $t0, $v1, 0x1e0
    a1 = *(int32_t*)((v1) + 0x1e4);                             // 0x00562c18: lw $a1, 0x1e4($v1)
    a2 = v1 + 0x1e4;                                            // 0x00562c1c: addiu $a2, $v1, 0x1e4
    v1 = *(int32_t*)((v1) + 0x1dc);                             // 0x00562c20: lw $v1, 0x1dc($v1)
    a0 = a1 + a3;                                               // 0x00562c24: addu $a0, $a1, $a3
    v1 = v1 + -1;                                               // 0x00562c28: addiu $v1, $v1, -1
    at = (a0 < v1) ? 1 : 0;                                     // 0x00562c2c: slt $at, $a0, $v1
    if (at == 0) goto label_0x562fdc;                           // 0x00562c30: beqz $at, 0x562fdc
    /* nop */                                                   // 0x00562c34: nop 
    v0 = 4;                                                     // 0x00562c38: addiu $v0, $zero, 4
    if (a3 != v0) goto label_0x562c50;                          // 0x00562c3c: bne $a3, $v0, 0x562c50
    v0 = a3 + 1;                                                // 0x00562c40: addiu $v0, $a3, 1
    v0 = a1 + 1;                                                // 0x00562c44: addiu $v0, $a1, 1
    goto label_0x562c54;                                        // 0x00562c48: b 0x562c54
    *(uint32_t*)(a2) = v0;                                      // 0x00562c4c: sw $v0, 0($a2)
label_0x562c50:
    *(uint32_t*)(t0) = v0;                                      // 0x00562c50: sw $v0, 0($t0)
label_0x562c54:
    func_001b8000();  // 1b8000                                 // 0x00562c54: jal 0x1b8000
    a0 = 2;                                                     // 0x00562c58: addiu $a0, $zero, 2
    goto label_0x562fdc;                                        // 0x00562c5c: b 0x562fdc
    /* nop */                                                   // 0x00562c60: nop 
label_0x562c64:
    a2 = s0 | v1;                                               // 0x00562c64: or $a2, $s0, $v1
    v1 = a2 & 1;                                                // 0x00562c68: andi $v1, $a2, 1
    if (v1 == 0) goto label_0x562c9c;                           // 0x00562c6c: beqz $v1, 0x562c9c
    /* nop */                                                   // 0x00562c70: nop 
    v1 = *(uint16_t*)((a1) + 8);                                // 0x00562c74: lhu $v1, 8($a1)
    if (v1 <= 0) goto label_0x562ca0;                           // 0x00562c78: blez $v1, 0x562ca0
    v1 = a2 & 2;                                                // 0x00562c7c: andi $v1, $a2, 2
    func_001b8000();  // 1b8000                                 // 0x00562c80: jal 0x1b8000
    /* nop */                                                   // 0x00562c84: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562c88: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 8);                                // 0x00562c8c: lhu $v1, 8($a0)
    v1 = v1 + -1;                                               // 0x00562c90: addiu $v1, $v1, -1
    goto label_0x562fdc;                                        // 0x00562c94: b 0x562fdc
    *(uint16_t*)((a0) + 8) = v1;                                // 0x00562c98: sh $v1, 8($a0)
label_0x562c9c:
    v1 = a2 & 2;                                                // 0x00562c9c: andi $v1, $a2, 2
label_0x562ca0:
    if (v1 == 0) goto label_0x562fdc;                           // 0x00562ca0: beqz $v1, 0x562fdc
    /* nop */                                                   // 0x00562ca4: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562ca8: lw $v1, -0x6064($gp)
    a0 = *(uint16_t*)((v1) + 8);                                // 0x00562cac: lhu $a0, 8($v1)
    v1 = *(int32_t*)((v1) + 0x160);                             // 0x00562cb0: lw $v1, 0x160($v1)
    a0 = a0 + 0xd;                                              // 0x00562cb4: addiu $a0, $a0, 0xd
    at = (a0 < v1) ? 1 : 0;                                     // 0x00562cb8: slt $at, $a0, $v1
    if (at == 0) goto label_0x562fdc;                           // 0x00562cbc: beqz $at, 0x562fdc
    a0 = 2;                                                     // 0x00562cc0: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00562cc4: jal 0x1b8000
    /* nop */                                                   // 0x00562cc8: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562ccc: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 8);                                // 0x00562cd0: lhu $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x00562cd4: addiu $v1, $v1, 1
    goto label_0x562fdc;                                        // 0x00562cd8: b 0x562fdc
    *(uint16_t*)((a0) + 8) = v1;                                // 0x00562cdc: sh $v1, 8($a0)
label_0x562ce0:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562ce0: lw $a0, -0x6064($gp)
    a1 = *(uint16_t*)((a0) + 6);                                // 0x00562ce4: lhu $a1, 6($a0)
    func_00562550();  // 562550                                 // 0x00562ce8: jal 0x562550
    a2 = s1;                                                    // 0x00562cec: move $a2, $s1
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562cf0: lw $v1, -0x6064($gp)
    goto label_0x562fdc;                                        // 0x00562cf4: b 0x562fdc
    *(uint16_t*)((v1) + 8) = 0;                                 // 0x00562cf8: sh $zero, 8($v1)
label_0x562cfc:
    a0 = a1 & 0xffff;                                           // 0x00562cfc: andi $a0, $a1, 0xffff
    v1 = a0 & 0x400;                                            // 0x00562d00: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x562d38;                           // 0x00562d04: beqz $v1, 0x562d38
    v1 = a0 & 0x800;                                            // 0x00562d08: andi $v1, $a0, 0x800
    func_001b8000();  // 1b8000                                 // 0x00562d0c: jal 0x1b8000
    a0 = 2;                                                     // 0x00562d10: addiu $a0, $zero, 2
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562d14: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x1ac);                             // 0x00562d18: lw $v0, 0x1ac($v1)
    v0 = v0 + 1;                                                // 0x00562d1c: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x1ac) = v0;                            // 0x00562d20: sw $v0, 0x1ac($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562d24: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x1ac);                             // 0x00562d28: lw $v0, 0x1ac($v1)
    v0 = v0 & 3;                                                // 0x00562d2c: andi $v0, $v0, 3
    goto label_0x562e7c;                                        // 0x00562d30: b 0x562e7c
    *(uint32_t*)((v1) + 0x1ac) = v0;                            // 0x00562d34: sw $v0, 0x1ac($v1)
label_0x562d38:
    if (v1 == 0) goto label_0x562d70;                           // 0x00562d38: beqz $v1, 0x562d70
    a0 = a1 & 0xffff;                                           // 0x00562d3c: andi $a0, $a1, 0xffff
    func_001b8000();  // 1b8000                                 // 0x00562d40: jal 0x1b8000
    a0 = 2;                                                     // 0x00562d44: addiu $a0, $zero, 2
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562d48: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x1ac);                             // 0x00562d4c: lw $v0, 0x1ac($v1)
    v0 = v0 + -1;                                               // 0x00562d50: addiu $v0, $v0, -1
    *(uint32_t*)((v1) + 0x1ac) = v0;                            // 0x00562d54: sw $v0, 0x1ac($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562d58: lw $v1, -0x6064($gp)
    v0 = *(int32_t*)((v1) + 0x1ac);                             // 0x00562d5c: lw $v0, 0x1ac($v1)
    v0 = v0 & 3;                                                // 0x00562d60: andi $v0, $v0, 3
    goto label_0x562e7c;                                        // 0x00562d64: b 0x562e7c
    *(uint32_t*)((v1) + 0x1ac) = v0;                            // 0x00562d68: sw $v0, 0x1ac($v1)
label_0x562d6c:
    a0 = a1 & 0xffff;                                           // 0x00562d6c: andi $a0, $a1, 0xffff
label_0x562d70:
    v1 = a0 & 0x10;                                             // 0x00562d70: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x562d94;                           // 0x00562d74: beqz $v1, 0x562d94
    v1 = a0 & 0x200;                                            // 0x00562d78: andi $v1, $a0, 0x200
    func_001b8000();  // 1b8000                                 // 0x00562d7c: jal 0x1b8000
    a0 = 1;                                                     // 0x00562d80: addiu $a0, $zero, 1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562d84: lw $v0, -0x6064($gp)
    v1 = 2;                                                     // 0x00562d88: addiu $v1, $zero, 2
    goto label_0x562e7c;                                        // 0x00562d8c: b 0x562e7c
    *(uint16_t*)((v0) + 6) = v1;                                // 0x00562d90: sh $v1, 6($v0)
label_0x562d94:
    if (v1 == 0) goto label_0x562dfc;                           // 0x00562d94: beqz $v1, 0x562dfc
    /* nop */                                                   // 0x00562d98: nop 
    func_001b8000();  // 1b8000                                 // 0x00562d9c: jal 0x1b8000
    a0 = 4;                                                     // 0x00562da0: addiu $a0, $zero, 4
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562da4: lw $a0, -0x6064($gp)
    v0 = 5;                                                     // 0x00562da8: addiu $v0, $zero, 5
    v1 = *(uint16_t*)((a0) + 6);                                // 0x00562dac: lhu $v1, 6($a0)
    if (v1 != v0) goto label_0x562dc4;                          // 0x00562db0: bne $v1, $v0, 0x562dc4
    a1 = a0 + 6;                                                // 0x00562db4: addiu $a1, $a0, 6
    v0 = 3;                                                     // 0x00562db8: addiu $v0, $zero, 3
    goto label_0x562e7c;                                        // 0x00562dbc: b 0x562e7c
    *(uint16_t*)(a1) = v0;                                      // 0x00562dc0: sh $v0, 0($a1)
label_0x562dc4:
    v0 = *(int32_t*)((a0) + 0x1a8);                             // 0x00562dc4: lw $v0, 0x1a8($a0)
    v0 = (v0 < 6) ? 1 : 0;                                      // 0x00562dc8: slti $v0, $v0, 6
    if (v0 != 0) goto label_0x562df4;                           // 0x00562dcc: bnez $v0, 0x562df4
    v0 = v1 + 1;                                                // 0x00562dd0: addiu $v0, $v1, 1
    v0 = 4;                                                     // 0x00562dd4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x562dec;                          // 0x00562dd8: bne $v1, $v0, 0x562dec
    /* nop */                                                   // 0x00562ddc: nop 
    v0 = 3;                                                     // 0x00562de0: addiu $v0, $zero, 3
    goto label_0x562e7c;                                        // 0x00562de4: b 0x562e7c
    *(uint16_t*)(a1) = v0;                                      // 0x00562de8: sh $v0, 0($a1)
label_0x562dec:
    goto label_0x562e7c;                                        // 0x00562dec: b 0x562e7c
    *(uint16_t*)(a1) = v0;                                      // 0x00562df0: sh $v0, 0($a1)
label_0x562df4:
    goto label_0x562e7c;                                        // 0x00562df4: b 0x562e7c
    *(uint16_t*)(a1) = v0;                                      // 0x00562df8: sh $v0, 0($a1)
label_0x562dfc:
    v1 = s2 & 0xffff;                                           // 0x00562dfc: andi $v1, $s2, 0xffff
    a0 = a0 | v1;                                               // 0x00562e00: or $a0, $a0, $v1
    v1 = a0 & 1;                                                // 0x00562e04: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x562e3c;                           // 0x00562e08: beqz $v1, 0x562e3c
    v1 = a0 & 2;                                                // 0x00562e0c: andi $v1, $a0, 2
    v1 = *(uint16_t*)((a2) + 8);                                // 0x00562e10: lhu $v1, 8($a2)
    if (v1 <= 0) goto label_0x562e38;                           // 0x00562e14: blez $v1, 0x562e38
    /* nop */                                                   // 0x00562e18: nop 
    func_001b8000();  // 1b8000                                 // 0x00562e1c: jal 0x1b8000
    a0 = 2;                                                     // 0x00562e20: addiu $a0, $zero, 2
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562e24: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 8);                                // 0x00562e28: lhu $v1, 8($a0)
    v1 = v1 + -1;                                               // 0x00562e2c: addiu $v1, $v1, -1
    goto label_0x562fdc;                                        // 0x00562e30: b 0x562fdc
    *(uint16_t*)((a0) + 8) = v1;                                // 0x00562e34: sh $v1, 8($a0)
label_0x562e38:
    v1 = a0 & 2;                                                // 0x00562e38: andi $v1, $a0, 2
label_0x562e3c:
    if (v1 == 0) goto label_0x562fdc;                           // 0x00562e3c: beqz $v1, 0x562fdc
    /* nop */                                                   // 0x00562e40: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562e44: lw $v1, -0x6064($gp)
    a0 = *(uint16_t*)((v1) + 8);                                // 0x00562e48: lhu $a0, 8($v1)
    v1 = *(int32_t*)((v1) + 0x160);                             // 0x00562e4c: lw $v1, 0x160($v1)
    a0 = a0 + 0xd;                                              // 0x00562e50: addiu $a0, $a0, 0xd
    at = (a0 < v1) ? 1 : 0;                                     // 0x00562e54: slt $at, $a0, $v1
    if (at == 0) goto label_0x562fdc;                           // 0x00562e58: beqz $at, 0x562fdc
    a0 = 2;                                                     // 0x00562e5c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00562e60: jal 0x1b8000
    /* nop */                                                   // 0x00562e64: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562e68: lw $a0, -0x6064($gp)
    v1 = *(uint16_t*)((a0) + 8);                                // 0x00562e6c: lhu $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x00562e70: addiu $v1, $v1, 1
    goto label_0x562fdc;                                        // 0x00562e74: b 0x562fdc
    *(uint16_t*)((a0) + 8) = v1;                                // 0x00562e78: sh $v1, 8($a0)
label_0x562e7c:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562e7c: lw $a0, -0x6064($gp)
    a1 = *(uint16_t*)((a0) + 6);                                // 0x00562e80: lhu $a1, 6($a0)
    func_00562550();  // 562550                                 // 0x00562e84: jal 0x562550
    a2 = s1;                                                    // 0x00562e88: move $a2, $s1
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562e8c: lw $v1, -0x6064($gp)
    goto label_0x562fdc;                                        // 0x00562e90: b 0x562fdc
    *(uint16_t*)((v1) + 8) = 0;                                 // 0x00562e94: sh $zero, 8($v1)
label_0x562e98:
    a0 = a1 & 0xffff;                                           // 0x00562e98: andi $a0, $a1, 0xffff
    v1 = a0 & 0x10;                                             // 0x00562e9c: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x562ec0;                           // 0x00562ea0: beqz $v1, 0x562ec0
    v1 = a0 & 0x200;                                            // 0x00562ea4: andi $v1, $a0, 0x200
    func_001b8000();  // 1b8000                                 // 0x00562ea8: jal 0x1b8000
    a0 = 1;                                                     // 0x00562eac: addiu $a0, $zero, 1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562eb0: lw $v0, -0x6064($gp)
    v1 = 2;                                                     // 0x00562eb4: addiu $v1, $zero, 2
    goto label_0x562e7c;                                        // 0x00562eb8: b 0x562e7c
    *(uint16_t*)((v0) + 6) = v1;                                // 0x00562ebc: sh $v1, 6($v0)
label_0x562ec0:
    if (v1 == 0) goto label_0x562efc;                           // 0x00562ec0: beqz $v1, 0x562efc
    /* nop */                                                   // 0x00562ec4: nop 
    func_001b8000();  // 1b8000                                 // 0x00562ec8: jal 0x1b8000
    a0 = 4;                                                     // 0x00562ecc: addiu $a0, $zero, 4
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562ed0: lw $v1, -0x6064($gp)
    v0 = 5;                                                     // 0x00562ed4: addiu $v0, $zero, 5
    a0 = v1 + 6;                                                // 0x00562ed8: addiu $a0, $v1, 6
    v1 = *(uint16_t*)((v1) + 6);                                // 0x00562edc: lhu $v1, 6($v1)
    if (v1 != v0) goto label_0x562ef4;                          // 0x00562ee0: bne $v1, $v0, 0x562ef4
    v0 = v1 + 1;                                                // 0x00562ee4: addiu $v0, $v1, 1
    v0 = 3;                                                     // 0x00562ee8: addiu $v0, $zero, 3
    goto label_0x562e7c;                                        // 0x00562eec: b 0x562e7c
    *(uint16_t*)(a0) = v0;                                      // 0x00562ef0: sh $v0, 0($a0)
label_0x562ef4:
    goto label_0x562e7c;                                        // 0x00562ef4: b 0x562e7c
    *(uint16_t*)(a0) = v0;                                      // 0x00562ef8: sh $v0, 0($a0)
label_0x562efc:
    v1 = s2 & 0xffff;                                           // 0x00562efc: andi $v1, $s2, 0xffff
    a1 = a0 | v1;                                               // 0x00562f00: or $a1, $a0, $v1
    v1 = a1 & 1;                                                // 0x00562f04: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x562f6c;                           // 0x00562f08: beqz $v1, 0x562f6c
    v1 = a1 & 2;                                                // 0x00562f0c: andi $v1, $a1, 2
    a3 = *(int32_t*)((a2) + 0x1f0);                             // 0x00562f10: lw $a3, 0x1f0($a2)
    t0 = a2 + 0x1f0;                                            // 0x00562f14: addiu $t0, $a2, 0x1f0
    a0 = a2 + 0x1f4;                                            // 0x00562f18: addiu $a0, $a2, 0x1f4
    if (a3 == 0) goto label_0x562f30;                           // 0x00562f1c: beqz $a3, 0x562f30
    a2 = *(int32_t*)((a2) + 0x1f4);                             // 0x00562f20: lw $a2, 0x1f4($a2)
    v1 = a3 + -1;                                               // 0x00562f24: addiu $v1, $a3, -1
    goto label_0x562f3c;                                        // 0x00562f28: b 0x562f3c
    *(uint32_t*)(t0) = v1;                                      // 0x00562f2c: sw $v1, 0($t0)
label_0x562f30:
    if (a2 == 0) goto label_0x562f3c;                           // 0x00562f30: beqz $a2, 0x562f3c
    v1 = a2 + -1;                                               // 0x00562f34: addiu $v1, $a2, -1
    *(uint32_t*)(a0) = v1;                                      // 0x00562f38: sw $v1, 0($a0)
label_0x562f3c:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562f3c: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x1f0);                             // 0x00562f40: lw $v1, 0x1f0($a0)
    if (a3 != v1) goto label_0x562f58;                          // 0x00562f44: bne $a3, $v1, 0x562f58
    /* nop */                                                   // 0x00562f48: nop 
    v1 = *(int32_t*)((a0) + 0x1f4);                             // 0x00562f4c: lw $v1, 0x1f4($a0)
    if (a2 == v1) goto label_0x562f68;                          // 0x00562f50: beq $a2, $v1, 0x562f68
    /* nop */                                                   // 0x00562f54: nop 
label_0x562f58:
    func_001b8000();  // 1b8000                                 // 0x00562f58: jal 0x1b8000
    a0 = 2;                                                     // 0x00562f5c: addiu $a0, $zero, 2
    goto label_0x562fdc;                                        // 0x00562f60: b 0x562fdc
    /* nop */                                                   // 0x00562f64: nop 
label_0x562f68:
    v1 = a1 & 2;                                                // 0x00562f68: andi $v1, $a1, 2
label_0x562f6c:
    if (v1 == 0) goto label_0x562fdc;                           // 0x00562f6c: beqz $v1, 0x562fdc
    /* nop */                                                   // 0x00562f70: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562f74: lw $v1, -0x6064($gp)
    a1 = *(int32_t*)((v1) + 0x1f0);                             // 0x00562f78: lw $a1, 0x1f0($v1)
    a2 = v1 + 0x1f0;                                            // 0x00562f7c: addiu $a2, $v1, 0x1f0
    a3 = *(int32_t*)((v1) + 0x1f4);                             // 0x00562f80: lw $a3, 0x1f4($v1)
    t0 = v1 + 0x1f4;                                            // 0x00562f84: addiu $t0, $v1, 0x1f4
    v1 = *(int32_t*)((v1) + 0x1ec);                             // 0x00562f88: lw $v1, 0x1ec($v1)
    a0 = a1 + a3;                                               // 0x00562f8c: addu $a0, $a1, $a3
    v1 = v1 + -1;                                               // 0x00562f90: addiu $v1, $v1, -1
    at = (a0 < v1) ? 1 : 0;                                     // 0x00562f94: slt $at, $a0, $v1
    if (at == 0) goto label_0x562fb8;                           // 0x00562f98: beqz $at, 0x562fb8
    at = (a1 < 5) ? 1 : 0;                                      // 0x00562f9c: slti $at, $a1, 5
    if (at == 0) goto label_0x562fb4;                           // 0x00562fa0: beqz $at, 0x562fb4
    v1 = a3 + 1;                                                // 0x00562fa4: addiu $v1, $a3, 1
    v1 = a1 + 1;                                                // 0x00562fa8: addiu $v1, $a1, 1
    goto label_0x562fb8;                                        // 0x00562fac: b 0x562fb8
    *(uint32_t*)(a2) = v1;                                      // 0x00562fb0: sw $v1, 0($a2)
label_0x562fb4:
    *(uint32_t*)(t0) = v1;                                      // 0x00562fb4: sw $v1, 0($t0)
label_0x562fb8:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00562fb8: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x1f0);                             // 0x00562fbc: lw $v1, 0x1f0($a0)
    if (a1 != v1) goto label_0x562fd4;                          // 0x00562fc0: bne $a1, $v1, 0x562fd4
    /* nop */                                                   // 0x00562fc4: nop 
    v1 = *(int32_t*)((a0) + 0x1f4);                             // 0x00562fc8: lw $v1, 0x1f4($a0)
    if (a3 == v1) goto label_0x562fdc;                          // 0x00562fcc: beq $a3, $v1, 0x562fdc
    /* nop */                                                   // 0x00562fd0: nop 
label_0x562fd4:
    func_001b8000();  // 1b8000                                 // 0x00562fd4: jal 0x1b8000
    a0 = 2;                                                     // 0x00562fd8: addiu $a0, $zero, 2
label_0x562fdc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00562fdc: ld $ra, 0x30($sp)
label_0x562fe0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00562fe0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00562fe4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00562fe8: lq $s0, 0($sp)
    return;                                                     // 0x00562fec: jr $ra
    sp = sp + 0x40;                                             // 0x00562ff0: addiu $sp, $sp, 0x40
}