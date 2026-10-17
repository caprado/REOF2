void func_00654d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00654d70: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x00654d74: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00654d78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00654d7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00654d80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x654f98;                          // 0x00654d84: beq $a1, $v1, 0x654f98
    s0 = a0;                                                    // 0x00654d88: move $s0, $a0
    v1 = 2;                                                     // 0x00654d8c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x654f50;                          // 0x00654d90: beq $a1, $v1, 0x654f50
    v1 = 1;                                                     // 0x00654d94: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x654ef4;                          // 0x00654d98: beq $a1, $v1, 0x654ef4
    /* nop */                                                   // 0x00654d9c: nop 
    if (a1 == 0) goto label_0x654db0;                           // 0x00654da0: beqz $a1, 0x654db0
    /* nop */                                                   // 0x00654da4: nop 
    goto label_0x654fc4;                                        // 0x00654da8: b 0x654fc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654dac: ld $ra, 0x10($sp)
label_0x654db0:
    v0 = a1 + 1;                                                // 0x00654db0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00654db4: mtc1 $zero, $f12
    a1 = 6;                                                     // 0x00654db8: addiu $a1, $zero, 6
    func_00659ea0();  // 659ea0                                 // 0x00654dbc: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00654dc0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00654dc4: jal 0x55efb0
    a0 = s0;                                                    // 0x00654dc8: move $a0, $s0
    a0 = sp + 0x20;                                             // 0x00654dcc: addiu $a0, $sp, 0x20
    if (a0 == 0) goto label_0x654df4;                           // 0x00654dd0: beqz $a0, 0x654df4
    v1 = 0xc;                                                   // 0x00654dd4: addiu $v1, $zero, 0xc
label_0x654dd8:
    *(uint8_t*)(a0) = 0;                                        // 0x00654dd8: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x00654ddc: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x00654de0: addiu $a0, $a0, 1
    /* nop */                                                   // 0x00654de4: nop 
    /* nop */                                                   // 0x00654de8: nop 
    if (v1 != 0) goto label_0x654dd8;                           // 0x00654dec: bnez $v1, 0x654dd8
    /* nop */                                                   // 0x00654df0: nop 
label_0x654df4:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00654df4: lbu $v1, 5($s0)
    if (v1 != 0) goto label_0x654e0c;                           // 0x00654df8: bnez $v1, 0x654e0c
    v1 = 0x3f80 << 16;                                          // 0x00654dfc: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xc5c) = v1;                            // 0x00654e00: sw $v1, 0xc5c($s0)
    goto label_0x654e20;                                        // 0x00654e04: b 0x654e20
    FPU_F1 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00654e08: lwc1 $f1, 0x1ec($s0)
label_0x654e0c:
    FPU_F0 = *(float*)((gp) + -0x7e54);  // Load float          // 0x00654e0c: lwc1 $f0, -0x7e54($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x00654e10: swc1 $f0, 0xc5c($s0)
    FPU_F1 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00654e14: lwc1 $f1, 0x1ec($s0)
    FPU_F0 = *(float*)((gp) + -0x7e54);  // Load float          // 0x00654e18: lwc1 $f0, -0x7e54($gp)
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00654e1c: div.s $f1, $f1, $f0
label_0x654e20:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00654e20: mtc1 $zero, $f0
    /* nop */                                                   // 0x00654e24: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00654e28: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x654ed8;                          // 0x00654e2c: bc1t 0x654ed8
    v1 = sp + 0x20;                                             // 0x00654e30: addiu $v1, $sp, 0x20
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00654e34: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00654e38: lbu $v0, -0x5f20($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00654e3c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00654e40: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00654e44: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x00654e48: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x00654e4c: nop 
    /* nop */                                                   // 0x00654e50: nop 
    if (v0 < 0) goto label_0x654e68;                            // 0x00654e54: bltz $v0, 0x654e68
    /* nop */                                                   // 0x00654e58: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00654e5c: mtc1 $v0, $f0
    goto label_0x654e84;                                        // 0x00654e60: b 0x654e84
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00654e64: cvt.s.w $f0, $f0
label_0x654e68:
    v1 = (unsigned)v0 >> 1;                                     // 0x00654e68: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00654e6c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00654e70: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00654e74: mtc1 $v1, $f0
    /* nop */                                                   // 0x00654e78: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00654e7c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00654e80: add.s $f0, $f0, $f0
label_0x654e84:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00654e84: mul.s $f0, $f0, $f1
    v0 = 0x4780 << 16;                                          // 0x00654e88: lui $v0, 0x4780
    a0 = sp + 0x20;                                             // 0x00654e8c: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x00654e90: swc1 $f0, 0x28($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00654e94: mtc1 $v0, $f0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00654e98: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00654e9c: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00654ea0: lbu $v0, 0xb($s0)
    v0 = v0 << 0xe;                                             // 0x00654ea4: sll $v0, $v0, 0xe
    v0 = v1 + v0;                                               // 0x00654ea8: addu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00654eac: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00654eb0: mtc1 $v0, $f2
    /* nop */                                                   // 0x00654eb4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00654eb8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00654ebc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00654ec0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00654ec4: nop 
    /* nop */                                                   // 0x00654ec8: nop 
    func_00191970();  // 191970                                 // 0x00654ecc: jal 0x191970
    /* nop */                                                   // 0x00654ed0: nop 
    v1 = sp + 0x20;                                             // 0x00654ed4: addiu $v1, $sp, 0x20
label_0x654ed8:
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00654ed8: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00654edc: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00654ee0: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x00654ee4: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x00654ee8: swc1 $f1, 0xd1c($s0)
    goto label_0x654fc0;                                        // 0x00654eec: b 0x654fc0
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x00654ef0: swc1 $f0, 0xd20($s0)
label_0x654ef4:
    a0 = s0 + 0x38;                                             // 0x00654ef4: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x00654ef8: sb $v1, 0xbbd($s0)
    a1 = a0;                                                    // 0x00654efc: move $a1, $a0
    func_003434f0();  // 3434f0                                 // 0x00654f00: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x00654f04: addiu $a2, $s0, 0xd18
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00654f08: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x00654f0c: jal 0x55eb00
    a0 = s0;                                                    // 0x00654f10: move $a0, $s0
    func_0065b0a0();  // 65b0a0                                 // 0x00654f14: jal 0x65b0a0
    a0 = s0;                                                    // 0x00654f18: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00654f1c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00654f20: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x654fc0;                           // 0x00654f24: beqz $v1, 0x654fc0
    /* nop */                                                   // 0x00654f28: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00654f2c: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x00654f30: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00654f34: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x654fc0;                          // 0x00654f38: bc1t 0x654fc0
    /* nop */                                                   // 0x00654f3c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00654f40: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00654f44: addiu $v1, $v1, 1
    goto label_0x654fc0;                                        // 0x00654f48: b 0x654fc0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00654f4c: sb $v1, 0xa($s0)
label_0x654f50:
    v0 = a1 + 1;                                                // 0x00654f50: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00654f54: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00654f58: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00654f5c: swc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x48) = FPU_F0;  // Store float            // 0x00654f60: swc1 $f0, 0x48($s0)
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00654f64: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x654f84;                           // 0x00654f68: bnez $v0, 0x654f84
    /* nop */                                                   // 0x00654f6c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00654f70: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x00654f74: jal 0x659ea0
    a1 = 8;                                                     // 0x00654f78: addiu $a1, $zero, 8
    goto label_0x654fc0;                                        // 0x00654f7c: b 0x654fc0
    /* nop */                                                   // 0x00654f80: nop 
label_0x654f84:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00654f84: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x00654f88: jal 0x659ea0
    a1 = 9;                                                     // 0x00654f8c: addiu $a1, $zero, 9
    goto label_0x654fc0;                                        // 0x00654f90: b 0x654fc0
    /* nop */                                                   // 0x00654f94: nop 
label_0x654f98:
    v0 = 0x3f80 << 16;                                          // 0x00654f98: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00654f9c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00654fa0: jal 0x55eb00
    /* nop */                                                   // 0x00654fa4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00654fa8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00654fac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x654fc0;                           // 0x00654fb0: blez $v1, 0x654fc0
    a0 = s0;                                                    // 0x00654fb4: move $a0, $s0
    func_00658a80();  // 658a80                                 // 0x00654fb8: jal 0x658a80
    /* nop */                                                   // 0x00654fbc: nop 
label_0x654fc0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654fc0: ld $ra, 0x10($sp)
label_0x654fc4:
    s0 = *(vec128_t*)(sp);                                      // 0x00654fc4: lq $s0, 0($sp)
    return;                                                     // 0x00654fc8: jr $ra
    sp = sp + 0x30;                                             // 0x00654fcc: addiu $sp, $sp, 0x30
}