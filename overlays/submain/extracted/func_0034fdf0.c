void func_0034fdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0034fdf0: addiu $sp, $sp, -0x80
    at = 0x39 << 16;                                            // 0x0034fdf4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0034fdf8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x0034fdfc: sq $s3, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x0034fe00: sq $s2, 0x50($sp)
    s3 = a0;                                                    // 0x0034fe04: move $s3, $a0
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x0034fe08: sq $s1, 0x40($sp)
    s2 = 0x39 << 16;                                            // 0x0034fe0c: lui $s2, 0x39
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x0034fe10: sq $s0, 0x30($sp)
    *(float*)((sp) + 0x20) = FPU_F28;  // Store float           // 0x0034fe14: swc1 $f28, 0x20($sp)
    *(float*)((sp) + 0x1c) = FPU_F27;  // Store float           // 0x0034fe18: swc1 $f27, 0x1c($sp)
    *(float*)((sp) + 0x18) = FPU_F26;  // Store float           // 0x0034fe1c: swc1 $f26, 0x18($sp)
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x0034fe20: swc1 $f25, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x0034fe24: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0034fe28: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0034fe2c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0034fe30: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0034fe34: swc1 $f20, 0($sp)
    v0 = g_0038ae20;  // Global at 0x0038ae20                   // 0x0034fe38: lw $v0, -0x51e0($at)
    if (v0 < 0) goto label_0x34fe50;                            // 0x0034fe3c: bltz $v0, 0x34fe50
    s2 = 0x0038add0;  // s2 + -0x5230                           // 0x0034fe40: addiu $s2, $s2, -0x5230
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034fe44: mtc1 $v0, $f0
    goto label_0x34fe6c;                                        // 0x0034fe48: b 0x34fe6c
    FPU_F23 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0034fe4c: cvt.s.w $f23, $f0
label_0x34fe50:
    v1 = (unsigned)v0 >> 1;                                     // 0x0034fe50: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0034fe54: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034fe58: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034fe5c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0034fe60: nop 
    FPU_F23 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0034fe64: cvt.s.w $f23, $f0
    FPU_F23 = FPU_F23 + FPU_F23;                                // 0x0034fe68: add.s $f23, $f23, $f23
label_0x34fe6c:
    at = 0x49 << 16;                                            // 0x0034fe6c: lui $at, 0x49
    v1 = 0x4120 << 16;                                          // 0x0034fe70: lui $v1, 0x4120
    v0 = g_00490109;  // Global at 0x00490109                   // 0x0034fe74: lbu $v0, 0x109($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0034fe78: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x34fe90;                            // 0x0034fe7c: bltz $v0, 0x34fe90
    v1 = (unsigned)v0 >> 1;                                     // 0x0034fe80: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034fe84: mtc1 $v0, $f0
    goto label_0x34fea8;                                        // 0x0034fe88: b 0x34fea8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034fe8c: cvt.s.w $f0, $f0
label_0x34fe90:
    v0 = v0 & 1;                                                // 0x0034fe90: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034fe94: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034fe98: mtc1 $v1, $f0
    /* nop */                                                   // 0x0034fe9c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034fea0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0034fea4: add.s $f0, $f0, $f0
label_0x34fea8:
    at = 0x49 << 16;                                            // 0x0034fea8: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0034feac: lbu $v1, 0x135a($at)
    FPU_F22 = FPU_F1 * FPU_F0;                                  // 0x0034feb0: mul.s $f22, $f1, $f0
    if (v1 >= 0) goto label_0x34fec8;                           // 0x0034feb4: bgez $v1, 0x34fec8
    v0 = v1 & 3;                                                // 0x0034feb8: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x34fecc;                           // 0x0034febc: beqz $v0, 0x34fecc
    v1 = v0 << 2;                                               // 0x0034fec0: sll $v1, $v0, 2
    v0 = v0 + -4;                                               // 0x0034fec4: addiu $v0, $v0, -4
label_0x34fec8:
    v1 = v0 << 2;                                               // 0x0034fec8: sll $v1, $v0, 2
label_0x34fecc:
    at = 0x39 << 16;                                            // 0x0034fecc: lui $at, 0x39
    v0 = 0x36 << 16;                                            // 0x0034fed0: lui $v0, 0x36
    v0 = 0x0035b6c0;  // v0 + -0x4940                           // 0x0034fed4: addiu $v0, $v0, -0x4940
    v0 = v0 + v1;                                               // 0x0034fed8: addu $v0, $v0, $v1
    FPU_F24 = *(float*)(v0);  // Load float                     // 0x0034fedc: lwc1 $f24, 0($v0)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x0034fee0: mtc1 $zero, $f20
    v0 = g_0038ae16;  // Global at 0x0038ae16                   // 0x0034fee4: lbu $v0, -0x51ea($at)
    if (v0 == 0) goto label_0x350034;                           // 0x0034fee8: beqz $v0, 0x350034
    s0 = 0;                                                     // 0x0034feec: move $s0, $zero
    v0 = 0x43fa << 16;                                          // 0x0034fef0: lui $v0, 0x43fa
    a1 = s3 & 0xff;                                             // 0x0034fef4: andi $a1, $s3, 0xff
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0034fef8: mtc1 $v0, $f20
    v0 = 3;                                                     // 0x0034fefc: addiu $v0, $zero, 3
    if (a1 != v0) goto label_0x34ff28;                          // 0x0034ff00: bne $a1, $v0, 0x34ff28
    v1 = a1 ^ 9;                                                // 0x0034ff04: xori $v1, $a1, 9
    at = 0x39 << 16;                                            // 0x0034ff08: lui $at, 0x39
    v0 = 8 << 16;                                               // 0x0034ff0c: lui $v0, 8
    v1 = g_0038ae18;  // Global at 0x0038ae18                   // 0x0034ff10: lw $v1, -0x51e8($at)
    v0 = v1 & v0;                                               // 0x0034ff14: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x34ff24;                           // 0x0034ff18: beqz $v0, 0x34ff24
    v0 = 0x42c8 << 16;                                          // 0x0034ff1c: lui $v0, 0x42c8
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0034ff20: mtc1 $v0, $f20
label_0x34ff24:
    v1 = a1 ^ 9;                                                // 0x0034ff24: xori $v1, $a1, 9
label_0x34ff28:
    v0 = a1 ^ 0xa;                                              // 0x0034ff28: xori $v0, $a1, 0xa
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x0034ff2c: sltiu $v1, $v1, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0034ff30: sltiu $v0, $v0, 1
    a0 = v1 | v0;                                               // 0x0034ff34: or $a0, $v1, $v0
    v0 = a1 ^ 0xb;                                              // 0x0034ff38: xori $v0, $a1, 0xb
    v1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0034ff3c: sltiu $v1, $v0, 1
    v0 = a1 ^ 7;                                                // 0x0034ff40: xori $v0, $a1, 7
    v1 = v1 | a0;                                               // 0x0034ff44: or $v1, $v1, $a0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0034ff48: sltiu $v0, $v0, 1
    a0 = v0 | v1;                                               // 0x0034ff4c: or $a0, $v0, $v1
    v0 = a1 ^ 6;                                                // 0x0034ff50: xori $v0, $a1, 6
    v1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0034ff54: sltiu $v1, $v0, 1
    v0 = a1 ^ 8;                                                // 0x0034ff58: xori $v0, $a1, 8
    v1 = v1 | a0;                                               // 0x0034ff5c: or $v1, $v1, $a0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0034ff60: sltiu $v0, $v0, 1
    v0 = v0 | v1;                                               // 0x0034ff64: or $v0, $v0, $v1
    if (v0 == 0) goto label_0x34ff78;                           // 0x0034ff68: beqz $v0, 0x34ff78
    at = 0x31 << 16;                                            // 0x0034ff6c: lui $at, 0x31
    goto label_0x35000c;                                        // 0x0034ff70: b 0x35000c
    s1 = 5;                                                     // 0x0034ff74: daddiu $s1, $zero, 5
label_0x34ff78:
    v0 = 2;                                                     // 0x0034ff78: addiu $v0, $zero, 2
    v1 = g_00308075;  // Global at 0x00308075                   // 0x0034ff7c: lbu $v1, -0x7f8b($at)
    if (v1 == v0) goto label_0x34ffd0;                          // 0x0034ff80: beq $v1, $v0, 0x34ffd0
    a0 = 0x48 << 16;                                            // 0x0034ff84: lui $a0, 0x48
    v0 = 1;                                                     // 0x0034ff88: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x34ffac;                          // 0x0034ff8c: beq $v1, $v0, 0x34ffac
    a0 = 0x48 << 16;                                            // 0x0034ff90: lui $a0, 0x48
    if (v1 == 0) goto label_0x34ffa4;                           // 0x0034ff94: beqz $v1, 0x34ffa4
    s1 = 5;                                                     // 0x0034ff98: daddiu $s1, $zero, 5
    goto label_0x35000c;                                        // 0x0034ff9c: b 0x35000c
    s1 = 6;                                                     // 0x0034ffa0: daddiu $s1, $zero, 6
label_0x34ffa4:
    goto label_0x350010;                                        // 0x0034ffa4: b 0x350010
    v0 = g_0038ae14;  // Global at 0x0038ae14                   // 0x0034ffa8: lbu $v0, 0x44($s2)
label_0x34ffac:
    a1 = 0;                                                     // 0x0034ffac: move $a1, $zero
    a0 = 0x0047ce30;  // a0 + -0x31d0                           // 0x0034ffb0: addiu $a0, $a0, -0x31d0
    func_00639f10();  // 639f10                                 // 0x0034ffb4: jal 0x639f10
    s1 = 3;                                                     // 0x0034ffb8: daddiu $s1, $zero, 3
    if (v0 == 0) goto label_0x35000c;                           // 0x0034ffbc: beqz $v0, 0x35000c
    /* nop */                                                   // 0x0034ffc0: nop 
    v0 = s1 + 1;                                                // 0x0034ffc4: addiu $v0, $s1, 1
    goto label_0x35000c;                                        // 0x0034ffc8: b 0x35000c
    s1 = v0 & 0xff;                                             // 0x0034ffcc: andi $s1, $v0, 0xff
label_0x34ffd0:
    a1 = 0;                                                     // 0x0034ffd0: move $a1, $zero
    a0 = 0x0047ce30;  // a0 + -0x31d0                           // 0x0034ffd4: addiu $a0, $a0, -0x31d0
    func_00639f10();  // 639f10                                 // 0x0034ffd8: jal 0x639f10
    s1 = 0;                                                     // 0x0034ffdc: move $s1, $zero
    if (v0 == 0) goto label_0x34fff0;                           // 0x0034ffe0: beqz $v0, 0x34fff0
    a0 = 0x48 << 16;                                            // 0x0034ffe4: lui $a0, 0x48
    v0 = s1 + 1;                                                // 0x0034ffe8: addiu $v0, $s1, 1
    s1 = v0 & 0xff;                                             // 0x0034ffec: andi $s1, $v0, 0xff
label_0x34fff0:
    a1 = 0;                                                     // 0x0034fff0: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x0034fff4: jal 0x639f10
    a0 = 0x0047df30;  // a0 + -0x20d0                           // 0x0034fff8: addiu $a0, $a0, -0x20d0
    if (v0 == 0) goto label_0x35000c;                           // 0x0034fffc: beqz $v0, 0x35000c
    /* nop */                                                   // 0x00350000: nop 
    v0 = s1 + 1;                                                // 0x00350004: addiu $v0, $s1, 1
    s1 = v0 & 0xff;                                             // 0x00350008: andi $s1, $v0, 0xff
label_0x35000c:
    v0 = g_0038ae14;  // Global at 0x0038ae14                   // 0x0035000c: lbu $v0, 0x44($s2)
label_0x350010:
    if (v0 != 0) goto label_0x35001c;                           // 0x00350010: bnez $v0, 0x35001c
    v0 = s0 | 1;                                                // 0x00350014: ori $v0, $s0, 1
    s0 = v0 & 0xff;                                             // 0x00350018: andi $s0, $v0, 0xff
label_0x35001c:
    v0 = g_0038ae15;  // Global at 0x0038ae15                   // 0x0035001c: lbu $v0, 0x45($s2)
    if (v0 != 0) goto label_0x35003c;                           // 0x00350020: bnez $v0, 0x35003c
    v1 = s1 & 0xff;                                             // 0x00350024: andi $v1, $s1, 0xff
    v0 = s0 | 2;                                                // 0x00350028: ori $v0, $s0, 2
    goto label_0x350038;                                        // 0x0035002c: b 0x350038
    s0 = v0 & 0xff;                                             // 0x00350030: andi $s0, $v0, 0xff
label_0x350034:
    s1 = 6;                                                     // 0x00350034: daddiu $s1, $zero, 6
label_0x350038:
    v1 = s1 & 0xff;                                             // 0x00350038: andi $v1, $s1, 0xff
label_0x35003c:
    a0 = 0x36 << 16;                                            // 0x0035003c: lui $a0, 0x36
    v0 = s0 & 0xff;                                             // 0x00350040: andi $v0, $s0, 0xff
    a1 = v1 << 2;                                               // 0x00350044: sll $a1, $v1, 2
    v1 = v0 << 2;                                               // 0x00350048: sll $v1, $v0, 2
    a0 = 0x0035b6e0;  // a0 + -0x4920                           // 0x0035004c: addiu $a0, $a0, -0x4920
    v0 = 0x36 << 16;                                            // 0x00350050: lui $v0, 0x36
    a0 = a0 + a1;                                               // 0x00350054: addu $a0, $a0, $a1
    v0 = 0x0035b6a0;  // v0 + -0x4960                           // 0x00350058: addiu $v0, $v0, -0x4960
    a1 = s3;                                                    // 0x0035005c: move $a1, $s3
    v0 = v0 + v1;                                               // 0x00350060: addu $v0, $v0, $v1
    FPU_F26 = *(float*)(a0);  // Load float                     // 0x00350064: lwc1 $f26, 0($a0)
    FPU_F27 = *(float*)(v0);  // Load float                     // 0x00350068: lwc1 $f27, 0($v0)
    func_00350dc0();  // 350dc0                                 // 0x0035006c: jal 0x350dc0
    a0 = 1;                                                     // 0x00350070: addiu $a0, $zero, 1
    at = 0x49 << 16;                                            // 0x00350074: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x00350078: lbu $v1, 0x1366($at)
    v0 = v1 & 1;                                                // 0x0035007c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x350090;                           // 0x00350080: beqz $v0, 0x350090
    FPU_F25 = FPU_F0;                                           // 0x00350084: mov.s $f25, $f0
    goto label_0x350098;                                        // 0x00350088: b 0x350098
    FPU_F21 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x0035008c: lwc1 $f21, -0x7f9c($gp)
label_0x350090:
    v0 = 0x3f80 << 16;                                          // 0x00350090: lui $v0, 0x3f80
    FPU_F21 = v0;  // move to FPU (bit copy)                    // 0x00350094: mtc1 $v0, $f21
label_0x350098:
    v0 = v1 & 8;                                                // 0x00350098: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x3500b0;                           // 0x0035009c: beqz $v0, 0x3500b0
    v0 = 0x4000 << 16;                                          // 0x003500a0: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x003500a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x003500a8: nop 
    FPU_F21 = FPU_F21 * FPU_F0;                                 // 0x003500ac: mul.s $f21, $f21, $f0
label_0x3500b0:
    v1 = s3 & 0xff;                                             // 0x003500b0: andi $v1, $s3, 0xff
    if (v1 != 0) goto label_0x3500c8;                           // 0x003500b4: bnez $v1, 0x3500c8
    v0 = v1 + -6;                                               // 0x003500b8: addiu $v0, $v1, -6
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x003500bc: mtc1 $zero, $f0
    /* nop */                                                   // 0x003500c0: nop 
    FPU_F21 = FPU_F21 * FPU_F0;                                 // 0x003500c4: mul.s $f21, $f21, $f0
label_0x3500c8:
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x003500c8: sltiu $at, $v0, 2
    if (at != 0) goto label_0x3500e0;                           // 0x003500cc: bnez $at, 0x3500e0
    at = 0x49 << 16;                                            // 0x003500d0: lui $at, 0x49
    v0 = 8;                                                     // 0x003500d4: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x350130;                          // 0x003500d8: bne $v1, $v0, 0x350130
    /* nop */                                                   // 0x003500dc: nop 
label_0x3500e0:
    v0 = 0x49 << 16;                                            // 0x003500e0: lui $v0, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x003500e4: lbu $v1, 0x12bd($at)
    v0 = 0x0049010c;  // v0 + 0x10c                             // 0x003500e8: addiu $v0, $v0, 0x10c
    v0 = v0 + v1;                                               // 0x003500ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x003500f0: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x350108;                            // 0x003500f4: bltz $v0, 0x350108
    v1 = (unsigned)v0 >> 1;                                     // 0x003500f8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x003500fc: mtc1 $v0, $f0
    goto label_0x350120;                                        // 0x00350100: b 0x350120
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00350104: cvt.s.w $f1, $f0
label_0x350108:
    v0 = v0 & 1;                                                // 0x00350108: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0035010c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00350110: mtc1 $v1, $f0
    /* nop */                                                   // 0x00350114: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00350118: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0035011c: add.s $f1, $f1, $f1
label_0x350120:
    v0 = 0x4120 << 16;                                          // 0x00350120: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00350124: mtc1 $v0, $f0
    goto label_0x350134;                                        // 0x00350128: b 0x350134
    FPU_F28 = FPU_F0 * FPU_F1;                                  // 0x0035012c: mul.s $f28, $f0, $f1
label_0x350130:
    FPU_F28 = 0;  // move to FPU (bit copy)                     // 0x00350130: mtc1 $zero, $f28
label_0x350134:
    func_001b0420();  // 1b0420                                 // 0x00350134: jal 0x1b0420
    /* nop */                                                   // 0x00350138: nop 
    if (v0 == 0) goto label_0x35014c;                           // 0x0035013c: beqz $v0, 0x35014c
    /* nop */                                                   // 0x00350140: nop 
    goto label_0x350154;                                        // 0x00350144: b 0x350154
    FPU_F1 = *(float*)((gp) + -0x7e30);  // Load float          // 0x00350148: lwc1 $f1, -0x7e30($gp)
label_0x35014c:
    v0 = 0x3f80 << 16;                                          // 0x0035014c: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00350150: mtc1 $v0, $f1
label_0x350154:
    FPU_F0 = FPU_F23 + FPU_F22;                                 // 0x00350154: add.s $f0, $f23, $f22
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x00350158: add.s $f0, $f20, $f0
    FPU_F0 = FPU_F28 + FPU_F0;                                  // 0x0035015c: add.s $f0, $f28, $f0
    FPU_F0 = FPU_F26 * FPU_F0;                                  // 0x00350160: mul.s $f0, $f26, $f0
    FPU_F0 = FPU_F24 * FPU_F0;                                  // 0x00350164: mul.s $f0, $f24, $f0
    FPU_F0 = FPU_F25 * FPU_F0;                                  // 0x00350168: mul.s $f0, $f25, $f0
    FPU_F0 = FPU_F27 * FPU_F0;                                  // 0x0035016c: mul.s $f0, $f27, $f0
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x00350170: mul.s $f0, $f21, $f0
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00350174: mul.s $f12, $f1, $f0
    FPU_F0 = (int32_t)FPU_F12;  // float -> int                 // 0x00350178: cvt.w.s $f0, $f12
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0035017c: mfc1 $s0, $f0
    func_00191fb0();  // 191fb0                                 // 0x00350180: jal 0x191fb0
    /* nop */                                                   // 0x00350184: nop 
    v0 = 0x3f00 << 16;                                          // 0x00350188: lui $v0, 0x3f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0035018c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00350190: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00350194: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x3501a8;                          // 0x00350198: bc1t 0x3501a8
    v0 = s0;                                                    // 0x0035019c: move $v0, $s0
    s0 = s0 + 1;                                                // 0x003501a0: addiu $s0, $s0, 1
    v0 = s0;                                                    // 0x003501a4: move $v0, $s0
label_0x3501a8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x003501a8: ld $ra, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x003501ac: lq $s3, 0x60($sp)
    FPU_F28 = *(float*)((sp) + 0x20);  // Load float            // 0x003501b0: lwc1 $f28, 0x20($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x003501b4: lq $s2, 0x50($sp)
    FPU_F27 = *(float*)((sp) + 0x1c);  // Load float            // 0x003501b8: lwc1 $f27, 0x1c($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x003501bc: lq $s1, 0x40($sp)
    FPU_F26 = *(float*)((sp) + 0x18);  // Load float            // 0x003501c0: lwc1 $f26, 0x18($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x003501c4: lq $s0, 0x30($sp)
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x003501c8: lwc1 $f25, 0x14($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x003501cc: lwc1 $f24, 0x10($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x003501d0: lwc1 $f23, 0xc($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x003501d4: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x003501d8: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x003501dc: lwc1 $f20, 0($sp)
    return;                                                     // 0x003501e0: jr $ra
    sp = sp + 0x80;                                             // 0x003501e4: addiu $sp, $sp, 0x80
}