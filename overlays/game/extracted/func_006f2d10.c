void func_006f2d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f2d10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f2d14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f2d18: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f2d1c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006f2d20: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006f2d24: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006f2d28: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006f2d2c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006f2d30: addiu $a3, $s0, 0x50
    a1 = 1;                                                     // 0x006f2d34: addiu $a1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x006f2d38: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006f2d3c: sb $a1, 1($s0)
    v1 = -1;                                                    // 0x006f2d40: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x006f2d44: sw $v0, 0xf0($s0)
    at = 0x25 << 16;                                            // 0x006f2d48: lui $at, 0x25
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006f2d4c: sb $zero, 0xc9c($s0)
    v0 = 0x20 << 16;                                            // 0x006f2d50: lui $v0, 0x20
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x006f2d54: sh $v1, 0x520($s0)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006f2d58: ori $v0, $v0, 0xffff
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x006f2d5c: sb $a1, 0xbbd($s0)
    a0 = s0 + 0xbfc;                                            // 0x006f2d60: addiu $a0, $s0, 0xbfc
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f2d64: lw $v1, 0xcb0($s0)
    a1 = 0;                                                     // 0x006f2d68: move $a1, $zero
    a2 = 4;                                                     // 0x006f2d6c: addiu $a2, $zero, 4
    v1 = v1 | 0x201;                                            // 0x006f2d70: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006f2d74: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x1a8) = 0;                             // 0x006f2d78: sw $zero, 0x1a8($s0)
    v1 = g_0024a3f8;  // Global at 0x0024a3f8                   // 0x006f2d7c: lw $v1, -0x5c08($at)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x006f2d80: sw $v1, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006f2d84: lui $at, 0x73
    v1 = g_00735104;  // Global at 0x00735104                   // 0x006f2d88: lw $v1, 0x5104($at)
    v1 = *(int32_t*)(v1);                                       // 0x006f2d8c: lw $v1, 0($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006f2d90: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006f2d94: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006f2d98: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006f2d9c: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006f2da0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006f2da4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006f2da8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006f2dac: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006f2db0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006f2db4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006f2db8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006f2dbc: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006f2dc0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006f2dc4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006f2dc8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006f2dcc: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006f2dd0: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006f2dd4: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006f2dd8: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006f2ddc: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006f2de0: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006f2de4: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006f2de8: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006f2dec: swc1 $f0, 0x1c8($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f2df0: lw $v1, 0xcb0($s0)
    v1 = v1 | 4;                                                // 0x006f2df4: ori $v1, $v1, 4
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006f2df8: sw $v1, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x006f2dfc: sw $v0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006f2e00: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x006f2e04: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x006f2e08: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x006f2e0c: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x006f2e10: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006f2e14: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f2e18: jal 0x107c70
    a2 = 8;                                                     // 0x006f2e1c: addiu $a2, $zero, 8
    v0 = 1;                                                     // 0x006f2e20: addiu $v0, $zero, 1
    v1 = 0xa;                                                   // 0x006f2e24: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xd3f) = v0;                             // 0x006f2e28: sb $v0, 0xd3f($s0)
    a0 = s0;                                                    // 0x006f2e2c: move $a0, $s0
    v0 = 2;                                                     // 0x006f2e30: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0x54e) = v1;                             // 0x006f2e34: sb $v1, 0x54e($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x006f2e38: sb $v0, 0x54d($s0)
    a1 = s0 + 0x38;                                             // 0x006f2e3c: addiu $a1, $s0, 0x38
    a2 = 0xff;                                                  // 0x006f2e40: addiu $a2, $zero, 0xff
    func_005f2b10();  // 5f2b10                                 // 0x006f2e44: jal 0x5f2b10
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x006f2e48: sh $zero, 0x12($s0)
    v0 = *(uint8_t*)((s0) + 0x174);                             // 0x006f2e4c: lbu $v0, 0x174($s0)
    a2 = 1;                                                     // 0x006f2e50: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x6f2e68;                          // 0x006f2e54: bne $v0, $a2, 0x6f2e68
    a0 = s0 + 0x38;                                             // 0x006f2e58: addiu $a0, $s0, 0x38
    func_005f2b60();  // 5f2b60                                 // 0x006f2e5c: jal 0x5f2b60
    a1 = sp + 0x2f;                                             // 0x006f2e60: addiu $a1, $sp, 0x2f
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x006f2e64: swc1 $f0, 0x170($s0)
label_0x6f2e68:
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006f2e68: lwc1 $f0, 0x170($s0)
    v0 = 0x76 << 16;                                            // 0x006f2e6c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006f2e70: addiu $v0, $v0, 0x675
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x006f2e74: swc1 $f0, 0xd28($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f2e78: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x006f2e7c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006f2e80: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006f2e84: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f2e88: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006f2e8c: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x006f2e90: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x6f2ef0;                           // 0x006f2e94: beqz $v0, 0x6f2ef0
    /* nop */                                                   // 0x006f2e98: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f2e9c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f2ea0: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f2ea4: jal 0x6f7500
    a1 = 0x15;                                                  // 0x006f2ea8: addiu $a1, $zero, 0x15
    v0 = 4;                                                     // 0x006f2eac: addiu $v0, $zero, 4
    v1 = 5;                                                     // 0x006f2eb0: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006f2eb4: sb $v0, 8($s0)
    a0 = *(uint8_t*)((s0) + 0xbb6);                             // 0x006f2eb8: lbu $a0, 0xbb6($s0)
    v0 = 0xff;                                                  // 0x006f2ebc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006f2ec0: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f2ec4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f2ec8: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006f2ecc: sh $zero, 0x540($s0)
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006f2ed0: lbu $v1, 0x174($s0)
    if (v1 == v0) goto label_0x6f2ee8;                          // 0x006f2ed4: beq $v1, $v0, 0x6f2ee8
    v0 = 0xc57a << 16;                                          // 0x006f2ed8: lui $v0, 0xc57a
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006f2edc: lwc1 $f0, 0x170($s0)
    goto label_0x6f2ff4;                                        // 0x006f2ee0: b 0x6f2ff4
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f2ee4: swc1 $f0, 0x3c($s0)
label_0x6f2ee8:
    goto label_0x6f2ff4;                                        // 0x006f2ee8: b 0x6f2ff4
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x006f2eec: sw $v0, 0x3c($s0)
label_0x6f2ef0:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006f2ef0: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f2ef4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006f2ef8: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xd30) = FPU_F2;  // Store float           // 0x006f2efc: swc1 $f2, 0xd30($s0)
    *(float*)((s0) + 0xd34) = FPU_F1;  // Store float           // 0x006f2f00: swc1 $f1, 0xd34($s0)
    *(float*)((s0) + 0xd38) = FPU_F0;  // Store float           // 0x006f2f04: swc1 $f0, 0xd38($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006f2f08: lbu $v0, 0xc48($s0)
    if (v0 != 0) goto label_0x6f2fc8;                           // 0x006f2f0c: bnez $v0, 0x6f2fc8
    v0 = 5;                                                     // 0x006f2f10: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006f2f14: lbu $v1, 0x174($s0)
    v0 = 0xff;                                                  // 0x006f2f18: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6f2f54;                          // 0x006f2f1c: beq $v1, $v0, 0x6f2f54
    v0 = 1;                                                     // 0x006f2f20: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x006f2f24: lwc1 $f1, 0x170($s0)
    v0 = 0x3f80 << 16;                                          // 0x006f2f28: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f2f2c: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f2f30: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f2f34: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006f2f38: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x6f2f4c;                          // 0x006f2f3c: bc1t 0x6f2f4c
    v0 = 1;                                                     // 0x006f2f40: addiu $v0, $zero, 1
    goto label_0x6f2f58;                                        // 0x006f2f44: b 0x6f2f58
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006f2f48: sb $v0, 0xbbd($s0)
label_0x6f2f4c:
    goto label_0x6f2f58;                                        // 0x006f2f4c: b 0x6f2f58
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006f2f50: sb $zero, 0xbbd($s0)
label_0x6f2f54:
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006f2f54: sb $v0, 0xbbd($s0)
label_0x6f2f58:
    v0 = *(uint8_t*)((s0) + 0xbbd);                             // 0x006f2f58: lbu $v0, 0xbbd($s0)
    if (v0 == 0) goto label_0x6f2f98;                           // 0x006f2f5c: beqz $v0, 0x6f2f98
    v0 = 0x41a0 << 16;                                          // 0x006f2f60: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006f2f64: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f2f68: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f2f6c: jal 0x6f7500
    a1 = 7;                                                     // 0x006f2f70: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f2f74: jal 0x55efb0
    a0 = s0;                                                    // 0x006f2f78: move $a0, $s0
    v1 = 1;                                                     // 0x006f2f7c: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x006f2f80: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f2f84: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f2f88: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f2f8c: sb $zero, 0xa($s0)
    goto label_0x6f2ff4;                                        // 0x006f2f90: b 0x6f2ff4
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f2f94: sb $zero, 0xb($s0)
label_0x6f2f98:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f2f98: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f2f9c: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f2fa0: jal 0x6f7500
    a1 = 0;                                                     // 0x006f2fa4: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x006f2fa8: jal 0x55efb0
    a0 = s0;                                                    // 0x006f2fac: move $a0, $s0
    v0 = 1;                                                     // 0x006f2fb0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006f2fb4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f2fb8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f2fbc: sb $zero, 0xa($s0)
    goto label_0x6f2ff4;                                        // 0x006f2fc0: b 0x6f2ff4
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f2fc4: sb $zero, 0xb($s0)
label_0x6f2fc8:
    a0 = s0;                                                    // 0x006f2fc8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006f2fcc: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f2fd0: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006f2fd4: lbu $v0, 0xc48($s0)
    a1 = 0;                                                     // 0x006f2fd8: move $a1, $zero
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f2fdc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f2fe0: sb $zero, 0xa($s0)
    func_006f7500();  // 6f7500                                 // 0x006f2fe4: jal 0x6f7500
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f2fe8: sb $zero, 0xb($s0)
    goto label_0x6f3004;                                        // 0x006f2fec: b 0x6f3004
    *(uint8_t*)((s0) + 0xd3f) = 0;                              // 0x006f2ff0: sb $zero, 0xd3f($s0)
label_0x6f2ff4:
    func_006f70d0();  // 6f70d0                                 // 0x006f2ff4: jal 0x6f70d0
    a0 = s0;                                                    // 0x006f2ff8: move $a0, $s0
    v1 = 1;                                                     // 0x006f2ffc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006f3000: sb $v1, 0xc54($s0)
label_0x6f3004:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3004: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f3008: lq $s0, 0($sp)
    return;                                                     // 0x006f300c: jr $ra
    sp = sp + 0x30;                                             // 0x006f3010: addiu $sp, $sp, 0x30
}