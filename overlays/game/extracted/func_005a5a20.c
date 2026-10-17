void func_005a5a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2a0;                                           // 0x005a5a20: addiu $sp, $sp, -0x2a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005a5a24: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x005a5a28: sq $s3, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x005a5a2c: sq $s2, 0x40($sp)
    s3 = a0;                                                    // 0x005a5a30: move $s3, $a0
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x005a5a34: sq $s1, 0x30($sp)
    s2 = a2;                                                    // 0x005a5a38: move $s2, $a2
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x005a5a3c: sq $s0, 0x20($sp)
    a0 = sp + 0x70;                                             // 0x005a5a40: addiu $a0, $sp, 0x70
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x005a5a44: swc1 $f25, 0x14($sp)
    s0 = a1;                                                    // 0x005a5a48: move $s0, $a1
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x005a5a4c: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005a5a50: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005a5a54: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a5a58: swc1 $f21, 4($sp)
    func_0018fba0();  // 18fba0                                 // 0x005a5a5c: jal 0x18fba0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a5a60: swc1 $f20, 0($sp)
    FPU_F12 = *(float*)((s3) + 0xbc);  // Load float            // 0x005a5a64: lwc1 $f12, 0xbc($s3)
    func_0018feb0();  // 18feb0                                 // 0x005a5a68: jal 0x18feb0
    a0 = sp + 0x70;                                             // 0x005a5a6c: addiu $a0, $sp, 0x70
    v1 = 0x72 << 16;                                            // 0x005a5a70: lui $v1, 0x72
    a2 = sp + 0x270;                                            // 0x005a5a74: addiu $a2, $sp, 0x270
    v1 = 0x00719420;  // v1 + -0x6be0                           // 0x005a5a78: addiu $v1, $v1, -0x6be0
    a0 = s0;                                                    // 0x005a5a7c: move $a0, $s0
    v0 = g_00719420;  // Global at 0x00719420                   // 0x005a5a80: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005a5a84: lwc1 $f0, 8($v1)
    *(uint64_t*)(a2) = v0;                                      // 0x005a5a88: sd $v0, 0($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005a5a8c: swc1 $f0, 8($a2)
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x005a5a90: lw $v0, 0xc8($s0)
    FPU_F12 = *(float*)((v0) + 0x104);  // Load float           // 0x005a5a94: lwc1 $f12, 0x104($v0)
    FPU_F13 = *(float*)((v0) + 0x108);  // Load float           // 0x005a5a98: lwc1 $f13, 0x108($v0)
    FPU_F14 = *(float*)((v0) + 0x10c);  // Load float           // 0x005a5a9c: lwc1 $f14, 0x10c($v0)
    func_005a57e0();  // 5a57e0                                 // 0x005a5aa0: jal 0x5a57e0
    a1 = s2;                                                    // 0x005a5aa4: move $a1, $s2
    a1 = s0;                                                    // 0x005a5aa8: move $a1, $s0
    func_001912b0();  // 1912b0                                 // 0x005a5aac: jal 0x1912b0
    a0 = sp + 0x1f0;                                            // 0x005a5ab0: addiu $a0, $sp, 0x1f0
    FPU_F3 = *(float*)((sp) + 0x220);  // Load float            // 0x005a5ab4: lwc1 $f3, 0x220($sp)
    s1 = sp + 0x284;                                            // 0x005a5ab8: addiu $s1, $sp, 0x284
    FPU_F0 = *(float*)((s3) + 0xac);  // Load float             // 0x005a5abc: lwc1 $f0, 0xac($s3)
    s0 = sp + 0x288;                                            // 0x005a5ac0: addiu $s0, $sp, 0x288
    FPU_F2 = *(float*)((sp) + 0x224);  // Load float            // 0x005a5ac4: lwc1 $f2, 0x224($sp)
    v0 = 2;                                                     // 0x005a5ac8: addiu $v0, $zero, 2
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x005a5acc: sub.s $f0, $f0, $f3
    *(float*)((sp) + 0x280) = FPU_F0;  // Store float           // 0x005a5ad0: swc1 $f0, 0x280($sp)
    FPU_F0 = *(float*)((s3) + 0xb0);  // Load float             // 0x005a5ad4: lwc1 $f0, 0xb0($s3)
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x005a5ad8: sub.s $f0, $f0, $f2
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a5adc: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x228);  // Load float            // 0x005a5ae0: lwc1 $f1, 0x228($sp)
    FPU_F0 = *(float*)((s3) + 0xb4);  // Load float             // 0x005a5ae4: lwc1 $f0, 0xb4($s3)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005a5ae8: sub.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a5aec: swc1 $f0, 0($s0)
    v1 = *(uint16_t*)((s3) + 0x80);                             // 0x005a5af0: lhu $v1, 0x80($s3)
    if (v1 == v0) goto label_0x5a5b28;                          // 0x005a5af4: beq $v1, $v0, 0x5a5b28
    v0 = 1;                                                     // 0x005a5af8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5a5b14;                          // 0x005a5afc: beq $v1, $v0, 0x5a5b14
    a2 = s2;                                                    // 0x005a5b00: move $a2, $s2
    if (v1 == 0) goto label_0x5a5b50;                           // 0x005a5b04: beqz $v1, 0x5a5b50
    a0 = sp + 0x1f0;                                            // 0x005a5b08: addiu $a0, $sp, 0x1f0
    goto label_0x5a5b4c;                                        // 0x005a5b0c: b 0x5a5b4c
    /* nop */                                                   // 0x005a5b10: nop 
label_0x5a5b14:
    a0 = sp + 0x290;                                            // 0x005a5b14: addiu $a0, $sp, 0x290
    func_00191780();  // 191780                                 // 0x005a5b18: jal 0x191780
    a1 = s3 + 0xa0;                                             // 0x005a5b1c: addiu $a1, $s3, 0xa0
    goto label_0x5a5b4c;                                        // 0x005a5b20: b 0x5a5b4c
    /* nop */                                                   // 0x005a5b24: nop 
label_0x5a5b28:
    FPU_F0 = *(float*)((s3) + 0xa0);  // Load float             // 0x005a5b28: lwc1 $f0, 0xa0($s3)
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x005a5b2c: sub.s $f0, $f0, $f3
    *(float*)((sp) + 0x290) = FPU_F0;  // Store float           // 0x005a5b30: swc1 $f0, 0x290($sp)
    FPU_F0 = *(float*)((s3) + 0xa4);  // Load float             // 0x005a5b34: lwc1 $f0, 0xa4($s3)
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x005a5b38: sub.s $f0, $f0, $f2
    *(float*)((sp) + 0x294) = FPU_F0;  // Store float           // 0x005a5b3c: swc1 $f0, 0x294($sp)
    FPU_F0 = *(float*)((s3) + 0xa8);  // Load float             // 0x005a5b40: lwc1 $f0, 0xa8($s3)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005a5b44: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x298) = FPU_F0;  // Store float           // 0x005a5b48: swc1 $f0, 0x298($sp)
label_0x5a5b4c:
    a0 = sp + 0x1f0;                                            // 0x005a5b4c: addiu $a0, $sp, 0x1f0
label_0x5a5b50:
    a1 = sp + 0x280;                                            // 0x005a5b50: addiu $a1, $sp, 0x280
    func_00191330();  // 191330                                 // 0x005a5b54: jal 0x191330
    a2 = sp + 0x290;                                            // 0x005a5b58: addiu $a2, $sp, 0x290
    func_0018fba0();  // 18fba0                                 // 0x005a5b5c: jal 0x18fba0
    a0 = sp + 0x1b0;                                            // 0x005a5b60: addiu $a0, $sp, 0x1b0
    FPU_F12 = *(float*)((s3) + 0x84);  // Load float            // 0x005a5b64: lwc1 $f12, 0x84($s3)
    func_0018feb0();  // 18feb0                                 // 0x005a5b68: jal 0x18feb0
    a0 = sp + 0x1b0;                                            // 0x005a5b6c: addiu $a0, $sp, 0x1b0
    a0 = sp + 0x1b0;                                            // 0x005a5b70: addiu $a0, $sp, 0x1b0
    func_001910b0();  // 1910b0                                 // 0x005a5b74: jal 0x1910b0
    a1 = sp + 0x1f0;                                            // 0x005a5b78: addiu $a1, $sp, 0x1f0
    a0 = sp + 0x1f0;                                            // 0x005a5b7c: addiu $a0, $sp, 0x1f0
    func_001912b0();  // 1912b0                                 // 0x005a5b80: jal 0x1912b0
    a1 = sp + 0x1b0;                                            // 0x005a5b84: addiu $a1, $sp, 0x1b0
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005a5b88: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x280);  // Load float            // 0x005a5b8c: lwc1 $f1, 0x280($sp)
    FPU_F24 = *(float*)((s3) + 0x90);  // Load float            // 0x005a5b90: lwc1 $f24, 0x90($s3)
    FPU_F23 = *(float*)((s3) + 0x94);  // Load float            // 0x005a5b94: lwc1 $f23, 0x94($s3)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005a5b98: lwc1 $f2, 0($s0)
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x005a5b9c: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x005a5ba0: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x005a5ba4: adda.s $f1, $f0
    FPU_F22 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x005a5ba8: madd.s $f22, $f2, $f2
    FPU_F21 = FPU_F24 * FPU_F24;                                // 0x005a5bac: mul.s $f21, $f24, $f24
    FPU_F20 = FPU_F23 * FPU_F23;                                // 0x005a5bb0: mul.s $f20, $f23, $f23
    func_003449c0();  // 3449c0                                 // 0x005a5bb4: jal 0x3449c0
    FPU_F12 = FPU_F22;                                          // 0x005a5bb8: mov.s $f12, $f22
    FPU_F25 = FPU_F0;                                           // 0x005a5bbc: mov.s $f25, $f0
    FPU_F0 = FPU_F24 + FPU_F23;                                 // 0x005a5bc0: add.s $f0, $f24, $f23
    FPU_cond = (FPU_F25 < FPU_F0);                              // 0x005a5bc4: c.lt.s $f25, $f0
    if (FPU_cond) goto label_0x5a5c58;                          // 0x005a5bc8: bc1t 0x5a5c58
    a0 = sp + 0x230;                                            // 0x005a5bcc: addiu $a0, $sp, 0x230
    a0 = sp + 0x1b0;                                            // 0x005a5bd0: addiu $a0, $sp, 0x1b0
    a1 = sp + 0x70;                                             // 0x005a5bd4: addiu $a1, $sp, 0x70
    func_00191030();  // 191030                                 // 0x005a5bd8: jal 0x191030
    a2 = sp + 0x1f0;                                            // 0x005a5bdc: addiu $a2, $sp, 0x1f0
    a0 = sp + 0x1f0;                                            // 0x005a5be0: addiu $a0, $sp, 0x1f0
    func_001912b0();  // 1912b0                                 // 0x005a5be4: jal 0x1912b0
    a1 = sp + 0x1b0;                                            // 0x005a5be8: addiu $a1, $sp, 0x1b0
    a0 = *(int32_t*)((s3) + 0x88);                              // 0x005a5bec: lw $a0, 0x88($s3)
    a1 = s3;                                                    // 0x005a5bf0: move $a1, $s3
    func_00191030();  // 191030                                 // 0x005a5bf4: jal 0x191030
    a2 = sp + 0x1f0;                                            // 0x005a5bf8: addiu $a2, $sp, 0x1f0
    a0 = *(int32_t*)((s3) + 0x8c);                              // 0x005a5bfc: lw $a0, 0x8c($s3)
    a1 = s3 + 0x40;                                             // 0x005a5c00: addiu $a1, $s3, 0x40
    func_00191030();  // 191030                                 // 0x005a5c04: jal 0x191030
    a2 = sp + 0x1f0;                                            // 0x005a5c08: addiu $a2, $sp, 0x1f0
    v1 = *(int32_t*)((s3) + 0x8c);                              // 0x005a5c0c: lw $v1, 0x8c($s3)
    FPU_F0 = *(float*)((sp) + 0x1f0);  // Load float            // 0x005a5c10: lwc1 $f0, 0x1f0($sp)
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x005a5c14: lwc1 $f1, 0x30($v1)
    FPU_F0 = FPU_F0 * FPU_F24;                                  // 0x005a5c18: mul.s $f0, $f0, $f24
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5c1c: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x30) = FPU_F0;  // Store float            // 0x005a5c20: swc1 $f0, 0x30($v1)
    v1 = *(int32_t*)((s3) + 0x8c);                              // 0x005a5c24: lw $v1, 0x8c($s3)
    FPU_F0 = *(float*)((sp) + 0x1f4);  // Load float            // 0x005a5c28: lwc1 $f0, 0x1f4($sp)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x005a5c2c: lwc1 $f1, 0x34($v1)
    FPU_F0 = FPU_F0 * FPU_F24;                                  // 0x005a5c30: mul.s $f0, $f0, $f24
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5c34: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x005a5c38: swc1 $f0, 0x34($v1)
    v1 = *(int32_t*)((s3) + 0x8c);                              // 0x005a5c3c: lw $v1, 0x8c($s3)
    FPU_F0 = *(float*)((sp) + 0x1f8);  // Load float            // 0x005a5c40: lwc1 $f0, 0x1f8($sp)
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x005a5c44: lwc1 $f1, 0x38($v1)
    FPU_F0 = FPU_F0 * FPU_F24;                                  // 0x005a5c48: mul.s $f0, $f0, $f24
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5c4c: add.s $f0, $f1, $f0
    goto label_0x5a5da8;                                        // 0x005a5c50: b 0x5a5da8
    *(float*)((v1) + 0x38) = FPU_F0;  // Store float            // 0x005a5c54: swc1 $f0, 0x38($v1)
label_0x5a5c58:
    func_0018fba0();  // 18fba0                                 // 0x005a5c58: jal 0x18fba0
    /* nop */                                                   // 0x005a5c5c: nop 
    FPU_F0 = FPU_F21 + FPU_F22;                                 // 0x005a5c60: add.s $f0, $f21, $f22
    v0 = 0x3f80 << 16;                                          // 0x005a5c64: lui $v0, 0x3f80
    v1 = 0x4000 << 16;                                          // 0x005a5c68: lui $v1, 0x4000
    FPU_F2 = FPU_F0 - FPU_F20;                                  // 0x005a5c6c: sub.s $f2, $f0, $f20
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a5c70: mtc1 $v1, $f0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a5c74: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a5c78: nop 
    FPU_F0 = FPU_F0 * FPU_F25;                                  // 0x005a5c7c: mul.s $f0, $f0, $f25
    FPU_F0 = FPU_F0 * FPU_F24;                                  // 0x005a5c80: mul.s $f0, $f0, $f24
    FPU_F25 = FPU_F2 / FPU_F0;                                  // 0x005a5c84: div.s $f25, $f2, $f0
    /* nop */                                                   // 0x005a5c88: nop 
    /* nop */                                                   // 0x005a5c8c: nop 
    FPU_cond = (FPU_F1 == FPU_F25);                             // 0x005a5c90: c.eq.s $f1, $f25
    if (FPU_cond) goto label_0x5a5cac;                          // 0x005a5c94: bc1t 0x5a5cac
    FPU_F0 = FPU_F25 * FPU_F25;                                 // 0x005a5c98: mul.s $f0, $f25, $f25
    func_003449c0();  // 3449c0                                 // 0x005a5c9c: jal 0x3449c0
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005a5ca0: sub.s $f12, $f1, $f0
    goto label_0x5a5cb4;                                        // 0x005a5ca4: b 0x5a5cb4
    *(float*)((sp) + 0x230) = FPU_F25;  // Store float          // 0x005a5ca8: swc1 $f25, 0x230($sp)
label_0x5a5cac:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a5cac: mtc1 $zero, $f0
    *(float*)((sp) + 0x230) = FPU_F25;  // Store float          // 0x005a5cb0: swc1 $f25, 0x230($sp)
label_0x5a5cb4:
    s2 = sp + 0x234;                                            // 0x005a5cb4: addiu $s2, $sp, 0x234
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005a5cb8: swc1 $f0, 0($s2)
    s1 = sp + 0x240;                                            // 0x005a5cbc: addiu $s1, $sp, 0x240
    FPU_F0 = -FPU_F0;                                           // 0x005a5cc0: neg.s $f0, $f0
    s0 = sp + 0x244;                                            // 0x005a5cc4: addiu $s0, $sp, 0x244
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a5cc8: swc1 $f0, 0($s1)
    a0 = sp + 0x170;                                            // 0x005a5ccc: addiu $a0, $sp, 0x170
    a1 = sp + 0x230;                                            // 0x005a5cd0: addiu $a1, $sp, 0x230
    a2 = sp + 0x1f0;                                            // 0x005a5cd4: addiu $a2, $sp, 0x1f0
    func_00191030();  // 191030                                 // 0x005a5cd8: jal 0x191030
    *(float*)(s0) = FPU_F25;  // Store float                    // 0x005a5cdc: swc1 $f25, 0($s0)
    a0 = sp + 0xf0;                                             // 0x005a5ce0: addiu $a0, $sp, 0xf0
    a1 = sp + 0x70;                                             // 0x005a5ce4: addiu $a1, $sp, 0x70
    func_00191030();  // 191030                                 // 0x005a5ce8: jal 0x191030
    a2 = sp + 0x170;                                            // 0x005a5cec: addiu $a2, $sp, 0x170
    a0 = *(int32_t*)((s3) + 0x88);                              // 0x005a5cf0: lw $a0, 0x88($s3)
    a1 = s3;                                                    // 0x005a5cf4: move $a1, $s3
    func_00191030();  // 191030                                 // 0x005a5cf8: jal 0x191030
    a2 = sp + 0xf0;                                             // 0x005a5cfc: addiu $a2, $sp, 0xf0
    FPU_F0 = FPU_F20 + FPU_F21;                                 // 0x005a5d00: add.s $f0, $f20, $f21
    v0 = 0x3f80 << 16;                                          // 0x005a5d04: lui $v0, 0x3f80
    v1 = 0x4000 << 16;                                          // 0x005a5d08: lui $v1, 0x4000
    FPU_F2 = FPU_F0 - FPU_F22;                                  // 0x005a5d0c: sub.s $f2, $f0, $f22
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a5d10: mtc1 $v1, $f0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a5d14: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a5d18: nop 
    FPU_F0 = FPU_F0 * FPU_F24;                                  // 0x005a5d1c: mul.s $f0, $f0, $f24
    FPU_F0 = FPU_F0 * FPU_F23;                                  // 0x005a5d20: mul.s $f0, $f0, $f23
    FPU_F20 = FPU_F2 / FPU_F0;                                  // 0x005a5d24: div.s $f20, $f2, $f0
    /* nop */                                                   // 0x005a5d28: nop 
    /* nop */                                                   // 0x005a5d2c: nop 
    FPU_cond = (FPU_F1 == FPU_F20);                             // 0x005a5d30: c.eq.s $f1, $f20
    if (FPU_cond) goto label_0x5a5d4c;                          // 0x005a5d34: bc1t 0x5a5d4c
    FPU_F0 = FPU_F20 * FPU_F20;                                 // 0x005a5d38: mul.s $f0, $f20, $f20
    func_003449c0();  // 3449c0                                 // 0x005a5d3c: jal 0x3449c0
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005a5d40: sub.s $f12, $f1, $f0
    goto label_0x5a5d54;                                        // 0x005a5d44: b 0x5a5d54
    FPU_F2 = -FPU_F20;                                          // 0x005a5d48: neg.s $f2, $f20
label_0x5a5d4c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a5d4c: mtc1 $zero, $f0
    FPU_F2 = -FPU_F20;                                          // 0x005a5d50: neg.s $f2, $f20
label_0x5a5d54:
    a0 = sp + 0x130;                                            // 0x005a5d54: addiu $a0, $sp, 0x130
    *(float*)((sp) + 0x230) = FPU_F2;  // Store float           // 0x005a5d58: swc1 $f2, 0x230($sp)
    a1 = sp + 0x230;                                            // 0x005a5d5c: addiu $a1, $sp, 0x230
    FPU_F1 = -FPU_F0;                                           // 0x005a5d60: neg.s $f1, $f0
    a2 = sp + 0x170;                                            // 0x005a5d64: addiu $a2, $sp, 0x170
    *(float*)(s2) = FPU_F1;  // Store float                     // 0x005a5d68: swc1 $f1, 0($s2)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a5d6c: swc1 $f0, 0($s1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x005a5d70: swc1 $f2, 0($s0)
    FPU_F0 = *(float*)((s3) + 0x90);  // Load float             // 0x005a5d74: lwc1 $f0, 0x90($s3)
    *(float*)((sp) + 0x260) = FPU_F0;  // Store float           // 0x005a5d78: swc1 $f0, 0x260($sp)
    *(uint32_t*)((sp) + 0x264) = 0;                             // 0x005a5d7c: sw $zero, 0x264($sp)
    func_00191030();  // 191030                                 // 0x005a5d80: jal 0x191030
    *(uint32_t*)((sp) + 0x268) = 0;                             // 0x005a5d84: sw $zero, 0x268($sp)
    a0 = sp + 0xb0;                                             // 0x005a5d88: addiu $a0, $sp, 0xb0
    a1 = sp + 0x70;                                             // 0x005a5d8c: addiu $a1, $sp, 0x70
    func_00191030();  // 191030                                 // 0x005a5d90: jal 0x191030
    a2 = sp + 0x130;                                            // 0x005a5d94: addiu $a2, $sp, 0x130
    a0 = *(int32_t*)((s3) + 0x8c);                              // 0x005a5d98: lw $a0, 0x8c($s3)
    a1 = s3 + 0x40;                                             // 0x005a5d9c: addiu $a1, $s3, 0x40
    func_00191030();  // 191030                                 // 0x005a5da0: jal 0x191030
    a2 = sp + 0xb0;                                             // 0x005a5da4: addiu $a2, $sp, 0xb0
label_0x5a5da8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a5da8: ld $ra, 0x60($sp)
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x005a5dac: lwc1 $f25, 0x14($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x005a5db0: lq $s3, 0x50($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x005a5db4: lwc1 $f24, 0x10($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x005a5db8: lq $s2, 0x40($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x005a5dbc: lwc1 $f23, 0xc($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x005a5dc0: lq $s1, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005a5dc4: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x005a5dc8: lq $s0, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a5dcc: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a5dd0: lwc1 $f20, 0($sp)
    return;                                                     // 0x005a5dd4: jr $ra
    sp = sp + 0x2a0;                                            // 0x005a5dd8: addiu $sp, $sp, 0x2a0
}