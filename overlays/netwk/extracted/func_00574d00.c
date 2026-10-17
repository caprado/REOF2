void func_00574d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574d00: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00574d04: lui $at, 7
    at = v1 + at;                                               // 0x00574d08: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x717b);                           // 0x00574d0c: lbu $v1, -0x717b($at)
    at = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x00574d10: sltiu $at, $v1, 0xd
    if (at == 0) goto label_0x574dd8;                           // 0x00574d14: beqz $at, 0x574dd8
    a1 = 0x5f << 16;                                            // 0x00574d18: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x00574d1c: sll $v1, $v1, 2
    a1 = 0x005f1e90;  // a1 + 0x1e90                            // 0x00574d20: addiu $a1, $a1, 0x1e90
    v1 = v1 + a1;                                               // 0x00574d24: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00574d28: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00574d2c: jr $v1
    /* nop */                                                   // 0x00574d30: nop 
label_0x574d34:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574d34: lw $a1, -0x5d94($gp)
    v1 = 8;                                                     // 0x00574d38: addiu $v1, $zero, 8
    a1 = *(uint8_t*)((a1) + 0x2e);                              // 0x00574d3c: lbu $a1, 0x2e($a1)
    if (a1 != v1) goto label_0x574d50;                          // 0x00574d40: bne $a1, $v1, 0x574d50
    v1 = 1;                                                     // 0x00574d44: addiu $v1, $zero, 1
    goto label_0x574ee0;                                        // 0x00574d48: b 0x574ee0
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574d4c: sb $v1, 6($a0)
label_0x574d50:
    goto label_0x574ee0;                                        // 0x00574d50: b 0x574ee0
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x00574d54: sb $zero, 6($a0)
label_0x574d58:
    v1 = 1;                                                     // 0x00574d58: addiu $v1, $zero, 1
    a1 = 0x4355 << 16;                                          // 0x00574d5c: lui $a1, 0x4355
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574d60: sb $v1, 6($a0)
    v1 = 0x4300 << 16;                                          // 0x00574d64: lui $v1, 0x4300
    *(uint32_t*)((a0) + 0x34) = a1;                             // 0x00574d68: sw $a1, 0x34($a0)
    *(uint32_t*)((a0) + 0x38) = v1;                             // 0x00574d6c: sw $v1, 0x38($a0)
    *(uint32_t*)((a0) + 0x40) = a1;                             // 0x00574d70: sw $a1, 0x40($a0)
    goto label_0x574ee0;                                        // 0x00574d74: b 0x574ee0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x00574d78: sw $v1, 0x44($a0)
label_0x574d7c:
    v1 = 2;                                                     // 0x00574d7c: addiu $v1, $zero, 2
    a3 = 0x1f0;                                                 // 0x00574d80: addiu $a3, $zero, 0x1f0
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574d84: sb $v1, 6($a0)
    a2 = 0x16c;                                                 // 0x00574d88: addiu $a2, $zero, 0x16c
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574d8c: lw $t0, -0x5d94($gp)
    a1 = 0x4300 << 16;                                          // 0x00574d90: lui $a1, 0x4300
    v1 = 0x4280 << 16;                                          // 0x00574d94: lui $v1, 0x4280
    t0 = *(int16_t*)((t0) + 0x1e);                              // 0x00574d98: lh $t0, 0x1e($t0)
    a3 = a3 - t0;                                               // 0x00574d9c: subu $a3, $a3, $t0
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00574da0: mtc1 $a3, $f0
    /* nop */                                                   // 0x00574da4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00574da8: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x34) = FPU_F0;  // Store float            // 0x00574dac: swc1 $f0, 0x34($a0)
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574db0: lw $a3, -0x5d94($gp)
    a3 = *(int16_t*)((a3) + 0x1c);                              // 0x00574db4: lh $a3, 0x1c($a3)
    a2 = a2 - a3;                                               // 0x00574db8: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00574dbc: mtc1 $a2, $f0
    /* nop */                                                   // 0x00574dc0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00574dc4: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x00574dc8: swc1 $f0, 0x38($a0)
    *(uint32_t*)((a0) + 0x40) = a1;                             // 0x00574dcc: sw $a1, 0x40($a0)
    goto label_0x574ee0;                                        // 0x00574dd0: b 0x574ee0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x00574dd4: sw $v1, 0x44($a0)
label_0x574dd8:
    v1 = 3;                                                     // 0x00574dd8: addiu $v1, $zero, 3
    a1 = 0x4270 << 16;                                          // 0x00574ddc: lui $a1, 0x4270
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574de0: sb $v1, 6($a0)
    *(uint32_t*)((a0) + 0x34) = a1;                             // 0x00574de4: sw $a1, 0x34($a0)
    v1 = 0x4000 << 16;                                          // 0x00574de8: lui $v1, 0x4000
    *(uint32_t*)((a0) + 0x38) = a1;                             // 0x00574dec: sw $a1, 0x38($a0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00574df0: mtc1 $v1, $f3
    FPU_F2 = *(float*)((a0) + 0x34);  // Load float             // 0x00574df4: lwc1 $f2, 0x34($a0)
    v1 = 0x4420 << 16;                                          // 0x00574df8: lui $v1, 0x4420
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00574dfc: mtc1 $v1, $f1
    v1 = 0x43e0 << 16;                                          // 0x00574e00: lui $v1, 0x43e0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00574e04: mtc1 $v1, $f0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00574e08: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00574e0c: sub.s $f1, $f1, $f2
    *(float*)((a0) + 0x40) = FPU_F1;  // Store float            // 0x00574e10: swc1 $f1, 0x40($a0)
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x00574e14: lwc1 $f1, 0x38($a0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00574e18: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00574e1c: sub.s $f0, $f0, $f1
    goto label_0x574ee0;                                        // 0x00574e20: b 0x574ee0
    *(float*)((a0) + 0x44) = FPU_F0;  // Store float            // 0x00574e24: swc1 $f0, 0x44($a0)
label_0x574e28:
    v1 = 4;                                                     // 0x00574e28: addiu $v1, $zero, 4
    a1 = 0x432f << 16;                                          // 0x00574e2c: lui $a1, 0x432f
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574e30: sb $v1, 6($a0)
    *(uint32_t*)((a0) + 0x34) = a1;                             // 0x00574e34: sw $a1, 0x34($a0)
    v1 = 0x42cc << 16;                                          // 0x00574e38: lui $v1, 0x42cc
    *(uint32_t*)((a0) + 0x38) = v1;                             // 0x00574e3c: sw $v1, 0x38($a0)
    a1 = 0x4391 << 16;                                          // 0x00574e40: lui $a1, 0x4391
    v1 = 0x4374 << 16;                                          // 0x00574e44: lui $v1, 0x4374
    *(uint32_t*)((a0) + 0x40) = a1;                             // 0x00574e48: sw $a1, 0x40($a0)
    goto label_0x574ee0;                                        // 0x00574e4c: b 0x574ee0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x00574e50: sw $v1, 0x44($a0)
label_0x574e54:
    v1 = 5;                                                     // 0x00574e54: addiu $v1, $zero, 5
    a1 = 0x432f << 16;                                          // 0x00574e58: lui $a1, 0x432f
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574e5c: sb $v1, 6($a0)
    *(uint32_t*)((a0) + 0x34) = a1;                             // 0x00574e60: sw $a1, 0x34($a0)
    v1 = 0x42cc << 16;                                          // 0x00574e64: lui $v1, 0x42cc
    *(uint32_t*)((a0) + 0x38) = v1;                             // 0x00574e68: sw $v1, 0x38($a0)
    a1 = 0x4391 << 16;                                          // 0x00574e6c: lui $a1, 0x4391
    v1 = 0x4374 << 16;                                          // 0x00574e70: lui $v1, 0x4374
    *(uint32_t*)((a0) + 0x40) = a1;                             // 0x00574e74: sw $a1, 0x40($a0)
    goto label_0x574ee0;                                        // 0x00574e78: b 0x574ee0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x00574e7c: sw $v1, 0x44($a0)
label_0x574e80:
    v1 = 6;                                                     // 0x00574e80: addiu $v1, $zero, 6
    a1 = 0x432f << 16;                                          // 0x00574e84: lui $a1, 0x432f
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574e88: sb $v1, 6($a0)
    *(uint32_t*)((a0) + 0x34) = a1;                             // 0x00574e8c: sw $a1, 0x34($a0)
    v1 = 0x42cc << 16;                                          // 0x00574e90: lui $v1, 0x42cc
    *(uint32_t*)((a0) + 0x38) = v1;                             // 0x00574e94: sw $v1, 0x38($a0)
    a1 = 0x4391 << 16;                                          // 0x00574e98: lui $a1, 0x4391
    v1 = 0x4374 << 16;                                          // 0x00574e9c: lui $v1, 0x4374
    *(uint32_t*)((a0) + 0x40) = a1;                             // 0x00574ea0: sw $a1, 0x40($a0)
    goto label_0x574ee0;                                        // 0x00574ea4: b 0x574ee0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x00574ea8: sw $v1, 0x44($a0)
label_0x574eac:
    v1 = 7;                                                     // 0x00574eac: addiu $v1, $zero, 7
    a1 = 0x4302 << 16;                                          // 0x00574eb0: lui $a1, 0x4302
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574eb4: sb $v1, 6($a0)
    *(uint32_t*)((a0) + 0x34) = a1;                             // 0x00574eb8: sw $a1, 0x34($a0)
    v1 = 0x42a4 << 16;                                          // 0x00574ebc: lui $v1, 0x42a4
    *(uint32_t*)((a0) + 0x38) = v1;                             // 0x00574ec0: sw $v1, 0x38($a0)
    a1 = 0x43be << 16;                                          // 0x00574ec4: lui $a1, 0x43be
    v1 = 0x438e << 16;                                          // 0x00574ec8: lui $v1, 0x438e
    *(uint32_t*)((a0) + 0x40) = a1;                             // 0x00574ecc: sw $a1, 0x40($a0)
    goto label_0x574ee0;                                        // 0x00574ed0: b 0x574ee0
    *(uint32_t*)((a0) + 0x44) = v1;                             // 0x00574ed4: sw $v1, 0x44($a0)
label_0x574ed8:
    v1 = 0x63;                                                  // 0x00574ed8: addiu $v1, $zero, 0x63
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574edc: sb $v1, 6($a0)
label_0x574ee0:
    return;                                                     // 0x00574ee0: jr $ra
}