void func_005a5de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x360;                                           // 0x005a5de0: addiu $sp, $sp, -0x360
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x005a5de4: sd $ra, 0xb0($sp)
    v0 = sp + 0x350;                                            // 0x005a5de8: addiu $v0, $sp, 0x350
    *(vec128_t*)((sp) + 0xa0) = fp;                             // 0x005a5dec: sq $fp, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x005a5df0: sq $s7, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x005a5df4: sq $s6, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x005a5df8: sq $s5, 0x70($sp)
    s6 = t0;                                                    // 0x005a5dfc: move $s6, $t0
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x005a5e00: sq $s4, 0x60($sp)
    s5 = a0;                                                    // 0x005a5e04: move $s5, $a0
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x005a5e08: sq $s3, 0x50($sp)
    s4 = a2;                                                    // 0x005a5e0c: move $s4, $a2
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x005a5e10: sq $s2, 0x40($sp)
    s3 = a3;                                                    // 0x005a5e14: move $s3, $a3
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x005a5e18: sq $s1, 0x30($sp)
    a0 = sp + 0x110;                                            // 0x005a5e1c: addiu $a0, $sp, 0x110
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x005a5e20: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x005a5e24: swc1 $f25, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x005a5e28: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005a5e2c: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005a5e30: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a5e34: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a5e38: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0xcc) = a1;                             // 0x005a5e3c: sw $a1, 0xcc($sp)
    FPU_F24 = FPU_F12;                                          // 0x005a5e40: mov.s $f24, $f12
    FPU_F2 = *(float*)(t1);  // Load float                      // 0x005a5e44: lwc1 $f2, 0($t1)
    FPU_F1 = *(float*)((t1) + 4);  // Load float                // 0x005a5e48: lwc1 $f1, 4($t1)
    FPU_F0 = *(float*)((t1) + 8);  // Load float                // 0x005a5e4c: lwc1 $f0, 8($t1)
    FPU_F23 = FPU_F13;                                          // 0x005a5e50: mov.s $f23, $f13
    FPU_F22 = FPU_F14;                                          // 0x005a5e54: mov.s $f22, $f14
    FPU_F21 = FPU_F15;                                          // 0x005a5e58: mov.s $f21, $f15
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005a5e5c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005a5e60: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005a5e64: swc1 $f0, 8($v0)
    *(float*)((sp) + 0x340) = FPU_F13;  // Store float          // 0x005a5e68: swc1 $f13, 0x340($sp)
    *(float*)((sp) + 0x344) = FPU_F14;  // Store float          // 0x005a5e6c: swc1 $f14, 0x344($sp)
    FPU_F12 = *(float*)((sp) + 0x350);  // Load float           // 0x005a5e70: lwc1 $f12, 0x350($sp)
    FPU_F13 = *(float*)((sp) + 0x354);  // Load float           // 0x005a5e74: lwc1 $f13, 0x354($sp)
    FPU_F14 = *(float*)((sp) + 0x358);  // Load float           // 0x005a5e78: lwc1 $f14, 0x358($sp)
    func_0018fc10();  // 18fc10                                 // 0x005a5e7c: jal 0x18fc10
    *(float*)((sp) + 0x348) = FPU_F15;  // Store float          // 0x005a5e80: swc1 $f15, 0x348($sp)
    a0 = sp + 0x320;                                            // 0x005a5e84: addiu $a0, $sp, 0x320
    a1 = s4 + 0xf4;                                             // 0x005a5e88: addiu $a1, $s4, 0xf4
    func_00191780();  // 191780                                 // 0x005a5e8c: jal 0x191780
    a2 = sp + 0x110;                                            // 0x005a5e90: addiu $a2, $sp, 0x110
    s2 = sp + 0x140;                                            // 0x005a5e94: addiu $s2, $sp, 0x140
    s1 = sp + 0x324;                                            // 0x005a5e98: addiu $s1, $sp, 0x324
    FPU_F1 = *(float*)((sp) + 0x320);  // Load float            // 0x005a5e9c: lwc1 $f1, 0x320($sp)
    s0 = sp + 0x328;                                            // 0x005a5ea0: addiu $s0, $sp, 0x328
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005a5ea4: lwc1 $f0, 0($s2)
    a0 = sp + 0x110;                                            // 0x005a5ea8: addiu $a0, $sp, 0x110
    s7 = s2 + 4;                                                // 0x005a5eac: addiu $s7, $s2, 4
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5eb0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x320) = FPU_F0;  // Store float           // 0x005a5eb4: swc1 $f0, 0x320($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005a5eb8: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x005a5ebc: lwc1 $f0, 4($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5ec0: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a5ec4: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005a5ec8: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005a5ecc: lwc1 $f0, 8($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5ed0: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a5ed4: swc1 $f0, 0($s0)
    FPU_F12 = *(float*)((sp) + 0x320);  // Load float           // 0x005a5ed8: lwc1 $f12, 0x320($sp)
    FPU_F13 = *(float*)(s1);  // Load float                     // 0x005a5edc: lwc1 $f13, 0($s1)
    FPU_F14 = *(float*)(s0);  // Load float                     // 0x005a5ee0: lwc1 $f14, 0($s0)
    func_0018fe10();  // 18fe10                                 // 0x005a5ee4: jal 0x18fe10
    fp = s2 + 8;                                                // 0x005a5ee8: addiu $fp, $s2, 8
    a0 = sp + 0x2d0;                                            // 0x005a5eec: addiu $a0, $sp, 0x2d0
    func_001912b0();  // 1912b0                                 // 0x005a5ef0: jal 0x1912b0
    a1 = sp + 0x110;                                            // 0x005a5ef4: addiu $a1, $sp, 0x110
    a0 = sp + 0x320;                                            // 0x005a5ef8: addiu $a0, $sp, 0x320
    a1 = s3 + 0xf4;                                             // 0x005a5efc: addiu $a1, $s3, 0xf4
    func_00191780();  // 191780                                 // 0x005a5f00: jal 0x191780
    a2 = sp + 0x110;                                            // 0x005a5f04: addiu $a2, $sp, 0x110
    FPU_F1 = *(float*)((sp) + 0x320);  // Load float            // 0x005a5f08: lwc1 $f1, 0x320($sp)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005a5f0c: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5f10: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x320) = FPU_F0;  // Store float           // 0x005a5f14: swc1 $f0, 0x320($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005a5f18: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005a5f1c: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5f20: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a5f24: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005a5f28: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005a5f2c: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5f30: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a5f34: swc1 $f0, 0($s0)
    FPU_F12 = *(float*)((sp) + 0x320);  // Load float           // 0x005a5f38: lwc1 $f12, 0x320($sp)
    FPU_F13 = *(float*)(s1);  // Load float                     // 0x005a5f3c: lwc1 $f13, 0($s1)
    FPU_F14 = *(float*)(s0);  // Load float                     // 0x005a5f40: lwc1 $f14, 0($s0)
    func_0018fe10();  // 18fe10                                 // 0x005a5f44: jal 0x18fe10
    a0 = sp + 0x110;                                            // 0x005a5f48: addiu $a0, $sp, 0x110
    a0 = sp + 0x290;                                            // 0x005a5f4c: addiu $a0, $sp, 0x290
    func_001912b0();  // 1912b0                                 // 0x005a5f50: jal 0x1912b0
    a1 = sp + 0x110;                                            // 0x005a5f54: addiu $a1, $sp, 0x110
    a0 = sp + 0x320;                                            // 0x005a5f58: addiu $a0, $sp, 0x320
    a1 = s6 + 0xf4;                                             // 0x005a5f5c: addiu $a1, $s6, 0xf4
    func_00191780();  // 191780                                 // 0x005a5f60: jal 0x191780
    a2 = sp + 0x110;                                            // 0x005a5f64: addiu $a2, $sp, 0x110
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005a5f68: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)((sp) + 0x320);  // Load float            // 0x005a5f6c: lwc1 $f1, 0x320($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5f70: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x320) = FPU_F0;  // Store float           // 0x005a5f74: swc1 $f0, 0x320($sp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005a5f78: lwc1 $f0, 0($s7)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005a5f7c: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5f80: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a5f84: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005a5f88: lwc1 $f0, 0($fp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005a5f8c: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a5f90: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a5f94: swc1 $f0, 0($s0)
    FPU_F13 = *(float*)(s1);  // Load float                     // 0x005a5f98: lwc1 $f13, 0($s1)
    FPU_F14 = *(float*)(s0);  // Load float                     // 0x005a5f9c: lwc1 $f14, 0($s0)
    FPU_F12 = *(float*)((sp) + 0x320);  // Load float           // 0x005a5fa0: lwc1 $f12, 0x320($sp)
    func_0018fe10();  // 18fe10                                 // 0x005a5fa4: jal 0x18fe10
    a0 = sp + 0x110;                                            // 0x005a5fa8: addiu $a0, $sp, 0x110
    a0 = sp + 0x250;                                            // 0x005a5fac: addiu $a0, $sp, 0x250
    func_001912b0();  // 1912b0                                 // 0x005a5fb0: jal 0x1912b0
    a1 = sp + 0x110;                                            // 0x005a5fb4: addiu $a1, $sp, 0x110
    s2 = sp + 0x300;                                            // 0x005a5fb8: addiu $s2, $sp, 0x300
    v0 = sp + 0x280;                                            // 0x005a5fbc: addiu $v0, $sp, 0x280
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a5fc0: lwc1 $f1, 0($v0)
    s7 = sp + 0x304;                                            // 0x005a5fc4: addiu $s7, $sp, 0x304
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005a5fc8: lwc1 $f0, 0($s2)
    s1 = sp + 0x334;                                            // 0x005a5fcc: addiu $s1, $sp, 0x334
    fp = sp + 0x308;                                            // 0x005a5fd0: addiu $fp, $sp, 0x308
    s0 = sp + 0x338;                                            // 0x005a5fd4: addiu $s0, $sp, 0x338
    a0 = sp + 0x110;                                            // 0x005a5fd8: addiu $a0, $sp, 0x110
    a1 = sp + 0x330;                                            // 0x005a5fdc: addiu $a1, $sp, 0x330
    a2 = sp + 0x340;                                            // 0x005a5fe0: addiu $a2, $sp, 0x340
    v0 = sp + 0x284;                                            // 0x005a5fe4: addiu $v0, $sp, 0x284
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a5fe8: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x330) = FPU_F0;  // Store float           // 0x005a5fec: swc1 $f0, 0x330($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a5ff0: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005a5ff4: lwc1 $f0, 0($s7)
    v0 = sp + 0x288;                                            // 0x005a5ff8: addiu $v0, $sp, 0x288
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a5ffc: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a6000: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a6004: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005a6008: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a600c: sub.s $f0, $f1, $f0
    func_00191330();  // 191330                                 // 0x005a6010: jal 0x191330
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a6014: swc1 $f0, 0($s0)
    func_0018fba0();  // 18fba0                                 // 0x005a6018: jal 0x18fba0
    a0 = sp + 0xd0;                                             // 0x005a601c: addiu $a0, $sp, 0xd0
    FPU_F12 = -FPU_F24;                                         // 0x005a6020: neg.s $f12, $f24
    func_0018feb0();  // 18feb0                                 // 0x005a6024: jal 0x18feb0
    a0 = sp + 0xd0;                                             // 0x005a6028: addiu $a0, $sp, 0xd0
    a0 = sp + 0x110;                                            // 0x005a602c: addiu $a0, $sp, 0x110
    a1 = sp + 0xd0;                                             // 0x005a6030: addiu $a1, $sp, 0xd0
    func_00191030();  // 191030                                 // 0x005a6034: jal 0x191030
    a2 = a0;                                                    // 0x005a6038: move $a2, $a0
    FPU_F2 = *(float*)((sp) + 0x130);  // Load float            // 0x005a603c: lwc1 $f2, 0x130($sp)
    v0 = sp + 0x2c0;                                            // 0x005a6040: addiu $v0, $sp, 0x2c0
    FPU_F1 = *(float*)((sp) + 0x134);  // Load float            // 0x005a6044: lwc1 $f1, 0x134($sp)
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x005a6048: lwc1 $f0, 0x138($sp)
    *(float*)((sp) + 0x310) = FPU_F2;  // Store float           // 0x005a604c: swc1 $f2, 0x310($sp)
    *(float*)((sp) + 0x314) = FPU_F1;  // Store float           // 0x005a6050: swc1 $f1, 0x314($sp)
    *(float*)((sp) + 0x318) = FPU_F0;  // Store float           // 0x005a6054: swc1 $f0, 0x318($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a6058: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005a605c: lwc1 $f0, 0($s2)
    v0 = sp + 0x2c4;                                            // 0x005a6060: addiu $v0, $sp, 0x2c4
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6064: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x330) = FPU_F0;  // Store float           // 0x005a6068: swc1 $f0, 0x330($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a606c: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005a6070: lwc1 $f0, 0($s7)
    v0 = sp + 0x2c8;                                            // 0x005a6074: addiu $v0, $sp, 0x2c8
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6078: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a607c: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x005a6080: lwc1 $f0, 0($fp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a6084: lwc1 $f1, 0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6088: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a608c: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005a6090: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x330);  // Load float            // 0x005a6094: lwc1 $f1, 0x330($sp)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005a6098: lwc1 $f2, 0($s0)
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x005a609c: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x005a60a0: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x005a60a4: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x005a60a8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x005a60ac: madd.s $f12, $f2, $f2
    FPU_F20 = FPU_F0;                                           // 0x005a60b0: mov.s $f20, $f0
    a0 = sp + 0x210;                                            // 0x005a60b4: addiu $a0, $sp, 0x210
    func_001912b0();  // 1912b0                                 // 0x005a60b8: jal 0x1912b0
    a1 = sp + 0x2d0;                                            // 0x005a60bc: addiu $a1, $sp, 0x2d0
    a0 = sp + 0x210;                                            // 0x005a60c0: addiu $a0, $sp, 0x210
    a1 = sp + 0x330;                                            // 0x005a60c4: addiu $a1, $sp, 0x330
    func_00191410();  // 191410                                 // 0x005a60c8: jal 0x191410
    a2 = sp + 0x310;                                            // 0x005a60cc: addiu $a2, $sp, 0x310
    a0 = sp + 0x1d0;                                            // 0x005a60d0: addiu $a0, $sp, 0x1d0
    func_001911e0();  // 1911e0                                 // 0x005a60d4: jal 0x1911e0
    a1 = sp + 0x210;                                            // 0x005a60d8: addiu $a1, $sp, 0x210
    a0 = s5;                                                    // 0x005a60dc: move $a0, $s5
    a1 = sp + 0x2d0;                                            // 0x005a60e0: addiu $a1, $sp, 0x2d0
    func_00191030();  // 191030                                 // 0x005a60e4: jal 0x191030
    a2 = sp + 0x1d0;                                            // 0x005a60e8: addiu $a2, $sp, 0x1d0
    v0 = sp + 0x280;                                            // 0x005a60ec: addiu $v0, $sp, 0x280
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a60f0: lwc1 $f1, 0($v0)
    v0 = sp + 0x2c0;                                            // 0x005a60f4: addiu $v0, $sp, 0x2c0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005a60f8: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a60fc: sub.s $f0, $f1, $f0
    v0 = sp + 0x284;                                            // 0x005a6100: addiu $v0, $sp, 0x284
    *(float*)((sp) + 0x330) = FPU_F0;  // Store float           // 0x005a6104: swc1 $f0, 0x330($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a6108: lwc1 $f1, 0($v0)
    v0 = sp + 0x2c4;                                            // 0x005a610c: addiu $v0, $sp, 0x2c4
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005a6110: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a6114: sub.s $f0, $f1, $f0
    v0 = sp + 0x288;                                            // 0x005a6118: addiu $v0, $sp, 0x288
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005a611c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005a6120: lwc1 $f1, 0($v0)
    v0 = sp + 0x2c8;                                            // 0x005a6124: addiu $v0, $sp, 0x2c8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005a6128: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a612c: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a6130: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005a6134: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0x330);  // Load float            // 0x005a6138: lwc1 $f1, 0x330($sp)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005a613c: lwc1 $f2, 0($s0)
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x005a6140: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x005a6144: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x005a6148: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x005a614c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x005a6150: madd.s $f12, $f2, $f2
    FPU_F25 = FPU_F0;                                           // 0x005a6154: mov.s $f25, $f0
    a0 = sp + 0x190;                                            // 0x005a6158: addiu $a0, $sp, 0x190
    func_001912b0();  // 1912b0                                 // 0x005a615c: jal 0x1912b0
    a1 = sp + 0x290;                                            // 0x005a6160: addiu $a1, $sp, 0x290
    a0 = sp + 0x190;                                            // 0x005a6164: addiu $a0, $sp, 0x190
    a1 = sp + 0x330;                                            // 0x005a6168: addiu $a1, $sp, 0x330
    func_00191410();  // 191410                                 // 0x005a616c: jal 0x191410
    a2 = sp + 0x310;                                            // 0x005a6170: addiu $a2, $sp, 0x310
    a0 = sp + 0x150;                                            // 0x005a6174: addiu $a0, $sp, 0x150
    func_001911e0();  // 1911e0                                 // 0x005a6178: jal 0x1911e0
    a1 = sp + 0x190;                                            // 0x005a617c: addiu $a1, $sp, 0x190
    a0 = s5 + 0x40;                                             // 0x005a6180: addiu $a0, $s5, 0x40
    a1 = sp + 0x290;                                            // 0x005a6184: addiu $a1, $sp, 0x290
    func_00191030();  // 191030                                 // 0x005a6188: jal 0x191030
    a2 = sp + 0x150;                                            // 0x005a618c: addiu $a2, $sp, 0x150
    v1 = *(int32_t*)((sp) + 0xcc);                              // 0x005a6190: lw $v1, 0xcc($sp)
    a1 = 0x5a << 16;                                            // 0x005a6194: lui $a1, 0x5a
    a0 = 0x5a << 16;                                            // 0x005a6198: lui $a0, 0x5a
    a1 = 0x005a5a20;  // a1 + 0x5a20                            // 0x005a619c: addiu $a1, $a1, 0x5a20
    a0 = 0x005a5a10;  // a0 + 0x5a10                            // 0x005a61a0: addiu $a0, $a0, 0x5a10
    *(uint16_t*)((s5) + 0x80) = v1;                             // 0x005a61a4: sh $v1, 0x80($s5)
    v1 = 1;                                                     // 0x005a61a8: addiu $v1, $zero, 1
    *(uint16_t*)((s5) + 0x82) = v1;                             // 0x005a61ac: sh $v1, 0x82($s5)
    *(float*)((s5) + 0xa0) = FPU_F23;  // Store float           // 0x005a61b0: swc1 $f23, 0xa0($s5)
    v1 = 0x5a << 16;                                            // 0x005a61b4: lui $v1, 0x5a
    *(float*)((s5) + 0xa4) = FPU_F22;  // Store float           // 0x005a61b8: swc1 $f22, 0xa4($s5)
    v1 = 0x005a57e0;  // v1 + 0x57e0                            // 0x005a61bc: addiu $v1, $v1, 0x57e0
    *(float*)((s5) + 0xa8) = FPU_F21;  // Store float           // 0x005a61c0: swc1 $f21, 0xa8($s5)
    *(float*)((s5) + 0x84) = FPU_F24;  // Store float           // 0x005a61c4: swc1 $f24, 0x84($s5)
    *(uint32_t*)((s5) + 0x88) = s4;                             // 0x005a61c8: sw $s4, 0x88($s5)
    *(uint32_t*)((s5) + 0x8c) = s3;                             // 0x005a61cc: sw $s3, 0x8c($s5)
    *(float*)((s5) + 0x90) = FPU_F20;  // Store float           // 0x005a61d0: swc1 $f20, 0x90($s5)
    *(float*)((s5) + 0x94) = FPU_F25;  // Store float           // 0x005a61d4: swc1 $f25, 0x94($s5)
    *(uint32_t*)((s5) + 0xbc) = 0;                              // 0x005a61d8: sw $zero, 0xbc($s5)
    *(uint32_t*)((s4) + 0x178) = a1;                            // 0x005a61dc: sw $a1, 0x178($s4)
    *(uint32_t*)((s4) + 0x17c) = s5;                            // 0x005a61e0: sw $s5, 0x17c($s4)
    *(uint32_t*)((s3) + 0x178) = a0;                            // 0x005a61e4: sw $a0, 0x178($s3)
    *(uint32_t*)((s3) + 0x17c) = s5;                            // 0x005a61e8: sw $s5, 0x17c($s3)
    *(uint32_t*)((s6) + 0x178) = v1;                            // 0x005a61ec: sw $v1, 0x178($s6)
    *(uint32_t*)((s6) + 0x17c) = s5;                            // 0x005a61f0: sw $s5, 0x17c($s6)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x005a61f4: ld $ra, 0xb0($sp)
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x005a61f8: lwc1 $f25, 0x14($sp)
    fp = *(vec128_t*)((sp) + 0xa0);                             // 0x005a61fc: lq $fp, 0xa0($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x005a6200: lwc1 $f24, 0x10($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x005a6204: lq $s7, 0x90($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x005a6208: lwc1 $f23, 0xc($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x005a620c: lq $s6, 0x80($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005a6210: lwc1 $f22, 8($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x005a6214: lq $s5, 0x70($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a6218: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x005a621c: lq $s4, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a6220: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x005a6224: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x005a6228: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x005a622c: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x005a6230: lq $s0, 0x20($sp)
    return;                                                     // 0x005a6234: jr $ra
    sp = sp + 0x360;                                            // 0x005a6238: addiu $sp, $sp, 0x360
}