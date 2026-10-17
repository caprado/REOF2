void func_005a3d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xb0;                                            // 0x005a3d70: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005a3d74: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005a3d78: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005a3d7c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005a3d80: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005a3d84: sq $s5, 0x60($sp)
    s6 = a0;                                                    // 0x005a3d88: move $s6, $a0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005a3d8c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005a3d90: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a3d94: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a3d98: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a3d9c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a3da0: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x005a3da4: move $s0, $a1
    s5 = *(int32_t*)((a0) + 0x514);                             // 0x005a3da8: lw $s5, 0x514($a0)
    a0 = *(int32_t*)((a0) + 0xbbc);                             // 0x005a3dac: lw $a0, 0xbbc($a0)
    v1 = a0 & 2;                                                // 0x005a3db0: andi $v1, $a0, 2
    if (v1 == 0) goto label_0x5a3dcc;                           // 0x005a3db4: beqz $v1, 0x5a3dcc
    FPU_F20 = FPU_F12;                                          // 0x005a3db8: mov.s $f20, $f12
    v1 = -3;                                                    // 0x005a3dbc: addiu $v1, $zero, -3
    v1 = a0 & v1;                                               // 0x005a3dc0: and $v1, $a0, $v1
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x005a3dc4: mtc1 $zero, $f20
    *(uint32_t*)((s6) + 0xbbc) = v1;                            // 0x005a3dc8: sw $v1, 0xbbc($s6)
label_0x5a3dcc:
    a0 = *(uint8_t*)((s5) + 1);                                 // 0x005a3dcc: lbu $a0, 1($s5)
    v1 = 1;                                                     // 0x005a3dd0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5a3f20;                          // 0x005a3dd4: bne $a0, $v1, 0x5a3f20
    s3 = (int64_t)s0 << 0x30;                                   // 0x005a3dd8: dsll32 $s3, $s0, 0x10
    a0 = s6;                                                    // 0x005a3ddc: move $a0, $s6
    func_005a3b10();  // 5a3b10                                 // 0x005a3de0: jal 0x5a3b10
    a1 = s0;                                                    // 0x005a3de4: move $a1, $s0
    if (v0 == 0) goto label_0x5a3f00;                           // 0x005a3de8: beqz $v0, 0x5a3f00
    a2 = (int64_t)s0 << 0x30;                                   // 0x005a3dec: dsll32 $a2, $s0, 0x10
    a0 = s6;                                                    // 0x005a3df0: move $a0, $s6
    func_005a3c40();  // 5a3c40                                 // 0x005a3df4: jal 0x5a3c40
    a1 = s0;                                                    // 0x005a3df8: move $a1, $s0
    a2 = (int64_t)s0 << 0x30;                                   // 0x005a3dfc: dsll32 $a2, $s0, 0x10
    a0 = s6;                                                    // 0x005a3e00: move $a0, $s6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a3e04: mtc1 $zero, $f12
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005a3e08: dsra32 $a2, $a2, 0x10
    FPU_F13 = FPU_F20;                                          // 0x005a3e0c: mov.s $f13, $f20
    a1 = s5;                                                    // 0x005a3e10: move $a1, $s5
    func_0055e190();  // 55e190                                 // 0x005a3e14: jal 0x55e190
    a3 = 0;                                                     // 0x005a3e18: move $a3, $zero
    func_005a3cf0();  // 5a3cf0                                 // 0x005a3e1c: jal 0x5a3cf0
    a0 = s6;                                                    // 0x005a3e20: move $a0, $s6
    v1 = (int64_t)s0 << 0x30;                                   // 0x005a3e24: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a3e28: dsra32 $v1, $v1, 0x10
    v0 = v1 & 0x8000;                                           // 0x005a3e2c: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x5a3e88;                           // 0x005a3e30: beqz $v0, 0x5a3e88
    v0 = 0x64;                                                  // 0x005a3e34: addiu $v0, $zero, 0x64
    v1 = v1 & 0x7fff;                                           // 0x005a3e38: andi $v1, $v1, 0x7fff
    v0 = 0x64;                                                  // 0x005a3e3c: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005a3e40: div $zero, $v1, $v0
    /* nop */                                                   // 0x005a3e44: nop 
    /* nop */                                                   // 0x005a3e48: nop 
    a0 = hi;                                                    // 0x005a3e4c: mfhi $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005a3e50: div $zero, $v1, $v0
    /* nop */                                                   // 0x005a3e54: nop 
    /* nop */                                                   // 0x005a3e58: nop 
    v1 = lo;                                                    // 0x005a3e5c: mflo $v1
    v0 = v1 << 2;                                               // 0x005a3e60: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x005a3e64: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x005a3e68: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x005a3e6c: addu $v0, $v1, $v0
    v0 = v0 << 3;                                               // 0x005a3e70: sll $v0, $v0, 3
    v0 = a0 + v0;                                               // 0x005a3e74: addu $v0, $a0, $v0
    v0 = v0 << 1;                                               // 0x005a3e78: sll $v0, $v0, 1
    v0 = v0 + s5;                                               // 0x005a3e7c: addu $v0, $v0, $s5
    goto label_0x5a3ed4;                                        // 0x005a3e80: b 0x5a3ed4
    v0 = *(uint16_t*)((v0) + 4);                                // 0x005a3e84: lhu $v0, 4($v0)
label_0x5a3e88:
    a1 = *(uint8_t*)((s5) + 1);                                 // 0x005a3e88: lbu $a1, 1($s5)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005a3e8c: div $zero, $v1, $v0
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x005a3e90: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x005a3e94: nop 
    /* nop */                                                   // 0x005a3e98: nop 
    a2 = hi;                                                    // 0x005a3e9c: mfhi $a2
    a0 = lo1;                                                   // 0x005a3ea0: mflo1 $a0
    v1 = a0 << 2;                                               // 0x005a3ea4: sll $v1, $a0, 2
    v0 = *(uint8_t*)(s5);                                       // 0x005a3ea8: lbu $v0, 0($s5)
    a0 = v1 + a0;                                               // 0x005a3eac: addu $a0, $v1, $a0
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005a3eb0: mult $a1, $a2, $a1
    v1 = a0 << 2;                                               // 0x005a3eb4: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x005a3eb8: addu $v1, $a0, $v1
    v1 = v1 << 3;                                               // 0x005a3ebc: sll $v1, $v1, 3
    v1 = v1 + a1;                                               // 0x005a3ec0: addu $v1, $v1, $a1
    v0 = v1 - v0;                                               // 0x005a3ec4: subu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005a3ec8: sll $v0, $v0, 1
    v0 = v0 + s5;                                               // 0x005a3ecc: addu $v0, $v0, $s5
    v0 = *(uint16_t*)((v0) + 4);                                // 0x005a3ed0: lhu $v0, 4($v0)
label_0x5a3ed4:
    a0 = v0 & 0xffff;                                           // 0x005a3ed4: andi $a0, $v0, 0xffff
    func_00192b40();  // 192b40                                 // 0x005a3ed8: jal 0x192b40
    a1 = s6 + 0x1ec;                                            // 0x005a3edc: addiu $a1, $s6, 0x1ec
    *(uint8_t*)((s6) + 0x1f0) = v0;                             // 0x005a3ee0: sb $v0, 0x1f0($s6)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a3ee4: mtc1 $zero, $f0
    FPU_F1 = *(float*)((s6) + 0x1ec);  // Load float            // 0x005a3ee8: lwc1 $f1, 0x1ec($s6)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a3eec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5a405c;                         // 0x005a3ef0: bc1f 0x5a405c
    /* nop */                                                   // 0x005a3ef4: nop 
    goto label_0x5a405c;                                        // 0x005a3ef8: b 0x5a405c
    *(float*)((s6) + 0x1ec) = FPU_F0;  // Store float           // 0x005a3efc: swc1 $f0, 0x1ec($s6)
label_0x5a3f00:
    a0 = s6;                                                    // 0x005a3f00: move $a0, $s6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a3f04: mtc1 $zero, $f12
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005a3f08: dsra32 $a2, $a2, 0x10
    a1 = s5 + 4;                                                // 0x005a3f0c: addiu $a1, $s5, 4
    func_0055f170();  // 55f170                                 // 0x005a3f10: jal 0x55f170
    FPU_F13 = FPU_F20;                                          // 0x005a3f14: mov.s $f13, $f20
    goto label_0x5a4060;                                        // 0x005a3f18: b 0x5a4060
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005a3f1c: ld $ra, 0xa0($sp)
label_0x5a3f20:
    a2 = 0x64;                                                  // 0x005a3f20: addiu $a2, $zero, 0x64
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005a3f24: dsra32 $s3, $s3, 0x10
    s4 = 0;                                                     // 0x005a3f28: move $s4, $zero
    a3 = s3 & 0x7fff;                                           // 0x005a3f2c: andi $a3, $s3, 0x7fff
    s2 = s3 & 0x8000;                                           // 0x005a3f30: andi $s2, $s3, 0x8000
    lo = a3 / a2; hi = a3 % a2;                                 // 0x005a3f34: div $zero, $a3, $a2
    lo1 = s3 / a2; hi1 = s3 % a2;                               // 0x005a3f38: div1 $zero, $s3, $a2
    /* nop */                                                   // 0x005a3f3c: nop 
    /* nop */                                                   // 0x005a3f40: nop 
    a1 = hi;                                                    // 0x005a3f44: mfhi $a1
    a0 = lo1;                                                   // 0x005a3f48: mflo1 $a0
    v1 = a0 << 2;                                               // 0x005a3f4c: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x005a3f50: addu $a0, $v1, $a0
    lo = a3 / a2; hi = a3 % a2;                                 // 0x005a3f54: div $zero, $a3, $a2
    v1 = a0 << 2;                                               // 0x005a3f58: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x005a3f5c: addu $v1, $a0, $v1
    fp = v1 << 3;                                               // 0x005a3f60: sll $fp, $v1, 3
    a0 = lo;                                                    // 0x005a3f64: mflo $a0
    lo = s3 / a2; hi = s3 % a2;                                 // 0x005a3f68: div $zero, $s3, $a2
    v1 = a0 << 2;                                               // 0x005a3f6c: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x005a3f70: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x005a3f74: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x005a3f78: addu $v1, $a0, $v1
    v1 = v1 << 3;                                               // 0x005a3f7c: sll $v1, $v1, 3
    v1 = a1 + v1;                                               // 0x005a3f80: addu $v1, $a1, $v1
    v1 = v1 << 1;                                               // 0x005a3f84: sll $v1, $v1, 1
    v1 = s5 + v1;                                               // 0x005a3f88: addu $v1, $s5, $v1
    s7 = hi;                                                    // 0x005a3f8c: mfhi $s7
    goto label_0x5a4048;                                        // 0x005a3f90: b 0x5a4048
    s1 = v1 + 4;                                                // 0x005a3f94: addiu $s1, $v1, 4
label_0x5a3f98:
    v0 = *(uint8_t*)(s5);                                       // 0x005a3f98: lbu $v0, 0($s5)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a3f9c: mtc1 $zero, $f12
    a0 = s6;                                                    // 0x005a3fa0: move $a0, $s6
    a1 = s5;                                                    // 0x005a3fa4: move $a1, $s5
    a2 = s3;                                                    // 0x005a3fa8: move $a2, $s3
    FPU_F13 = FPU_F20;                                          // 0x005a3fac: mov.s $f13, $f20
    v0 = v0 + s0;                                               // 0x005a3fb0: addu $v0, $v0, $s0
    func_0055e190();  // 55e190                                 // 0x005a3fb4: jal 0x55e190
    a3 = v0 & 0xffff;                                           // 0x005a3fb8: andi $a3, $v0, 0xffff
    if (s2 == 0) goto label_0x5a3fcc;                           // 0x005a3fbc: beqz $s2, 0x5a3fcc
    /* nop */                                                   // 0x005a3fc0: nop 
    goto label_0x5a3fe8;                                        // 0x005a3fc4: b 0x5a3fe8
    v0 = *(uint16_t*)(s1);                                      // 0x005a3fc8: lhu $v0, 0($s1)
label_0x5a3fcc:
    v0 = *(uint8_t*)((s5) + 1);                                 // 0x005a3fcc: lbu $v0, 1($s5)
    v0 = lo = (uint64_t)s7 * v0; hi = high32;                   // 0x005a3fd0: mult $v0, $s7, $v0
    v0 = fp + v0;                                               // 0x005a3fd4: addu $v0, $fp, $v0
    v0 = s0 + v0;                                               // 0x005a3fd8: addu $v0, $s0, $v0
    v0 = v0 << 1;                                               // 0x005a3fdc: sll $v0, $v0, 1
    v0 = s5 + v0;                                               // 0x005a3fe0: addu $v0, $s5, $v0
    v0 = *(uint16_t*)((v0) + 4);                                // 0x005a3fe4: lhu $v0, 4($v0)
label_0x5a3fe8:
    a0 = v0 & 0xffff;                                           // 0x005a3fe8: andi $a0, $v0, 0xffff
    v0 = *(uint8_t*)(s5);                                       // 0x005a3fec: lbu $v0, 0($s5)
    v0 = v0 + s0;                                               // 0x005a3ff0: addu $v0, $v0, $s0
    v0 = v0 << 5;                                               // 0x005a3ff4: sll $v0, $v0, 5
    v0 = s6 + v0;                                               // 0x005a3ff8: addu $v0, $s6, $v0
    func_00192b40();  // 192b40                                 // 0x005a3ffc: jal 0x192b40
    a1 = v0 + 0x1ec;                                            // 0x005a4000: addiu $a1, $v0, 0x1ec
    v1 = *(uint8_t*)(s5);                                       // 0x005a4004: lbu $v1, 0($s5)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005a4008: mtc1 $zero, $f0
    v1 = v1 + s0;                                               // 0x005a400c: addu $v1, $v1, $s0
    v1 = v1 << 5;                                               // 0x005a4010: sll $v1, $v1, 5
    v1 = s6 + v1;                                               // 0x005a4014: addu $v1, $s6, $v1
    *(uint8_t*)((v1) + 0x1f0) = v0;                             // 0x005a4018: sb $v0, 0x1f0($v1)
    v1 = *(uint8_t*)(s5);                                       // 0x005a401c: lbu $v1, 0($s5)
    v1 = v1 + s0;                                               // 0x005a4020: addu $v1, $v1, $s0
    v1 = v1 << 5;                                               // 0x005a4024: sll $v1, $v1, 5
    v1 = s6 + v1;                                               // 0x005a4028: addu $v1, $s6, $v1
    FPU_F1 = *(float*)((v1) + 0x1ec);  // Load float            // 0x005a402c: lwc1 $f1, 0x1ec($v1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a4030: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5a4040;                         // 0x005a4034: bc1f 0x5a4040
    a0 = v1 + 0x1ec;                                            // 0x005a4038: addiu $a0, $v1, 0x1ec
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005a403c: swc1 $f0, 0($a0)
label_0x5a4040:
    v1 = s4 + 1;                                                // 0x005a4040: addiu $v1, $s4, 1
    s4 = v1 & 0xff;                                             // 0x005a4044: andi $s4, $v1, 0xff
label_0x5a4048:
    v1 = *(uint8_t*)((s5) + 1);                                 // 0x005a4048: lbu $v1, 1($s5)
    s0 = s4 & 0xff;                                             // 0x005a404c: andi $s0, $s4, 0xff
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005a4050: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5a3f98;                           // 0x005a4054: bnez $v1, 0x5a3f98
    /* nop */                                                   // 0x005a4058: nop 
label_0x5a405c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005a405c: ld $ra, 0xa0($sp)
label_0x5a4060:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a4060: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005a4064: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005a4068: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005a406c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005a4070: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005a4074: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005a4078: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a407c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4080: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4084: lq $s0, 0x10($sp)
    return;                                                     // 0x005a4088: jr $ra
    sp = sp + 0xb0;                                             // 0x005a408c: addiu $sp, $sp, 0xb0
}