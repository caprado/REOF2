void func_00629dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00629dc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00629dc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00629dc8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00629dcc: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x00629dd0: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00629dd4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00629dd8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00629ddc: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00629de0: addiu $a3, $s0, 0x50
    a0 = 1;                                                     // 0x00629de4: addiu $a0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x00629de8: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00629dec: sb $a0, 1($s0)
    v0 = -1;                                                    // 0x00629df0: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = a0;                             // 0x00629df4: sb $a0, 0x54f($s0)
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x00629df8: sw $v1, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00629dfc: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x00629e00: sh $v0, 0x520($s0)
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00629e04: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x629e94;                           // 0x00629e08: bnez $v0, 0x629e94
    at = 0x25 << 16;                                            // 0x00629e0c: lui $at, 0x25
    at = 0x25 << 16;                                            // 0x00629e10: lui $at, 0x25
    v0 = g_00249ce0;  // Global at 0x00249ce0                   // 0x00629e14: lw $v0, -0x6320($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x00629e18: sw $v0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x00629e1c: lui $at, 0x25
    v0 = g_00249ce8;  // Global at 0x00249ce8                   // 0x00629e20: lw $v0, -0x6318($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00629e24: sw $v0, 0x1d8($s0)
    at = 0x72 << 16;                                            // 0x00629e28: lui $at, 0x72
    v0 = g_0071f920;  // Global at 0x0071f920                   // 0x00629e2c: lw $v0, -0x6e0($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00629e30: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x00629e34: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00629e38: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00629e3c: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00629e40: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00629e44: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00629e48: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00629e4c: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00629e50: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00629e54: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00629e58: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00629e5c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00629e60: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00629e64: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00629e68: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00629e6c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00629e70: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00629e74: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00629e78: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00629e7c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00629e80: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00629e84: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00629e88: swc1 $f1, 0x1c4($s0)
    goto label_0x629f10;                                        // 0x00629e8c: b 0x629f10
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00629e90: swc1 $f0, 0x1c8($s0)
label_0x629e94:
    v0 = g_00249ce4;  // Global at 0x00249ce4                   // 0x00629e94: lw $v0, -0x631c($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x00629e98: sw $v0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x00629e9c: lui $at, 0x25
    v0 = g_00249cec;  // Global at 0x00249cec                   // 0x00629ea0: lw $v0, -0x6314($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00629ea4: sw $v0, 0x1d8($s0)
    at = 0x72 << 16;                                            // 0x00629ea8: lui $at, 0x72
    v0 = g_0071f924;  // Global at 0x0071f924                   // 0x00629eac: lw $v0, -0x6dc($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00629eb0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x00629eb4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00629eb8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00629ebc: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00629ec0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00629ec4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00629ec8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00629ecc: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00629ed0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00629ed4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00629ed8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00629edc: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00629ee0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00629ee4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00629ee8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00629eec: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00629ef0: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00629ef4: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00629ef8: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00629efc: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00629f00: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00629f04: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00629f08: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00629f0c: swc1 $f0, 0x1c8($s0)
label_0x629f10:
    at = 0x31 << 16;                                            // 0x00629f10: lui $at, 0x31
    v0 = 0x1e;                                                  // 0x00629f14: addiu $v0, $zero, 0x1e
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00629f18: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x629f9c;                          // 0x00629f1c: bne $v1, $v0, 0x629f9c
    at = 0x31 << 16;                                            // 0x00629f20: lui $at, 0x31
    v0 = 7;                                                     // 0x00629f24: addiu $v0, $zero, 7
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00629f28: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x629f9c;                          // 0x00629f2c: bne $v1, $v0, 0x629f9c
    /* nop */                                                   // 0x00629f30: nop 
    at = 0x72 << 16;                                            // 0x00629f34: lui $at, 0x72
    v0 = g_0071f928;  // Global at 0x0071f928                   // 0x00629f38: lw $v0, -0x6d8($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00629f3c: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x00629f40: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00629f44: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00629f48: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00629f4c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00629f50: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00629f54: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00629f58: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00629f5c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00629f60: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00629f64: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00629f68: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00629f6c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00629f70: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00629f74: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00629f78: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00629f7c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00629f80: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00629f84: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00629f88: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00629f8c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00629f90: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00629f94: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00629f98: swc1 $f0, 0x1c8($s0)
label_0x629f9c:
    t2 = *(int32_t*)((s0) + 0xcb0);                             // 0x00629f9c: lw $t2, 0xcb0($s0)
    v0 = 0x20 << 16;                                            // 0x00629fa0: lui $v0, 0x20
    t1 = 0x0020ffff;  // v0 | 0xffff                            // 0x00629fa4: ori $t1, $v0, 0xffff
    t0 = 3;                                                     // 0x00629fa8: addiu $t0, $zero, 3
    a3 = 0x19;                                                  // 0x00629fac: addiu $a3, $zero, 0x19
    v1 = 0x4334 << 16;                                          // 0x00629fb0: lui $v1, 0x4334
    v0 = 0x442f << 16;                                          // 0x00629fb4: lui $v0, 0x442f
    a0 = s0 + 0xbfc;                                            // 0x00629fb8: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x00629fbc: move $a1, $zero
    a2 = 4;                                                     // 0x00629fc0: addiu $a2, $zero, 4
    t2 = t2 | 4;                                                // 0x00629fc4: ori $t2, $t2, 4
    *(uint32_t*)((s0) + 0xcb0) = t2;                            // 0x00629fc8: sw $t2, 0xcb0($s0)
    t2 = *(int32_t*)((s0) + 0xcb0);                             // 0x00629fcc: lw $t2, 0xcb0($s0)
    t2 = t2 | 0x201;                                            // 0x00629fd0: ori $t2, $t2, 0x201
    *(uint32_t*)((s0) + 0xcb0) = t2;                            // 0x00629fd4: sw $t2, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = t1;                            // 0x00629fd8: sw $t1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x00629fdc: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = t0;                             // 0x00629fe0: sb $t0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a3;                             // 0x00629fe4: sb $a3, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x00629fe8: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00629fec: sb $zero, 0xd14($s0)
    *(uint32_t*)((s0) + 0xbd4) = v1;                            // 0x00629ff0: sw $v1, 0xbd4($s0)
    func_00107c70();  // 107c70                                 // 0x00629ff4: jal 0x107c70
    *(uint32_t*)((s0) + 0xbd8) = v0;                            // 0x00629ff8: sw $v0, 0xbd8($s0)
    a0 = s0 + 0xc;                                              // 0x00629ffc: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x0062a000: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0062a004: jal 0x107c70
    a2 = 8;                                                     // 0x0062a008: addiu $a2, $zero, 8
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062a00c: lbu $v0, -0x5f20($gp)
    v1 = 0xb4;                                                  // 0x0062a010: addiu $v1, $zero, 0xb4
    at = 0x31 << 16;                                            // 0x0062a014: lui $at, 0x31
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062a018: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062a01c: nop 
    /* nop */                                                   // 0x0062a020: nop 
    v0 = lo;                                                    // 0x0062a024: mflo $v0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0062a028: sh $v0, 0x12($s0)
    *(uint8_t*)((s0) + 0xc56) = 0;                              // 0x0062a02c: sb $zero, 0xc56($s0)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0062a030: lhu $v1, 0x37ba($at)
    v0 = v1 + -0x1a;                                            // 0x0062a034: addiu $v0, $v1, -0x1a
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0062a038: sltiu $at, $v0, 2
    if (at != 0) goto label_0x62a04c;                           // 0x0062a03c: bnez $at, 0x62a04c
    v0 = 0x1e;                                                  // 0x0062a040: addiu $v0, $zero, 0x1e
    if (v1 != v0) goto label_0x62a058;                          // 0x0062a044: bne $v1, $v0, 0x62a058
    /* nop */                                                   // 0x0062a048: nop 
label_0x62a04c:
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x0062a04c: lbu $v0, 0xc56($s0)
    v0 = v0 | 2;                                                // 0x0062a050: ori $v0, $v0, 2
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x0062a054: sb $v0, 0xc56($s0)
label_0x62a058:
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x0062a058: lbu $v0, 0xc56($s0)
    v0 = v0 & 2;                                                // 0x0062a05c: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x62a074;                           // 0x0062a060: bnez $v0, 0x62a074
    /* nop */                                                   // 0x0062a064: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0062a068: lw $v0, 0xcb0($s0)
    v0 = v0 | 0xc0;                                             // 0x0062a06c: ori $v0, $v0, 0xc0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0062a070: sw $v0, 0xcb0($s0)
label_0x62a074:
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x0062a074: lbu $v0, 4($s0)
    if (v0 == 0) goto label_0x62a090;                           // 0x0062a078: beqz $v0, 0x62a090
    v0 = 0x16c;                                                 // 0x0062a07c: addiu $v0, $zero, 0x16c
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x0062a080: lbu $v0, 0xc56($s0)
    v0 = v0 | 1;                                                // 0x0062a084: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x0062a088: sb $v0, 0xc56($s0)
    v0 = 0x16c;                                                 // 0x0062a08c: addiu $v0, $zero, 0x16c
label_0x62a090:
    v1 = 0x2d8;                                                 // 0x0062a090: addiu $v1, $zero, 0x2d8
    *(uint16_t*)((s0) + 0xbf6) = v0;                            // 0x0062a094: sh $v0, 0xbf6($s0)
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x0062a098: sh $v1, 0xbf8($s0)
    v0 = 1;                                                     // 0x0062a09c: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0062a0a0: lbu $v1, 0xbbb($s0)
    if (v1 != v0) goto label_0x62a0f0;                          // 0x0062a0a4: bne $v1, $v0, 0x62a0f0
    a0 = s0;                                                    // 0x0062a0a8: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x0062a0ac: addiu $a1, $s0, 0xd18
    func_0062fd50();  // 62fd50                                 // 0x0062a0b0: jal 0x62fd50
    a2 = s0 + 0xd24;                                            // 0x0062a0b4: addiu $a2, $s0, 0xd24
    if (v0 == 0) goto label_0x62a0e8;                           // 0x0062a0b8: beqz $v0, 0x62a0e8
    /* nop */                                                   // 0x0062a0bc: nop 
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x0062a0c0: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x0062a0c4: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x0062a0c8: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x0062a0cc: addiu $a1, $s0, 0xd18
    a0 = s0 + 0x38;                                             // 0x0062a0d0: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd24;                                            // 0x0062a0d4: addiu $a1, $s0, 0xd24
    func_003434f0();  // 3434f0                                 // 0x0062a0d8: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x0062a0dc: addiu $a2, $s0, 0xd18
    goto label_0x62a104;                                        // 0x0062a0e0: b 0x62a104
    a0 = s0 + 0x38;                                             // 0x0062a0e4: addiu $a0, $s0, 0x38
label_0x62a0e8:
    goto label_0x62a100;                                        // 0x0062a0e8: b 0x62a100
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0062a0ec: sb $zero, 0xbbb($s0)
label_0x62a0f0:
    *(uint32_t*)((s0) + 0xd18) = 0;                             // 0x0062a0f0: sw $zero, 0xd18($s0)
    v0 = 0x3f80 << 16;                                          // 0x0062a0f4: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xd1c) = v0;                            // 0x0062a0f8: sw $v0, 0xd1c($s0)
    *(uint32_t*)((s0) + 0xd20) = 0;                             // 0x0062a0fc: sw $zero, 0xd20($s0)
label_0x62a100:
    a0 = s0 + 0x38;                                             // 0x0062a100: addiu $a0, $s0, 0x38
label_0x62a104:
    a1 = sp + 0x2f;                                             // 0x0062a104: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x0062a108: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0062a10c: addiu $a2, $zero, 0xff
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x0062a110: swc1 $f0, 0xd40($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x0062a114: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x62a140;                           // 0x0062a118: beqz $v0, 0x62a140
    v0 = 5;                                                     // 0x0062a11c: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0062a120: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x0062a124: lbu $v0, 0xc48($s0)
    v0 = v0 + -1;                                               // 0x0062a128: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062a12c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062a130: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062a134: sb $zero, 0xb($s0)
    goto label_0x62a250;                                        // 0x0062a138: b 0x62a250
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0062a13c: sb $zero, 1($s0)
label_0x62a140:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062a140: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0062a144: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0062a148: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0062a14c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0062a150: addu $v1, $v1, $a0
    a2 = v1 << 5;                                               // 0x0062a154: sll $a2, $v1, 5
    v0 = v0 + a2;                                               // 0x0062a158: addu $v0, $v0, $a2
    v1 = *(uint8_t*)(v0);                                       // 0x0062a15c: lbu $v1, 0($v0)
    v0 = v1 & 2;                                                // 0x0062a160: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x62a1b0;                           // 0x0062a164: beqz $v0, 0x62a1b0
    v0 = v1 & 1;                                                // 0x0062a168: andi $v0, $v1, 1
    v0 = 0x76 << 16;                                            // 0x0062a16c: lui $v0, 0x76
    a1 = 4;                                                     // 0x0062a170: addiu $a1, $zero, 4
    v0 = 0x00760650;  // v0 + 0x650                             // 0x0062a174: addiu $v0, $v0, 0x650
    v1 = 3;                                                     // 0x0062a178: addiu $v1, $zero, 3
    v0 = v0 + a2;                                               // 0x0062a17c: addu $v0, $v0, $a2
    a0 = s0;                                                    // 0x0062a180: move $a0, $s0
    *(uint8_t*)(v0) = 0;                                        // 0x0062a184: sb $zero, 0($v0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0062a188: sb $zero, 0xbbb($s0)
    v0 = 5;                                                     // 0x0062a18c: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0062a190: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0062a194: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a198: sb $v0, 0xa($s0)
    func_0062e560();  // 62e560                                 // 0x0062a19c: jal 0x62e560
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062a1a0: sb $zero, 0xb($s0)
    v0 = 7;                                                     // 0x0062a1a4: addiu $v0, $zero, 7
    goto label_0x62a250;                                        // 0x0062a1a8: b 0x62a250
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0062a1ac: sb $v0, 0xc54($s0)
label_0x62a1b0:
    if (v0 == 0) goto label_0x62a1ec;                           // 0x0062a1b0: beqz $v0, 0x62a1ec
    /* nop */                                                   // 0x0062a1b4: nop 
    v0 = 0x76 << 16;                                            // 0x0062a1b8: lui $v0, 0x76
    a0 = 4;                                                     // 0x0062a1bc: addiu $a0, $zero, 4
    v0 = 0x00760650;  // v0 + 0x650                             // 0x0062a1c0: addiu $v0, $v0, 0x650
    v1 = 2;                                                     // 0x0062a1c4: addiu $v1, $zero, 2
    v0 = v0 + a2;                                               // 0x0062a1c8: addu $v0, $v0, $a2
    *(uint8_t*)(v0) = 0;                                        // 0x0062a1cc: sb $zero, 0($v0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0062a1d0: sb $zero, 0xbbb($s0)
    v0 = 5;                                                     // 0x0062a1d4: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0062a1d8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0062a1dc: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a1e0: sb $v0, 0xa($s0)
    goto label_0x62a250;                                        // 0x0062a1e4: b 0x62a250
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062a1e8: sb $zero, 0xb($s0)
label_0x62a1ec:
    v0 = 1;                                                     // 0x0062a1ec: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0062a1f0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0062a1f4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062a1f8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062a1fc: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0062a200: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x62a214;                            // 0x0062a204: bgtz $v0, 0x62a214
    /* nop */                                                   // 0x0062a208: nop 
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0062a20c: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0062a210: sh $v0, 0x540($s0)
label_0x62a214:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062a214: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0062a218: lui $v0, 0x76
    v0 = 0x00760669;  // v0 + 0x669                             // 0x0062a21c: addiu $v0, $v0, 0x669
    v1 = a0 << 1;                                               // 0x0062a220: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0062a224: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0062a228: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062a22c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0062a230: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x62a240;                           // 0x0062a234: beqz $v0, 0x62a240
    a0 = s0;                                                    // 0x0062a238: move $a0, $s0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0062a23c: sb $zero, 1($s0)
label_0x62a240:
    func_0062e560();  // 62e560                                 // 0x0062a240: jal 0x62e560
    /* nop */                                                   // 0x0062a244: nop 
    v0 = 7;                                                     // 0x0062a248: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0062a24c: sb $v0, 0xc54($s0)
label_0x62a250:
    func_00630bd0();  // 630bd0                                 // 0x0062a250: jal 0x630bd0
    a0 = s0;                                                    // 0x0062a254: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a258: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062a25c: lq $s0, 0($sp)
    return;                                                     // 0x0062a260: jr $ra
    sp = sp + 0x30;                                             // 0x0062a264: addiu $sp, $sp, 0x30
}