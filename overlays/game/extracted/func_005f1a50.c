void func_005f1a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005f1a50: addiu $sp, $sp, -0xb0
    v1 = 5;                                                     // 0x005f1a54: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005f1a58: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005f1a5c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005f1a60: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005f1a64: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005f1a68: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005f1a6c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f1a70: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005f1a74: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005f1a78: sq $s0, 0($sp)
    a1 = s4 + 0x170;                                            // 0x005f1a7c: addiu $a1, $s4, 0x170
    a0 = sp + 0x60;                                             // 0x005f1a80: addiu $a0, $sp, 0x60
label_0x5f1a84:
    v0 = *(int32_t*)(a1);                                       // 0x005f1a84: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x005f1a88: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x005f1a8c: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x005f1a90: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x005f1a94: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x5f1a84;                            // 0x005f1a98: bgtz $v1, 0x5f1a84
    /* nop */                                                   // 0x005f1a9c: nop 
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x005f1aa0: lw $v1, 0x34($s4)
    v0 = 0x4348 << 16;                                          // 0x005f1aa4: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f1aa8: mtc1 $v0, $f0
    a1 = sp + 0xa0;                                             // 0x005f1aac: addiu $a1, $sp, 0xa0
    s1 = sp + 0xa4;                                             // 0x005f1ab0: addiu $s1, $sp, 0xa4
    a0 = s4;                                                    // 0x005f1ab4: move $a0, $s4
    a2 = 1;                                                     // 0x005f1ab8: addiu $a2, $zero, 1
    v0 = *(int32_t*)((v1) + 0x84c);                             // 0x005f1abc: lw $v0, 0x84c($v1)
    FPU_F3 = *(float*)((v0) + 0x30);  // Load float             // 0x005f1ac0: lwc1 $f3, 0x30($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x005f1ac4: lwc1 $f2, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x005f1ac8: lwc1 $f1, 0x38($v0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005f1acc: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005f1ad0: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005f1ad4: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005f1ad8: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f1adc: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x005f1ae0: jal 0x5f2b10
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f1ae4: swc1 $f0, 0($s1)
    v1 = *(uint8_t*)((s4) + 0x174);                             // 0x005f1ae8: lbu $v1, 0x174($s4)
    v0 = 1;                                                     // 0x005f1aec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5f1b04;                          // 0x005f1af0: beq $v1, $v0, 0x5f1b04
    a0 = s4;                                                    // 0x005f1af4: move $a0, $s4
    a1 = sp + 0xa0;                                             // 0x005f1af8: addiu $a1, $sp, 0xa0
    func_005f2b10();  // 5f2b10                                 // 0x005f1afc: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x005f1b00: addiu $a2, $zero, 0xff
label_0x5f1b04:
    FPU_F1 = *(float*)((s4) + 0x170);  // Load float            // 0x005f1b04: lwc1 $f1, 0x170($s4)
    v0 = 0x4348 << 16;                                          // 0x005f1b08: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f1b0c: mtc1 $v0, $f0
    a1 = sp + 0x90;                                             // 0x005f1b10: addiu $a1, $sp, 0x90
    s0 = sp + 0x94;                                             // 0x005f1b14: addiu $s0, $sp, 0x94
    a0 = s4;                                                    // 0x005f1b18: move $a0, $s4
    a2 = 1;                                                     // 0x005f1b1c: addiu $a2, $zero, 1
    *(float*)(s1) = FPU_F1;  // Store float                     // 0x005f1b20: swc1 $f1, 0($s1)
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005f1b24: lw $v0, 0x34($s4)
    v0 = *(int32_t*)((v0) + 0x87c);                             // 0x005f1b28: lw $v0, 0x87c($v0)
    FPU_F3 = *(float*)((v0) + 0x30);  // Load float             // 0x005f1b2c: lwc1 $f3, 0x30($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x005f1b30: lwc1 $f2, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x005f1b34: lwc1 $f1, 0x38($v0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005f1b38: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005f1b3c: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005f1b40: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005f1b44: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f1b48: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x005f1b4c: jal 0x5f2b10
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f1b50: swc1 $f0, 0($s0)
    v1 = *(uint8_t*)((s4) + 0x174);                             // 0x005f1b54: lbu $v1, 0x174($s4)
    v0 = 1;                                                     // 0x005f1b58: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5f1b70;                          // 0x005f1b5c: beq $v1, $v0, 0x5f1b70
    a0 = s4;                                                    // 0x005f1b60: move $a0, $s4
    a1 = sp + 0x90;                                             // 0x005f1b64: addiu $a1, $sp, 0x90
    func_005f2b10();  // 5f2b10                                 // 0x005f1b68: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x005f1b6c: addiu $a2, $zero, 0xff
label_0x5f1b70:
    FPU_F0 = *(float*)((s4) + 0x170);  // Load float            // 0x005f1b70: lwc1 $f0, 0x170($s4)
    a1 = sp + 0x60;                                             // 0x005f1b74: addiu $a1, $sp, 0x60
    a0 = s4 + 0x170;                                            // 0x005f1b78: addiu $a0, $s4, 0x170
    v1 = 5;                                                     // 0x005f1b7c: addiu $v1, $zero, 5
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f1b80: swc1 $f0, 0($s0)
label_0x5f1b84:
    v0 = *(int32_t*)(a1);                                       // 0x005f1b84: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x005f1b88: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x005f1b8c: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x005f1b90: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x005f1b94: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x5f1b84;                            // 0x005f1b98: bgtz $v1, 0x5f1b84
    /* nop */                                                   // 0x005f1b9c: nop 
    v0 = (int64_t)s3 << 0x38;                                   // 0x005f1ba0: dsll32 $v0, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f1ba4: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5f1bd8;                           // 0x005f1ba8: bnez $v0, 0x5f1bd8
    a0 = sp + 0x88;                                             // 0x005f1bac: addiu $a0, $sp, 0x88
    a0 = sp + 0x88;                                             // 0x005f1bb0: addiu $a0, $sp, 0x88
    a1 = sp + 0xa0;                                             // 0x005f1bb4: addiu $a1, $sp, 0xa0
    func_00349f50();  // 349f50                                 // 0x005f1bb8: jal 0x349f50
    a2 = s4 + 0x38;                                             // 0x005f1bbc: addiu $a2, $s4, 0x38
    a1 = s4 + 0x38;                                             // 0x005f1bc0: addiu $a1, $s4, 0x38
    a0 = sp + 0x80;                                             // 0x005f1bc4: addiu $a0, $sp, 0x80
    func_00349f50();  // 349f50                                 // 0x005f1bc8: jal 0x349f50
    a2 = sp + 0x90;                                             // 0x005f1bcc: addiu $a2, $sp, 0x90
    goto label_0x5f1bf4;                                        // 0x005f1bd0: b 0x5f1bf4
    /* nop */                                                   // 0x005f1bd4: nop 
label_0x5f1bd8:
    a1 = s4 + 0x38;                                             // 0x005f1bd8: addiu $a1, $s4, 0x38
    func_00349f50();  // 349f50                                 // 0x005f1bdc: jal 0x349f50
    a2 = sp + 0xa0;                                             // 0x005f1be0: addiu $a2, $sp, 0xa0
    a2 = s4 + 0x38;                                             // 0x005f1be4: addiu $a2, $s4, 0x38
    a0 = sp + 0x80;                                             // 0x005f1be8: addiu $a0, $sp, 0x80
    func_00349f50();  // 349f50                                 // 0x005f1bec: jal 0x349f50
    a1 = sp + 0x90;                                             // 0x005f1bf0: addiu $a1, $sp, 0x90
label_0x5f1bf4:
    if (s2 == 0) goto label_0x5f1c0c;                           // 0x005f1bf4: beqz $s2, 0x5f1c0c
    /* nop */                                                   // 0x005f1bf8: nop 
    a0 = *(int16_t*)((sp) + 0x88);                              // 0x005f1bfc: lh $a0, 0x88($sp)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1c00: lw $v1, -0x5fe4($gp)
    goto label_0x5f1c90;                                        // 0x005f1c04: b 0x5f1c90
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x005f1c08: sh $a0, 0x60($v1)
label_0x5f1c0c:
    v1 = *(int16_t*)((sp) + 0x88);                              // 0x005f1c0c: lh $v1, 0x88($sp)
    if (v1 >= 0) goto label_0x5f1c4c;                           // 0x005f1c10: bgez $v1, 0x5f1c4c
    /* nop */                                                   // 0x005f1c14: nop 
    a0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1c18: lw $a0, -0x5fe4($gp)
    v1 = *(int16_t*)((a0) + 0x60);                              // 0x005f1c1c: lh $v1, 0x60($a0)
    v1 = v1 + -0x200;                                           // 0x005f1c20: addiu $v1, $v1, -0x200
    *(uint16_t*)((a0) + 0x60) = v1;                             // 0x005f1c24: sh $v1, 0x60($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1c28: lw $v1, -0x5fe4($gp)
    a0 = *(int16_t*)((sp) + 0x88);                              // 0x005f1c2c: lh $a0, 0x88($sp)
    a1 = v1 + 0x60;                                             // 0x005f1c30: addiu $a1, $v1, 0x60
    v1 = *(int16_t*)((v1) + 0x60);                              // 0x005f1c34: lh $v1, 0x60($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x005f1c38: slt $at, $v1, $a0
    if (at == 0) goto label_0x5f1c90;                           // 0x005f1c3c: beqz $at, 0x5f1c90
    /* nop */                                                   // 0x005f1c40: nop 
    goto label_0x5f1c90;                                        // 0x005f1c44: b 0x5f1c90
    *(uint16_t*)(a1) = a0;                                      // 0x005f1c48: sh $a0, 0($a1)
label_0x5f1c4c:
    if (v1 <= 0) goto label_0x5f1c88;                           // 0x005f1c4c: blez $v1, 0x5f1c88
    /* nop */                                                   // 0x005f1c50: nop 
    a0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1c54: lw $a0, -0x5fe4($gp)
    v1 = *(int16_t*)((a0) + 0x60);                              // 0x005f1c58: lh $v1, 0x60($a0)
    v1 = v1 + 0x200;                                            // 0x005f1c5c: addiu $v1, $v1, 0x200
    *(uint16_t*)((a0) + 0x60) = v1;                             // 0x005f1c60: sh $v1, 0x60($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1c64: lw $v1, -0x5fe4($gp)
    a0 = *(int16_t*)((sp) + 0x88);                              // 0x005f1c68: lh $a0, 0x88($sp)
    a1 = v1 + 0x60;                                             // 0x005f1c6c: addiu $a1, $v1, 0x60
    v1 = *(int16_t*)((v1) + 0x60);                              // 0x005f1c70: lh $v1, 0x60($v1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x005f1c74: slt $at, $a0, $v1
    if (at == 0) goto label_0x5f1c90;                           // 0x005f1c78: beqz $at, 0x5f1c90
    /* nop */                                                   // 0x005f1c7c: nop 
    goto label_0x5f1c90;                                        // 0x005f1c80: b 0x5f1c90
    *(uint16_t*)(a1) = a0;                                      // 0x005f1c84: sh $a0, 0($a1)
label_0x5f1c88:
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1c88: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x60) = 0;                              // 0x005f1c8c: sh $zero, 0x60($v1)
label_0x5f1c90:
    if (s2 == 0) goto label_0x5f1ca8;                           // 0x005f1c90: beqz $s2, 0x5f1ca8
    /* nop */                                                   // 0x005f1c94: nop 
    a0 = *(int16_t*)((sp) + 0x80);                              // 0x005f1c98: lh $a0, 0x80($sp)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1c9c: lw $v1, -0x5fe4($gp)
    goto label_0x5f1d2c;                                        // 0x005f1ca0: b 0x5f1d2c
    *(uint16_t*)((v1) + 0x72) = a0;                             // 0x005f1ca4: sh $a0, 0x72($v1)
label_0x5f1ca8:
    v1 = *(int16_t*)((sp) + 0x80);                              // 0x005f1ca8: lh $v1, 0x80($sp)
    if (v1 >= 0) goto label_0x5f1ce8;                           // 0x005f1cac: bgez $v1, 0x5f1ce8
    /* nop */                                                   // 0x005f1cb0: nop 
    a0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1cb4: lw $a0, -0x5fe4($gp)
    v1 = *(int16_t*)((a0) + 0x72);                              // 0x005f1cb8: lh $v1, 0x72($a0)
    v1 = v1 + -0x200;                                           // 0x005f1cbc: addiu $v1, $v1, -0x200
    *(uint16_t*)((a0) + 0x72) = v1;                             // 0x005f1cc0: sh $v1, 0x72($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1cc4: lw $v1, -0x5fe4($gp)
    a0 = *(int16_t*)((sp) + 0x80);                              // 0x005f1cc8: lh $a0, 0x80($sp)
    a1 = v1 + 0x72;                                             // 0x005f1ccc: addiu $a1, $v1, 0x72
    v1 = *(int16_t*)((v1) + 0x72);                              // 0x005f1cd0: lh $v1, 0x72($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x005f1cd4: slt $at, $v1, $a0
    if (at == 0) goto label_0x5f1d2c;                           // 0x005f1cd8: beqz $at, 0x5f1d2c
    /* nop */                                                   // 0x005f1cdc: nop 
    goto label_0x5f1d2c;                                        // 0x005f1ce0: b 0x5f1d2c
    *(uint16_t*)(a1) = a0;                                      // 0x005f1ce4: sh $a0, 0($a1)
label_0x5f1ce8:
    if (v1 <= 0) goto label_0x5f1d24;                           // 0x005f1ce8: blez $v1, 0x5f1d24
    /* nop */                                                   // 0x005f1cec: nop 
    a0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1cf0: lw $a0, -0x5fe4($gp)
    v1 = *(int16_t*)((a0) + 0x72);                              // 0x005f1cf4: lh $v1, 0x72($a0)
    v1 = v1 + 0x200;                                            // 0x005f1cf8: addiu $v1, $v1, 0x200
    *(uint16_t*)((a0) + 0x72) = v1;                             // 0x005f1cfc: sh $v1, 0x72($a0)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1d00: lw $v1, -0x5fe4($gp)
    a0 = *(int16_t*)((sp) + 0x80);                              // 0x005f1d04: lh $a0, 0x80($sp)
    a1 = v1 + 0x72;                                             // 0x005f1d08: addiu $a1, $v1, 0x72
    v1 = *(int16_t*)((v1) + 0x72);                              // 0x005f1d0c: lh $v1, 0x72($v1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x005f1d10: slt $at, $a0, $v1
    if (at == 0) goto label_0x5f1d2c;                           // 0x005f1d14: beqz $at, 0x5f1d2c
    /* nop */                                                   // 0x005f1d18: nop 
    goto label_0x5f1d2c;                                        // 0x005f1d1c: b 0x5f1d2c
    *(uint16_t*)(a1) = a0;                                      // 0x005f1d20: sh $a0, 0($a1)
label_0x5f1d24:
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f1d24: lw $v1, -0x5fe4($gp)
    *(uint16_t*)((v1) + 0x72) = 0;                              // 0x005f1d28: sh $zero, 0x72($v1)
label_0x5f1d2c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005f1d2c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005f1d30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005f1d34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005f1d38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f1d3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f1d40: lq $s0, 0($sp)
    return;                                                     // 0x005f1d44: jr $ra
    sp = sp + 0xb0;                                             // 0x005f1d48: addiu $sp, $sp, 0xb0
}