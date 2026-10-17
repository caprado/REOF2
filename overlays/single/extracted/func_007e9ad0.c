void func_007e9ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x007e9ad0: addiu $sp, $sp, -0xa0
    v0 = 1;                                                     // 0x007e9ad4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e9ad8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e9adc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e9ae0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e9ae4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e9ae8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e9aec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e9af0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007e9af4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007e9af8: sq $s0, 0($sp)
    s1 = -1;                                                    // 0x007e9afc: addiu $s1, $zero, -1
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x007e9b00: lbu $v1, 3($a0)
    s0 = 0x48 << 16;                                            // 0x007e9b04: lui $s0, 0x48
    if (v1 != v0) goto label_0x7e9b1c;                          // 0x007e9b08: bne $v1, $v0, 0x7e9b1c
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007e9b0c: addiu $s0, $s0, -0x42d0
    s4 = 0x48 << 16;                                            // 0x007e9b10: lui $s4, 0x48
    goto label_0x7e9b24;                                        // 0x007e9b14: b 0x7e9b24
    s4 = 0x0047df30;  // s4 + -0x20d0                           // 0x007e9b18: addiu $s4, $s4, -0x20d0
label_0x7e9b1c:
    s4 = 0x48 << 16;                                            // 0x007e9b1c: lui $s4, 0x48
    s4 = 0x0047ce30;  // s4 + -0x31d0                           // 0x007e9b20: addiu $s4, $s4, -0x31d0
label_0x7e9b24:
    a0 = s2;                                                    // 0x007e9b24: move $a0, $s2
    a1 = s2 + 0x38;                                             // 0x007e9b28: addiu $a1, $s2, 0x38
    func_007edc40();  // 7edc40                                 // 0x007e9b2c: jal 0x7edc40
    a2 = 0;                                                     // 0x007e9b30: move $a2, $zero
    *(uint8_t*)((s2) + 0x1028) = v0;                            // 0x007e9b34: sb $v0, 0x1028($s2)
    at = 0x31 << 16;                                            // 0x007e9b38: lui $at, 0x31
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007e9b3c: lhu $v1, 0x1e2($s2)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007e9b40: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x7e9c6c;                          // 0x007e9b44: bne $v1, $v0, 0x7e9c6c
    a1 = 0x80 << 16;                                            // 0x007e9b48: lui $a1, 0x80
    a0 = s2;                                                    // 0x007e9b4c: move $a0, $s2
    func_007d9b10();  // 7d9b10                                 // 0x007e9b50: jal 0x7d9b10
    a1 = 0x00805640;  // a1 + 0x5640                            // 0x007e9b54: addiu $a1, $a1, 0x5640
    g_0024b51c = v0;  // Global at 0x0024b51c (gp-0x5bd4)       // 0x007e9b58: sw $v0, -0x5bd4($gp)
    func_007eb760();  // 7eb760                                 // 0x007e9b5c: jal 0x7eb760
    a0 = s2;                                                    // 0x007e9b60: move $a0, $s2
    if (v0 != 0) goto label_0x7e9c3c;                           // 0x007e9b64: bnez $v0, 0x7e9c3c
    /* nop */                                                   // 0x007e9b68: nop 
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x007e9b6c: sw $zero, 0x90($sp)
    s3 = sp + 0x94;                                             // 0x007e9b70: addiu $s3, $sp, 0x94
    *(uint32_t*)(s3) = 0;                                       // 0x007e9b74: sw $zero, 0($s3)
    s6 = sp + 0x98;                                             // 0x007e9b78: addiu $s6, $sp, 0x98
    v0 = 0x42c8 << 16;                                          // 0x007e9b7c: lui $v0, 0x42c8
    *(uint32_t*)(s6) = v0;                                      // 0x007e9b80: sw $v0, 0($s6)
    func_00191d30();  // 191d30                                 // 0x007e9b84: jal 0x191d30
    a0 = *(uint16_t*)((s2) + 0x92);                             // 0x007e9b88: lhu $a0, 0x92($s2)
    FPU_F12 = FPU_F0;                                           // 0x007e9b8c: mov.s $f12, $f0
    func_00191970();  // 191970                                 // 0x007e9b90: jal 0x191970
    a0 = sp + 0x90;                                             // 0x007e9b94: addiu $a0, $sp, 0x90
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x007e9b98: lwc1 $f2, 0x38($s2)
    v0 = 0x4120 << 16;                                          // 0x007e9b9c: lui $v0, 0x4120
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x007e9ba0: lwc1 $f0, 0x90($sp)
    a0 = s2 + 0x38;                                             // 0x007e9ba4: addiu $a0, $s2, 0x38
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e9ba8: mtc1 $v0, $f1
    a1 = sp + 0x90;                                             // 0x007e9bac: addiu $a1, $sp, 0x90
    a3 = 0;                                                     // 0x007e9bb0: move $a3, $zero
    t0 = sp + 0x9c;                                             // 0x007e9bb4: addiu $t0, $sp, 0x9c
    v0 = 1 << 16;                                               // 0x007e9bb8: lui $v0, 1
    a2 = 0x0001ffff;  // v0 | 0xffff                            // 0x007e9bbc: ori $a2, $v0, 0xffff
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x007e9bc0: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x007e9bc4: swc1 $f0, 0x90($sp)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x007e9bc8: lwc1 $f2, 0x3c($s2)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x007e9bcc: lwc1 $f0, 0($s3)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x007e9bd0: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007e9bd4: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x007e9bd8: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x007e9bdc: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x007e9be0: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007e9be4: add.s $f0, $f0, $f1
    func_00549a00();  // 549a00                                 // 0x007e9be8: jal 0x549a00
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x007e9bec: swc1 $f0, 0($s6)
    if (v0 == 0) goto label_0x7e9c34;                           // 0x007e9bf0: beqz $v0, 0x7e9c34
    /* nop */                                                   // 0x007e9bf4: nop 
    v0 = *(int32_t*)((s2) + 0x10cc);                            // 0x007e9bf8: lw $v0, 0x10cc($s2)
    v0 = v0 + 1;                                                // 0x007e9bfc: addiu $v0, $v0, 1
    *(uint32_t*)((s2) + 0x10cc) = v0;                           // 0x007e9c00: sw $v0, 0x10cc($s2)
    v0 = *(int32_t*)((s2) + 0x10cc);                            // 0x007e9c04: lw $v0, 0x10cc($s2)
    v0 = ((unsigned)v0 < (unsigned)0x96) ? 1 : 0;               // 0x007e9c08: sltiu $v0, $v0, 0x96
    if (v0 != 0) goto label_0x7e9c40;                           // 0x007e9c0c: bnez $v0, 0x7e9c40
    a0 = s2;                                                    // 0x007e9c10: move $a0, $s2
    a1 = 0;                                                     // 0x007e9c14: move $a1, $zero
    func_007da650();  // 7da650                                 // 0x007e9c18: jal 0x7da650
    *(uint32_t*)((s2) + 0x10cc) = 0;                            // 0x007e9c1c: sw $zero, 0x10cc($s2)
    a0 = s2;                                                    // 0x007e9c20: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007e9c24: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007e9c28: move $a1, $zero
    goto label_0x7e9c44;                                        // 0x007e9c2c: b 0x7e9c44
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007e9c30: lbu $v1, 0x54b($s2)
label_0x7e9c34:
    goto label_0x7e9c40;                                        // 0x007e9c34: b 0x7e9c40
    *(uint32_t*)((s2) + 0x10cc) = 0;                            // 0x007e9c38: sw $zero, 0x10cc($s2)
label_0x7e9c3c:
    *(uint32_t*)((s2) + 0x10cc) = 0;                            // 0x007e9c3c: sw $zero, 0x10cc($s2)
label_0x7e9c40:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007e9c40: lbu $v1, 0x54b($s2)
label_0x7e9c44:
    v0 = 8;                                                     // 0x007e9c44: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x7e9c74;                          // 0x007e9c48: bne $v1, $v0, 0x7e9c74
    a0 = s2;                                                    // 0x007e9c4c: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007e9c50: jal 0x7da650
    a1 = 0;                                                     // 0x007e9c54: move $a1, $zero
    a0 = s2;                                                    // 0x007e9c58: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007e9c5c: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007e9c60: move $a1, $zero
    goto label_0x7e9c78;                                        // 0x007e9c64: b 0x7e9c78
    *(uint8_t*)((s2) + 0x10a1) = 0;                             // 0x007e9c68: sb $zero, 0x10a1($s2)
label_0x7e9c6c:
    g_0024b51c = 0;  // Global at 0x0024b51c (gp-0x5bd4)        // 0x007e9c6c: sw $zero, -0x5bd4($gp)
    *(uint32_t*)((s2) + 0x10cc) = 0;                            // 0x007e9c70: sw $zero, 0x10cc($s2)
label_0x7e9c74:
    *(uint8_t*)((s2) + 0x10a1) = 0;                             // 0x007e9c74: sb $zero, 0x10a1($s2)
label_0x7e9c78:
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007e9c78: lhu $v1, 0x1e2($s2)
    v0 = *(uint16_t*)((s4) + 0x1e2);                            // 0x007e9c7c: lhu $v0, 0x1e2($s4)
    if (v1 != v0) goto label_0x7e9cf0;                          // 0x007e9c80: bne $v1, $v0, 0x7e9cf0
    /* nop */                                                   // 0x007e9c84: nop 
    v0 = *(uint16_t*)((s2) + 0x10a8);                           // 0x007e9c88: lhu $v0, 0x10a8($s2)
    if (v0 != 0) goto label_0x7e9cf0;                           // 0x007e9c8c: bnez $v0, 0x7e9cf0
    /* nop */                                                   // 0x007e9c90: nop 
    v0 = *(uint16_t*)((s4) + 0x10a8);                           // 0x007e9c94: lhu $v0, 0x10a8($s4)
    if (v0 == 0) goto label_0x7e9ca8;                           // 0x007e9c98: beqz $v0, 0x7e9ca8
    v0 = 2;                                                     // 0x007e9c9c: addiu $v0, $zero, 2
    goto label_0x7e9cf0;                                        // 0x007e9ca0: b 0x7e9cf0
    *(uint8_t*)((s2) + 0x10a1) = v0;                            // 0x007e9ca4: sb $v0, 0x10a1($s2)
label_0x7e9ca8:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x007e9ca8: lbu $v1, 3($s2)
    a0 = 0x38 << 16;                                            // 0x007e9cac: lui $a0, 0x38
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x007e9cb0: lbu $v0, 3($s4)
    a0 = 0x00387890;  // a0 + 0x7890                            // 0x007e9cb4: addiu $a0, $a0, 0x7890
    a1 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007e9cb8: lbu $a1, 3($s0)
    v1 = v1 << 6;                                               // 0x007e9cbc: sll $v1, $v1, 6
    v0 = v0 << 6;                                               // 0x007e9cc0: sll $v0, $v0, 6
    v1 = a0 + v1;                                               // 0x007e9cc4: addu $v1, $a0, $v1
    a1 = a1 << 3;                                               // 0x007e9cc8: sll $a1, $a1, 3
    v0 = a0 + v0;                                               // 0x007e9ccc: addu $v0, $a0, $v0
    v1 = a1 + v1;                                               // 0x007e9cd0: addu $v1, $a1, $v1
    v0 = a1 + v0;                                               // 0x007e9cd4: addu $v0, $a1, $v0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x007e9cd8: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x007e9cdc: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e9ce0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e9cf0;                          // 0x007e9ce4: bc1t 0x7e9cf0
    v0 = 1;                                                     // 0x007e9ce8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0x10a1) = v0;                            // 0x007e9cec: sb $v0, 0x10a1($s2)
label_0x7e9cf0:
    v0 = *(uint8_t*)((s2) + 0x1094);                            // 0x007e9cf0: lbu $v0, 0x1094($s2)
    if (v0 != 0) goto label_0x7e9d10;                           // 0x007e9cf4: bnez $v0, 0x7e9d10
    a0 = sp + 0x80;                                             // 0x007e9cf8: addiu $a0, $sp, 0x80
    a1 = 0;                                                     // 0x007e9cfc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007e9d00: jal 0x107c70
    a2 = 8;                                                     // 0x007e9d04: addiu $a2, $zero, 8
    goto label_0x7e9d28;                                        // 0x007e9d08: b 0x7e9d28
    v0 = *(uint8_t*)((s2) + 0x1095);                            // 0x007e9d0c: lbu $v0, 0x1095($s2)
label_0x7e9d10:
    v0 = *(int32_t*)((s2) + 0x10d8);                            // 0x007e9d10: lw $v0, 0x10d8($s2)
    a0 = sp + 0x80;                                             // 0x007e9d14: addiu $a0, $sp, 0x80
    a2 = 8;                                                     // 0x007e9d18: addiu $a2, $zero, 8
    func_00107ab8();  // 107ab8                                 // 0x007e9d1c: jal 0x107ab8
    a1 = v0 + 0x28;                                             // 0x007e9d20: addiu $a1, $v0, 0x28
    v0 = *(uint8_t*)((s2) + 0x1095);                            // 0x007e9d24: lbu $v0, 0x1095($s2)
label_0x7e9d28:
    if (v0 != 0) goto label_0x7e9d44;                           // 0x007e9d28: bnez $v0, 0x7e9d44
    a0 = sp + 0x88;                                             // 0x007e9d2c: addiu $a0, $sp, 0x88
    a1 = 0;                                                     // 0x007e9d30: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007e9d34: jal 0x107c70
    a2 = 8;                                                     // 0x007e9d38: addiu $a2, $zero, 8
    goto label_0x7e9d5c;                                        // 0x007e9d3c: b 0x7e9d5c
    a1 = 0;                                                     // 0x007e9d40: move $a1, $zero
label_0x7e9d44:
    v0 = *(int32_t*)((s2) + 0x10d8);                            // 0x007e9d44: lw $v0, 0x10d8($s2)
    a0 = sp + 0x88;                                             // 0x007e9d48: addiu $a0, $sp, 0x88
    a2 = 8;                                                     // 0x007e9d4c: addiu $a2, $zero, 8
    func_00107ab8();  // 107ab8                                 // 0x007e9d50: jal 0x107ab8
    a1 = v0 + 0x30;                                             // 0x007e9d54: addiu $a1, $v0, 0x30
    a1 = 0;                                                     // 0x007e9d58: move $a1, $zero
label_0x7e9d5c:
    v0 = a1 + sp;                                               // 0x007e9d5c: addu $v0, $a1, $sp
label_0x7e9d60:
    v0 = v0 + 0x80;                                             // 0x007e9d60: addiu $v0, $v0, 0x80
    a0 = *(uint8_t*)((v0) + 8);                                 // 0x007e9d64: lbu $a0, 8($v0)
    v1 = *(uint8_t*)(v0);                                       // 0x007e9d68: lbu $v1, 0($v0)
    v0 = (v1 < a0) ? 1 : 0;                                     // 0x007e9d6c: slt $v0, $v1, $a0
    if (v0 != 0) goto label_0x7e9d84;                           // 0x007e9d70: bnez $v0, 0x7e9d84
    v0 = s2 + a1;                                               // 0x007e9d74: addu $v0, $s2, $a1
    v0 = s2 + a1;                                               // 0x007e9d78: addu $v0, $s2, $a1
    goto label_0x7e9d88;                                        // 0x007e9d7c: b 0x7e9d88
    *(uint8_t*)((v0) + 0x10ec) = v1;                            // 0x007e9d80: sb $v1, 0x10ec($v0)
label_0x7e9d84:
    *(uint8_t*)((v0) + 0x10ec) = a0;                            // 0x007e9d84: sb $a0, 0x10ec($v0)
label_0x7e9d88:
    a1 = a1 + 1;                                                // 0x007e9d88: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x007e9d8c: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x7e9d60;                           // 0x007e9d90: bnez $v0, 0x7e9d60
    v0 = a1 + sp;                                               // 0x007e9d94: addu $v0, $a1, $sp
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x007e9d98: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x007e9d9c: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e9dac;                           // 0x007e9da0: beqz $v0, 0x7e9dac
    v0 = 0x32;                                                  // 0x007e9da4: addiu $v0, $zero, 0x32
    *(uint8_t*)((s2) + 0x10ec) = v0;                            // 0x007e9da8: sb $v0, 0x10ec($s2)
label_0x7e9dac:
    a1 = *(uint8_t*)((s2) + 3);                                 // 0x007e9dac: lbu $a1, 3($s2)
    v0 = 0x5dc;                                                 // 0x007e9db0: addiu $v0, $zero, 0x5dc
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e9db4: mtc1 $v0, $f0
    a0 = 0x38 << 16;                                            // 0x007e9db8: lui $a0, 0x38
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x007e9dbc: lbu $v1, 3($s0)
    a0 = 0x00387890;  // a0 + 0x7890                            // 0x007e9dc0: addiu $a0, $a0, 0x7890
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e9dc4: cvt.s.w $f0, $f0
    v0 = a1 << 6;                                               // 0x007e9dc8: sll $v0, $a1, 6
    a0 = a0 + v0;                                               // 0x007e9dcc: addu $a0, $a0, $v0
    v0 = v1 << 3;                                               // 0x007e9dd0: sll $v0, $v1, 3
    v0 = v0 + a0;                                               // 0x007e9dd4: addu $v0, $v0, $a0
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x007e9dd8: lwc1 $f1, 0($v0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007e9ddc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7ea070;                         // 0x007e9de0: bc1f 0x7ea070
    /* nop */                                                   // 0x007e9de4: nop 
    v0 = *(uint16_t*)((s2) + 0x10a6);                           // 0x007e9de8: lhu $v0, 0x10a6($s2)
    if (v0 != 0) goto label_0x7ea070;                           // 0x007e9dec: bnez $v0, 0x7ea070
    /* nop */                                                   // 0x007e9df0: nop 
    v0 = *(uint8_t*)((s0) + 0x10a2);                            // 0x007e9df4: lbu $v0, 0x10a2($s0)
    if (v0 == 0) goto label_0x7ea070;                           // 0x007e9df8: beqz $v0, 0x7ea070
    /* nop */                                                   // 0x007e9dfc: nop 
    a0 = *(uint8_t*)((s0) + 0x1091);                            // 0x007e9e00: lbu $a0, 0x1091($s0)
    at = ((unsigned)a0 < (unsigned)0xc) ? 1 : 0;                // 0x007e9e04: sltiu $at, $a0, 0xc
    if (at == 0) goto label_0x7ea070;                           // 0x007e9e08: beqz $at, 0x7ea070
    v1 = 0x7f << 16;                                            // 0x007e9e0c: lui $v1, 0x7f
    v0 = a0 << 2;                                               // 0x007e9e10: sll $v0, $a0, 2
    v1 = 0x007f2b50;  // v1 + 0x2b50                            // 0x007e9e14: addiu $v1, $v1, 0x2b50
    v0 = v0 + v1;                                               // 0x007e9e18: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e9e1c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007e9e20: jr $v0
    /* nop */                                                   // 0x007e9e24: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x007e9e28: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x007e9e2c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7ea070;                           // 0x007e9e30: bnez $v0, 0x7ea070
    /* nop */                                                   // 0x007e9e34: nop 
    goto label_0x7ea070;                                        // 0x007e9e38: b 0x7ea070
    s1 = 0xa;                                                   // 0x007e9e3c: addiu $s1, $zero, 0xa
    v1 = *(uint8_t*)((s2) + 0x10a1);                            // 0x007e9e40: lbu $v1, 0x10a1($s2)
    v0 = 2;                                                     // 0x007e9e44: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7ea070;                          // 0x007e9e48: beq $v1, $v0, 0x7ea070
    /* nop */                                                   // 0x007e9e4c: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x007e9e50: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x007e9e54: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7ea070;                           // 0x007e9e58: bnez $v0, 0x7ea070
    /* nop */                                                   // 0x007e9e5c: nop 
    goto label_0x7ea070;                                        // 0x007e9e60: b 0x7ea070
    s1 = 0x12;                                                  // 0x007e9e64: addiu $s1, $zero, 0x12
    v0 = a0 + -8;                                               // 0x007e9e68: addiu $v0, $a0, -8
    if (a1 != v0) goto label_0x7ea070;                          // 0x007e9e6c: bne $a1, $v0, 0x7ea070
    v0 = 0x12c;                                                 // 0x007e9e70: addiu $v0, $zero, 0x12c
    *(uint16_t*)((s2) + 0x10a8) = v0;                           // 0x007e9e74: sh $v0, 0x10a8($s2)
    goto label_0x7ea070;                                        // 0x007e9e78: b 0x7ea070
    *(uint16_t*)((s4) + 0x10a8) = 0;                            // 0x007e9e7c: sh $zero, 0x10a8($s4)
    v1 = *(uint8_t*)((s2) + 0x10a1);                            // 0x007e9e80: lbu $v1, 0x10a1($s2)
    v0 = 2;                                                     // 0x007e9e84: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7ea070;                          // 0x007e9e88: beq $v1, $v0, 0x7ea070
    /* nop */                                                   // 0x007e9e8c: nop 
    if (v1 != 0) goto label_0x7e9efc;                           // 0x007e9e90: bnez $v1, 0x7e9efc
    v0 = 0x5a;                                                  // 0x007e9e94: addiu $v0, $zero, 0x5a
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x007e9e98: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x007e9e9c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7e9eac;                           // 0x007e9ea0: bnez $v0, 0x7e9eac
    a0 = s2;                                                    // 0x007e9ea4: move $a0, $s2
    s1 = 5;                                                     // 0x007e9ea8: addiu $s1, $zero, 5
label_0x7e9eac:
    a1 = s0;                                                    // 0x007e9eac: move $a1, $s0
    func_007ea580();  // 7ea580                                 // 0x007e9eb0: jal 0x7ea580
    a2 = 0;                                                     // 0x007e9eb4: move $a2, $zero
    if (v0 == 0) goto label_0x7e9ef8;                           // 0x007e9eb8: beqz $v0, 0x7e9ef8
    /* nop */                                                   // 0x007e9ebc: nop 
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007e9ec0: lbu $a1, 0xbb0($s2)
    v1 = 0x7f << 16;                                            // 0x007e9ec4: lui $v1, 0x7f
    v1 = 0x007f1310;  // v1 + 0x1310                            // 0x007e9ec8: addiu $v1, $v1, 0x1310
    v0 = 1;                                                     // 0x007e9ecc: addiu $v0, $zero, 1
    a0 = s2 + 0x10e4;                                           // 0x007e9ed0: addiu $a0, $s2, 0x10e4
    a2 = 8;                                                     // 0x007e9ed4: addiu $a2, $zero, 8
    a1 = a1 << 1;                                               // 0x007e9ed8: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x007e9edc: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x007e9ee0: lhu $v1, 0($v1)
    *(uint16_t*)((s2) + 0x10a4) = v1;                           // 0x007e9ee4: sh $v1, 0x10a4($s2)
    *(uint8_t*)((s2) + 0x10a3) = v0;                            // 0x007e9ee8: sb $v0, 0x10a3($s2)
    v0 = *(int32_t*)((s2) + 0x10d8);                            // 0x007e9eec: lw $v0, 0x10d8($s2)
    func_00107ab8();  // 107ab8                                 // 0x007e9ef0: jal 0x107ab8
    a1 = v0 + 8;                                                // 0x007e9ef4: addiu $a1, $v0, 8
label_0x7e9ef8:
    v0 = 0x5a;                                                  // 0x007e9ef8: addiu $v0, $zero, 0x5a
label_0x7e9efc:
    goto label_0x7ea070;                                        // 0x007e9efc: b 0x7ea070
    *(uint16_t*)((s2) + 0x10a6) = v0;                           // 0x007e9f00: sh $v0, 0x10a6($s2)
    v0 = *(uint8_t*)((s2) + 0x10a1);                            // 0x007e9f04: lbu $v0, 0x10a1($s2)
    a2 = 2;                                                     // 0x007e9f08: addiu $a2, $zero, 2
    if (v0 == a2) goto label_0x7ea070;                          // 0x007e9f0c: beq $v0, $a2, 0x7ea070
    /* nop */                                                   // 0x007e9f10: nop 
    if (v0 != 0) goto label_0x7e9f68;                           // 0x007e9f14: bnez $v0, 0x7e9f68
    a0 = s2;                                                    // 0x007e9f18: move $a0, $s2
    a1 = s0;                                                    // 0x007e9f1c: move $a1, $s0
    func_007ea580();  // 7ea580                                 // 0x007e9f20: jal 0x7ea580
    s1 = 6;                                                     // 0x007e9f24: addiu $s1, $zero, 6
    if (v0 == 0) goto label_0x7e9f68;                           // 0x007e9f28: beqz $v0, 0x7e9f68
    /* nop */                                                   // 0x007e9f2c: nop 
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007e9f30: lbu $a1, 0xbb0($s2)
    v1 = 0x7f << 16;                                            // 0x007e9f34: lui $v1, 0x7f
    v1 = 0x007f1310;  // v1 + 0x1310                            // 0x007e9f38: addiu $v1, $v1, 0x1310
    v0 = 1;                                                     // 0x007e9f3c: addiu $v0, $zero, 1
    a0 = s2 + 0x10e4;                                           // 0x007e9f40: addiu $a0, $s2, 0x10e4
    a2 = 8;                                                     // 0x007e9f44: addiu $a2, $zero, 8
    a1 = a1 << 1;                                               // 0x007e9f48: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x007e9f4c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x007e9f50: lhu $v1, 0($v1)
    *(uint16_t*)((s2) + 0x10a4) = v1;                           // 0x007e9f54: sh $v1, 0x10a4($s2)
    *(uint8_t*)((s2) + 0x10a3) = v0;                            // 0x007e9f58: sb $v0, 0x10a3($s2)
    v0 = *(int32_t*)((s2) + 0x10d8);                            // 0x007e9f5c: lw $v0, 0x10d8($s2)
    func_00107ab8();  // 107ab8                                 // 0x007e9f60: jal 0x107ab8
    a1 = v0 + 0x18;                                             // 0x007e9f64: addiu $a1, $v0, 0x18
label_0x7e9f68:
    v0 = 0x5a;                                                  // 0x007e9f68: addiu $v0, $zero, 0x5a
    goto label_0x7ea070;                                        // 0x007e9f6c: b 0x7ea070
    *(uint16_t*)((s2) + 0x10a6) = v0;                           // 0x007e9f70: sh $v0, 0x10a6($s2)
    v1 = *(uint8_t*)((s2) + 0x10a1);                            // 0x007e9f74: lbu $v1, 0x10a1($s2)
    v0 = 2;                                                     // 0x007e9f78: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7ea070;                          // 0x007e9f7c: beq $v1, $v0, 0x7ea070
    /* nop */                                                   // 0x007e9f80: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x007e9f84: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x007e9f88: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7e9f98;                           // 0x007e9f8c: bnez $v0, 0x7e9f98
    a0 = s2;                                                    // 0x007e9f90: move $a0, $s2
    s1 = 7;                                                     // 0x007e9f94: addiu $s1, $zero, 7
label_0x7e9f98:
    a1 = s0;                                                    // 0x007e9f98: move $a1, $s0
    func_007ea580();  // 7ea580                                 // 0x007e9f9c: jal 0x7ea580
    a2 = 1;                                                     // 0x007e9fa0: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x7e9fe4;                           // 0x007e9fa4: beqz $v0, 0x7e9fe4
    /* nop */                                                   // 0x007e9fa8: nop 
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007e9fac: lbu $a1, 0xbb0($s2)
    v1 = 0x7f << 16;                                            // 0x007e9fb0: lui $v1, 0x7f
    v1 = 0x007f1310;  // v1 + 0x1310                            // 0x007e9fb4: addiu $v1, $v1, 0x1310
    v0 = 1;                                                     // 0x007e9fb8: addiu $v0, $zero, 1
    a0 = s2 + 0x10e4;                                           // 0x007e9fbc: addiu $a0, $s2, 0x10e4
    a2 = 8;                                                     // 0x007e9fc0: addiu $a2, $zero, 8
    a1 = a1 << 1;                                               // 0x007e9fc4: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x007e9fc8: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x007e9fcc: lhu $v1, 0($v1)
    *(uint16_t*)((s2) + 0x10a4) = v1;                           // 0x007e9fd0: sh $v1, 0x10a4($s2)
    *(uint8_t*)((s2) + 0x10a3) = v0;                            // 0x007e9fd4: sb $v0, 0x10a3($s2)
    v0 = *(int32_t*)((s2) + 0x10d8);                            // 0x007e9fd8: lw $v0, 0x10d8($s2)
    func_00107ab8();  // 107ab8                                 // 0x007e9fdc: jal 0x107ab8
    a1 = v0 + 0x10;                                             // 0x007e9fe0: addiu $a1, $v0, 0x10
label_0x7e9fe4:
    v0 = 0x5a;                                                  // 0x007e9fe4: addiu $v0, $zero, 0x5a
    goto label_0x7ea070;                                        // 0x007e9fe8: b 0x7ea070
    *(uint16_t*)((s2) + 0x10a6) = v0;                           // 0x007e9fec: sh $v0, 0x10a6($s2)
    v1 = *(uint8_t*)((s2) + 0x10a1);                            // 0x007e9ff0: lbu $v1, 0x10a1($s2)
    v0 = 2;                                                     // 0x007e9ff4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7ea070;                          // 0x007e9ff8: beq $v1, $v0, 0x7ea070
    /* nop */                                                   // 0x007e9ffc: nop 
    if (v1 != 0) goto label_0x7ea06c;                           // 0x007ea000: bnez $v1, 0x7ea06c
    v0 = 0x5a;                                                  // 0x007ea004: addiu $v0, $zero, 0x5a
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x007ea008: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x007ea00c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x7ea01c;                           // 0x007ea010: bnez $v0, 0x7ea01c
    a0 = s2;                                                    // 0x007ea014: move $a0, $s2
    s1 = 8;                                                     // 0x007ea018: addiu $s1, $zero, 8
label_0x7ea01c:
    a1 = s0;                                                    // 0x007ea01c: move $a1, $s0
    func_007ea580();  // 7ea580                                 // 0x007ea020: jal 0x7ea580
    a2 = 3;                                                     // 0x007ea024: addiu $a2, $zero, 3
    if (v0 == 0) goto label_0x7ea068;                           // 0x007ea028: beqz $v0, 0x7ea068
    /* nop */                                                   // 0x007ea02c: nop 
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007ea030: lbu $a1, 0xbb0($s2)
    v1 = 0x7f << 16;                                            // 0x007ea034: lui $v1, 0x7f
    v1 = 0x007f1310;  // v1 + 0x1310                            // 0x007ea038: addiu $v1, $v1, 0x1310
    v0 = 1;                                                     // 0x007ea03c: addiu $v0, $zero, 1
    a0 = s2 + 0x10e4;                                           // 0x007ea040: addiu $a0, $s2, 0x10e4
    a2 = 8;                                                     // 0x007ea044: addiu $a2, $zero, 8
    a1 = a1 << 1;                                               // 0x007ea048: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x007ea04c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x007ea050: lhu $v1, 0($v1)
    *(uint16_t*)((s2) + 0x10a4) = v1;                           // 0x007ea054: sh $v1, 0x10a4($s2)
    *(uint8_t*)((s2) + 0x10a3) = v0;                            // 0x007ea058: sb $v0, 0x10a3($s2)
    v0 = *(int32_t*)((s2) + 0x10d8);                            // 0x007ea05c: lw $v0, 0x10d8($s2)
    func_00107ab8();  // 107ab8                                 // 0x007ea060: jal 0x107ab8
    a1 = v0 + 0x20;                                             // 0x007ea064: addiu $a1, $v0, 0x20
label_0x7ea068:
    v0 = 0x5a;                                                  // 0x007ea068: addiu $v0, $zero, 0x5a
label_0x7ea06c:
    *(uint16_t*)((s2) + 0x10a6) = v0;                           // 0x007ea06c: sh $v0, 0x10a6($s2)
label_0x7ea070:
    v0 = *(uint16_t*)((s2) + 0x10a4);                           // 0x007ea070: lhu $v0, 0x10a4($s2)
    if (v0 != 0) goto label_0x7ea088;                           // 0x007ea074: bnez $v0, 0x7ea088
    a0 = s2 + 0x10e4;                                           // 0x007ea078: addiu $a0, $s2, 0x10e4
    a1 = 0;                                                     // 0x007ea07c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007ea080: jal 0x107c70
    a2 = 8;                                                     // 0x007ea084: addiu $a2, $zero, 8
label_0x7ea088:
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x007ea088: lbu $a0, 3($s2)
    v0 = 0x38 << 16;                                            // 0x007ea08c: lui $v0, 0x38
    v0 = 0x00385860;  // v0 + 0x5860                            // 0x007ea090: addiu $v0, $v0, 0x5860
    t6 = 0;                                                     // 0x007ea094: move $t6, $zero
    a1 = 0;                                                     // 0x007ea098: move $a1, $zero
    t4 = 0xff;                                                  // 0x007ea09c: addiu $t4, $zero, 0xff
    v1 = a0 << 2;                                               // 0x007ea0a0: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x007ea0a4: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x007ea0a8: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x007ea0ac: addu $v1, $a0, $v1
    v1 = v1 << 1;                                               // 0x007ea0b0: sll $v1, $v1, 1
    goto label_0x7ea0c4;                                        // 0x007ea0b4: b 0x7ea0c4
    v1 = v0 + v1;                                               // 0x007ea0b8: addu $v1, $v0, $v1
label_0x7ea0bc:
    t6 = t6 + 1;                                                // 0x007ea0bc: addiu $t6, $t6, 1
    a1 = a1 + 1;                                                // 0x007ea0c0: addiu $a1, $a1, 1
label_0x7ea0c4:
    v0 = v1 + a1;                                               // 0x007ea0c4: addu $v0, $v1, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x007ea0c8: lbu $v0, 0($v0)
    /* nop */                                                   // 0x007ea0cc: nop 
    if (v0 != t4) goto label_0x7ea0bc;                          // 0x007ea0d0: bne $v0, $t4, 0x7ea0bc
    /* nop */                                                   // 0x007ea0d4: nop 
    t1 = *(uint8_t*)((s2) + 0x109e);                            // 0x007ea0d8: lbu $t1, 0x109e($s2)
    v0 = 0x7f << 16;                                            // 0x007ea0dc: lui $v0, 0x7f
    a3 = 0x38 << 16;                                            // 0x007ea0e0: lui $a3, 0x38
    a1 = 0x40 << 16;                                            // 0x007ea0e4: lui $a1, 0x40
    a0 = 0x38 << 16;                                            // 0x007ea0e8: lui $a0, 0x38
    v1 = 0x7f << 16;                                            // 0x007ea0ec: lui $v1, 0x7f
    t5 = 3;                                                     // 0x007ea0f0: addiu $t5, $zero, 3
    t0 = 0;                                                     // 0x007ea0f4: move $t0, $zero
    v0 = 0x007f15b0;  // v0 + 0x15b0                            // 0x007ea0f8: addiu $v0, $v0, 0x15b0
    a3 = 0x00385860;  // a3 + 0x5860                            // 0x007ea0fc: addiu $a3, $a3, 0x5860
    a2 = 0xdb0;                                                 // 0x007ea100: addiu $a2, $zero, 0xdb0
    a1 = 0x00403db0;  // a1 + 0x3db0                            // 0x007ea104: addiu $a1, $a1, 0x3db0
    *(uint8_t*)((s2) + 0x109f) = t1;                            // 0x007ea108: sb $t1, 0x109f($s2)
    a0 = 0x00386c10;  // a0 + 0x6c10                            // 0x007ea10c: addiu $a0, $a0, 0x6c10
    v1 = 0x007ef7c0;  // v1 + -0x840                            // 0x007ea110: addiu $v1, $v1, -0x840
    goto label_0x7ea224;                                        // 0x007ea114: b 0x7ea224
    *(uint8_t*)((s2) + 0x109e) = t6;                            // 0x007ea118: sb $t6, 0x109e($s2)
label_0x7ea11c:
    t2 = *(uint8_t*)((s2) + 3);                                 // 0x007ea11c: lbu $t2, 3($s2)
    t1 = t2 << 2;                                               // 0x007ea120: sll $t1, $t2, 2
    t2 = t1 + t2;                                               // 0x007ea124: addu $t2, $t1, $t2
    t1 = t2 << 2;                                               // 0x007ea128: sll $t1, $t2, 2
    t1 = t2 + t1;                                               // 0x007ea12c: addu $t1, $t2, $t1
    t2 = t1 << 1;                                               // 0x007ea130: sll $t2, $t1, 1
    t1 = t1 << 4;                                               // 0x007ea134: sll $t1, $t1, 4
    t2 = a3 + t2;                                               // 0x007ea138: addu $t2, $a3, $t2
    t7 = a0 + t1;                                               // 0x007ea13c: addu $t7, $a0, $t1
    t1 = t0 + t2;                                               // 0x007ea140: addu $t1, $t0, $t2
    t1 = *(uint8_t*)(t1);                                       // 0x007ea144: lbu $t1, 0($t1)
    t2 = lo = (uint64_t)t1 * a2; hi = high32;                   // 0x007ea148: mult $t2, $t1, $a2
    t2 = a1 + t2;                                               // 0x007ea14c: addu $t2, $a1, $t2
    s3 = *(uint8_t*)((t2) + 6);                                 // 0x007ea150: lbu $s3, 6($t2)
    t3 = *(uint8_t*)((t2) + 3);                                 // 0x007ea154: lbu $t3, 3($t2)
    s3 = s3 << 3;                                               // 0x007ea158: sll $s3, $s3, 3
    s6 = s3 + t7;                                               // 0x007ea15c: addu $s6, $s3, $t7
    t3 = v1 + t3;                                               // 0x007ea160: addu $t3, $v1, $t3
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x007ea164: lwc1 $f0, 0($s6)
    s3 = *(uint8_t*)(t3);                                       // 0x007ea168: lbu $s3, 0($t3)
    t7 = *(uint8_t*)((s6) + 6);                                 // 0x007ea16c: lbu $t7, 6($s6)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007ea170: cvt.w.s $f0, $f0
    t3 = FPU_F0;  // move from FPU (bit copy)                   // 0x007ea174: mfc1 $t3, $f0
    if (t7 != 0) goto label_0x7ea220;                           // 0x007ea178: bnez $t7, 0x7ea220
    /* nop */                                                   // 0x007ea17c: nop 
    t7 = *(uint8_t*)((s6) + 7);                                 // 0x007ea180: lbu $t7, 7($s6)
    if (t7 != 0) goto label_0x7ea220;                           // 0x007ea184: bnez $t7, 0x7ea220
    /* nop */                                                   // 0x007ea188: nop 
    t2 = *(int32_t*)((t2) + 0xcb0);                             // 0x007ea18c: lw $t2, 0xcb0($t2)
    t2 = t2 & 0x200;                                            // 0x007ea190: andi $t2, $t2, 0x200
    if (t2 != 0) goto label_0x7ea220;                           // 0x007ea194: bnez $t2, 0x7ea220
    /* nop */                                                   // 0x007ea198: nop 
    t2 = s3 << 2;                                               // 0x007ea19c: sll $t2, $s3, 2
    t7 = 0;                                                     // 0x007ea1a0: move $t7, $zero
    goto label_0x7ea214;                                        // 0x007ea1a4: b 0x7ea214
    t2 = v0 + t2;                                               // 0x007ea1a8: addu $t2, $v0, $t2
label_0x7ea1ac:
    s6 = *(int8_t*)(s3);                                        // 0x007ea1ac: lb $s6, 0($s3)
    s3 = s6 << 2;                                               // 0x007ea1b0: sll $s3, $s6, 2
    s6 = s3 + s6;                                               // 0x007ea1b4: addu $s6, $s3, $s6
    s3 = s6 << 2;                                               // 0x007ea1b8: sll $s3, $s6, 2
    s3 = s6 + s3;                                               // 0x007ea1bc: addu $s3, $s6, $s3
    s3 = s3 << 2;                                               // 0x007ea1c0: sll $s3, $s3, 2
    at = (t3 < s3) ? 1 : 0;                                     // 0x007ea1c4: slt $at, $t3, $s3
    if (at == 0) goto label_0x7ea210;                           // 0x007ea1c8: beqz $at, 0x7ea210
    at = (t7 < t5) ? 1 : 0;                                     // 0x007ea1cc: slt $at, $t7, $t5
    if (at == 0) goto label_0x7ea1e8;                           // 0x007ea1d0: beqz $at, 0x7ea1e8
    /* nop */                                                   // 0x007ea1d4: nop 
    s5 = *(int8_t*)((t2) + 3);                                  // 0x007ea1d8: lb $s5, 3($t2)
    t5 = t7;                                                    // 0x007ea1dc: move $t5, $t7
    goto label_0x7ea220;                                        // 0x007ea1e0: b 0x7ea220
    t4 = t1 & 0xff;                                             // 0x007ea1e4: andi $t4, $t1, 0xff
label_0x7ea1e8:
    if (t5 != t7) goto label_0x7ea220;                          // 0x007ea1e8: bne $t5, $t7, 0x7ea220
    /* nop */                                                   // 0x007ea1ec: nop 
    t2 = *(int8_t*)((t2) + 3);                                  // 0x007ea1f0: lb $t2, 3($t2)
    at = (s5 < t2) ? 1 : 0;                                     // 0x007ea1f4: slt $at, $s5, $t2
    if (at == 0) goto label_0x7ea220;                           // 0x007ea1f8: beqz $at, 0x7ea220
    /* nop */                                                   // 0x007ea1fc: nop 
    t5 = t7;                                                    // 0x007ea200: move $t5, $t7
    t4 = t1 & 0xff;                                             // 0x007ea204: andi $t4, $t1, 0xff
    goto label_0x7ea220;                                        // 0x007ea208: b 0x7ea220
    s5 = t2;                                                    // 0x007ea20c: move $s5, $t2
label_0x7ea210:
    t7 = t7 + 1;                                                // 0x007ea210: addiu $t7, $t7, 1
label_0x7ea214:
    s3 = (t7 < 3) ? 1 : 0;                                      // 0x007ea214: slti $s3, $t7, 3
    if (s3 != 0) goto label_0x7ea1ac;                           // 0x007ea218: bnez $s3, 0x7ea1ac
    s3 = t2 + t7;                                               // 0x007ea21c: addu $s3, $t2, $t7
label_0x7ea220:
    t0 = t0 + 1;                                                // 0x007ea220: addiu $t0, $t0, 1
label_0x7ea224:
    t1 = (t0 < t6) ? 1 : 0;                                     // 0x007ea224: slt $t1, $t0, $t6
    if (t1 != 0) goto label_0x7ea11c;                           // 0x007ea228: bnez $t1, 0x7ea11c
    /* nop */                                                   // 0x007ea22c: nop 
    v0 = *(uint8_t*)((s2) + 0x1088);                            // 0x007ea230: lbu $v0, 0x1088($s2)
    a0 = s2 + 0x10f4;                                           // 0x007ea234: addiu $a0, $s2, 0x10f4
    a1 = 0;                                                     // 0x007ea238: move $a1, $zero
    a2 = 8;                                                     // 0x007ea23c: addiu $a2, $zero, 8
    *(uint8_t*)((s2) + 0x1089) = v0;                            // 0x007ea240: sb $v0, 0x1089($s2)
    *(uint8_t*)((s2) + 0x108a) = t4;                            // 0x007ea244: sb $t4, 0x108a($s2)
    func_00107c70();  // 107c70                                 // 0x007ea248: jal 0x107c70
    *(uint8_t*)((s2) + 0x1088) = t5;                            // 0x007ea24c: sb $t5, 0x1088($s2)
    a2 = 0;                                                     // 0x007ea250: move $a2, $zero
label_0x7ea254:
    a3 = s2 + a2;                                               // 0x007ea254: addu $a3, $s2, $a2
    a1 = *(uint8_t*)((a3) + 0x10f4);                            // 0x007ea258: lbu $a1, 0x10f4($a3)
    a2 = a2 + 1;                                                // 0x007ea25c: addiu $a2, $a2, 1
    a0 = *(uint8_t*)((a3) + 0x10dc);                            // 0x007ea260: lbu $a0, 0x10dc($a3)
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x007ea264: slti $v1, $a2, 8
    a0 = a1 + a0;                                               // 0x007ea268: addu $a0, $a1, $a0
    *(uint8_t*)((a3) + 0x10f4) = a0;                            // 0x007ea26c: sb $a0, 0x10f4($a3)
    a1 = *(uint8_t*)((a3) + 0x10f4);                            // 0x007ea270: lbu $a1, 0x10f4($a3)
    a0 = *(uint8_t*)((a3) + 0x10e4);                            // 0x007ea274: lbu $a0, 0x10e4($a3)
    a0 = a1 + a0;                                               // 0x007ea278: addu $a0, $a1, $a0
    *(uint8_t*)((a3) + 0x10f4) = a0;                            // 0x007ea27c: sb $a0, 0x10f4($a3)
    a1 = *(uint8_t*)((a3) + 0x10f4);                            // 0x007ea280: lbu $a1, 0x10f4($a3)
    a0 = *(uint8_t*)((a3) + 0x10ec);                            // 0x007ea284: lbu $a0, 0x10ec($a3)
    a0 = a1 + a0;                                               // 0x007ea288: addu $a0, $a1, $a0
    if (v1 != 0) goto label_0x7ea254;                           // 0x007ea28c: bnez $v1, 0x7ea254
    *(uint8_t*)((a3) + 0x10f4) = a0;                            // 0x007ea290: sb $a0, 0x10f4($a3)
    a2 = *(uint8_t*)((s2) + 0x1088);                            // 0x007ea294: lbu $a2, 0x1088($s2)
    a0 = 0x0024ab60;  // gp-0x6590                              // 0x007ea298: addiu $a0, $gp, -0x6590
    a1 = *(uint8_t*)((s2) + 0x10f7);                            // 0x007ea29c: lbu $a1, 0x10f7($s2)
    v1 = -1;                                                    // 0x007ea2a0: addiu $v1, $zero, -1
    a0 = a0 + a2;                                               // 0x007ea2a4: addu $a0, $a0, $a2
    a0 = *(uint8_t*)(a0);                                       // 0x007ea2a8: lbu $a0, 0($a0)
    a0 = a1 + a0;                                               // 0x007ea2ac: addu $a0, $a1, $a0
    *(uint8_t*)((s2) + 0x10f7) = a0;                            // 0x007ea2b0: sb $a0, 0x10f7($s2)
    a0 = *(int32_t*)((s2) + 0x10c4);                            // 0x007ea2b4: lw $a0, 0x10c4($s2)
    if (a0 == v1) goto label_0x7ea2f0;                          // 0x007ea2b8: beq $a0, $v1, 0x7ea2f0
    /* nop */                                                   // 0x007ea2bc: nop 
    a1 = *(uint16_t*)((s2) + 0x10c8);                           // 0x007ea2c0: lhu $a1, 0x10c8($s2)
    func_005c5e00();  // 5c5e00                                 // 0x007ea2c4: jal 0x5c5e00
    a0 = s2;                                                    // 0x007ea2c8: move $a0, $s2
    v1 = v0 & 0xff;                                             // 0x007ea2cc: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x7ea2e0;                           // 0x007ea2d0: bnez $v1, 0x7ea2e0
    v1 = -1;                                                    // 0x007ea2d4: addiu $v1, $zero, -1
    goto label_0x7ea2f0;                                        // 0x007ea2d8: b 0x7ea2f0
    *(uint32_t*)((s2) + 0x10c4) = v1;                           // 0x007ea2dc: sw $v1, 0x10c4($s2)
label_0x7ea2e0:
    v1 = *(int32_t*)((s2) + 0x10c4);                            // 0x007ea2e0: lw $v1, 0x10c4($s2)
    a0 = 0xff;                                                  // 0x007ea2e4: addiu $a0, $zero, 0xff
    v1 = v1 + s2;                                               // 0x007ea2e8: addu $v1, $v1, $s2
    *(uint8_t*)((v1) + 0x10f4) = a0;                            // 0x007ea2ec: sb $a0, 0x10f4($v1)
label_0x7ea2f0:
    v1 = *(uint16_t*)((s2) + 0x10ba);                           // 0x007ea2f0: lhu $v1, 0x10ba($s2)
    v1 = v1 & 0x10;                                             // 0x007ea2f4: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x7ea308;                           // 0x007ea2f8: beqz $v1, 0x7ea308
    /* nop */                                                   // 0x007ea2fc: nop 
    goto label_0x7ea36c;                                        // 0x007ea300: b 0x7ea36c
    *(uint8_t*)((s2) + 0x10a0) = 0;                             // 0x007ea304: sb $zero, 0x10a0($s2)
label_0x7ea308:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x007ea308: lbu $a0, 0x54b($s0)
    v1 = 0x15;                                                  // 0x007ea30c: addiu $v1, $zero, 0x15
    if (a0 != v1) goto label_0x7ea368;                          // 0x007ea310: bne $a0, $v1, 0x7ea368
    /* nop */                                                   // 0x007ea314: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x007ea318: lbu $a0, 0xa($s0)
    v1 = 0xa;                                                   // 0x007ea31c: addiu $v1, $zero, 0xa
    if (a0 != v1) goto label_0x7ea368;                          // 0x007ea320: bne $a0, $v1, 0x7ea368
    /* nop */                                                   // 0x007ea324: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007ea328: lhu $a0, 0x1e2($s0)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ea32c: lhu $v1, 0x1e2($s2)
    if (a0 != v1) goto label_0x7ea368;                          // 0x007ea330: bne $a0, $v1, 0x7ea368
    /* nop */                                                   // 0x007ea334: nop 
    v1 = *(uint8_t*)((s2) + 0x10a1);                            // 0x007ea338: lbu $v1, 0x10a1($s2)
    if (v1 != 0) goto label_0x7ea36c;                           // 0x007ea33c: bnez $v1, 0x7ea36c
    /* nop */                                                   // 0x007ea340: nop 
    a0 = *(uint16_t*)((s4) + 0x1010);                           // 0x007ea344: lhu $a0, 0x1010($s4)
    v1 = 0xb;                                                   // 0x007ea348: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x7ea36c;                          // 0x007ea34c: beq $a0, $v1, 0x7ea36c
    /* nop */                                                   // 0x007ea350: nop 
    v1 = *(uint8_t*)((s2) + 0x10a0);                            // 0x007ea354: lbu $v1, 0x10a0($s2)
    if (v1 != 0) goto label_0x7ea36c;                           // 0x007ea358: bnez $v1, 0x7ea36c
    v1 = 1;                                                     // 0x007ea35c: addiu $v1, $zero, 1
    goto label_0x7ea36c;                                        // 0x007ea360: b 0x7ea36c
    *(uint8_t*)((s2) + 0x10a0) = v1;                            // 0x007ea364: sb $v1, 0x10a0($s2)
label_0x7ea368:
    *(uint8_t*)((s2) + 0x10a0) = 0;                             // 0x007ea368: sb $zero, 0x10a0($s2)
label_0x7ea36c:
    v1 = *(uint16_t*)((s2) + 0x108e);                           // 0x007ea36c: lhu $v1, 0x108e($s2)
    if (v1 == 0) goto label_0x7ea384;                           // 0x007ea370: beqz $v1, 0x7ea384
    a0 = 0x3c;                                                  // 0x007ea374: addiu $a0, $zero, 0x3c
    v1 = v1 + -1;                                               // 0x007ea378: addiu $v1, $v1, -1
    goto label_0x7ea394;                                        // 0x007ea37c: b 0x7ea394
    *(uint16_t*)((s2) + 0x108e) = v1;                           // 0x007ea380: sh $v1, 0x108e($s2)
label_0x7ea384:
    v1 = -1;                                                    // 0x007ea384: addiu $v1, $zero, -1
    if (s1 != v1) goto label_0x7ea394;                          // 0x007ea388: bne $s1, $v1, 0x7ea394
    *(uint16_t*)((s2) + 0x108e) = a0;                           // 0x007ea38c: sh $a0, 0x108e($s2)
    s1 = 9;                                                     // 0x007ea390: addiu $s1, $zero, 9
label_0x7ea394:
    a0 = *(int32_t*)((s2) + 0xbbc);                             // 0x007ea394: lw $a0, 0xbbc($s2)
    v1 = 0x20 << 16;                                            // 0x007ea398: lui $v1, 0x20
    v1 = a0 & v1;                                               // 0x007ea39c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x7ea3ac;                           // 0x007ea3a0: beqz $v1, 0x7ea3ac
    v1 = 0x40 << 16;                                            // 0x007ea3a4: lui $v1, 0x40
    s1 = 0;                                                     // 0x007ea3a8: move $s1, $zero
label_0x7ea3ac:
    v1 = a0 & v1;                                               // 0x007ea3ac: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x7ea3bc;                           // 0x007ea3b0: beqz $v1, 0x7ea3bc
    /* nop */                                                   // 0x007ea3b4: nop 
    s1 = 1;                                                     // 0x007ea3b8: addiu $s1, $zero, 1
label_0x7ea3bc:
    a0 = *(uint8_t*)((s2) + 0x54b);                             // 0x007ea3bc: lbu $a0, 0x54b($s2)
    v1 = 0xb0;                                                  // 0x007ea3c0: addiu $v1, $zero, 0xb0
    if (a0 != v1) goto label_0x7ea3f4;                          // 0x007ea3c4: bne $a0, $v1, 0x7ea3f4
    v1 = -1;                                                    // 0x007ea3c8: addiu $v1, $zero, -1
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x007ea3cc: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x007ea3d0: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x7ea3f0;                          // 0x007ea3d4: bne $a0, $v1, 0x7ea3f0
    /* nop */                                                   // 0x007ea3d8: nop 
    a0 = *(uint8_t*)((s2) + 0x1097);                            // 0x007ea3dc: lbu $a0, 0x1097($s2)
    v1 = 1;                                                     // 0x007ea3e0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7ea3f0;                          // 0x007ea3e4: bne $a0, $v1, 0x7ea3f0
    /* nop */                                                   // 0x007ea3e8: nop 
    s1 = 0x13;                                                  // 0x007ea3ec: addiu $s1, $zero, 0x13
label_0x7ea3f0:
    v1 = -1;                                                    // 0x007ea3f0: addiu $v1, $zero, -1
label_0x7ea3f4:
    if (s1 == v1) goto label_0x7ea404;                          // 0x007ea3f4: beq $s1, $v1, 0x7ea404
    a1 = s1;                                                    // 0x007ea3f8: move $a1, $s1
    func_007ea6f0();  // 7ea6f0                                 // 0x007ea3fc: jal 0x7ea6f0
    a0 = s2;                                                    // 0x007ea400: move $a0, $s2
label_0x7ea404:
    v1 = *(uint16_t*)((s2) + 0x10c0);                           // 0x007ea404: lhu $v1, 0x10c0($s2)
    if (v1 == 0) goto label_0x7ea444;                           // 0x007ea408: beqz $v1, 0x7ea444
    /* nop */                                                   // 0x007ea40c: nop 
    v1 = v1 + -1;                                               // 0x007ea410: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10c0) = v1;                           // 0x007ea414: sh $v1, 0x10c0($s2)
    v1 = *(uint16_t*)((s2) + 0x10c0);                           // 0x007ea418: lhu $v1, 0x10c0($s2)
    if (v1 != 0) goto label_0x7ea444;                           // 0x007ea41c: bnez $v1, 0x7ea444
    /* nop */                                                   // 0x007ea420: nop 
    v1 = *(uint8_t*)((s2) + 0x10bd);                            // 0x007ea424: lbu $v1, 0x10bd($s2)
    *(uint8_t*)((s2) + 0x10bc) = v1;                            // 0x007ea428: sb $v1, 0x10bc($s2)
    v1 = *(uint8_t*)((s2) + 0x10be);                            // 0x007ea42c: lbu $v1, 0x10be($s2)
    *(uint8_t*)((s2) + 0x10bd) = v1;                            // 0x007ea430: sb $v1, 0x10bd($s2)
    v1 = *(uint16_t*)((s2) + 0x10c2);                           // 0x007ea434: lhu $v1, 0x10c2($s2)
    *(uint16_t*)((s2) + 0x10c0) = v1;                           // 0x007ea438: sh $v1, 0x10c0($s2)
    *(uint8_t*)((s2) + 0x10be) = 0;                             // 0x007ea43c: sb $zero, 0x10be($s2)
    *(uint16_t*)((s2) + 0x10c2) = 0;                            // 0x007ea440: sh $zero, 0x10c2($s2)
label_0x7ea444:
    v1 = *(uint16_t*)((s2) + 0x10a4);                           // 0x007ea444: lhu $v1, 0x10a4($s2)
    if (v1 == 0) goto label_0x7ea45c;                           // 0x007ea448: beqz $v1, 0x7ea45c
    /* nop */                                                   // 0x007ea44c: nop 
    v1 = v1 + -1;                                               // 0x007ea450: addiu $v1, $v1, -1
    goto label_0x7ea460;                                        // 0x007ea454: b 0x7ea460
    *(uint16_t*)((s2) + 0x10a4) = v1;                           // 0x007ea458: sh $v1, 0x10a4($s2)
label_0x7ea45c:
    *(uint8_t*)((s2) + 0x10a3) = 0;                             // 0x007ea45c: sb $zero, 0x10a3($s2)
label_0x7ea460:
    v1 = *(uint16_t*)((s2) + 0x10a6);                           // 0x007ea460: lhu $v1, 0x10a6($s2)
    if (v1 == 0) goto label_0x7ea474;                           // 0x007ea464: beqz $v1, 0x7ea474
    /* nop */                                                   // 0x007ea468: nop 
    v1 = v1 + -1;                                               // 0x007ea46c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10a6) = v1;                           // 0x007ea470: sh $v1, 0x10a6($s2)
label_0x7ea474:
    v1 = *(uint16_t*)((s2) + 0x10a8);                           // 0x007ea474: lhu $v1, 0x10a8($s2)
    if (v1 == 0) goto label_0x7ea488;                           // 0x007ea478: beqz $v1, 0x7ea488
    /* nop */                                                   // 0x007ea47c: nop 
    v1 = v1 + -1;                                               // 0x007ea480: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10a8) = v1;                           // 0x007ea484: sh $v1, 0x10a8($s2)
label_0x7ea488:
    v1 = *(uint16_t*)((s2) + 0x10aa);                           // 0x007ea488: lhu $v1, 0x10aa($s2)
    if (v1 == 0) goto label_0x7ea49c;                           // 0x007ea48c: beqz $v1, 0x7ea49c
    /* nop */                                                   // 0x007ea490: nop 
    v1 = v1 + -1;                                               // 0x007ea494: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10aa) = v1;                           // 0x007ea498: sh $v1, 0x10aa($s2)
label_0x7ea49c:
    v1 = *(uint16_t*)((s2) + 0x10b4);                           // 0x007ea49c: lhu $v1, 0x10b4($s2)
    if (v1 == 0) goto label_0x7ea4b0;                           // 0x007ea4a0: beqz $v1, 0x7ea4b0
    /* nop */                                                   // 0x007ea4a4: nop 
    v1 = v1 + -1;                                               // 0x007ea4a8: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10b4) = v1;                           // 0x007ea4ac: sh $v1, 0x10b4($s2)
label_0x7ea4b0:
    v1 = *(uint16_t*)((s2) + 0x10b2);                           // 0x007ea4b0: lhu $v1, 0x10b2($s2)
    if (v1 == 0) goto label_0x7ea4c4;                           // 0x007ea4b4: beqz $v1, 0x7ea4c4
    /* nop */                                                   // 0x007ea4b8: nop 
    v1 = v1 + -1;                                               // 0x007ea4bc: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10b2) = v1;                           // 0x007ea4c0: sh $v1, 0x10b2($s2)
label_0x7ea4c4:
    v1 = *(uint16_t*)((s2) + 0x10b8);                           // 0x007ea4c4: lhu $v1, 0x10b8($s2)
    if (v1 == 0) goto label_0x7ea4d8;                           // 0x007ea4c8: beqz $v1, 0x7ea4d8
    /* nop */                                                   // 0x007ea4cc: nop 
    v1 = v1 + -1;                                               // 0x007ea4d0: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10b8) = v1;                           // 0x007ea4d4: sh $v1, 0x10b8($s2)
label_0x7ea4d8:
    v1 = *(uint16_t*)((s2) + 0x10d4);                           // 0x007ea4d8: lhu $v1, 0x10d4($s2)
    if (v1 == 0) goto label_0x7ea4ec;                           // 0x007ea4dc: beqz $v1, 0x7ea4ec
    /* nop */                                                   // 0x007ea4e0: nop 
    v1 = v1 + -1;                                               // 0x007ea4e4: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10d4) = v1;                           // 0x007ea4e8: sh $v1, 0x10d4($s2)
label_0x7ea4ec:
    v1 = *(uint16_t*)((s2) + 0x10d6);                           // 0x007ea4ec: lhu $v1, 0x10d6($s2)
    if (v1 == 0) goto label_0x7ea500;                           // 0x007ea4f0: beqz $v1, 0x7ea500
    /* nop */                                                   // 0x007ea4f4: nop 
    v1 = v1 + -1;                                               // 0x007ea4f8: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10d6) = v1;                           // 0x007ea4fc: sh $v1, 0x10d6($s2)
label_0x7ea500:
    v1 = *(uint16_t*)((s2) + 0x106e);                           // 0x007ea500: lhu $v1, 0x106e($s2)
    if (v1 == 0) goto label_0x7ea514;                           // 0x007ea504: beqz $v1, 0x7ea514
    /* nop */                                                   // 0x007ea508: nop 
    v1 = v1 + -1;                                               // 0x007ea50c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x106e) = v1;                           // 0x007ea510: sh $v1, 0x106e($s2)
label_0x7ea514:
    v1 = *(uint16_t*)((s2) + 0x108c);                           // 0x007ea514: lhu $v1, 0x108c($s2)
    if (v1 == 0) goto label_0x7ea528;                           // 0x007ea518: beqz $v1, 0x7ea528
    /* nop */                                                   // 0x007ea51c: nop 
    v1 = v1 + -1;                                               // 0x007ea520: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x108c) = v1;                           // 0x007ea524: sh $v1, 0x108c($s2)
label_0x7ea528:
    a0 = *(uint16_t*)((s2) + 0x109c);                           // 0x007ea528: lhu $a0, 0x109c($s2)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ea52c: lhu $v1, 0x1e2($s2)
    if (a0 == v1) goto label_0x7ea53c;                          // 0x007ea530: beq $a0, $v1, 0x7ea53c
    v1 = 0 | 0xffff;                                            // 0x007ea534: ori $v1, $zero, 0xffff
    *(uint16_t*)((s2) + 0x109c) = v1;                           // 0x007ea538: sh $v1, 0x109c($s2)
label_0x7ea53c:
    v1 = *(int32_t*)((s2) + 0x107c);                            // 0x007ea53c: lw $v1, 0x107c($s2)
    if (v1 == 0) goto label_0x7ea550;                           // 0x007ea540: beqz $v1, 0x7ea550
    /* nop */                                                   // 0x007ea544: nop 
    v1 = v1 + -1;                                               // 0x007ea548: addiu $v1, $v1, -1
    *(uint32_t*)((s2) + 0x107c) = v1;                           // 0x007ea54c: sw $v1, 0x107c($s2)
label_0x7ea550:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007ea550: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007ea554: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007ea558: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007ea55c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007ea560: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007ea564: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007ea568: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ea56c: lq $s0, 0($sp)
    return;                                                     // 0x007ea570: jr $ra
    sp = sp + 0xa0;                                             // 0x007ea574: addiu $sp, $sp, 0xa0
}