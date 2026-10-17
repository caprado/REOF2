void func_00544990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x00544990: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00544994: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x00544998: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0054499c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005449a0: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005449a4: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005449a8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005449ac: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005449b0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005449b4: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005449b8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005449bc: swc1 $f20, 0($sp)
    v1 = g_0024af78;  // Global at 0x0024af78 (gp-0x6178)       // 0x005449c0: lh $v1, -0x6178($gp)
    v1 = (v1 < 0x10) ? 1 : 0;                                   // 0x005449c4: slti $v1, $v1, 0x10
    if (v1 != 0) goto label_0x544d60;                           // 0x005449c8: bnez $v1, 0x544d60
    s0 = a0;                                                    // 0x005449cc: move $s0, $a0
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x005449d0: lwc1 $f3, 0($s0)
    v0 = 0x4396 << 16;                                          // 0x005449d4: lui $v0, 0x4396
    FPU_F2 = *(float*)((s0) + 4);  // Load float                // 0x005449d8: lwc1 $f2, 4($s0)
    a0 = sp + 0x108;                                            // 0x005449dc: addiu $a0, $sp, 0x108
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005449e0: lwc1 $f0, 8($s0)
    v1 = sp + 0xf8;                                             // 0x005449e4: addiu $v1, $sp, 0xf8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005449e8: mtc1 $v0, $f1
    s3 = sp + 0xfc;                                             // 0x005449ec: addiu $s3, $sp, 0xfc
    s4 = sp + 0x12c;                                            // 0x005449f0: addiu $s4, $sp, 0x12c
    s1 = sp + 0x100;                                            // 0x005449f4: addiu $s1, $sp, 0x100
    s2 = sp + 0x130;                                            // 0x005449f8: addiu $s2, $sp, 0x130
    s6 = sp + 0x10c;                                            // 0x005449fc: addiu $s6, $sp, 0x10c
    s7 = sp + 0x110;                                            // 0x00544a00: addiu $s7, $sp, 0x110
    a2 = sp + 0x138;                                            // 0x00544a04: addiu $a2, $sp, 0x138
    a3 = sp + 0xa0;                                             // 0x00544a08: addiu $a3, $sp, 0xa0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00544a0c: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00544a10: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00544a14: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x00544a18: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x00544a1c: lwc1 $f2, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00544a20: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x00544a24: swc1 $f3, 0($v1)
    a1 = v1;                                                    // 0x00544a28: move $a1, $v1
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x00544a2c: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00544a30: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x00544a34: lwc1 $f0, 0xf8($sp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00544a38: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x128) = FPU_F0;  // Store float           // 0x00544a3c: swc1 $f0, 0x128($sp)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00544a40: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00544a44: mul.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00544a48: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00544a4c: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00544a50: mul.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00544a54: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((sp) + 0x128);  // Load float            // 0x00544a58: lwc1 $f1, 0x128($sp)
    FPU_F0 = *(float*)((sp) + 0x108);  // Load float            // 0x00544a5c: lwc1 $f0, 0x108($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544a60: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x00544a64: swc1 $f0, 0xf8($sp)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x00544a68: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00544a6c: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544a70: add.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00544a74: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00544a78: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x00544a7c: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544a80: add.s $f0, $f1, $f0
    func_005aeb20();  // 5aeb20                                 // 0x00544a84: jal 0x5aeb20
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00544a88: swc1 $f0, 0($s1)
    s5 = v0 & 0xff;                                             // 0x00544a8c: andi $s5, $v0, 0xff
    if (s5 != 0) goto label_0x544b64;                           // 0x00544a90: bnez $s5, 0x544b64
    /* nop */                                                   // 0x00544a94: nop 
    *(uint32_t*)((sp) + 0x128) = 0;                             // 0x00544a98: sw $zero, 0x128($sp)
    v0 = 0xbf80 << 16;                                          // 0x00544a9c: lui $v0, 0xbf80
    FPU_F0 = *(float*)((sp) + 0x128);  // Load float            // 0x00544aa0: lwc1 $f0, 0x128($sp)
    *(uint32_t*)((sp) + 0x12c) = v0;                            // 0x00544aa4: sw $v0, 0x12c($sp)
    v0 = 0x4396 << 16;                                          // 0x00544aa8: lui $v0, 0x4396
    *(uint32_t*)((sp) + 0x130) = 0;                             // 0x00544aac: sw $zero, 0x130($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00544ab0: mtc1 $v0, $f1
    v1 = sp + 0x11c;                                            // 0x00544ab4: addiu $v1, $sp, 0x11c
    a0 = sp + 0xf8;                                             // 0x00544ab8: addiu $a0, $sp, 0xf8
    a1 = sp + 0x108;                                            // 0x00544abc: addiu $a1, $sp, 0x108
    v0 = sp + 0x120;                                            // 0x00544ac0: addiu $v0, $sp, 0x120
    a2 = sp + 0x138;                                            // 0x00544ac4: addiu $a2, $sp, 0x138
    a3 = sp + 0x118;                                            // 0x00544ac8: addiu $a3, $sp, 0x118
    t0 = 0;                                                     // 0x00544acc: move $t0, $zero
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00544ad0: mul.s $f0, $f1, $f0
    t1 = 0;                                                     // 0x00544ad4: move $t1, $zero
    t2 = sp + 0x148;                                            // 0x00544ad8: addiu $t2, $sp, 0x148
    *(float*)((sp) + 0x118) = FPU_F0;  // Store float           // 0x00544adc: swc1 $f0, 0x118($sp)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00544ae0: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00544ae4: mul.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00544ae8: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00544aec: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00544af0: mul.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00544af4: swc1 $f0, 0($v0)
    FPU_F1 = *(float*)((sp) + 0x118);  // Load float            // 0x00544af8: lwc1 $f1, 0x118($sp)
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x00544afc: lwc1 $f0, 0xf8($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544b00: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x108) = FPU_F0;  // Store float           // 0x00544b04: swc1 $f0, 0x108($sp)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00544b08: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00544b0c: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544b10: add.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00544b14: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00544b18: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00544b1c: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544b20: add.s $f0, $f1, $f0
    func_0054bab0();  // 54bab0                                 // 0x00544b24: jal 0x54bab0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00544b28: swc1 $f0, 0($s7)
    if (v0 == 0) goto label_0x544d60;                           // 0x00544b2c: beqz $v0, 0x544d60
    /* nop */                                                   // 0x00544b30: nop 
    func_0018fba0();  // 18fba0                                 // 0x00544b34: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x00544b38: addiu $a0, $sp, 0xa0
    a0 = sp + 0x128;                                            // 0x00544b3c: addiu $a0, $sp, 0x128
    a1 = sp + 0xa0;                                             // 0x00544b40: addiu $a1, $sp, 0xa0
    func_005f2be0();  // 5f2be0                                 // 0x00544b44: jal 0x5f2be0
    a2 = 0xff;                                                  // 0x00544b48: addiu $a2, $zero, 0xff
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00544b4c: mtc1 $zero, $f12
    a0 = sp + 0xa0;                                             // 0x00544b50: addiu $a0, $sp, 0xa0
    FPU_F13 = FPU_F12;                                          // 0x00544b54: mov.s $f13, $f12
    func_0018fe10();  // 18fe10                                 // 0x00544b58: jal 0x18fe10
    FPU_F14 = FPU_F12;                                          // 0x00544b5c: mov.s $f14, $f12
    s5 = 2;                                                     // 0x00544b60: addiu $s5, $zero, 2
label_0x544b64:
    v0 = 1;                                                     // 0x00544b64: addiu $v0, $zero, 1
    if (s5 != v0) goto label_0x544b7c;                          // 0x00544b68: bne $s5, $v0, 0x544b7c
    v0 = sp + 0x138;                                            // 0x00544b6c: addiu $v0, $sp, 0x138
    goto label_0x544bc8;                                        // 0x00544b70: b 0x544bc8
    s1 = 3;                                                     // 0x00544b74: addiu $s1, $zero, 3
    v0 = sp + 0x138;                                            // 0x00544b78: addiu $v0, $sp, 0x138
label_0x544b7c:
    a0 = sp + 0xf8;                                             // 0x00544b7c: addiu $a0, $sp, 0xf8
    v1 = *(int64_t*)(v0);                                       // 0x00544b80: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00544b84: lwc1 $f1, 8($v0)
    a1 = sp + 0x14f;                                            // 0x00544b88: addiu $a1, $sp, 0x14f
    a2 = 0x81;                                                  // 0x00544b8c: addiu $a2, $zero, 0x81
    s1 = 4;                                                     // 0x00544b90: addiu $s1, $zero, 4
    *(uint64_t*)(a0) = v1;                                      // 0x00544b94: sd $v1, 0($a0)
    v0 = 0x42c8 << 16;                                          // 0x00544b98: lui $v0, 0x42c8
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00544b9c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0xfc);  // Load float             // 0x00544ba0: lwc1 $f1, 0xfc($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00544ba4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00544ba8: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544bac: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x00544bb0: jal 0x5f2b60
    *(float*)((sp) + 0xfc) = FPU_F0;  // Store float            // 0x00544bb4: swc1 $f0, 0xfc($sp)
    a0 = *(uint8_t*)((sp) + 0x14f);                             // 0x00544bb8: lbu $a0, 0x14f($sp)
    v1 = 0x81;                                                  // 0x00544bbc: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x544d60;                          // 0x00544bc0: beq $a0, $v1, 0x544d60
    /* nop */                                                   // 0x00544bc4: nop 
label_0x544bc8:
    a0 = (int64_t)s1 << 0x30;                                   // 0x00544bc8: dsll32 $a0, $s1, 0x10
    func_00626f40();  // 626f40                                 // 0x00544bcc: jal 0x626f40
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00544bd0: dsra32 $a0, $a0, 0x10
    if (v0 == 0) goto label_0x544d60;                           // 0x00544bd4: beqz $v0, 0x544d60
    s2 = v0;                                                    // 0x00544bd8: move $s2, $v0
    v1 = 1;                                                     // 0x00544bdc: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x00544be0: addiu $v0, $zero, 8
    *(uint8_t*)(s2) = v1;                                       // 0x00544be4: sb $v1, 0($s2)
    a0 = s1;                                                    // 0x00544be8: move $a0, $s1
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x00544bec: sb $v0, 3($s2)
    v1 = 0x54 << 16;                                            // 0x00544bf0: lui $v1, 0x54
    v0 = 0x34 << 16;                                            // 0x00544bf4: lui $v0, 0x34
    v1 = 0x00544da0;  // v1 + 0x4da0                            // 0x00544bf8: addiu $v1, $v1, 0x4da0
    *(uint8_t*)((s2) + 4) = s5;                                 // 0x00544bfc: sb $s5, 4($s2)
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x00544c00: addiu $v0, $v0, 0x5030
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x00544c04: sw $v1, 0x14($s2)
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x00544c08: sw $v0, 0x18($s2)
    func_00345a60();  // 345a60                                 // 0x00544c0c: jal 0x345a60
    *(uint16_t*)((s2) + 0x204) = s1;                            // 0x00544c10: sh $s1, 0x204($s2)
    *(uint16_t*)((s2) + 0x23a) = v0;                            // 0x00544c14: sh $v0, 0x23a($s2)
    a0 = 1;                                                     // 0x00544c18: addiu $a0, $zero, 1
    v0 = 0x36 << 16;                                            // 0x00544c1c: lui $v0, 0x36
    *(uint8_t*)((s2) + 0x30) = 0;                               // 0x00544c20: sb $zero, 0x30($s2)
    v0 = 0x003650d0;  // v0 + 0x50d0                            // 0x00544c24: addiu $v0, $v0, 0x50d0
    func_001ae5c0();  // 1ae5c0                                 // 0x00544c28: jal 0x1ae5c0
    *(uint32_t*)((s2) + 0x1f4) = v0;                            // 0x00544c2c: sw $v0, 0x1f4($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00544c30: dsll32 $a0, $v0, 0x10
    func_003430c0();  // 3430c0                                 // 0x00544c34: jal 0x3430c0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00544c38: dsra32 $a0, $a0, 0x10
    FPU_F21 = FPU_F0;                                           // 0x00544c3c: mov.s $f21, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x00544c40: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00544c44: addiu $a0, $zero, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x00544c48: dsll32 $a0, $v0, 0x10
    func_00343100();  // 343100                                 // 0x00544c4c: jal 0x343100
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00544c50: dsra32 $a0, $a0, 0x10
    v0 = 2;                                                     // 0x00544c54: addiu $v0, $zero, 2
    if (s5 != v0) goto label_0x544cb8;                          // 0x00544c58: bne $s5, $v0, 0x544cb8
    FPU_F20 = FPU_F0;                                           // 0x00544c5c: mov.s $f20, $f0
    func_0018fba0();  // 18fba0                                 // 0x00544c60: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x00544c64: addiu $a0, $sp, 0xa0
    a1 = s0;                                                    // 0x00544c68: move $a1, $s0
    func_00343140();  // 343140                                 // 0x00544c6c: jal 0x343140
    a0 = sp + 0x138;                                            // 0x00544c70: addiu $a0, $sp, 0x138
    func_00191d30();  // 191d30                                 // 0x00544c74: jal 0x191d30
    a0 = v0 & 0xffff;                                           // 0x00544c78: andi $a0, $v0, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x00544c7c: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x00544c80: jal 0x18ff50
    a0 = sp + 0xa0;                                             // 0x00544c84: addiu $a0, $sp, 0xa0
    v0 = 0x4248 << 16;                                          // 0x00544c88: lui $v0, 0x4248
    s0 = sp + 0x140;                                            // 0x00544c8c: addiu $s0, $sp, 0x140
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00544c90: mtc1 $v0, $f2
    FPU_F1 = *(float*)((sp) + 0x138);  // Load float            // 0x00544c94: lwc1 $f1, 0x138($sp)
    FPU_F0 = FPU_F2 * FPU_F20;                                  // 0x00544c98: mul.s $f0, $f2, $f20
    FPU_F1 = FPU_F1 + FPU_F0;                                   // 0x00544c9c: add.s $f1, $f1, $f0
    *(float*)((sp) + 0x138) = FPU_F1;  // Store float           // 0x00544ca0: swc1 $f1, 0x138($sp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00544ca4: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F2 * FPU_F21;                                  // 0x00544ca8: mul.s $f0, $f2, $f21
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544cac: add.s $f0, $f1, $f0
    goto label_0x544d2c;                                        // 0x00544cb0: b 0x544d2c
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00544cb4: swc1 $f0, 0($s0)
label_0x544cb8:
    func_001ae5c0();  // 1ae5c0                                 // 0x00544cb8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00544cbc: addiu $a0, $zero, 1
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x00544cc0: sh $v0, 0x94($s2)
    s1 = sp + 0xf0;                                             // 0x00544cc4: addiu $s1, $sp, 0xf0
    v0 = 0x4120 << 16;                                          // 0x00544cc8: lui $v0, 0x4120
    *(uint32_t*)((sp) + 0xec) = 0;                              // 0x00544ccc: sw $zero, 0xec($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00544cd0: mtc1 $v0, $f0
    a0 = sp + 0xe8;                                             // 0x00544cd4: addiu $a0, $sp, 0xe8
    a1 = sp + 0xa0;                                             // 0x00544cd8: addiu $a1, $sp, 0xa0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00544cdc: mul.s $f0, $f0, $f20
    v0 = 0x3f80 << 16;                                          // 0x00544ce0: lui $v0, 0x3f80
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x00544ce4: swc1 $f0, 0xe8($sp)
    func_001917f0();  // 1917f0                                 // 0x00544ce8: jal 0x1917f0
    *(uint32_t*)(s1) = v0;                                      // 0x00544cec: sw $v0, 0($s1)
    v0 = 0x4120 << 16;                                          // 0x00544cf0: lui $v0, 0x4120
    s0 = sp + 0x140;                                            // 0x00544cf4: addiu $s0, $sp, 0x140
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00544cf8: mtc1 $v0, $f0
    FPU_F3 = *(float*)((sp) + 0x138);  // Load float            // 0x00544cfc: lwc1 $f3, 0x138($sp)
    FPU_F2 = *(float*)((sp) + 0xe8);  // Load float             // 0x00544d00: lwc1 $f2, 0xe8($sp)
    FPU_F1 = *(float*)((sp) + 0x13c);  // Load float            // 0x00544d04: lwc1 $f1, 0x13c($sp)
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x00544d08: mul.s $f0, $f0, $f21
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00544d0c: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544d10: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x138) = FPU_F2;  // Store float           // 0x00544d14: swc1 $f2, 0x138($sp)
    *(float*)((sp) + 0x13c) = FPU_F0;  // Store float           // 0x00544d18: swc1 $f0, 0x13c($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00544d1c: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00544d20: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00544d24: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00544d28: swc1 $f0, 0($s0)
label_0x544d2c:
    a0 = s2 + 0x50;                                             // 0x00544d2c: addiu $a0, $s2, 0x50
    func_001912b0();  // 1912b0                                 // 0x00544d30: jal 0x1912b0
    a1 = sp + 0xa0;                                             // 0x00544d34: addiu $a1, $sp, 0xa0
    FPU_F14 = *(float*)(s0);  // Load float                     // 0x00544d38: lwc1 $f14, 0($s0)
    FPU_F12 = *(float*)((sp) + 0x138);  // Load float           // 0x00544d3c: lwc1 $f12, 0x138($sp)
    FPU_F13 = *(float*)((sp) + 0x13c);  // Load float           // 0x00544d40: lwc1 $f13, 0x13c($sp)
    func_0018fe10();  // 18fe10                                 // 0x00544d44: jal 0x18fe10
    a0 = s2 + 0x50;                                             // 0x00544d48: addiu $a0, $s2, 0x50
    a0 = s2 + 0x50;                                             // 0x00544d4c: addiu $a0, $s2, 0x50
    v1 = 1 << 16;                                               // 0x00544d50: lui $v1, 1
    *(uint32_t*)((s2) + 0x1f0) = a0;                            // 0x00544d54: sw $a0, 0x1f0($s2)
    v1 = 0x00018193;  // v1 | 0x8193                            // 0x00544d58: ori $v1, $v1, 0x8193
    *(uint32_t*)((s2) + 0x200) = v1;                            // 0x00544d5c: sw $v1, 0x200($s2)
label_0x544d60:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00544d60: ld $ra, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00544d64: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00544d68: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00544d6c: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00544d70: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00544d74: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00544d78: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00544d7c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00544d80: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00544d84: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00544d88: lq $s0, 0x10($sp)
    return;                                                     // 0x00544d8c: jr $ra
    sp = sp + 0x150;                                            // 0x00544d90: addiu $sp, $sp, 0x150
}