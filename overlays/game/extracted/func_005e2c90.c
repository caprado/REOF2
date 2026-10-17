void func_005e2c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e2c90: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x005e2c94: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e2c98: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e2c9c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e2ca0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e2ca4: lbu $a1, 0xa($a0)
    s0 = *(int32_t*)((a0) + 0x11c);                             // 0x005e2ca8: lw $s0, 0x11c($a0)
    if (a1 == v1) goto label_0x5e2efc;                          // 0x005e2cac: beq $a1, $v1, 0x5e2efc
    s1 = a0;                                                    // 0x005e2cb0: move $s1, $a0
    v1 = 1;                                                     // 0x005e2cb4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e2e94;                          // 0x005e2cb8: beq $a1, $v1, 0x5e2e94
    /* nop */                                                   // 0x005e2cbc: nop 
    if (a1 == 0) goto label_0x5e2ce0;                           // 0x005e2cc0: beqz $a1, 0x5e2ce0
    v1 = 0xa;                                                   // 0x005e2cc4: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5e2cd8;                          // 0x005e2cc8: beq $a1, $v1, 0x5e2cd8
    /* nop */                                                   // 0x005e2ccc: nop 
    goto label_0x5e2f50;                                        // 0x005e2cd0: b 0x5e2f50
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e2cd4: ld $ra, 0x20($sp)
label_0x5e2cd8:
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005e2cd8: sh $zero, 0x540($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e2cdc: sb $zero, 0xa($s1)
label_0x5e2ce0:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005e2ce0: lbu $v1, 0xa($s1)
    v0 = 1;                                                     // 0x005e2ce4: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x005e2ce8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e2cec: sb $v1, 0xa($s1)
    if (s0 == 0) goto label_0x5e2d6c;                           // 0x005e2cf0: beqz $s0, 0x5e2d6c
    *(uint8_t*)((s1) + 0xbbd) = v0;                             // 0x005e2cf4: sb $v0, 0xbbd($s1)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005e2cf8: lb $a1, 3($s0)
    func_0057df80();  // 57df80                                 // 0x005e2cfc: jal 0x57df80
    a0 = s1;                                                    // 0x005e2d00: move $a0, $s1
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005e2d04: sh $v0, 0x92($s1)
    a2 = s0 + 0x38;                                             // 0x005e2d08: addiu $a2, $s0, 0x38
    a0 = sp + 0x40;                                             // 0x005e2d0c: addiu $a0, $sp, 0x40
    func_00343410();  // 343410                                 // 0x005e2d10: jal 0x343410
    a1 = s1 + 0x38;                                             // 0x005e2d14: addiu $a1, $s1, 0x38
    func_00191a70();  // 191a70                                 // 0x005e2d18: jal 0x191a70
    a0 = sp + 0x40;                                             // 0x005e2d1c: addiu $a0, $sp, 0x40
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005e2d20: mtc1 $zero, $f1
    /* nop */                                                   // 0x005e2d24: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005e2d28: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5e2d5c;                          // 0x005e2d2c: bc1t 0x5e2d5c
    v0 = 0x4120 << 16;                                          // 0x005e2d30: lui $v0, 0x4120
    a0 = s1 + 0xd18;                                            // 0x005e2d34: addiu $a0, $s1, 0xd18
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e2d38: mtc1 $v0, $f1
    a1 = sp + 0x40;                                             // 0x005e2d3c: addiu $a1, $sp, 0x40
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e2d40: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e2d44: nop 
    /* nop */                                                   // 0x005e2d48: nop 
    func_003435d0();  // 3435d0                                 // 0x005e2d4c: jal 0x3435d0
    /* nop */                                                   // 0x005e2d50: nop 
    goto label_0x5e2ddc;                                        // 0x005e2d54: b 0x5e2ddc
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005e2d58: lwc1 $f1, 0x3c($s1)
label_0x5e2d5c:
    *(float*)((s1) + 0xd20) = FPU_F1;  // Store float           // 0x005e2d5c: swc1 $f1, 0xd20($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x005e2d60: swc1 $f1, 0xd1c($s1)
    goto label_0x5e2dd8;                                        // 0x005e2d64: b 0x5e2dd8
    *(float*)((s1) + 0xd18) = FPU_F1;  // Store float           // 0x005e2d68: swc1 $f1, 0xd18($s1)
label_0x5e2d6c:
    a1 = 0x72 << 16;                                            // 0x005e2d6c: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005e2d70: lui $v0, 0x4780
    a1 = 0x0071cc10;  // a1 + -0x33f0                           // 0x005e2d74: addiu $a1, $a1, -0x33f0
    a0 = sp + 0x30;                                             // 0x005e2d78: addiu $a0, $sp, 0x30
    v1 = g_0071cc10;  // Global at 0x0071cc10                   // 0x005e2d7c: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005e2d80: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e2d84: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005e2d88: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e2d8c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005e2d90: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e2d94: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e2d98: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e2d9c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e2da0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e2da4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e2da8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e2dac: nop 
    /* nop */                                                   // 0x005e2db0: nop 
    func_00191970();  // 191970                                 // 0x005e2db4: jal 0x191970
    /* nop */                                                   // 0x005e2db8: nop 
    v0 = sp + 0x30;                                             // 0x005e2dbc: addiu $v0, $sp, 0x30
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005e2dc0: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005e2dc4: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005e2dc8: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xd18) = FPU_F2;  // Store float           // 0x005e2dcc: swc1 $f2, 0xd18($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x005e2dd0: swc1 $f1, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x005e2dd4: swc1 $f0, 0xd20($s1)
label_0x5e2dd8:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005e2dd8: lwc1 $f1, 0x3c($s1)
label_0x5e2ddc:
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005e2ddc: lwc1 $f0, 0x170($s1)
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005e2de0: sub.s $f1, $f1, $f0
    *(float*)((s1) + 0xc5c) = FPU_F1;  // Store float           // 0x005e2de4: swc1 $f1, 0xc5c($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005e2de8: lwc1 $f0, -0x7e5c($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e2dec: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e2dfc;                         // 0x005e2df0: bc1f 0x5e2dfc
    /* nop */                                                   // 0x005e2df4: nop 
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005e2df8: swc1 $f0, 0xc5c($s1)
label_0x5e2dfc:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005e2dfc: lwc1 $f12, 0xc5c($s1)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005e2e00: mtc1 $zero, $f13
    func_005e4220();  // 5e4220                                 // 0x005e2e04: jal 0x5e4220
    a0 = s1;                                                    // 0x005e2e08: move $a0, $s1
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x005e2e0c: lh $a0, 0xe($s1)
    if (a0 <= 0) goto label_0x5e2e7c;                           // 0x005e2e10: blez $a0, 0x5e2e7c
    v0 = 0x3f80 << 16;                                          // 0x005e2e14: lui $v0, 0x3f80
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e2e18: lbu $v0, -0x5f20($gp)
    v1 = 0x41a0 << 16;                                          // 0x005e2e1c: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005e2e20: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x5e2e38;                            // 0x005e2e24: bltz $v0, 0x5e2e38
    v1 = (unsigned)v0 >> 1;                                     // 0x005e2e28: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e2e2c: mtc1 $v0, $f0
    goto label_0x5e2e50;                                        // 0x005e2e30: b 0x5e2e50
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e2e34: cvt.s.w $f0, $f0
label_0x5e2e38:
    v0 = v0 & 1;                                                // 0x005e2e38: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005e2e3c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e2e40: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e2e44: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e2e48: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005e2e4c: add.s $f0, $f0, $f0
label_0x5e2e50:
    /* nop */                                                   // 0x005e2e50: nop 
    /* nop */                                                   // 0x005e2e54: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005e2e58: div.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005e2e5c: mtc1 $a0, $f0
    /* nop */                                                   // 0x005e2e60: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e2e64: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005e2e68: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005e2e6c: nop 
    /* nop */                                                   // 0x005e2e70: nop 
    goto label_0x5e2e80;                                        // 0x005e2e74: b 0x5e2e80
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005e2e78: swc1 $f0, 0xc5c($s1)
label_0x5e2e7c:
    *(uint32_t*)((s1) + 0xc5c) = v0;                            // 0x005e2e7c: sw $v0, 0xc5c($s1)
label_0x5e2e80:
    a0 = s1;                                                    // 0x005e2e80: move $a0, $s1
    func_005e3fc0();  // 5e3fc0                                 // 0x005e2e84: jal 0x5e3fc0
    a1 = 0xd;                                                   // 0x005e2e88: addiu $a1, $zero, 0xd
    goto label_0x5e2f4c;                                        // 0x005e2e8c: b 0x5e2f4c
    /* nop */                                                   // 0x005e2e90: nop 
label_0x5e2e94:
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x005e2e94: sb $v1, 0xbbd($s1)
    a0 = s1 + 0x38;                                             // 0x005e2e98: addiu $a0, $s1, 0x38
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x005e2e9c: lwc1 $f1, 0xd0($s1)
    a1 = a0;                                                    // 0x005e2ea0: move $a1, $a0
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x005e2ea4: lwc1 $f0, 0xd1c($s1)
    a2 = s1 + 0xd18;                                            // 0x005e2ea8: addiu $a2, $s1, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005e2eac: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005e2eb0: jal 0x3434f0
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x005e2eb4: swc1 $f0, 0xd1c($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x005e2eb8: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x005e2ebc: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005e2ec0: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e2ec4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e2ec8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e2ee8;                           // 0x005e2ecc: bgez $v0, 0x5e2ee8
    /* nop */                                                   // 0x005e2ed0: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e2ed4: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x005e2ed8: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e2edc: sb $v0, 0xa($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005e2ee0: lwc1 $f0, 0x170($s1)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005e2ee4: swc1 $f0, 0x3c($s1)
label_0x5e2ee8:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005e2ee8: lwc1 $f12, 0xc5c($s1)
    func_0055eb00();  // 55eb00                                 // 0x005e2eec: jal 0x55eb00
    a0 = s1;                                                    // 0x005e2ef0: move $a0, $s1
    goto label_0x5e2f4c;                                        // 0x005e2ef4: b 0x5e2f4c
    /* nop */                                                   // 0x005e2ef8: nop 
label_0x5e2efc:
    v0 = 0x3f80 << 16;                                          // 0x005e2efc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e2f00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e2f04: jal 0x55eb00
    /* nop */                                                   // 0x005e2f08: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e2f0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2f10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e2f4c;                           // 0x005e2f14: blez $v1, 0x5e2f4c
    /* nop */                                                   // 0x005e2f18: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005e2f1c: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x5e2f40;                           // 0x005e2f20: blez $v0, 0x5e2f40
    a0 = s1;                                                    // 0x005e2f24: move $a0, $s1
    a0 = s1;                                                    // 0x005e2f28: move $a0, $s1
    a1 = 4;                                                     // 0x005e2f2c: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e2f30: jal 0x5e3b10
    a2 = 0;                                                     // 0x005e2f34: move $a2, $zero
    goto label_0x5e2f4c;                                        // 0x005e2f38: b 0x5e2f4c
    /* nop */                                                   // 0x005e2f3c: nop 
label_0x5e2f40:
    a1 = 4;                                                     // 0x005e2f40: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e2f44: jal 0x5e3b10
    a2 = 3;                                                     // 0x005e2f48: addiu $a2, $zero, 3
label_0x5e2f4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e2f4c: ld $ra, 0x20($sp)
label_0x5e2f50:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e2f50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e2f54: lq $s0, 0($sp)
    return;                                                     // 0x005e2f58: jr $ra
    sp = sp + 0x50;                                             // 0x005e2f5c: addiu $sp, $sp, 0x50
}