/** @category game/state @status complete @author caprado */
void func_005959c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x005959c0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005959c4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005959c8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005959cc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005959d0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005959d4: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005959d8: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005959dc: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005959e0: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005959e4: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005959e8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005959ec: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005959f0: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005959f4: swc1 $f21, 4($sp)
    func_00348800();  // 348800                                 // 0x005959f8: jal 0x348800
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005959fc: swc1 $f20, 0($sp)
    a0 = s5;                                                    // 0x00595a00: move $a0, $s5
    func_005969c0();  // 5969c0                                 // 0x00595a04: jal 0x5969c0
    a1 = 0;                                                     // 0x00595a08: move $a1, $zero
    FPU_F1 = *(float*)((s5) + 0x180);  // Load float            // 0x00595a0c: lwc1 $f1, 0x180($s5)
    at = 0x3b << 16;                                            // 0x00595a10: lui $at, 0x3b
    v0 = g_003b31e8;  // Global at 0x003b31e8                   // 0x00595a14: lw $v0, 0x31e8($at)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00595a18: add.s $f0, $f1, $f0
    at = 0x3b << 16;                                            // 0x00595a1c: lui $at, 0x3b
    *(float*)((at) + 0x31e0) = FPU_F0;  // Store float          // 0x00595a20: swc1 $f0, 0x31e0($at)
    v1 = *(int32_t*)((s5) + 0x184);                             // 0x00595a24: lw $v1, 0x184($s5)
    if (v0 != v1) goto label_0x595aa8;                          // 0x00595a28: bne $v0, $v1, 0x595aa8
    at = 0x3b << 16;                                            // 0x00595a2c: lui $at, 0x3b
    at = 0x3b << 16;                                            // 0x00595a30: lui $at, 0x3b
    v0 = 0x40c0 << 16;                                          // 0x00595a34: lui $v0, 0x40c0
    FPU_F2 = *(float*)((at) + 0x31e0);  // Load float           // 0x00595a38: lwc1 $f2, 0x31e0($at)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00595a3c: mtc1 $v0, $f1
    v0 = 0x4f00 << 16;                                          // 0x00595a40: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00595a44: mtc1 $v0, $f0
    at = 0x3b << 16;                                            // 0x00595a48: lui $at, 0x3b
    FPU_F3 = *(float*)((at) + 0x31d8);  // Load float           // 0x00595a4c: lwc1 $f3, 0x31d8($at)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x00595a50: sub.s $f2, $f2, $f3
    at = 0x3b << 16;                                            // 0x00595a54: lui $at, 0x3b
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00595a58: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x00595a5c: add.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00595a60: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x595a7c;                          // 0x00595a64: bc1t 0x595a7c
    *(float*)((at) + 0x31d8) = FPU_F1;  // Store float          // 0x00595a68: swc1 $f1, 0x31d8($at)
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x00595a6c: cvt.w.s $f0, $f1
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00595a70: mfc1 $a1, $f0
    goto label_0x595a94;                                        // 0x00595a74: b 0x595a94
    /* nop */                                                   // 0x00595a78: nop 
label_0x595a7c:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00595a7c: sub.s $f0, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00595a80: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00595a84: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00595a88: mfc1 $a1, $f0
    /* nop */                                                   // 0x00595a8c: nop 
    a1 = a1 | v0;                                               // 0x00595a90: or $a1, $a1, $v0
label_0x595a94:
    at = 0x3b << 16;                                            // 0x00595a94: lui $at, 0x3b
    func_00594b60();  // 594b60                                 // 0x00595a98: jal 0x594b60
    a0 = g_003b31e8;  // Global at 0x003b31e8                   // 0x00595a9c: lw $a0, 0x31e8($at)
    goto label_0x595abc;                                        // 0x00595aa0: b 0x595abc
    s5 = v0;                                                    // 0x00595aa4: move $s5, $v0
label_0x595aa8:
    g_003b31e8 = v1;  // Global at 0x003b31e8                   // 0x00595aa8: sw $v1, 0x31e8($at)
    at = 0x3b << 16;                                            // 0x00595aac: lui $at, 0x3b
    FPU_F0 = *(float*)((at) + 0x31e0);  // Load float           // 0x00595ab0: lwc1 $f0, 0x31e0($at)
    at = 0x3b << 16;                                            // 0x00595ab4: lui $at, 0x3b
    *(float*)((at) + 0x31d8) = FPU_F0;  // Store float          // 0x00595ab8: swc1 $f0, 0x31d8($at)
label_0x595abc:
    at = 0x3b << 16;                                            // 0x00595abc: lui $at, 0x3b
    func_00191fb0();  // 191fb0                                 // 0x00595ac0: jal 0x191fb0
    FPU_F12 = *(float*)((at) + 0x31d8);  // Load float          // 0x00595ac4: lwc1 $f12, 0x31d8($at)
    v0 = 1 << 16;                                               // 0x00595ac8: lui $v0, 1
    s1 = sp + 0xbc;                                             // 0x00595acc: addiu $s1, $sp, 0xbc
    v0 = 0x000186a0;  // v0 | 0x86a0                            // 0x00595ad0: ori $v0, $v0, 0x86a0
    s0 = sp + 0xc8;                                             // 0x00595ad4: addiu $s0, $sp, 0xc8
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00595ad8: mtc1 $v0, $f2
    s4 = sp + 0xb4;                                             // 0x00595adc: addiu $s4, $sp, 0xb4
    FPU_F1 = *(float*)((s5) + 0xa0);  // Load float             // 0x00595ae0: lwc1 $f1, 0xa0($s5)
    s3 = sp + 0xb8;                                             // 0x00595ae4: addiu $s3, $sp, 0xb8
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00595ae8: cvt.s.w $f2, $f2
    s2 = sp + 0xc0;                                             // 0x00595aec: addiu $s2, $sp, 0xc0
    s6 = sp + 0xc4;                                             // 0x00595af0: addiu $s6, $sp, 0xc4
    s7 = sp + 0xcc;                                             // 0x00595af4: addiu $s7, $sp, 0xcc
    fp = sp + 0xd0;                                             // 0x00595af8: addiu $fp, $sp, 0xd0
    a0 = sp + 0xb0;                                             // 0x00595afc: addiu $a0, $sp, 0xb0
    a1 = s1;                                                    // 0x00595b00: move $a1, $s1
    a2 = s0;                                                    // 0x00595b04: move $a2, $s0
    a3 = sp + 0xe0;                                             // 0x00595b08: addiu $a3, $sp, 0xe0
    FPU_F22 = FPU_F2 * FPU_F0;                                  // 0x00595b0c: mul.s $f22, $f2, $f0
    FPU_F0 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00595b10: cvt.s.w $f0, $f1
    *(float*)((sp) + 0xb0) = FPU_F0;  // Store float            // 0x00595b14: swc1 $f0, 0xb0($sp)
    FPU_F0 = *(float*)((s5) + 0xa4);  // Load float             // 0x00595b18: lwc1 $f0, 0xa4($s5)
    FPU_F20 = FPU_F22 / FPU_F2;                                 // 0x00595b1c: div.s $f20, $f22, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595b20: cvt.s.w $f0, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00595b24: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)((s5) + 0xa8);  // Load float             // 0x00595b28: lwc1 $f0, 0xa8($s5)
    FPU_F21 = FPU_F2 - FPU_F22;                                 // 0x00595b2c: sub.s $f21, $f2, $f22
    FPU_F12 = FPU_F20;                                          // 0x00595b30: mov.s $f12, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595b34: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00595b38: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s5) + 0x168);  // Load float            // 0x00595b3c: lwc1 $f0, 0x168($s5)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00595b40: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x16c);  // Load float            // 0x00595b44: lwc1 $f0, 0x16c($s5)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00595b48: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((s5) + 0x170);  // Load float            // 0x00595b4c: lwc1 $f0, 0x170($s5)
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00595b50: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0xac);  // Load float             // 0x00595b54: lwc1 $f0, 0xac($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595b58: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00595b5c: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0xb0);  // Load float             // 0x00595b60: lwc1 $f0, 0xb0($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595b64: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00595b68: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s5) + 0xb4);  // Load float             // 0x00595b6c: lwc1 $f0, 0xb4($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595b70: cvt.s.w $f0, $f0
    func_00344740();  // 344740                                 // 0x00595b74: jal 0x344740
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00595b78: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x00595b7c: lwc1 $f0, 0xe0($sp)
    at = 0x31 << 16;                                            // 0x00595b80: lui $at, 0x31
    v0 = sp + 0xe4;                                             // 0x00595b84: addiu $v0, $sp, 0xe4
    *(float*)((s5) + 0x1c) = FPU_F0;  // Store float            // 0x00595b88: swc1 $f0, 0x1c($s5)
    *(float*)((at) + 0x3548) = FPU_F0;  // Store float          // 0x00595b8c: swc1 $f0, 0x3548($at)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00595b90: lwc1 $f0, 0($v0)
    at = 0x31 << 16;                                            // 0x00595b94: lui $at, 0x31
    *(float*)((s5) + 0x20) = FPU_F0;  // Store float            // 0x00595b98: swc1 $f0, 0x20($s5)
    v0 = sp + 0xe8;                                             // 0x00595b9c: addiu $v0, $sp, 0xe8
    *(float*)((at) + 0x354c) = FPU_F0;  // Store float          // 0x00595ba0: swc1 $f0, 0x354c($at)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00595ba4: lwc1 $f0, 0($v0)
    at = 0x31 << 16;                                            // 0x00595ba8: lui $at, 0x31
    *(float*)((s5) + 0x24) = FPU_F0;  // Store float            // 0x00595bac: swc1 $f0, 0x24($s5)
    *(float*)((at) + 0x3550) = FPU_F0;  // Store float          // 0x00595bb0: swc1 $f0, 0x3550($at)
    v0 = *(int32_t*)((s5) + 0x10);                              // 0x00595bb4: lw $v0, 0x10($s5)
    a0 = *(int32_t*)((s5) + 0xc);                               // 0x00595bb8: lw $a0, 0xc($s5)
    if (a0 == v0) goto label_0x595c08;                          // 0x00595bbc: beq $a0, $v0, 0x595c08
    at = 0x31 << 16;                                            // 0x00595bc0: lui $at, 0x31
    v1 = v0 - a0;                                               // 0x00595bc4: subu $v1, $v0, $a0
    at = 0x31 << 16;                                            // 0x00595bc8: lui $at, 0x31
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00595bcc: mtc1 $v1, $f1
    v0 = 1 << 16;                                               // 0x00595bd0: lui $v0, 1
    v0 = 0x000186a0;  // v0 | 0x86a0                            // 0x00595bd4: ori $v0, $v0, 0x86a0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00595bd8: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00595bdc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00595be0: nop 
    FPU_F1 = FPU_F22 * FPU_F1;                                  // 0x00595be4: mul.s $f1, $f22, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595be8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00595bec: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00595bf0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00595bf4: mfc1 $v0, $f0
    /* nop */                                                   // 0x00595bf8: nop 
    v0 = a0 + v0;                                               // 0x00595bfc: addu $v0, $a0, $v0
    goto label_0x595c0c;                                        // 0x00595c00: b 0x595c0c
    g_0031359c = v0;  // Global at 0x0031359c                   // 0x00595c04: sw $v0, 0x359c($at)
label_0x595c08:
    g_0031359c = a0;  // Global at 0x0031359c                   // 0x00595c08: sw $a0, 0x359c($at)
label_0x595c0c:
    FPU_F1 = *(float*)((s5) + 0x18);  // Load float             // 0x00595c0c: lwc1 $f1, 0x18($s5)
    FPU_F0 = *(float*)((s5) + 0x14);  // Load float             // 0x00595c10: lwc1 $f0, 0x14($s5)
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x00595c14: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x595c40;                          // 0x00595c18: bc1t 0x595c40
    at = 0x31 << 16;                                            // 0x00595c1c: lui $at, 0x31
    FPU_ACC = FPU_F21 * FPU_F0;                                 // 0x00595c20: mula.s $f21, $f0
    FPU_F0 = FPU_F22 + FPU_F21;                                 // 0x00595c24: add.s $f0, $f22, $f21
    FPU_F1 = FPU_ACC + FPU_F22 * FPU_F1;                        // 0x00595c28: madd.s $f1, $f22, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00595c2c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00595c30: nop 
    at = 0x31 << 16;                                            // 0x00595c34: lui $at, 0x31
    goto label_0x595c44;                                        // 0x00595c38: b 0x595c44
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x00595c3c: swc1 $f0, 0x3590($at)
label_0x595c40:
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x00595c40: swc1 $f0, 0x3590($at)
label_0x595c44:
    FPU_F0 = *(float*)((s5) + 0xb8);  // Load float             // 0x00595c44: lwc1 $f0, 0xb8($s5)
    a0 = sp + 0xb0;                                             // 0x00595c48: addiu $a0, $sp, 0xb0
    FPU_F12 = FPU_F20;                                          // 0x00595c4c: mov.s $f12, $f20
    a1 = s1;                                                    // 0x00595c50: move $a1, $s1
    a2 = s0;                                                    // 0x00595c54: move $a2, $s0
    a3 = sp + 0xe0;                                             // 0x00595c58: addiu $a3, $sp, 0xe0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595c5c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xb0) = FPU_F0;  // Store float            // 0x00595c60: swc1 $f0, 0xb0($sp)
    FPU_F0 = *(float*)((s5) + 0xbc);  // Load float             // 0x00595c64: lwc1 $f0, 0xbc($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595c68: cvt.s.w $f0, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00595c6c: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x00595c70: lwc1 $f0, 0xc0($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595c74: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00595c78: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s5) + 0x174);  // Load float            // 0x00595c7c: lwc1 $f0, 0x174($s5)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00595c80: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x178);  // Load float            // 0x00595c84: lwc1 $f0, 0x178($s5)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00595c88: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((s5) + 0x17c);  // Load float            // 0x00595c8c: lwc1 $f0, 0x17c($s5)
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00595c90: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0xc4);  // Load float             // 0x00595c94: lwc1 $f0, 0xc4($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595c98: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00595c9c: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0xc8);  // Load float             // 0x00595ca0: lwc1 $f0, 0xc8($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595ca4: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00595ca8: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s5) + 0xcc);  // Load float             // 0x00595cac: lwc1 $f0, 0xcc($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595cb0: cvt.s.w $f0, $f0
    func_00344740();  // 344740                                 // 0x00595cb4: jal 0x344740
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00595cb8: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x00595cbc: lwc1 $f0, 0xe0($sp)
    at = 0x31 << 16;                                            // 0x00595cc0: lui $at, 0x31
    v1 = sp + 0xe8;                                             // 0x00595cc4: addiu $v1, $sp, 0xe8
    *(float*)((at) + 0x3554) = FPU_F0;  // Store float          // 0x00595cc8: swc1 $f0, 0x3554($at)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00595ccc: lwc1 $f0, 0($v1)
    at = 0x31 << 16;                                            // 0x00595cd0: lui $at, 0x31
    *(float*)((at) + 0x355c) = FPU_F0;  // Store float          // 0x00595cd4: swc1 $f0, 0x355c($at)
    v1 = sp + 0xe4;                                             // 0x00595cd8: addiu $v1, $sp, 0xe4
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00595cdc: lwc1 $f0, 0($v1)
    at = 0x31 << 16;                                            // 0x00595ce0: lui $at, 0x31
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x00595ce4: swc1 $f0, 0x3558($at)
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00595ce8: ld $ra, 0xa0($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00595cec: lwc1 $f22, 8($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00595cf0: lq $fp, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00595cf4: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00595cf8: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00595cfc: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00595d00: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00595d04: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00595d08: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00595d0c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00595d10: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00595d14: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00595d18: lq $s0, 0x10($sp)
    return;                                                     // 0x00595d1c: jr $ra
    sp = sp + 0xf0;                                             // 0x00595d20: addiu $sp, $sp, 0xf0
}