void func_005c2da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005c2da0: addiu $sp, $sp, -0x90
    v1 = 0x4780 << 16;                                          // 0x005c2da4: lui $v1, 0x4780
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005c2da8: sq $fp, 0x80($sp)
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x005c2dac: mtc1 $v1, $f4
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005c2db0: sq $s7, 0x70($sp)
    at = 0x36 << 16;                                            // 0x005c2db4: lui $at, 0x36
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c2db8: sq $s6, 0x60($sp)
    v1 = 0x43b4 << 16;                                          // 0x005c2dbc: lui $v1, 0x43b4
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c2dc0: sq $s5, 0x50($sp)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005c2dc4: mtc1 $v1, $f3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c2dc8: sq $s4, 0x40($sp)
    s7 = 0x8000 << 16;                                          // 0x005c2dcc: lui $s7, 0x8000
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c2dd0: sq $s3, 0x30($sp)
    v1 = 0x3f00 << 16;                                          // 0x005c2dd4: lui $v1, 0x3f00
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c2dd8: sq $s2, 0x20($sp)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005c2ddc: mtc1 $v1, $f2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c2de0: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x005c2de4: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x005c2de8: sq $s0, 0($sp)
    v1 = 0x4f00 << 16;                                          // 0x005c2dec: lui $v1, 0x4f00
    s3 = g_00361914;  // Global at 0x00361914                   // 0x005c2df0: lw $s3, 0x1914($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005c2df4: mtc1 $v1, $f1
    s5 = 1;                                                     // 0x005c2df8: addiu $s5, $zero, 1
    fp = 0x11a0;                                                // 0x005c2dfc: addiu $fp, $zero, 0x11a0
    v1 = 0x36 << 16;                                            // 0x005c2e00: lui $v1, 0x36
    goto label_0x5c3048;                                        // 0x005c2e04: b 0x5c3048
    v1 = 0x003622f0;  // v1 + 0x22f0                            // 0x005c2e08: addiu $v1, $v1, 0x22f0
label_0x5c2e0c:
    s1 = 0;                                                     // 0x005c2e0c: move $s1, $zero
    a0 = a0 - s2;                                               // 0x005c2e10: subu $a0, $a0, $s2
    a0 = a0 << 2;                                               // 0x005c2e14: sll $a0, $a0, 2
    t8 = v1 + a0;                                               // 0x005c2e18: addu $t8, $v1, $a0
    a0 = lo = (uint64_t)s2 * fp; hi = high32;                   // 0x005c2e1c: mult $a0, $s2, $fp
    t7 = s3 + a0;                                               // 0x005c2e20: addu $t7, $s3, $a0
    t6 = t7 + 1;                                                // 0x005c2e24: addiu $t6, $t7, 1
    t5 = t7 + 0x20;                                             // 0x005c2e28: addiu $t5, $t7, 0x20
    t4 = t7 + 0x24;                                             // 0x005c2e2c: addiu $t4, $t7, 0x24
    t3 = t7 + 0x28;                                             // 0x005c2e30: addiu $t3, $t7, 0x28
    t2 = t7 + 0x18;                                             // 0x005c2e34: addiu $t2, $t7, 0x18
    t1 = t7 + 0x1a;                                             // 0x005c2e38: addiu $t1, $t7, 0x1a
    t0 = t7 + 0x1c;                                             // 0x005c2e3c: addiu $t0, $t7, 0x1c
    a3 = t7 + 0x1178;                                           // 0x005c2e40: addiu $a3, $t7, 0x1178
    a2 = t7 + 0x118c;                                           // 0x005c2e44: addiu $a2, $t7, 0x118c
    a1 = t7 + 0x117c;                                           // 0x005c2e48: addiu $a1, $t7, 0x117c
    a0 = s1 << 2;                                               // 0x005c2e4c: sll $a0, $s1, 2
label_0x5c2e50:
    a0 = t8 + a0;                                               // 0x005c2e50: addu $a0, $t8, $a0
    s4 = *(int32_t*)(a0);                                       // 0x005c2e54: lw $s4, 0($a0)
    if (s4 == 0) goto label_0x5c3034;                           // 0x005c2e58: beqz $s4, 0x5c3034
    /* nop */                                                   // 0x005c2e5c: nop 
    t9 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2e60: lw $t9, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c2e64: lui $at, 0x31
    s6 = g_003137ac;  // Global at 0x003137ac                   // 0x005c2e68: lbu $s6, 0x37ac($at)
    t9 = *(uint16_t*)((t9) + 8);                                // 0x005c2e6c: lhu $t9, 8($t9)
    if (s6 == 0) goto label_0x5c2e88;                           // 0x005c2e70: beqz $s6, 0x5c2e88
    s0 = *(uint16_t*)((s4) + 2);                                // 0x005c2e74: lhu $s0, 2($s4)
    s0 = (unsigned)s0 >> 1;                                     // 0x005c2e78: srl $s0, $s0, 1
    t9 = (unsigned)t9 >> 1;                                     // 0x005c2e7c: srl $t9, $t9, 1
    s0 = s0 & 0xffff;                                           // 0x005c2e80: andi $s0, $s0, 0xffff
    t9 = t9 & 0xffff;                                           // 0x005c2e84: andi $t9, $t9, 0xffff
label_0x5c2e88:
    s0 = s0 & 0xffff;                                           // 0x005c2e88: andi $s0, $s0, 0xffff
    s6 = t9 & 0xffff;                                           // 0x005c2e8c: andi $s6, $t9, 0xffff
    if (s0 != s6) goto label_0x5c3030;                          // 0x005c2e90: bne $s0, $s6, 0x5c3030
    /* nop */                                                   // 0x005c2e94: nop 
    s0 = *(uint8_t*)((s4) + 1);                                 // 0x005c2e98: lbu $s0, 1($s4)
    if (s0 == s5) goto label_0x5c3010;                          // 0x005c2e9c: beq $s0, $s5, 0x5c3010
    s6 = 3;                                                     // 0x005c2ea0: addiu $s6, $zero, 3
    if (s0 == s6) goto label_0x5c3018;                          // 0x005c2ea4: beq $s0, $s6, 0x5c3018
    /* nop */                                                   // 0x005c2ea8: nop 
    s6 = 2;                                                     // 0x005c2eac: addiu $s6, $zero, 2
    if (s0 == s6) goto label_0x5c2ff8;                          // 0x005c2eb0: beq $s0, $s6, 0x5c2ff8
    /* nop */                                                   // 0x005c2eb4: nop 
    if (s0 == 0) goto label_0x5c2ec8;                           // 0x005c2eb8: beqz $s0, 0x5c2ec8
    /* nop */                                                   // 0x005c2ebc: nop 
    goto label_0x5c301c;                                        // 0x005c2ec0: b 0x5c301c
    s4 = s4 + 0x24;                                             // 0x005c2ec4: addiu $s4, $s4, 0x24
label_0x5c2ec8:
    *(uint8_t*)(t7) = s5;                                       // 0x005c2ec8: sb $s5, 0($t7)
    *(uint8_t*)(t6) = s5;                                       // 0x005c2ecc: sb $s5, 0($t6)
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x005c2ed0: lwc1 $f0, 4($s4)
    *(float*)(t5) = FPU_F0;  // Store float                     // 0x005c2ed4: swc1 $f0, 0($t5)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005c2ed8: lwc1 $f0, 8($s4)
    *(float*)(t4) = FPU_F0;  // Store float                     // 0x005c2edc: swc1 $f0, 0($t4)
    FPU_F0 = *(float*)((s4) + 0xc);  // Load float              // 0x005c2ee0: lwc1 $f0, 0xc($s4)
    *(float*)(t3) = FPU_F0;  // Store float                     // 0x005c2ee4: swc1 $f0, 0($t3)
    s0 = *(int16_t*)((s4) + 0x10);                              // 0x005c2ee8: lh $s0, 0x10($s4)
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x005c2eec: mtc1 $s0, $f0
    /* nop */                                                   // 0x005c2ef0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c2ef4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F4 * FPU_F0;                                   // 0x005c2ef8: mul.s $f0, $f4, $f0
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x005c2efc: div.s $f0, $f0, $f3
    /* nop */                                                   // 0x005c2f00: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005c2f04: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005c2f08: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5c2f24;                          // 0x005c2f0c: bc1t 0x5c2f24
    /* nop */                                                   // 0x005c2f10: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2f14: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2f18: mfc1 $s0, $f0
    goto label_0x5c2f3c;                                        // 0x005c2f1c: b 0x5c2f3c
    *(uint16_t*)(t2) = s0;                                      // 0x005c2f20: sh $s0, 0($t2)
label_0x5c2f24:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005c2f24: sub.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2f28: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2f2c: mfc1 $s0, $f0
    /* nop */                                                   // 0x005c2f30: nop 
    s0 = s0 | s7;                                               // 0x005c2f34: or $s0, $s0, $s7
    *(uint16_t*)(t2) = s0;                                      // 0x005c2f38: sh $s0, 0($t2)
label_0x5c2f3c:
    s0 = *(int16_t*)((s4) + 0x12);                              // 0x005c2f3c: lh $s0, 0x12($s4)
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x005c2f40: mtc1 $s0, $f0
    /* nop */                                                   // 0x005c2f44: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c2f48: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F4 * FPU_F0;                                   // 0x005c2f4c: mul.s $f0, $f4, $f0
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x005c2f50: div.s $f0, $f0, $f3
    /* nop */                                                   // 0x005c2f54: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005c2f58: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005c2f5c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5c2f78;                          // 0x005c2f60: bc1t 0x5c2f78
    /* nop */                                                   // 0x005c2f64: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2f68: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2f6c: mfc1 $s0, $f0
    goto label_0x5c2f90;                                        // 0x005c2f70: b 0x5c2f90
    *(uint16_t*)(t1) = s0;                                      // 0x005c2f74: sh $s0, 0($t1)
label_0x5c2f78:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005c2f78: sub.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2f7c: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2f80: mfc1 $s0, $f0
    /* nop */                                                   // 0x005c2f84: nop 
    s0 = s0 | s7;                                               // 0x005c2f88: or $s0, $s0, $s7
    *(uint16_t*)(t1) = s0;                                      // 0x005c2f8c: sh $s0, 0($t1)
label_0x5c2f90:
    s0 = *(int16_t*)((s4) + 0x14);                              // 0x005c2f90: lh $s0, 0x14($s4)
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x005c2f94: mtc1 $s0, $f0
    /* nop */                                                   // 0x005c2f98: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c2f9c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F4 * FPU_F0;                                   // 0x005c2fa0: mul.s $f0, $f4, $f0
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x005c2fa4: div.s $f0, $f0, $f3
    /* nop */                                                   // 0x005c2fa8: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005c2fac: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005c2fb0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5c2fcc;                          // 0x005c2fb4: bc1t 0x5c2fcc
    /* nop */                                                   // 0x005c2fb8: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2fbc: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2fc0: mfc1 $s0, $f0
    goto label_0x5c2fe4;                                        // 0x005c2fc4: b 0x5c2fe4
    *(uint16_t*)(t0) = s0;                                      // 0x005c2fc8: sh $s0, 0($t0)
label_0x5c2fcc:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005c2fcc: sub.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c2fd0: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c2fd4: mfc1 $s0, $f0
    /* nop */                                                   // 0x005c2fd8: nop 
    s0 = s0 | s7;                                               // 0x005c2fdc: or $s0, $s0, $s7
    *(uint16_t*)(t0) = s0;                                      // 0x005c2fe0: sh $s0, 0($t0)
label_0x5c2fe4:
    *(uint32_t*)(a3) = s4;                                      // 0x005c2fe4: sw $s4, 0($a3)
    s0 = *(int32_t*)(a2);                                       // 0x005c2fe8: lw $s0, 0($a2)
    s0 = s0 | 2;                                                // 0x005c2fec: ori $s0, $s0, 2
    goto label_0x5c3018;                                        // 0x005c2ff0: b 0x5c3018
    *(uint32_t*)(a2) = s0;                                      // 0x005c2ff4: sw $s0, 0($a2)
label_0x5c2ff8:
    s0 = *(int32_t*)(a2);                                       // 0x005c2ff8: lw $s0, 0($a2)
    s0 = s0 | 1;                                                // 0x005c2ffc: ori $s0, $s0, 1
    *(uint32_t*)(a2) = s0;                                      // 0x005c3000: sw $s0, 0($a2)
    s0 = *(int32_t*)((s4) + 4);                                 // 0x005c3004: lw $s0, 4($s4)
    goto label_0x5c3018;                                        // 0x005c3008: b 0x5c3018
    *(uint32_t*)(a1) = s0;                                      // 0x005c300c: sw $s0, 0($a1)
label_0x5c3010:
    s0 = *(int32_t*)((s4) + 4);                                 // 0x005c3010: lw $s0, 4($s4)
    *(uint8_t*)(t6) = s0;                                       // 0x005c3014: sb $s0, 0($t6)
label_0x5c3018:
    s4 = s4 + 0x24;                                             // 0x005c3018: addiu $s4, $s4, 0x24
label_0x5c301c:
    s0 = 0 | 0xffff;                                            // 0x005c301c: ori $s0, $zero, 0xffff
    s6 = *(uint16_t*)((s4) + 2);                                // 0x005c3020: lhu $s6, 2($s4)
    if (s6 != s0) goto label_0x5c3030;                          // 0x005c3024: bne $s6, $s0, 0x5c3030
    /* nop */                                                   // 0x005c3028: nop 
    s4 = 0;                                                     // 0x005c302c: move $s4, $zero
label_0x5c3030:
    *(uint32_t*)(a0) = s4;                                      // 0x005c3030: sw $s4, 0($a0)
label_0x5c3034:
    s1 = s1 + 1;                                                // 0x005c3034: addiu $s1, $s1, 1
    a0 = (s1 < 7) ? 1 : 0;                                      // 0x005c3038: slti $a0, $s1, 7
    if (a0 != 0) goto label_0x5c2e50;                           // 0x005c303c: bnez $a0, 0x5c2e50
    a0 = s1 << 2;                                               // 0x005c3040: sll $a0, $s1, 2
    s2 = s2 + 1;                                                // 0x005c3044: addiu $s2, $s2, 1
label_0x5c3048:
    at = 0x36 << 16;                                            // 0x005c3048: lui $at, 0x36
    a0 = g_003617f8;  // Global at 0x003617f8                   // 0x005c304c: lh $a0, 0x17f8($at)
    a0 = (s2 < a0) ? 1 : 0;                                     // 0x005c3050: slt $a0, $s2, $a0
    if (a0 != 0) goto label_0x5c2e0c;                           // 0x005c3054: bnez $a0, 0x5c2e0c
    a0 = s2 << 3;                                               // 0x005c3058: sll $a0, $s2, 3
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005c305c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005c3060: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c3064: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c3068: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c306c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c3070: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c3074: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3078: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c307c: lq $s0, 0($sp)
    return;                                                     // 0x005c3080: jr $ra
    sp = sp + 0x90;                                             // 0x005c3084: addiu $sp, $sp, 0x90
}