void func_006b9b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006b9b10: addiu $sp, $sp, -0xa0
    v1 = 0x76 << 16;                                            // 0x006b9b14: lui $v1, 0x76
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b9b18: sd $ra, 0x60($sp)
    at = 0x49 << 16;                                            // 0x006b9b1c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006b9b20: sq $s5, 0x50($sp)
    v1 = 0x0076723d;  // v1 + 0x723d                            // 0x006b9b24: addiu $v1, $v1, 0x723d
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b9b28: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b9b2c: sq $s3, 0x30($sp)
    s4 = 0x74 << 16;                                            // 0x006b9b30: lui $s4, 0x74
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b9b34: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b9b38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b9b3c: sq $s0, 0($sp)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006b9b40: lbu $a0, 0x12bd($at)
    s2 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b9b44: lw $s2, -0x5eac($gp)
    v1 = v1 + a0;                                               // 0x006b9b48: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006b9b4c: lbu $v1, 0($v1)
    at = (v1 < 4) ? 1 : 0;                                      // 0x006b9b50: slti $at, $v1, 4
    if (at == 0) goto label_0x6ba168;                           // 0x006b9b54: beqz $at, 0x6ba168
    s4 = 0x00740700;  // s4 + 0x700                             // 0x006b9b58: addiu $s4, $s4, 0x700
    v0 = *(int32_t*)((s2) + 0x7c);                              // 0x006b9b5c: lw $v0, 0x7c($s2)
    v0 = v0 + 0x18;                                             // 0x006b9b60: addiu $v0, $v0, 0x18
    *(uint32_t*)((s2) + 0x7c) = v0;                             // 0x006b9b64: sw $v0, 0x7c($s2)
    v0 = *(int32_t*)((s2) + 0x7c);                              // 0x006b9b68: lw $v0, 0x7c($s2)
    v0 = (v0 < 0x280) ? 1 : 0;                                  // 0x006b9b6c: slti $v0, $v0, 0x280
    if (v0 != 0) goto label_0x6b9b84;                           // 0x006b9b70: bnez $v0, 0x6b9b84
    v0 = (int64_t)v1 << 0x30;                                   // 0x006b9b74: dsll32 $v0, $v1, 0x10
    v0 = -0x30;                                                 // 0x006b9b78: addiu $v0, $zero, -0x30
    *(uint32_t*)((s2) + 0x7c) = v0;                             // 0x006b9b7c: sw $v0, 0x7c($s2)
    v0 = (int64_t)v1 << 0x30;                                   // 0x006b9b80: dsll32 $v0, $v1, 0x10
label_0x6b9b84:
    s3 = 0;                                                     // 0x006b9b84: move $s3, $zero
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b9b88: dsra32 $v0, $v0, 0x10
    v1 = v1 << 2;                                               // 0x006b9b8c: sll $v1, $v1, 2
    s0 = v0 << 6;                                               // 0x006b9b90: sll $s0, $v0, 6
    s5 = sp + 0x7a;                                             // 0x006b9b94: addiu $s5, $sp, 0x7a
    v0 = 0x74 << 16;                                            // 0x006b9b98: lui $v0, 0x74
    s1 = sp + 0x84;                                             // 0x006b9b9c: addiu $s1, $sp, 0x84
    v0 = 0x00740660;  // v0 + 0x660                             // 0x006b9ba0: addiu $v0, $v0, 0x660
    t9 = v0 + v1;                                               // 0x006b9ba4: addu $t9, $v0, $v1
    v0 = 0x74 << 16;                                            // 0x006b9ba8: lui $v0, 0x74
    v0 = 0x00740650;  // v0 + 0x650                             // 0x006b9bac: addiu $v0, $v0, 0x650
    t8 = v0 + v1;                                               // 0x006b9bb0: addu $t8, $v0, $v1
label_0x6b9bb4:
    a0 = sp + 0x70;                                             // 0x006b9bb4: addiu $a0, $sp, 0x70
    v1 = 9;                                                     // 0x006b9bb8: addiu $v1, $zero, 9
    a1 = s4;                                                    // 0x006b9bbc: move $a1, $s4
label_0x6b9bc0:
    v0 = *(int32_t*)(a1);                                       // 0x006b9bc0: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006b9bc4: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006b9bc8: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006b9bcc: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006b9bd0: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6b9bc0;                            // 0x006b9bd4: bgtz $v1, 0x6b9bc0
    /* nop */                                                   // 0x006b9bd8: nop 
    v0 = 1;                                                     // 0x006b9bdc: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x6b9bec;                          // 0x006b9be0: bne $s3, $v0, 0x6b9bec
    v0 = 2;                                                     // 0x006b9be4: addiu $v0, $zero, 2
    *(uint16_t*)(s5) = s0;                                      // 0x006b9be8: sh $s0, 0($s5)
label_0x6b9bec:
    if (s3 != v0) goto label_0x6b9c38;                          // 0x006b9bec: bne $s3, $v0, 0x6b9c38
    /* nop */                                                   // 0x006b9bf0: nop 
    a2 = *(int32_t*)((s2) + 0x1c);                              // 0x006b9bf4: lw $a2, 0x1c($s2)
    a3 = 1;                                                     // 0x006b9bf8: addiu $a3, $zero, 1
    a2 = a2 + 0x3c4;                                            // 0x006b9bfc: addiu $a2, $a2, 0x3c4
    a1 = 0xff00 << 16;                                          // 0x006b9c00: lui $a1, 0xff00
label_0x6b9c04:
    v1 = *(int32_t*)(t9);                                       // 0x006b9c04: lw $v1, 0($t9)
    a3 = a3 + 1;                                                // 0x006b9c08: addiu $a3, $a3, 1
    a0 = *(int32_t*)(a2);                                       // 0x006b9c0c: lw $a0, 0($a2)
    v0 = (a3 < 0x10) ? 1 : 0;                                   // 0x006b9c10: slti $v0, $a3, 0x10
    v1 = (int64_t)v1 << 0x28;                                   // 0x006b9c14: dsll32 $v1, $v1, 8
    a0 = a0 & a1;                                               // 0x006b9c18: and $a0, $a0, $a1
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x006b9c1c: dsrl32 $v1, $v1, 8
    v1 = a0 | v1;                                               // 0x006b9c20: or $v1, $a0, $v1
    *(uint32_t*)(a2) = v1;                                      // 0x006b9c24: sw $v1, 0($a2)
    if (v0 != 0) goto label_0x6b9c04;                           // 0x006b9c28: bnez $v0, 0x6b9c04
    a2 = a2 + 4;                                                // 0x006b9c2c: addiu $a2, $a2, 4
    v0 = *(int32_t*)((s2) + 0x7c);                              // 0x006b9c30: lw $v0, 0x7c($s2)
    *(uint16_t*)((sp) + 0x70) = v0;                             // 0x006b9c34: sh $v0, 0x70($sp)
label_0x6b9c38:
    v0 = (s3 < 4) ? 1 : 0;                                      // 0x006b9c38: slti $v0, $s3, 4
    if (v0 != 0) goto label_0x6b9c4c;                           // 0x006b9c3c: bnez $v0, 0x6b9c4c
    a0 = sp + 0x70;                                             // 0x006b9c40: addiu $a0, $sp, 0x70
    v0 = *(int32_t*)(t8);                                       // 0x006b9c44: lw $v0, 0($t8)
    *(uint32_t*)(s1) = v0;                                      // 0x006b9c48: sw $v0, 0($s1)
label_0x6b9c4c:
    func_006b9720();  // 6b9720                                 // 0x006b9c4c: jal 0x6b9720
    /* nop */                                                   // 0x006b9c50: nop 
    s3 = s3 + 1;                                                // 0x006b9c54: addiu $s3, $s3, 1
    v0 = (s3 < 7) ? 1 : 0;                                      // 0x006b9c58: slti $v0, $s3, 7
    if (v0 != 0) goto label_0x6b9bb4;                           // 0x006b9c5c: bnez $v0, 0x6b9bb4
    s4 = s4 + 0x24;                                             // 0x006b9c60: addiu $s4, $s4, 0x24
    a1 = 0x74 << 16;                                            // 0x006b9c64: lui $a1, 0x74
    s5 = 0;                                                     // 0x006b9c68: move $s5, $zero
    a1 = 0x00740800;  // a1 + 0x800                             // 0x006b9c6c: addiu $a1, $a1, 0x800
    a0 = sp + 0x70;                                             // 0x006b9c70: addiu $a0, $sp, 0x70
    v1 = 2;                                                     // 0x006b9c74: addiu $v1, $zero, 2
label_0x6b9c78:
    v0 = *(vec128_t*)(a1);                                      // 0x006b9c78: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006b9c7c: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x006b9c80: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x006b9c84: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x006b9c88: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x6b9c78;                            // 0x006b9c8c: bgtz $v1, 0x6b9c78
    /* nop */                                                   // 0x006b9c90: nop 
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x006b9c94: lwc1 $f0, 0($a1)
    at = 0x74 << 16;                                            // 0x006b9c98: lui $at, 0x74
    s0 = sp + 0x72;                                             // 0x006b9c9c: addiu $s0, $sp, 0x72
    v0 = 1;                                                     // 0x006b9ca0: addiu $v0, $zero, 1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006b9ca4: swc1 $f0, 0($a0)
    a0 = g_0073f9c0;  // Global at 0x0073f9c0                   // 0x006b9ca8: lh $a0, -0x640($at)
    a1 = *(int16_t*)((sp) + 0x70);                              // 0x006b9cac: lh $a1, 0x70($sp)
    at = 0x74 << 16;                                            // 0x006b9cb0: lui $at, 0x74
    a0 = a1 + a0;                                               // 0x006b9cb4: addu $a0, $a1, $a0
    v1 = g_0073f9c2;  // Global at 0x0073f9c2                   // 0x006b9cb8: lh $v1, -0x63e($at)
    *(uint16_t*)((sp) + 0x70) = a0;                             // 0x006b9cbc: sh $a0, 0x70($sp)
    a0 = *(int16_t*)(s0);                                       // 0x006b9cc0: lh $a0, 0($s0)
    at = 0x76 << 16;                                            // 0x006b9cc4: lui $at, 0x76
    v1 = a0 + v1;                                               // 0x006b9cc8: addu $v1, $a0, $v1
    *(uint16_t*)(s0) = v1;                                      // 0x006b9ccc: sh $v1, 0($s0)
    v1 = g_007671f1;  // Global at 0x007671f1                   // 0x006b9cd0: lbu $v1, 0x71f1($at)
    if (v1 != v0) goto label_0x6b9cec;                          // 0x006b9cd4: bne $v1, $v0, 0x6b9cec
    v0 = 0x1930 << 16;                                          // 0x006b9cd8: lui $v0, 0x1930
    v0 = 0x1900 << 16;                                          // 0x006b9cdc: lui $v0, 0x1900
    v0 = 0x19003000;  // v0 | 0x3000                            // 0x006b9ce0: ori $v0, $v0, 0x3000
    goto label_0x6b9cf0;                                        // 0x006b9ce4: b 0x6b9cf0
    *(uint32_t*)(s1) = v0;                                      // 0x006b9ce8: sw $v0, 0($s1)
label_0x6b9cec:
    *(uint32_t*)(s1) = v0;                                      // 0x006b9cec: sw $v0, 0($s1)
label_0x6b9cf0:
    func_006b9720();  // 6b9720                                 // 0x006b9cf0: jal 0x6b9720
    a0 = sp + 0x70;                                             // 0x006b9cf4: addiu $a0, $sp, 0x70
    s5 = s5 + 1;                                                // 0x006b9cf8: addiu $s5, $s5, 1
    goto label_0x6b9e3c;                                        // 0x006b9cfc: b 0x6b9e3c
    s4 = sp + 0x76;                                             // 0x006b9d00: addiu $s4, $sp, 0x76
label_0x6b9d04:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006b9d04: lw $v1, -0x5ec4($gp)
    v0 = 0xff;                                                  // 0x006b9d08: addiu $v0, $zero, 0xff
    v1 = v1 + s5;                                               // 0x006b9d0c: addu $v1, $v1, $s5
    s3 = *(uint8_t*)((v1) + 0x14);                              // 0x006b9d10: lbu $s3, 0x14($v1)
    if (s3 == v0) goto label_0x6b9e38;                          // 0x006b9d14: beq $s3, $v0, 0x6b9e38
    a0 = 0x74 << 16;                                            // 0x006b9d18: lui $a0, 0x74
    a1 = sp + 0x70;                                             // 0x006b9d1c: addiu $a1, $sp, 0x70
    a0 = 0x00740800;  // a0 + 0x800                             // 0x006b9d20: addiu $a0, $a0, 0x800
    v1 = 2;                                                     // 0x006b9d24: addiu $v1, $zero, 2
label_0x6b9d28:
    v0 = *(vec128_t*)(a0);                                      // 0x006b9d28: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x006b9d2c: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x006b9d30: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x006b9d34: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x006b9d38: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x6b9d28;                            // 0x006b9d3c: bgtz $v1, 0x6b9d28
    /* nop */                                                   // 0x006b9d40: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006b9d44: lwc1 $f0, 0($a0)
    v1 = 0x74 << 16;                                            // 0x006b9d48: lui $v1, 0x74
    v1 = 0x0073f9c0;  // v1 + -0x640                            // 0x006b9d4c: addiu $v1, $v1, -0x640
    v0 = 8;                                                     // 0x006b9d50: addiu $v0, $zero, 8
    a0 = s5 << 2;                                               // 0x006b9d54: sll $a0, $s5, 2
    a2 = v1 + a0;                                               // 0x006b9d58: addu $a2, $v1, $a0
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x006b9d5c: swc1 $f0, 0($a1)
    a0 = *(int16_t*)((sp) + 0x70);                              // 0x006b9d60: lh $a0, 0x70($sp)
    v1 = *(int16_t*)(a2);                                       // 0x006b9d64: lh $v1, 0($a2)
    v1 = a0 + v1;                                               // 0x006b9d68: addu $v1, $a0, $v1
    *(uint16_t*)((sp) + 0x70) = v1;                             // 0x006b9d6c: sh $v1, 0x70($sp)
    v1 = *(int16_t*)((a2) + 2);                                 // 0x006b9d70: lh $v1, 2($a2)
    a0 = *(int16_t*)(s0);                                       // 0x006b9d74: lh $a0, 0($s0)
    v1 = a0 + v1;                                               // 0x006b9d78: addu $v1, $a0, $v1
    *(uint16_t*)(s0) = v1;                                      // 0x006b9d7c: sh $v1, 0($s0)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006b9d80: lw $v1, -0x5ec4($gp)
    v1 = v1 + s3;                                               // 0x006b9d84: addu $v1, $v1, $s3
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006b9d88: lbu $v1, 0x3109($v1)
    if (v1 != v0) goto label_0x6b9dc0;                          // 0x006b9d8c: bne $v1, $v0, 0x6b9dc0
    v0 = 0x1930 << 16;                                          // 0x006b9d90: lui $v0, 0x1930
    v1 = 0x76 << 16;                                            // 0x006b9d94: lui $v1, 0x76
    v0 = 1;                                                     // 0x006b9d98: addiu $v0, $zero, 1
    v1 = 0x007671f0;  // v1 + 0x71f0                            // 0x006b9d9c: addiu $v1, $v1, 0x71f0
    v1 = v1 + s3;                                               // 0x006b9da0: addu $v1, $v1, $s3
    v1 = *(uint8_t*)((v1) + 0x55);                              // 0x006b9da4: lbu $v1, 0x55($v1)
    if (v1 != v0) goto label_0x6b9dbc;                          // 0x006b9da8: bne $v1, $v0, 0x6b9dbc
    /* nop */                                                   // 0x006b9dac: nop 
    v0 = *(int16_t*)(s4);                                       // 0x006b9db0: lh $v0, 0($s4)
    v0 = v0 << 1;                                               // 0x006b9db4: sll $v0, $v0, 1
    *(uint16_t*)(s4) = v0;                                      // 0x006b9db8: sh $v0, 0($s4)
label_0x6b9dbc:
    v0 = 0x1930 << 16;                                          // 0x006b9dbc: lui $v0, 0x1930
label_0x6b9dc0:
    a0 = sp + 0x70;                                             // 0x006b9dc0: addiu $a0, $sp, 0x70
    func_006b9720();  // 6b9720                                 // 0x006b9dc4: jal 0x6b9720
    *(uint32_t*)(s1) = v0;                                      // 0x006b9dc8: sw $v0, 0($s1)
    at = 0x49 << 16;                                            // 0x006b9dcc: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006b9dd0: lbu $v0, 0x12bd($at)
    if (s3 == v0) goto label_0x6b9e38;                          // 0x006b9dd4: beq $s3, $v0, 0x6b9e38
    v0 = 0x76 << 16;                                            // 0x006b9dd8: lui $v0, 0x76
    v0 = 0x007671f0;  // v0 + 0x71f0                            // 0x006b9ddc: addiu $v0, $v0, 0x71f0
    v0 = v0 + s3;                                               // 0x006b9de0: addu $v0, $v0, $s3
    v0 = *(uint8_t*)((v0) + 0x55);                              // 0x006b9de4: lbu $v0, 0x55($v0)
    if (v0 != 0) goto label_0x6b9e38;                           // 0x006b9de8: bnez $v0, 0x6b9e38
    /* nop */                                                   // 0x006b9dec: nop 
    v0 = s3 << 4;                                               // 0x006b9df0: sll $v0, $s3, 4
    v1 = 0x48 << 16;                                            // 0x006b9df4: lui $v1, 0x48
    a0 = v0 + s3;                                               // 0x006b9df8: addu $a0, $v0, $s3
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006b9dfc: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x006b9e00: sll $a0, $a0, 8
    v0 = 6;                                                     // 0x006b9e04: addiu $v0, $zero, 6
    v1 = v1 + a0;                                               // 0x006b9e08: addu $v1, $v1, $a0
    v1 = *(uint8_t*)((v1) + 0xbb0);                             // 0x006b9e0c: lbu $v1, 0xbb0($v1)
    if (v1 != v0) goto label_0x6b9e38;                          // 0x006b9e10: bne $v1, $v0, 0x6b9e38
    /* nop */                                                   // 0x006b9e14: nop 
    v1 = *(int16_t*)(s0);                                       // 0x006b9e18: lh $v1, 0($s0)
    v0 = 0x1900 << 16;                                          // 0x006b9e1c: lui $v0, 0x1900
    v0 = 0x19003000;  // v0 | 0x3000                            // 0x006b9e20: ori $v0, $v0, 0x3000
    a0 = sp + 0x70;                                             // 0x006b9e24: addiu $a0, $sp, 0x70
    v1 = v1 + 0x62;                                             // 0x006b9e28: addiu $v1, $v1, 0x62
    *(uint16_t*)(s0) = v1;                                      // 0x006b9e2c: sh $v1, 0($s0)
    func_006b9720();  // 6b9720                                 // 0x006b9e30: jal 0x6b9720
    *(uint32_t*)(s1) = v0;                                      // 0x006b9e34: sw $v0, 0($s1)
label_0x6b9e38:
    s5 = s5 + 1;                                                // 0x006b9e38: addiu $s5, $s5, 1
label_0x6b9e3c:
    v0 = (s5 < 4) ? 1 : 0;                                      // 0x006b9e3c: slti $v0, $s5, 4
    if (v0 != 0) goto label_0x6b9d04;                           // 0x006b9e40: bnez $v0, 0x6b9d04
    at = 0x76 << 16;                                            // 0x006b9e44: lui $at, 0x76
    v0 = g_007671f1;  // Global at 0x007671f1                   // 0x006b9e48: lbu $v0, 0x71f1($at)
    if (v0 != 0) goto label_0x6b9e5c;                           // 0x006b9e4c: bnez $v0, 0x6b9e5c
    a0 = 0x74 << 16;                                            // 0x006b9e50: lui $a0, 0x74
    func_006b9720();  // 6b9720                                 // 0x006b9e54: jal 0x6b9720
    a0 = 0x00740824;  // a0 + 0x824                             // 0x006b9e58: addiu $a0, $a0, 0x824
label_0x6b9e5c:
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006b9e5c: lw $a1, -0x5ec4($gp)
    a0 = 0;                                                     // 0x006b9e60: move $a0, $zero
    goto label_0x6b9e80;                                        // 0x006b9e64: b 0x6b9e80
    a2 = a1 + 5;                                                // 0x006b9e68: addiu $a2, $a1, 5
label_0x6b9e6c:
    v0 = *(uint8_t*)(a2);                                       // 0x006b9e6c: lbu $v0, 0($a2)
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x006b9e70: lbu $v1, 0x14($v1)
    if (v1 == v0) goto label_0x6b9e8c;                          // 0x006b9e74: beq $v1, $v0, 0x6b9e8c
    /* nop */                                                   // 0x006b9e78: nop 
    a0 = a0 + 1;                                                // 0x006b9e7c: addiu $a0, $a0, 1
label_0x6b9e80:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006b9e80: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6b9e6c;                           // 0x006b9e84: bnez $v0, 0x6b9e6c
    v1 = a1 + a0;                                               // 0x006b9e88: addu $v1, $a1, $a0
label_0x6b9e8c:
    v0 = 0x74 << 16;                                            // 0x006b9e8c: lui $v0, 0x74
    v1 = a0 << 2;                                               // 0x006b9e90: sll $v1, $a0, 2
    v0 = 0x0073ff60;  // v0 + -0xa0                             // 0x006b9e94: addiu $v0, $v0, -0xa0
    at = 0x76 << 16;                                            // 0x006b9e98: lui $at, 0x76
    a0 = v0 + v1;                                               // 0x006b9e9c: addu $a0, $v0, $v1
    v1 = g_00767208;  // Global at 0x00767208                   // 0x006b9ea0: lbu $v1, 0x7208($at)
    v0 = 1;                                                     // 0x006b9ea4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6b9ec0;                          // 0x006b9ea8: bne $v1, $v0, 0x6b9ec0
    /* nop */                                                   // 0x006b9eac: nop 
    at = 0x76 << 16;                                            // 0x006b9eb0: lui $at, 0x76
    v0 = g_00767213;  // Global at 0x00767213                   // 0x006b9eb4: lbu $v0, 0x7213($at)
    if (v0 == 0) goto label_0x6b9fa8;                           // 0x006b9eb8: beqz $v0, 0x6b9fa8
    /* nop */                                                   // 0x006b9ebc: nop 
label_0x6b9ec0:
    at = 0x76 << 16;                                            // 0x006b9ec0: lui $at, 0x76
    v1 = g_00767213;  // Global at 0x00767213                   // 0x006b9ec4: lbu $v1, 0x7213($at)
    if (v1 != 0) goto label_0x6b9f54;                           // 0x006b9ec8: bnez $v1, 0x6b9f54
    /* nop */                                                   // 0x006b9ecc: nop 
    at = 0x76 << 16;                                            // 0x006b9ed0: lui $at, 0x76
    v0 = g_00767212;  // Global at 0x00767212                   // 0x006b9ed4: lbu $v0, 0x7212($at)
    if (v0 == 0) goto label_0x6b9f4c;                           // 0x006b9ed8: beqz $v0, 0x6b9f4c
    at = 0x49 << 16;                                            // 0x006b9edc: lui $at, 0x49
    v1 = *(uint8_t*)(a2);                                       // 0x006b9ee0: lbu $v1, 0($a2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006b9ee4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x6b9f04;                          // 0x006b9ee8: bne $v1, $v0, 0x6b9f04
    /* nop */                                                   // 0x006b9eec: nop 
    at = 0x76 << 16;                                            // 0x006b9ef0: lui $at, 0x76
    v0 = 4;                                                     // 0x006b9ef4: addiu $v0, $zero, 4
    v1 = g_007671fc;  // Global at 0x007671fc                   // 0x006b9ef8: lbu $v1, 0x71fc($at)
    if (v1 == v0) goto label_0x6b9fa8;                          // 0x006b9efc: beq $v1, $v0, 0x6b9fa8
    /* nop */                                                   // 0x006b9f00: nop 
label_0x6b9f04:
    at = 0x76 << 16;                                            // 0x006b9f04: lui $at, 0x76
    v1 = g_007671fc;  // Global at 0x007671fc                   // 0x006b9f08: lbu $v1, 0x71fc($at)
    if (v1 >= 0) goto label_0x6b9f20;                           // 0x006b9f0c: bgez $v1, 0x6b9f20
    v0 = v1 & 1;                                                // 0x006b9f10: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b9f20;                           // 0x006b9f14: beqz $v0, 0x6b9f20
    /* nop */                                                   // 0x006b9f18: nop 
    v0 = v0 + -2;                                               // 0x006b9f1c: addiu $v0, $v0, -2
label_0x6b9f20:
    if (v0 == 0) goto label_0x6b9f2c;                           // 0x006b9f20: beqz $v0, 0x6b9f2c
    /* nop */                                                   // 0x006b9f24: nop 
    a0 = a0 + 2;                                                // 0x006b9f28: addiu $a0, $a0, 2
label_0x6b9f2c:
    v0 = v1 & 0xff;                                             // 0x006b9f2c: andi $v0, $v1, 0xff
    v1 = (unsigned)v0 >> 1;                                     // 0x006b9f30: srl $v1, $v0, 1
    v0 = 0x0024a218;  // gp-0x6ed8                              // 0x006b9f34: addiu $v0, $gp, -0x6ed8
    v1 = v1 << 1;                                               // 0x006b9f38: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006b9f3c: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006b9f40: lh $a2, 0($v0)
    goto label_0x6b9fb0;                                        // 0x006b9f44: b 0x6b9fb0
    a3 = *(int16_t*)(a0);                                       // 0x006b9f48: lh $a3, 0($a0)
label_0x6b9f4c:
    if (v1 == 0) goto label_0x6ba00c;                           // 0x006b9f4c: beqz $v1, 0x6ba00c
    /* nop */                                                   // 0x006b9f50: nop 
label_0x6b9f54:
    at = 0x76 << 16;                                            // 0x006b9f54: lui $at, 0x76
    v0 = 4;                                                     // 0x006b9f58: addiu $v0, $zero, 4
    v1 = g_00767202;  // Global at 0x00767202                   // 0x006b9f5c: lbu $v1, 0x7202($at)
    if (v1 == v0) goto label_0x6b9fa8;                          // 0x006b9f60: beq $v1, $v0, 0x6b9fa8
    v0 = v1 & 1;                                                // 0x006b9f64: andi $v0, $v1, 1
    if (v1 >= 0) goto label_0x6b9f7c;                           // 0x006b9f68: bgez $v1, 0x6b9f7c
    /* nop */                                                   // 0x006b9f6c: nop 
    if (v0 == 0) goto label_0x6b9f7c;                           // 0x006b9f70: beqz $v0, 0x6b9f7c
    /* nop */                                                   // 0x006b9f74: nop 
    v0 = v0 + -2;                                               // 0x006b9f78: addiu $v0, $v0, -2
label_0x6b9f7c:
    if (v0 == 0) goto label_0x6b9f88;                           // 0x006b9f7c: beqz $v0, 0x6b9f88
    /* nop */                                                   // 0x006b9f80: nop 
    a0 = a0 + 2;                                                // 0x006b9f84: addiu $a0, $a0, 2
label_0x6b9f88:
    v0 = v1 & 0xff;                                             // 0x006b9f88: andi $v0, $v1, 0xff
    v1 = (unsigned)v0 >> 1;                                     // 0x006b9f8c: srl $v1, $v0, 1
    v0 = 0x0024a218;  // gp-0x6ed8                              // 0x006b9f90: addiu $v0, $gp, -0x6ed8
    v1 = v1 << 1;                                               // 0x006b9f94: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006b9f98: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006b9f9c: lh $a2, 0($v0)
    goto label_0x6b9fb0;                                        // 0x006b9fa0: b 0x6b9fb0
    a3 = *(int16_t*)(a0);                                       // 0x006b9fa4: lh $a3, 0($a0)
label_0x6b9fa8:
    a3 = g_0024a220;  // Global at 0x0024a220 (gp-0x6ed0)       // 0x006b9fa8: lh $a3, -0x6ed0($gp)
    a2 = g_0024a222;  // Global at 0x0024a222 (gp-0x6ece)       // 0x006b9fac: lh $a2, -0x6ece($gp)
label_0x6b9fb0:
    a1 = 0x74 << 16;                                            // 0x006b9fb0: lui $a1, 0x74
    a0 = sp + 0x70;                                             // 0x006b9fb4: addiu $a0, $sp, 0x70
    a1 = 0x00740848;  // a1 + 0x848                             // 0x006b9fb8: addiu $a1, $a1, 0x848
    v1 = 9;                                                     // 0x006b9fbc: addiu $v1, $zero, 9
label_0x6b9fc0:
    v0 = *(int32_t*)(a1);                                       // 0x006b9fc0: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006b9fc4: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006b9fc8: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006b9fcc: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006b9fd0: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6b9fc0;                            // 0x006b9fd4: bgtz $v1, 0x6b9fc0
    /* nop */                                                   // 0x006b9fd8: nop 
    v0 = s2 + 0x58;                                             // 0x006b9fdc: addiu $v0, $s2, 0x58
    *(uint16_t*)((sp) + 0x70) = a3;                             // 0x006b9fe0: sh $a3, 0x70($sp)
    *(uint32_t*)((sp) + 0x90) = v0;                             // 0x006b9fe4: sw $v0, 0x90($sp)
    a0 = sp + 0x70;                                             // 0x006b9fe8: addiu $a0, $sp, 0x70
    func_006b9720();  // 6b9720                                 // 0x006b9fec: jal 0x6b9720
    *(uint16_t*)(s0) = a2;                                      // 0x006b9ff0: sh $a2, 0($s0)
    v0 = *(int32_t*)((s2) + 0x30);                              // 0x006b9ff4: lw $v0, 0x30($s2)
    v0 = v0 << 2;                                               // 0x006b9ff8: sll $v0, $v0, 2
    v0 = v0 + s2;                                               // 0x006b9ffc: addu $v0, $v0, $s2
    a1 = *(int32_t*)((v0) + 0x58);                              // 0x006ba000: lw $a1, 0x58($v0)
    func_006b8300();  // 6b8300                                 // 0x006ba004: jal 0x6b8300
    a0 = s2;                                                    // 0x006ba008: move $a0, $s2
label_0x6ba00c:
    at = 0x76 << 16;                                            // 0x006ba00c: lui $at, 0x76
    v0 = g_00767210;  // Global at 0x00767210                   // 0x006ba010: lbu $v0, 0x7210($at)
    if (v0 == 0) goto label_0x6ba150;                           // 0x006ba014: beqz $v0, 0x6ba150
    /* nop */                                                   // 0x006ba018: nop 
    at = 0x76 << 16;                                            // 0x006ba01c: lui $at, 0x76
    v0 = 0x74 << 16;                                            // 0x006ba020: lui $v0, 0x74
    v1 = g_00767211;  // Global at 0x00767211                   // 0x006ba024: lbu $v1, 0x7211($at)
    v0 = 0x0073f330;  // v0 + -0xcd0                            // 0x006ba028: addiu $v0, $v0, -0xcd0
    v1 = v1 << 2;                                               // 0x006ba02c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ba030: addu $v0, $v0, $v1
    t8 = *(int32_t*)(v0);                                       // 0x006ba034: lw $t8, 0($v0)
    if (t8 == 0) goto label_0x6ba150;                           // 0x006ba038: beqz $t8, 0x6ba150
    /* nop */                                                   // 0x006ba03c: nop 
    a1 = 0x74 << 16;                                            // 0x006ba040: lui $a1, 0x74
    a0 = sp + 0x70;                                             // 0x006ba044: addiu $a0, $sp, 0x70
    a1 = 0x0074086c;  // a1 + 0x86c                             // 0x006ba048: addiu $a1, $a1, 0x86c
    v1 = 9;                                                     // 0x006ba04c: addiu $v1, $zero, 9
label_0x6ba050:
    v0 = *(int32_t*)(a1);                                       // 0x006ba050: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006ba054: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006ba058: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006ba05c: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006ba060: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6ba050;                            // 0x006ba064: bgtz $v1, 0x6ba050
    /* nop */                                                   // 0x006ba068: nop 
    s1 = 0;                                                     // 0x006ba06c: move $s1, $zero
    goto label_0x6ba140;                                        // 0x006ba070: b 0x6ba140
    s5 = sp + 0x90;                                             // 0x006ba074: addiu $s5, $sp, 0x90
label_0x6ba078:
    v1 = s1 << 2;                                               // 0x006ba078: sll $v1, $s1, 2
    v0 = v0 + -0x4a0;                                           // 0x006ba07c: addiu $v0, $v0, -0x4a0
    a0 = sp + 0x70;                                             // 0x006ba080: addiu $a0, $sp, 0x70
    v0 = v0 + v1;                                               // 0x006ba084: addu $v0, $v0, $v1
    v1 = *(int16_t*)((v0) + 2);                                 // 0x006ba088: lh $v1, 2($v0)
    v0 = *(int16_t*)(v0);                                       // 0x006ba08c: lh $v0, 0($v0)
    s3 = v1 + 3;                                                // 0x006ba090: addiu $s3, $v1, 3
    s4 = v0 + 7;                                                // 0x006ba094: addiu $s4, $v0, 7
    *(uint16_t*)((sp) + 0x70) = s4;                             // 0x006ba098: sh $s4, 0x70($sp)
    func_006b9720();  // 6b9720                                 // 0x006ba09c: jal 0x6b9720
    *(uint16_t*)(s0) = s3;                                      // 0x006ba0a0: sh $s3, 0($s0)
    at = 0x76 << 16;                                            // 0x006ba0a4: lui $at, 0x76
    v0 = g_007671f2;  // Global at 0x007671f2                   // 0x006ba0a8: lbu $v0, 0x71f2($at)
    if (v0 != s1) goto label_0x6ba138;                          // 0x006ba0ac: bne $v0, $s1, 0x6ba138
    a1 = 0x74 << 16;                                            // 0x006ba0b0: lui $a1, 0x74
    a0 = sp + 0x70;                                             // 0x006ba0b4: addiu $a0, $sp, 0x70
    a1 = 0x00740890;  // a1 + 0x890                             // 0x006ba0b8: addiu $a1, $a1, 0x890
    v1 = 9;                                                     // 0x006ba0bc: addiu $v1, $zero, 9
label_0x6ba0c0:
    v0 = *(int32_t*)(a1);                                       // 0x006ba0c0: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006ba0c4: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006ba0c8: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006ba0cc: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006ba0d0: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6ba0c0;                            // 0x006ba0d4: bgtz $v1, 0x6ba0c0
    /* nop */                                                   // 0x006ba0d8: nop 
    v0 = s2 + 0x58;                                             // 0x006ba0dc: addiu $v0, $s2, 0x58
    a0 = sp + 0x70;                                             // 0x006ba0e0: addiu $a0, $sp, 0x70
    *(uint32_t*)(s5) = v0;                                      // 0x006ba0e4: sw $v0, 0($s5)
    *(uint16_t*)((sp) + 0x70) = s4;                             // 0x006ba0e8: sh $s4, 0x70($sp)
    func_006b9720();  // 6b9720                                 // 0x006ba0ec: jal 0x6b9720
    *(uint16_t*)(s0) = s3;                                      // 0x006ba0f0: sh $s3, 0($s0)
    v0 = *(int32_t*)((s2) + 0x30);                              // 0x006ba0f4: lw $v0, 0x30($s2)
    v0 = v0 << 2;                                               // 0x006ba0f8: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x006ba0fc: addu $v0, $s2, $v0
    a1 = *(int32_t*)((v0) + 0x58);                              // 0x006ba100: lw $a1, 0x58($v0)
    func_006b8300();  // 6b8300                                 // 0x006ba104: jal 0x6b8300
    a0 = s2;                                                    // 0x006ba108: move $a0, $s2
    a1 = 0x74 << 16;                                            // 0x006ba10c: lui $a1, 0x74
    a0 = sp + 0x70;                                             // 0x006ba110: addiu $a0, $sp, 0x70
    a1 = 0x0074086c;  // a1 + 0x86c                             // 0x006ba114: addiu $a1, $a1, 0x86c
    v1 = 9;                                                     // 0x006ba118: addiu $v1, $zero, 9
label_0x6ba11c:
    v0 = *(int32_t*)(a1);                                       // 0x006ba11c: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006ba120: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006ba124: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006ba128: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006ba12c: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6ba11c;                            // 0x006ba130: bgtz $v1, 0x6ba11c
    /* nop */                                                   // 0x006ba134: nop 
label_0x6ba138:
    t8 = t8 + 1;                                                // 0x006ba138: addiu $t8, $t8, 1
    s1 = s1 + 1;                                                // 0x006ba13c: addiu $s1, $s1, 1
label_0x6ba140:
    v1 = *(uint8_t*)(t8);                                       // 0x006ba140: lbu $v1, 0($t8)
    v0 = 0xff;                                                  // 0x006ba144: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6ba078;                          // 0x006ba148: bne $v1, $v0, 0x6ba078
    v0 = 0x74 << 16;                                            // 0x006ba14c: lui $v0, 0x74
label_0x6ba150:
    a0 = 0x74 << 16;                                            // 0x006ba150: lui $a0, 0x74
    func_006b9720();  // 6b9720                                 // 0x006ba154: jal 0x6b9720
    a0 = 0x007408fc;  // a0 + 0x8fc                             // 0x006ba158: addiu $a0, $a0, 0x8fc
    a0 = 0x74 << 16;                                            // 0x006ba15c: lui $a0, 0x74
    func_006b9720();  // 6b9720                                 // 0x006ba160: jal 0x6b9720
    a0 = 0x00740920;  // a0 + 0x920                             // 0x006ba164: addiu $a0, $a0, 0x920
label_0x6ba168:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006ba168: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006ba16c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ba170: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ba174: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ba178: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ba17c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ba180: lq $s0, 0($sp)
    return;                                                     // 0x006ba184: jr $ra
    sp = sp + 0xa0;                                             // 0x006ba188: addiu $sp, $sp, 0xa0
}