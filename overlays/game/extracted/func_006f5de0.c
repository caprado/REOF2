void func_006f5de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f5de0: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x006f5de4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f5de8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f5dec: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f5df0: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f5df4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f6000;                          // 0x006f5df8: beq $a1, $v1, 0x6f6000
    s0 = a0;                                                    // 0x006f5dfc: move $s0, $a0
    v1 = 3;                                                     // 0x006f5e00: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6f5f80;                          // 0x006f5e04: beq $a1, $v1, 0x6f5f80
    v1 = 2;                                                     // 0x006f5e08: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6f5edc;                          // 0x006f5e0c: beq $a1, $v1, 0x6f5edc
    /* nop */                                                   // 0x006f5e10: nop 
    v1 = 1;                                                     // 0x006f5e14: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f5e54;                          // 0x006f5e18: beq $a1, $v1, 0x6f5e54
    /* nop */                                                   // 0x006f5e1c: nop 
    if (a1 == 0) goto label_0x6f5e30;                           // 0x006f5e20: beqz $a1, 0x6f5e30
    /* nop */                                                   // 0x006f5e24: nop 
    goto label_0x6f6050;                                        // 0x006f5e28: b 0x6f6050
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f5e2c: ld $ra, 0x20($sp)
label_0x6f5e30:
    v0 = a1 + 1;                                                // 0x006f5e30: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5e34: mtc1 $zero, $f12
    a1 = 0x19;                                                  // 0x006f5e38: addiu $a1, $zero, 0x19
    func_006f7500();  // 6f7500                                 // 0x006f5e3c: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5e40: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f5e44: jal 0x55efb0
    a0 = s0;                                                    // 0x006f5e48: move $a0, $s0
    goto label_0x6f604c;                                        // 0x006f5e4c: b 0x6f604c
    /* nop */                                                   // 0x006f5e50: nop 
label_0x6f5e54:
    v0 = 0x3f80 << 16;                                          // 0x006f5e54: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5e58: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5e5c: jal 0x55eb00
    /* nop */                                                   // 0x006f5e60: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006f5e64: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4180 << 16;                                          // 0x006f5e68: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f5e6c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f5e70: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f5e74: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f604c;                          // 0x006f5e78: bc1t 0x6f604c
    /* nop */                                                   // 0x006f5e7c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f5e80: lbu $v1, 0xa($s0)
    v0 = 0xc100 << 16;                                          // 0x006f5e84: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006f5e88: mtc1 $v0, $f13
    a0 = s0 + 0xd18;                                            // 0x006f5e8c: addiu $a0, $s0, 0xd18
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5e90: mtc1 $zero, $f12
    /* nop */                                                   // 0x006f5e94: nop 
    FPU_F14 = FPU_F12;                                          // 0x006f5e98: mov.s $f14, $f12
    v0 = v1 + 1;                                                // 0x006f5e9c: addiu $v0, $v1, 1
    func_006f76e0();  // 6f76e0                                 // 0x006f5ea0: jal 0x6f76e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5ea4: sb $v0, 0xa($s0)
    FPU_F13 = *(float*)((gp) + -0x7e3c);  // Load float         // 0x006f5ea8: lwc1 $f13, -0x7e3c($gp)
    a0 = s0 + 0xcc;                                             // 0x006f5eac: addiu $a0, $s0, 0xcc
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5eb0: mtc1 $zero, $f12
    func_006f76e0();  // 6f76e0                                 // 0x006f5eb4: jal 0x6f76e0
    FPU_F14 = FPU_F12;                                          // 0x006f5eb8: mov.s $f14, $f12
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f5ebc: lbu $v1, -0x5f20($gp)
    a0 = 0x1e;                                                  // 0x006f5ec0: addiu $a0, $zero, 0x1e
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006f5ec4: div $zero, $a0, $v1
    /* nop */                                                   // 0x006f5ec8: nop 
    /* nop */                                                   // 0x006f5ecc: nop 
    v1 = lo;                                                    // 0x006f5ed0: mflo $v1
    goto label_0x6f604c;                                        // 0x006f5ed4: b 0x6f604c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f5ed8: sh $v1, 0xe($s0)
label_0x6f5edc:
    a0 = s0 + 0x38;                                             // 0x006f5edc: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x006f5ee0: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x006f5ee4: jal 0x3434f0
    a1 = a0;                                                    // 0x006f5ee8: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x006f5eec: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x006f5ef0: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f5ef4: jal 0x3434f0
    a1 = a0;                                                    // 0x006f5ef8: move $a1, $a0
    v0 = 0x3f80 << 16;                                          // 0x006f5efc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5f00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5f04: jal 0x55eb00
    a0 = s0;                                                    // 0x006f5f08: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xd28);  // Load float            // 0x006f5f0c: lwc1 $f2, 0xd28($s0)
    v1 = 0x4188 << 16;                                          // 0x006f5f10: lui $v1, 0x4188
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f5f14: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f5f18: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006f5f1c: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f5f20: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f5f50;                          // 0x006f5f24: bc1t 0x6f5f50
    /* nop */                                                   // 0x006f5f28: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f5f2c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5f30: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f5f34: move $a0, $s0
    a1 = 0x14;                                                  // 0x006f5f38: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x006f5f3c: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f5f40: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5f44: sb $v0, 0xa($s0)
    goto label_0x6f604c;                                        // 0x006f5f48: b 0x6f604c
    /* nop */                                                   // 0x006f5f4c: nop 
label_0x6f5f50:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f5f50: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f5f54: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f5f58: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f5f5c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f5f60: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f604c;                            // 0x006f5f64: bgtz $v1, 0x6f604c
    a0 = s0;                                                    // 0x006f5f68: move $a0, $s0
    a1 = 1;                                                     // 0x006f5f6c: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f5f70: jal 0x6f7030
    a2 = 0xb;                                                   // 0x006f5f74: addiu $a2, $zero, 0xb
    goto label_0x6f604c;                                        // 0x006f5f78: b 0x6f604c
    /* nop */                                                   // 0x006f5f7c: nop 
label_0x6f5f80:
    a0 = s0 + 0x38;                                             // 0x006f5f80: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x006f5f84: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x006f5f88: jal 0x3434f0
    a1 = a0;                                                    // 0x006f5f8c: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x006f5f90: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x006f5f94: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f5f98: jal 0x3434f0
    a1 = a0;                                                    // 0x006f5f9c: move $a1, $a0
    FPU_F20 = *(float*)((s0) + 0xd28);  // Load float           // 0x006f5fa0: lwc1 $f20, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f5fa4: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006f5fa8: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6f5fb8;                          // 0x006f5fac: bc1t 0x6f5fb8
    v0 = 0x3f80 << 16;                                          // 0x006f5fb0: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x006f5fb4: swc1 $f20, 0x3c($s0)
label_0x6f5fb8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5fb8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5fbc: jal 0x55eb00
    a0 = s0;                                                    // 0x006f5fc0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f5fc4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f5fc8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f604c;                           // 0x006f5fcc: blez $v1, 0x6f604c
    /* nop */                                                   // 0x006f5fd0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f5fd4: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5fd8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f5fdc: move $a0, $s0
    a1 = 0x16;                                                  // 0x006f5fe0: addiu $a1, $zero, 0x16
    v0 = v0 + 1;                                                // 0x006f5fe4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5fe8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006f5fec: sb $zero, 0xbbd($s0)
    func_006f7500();  // 6f7500                                 // 0x006f5ff0: jal 0x6f7500
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x006f5ff4: swc1 $f20, 0x3c($s0)
    goto label_0x6f604c;                                        // 0x006f5ff8: b 0x6f604c
    /* nop */                                                   // 0x006f5ffc: nop 
label_0x6f6000:
    v0 = 0x3f80 << 16;                                          // 0x006f6000: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6004: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6008: jal 0x55eb00
    /* nop */                                                   // 0x006f600c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f6010: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f6014: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f604c;                           // 0x006f6018: blez $v1, 0x6f604c
    /* nop */                                                   // 0x006f601c: nop 
    v0 = 0x41a0 << 16;                                          // 0x006f6020: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006f6024: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6028: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f602c: jal 0x6f7500
    a1 = 7;                                                     // 0x006f6030: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f6034: jal 0x55efb0
    a0 = s0;                                                    // 0x006f6038: move $a0, $s0
    a0 = s0;                                                    // 0x006f603c: move $a0, $s0
    a1 = 1;                                                     // 0x006f6040: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f6044: jal 0x6f7030
    a2 = 8;                                                     // 0x006f6048: addiu $a2, $zero, 8
label_0x6f604c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f604c: ld $ra, 0x20($sp)
label_0x6f6050:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006f6050: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006f6054: lq $s0, 0x10($sp)
    return;                                                     // 0x006f6058: jr $ra
    sp = sp + 0x30;                                             // 0x006f605c: addiu $sp, $sp, 0x30
}