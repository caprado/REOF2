void func_00572cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00572cc0: addiu $sp, $sp, -0x50
    v1 = 0x63;                                                  // 0x00572cc4: addiu $v1, $zero, 0x63
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00572cc8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00572ccc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00572cd0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00572cd4: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00572cd8: swc1 $f20, 0($sp)
    a2 = *(int8_t*)((a0) + 6);                                  // 0x00572cdc: lb $a2, 6($a0)
    if (a2 == v1) goto label_0x572d1c;                          // 0x00572ce0: beq $a2, $v1, 0x572d1c
    s2 = a0;                                                    // 0x00572ce4: move $s2, $a0
    v1 = 3;                                                     // 0x00572ce8: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x572d48;                          // 0x00572cec: beq $a2, $v1, 0x572d48
    /* nop */                                                   // 0x00572cf0: nop 
    v1 = 2;                                                     // 0x00572cf4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x572d48;                          // 0x00572cf8: beq $a2, $v1, 0x572d48
    /* nop */                                                   // 0x00572cfc: nop 
    v1 = 1;                                                     // 0x00572d00: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x572d48;                          // 0x00572d04: beq $a2, $v1, 0x572d48
    /* nop */                                                   // 0x00572d08: nop 
    if (a2 == 0) goto label_0x573040;                           // 0x00572d0c: beqz $a2, 0x573040
    /* nop */                                                   // 0x00572d10: nop 
    goto label_0x572d4c;                                        // 0x00572d14: b 0x572d4c
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572d18: lw $a1, -0x5d94($gp)
label_0x572d1c:
    func_005774f0();  // 5774f0                                 // 0x00572d1c: jal 0x5774f0
    /* nop */                                                   // 0x00572d20: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572d24: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00572d28: lui $at, 6
    at = a0 + at;                                               // 0x00572d2c: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x00572d30: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x00572d34: lui $at, 6
    v1 = v1 + 1;                                                // 0x00572d38: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x00572d3c: addu $at, $a0, $at
    goto label_0x573040;                                        // 0x00572d40: b 0x573040
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x00572d44: sb $v1, 0xdc4($at)
label_0x572d48:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572d48: lw $a1, -0x5d94($gp)
label_0x572d4c:
    v1 = *(uint8_t*)((a1) + 0x34);                              // 0x00572d4c: lbu $v1, 0x34($a1)
    if (v1 != 0) goto label_0x573040;                           // 0x00572d50: bnez $v1, 0x573040
    /* nop */                                                   // 0x00572d54: nop 
    v1 = *(uint16_t*)((a1) + 0x18);                             // 0x00572d58: lhu $v1, 0x18($a1)
    v1 = v1 & 2;                                                // 0x00572d5c: andi $v1, $v1, 2
    v1 = v1 >> 1;                                               // 0x00572d60: sra $v1, $v1, 1
    if (v1 == 0) goto label_0x573040;                           // 0x00572d64: beqz $v1, 0x573040
    /* nop */                                                   // 0x00572d68: nop 
    a0 = *(int16_t*)((a1) + 0x20);                              // 0x00572d6c: lh $a0, 0x20($a1)
    v1 = 0x270;                                                 // 0x00572d70: addiu $v1, $zero, 0x270
    v0 = 2;                                                     // 0x00572d74: addiu $v0, $zero, 2
    v1 = v1 - a0;                                               // 0x00572d78: subu $v1, $v1, $a0
    s1 = (int64_t)v1 << 0x30;                                   // 0x00572d7c: dsll32 $s1, $v1, 0x10
    if (a2 == v0) goto label_0x572dc0;                          // 0x00572d80: beq $a2, $v0, 0x572dc0
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00572d84: dsra32 $s1, $s1, 0x10
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00572d88: mtc1 $s1, $f0
    v0 = *(int16_t*)((a1) + 0x1a);                              // 0x00572d8c: lh $v0, 0x1a($a1)
    v1 = 0x4180 << 16;                                          // 0x00572d90: lui $v1, 0x4180
    a0 = 0xa;                                                   // 0x00572d94: addiu $a0, $zero, 0xa
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572d98: cvt.s.w $f12, $f0
    a1 = 0;                                                     // 0x00572d9c: move $a1, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00572da0: mtc1 $v0, $f0
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00572da4: mtc1 $v1, $f20
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572da8: cvt.s.w $f13, $f0
    FPU_F14 = FPU_F20;                                          // 0x00572dac: mov.s $f14, $f20
    func_00577e00();  // 577e00                                 // 0x00572db0: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x00572db4: mov.s $f15, $f20
    goto label_0x572df4;                                        // 0x00572db8: b 0x572df4
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572dbc: lw $v1, -0x5d94($gp)
label_0x572dc0:
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00572dc0: mtc1 $s1, $f0
    v0 = *(int16_t*)((a1) + 0x1a);                              // 0x00572dc4: lh $v0, 0x1a($a1)
    v1 = 0x4180 << 16;                                          // 0x00572dc8: lui $v1, 0x4180
    a0 = 0xe;                                                   // 0x00572dcc: addiu $a0, $zero, 0xe
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572dd0: cvt.s.w $f12, $f0
    a1 = 0;                                                     // 0x00572dd4: move $a1, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00572dd8: mtc1 $v0, $f0
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00572ddc: mtc1 $v1, $f20
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572de0: cvt.s.w $f13, $f0
    FPU_F14 = FPU_F20;                                          // 0x00572de4: mov.s $f14, $f20
    func_00577e00();  // 577e00                                 // 0x00572de8: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x00572dec: mov.s $f15, $f20
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572df0: lw $v1, -0x5d94($gp)
label_0x572df4:
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00572df4: mtc1 $s1, $f0
    v0 = 0x43be << 16;                                          // 0x00572df8: lui $v0, 0x43be
    a0 = 0x12;                                                  // 0x00572dfc: addiu $a0, $zero, 0x12
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572e00: cvt.s.w $f12, $f0
    a1 = 0;                                                     // 0x00572e04: move $a1, $zero
    v1 = *(int16_t*)((v1) + 0x1a);                              // 0x00572e08: lh $v1, 0x1a($v1)
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x00572e0c: mtc1 $v0, $f15
    FPU_F14 = FPU_F20;                                          // 0x00572e10: mov.s $f14, $f20
    v0 = v1 + 0x10;                                             // 0x00572e14: addiu $v0, $v1, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00572e18: mtc1 $v0, $f0
    func_00577e00();  // 577e00                                 // 0x00572e1c: jal 0x577e00
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572e20: cvt.s.w $f13, $f0
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572e24: lw $a1, -0x5d94($gp)
    v0 = *(uint8_t*)((a1) + 0x2a);                              // 0x00572e28: lbu $v0, 0x2a($a1)
    if (v0 == 0) goto label_0x572ef4;                           // 0x00572e2c: beqz $v0, 0x572ef4
    /* nop */                                                   // 0x00572e30: nop 
    v0 = *(uint16_t*)((a1) + 0x18);                             // 0x00572e34: lhu $v0, 0x18($a1)
    v0 = v0 & 4;                                                // 0x00572e38: andi $v0, $v0, 4
    v0 = v0 >> 2;                                               // 0x00572e3c: sra $v0, $v0, 2
    if (v0 == 0) goto label_0x572e68;                           // 0x00572e40: beqz $v0, 0x572e68
    /* nop */                                                   // 0x00572e44: nop 
    t0 = *(int16_t*)((a1) + 0x1a);                              // 0x00572e48: lh $t0, 0x1a($a1)
    v1 = 0x17c;                                                 // 0x00572e4c: addiu $v1, $zero, 0x17c
    v0 = *(int16_t*)((a1) + 0x1c);                              // 0x00572e50: lh $v0, 0x1c($a1)
    v1 = v1 - t0;                                               // 0x00572e54: subu $v1, $v1, $t0
    v0 = v1 - v0;                                               // 0x00572e58: subu $v0, $v1, $v0
    s0 = (int64_t)v0 << 0x30;                                   // 0x00572e5c: dsll32 $s0, $v0, 0x10
    goto label_0x572e84;                                        // 0x00572e60: b 0x572e84
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00572e64: dsra32 $s0, $s0, 0x10
label_0x572e68:
    t0 = *(int16_t*)((a1) + 0x1a);                              // 0x00572e68: lh $t0, 0x1a($a1)
    v1 = 0x1a0;                                                 // 0x00572e6c: addiu $v1, $zero, 0x1a0
    v0 = *(int16_t*)((a1) + 0x1c);                              // 0x00572e70: lh $v0, 0x1c($a1)
    v1 = v1 - t0;                                               // 0x00572e74: subu $v1, $v1, $t0
    v0 = v1 - v0;                                               // 0x00572e78: subu $v0, $v1, $v0
    s0 = (int64_t)v0 << 0x30;                                   // 0x00572e7c: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00572e80: dsra32 $s0, $s0, 0x10
label_0x572e84:
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572e84: lw $a3, -0x5d94($gp)
    a2 = (int64_t)s0 << 0x30;                                   // 0x00572e88: dsll32 $a2, $s0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00572e8c: dsra32 $a2, $a2, 0x10
    a0 = 0x13;                                                  // 0x00572e90: addiu $a0, $zero, 0x13
    FPU_F14 = FPU_F20;                                          // 0x00572e94: mov.s $f14, $f20
    a1 = 0;                                                     // 0x00572e98: move $a1, $zero
    v1 = *(int32_t*)((a3) + 8);                                 // 0x00572e9c: lw $v1, 8($a3)
    v0 = *(int32_t*)((a3) + 0x10);                              // 0x00572ea0: lw $v0, 0x10($a3)
    v1 = lo = (uint64_t)v1 * a2; hi = high32;                   // 0x00572ea4: mult $v1, $v1, $a2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00572ea8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00572eac: nop 
    /* nop */                                                   // 0x00572eb0: nop 
    v0 = lo;                                                    // 0x00572eb4: mflo $v0
    v0 = t0 + v0;                                               // 0x00572eb8: addu $v0, $t0, $v0
    v0 = v0 + 0xe;                                              // 0x00572ebc: addiu $v0, $v0, 0xe
    *(uint16_t*)((a3) + 0x24) = v0;                             // 0x00572ec0: sh $v0, 0x24($a3)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572ec4: lw $v0, -0x5d94($gp)
    FPU_F12 = *(float*)((s2) + 0x34);  // Load float            // 0x00572ec8: lwc1 $f12, 0x34($s2)
    v1 = *(int16_t*)((v0) + 0x24);                              // 0x00572ecc: lh $v1, 0x24($v0)
    v0 = *(int16_t*)((v0) + 0x22);                              // 0x00572ed0: lh $v0, 0x22($v0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00572ed4: mtc1 $v1, $f1
    /* nop */                                                   // 0x00572ed8: nop 
    FPU_F13 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00572edc: cvt.s.w $f13, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00572ee0: mtc1 $v0, $f0
    func_00577e00();  // 577e00                                 // 0x00572ee4: jal 0x577e00
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572ee8: cvt.s.w $f15, $f0
    goto label_0x572f14;                                        // 0x00572eec: b 0x572f14
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572ef0: lw $a0, -0x5d94($gp)
label_0x572ef4:
    a0 = *(int16_t*)((a1) + 0x1a);                              // 0x00572ef4: lh $a0, 0x1a($a1)
    v1 = 0x17c;                                                 // 0x00572ef8: addiu $v1, $zero, 0x17c
    v0 = *(int16_t*)((a1) + 0x1c);                              // 0x00572efc: lh $v0, 0x1c($a1)
    v1 = v1 - a0;                                               // 0x00572f00: subu $v1, $v1, $a0
    v0 = v1 - v0;                                               // 0x00572f04: subu $v0, $v1, $v0
    s0 = (int64_t)v0 << 0x30;                                   // 0x00572f08: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00572f0c: dsra32 $s0, $s0, 0x10
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572f10: lw $a0, -0x5d94($gp)
label_0x572f14:
    v0 = *(uint16_t*)((a0) + 0x18);                             // 0x00572f14: lhu $v0, 0x18($a0)
    v0 = v0 & 4;                                                // 0x00572f18: andi $v0, $v0, 4
    v0 = v0 >> 2;                                               // 0x00572f1c: sra $v0, $v0, 2
    if (v0 == 0) goto label_0x572fc0;                           // 0x00572f20: beqz $v0, 0x572fc0
    /* nop */                                                   // 0x00572f24: nop 
    v1 = *(int8_t*)((s2) + 6);                                  // 0x00572f28: lb $v1, 6($s2)
    v0 = 3;                                                     // 0x00572f2c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x572f7c;                          // 0x00572f30: beq $v1, $v0, 0x572f7c
    /* nop */                                                   // 0x00572f34: nop 
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00572f38: mtc1 $s1, $f0
    a2 = *(int16_t*)((a0) + 0x1a);                              // 0x00572f3c: lh $a2, 0x1a($a0)
    v1 = (int64_t)s0 << 0x30;                                   // 0x00572f40: dsll32 $v1, $s0, 0x10
    v0 = 0x4180 << 16;                                          // 0x00572f44: lui $v0, 0x4180
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572f48: cvt.s.w $f12, $f0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00572f4c: dsra32 $v1, $v1, 0x10
    a1 = 0;                                                     // 0x00572f50: move $a1, $zero
    v1 = a2 + v1;                                               // 0x00572f54: addu $v1, $a2, $v1
    a0 = 0xb;                                                   // 0x00572f58: addiu $a0, $zero, 0xb
    v1 = v1 + 0x10;                                             // 0x00572f5c: addiu $v1, $v1, 0x10
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00572f60: mtc1 $v1, $f0
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00572f64: mtc1 $v0, $f14
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572f68: cvt.s.w $f13, $f0
    func_00577e00();  // 577e00                                 // 0x00572f6c: jal 0x577e00
    FPU_F15 = FPU_F14;                                          // 0x00572f70: mov.s $f15, $f14
    goto label_0x573044;                                        // 0x00572f74: b 0x573044
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00572f78: ld $ra, 0x40($sp)
label_0x572f7c:
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00572f7c: mtc1 $s1, $f0
    a2 = *(int16_t*)((a0) + 0x1a);                              // 0x00572f80: lh $a2, 0x1a($a0)
    v1 = (int64_t)s0 << 0x30;                                   // 0x00572f84: dsll32 $v1, $s0, 0x10
    v0 = 0x4180 << 16;                                          // 0x00572f88: lui $v0, 0x4180
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572f8c: cvt.s.w $f12, $f0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00572f90: dsra32 $v1, $v1, 0x10
    a1 = 0;                                                     // 0x00572f94: move $a1, $zero
    v1 = a2 + v1;                                               // 0x00572f98: addu $v1, $a2, $v1
    a0 = 0xf;                                                   // 0x00572f9c: addiu $a0, $zero, 0xf
    v1 = v1 + 0x10;                                             // 0x00572fa0: addiu $v1, $v1, 0x10
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00572fa4: mtc1 $v1, $f0
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00572fa8: mtc1 $v0, $f14
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572fac: cvt.s.w $f13, $f0
    func_00577e00();  // 577e00                                 // 0x00572fb0: jal 0x577e00
    FPU_F15 = FPU_F14;                                          // 0x00572fb4: mov.s $f15, $f14
    goto label_0x573040;                                        // 0x00572fb8: b 0x573040
    /* nop */                                                   // 0x00572fbc: nop 
label_0x572fc0:
    v1 = *(int8_t*)((s2) + 6);                                  // 0x00572fc0: lb $v1, 6($s2)
    v0 = 3;                                                     // 0x00572fc4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x57300c;                          // 0x00572fc8: beq $v1, $v0, 0x57300c
    /* nop */                                                   // 0x00572fcc: nop 
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00572fd0: mtc1 $s1, $f0
    a2 = *(int16_t*)((a0) + 0x1c);                              // 0x00572fd4: lh $a2, 0x1c($a0)
    v1 = 0x1b0;                                                 // 0x00572fd8: addiu $v1, $zero, 0x1b0
    v0 = 0x4180 << 16;                                          // 0x00572fdc: lui $v0, 0x4180
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572fe0: cvt.s.w $f12, $f0
    a1 = 0;                                                     // 0x00572fe4: move $a1, $zero
    v1 = v1 - a2;                                               // 0x00572fe8: subu $v1, $v1, $a2
    a0 = 0xb;                                                   // 0x00572fec: addiu $a0, $zero, 0xb
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00572ff0: mtc1 $v1, $f0
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00572ff4: mtc1 $v0, $f14
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00572ff8: cvt.s.w $f13, $f0
    func_00577e00();  // 577e00                                 // 0x00572ffc: jal 0x577e00
    FPU_F15 = FPU_F14;                                          // 0x00573000: mov.s $f15, $f14
    goto label_0x573040;                                        // 0x00573004: b 0x573040
    /* nop */                                                   // 0x00573008: nop 
label_0x57300c:
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x0057300c: mtc1 $s1, $f0
    a2 = *(int16_t*)((a0) + 0x1c);                              // 0x00573010: lh $a2, 0x1c($a0)
    v1 = 0x1b0;                                                 // 0x00573014: addiu $v1, $zero, 0x1b0
    v0 = 0x4180 << 16;                                          // 0x00573018: lui $v0, 0x4180
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057301c: cvt.s.w $f12, $f0
    a1 = 0;                                                     // 0x00573020: move $a1, $zero
    v1 = v1 - a2;                                               // 0x00573024: subu $v1, $v1, $a2
    a0 = 0xf;                                                   // 0x00573028: addiu $a0, $zero, 0xf
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057302c: mtc1 $v1, $f0
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00573030: mtc1 $v0, $f14
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00573034: cvt.s.w $f13, $f0
    func_00577e00();  // 577e00                                 // 0x00573038: jal 0x577e00
    FPU_F15 = FPU_F14;                                          // 0x0057303c: mov.s $f15, $f14
label_0x573040:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00573040: ld $ra, 0x40($sp)
label_0x573044:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00573044: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00573048: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057304c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00573050: lq $s0, 0x10($sp)
    return;                                                     // 0x00573054: jr $ra
    sp = sp + 0x50;                                             // 0x00573058: addiu $sp, $sp, 0x50
}