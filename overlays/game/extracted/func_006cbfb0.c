void func_006cbfb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1a0;                                           // 0x006cbfb0: addiu $sp, $sp, -0x1a0
    v1 = 0x38 << 16;                                            // 0x006cbfb4: lui $v1, 0x38
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006cbfb8: sd $ra, 0xa0($sp)
    v0 = a2 & 0xffff;                                           // 0x006cbfbc: andi $v0, $a2, 0xffff
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006cbfc0: sq $fp, 0x90($sp)
    v1 = 0x00387dd0;  // v1 + 0x7dd0                            // 0x006cbfc4: addiu $v1, $v1, 0x7dd0
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006cbfc8: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006cbfcc: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006cbfd0: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006cbfd4: sq $s4, 0x50($sp)
    s5 = 0;                                                     // 0x006cbfd8: move $s5, $zero
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006cbfdc: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x006cbfe0: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006cbfe4: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x006cbfe8: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006cbfec: sq $s1, 0x20($sp)
    s2 = -1;                                                    // 0x006cbff0: addiu $s2, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006cbff4: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x006cbff8: move $s1, $zero
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x006cbffc: swc1 $f23, 0xc($sp)
    s6 = s2;                                                    // 0x006cc000: move $s6, $s2
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x006cc004: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006cc008: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cc00c: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0xf0) = v0;                             // 0x006cc010: sw $v0, 0xf0($sp)
    FPU_F21 = *(float*)((gp) + -0x7dd0);  // Load float         // 0x006cc014: lwc1 $f21, -0x7dd0($gp)
    v0 = (int64_t)a3 << 0x38;                                   // 0x006cc018: dsll32 $v0, $a3, 0x18
    *(uint8_t*)((sp) + 0x10f) = a3;                             // 0x006cc01c: sb $a3, 0x10f($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006cc020: dsra32 $v0, $v0, 0x18
    v0 = v0 << 3;                                               // 0x006cc024: sll $v0, $v0, 3
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x006cc028: sw $v0, 0xb0($sp)
    v0 = s3 + 0x2c;                                             // 0x006cc02c: addiu $v0, $s3, 0x2c
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x006cc030: sw $v0, 0xd0($sp)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006cc034: lw $v0, 0xb0($sp)
    v0 = v1 + v0;                                               // 0x006cc038: addu $v0, $v1, $v0
    v0 = v0 + 2;                                                // 0x006cc03c: addiu $v0, $v0, 2
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x006cc040: sw $v0, 0xe0($sp)
    v0 = s3 + 0x30;                                             // 0x006cc044: addiu $v0, $s3, 0x30
    goto label_0x6cc270;                                        // 0x006cc048: b 0x6cc270
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x006cc04c: sw $v0, 0xc0($sp)
label_0x6cc050:
    v1 = s5 << 3;                                               // 0x006cc050: sll $v1, $s5, 3
    v0 = v0 + 0x7dd0;                                           // 0x006cc054: addiu $v0, $v0, 0x7dd0
    a0 = v0 + v1;                                               // 0x006cc058: addu $a0, $v0, $v1
    v1 = *(uint16_t*)((a0) + 2);                                // 0x006cc05c: lhu $v1, 2($a0)
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x006cc060: lw $v0, 0xf0($sp)
    v0 = v0 & v1;                                               // 0x006cc064: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6cc26c;                           // 0x006cc068: beqz $v0, 0x6cc26c
    /* nop */                                                   // 0x006cc06c: nop 
    s7 = *(int32_t*)((a0) + 4);                                 // 0x006cc070: lw $s7, 4($a0)
    if (s7 == s4) goto label_0x6cc26c;                          // 0x006cc074: beq $s7, $s4, 0x6cc26c
    /* nop */                                                   // 0x006cc078: nop 
    s0 = *(int32_t*)((s7) + 0x1a8);                             // 0x006cc07c: lw $s0, 0x1a8($s7)
    if (s0 == 0) goto label_0x6cc26c;                           // 0x006cc080: beqz $s0, 0x6cc26c
    /* nop */                                                   // 0x006cc084: nop 
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006cc088: lh $v0, 2($s0)
    if (v0 <= 0) goto label_0x6cc26c;                           // 0x006cc08c: blez $v0, 0x6cc26c
    /* nop */                                                   // 0x006cc090: nop 
    v0 = *(int32_t*)((s4) + 0x1a8);                             // 0x006cc094: lw $v0, 0x1a8($s4)
    v0 = *(int16_t*)(v0);                                       // 0x006cc098: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x6cc0a8;                           // 0x006cc09c: bnez $v0, 0x6cc0a8
    fp = 1;                                                     // 0x006cc0a0: addiu $fp, $zero, 1
    fp = 0;                                                     // 0x006cc0a4: move $fp, $zero
label_0x6cc0a8:
    v1 = *(int16_t*)(s0);                                       // 0x006cc0a8: lh $v1, 0($s0)
    if (v1 != 0) goto label_0x6cc0fc;                           // 0x006cc0ac: bnez $v1, 0x6cc0fc
    v0 = 1;                                                     // 0x006cc0b0: addiu $v0, $zero, 1
    a2 = *(uint8_t*)((s0) + 4);                                 // 0x006cc0b4: lbu $a2, 4($s0)
    a0 = s7;                                                    // 0x006cc0b8: move $a0, $s7
    a3 = *(uint8_t*)((s0) + 5);                                 // 0x006cc0bc: lbu $a3, 5($s0)
    a1 = sp + 0x170;                                            // 0x006cc0c0: addiu $a1, $sp, 0x170
    t0 = s0 + 8;                                                // 0x006cc0c4: addiu $t0, $s0, 8
    func_006cc910();  // 6cc910                                 // 0x006cc0c8: jal 0x6cc910
    t1 = s0 + 0x14;                                             // 0x006cc0cc: addiu $t1, $s0, 0x14
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006cc0d0: lh $v0, 2($s0)
    FPU_F1 = *(float*)((s3) + 0x34);  // Load float             // 0x006cc0d4: lwc1 $f1, 0x34($s3)
    a0 = sp + 0x170;                                            // 0x006cc0d8: addiu $a0, $sp, 0x170
    a1 = s3 + 0x28;                                             // 0x006cc0dc: addiu $a1, $s3, 0x28
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cc0e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006cc0e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cc0e8: cvt.s.w $f0, $f0
    func_00191ac0();  // 191ac0                                 // 0x006cc0ec: jal 0x191ac0
    FPU_F22 = FPU_F1 + FPU_F0;                                  // 0x006cc0f0: add.s $f22, $f1, $f0
    goto label_0x6cc1d4;                                        // 0x006cc0f4: b 0x6cc1d4
    FPU_F23 = FPU_F0;                                           // 0x006cc0f8: mov.s $f23, $f0
label_0x6cc0fc:
    if (v1 != v0) goto label_0x6cc1d8;                          // 0x006cc0fc: bne $v1, $v0, 0x6cc1d8
    FPU_F20 = FPU_F22 - FPU_F23;                                // 0x006cc100: sub.s $f20, $f22, $f23
    a2 = *(uint8_t*)((s0) + 4);                                 // 0x006cc104: lbu $a2, 4($s0)
    a0 = s7;                                                    // 0x006cc108: move $a0, $s7
    a3 = *(uint8_t*)((s0) + 5);                                 // 0x006cc10c: lbu $a3, 5($s0)
    a1 = sp + 0x190;                                            // 0x006cc110: addiu $a1, $sp, 0x190
    t0 = s0 + 8;                                                // 0x006cc114: addiu $t0, $s0, 8
    func_006cc910();  // 6cc910                                 // 0x006cc118: jal 0x6cc910
    t1 = s0 + 0x14;                                             // 0x006cc11c: addiu $t1, $s0, 0x14
    a2 = *(uint8_t*)((s0) + 6);                                 // 0x006cc120: lbu $a2, 6($s0)
    a0 = s7;                                                    // 0x006cc124: move $a0, $s7
    a3 = *(uint8_t*)((s0) + 7);                                 // 0x006cc128: lbu $a3, 7($s0)
    a1 = sp + 0x180;                                            // 0x006cc12c: addiu $a1, $sp, 0x180
    t0 = s0 + 0x20;                                             // 0x006cc130: addiu $t0, $s0, 0x20
    func_006cc910();  // 6cc910                                 // 0x006cc134: jal 0x6cc910
    t1 = s0 + 0x2c;                                             // 0x006cc138: addiu $t1, $s0, 0x2c
    FPU_F1 = *(float*)((sp) + 0x190);  // Load float            // 0x006cc13c: lwc1 $f1, 0x190($sp)
    v0 = 0x3f00 << 16;                                          // 0x006cc140: lui $v0, 0x3f00
    FPU_F0 = *(float*)((sp) + 0x180);  // Load float            // 0x006cc144: lwc1 $f0, 0x180($sp)
    a0 = sp + 0x190;                                            // 0x006cc148: addiu $a0, $sp, 0x190
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006cc14c: mtc1 $v0, $f2
    a1 = sp + 0x170;                                            // 0x006cc150: addiu $a1, $sp, 0x170
    v0 = sp + 0x194;                                            // 0x006cc154: addiu $v0, $sp, 0x194
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc158: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006cc15c: mul.s $f0, $f2, $f0
    *(float*)((sp) + 0x170) = FPU_F0;  // Store float           // 0x006cc160: swc1 $f0, 0x170($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006cc164: lwc1 $f1, 0($v0)
    v0 = sp + 0x184;                                            // 0x006cc168: addiu $v0, $sp, 0x184
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006cc16c: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc170: add.s $f0, $f1, $f0
    v0 = sp + 0x174;                                            // 0x006cc174: addiu $v0, $sp, 0x174
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006cc178: mul.s $f0, $f2, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006cc17c: swc1 $f0, 0($v0)
    v0 = sp + 0x198;                                            // 0x006cc180: addiu $v0, $sp, 0x198
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006cc184: lwc1 $f1, 0($v0)
    v0 = sp + 0x188;                                            // 0x006cc188: addiu $v0, $sp, 0x188
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006cc18c: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cc190: add.s $f0, $f1, $f0
    v0 = sp + 0x178;                                            // 0x006cc194: addiu $v0, $sp, 0x178
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006cc198: mul.s $f0, $f2, $f0
    func_00191ac0();  // 191ac0                                 // 0x006cc19c: jal 0x191ac0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006cc1a0: swc1 $f0, 0($v0)
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006cc1a4: lh $v0, 2($s0)
    FPU_F1 = *(float*)((s3) + 0x34);  // Load float             // 0x006cc1a8: lwc1 $f1, 0x34($s3)
    a0 = sp + 0x170;                                            // 0x006cc1ac: addiu $a0, $sp, 0x170
    a1 = s3 + 0x28;                                             // 0x006cc1b0: addiu $a1, $s3, 0x28
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006cc1b4: mtc1 $v0, $f2
    /* nop */                                                   // 0x006cc1b8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006cc1bc: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006cc1c0: add.s $f0, $f2, $f0
    func_00191ac0();  // 191ac0                                 // 0x006cc1c4: jal 0x191ac0
    FPU_F22 = FPU_F1 + FPU_F0;                                  // 0x006cc1c8: add.s $f22, $f1, $f0
    FPU_F23 = FPU_F0;                                           // 0x006cc1cc: mov.s $f23, $f0
    fp = fp | 2;                                                // 0x006cc1d0: ori $fp, $fp, 2
label_0x6cc1d4:
    FPU_F20 = FPU_F22 - FPU_F23;                                // 0x006cc1d4: sub.s $f20, $f22, $f23
label_0x6cc1d8:
    FPU_cond = (FPU_F20 <= FPU_F21);                            // 0x006cc1d8: c.le.s $f20, $f21
    if (FPU_cond) goto label_0x6cc26c;                          // 0x006cc1dc: bc1t 0x6cc26c
    /* nop */                                                   // 0x006cc1e0: nop 
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x006cc1e4: lw $v0, 0xe0($sp)
    v1 = *(uint16_t*)(v0);                                      // 0x006cc1e8: lhu $v1, 0($v0)
    v0 = 1;                                                     // 0x006cc1ec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cc260;                          // 0x006cc1f0: bne $v1, $v0, 0x6cc260
    /* nop */                                                   // 0x006cc1f4: nop 
    FPU_F1 = *(float*)((s3) + 0x28);  // Load float             // 0x006cc1f8: lwc1 $f1, 0x28($s3)
    v0 = sp + 0x174;                                            // 0x006cc1fc: addiu $v0, $sp, 0x174
    FPU_F0 = *(float*)((sp) + 0x170);  // Load float            // 0x006cc200: lwc1 $f0, 0x170($sp)
    a0 = s4 + 0xa8;                                             // 0x006cc204: addiu $a0, $s4, 0xa8
    a1 = sp + 0x150;                                            // 0x006cc208: addiu $a1, $sp, 0x150
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006cc20c: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x150) = FPU_F0;  // Store float           // 0x006cc210: swc1 $f0, 0x150($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006cc214: lwc1 $f1, 0($v0)
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x006cc218: lw $v0, 0xd0($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006cc21c: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc220: sub.s $f0, $f1, $f0
    v0 = sp + 0x154;                                            // 0x006cc224: addiu $v0, $sp, 0x154
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006cc228: swc1 $f0, 0($v0)
    v0 = sp + 0x178;                                            // 0x006cc22c: addiu $v0, $sp, 0x178
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006cc230: lwc1 $f1, 0($v0)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x006cc234: lw $v0, 0xc0($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006cc238: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cc23c: sub.s $f0, $f1, $f0
    v0 = sp + 0x158;                                            // 0x006cc240: addiu $v0, $sp, 0x158
    func_00191ba0();  // 191ba0                                 // 0x006cc244: jal 0x191ba0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006cc248: swc1 $f0, 0($v0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cc24c: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cc250: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cc254: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6cc26c;                          // 0x006cc258: bc1t 0x6cc26c
    /* nop */                                                   // 0x006cc25c: nop 
label_0x6cc260:
    FPU_F21 = FPU_F20;                                          // 0x006cc260: mov.s $f21, $f20
    s6 = fp;                                                    // 0x006cc264: move $s6, $fp
    s2 = s5;                                                    // 0x006cc268: move $s2, $s5
label_0x6cc26c:
    s5 = s5 + 1;                                                // 0x006cc26c: addiu $s5, $s5, 1
label_0x6cc270:
    v0 = g_0024af4c;  // Global at 0x0024af4c (gp-0x61a4)       // 0x006cc270: lh $v0, -0x61a4($gp)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x006cc274: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x6cc050;                           // 0x006cc278: bnez $v0, 0x6cc050
    v0 = 0x38 << 16;                                            // 0x006cc27c: lui $v0, 0x38
    if (s2 >= 0) goto label_0x6cc290;                           // 0x006cc280: bgez $s2, 0x6cc290
    v0 = 0x38 << 16;                                            // 0x006cc284: lui $v0, 0x38
    goto label_0x6cc414;                                        // 0x006cc288: b 0x6cc414
    v0 = 0;                                                     // 0x006cc28c: move $v0, $zero
label_0x6cc290:
    a2 = (int64_t)s2 << 0x30;                                   // 0x006cc290: dsll32 $a2, $s2, 0x10
    v1 = s2 << 3;                                               // 0x006cc294: sll $v1, $s2, 3
    v0 = 0x00387dd4;  // v0 + 0x7dd4                            // 0x006cc298: addiu $v0, $v0, 0x7dd4
    v0 = v0 + v1;                                               // 0x006cc29c: addu $v0, $v0, $v1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006cc2a0: dsra32 $a2, $a2, 0x10
    s0 = *(int32_t*)(v0);                                       // 0x006cc2a4: lw $s0, 0($v0)
    a1 = sp + 0x110;                                            // 0x006cc2a8: addiu $a1, $sp, 0x110
    func_006ccb30();  // 6ccb30                                 // 0x006cc2ac: jal 0x6ccb30
    a0 = s0;                                                    // 0x006cc2b0: move $a0, $s0
    a0 = sp + 0x160;                                            // 0x006cc2b4: addiu $a0, $sp, 0x160
    a1 = 0;                                                     // 0x006cc2b8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006cc2bc: jal 0x107c70
    a2 = 0xc;                                                   // 0x006cc2c0: addiu $a2, $zero, 0xc
    v0 = 3;                                                     // 0x006cc2c4: addiu $v0, $zero, 3
    if (s6 == v0) goto label_0x6cc364;                          // 0x006cc2c8: beq $s6, $v0, 0x6cc364
    a1 = s3;                                                    // 0x006cc2cc: move $a1, $s3
    v0 = 2;                                                     // 0x006cc2d0: addiu $v0, $zero, 2
    if (s6 == v0) goto label_0x6cc330;                          // 0x006cc2d4: beq $s6, $v0, 0x6cc330
    v0 = 1;                                                     // 0x006cc2d8: addiu $v0, $zero, 1
    if (s6 == v0) goto label_0x6cc314;                          // 0x006cc2dc: beq $s6, $v0, 0x6cc314
    /* nop */                                                   // 0x006cc2e0: nop 
    if (s6 == 0) goto label_0x6cc2f4;                           // 0x006cc2e4: beqz $s6, 0x6cc2f4
    /* nop */                                                   // 0x006cc2e8: nop 
    goto label_0x6cc374;                                        // 0x006cc2ec: b 0x6cc374
    /* nop */                                                   // 0x006cc2f0: nop 
label_0x6cc2f4:
    FPU_F12 = *(float*)((s3) + 0x18);  // Load float            // 0x006cc2f4: lwc1 $f12, 0x18($s3)
    a0 = s3 + 0x28;                                             // 0x006cc2f8: addiu $a0, $s3, 0x28
    FPU_F13 = *(float*)((sp) + 0x128);  // Load float           // 0x006cc2fc: lwc1 $f13, 0x128($sp)
    a1 = sp + 0x138;                                            // 0x006cc300: addiu $a1, $sp, 0x138
    func_006ccd60();  // 6ccd60                                 // 0x006cc304: jal 0x6ccd60
    a2 = sp + 0x160;                                            // 0x006cc308: addiu $a2, $sp, 0x160
    goto label_0x6cc374;                                        // 0x006cc30c: b 0x6cc374
    s1 = v0 & 0xff;                                             // 0x006cc310: andi $s1, $v0, 0xff
label_0x6cc314:
    FPU_F12 = *(float*)((sp) + 0x128);  // Load float           // 0x006cc314: lwc1 $f12, 0x128($sp)
    a0 = s3;                                                    // 0x006cc318: move $a0, $s3
    a1 = sp + 0x138;                                            // 0x006cc31c: addiu $a1, $sp, 0x138
    func_006cce20();  // 6cce20                                 // 0x006cc320: jal 0x6cce20
    a2 = sp + 0x160;                                            // 0x006cc324: addiu $a2, $sp, 0x160
    goto label_0x6cc374;                                        // 0x006cc328: b 0x6cc374
    s1 = v0 & 0xff;                                             // 0x006cc32c: andi $s1, $v0, 0xff
label_0x6cc330:
    FPU_F12 = *(float*)((s3) + 0x18);  // Load float            // 0x006cc330: lwc1 $f12, 0x18($s3)
    a0 = sp + 0x110;                                            // 0x006cc334: addiu $a0, $sp, 0x110
    a1 = s3 + 0x28;                                             // 0x006cc338: addiu $a1, $s3, 0x28
    func_006cce20();  // 6cce20                                 // 0x006cc33c: jal 0x6cce20
    a2 = sp + 0x160;                                            // 0x006cc340: addiu $a2, $sp, 0x160
    s1 = v0 & 0xff;                                             // 0x006cc344: andi $s1, $v0, 0xff
    a0 = sp + 0x160;                                            // 0x006cc348: addiu $a0, $sp, 0x160
    v0 = 0xbf80 << 16;                                          // 0x006cc34c: lui $v0, 0xbf80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cc350: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x006cc354: jal 0x3435d0
    a1 = a0;                                                    // 0x006cc358: move $a1, $a0
    goto label_0x6cc374;                                        // 0x006cc35c: b 0x6cc374
    /* nop */                                                   // 0x006cc360: nop 
label_0x6cc364:
    a0 = sp + 0x110;                                            // 0x006cc364: addiu $a0, $sp, 0x110
    func_006cd060();  // 6cd060                                 // 0x006cc368: jal 0x6cd060
    a2 = sp + 0x160;                                            // 0x006cc36c: addiu $a2, $sp, 0x160
    s1 = v0 & 0xff;                                             // 0x006cc370: andi $s1, $v0, 0xff
label_0x6cc374:
    if (s1 == 0) goto label_0x6cc3a4;                           // 0x006cc374: beqz $s1, 0x6cc3a4
    /* nop */                                                   // 0x006cc378: nop 
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x006cc37c: lbu $v0, 2($s4)
    if (v0 != 0) goto label_0x6cc390;                           // 0x006cc380: bnez $v0, 0x6cc390
    v0 = 1;                                                     // 0x006cc384: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 0xc63) = v0;                             // 0x006cc388: sb $v0, 0xc63($s4)
    *(uint32_t*)((s4) + 0xc64) = s0;                            // 0x006cc38c: sw $s0, 0xc64($s4)
label_0x6cc390:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006cc390: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6cc3a4;                           // 0x006cc394: bnez $v0, 0x6cc3a4
    v0 = 1;                                                     // 0x006cc398: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc63) = v0;                             // 0x006cc39c: sb $v0, 0xc63($s0)
    *(uint32_t*)((s0) + 0xc64) = s4;                            // 0x006cc3a0: sw $s4, 0xc64($s0)
label_0x6cc3a4:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006cc3a4: lw $v0, 0xb0($sp)
    a0 = 0x38 << 16;                                            // 0x006cc3a8: lui $a0, 0x38
    a0 = 0x00387dd2;  // a0 + 0x7dd2                            // 0x006cc3ac: addiu $a0, $a0, 0x7dd2
    v1 = 1;                                                     // 0x006cc3b0: addiu $v1, $zero, 1
    v0 = a0 + v0;                                               // 0x006cc3b4: addu $v0, $a0, $v0
    a0 = *(uint16_t*)(v0);                                      // 0x006cc3b8: lhu $a0, 0($v0)
    if (a0 == v1) goto label_0x6cc3cc;                          // 0x006cc3bc: beq $a0, $v1, 0x6cc3cc
    v0 = 2;                                                     // 0x006cc3c0: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x6cc3f8;                          // 0x006cc3c4: bne $a0, $v0, 0x6cc3f8
    /* nop */                                                   // 0x006cc3c8: nop 
label_0x6cc3cc:
    if (s1 == 0) goto label_0x6cc3f0;                           // 0x006cc3cc: beqz $s1, 0x6cc3f0
    /* nop */                                                   // 0x006cc3d0: nop 
    a0 = *(int8_t*)((sp) + 0x10f);                              // 0x006cc3d4: lb $a0, 0x10f($sp)
    a1 = (int64_t)s2 << 0x38;                                   // 0x006cc3d8: dsll32 $a1, $s2, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006cc3dc: dsra32 $a1, $a1, 0x18
    func_006cc460();  // 6cc460                                 // 0x006cc3e0: jal 0x6cc460
    a2 = sp + 0x160;                                            // 0x006cc3e4: addiu $a2, $sp, 0x160
    goto label_0x6cc414;                                        // 0x006cc3e8: b 0x6cc414
    v0 = s1;                                                    // 0x006cc3ec: move $v0, $s1
label_0x6cc3f0:
    goto label_0x6cc410;                                        // 0x006cc3f0: b 0x6cc410
    *(uint8_t*)((s4) + 0x1e1) = 0;                              // 0x006cc3f4: sb $zero, 0x1e1($s4)
label_0x6cc3f8:
    if (s1 == 0) goto label_0x6cc410;                           // 0x006cc3f8: beqz $s1, 0x6cc410
    /* nop */                                                   // 0x006cc3fc: nop 
    FPU_F0 = *(float*)((s4) + 0x44);  // Load float             // 0x006cc400: lwc1 $f0, 0x44($s4)
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006cc404: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)((s4) + 0x4c);  // Load float             // 0x006cc408: lwc1 $f0, 0x4c($s4)
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006cc40c: swc1 $f0, 0x40($s4)
label_0x6cc410:
    v0 = s1;                                                    // 0x006cc410: move $v0, $s1
label_0x6cc414:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006cc414: ld $ra, 0xa0($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x006cc418: lwc1 $f23, 0xc($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x006cc41c: lq $fp, 0x90($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x006cc420: lwc1 $f22, 8($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006cc424: lq $s7, 0x80($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006cc428: lwc1 $f21, 4($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006cc42c: lq $s6, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cc430: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006cc434: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006cc438: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006cc43c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006cc440: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006cc444: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cc448: lq $s0, 0x10($sp)
    return;                                                     // 0x006cc44c: jr $ra
    sp = sp + 0x1a0;                                            // 0x006cc450: addiu $sp, $sp, 0x1a0
}