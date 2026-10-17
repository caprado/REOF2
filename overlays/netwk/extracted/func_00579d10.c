void func_00579d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00579d10: addiu $sp, $sp, -0x40
    v1 = 0xd;                                                   // 0x00579d14: addiu $v1, $zero, 0xd
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00579d18: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x00579d1c: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x00579d20: swc1 $f25, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x00579d24: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x00579d28: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00579d2c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00579d30: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00579d34: swc1 $f20, 0($sp)
    a2 = *(uint8_t*)((a0) + 2);                                 // 0x00579d38: lbu $a2, 2($a0)
    if (a2 == v1) goto label_0x579d64;                          // 0x00579d3c: beq $a2, $v1, 0x579d64
    s0 = a0;                                                    // 0x00579d40: move $s0, $a0
    v1 = 0xf;                                                   // 0x00579d44: addiu $v1, $zero, 0xf
    if (a2 == v1) goto label_0x579d8c;                          // 0x00579d48: beq $a2, $v1, 0x579d8c
    /* nop */                                                   // 0x00579d4c: nop 
    v1 = 0x10;                                                  // 0x00579d50: addiu $v1, $zero, 0x10
    if (a2 == v1) goto label_0x579d8c;                          // 0x00579d54: beq $a2, $v1, 0x579d8c
    /* nop */                                                   // 0x00579d58: nop 
    goto label_0x579d84;                                        // 0x00579d5c: b 0x579d84
    /* nop */                                                   // 0x00579d60: nop 
label_0x579d64:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00579d64: lbu $a0, 5($s0)
    v1 = 2;                                                     // 0x00579d68: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x57a520;                          // 0x00579d6c: bne $a0, $v1, 0x57a520
    /* nop */                                                   // 0x00579d70: nop 
    a0 = *(uint8_t*)(s0);                                       // 0x00579d74: lbu $a0, 0($s0)
    v1 = 4;                                                     // 0x00579d78: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x579d8c;                          // 0x00579d7c: beq $a0, $v1, 0x579d8c
    /* nop */                                                   // 0x00579d80: nop 
label_0x579d84:
    goto label_0x57a524;                                        // 0x00579d84: b 0x57a524
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00579d88: ld $ra, 0x30($sp)
label_0x579d8c:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579d8c: lw $a1, -0x5d94($gp)
    FPU_F6 = *(float*)((s0) + 0x34);  // Load float             // 0x00579d90: lwc1 $f6, 0x34($s0)
    a3 = *(int32_t*)((a1) + 4);                                 // 0x00579d94: lw $a3, 4($a1)
    v1 = *(int16_t*)((a1) + 0x20);                              // 0x00579d98: lh $v1, 0x20($a1)
    a0 = a3 + 0x280;                                            // 0x00579d9c: addiu $a0, $a3, 0x280
    v1 = a0 - v1;                                               // 0x00579da0: subu $v1, $a0, $v1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579da4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579da8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579dac: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F6 <= FPU_F0);                              // 0x00579db0: c.le.s $f6, $f0
    if (!FPU_cond) goto label_0x57a520;                         // 0x00579db4: bc1f 0x57a520
    /* nop */                                                   // 0x00579db8: nop 
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00579dbc: mtc1 $a3, $f0
    FPU_F4 = *(float*)((s0) + 0x40);  // Load float             // 0x00579dc0: lwc1 $f4, 0x40($s0)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579dc4: cvt.s.w $f2, $f0
    FPU_F0 = FPU_F2 - FPU_F4;                                   // 0x00579dc8: sub.s $f0, $f2, $f4
    FPU_cond = (FPU_F6 < FPU_F0);                               // 0x00579dcc: c.lt.s $f6, $f0
    if (FPU_cond) goto label_0x57a520;                          // 0x00579dd0: bc1t 0x57a520
    /* nop */                                                   // 0x00579dd4: nop 
    v1 = *(int32_t*)((a1) + 8);                                 // 0x00579dd8: lw $v1, 8($a1)
    FPU_F3 = *(float*)((s0) + 0x44);  // Load float             // 0x00579ddc: lwc1 $f3, 0x44($s0)
    FPU_F5 = *(float*)((s0) + 0x38);  // Load float             // 0x00579de0: lwc1 $f5, 0x38($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579de4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579de8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579dec: cvt.s.w $f1, $f0
    FPU_F0 = FPU_F1 - FPU_F3;                                   // 0x00579df0: sub.s $f0, $f1, $f3
    FPU_cond = (FPU_F5 < FPU_F0);                               // 0x00579df4: c.lt.s $f5, $f0
    if (FPU_cond) goto label_0x57a520;                          // 0x00579df8: bc1t 0x57a520
    /* nop */                                                   // 0x00579dfc: nop 
    v1 = v1 + 0x1ac;                                            // 0x00579e00: addiu $v1, $v1, 0x1ac
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579e04: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579e08: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579e0c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F5 <= FPU_F0);                              // 0x00579e10: c.le.s $f5, $f0
    if (!FPU_cond) goto label_0x57a520;                         // 0x00579e14: bc1f 0x57a520
    /* nop */                                                   // 0x00579e18: nop 
    FPU_F23 = FPU_F6 - FPU_F2;                                  // 0x00579e1c: sub.s $f23, $f6, $f2
    v1 = 0xf;                                                   // 0x00579e20: addiu $v1, $zero, 0xf
    FPU_F22 = FPU_F5 - FPU_F1;                                  // 0x00579e24: sub.s $f22, $f5, $f1
    FPU_F21 = FPU_F23 + FPU_F4;                                 // 0x00579e28: add.s $f21, $f23, $f4
    if (a2 == v1) goto label_0x57a3e4;                          // 0x00579e2c: beq $a2, $v1, 0x57a3e4
    FPU_F20 = FPU_F22 + FPU_F3;                                 // 0x00579e30: add.s $f20, $f22, $f3
    v1 = 0x10;                                                  // 0x00579e34: addiu $v1, $zero, 0x10
    if (a2 == v1) goto label_0x579e68;                          // 0x00579e38: beq $a2, $v1, 0x579e68
    /* nop */                                                   // 0x00579e3c: nop 
    v1 = 0xd;                                                   // 0x00579e40: addiu $v1, $zero, 0xd
    if (a2 == v1) goto label_0x579e54;                          // 0x00579e44: beq $a2, $v1, 0x579e54
    /* nop */                                                   // 0x00579e48: nop 
    goto label_0x57a520;                                        // 0x00579e4c: b 0x57a520
    /* nop */                                                   // 0x00579e50: nop 
label_0x579e54:
    a1 = *(uint8_t*)((s0) + 0x5f);                              // 0x00579e54: lbu $a1, 0x5f($s0)
    func_0057d620();  // 57d620                                 // 0x00579e58: jal 0x57d620
    a0 = s0;                                                    // 0x00579e5c: move $a0, $s0
    goto label_0x57a520;                                        // 0x00579e60: b 0x57a520
    /* nop */                                                   // 0x00579e64: nop 
label_0x579e68:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00579e68: lbu $a0, 5($s0)
    v1 = 2;                                                     // 0x00579e6c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57a3b4;                          // 0x00579e70: beq $a0, $v1, 0x57a3b4
    /* nop */                                                   // 0x00579e74: nop 
    v1 = 1;                                                     // 0x00579e78: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x579e8c;                          // 0x00579e7c: beq $a0, $v1, 0x579e8c
    /* nop */                                                   // 0x00579e80: nop 
    goto label_0x57a520;                                        // 0x00579e84: b 0x57a520
    /* nop */                                                   // 0x00579e88: nop 
label_0x579e8c:
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x00579e8c: lbu $a0, 0x5d($s0)
    if (a0 == 0) goto label_0x57a520;                           // 0x00579e90: beqz $a0, 0x57a520
    /* nop */                                                   // 0x00579e94: nop 
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00579e98: lw $a2, 0x58($s0)
    if (a2 > 0) goto label_0x57a1f4;                            // 0x00579e9c: bgtz $a2, 0x57a1f4
    /* nop */                                                   // 0x00579ea0: nop 
    v1 = *(int32_t*)((a1) + 0x14);                              // 0x00579ea4: lw $v1, 0x14($a1)
    v0 = -1;                                                    // 0x00579ea8: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x579f58;                          // 0x00579eac: bne $v1, $v0, 0x579f58
    /* nop */                                                   // 0x00579eb0: nop 
    if (a0 < 0) goto label_0x579ecc;                            // 0x00579eb4: bltz $a0, 0x579ecc
    v1 = (unsigned)a0 >> 1;                                     // 0x00579eb8: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00579ebc: mtc1 $a0, $f0
    goto label_0x579ee4;                                        // 0x00579ec0: b 0x579ee4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579ec4: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x00579ec8: srl $v1, $a0, 1
label_0x579ecc:
    v0 = a0 & 1;                                                // 0x00579ecc: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00579ed0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579ed4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579ed8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579edc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00579ee0: add.s $f0, $f0, $f0
label_0x579ee4:
    FPU_F14 = FPU_F23 + FPU_F0;                                 // 0x00579ee4: add.s $f14, $f23, $f0
    v0 = 0xffd0 << 16;                                          // 0x00579ee8: lui $v0, 0xffd0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x00579eec: ori $a0, $v0, 0xd0d0
    FPU_F12 = FPU_F23;                                          // 0x00579ef0: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x00579ef4: mov.s $f13, $f22
    func_00577a80();  // 577a80                                 // 0x00579ef8: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x00579efc: mov.s $f15, $f20
    v0 = *(uint8_t*)((s0) + 0x5d);                              // 0x00579f00: lbu $v0, 0x5d($s0)
    if (v0 < 0) goto label_0x579f1c;                            // 0x00579f04: bltz $v0, 0x579f1c
    v1 = (unsigned)v0 >> 1;                                     // 0x00579f08: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579f0c: mtc1 $v0, $f0
    goto label_0x579f34;                                        // 0x00579f10: b 0x579f34
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579f14: cvt.s.w $f0, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00579f18: srl $v1, $v0, 1
label_0x579f1c:
    v0 = v0 & 1;                                                // 0x00579f1c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00579f20: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579f24: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579f28: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579f2c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00579f30: add.s $f0, $f0, $f0
label_0x579f34:
    FPU_F15 = FPU_F22 + FPU_F0;                                 // 0x00579f34: add.s $f15, $f22, $f0
    v0 = 0xffd0 << 16;                                          // 0x00579f38: lui $v0, 0xffd0
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x00579f3c: ori $a0, $v0, 0xd0d0
    FPU_F12 = FPU_F23;                                          // 0x00579f40: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x00579f44: mov.s $f13, $f22
    func_00577a80();  // 577a80                                 // 0x00579f48: jal 0x577a80
    FPU_F14 = FPU_F21;                                          // 0x00579f4c: mov.s $f14, $f21
    goto label_0x579ff0;                                        // 0x00579f50: b 0x579ff0
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x00579f54: lbu $a0, 0x5d($s0)
label_0x579f58:
    if (a0 < 0) goto label_0x579f70;                            // 0x00579f58: bltz $a0, 0x579f70
    v1 = (unsigned)a0 >> 1;                                     // 0x00579f5c: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00579f60: mtc1 $a0, $f0
    goto label_0x579f88;                                        // 0x00579f64: b 0x579f88
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579f68: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x00579f6c: srl $v1, $a0, 1
label_0x579f70:
    v0 = a0 & 1;                                                // 0x00579f70: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00579f74: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579f78: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579f7c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579f80: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00579f84: add.s $f0, $f0, $f0
label_0x579f88:
    FPU_F14 = FPU_F23 + FPU_F0;                                 // 0x00579f88: add.s $f14, $f23, $f0
    a0 = -1;                                                    // 0x00579f8c: addiu $a0, $zero, -1
    FPU_F12 = FPU_F23;                                          // 0x00579f90: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x00579f94: mov.s $f13, $f22
    func_00577a80();  // 577a80                                 // 0x00579f98: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x00579f9c: mov.s $f15, $f20
    v0 = *(uint8_t*)((s0) + 0x5d);                              // 0x00579fa0: lbu $v0, 0x5d($s0)
    if (v0 < 0) goto label_0x579fbc;                            // 0x00579fa4: bltz $v0, 0x579fbc
    v1 = (unsigned)v0 >> 1;                                     // 0x00579fa8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579fac: mtc1 $v0, $f0
    goto label_0x579fd4;                                        // 0x00579fb0: b 0x579fd4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579fb4: cvt.s.w $f0, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x00579fb8: srl $v1, $v0, 1
label_0x579fbc:
    v0 = v0 & 1;                                                // 0x00579fbc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00579fc0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579fc4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579fc8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579fcc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00579fd0: add.s $f0, $f0, $f0
label_0x579fd4:
    FPU_F15 = FPU_F22 + FPU_F0;                                 // 0x00579fd4: add.s $f15, $f22, $f0
    a0 = -1;                                                    // 0x00579fd8: addiu $a0, $zero, -1
    FPU_F12 = FPU_F23;                                          // 0x00579fdc: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x00579fe0: mov.s $f13, $f22
    func_00577a80();  // 577a80                                 // 0x00579fe4: jal 0x577a80
    FPU_F14 = FPU_F21;                                          // 0x00579fe8: mov.s $f14, $f21
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x00579fec: lbu $a0, 0x5d($s0)
label_0x579ff0:
    if (a0 < 0) goto label_0x57a008;                            // 0x00579ff0: bltz $a0, 0x57a008
    v1 = (unsigned)a0 >> 1;                                     // 0x00579ff4: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00579ff8: mtc1 $a0, $f0
    goto label_0x57a020;                                        // 0x00579ffc: b 0x57a020
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a000: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a004: srl $v1, $a0, 1
label_0x57a008:
    v0 = a0 & 1;                                                // 0x0057a008: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a00c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a010: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a014: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a018: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a01c: add.s $f0, $f0, $f0
label_0x57a020:
    if (a0 < 0) goto label_0x57a034;                            // 0x0057a020: bltz $a0, 0x57a034
    FPU_F12 = FPU_F21 - FPU_F0;                                 // 0x0057a024: sub.s $f12, $f21, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a028: mtc1 $a0, $f0
    goto label_0x57a050;                                        // 0x0057a02c: b 0x57a050
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a030: cvt.s.w $f0, $f0
label_0x57a034:
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a034: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0057a038: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a03c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a040: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a044: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a048: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a04c: add.s $f0, $f0, $f0
label_0x57a050:
    FPU_F13 = FPU_F22 + FPU_F0;                                 // 0x0057a050: add.s $f13, $f22, $f0
    v0 = 0xff60 << 16;                                          // 0x0057a054: lui $v0, 0xff60
    a0 = 0xff606060;  // v0 | 0x6060                            // 0x0057a058: ori $a0, $v0, 0x6060
    FPU_F14 = FPU_F21;                                          // 0x0057a05c: mov.s $f14, $f21
    func_00577a80();  // 577a80                                 // 0x0057a060: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057a064: mov.s $f15, $f20
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x0057a068: lbu $a0, 0x5d($s0)
    if (a0 < 0) goto label_0x57a084;                            // 0x0057a06c: bltz $a0, 0x57a084
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a070: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a074: mtc1 $a0, $f0
    goto label_0x57a09c;                                        // 0x0057a078: b 0x57a09c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a07c: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a080: srl $v1, $a0, 1
label_0x57a084:
    v0 = a0 & 1;                                                // 0x0057a084: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a088: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a08c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a090: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a094: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a098: add.s $f0, $f0, $f0
label_0x57a09c:
    if (a0 < 0) goto label_0x57a0b0;                            // 0x0057a09c: bltz $a0, 0x57a0b0
    FPU_F12 = FPU_F23 + FPU_F0;                                 // 0x0057a0a0: add.s $f12, $f23, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a0a4: mtc1 $a0, $f0
    goto label_0x57a0cc;                                        // 0x0057a0a8: b 0x57a0cc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a0ac: cvt.s.w $f0, $f0
label_0x57a0b0:
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a0b0: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0057a0b4: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a0b8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a0bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a0c0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a0c4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a0c8: add.s $f0, $f0, $f0
label_0x57a0cc:
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x0057a0cc: sub.s $f13, $f20, $f0
    v0 = 0xff60 << 16;                                          // 0x0057a0d0: lui $v0, 0xff60
    a0 = 0xff606060;  // v0 | 0x6060                            // 0x0057a0d4: ori $a0, $v0, 0x6060
    FPU_F14 = FPU_F21;                                          // 0x0057a0d8: mov.s $f14, $f21
    func_00577a80();  // 577a80                                 // 0x0057a0dc: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057a0e0: mov.s $f15, $f20
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x0057a0e4: lbu $a0, 0x5d($s0)
    if (a0 < 0) goto label_0x57a100;                            // 0x0057a0e8: bltz $a0, 0x57a100
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a0ec: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a0f0: mtc1 $a0, $f0
    goto label_0x57a118;                                        // 0x0057a0f4: b 0x57a118
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a0f8: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a0fc: srl $v1, $a0, 1
label_0x57a100:
    v0 = a0 & 1;                                                // 0x0057a100: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a104: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a108: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a10c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a110: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a114: add.s $f0, $f0, $f0
label_0x57a118:
    if (a0 < 0) goto label_0x57a12c;                            // 0x0057a118: bltz $a0, 0x57a12c
    FPU_F14 = FPU_F23 + FPU_F0;                                 // 0x0057a11c: add.s $f14, $f23, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a120: mtc1 $a0, $f0
    goto label_0x57a148;                                        // 0x0057a124: b 0x57a148
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a128: cvt.s.w $f0, $f0
label_0x57a12c:
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a12c: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0057a130: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a134: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a138: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a13c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a140: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a144: add.s $f0, $f0, $f0
label_0x57a148:
    FPU_F17 = FPU_F20 - FPU_F0;                                 // 0x0057a148: sub.s $f17, $f20, $f0
    v0 = 0xff60 << 16;                                          // 0x0057a14c: lui $v0, 0xff60
    a0 = 0xff606060;  // v0 | 0x6060                            // 0x0057a150: ori $a0, $v0, 0x6060
    FPU_F12 = FPU_F23;                                          // 0x0057a154: mov.s $f12, $f23
    FPU_F13 = FPU_F20;                                          // 0x0057a158: mov.s $f13, $f20
    FPU_F15 = FPU_F20;                                          // 0x0057a15c: mov.s $f15, $f20
    func_00577b50();  // 577b50                                 // 0x0057a160: jal 0x577b50
    FPU_F16 = FPU_F14;                                          // 0x0057a164: mov.s $f16, $f14
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x0057a168: lbu $a0, 0x5d($s0)
    if (a0 < 0) goto label_0x57a184;                            // 0x0057a16c: bltz $a0, 0x57a184
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a170: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a174: mtc1 $a0, $f0
    goto label_0x57a19c;                                        // 0x0057a178: b 0x57a19c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a17c: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a180: srl $v1, $a0, 1
label_0x57a184:
    v0 = a0 & 1;                                                // 0x0057a184: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a188: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a18c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a190: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a194: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a198: add.s $f0, $f0, $f0
label_0x57a19c:
    if (a0 < 0) goto label_0x57a1b0;                            // 0x0057a19c: bltz $a0, 0x57a1b0
    FPU_F15 = FPU_F22 + FPU_F0;                                 // 0x0057a1a0: add.s $f15, $f22, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a1a4: mtc1 $a0, $f0
    goto label_0x57a1cc;                                        // 0x0057a1a8: b 0x57a1cc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a1ac: cvt.s.w $f0, $f0
label_0x57a1b0:
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a1b0: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0057a1b4: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a1b8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a1bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a1c0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a1c4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a1c8: add.s $f0, $f0, $f0
label_0x57a1cc:
    FPU_F16 = FPU_F21 - FPU_F0;                                 // 0x0057a1cc: sub.s $f16, $f21, $f0
    v0 = 0xff60 << 16;                                          // 0x0057a1d0: lui $v0, 0xff60
    a0 = 0xff606060;  // v0 | 0x6060                            // 0x0057a1d4: ori $a0, $v0, 0x6060
    FPU_F13 = FPU_F22;                                          // 0x0057a1d8: mov.s $f13, $f22
    FPU_F12 = FPU_F21;                                          // 0x0057a1dc: mov.s $f12, $f21
    FPU_F14 = FPU_F21;                                          // 0x0057a1e0: mov.s $f14, $f21
    func_00577b50();  // 577b50                                 // 0x0057a1e4: jal 0x577b50
    FPU_F17 = FPU_F15;                                          // 0x0057a1e8: mov.s $f17, $f15
    goto label_0x57a520;                                        // 0x0057a1ec: b 0x57a520
    /* nop */                                                   // 0x0057a1f0: nop 
label_0x57a1f4:
    if (a0 < 0) goto label_0x57a20c;                            // 0x0057a1f4: bltz $a0, 0x57a20c
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a1f8: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a1fc: mtc1 $a0, $f0
    goto label_0x57a224;                                        // 0x0057a200: b 0x57a224
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a204: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a208: srl $v1, $a0, 1
label_0x57a20c:
    v0 = a0 & 1;                                                // 0x0057a20c: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a210: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a214: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a218: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a21c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a220: add.s $f0, $f0, $f0
label_0x57a224:
    FPU_F14 = FPU_F23 + FPU_F0;                                 // 0x0057a224: add.s $f14, $f23, $f0
    v0 = 0xff00 << 16;                                          // 0x0057a228: lui $v0, 0xff00
    a0 = a2 | v0;                                               // 0x0057a22c: or $a0, $a2, $v0
    FPU_F12 = FPU_F23;                                          // 0x0057a230: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x0057a234: mov.s $f13, $f22
    func_00577a80();  // 577a80                                 // 0x0057a238: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057a23c: mov.s $f15, $f20
    v0 = *(uint8_t*)((s0) + 0x5d);                              // 0x0057a240: lbu $v0, 0x5d($s0)
    if (v0 < 0) goto label_0x57a25c;                            // 0x0057a244: bltz $v0, 0x57a25c
    v1 = (unsigned)v0 >> 1;                                     // 0x0057a248: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a24c: mtc1 $v0, $f0
    goto label_0x57a274;                                        // 0x0057a250: b 0x57a274
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a254: cvt.s.w $f0, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x0057a258: srl $v1, $v0, 1
label_0x57a25c:
    v0 = v0 & 1;                                                // 0x0057a25c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057a260: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a264: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a268: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a26c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a270: add.s $f0, $f0, $f0
label_0x57a274:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0057a274: lw $v1, 0x58($s0)
    v0 = 0xff00 << 16;                                          // 0x0057a278: lui $v0, 0xff00
    FPU_F15 = FPU_F22 + FPU_F0;                                 // 0x0057a27c: add.s $f15, $f22, $f0
    FPU_F12 = FPU_F23;                                          // 0x0057a280: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x0057a284: mov.s $f13, $f22
    a0 = v1 | v0;                                               // 0x0057a288: or $a0, $v1, $v0
    func_00577a80();  // 577a80                                 // 0x0057a28c: jal 0x577a80
    FPU_F14 = FPU_F21;                                          // 0x0057a290: mov.s $f14, $f21
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x0057a294: lbu $a0, 0x5d($s0)
    if (a0 < 0) goto label_0x57a2b0;                            // 0x0057a298: bltz $a0, 0x57a2b0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a29c: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a2a0: mtc1 $a0, $f0
    goto label_0x57a2c8;                                        // 0x0057a2a4: b 0x57a2c8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a2a8: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a2ac: srl $v1, $a0, 1
label_0x57a2b0:
    v0 = a0 & 1;                                                // 0x0057a2b0: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a2b4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a2b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a2bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a2c0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a2c4: add.s $f0, $f0, $f0
label_0x57a2c8:
    FPU_F1 = FPU_F21 - FPU_F0;                                  // 0x0057a2c8: sub.s $f1, $f21, $f0
    v0 = 0x3f80 << 16;                                          // 0x0057a2cc: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a2d0: mtc1 $v0, $f0
    if (a0 < 0) goto label_0x57a2e8;                            // 0x0057a2d4: bltz $a0, 0x57a2e8
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x0057a2d8: sub.s $f12, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a2dc: mtc1 $a0, $f0
    goto label_0x57a304;                                        // 0x0057a2e0: b 0x57a304
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a2e4: cvt.s.w $f0, $f0
label_0x57a2e8:
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a2e8: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0057a2ec: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a2f0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a2f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a2f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a2fc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a300: add.s $f0, $f0, $f0
label_0x57a304:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0057a304: lw $v1, 0x58($s0)
    v0 = 0xff00 << 16;                                          // 0x0057a308: lui $v0, 0xff00
    FPU_F13 = FPU_F22 + FPU_F0;                                 // 0x0057a30c: add.s $f13, $f22, $f0
    FPU_F14 = FPU_F21;                                          // 0x0057a310: mov.s $f14, $f21
    FPU_F15 = FPU_F20;                                          // 0x0057a314: mov.s $f15, $f20
    func_00577a80();  // 577a80                                 // 0x0057a318: jal 0x577a80
    a0 = v1 | v0;                                               // 0x0057a31c: or $a0, $v1, $v0
    a0 = *(uint8_t*)((s0) + 0x5d);                              // 0x0057a320: lbu $a0, 0x5d($s0)
    if (a0 < 0) goto label_0x57a33c;                            // 0x0057a324: bltz $a0, 0x57a33c
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a328: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a32c: mtc1 $a0, $f0
    goto label_0x57a354;                                        // 0x0057a330: b 0x57a354
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a334: cvt.s.w $f0, $f0
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a338: srl $v1, $a0, 1
label_0x57a33c:
    v0 = a0 & 1;                                                // 0x0057a33c: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a340: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a344: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a348: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a34c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a350: add.s $f0, $f0, $f0
label_0x57a354:
    if (a0 < 0) goto label_0x57a368;                            // 0x0057a354: bltz $a0, 0x57a368
    FPU_F12 = FPU_F23 + FPU_F0;                                 // 0x0057a358: add.s $f12, $f23, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a35c: mtc1 $a0, $f0
    goto label_0x57a384;                                        // 0x0057a360: b 0x57a384
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a364: cvt.s.w $f0, $f0
label_0x57a368:
    v1 = (unsigned)a0 >> 1;                                     // 0x0057a368: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0057a36c: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0057a370: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a374: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a378: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a37c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0057a380: add.s $f0, $f0, $f0
label_0x57a384:
    FPU_F1 = FPU_F20 - FPU_F0;                                  // 0x0057a384: sub.s $f1, $f20, $f0
    a0 = 0x3f80 << 16;                                          // 0x0057a388: lui $a0, 0x3f80
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0057a38c: lw $v1, 0x58($s0)
    v0 = 0xff00 << 16;                                          // 0x0057a390: lui $v0, 0xff00
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057a394: mtc1 $a0, $f0
    FPU_F14 = FPU_F21;                                          // 0x0057a398: mov.s $f14, $f21
    FPU_F13 = FPU_F1 - FPU_F0;                                  // 0x0057a39c: sub.s $f13, $f1, $f0
    a0 = v1 | v0;                                               // 0x0057a3a0: or $a0, $v1, $v0
    func_00577a80();  // 577a80                                 // 0x0057a3a4: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057a3a8: mov.s $f15, $f20
    goto label_0x57a520;                                        // 0x0057a3ac: b 0x57a520
    /* nop */                                                   // 0x0057a3b0: nop 
label_0x57a3b4:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0057a3b4: lw $v1, 0x58($s0)
    if (v1 < 0) goto label_0x57a520;                            // 0x0057a3b8: bltz $v1, 0x57a520
    /* nop */                                                   // 0x0057a3bc: nop 
    v0 = 0xff00 << 16;                                          // 0x0057a3c0: lui $v0, 0xff00
    FPU_F12 = FPU_F23;                                          // 0x0057a3c4: mov.s $f12, $f23
    a0 = v1 | v0;                                               // 0x0057a3c8: or $a0, $v1, $v0
    FPU_F13 = FPU_F22;                                          // 0x0057a3cc: mov.s $f13, $f22
    FPU_F14 = FPU_F21;                                          // 0x0057a3d0: mov.s $f14, $f21
    func_00577a80();  // 577a80                                 // 0x0057a3d4: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057a3d8: mov.s $f15, $f20
    goto label_0x57a520;                                        // 0x0057a3dc: b 0x57a520
    /* nop */                                                   // 0x0057a3e0: nop 
label_0x57a3e4:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0057a3e4: lw $v1, 0x58($s0)
    if (v1 < 0) goto label_0x57a40c;                            // 0x0057a3e8: bltz $v1, 0x57a40c
    /* nop */                                                   // 0x0057a3ec: nop 
    v0 = 0xff00 << 16;                                          // 0x0057a3f0: lui $v0, 0xff00
    FPU_F12 = FPU_F23;                                          // 0x0057a3f4: mov.s $f12, $f23
    a0 = v1 | v0;                                               // 0x0057a3f8: or $a0, $v1, $v0
    FPU_F13 = FPU_F22;                                          // 0x0057a3fc: mov.s $f13, $f22
    FPU_F14 = FPU_F21;                                          // 0x0057a400: mov.s $f14, $f21
    func_00577a80();  // 577a80                                 // 0x0057a404: jal 0x577a80
    FPU_F15 = FPU_F20;                                          // 0x0057a408: mov.s $f15, $f20
label_0x57a40c:
    v1 = *(uint8_t*)((s0) + 0x5d);                              // 0x0057a40c: lbu $v1, 0x5d($s0)
    if (v1 == 0) goto label_0x57a520;                           // 0x0057a410: beqz $v1, 0x57a520
    /* nop */                                                   // 0x0057a414: nop 
    v0 = 0x3f80 << 16;                                          // 0x0057a418: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057a41c: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0057a420: lwc1 $f0, 0x40($s0)
    FPU_F25 = FPU_F1 + FPU_F22;                                 // 0x0057a424: add.s $f25, $f1, $f22
    v0 = 0xff60 << 16;                                          // 0x0057a428: lui $v0, 0xff60
    a0 = 0xff606060;  // v0 | 0x6060                            // 0x0057a42c: ori $a0, $v0, 0x6060
    FPU_F24 = FPU_F1 + FPU_F23;                                 // 0x0057a430: add.s $f24, $f1, $f23
    FPU_F1 = FPU_F23 - FPU_F1;                                  // 0x0057a434: sub.s $f1, $f23, $f1
    FPU_F14 = FPU_F1 + FPU_F0;                                  // 0x0057a438: add.s $f14, $f1, $f0
    FPU_F13 = FPU_F25;                                          // 0x0057a43c: mov.s $f13, $f25
    FPU_F15 = FPU_F25;                                          // 0x0057a440: mov.s $f15, $f25
    func_00579070();  // 579070                                 // 0x0057a444: jal 0x579070
    FPU_F12 = FPU_F24;                                          // 0x0057a448: mov.s $f12, $f24
    v0 = 0x3f80 << 16;                                          // 0x0057a44c: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057a450: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x44);  // Load float             // 0x0057a454: lwc1 $f0, 0x44($s0)
    FPU_F1 = FPU_F22 - FPU_F1;                                  // 0x0057a458: sub.s $f1, $f22, $f1
    v0 = 0xff60 << 16;                                          // 0x0057a45c: lui $v0, 0xff60
    a0 = 0xff606060;  // v0 | 0x6060                            // 0x0057a460: ori $a0, $v0, 0x6060
    FPU_F13 = FPU_F25;                                          // 0x0057a464: mov.s $f13, $f25
    FPU_F15 = FPU_F1 + FPU_F0;                                  // 0x0057a468: add.s $f15, $f1, $f0
    FPU_F12 = FPU_F24;                                          // 0x0057a46c: mov.s $f12, $f24
    func_00578ff0();  // 578ff0                                 // 0x0057a470: jal 0x578ff0
    FPU_F14 = FPU_F24;                                          // 0x0057a474: mov.s $f14, $f24
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057a478: lw $v0, -0x5d94($gp)
    a0 = -1;                                                    // 0x0057a47c: addiu $a0, $zero, -1
    v0 = *(int32_t*)((v0) + 0x14);                              // 0x0057a480: lw $v0, 0x14($v0)
    if (v0 != a0) goto label_0x57a4d0;                          // 0x0057a484: bne $v0, $a0, 0x57a4d0
    v0 = 0x3f80 << 16;                                          // 0x0057a488: lui $v0, 0x3f80
    v0 = 0xffd0 << 16;                                          // 0x0057a48c: lui $v0, 0xffd0
    FPU_F13 = FPU_F22;                                          // 0x0057a490: mov.s $f13, $f22
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057a494: ori $a0, $v0, 0xd0d0
    FPU_F12 = FPU_F21;                                          // 0x0057a498: mov.s $f12, $f21
    FPU_F14 = FPU_F21;                                          // 0x0057a49c: mov.s $f14, $f21
    func_00578ff0();  // 578ff0                                 // 0x0057a4a0: jal 0x578ff0
    FPU_F15 = FPU_F20;                                          // 0x0057a4a4: mov.s $f15, $f20
    v0 = 0xffd0 << 16;                                          // 0x0057a4a8: lui $v0, 0xffd0
    FPU_F12 = FPU_F23;                                          // 0x0057a4ac: mov.s $f12, $f23
    a0 = 0xffd0d0d0;  // v0 | 0xd0d0                            // 0x0057a4b0: ori $a0, $v0, 0xd0d0
    FPU_F14 = FPU_F21;                                          // 0x0057a4b4: mov.s $f14, $f21
    FPU_F13 = FPU_F20;                                          // 0x0057a4b8: mov.s $f13, $f20
    func_00579070();  // 579070                                 // 0x0057a4bc: jal 0x579070
    FPU_F15 = FPU_F20;                                          // 0x0057a4c0: mov.s $f15, $f20
    goto label_0x57a520;                                        // 0x0057a4c4: b 0x57a520
    /* nop */                                                   // 0x0057a4c8: nop 
    v0 = 0x3f80 << 16;                                          // 0x0057a4cc: lui $v0, 0x3f80
label_0x57a4d0:
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0057a4d0: mtc1 $v0, $f3
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0057a4d4: lwc1 $f1, 0x40($s0)
    FPU_F2 = FPU_F23 - FPU_F3;                                  // 0x0057a4d8: sub.s $f2, $f23, $f3
    FPU_F0 = *(float*)((s0) + 0x44);  // Load float             // 0x0057a4dc: lwc1 $f0, 0x44($s0)
    FPU_F13 = FPU_F22 - FPU_F3;                                 // 0x0057a4e0: sub.s $f13, $f22, $f3
    FPU_F12 = FPU_F2 + FPU_F1;                                  // 0x0057a4e4: add.s $f12, $f2, $f1
    FPU_F15 = FPU_F13 + FPU_F0;                                 // 0x0057a4e8: add.s $f15, $f13, $f0
    func_00578ff0();  // 578ff0                                 // 0x0057a4ec: jal 0x578ff0
    FPU_F14 = FPU_F12;                                          // 0x0057a4f0: mov.s $f14, $f12
    v0 = 0x3f80 << 16;                                          // 0x0057a4f4: lui $v0, 0x3f80
    a0 = -1;                                                    // 0x0057a4f8: addiu $a0, $zero, -1
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0057a4fc: mtc1 $v0, $f3
    FPU_F1 = *(float*)((s0) + 0x44);  // Load float             // 0x0057a500: lwc1 $f1, 0x44($s0)
    FPU_F2 = FPU_F22 - FPU_F3;                                  // 0x0057a504: sub.s $f2, $f22, $f3
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0057a508: lwc1 $f0, 0x40($s0)
    FPU_F12 = FPU_F23 - FPU_F3;                                 // 0x0057a50c: sub.s $f12, $f23, $f3
    FPU_F13 = FPU_F2 + FPU_F1;                                  // 0x0057a510: add.s $f13, $f2, $f1
    FPU_F14 = FPU_F12 + FPU_F0;                                 // 0x0057a514: add.s $f14, $f12, $f0
    func_00579070();  // 579070                                 // 0x0057a518: jal 0x579070
    FPU_F15 = FPU_F13;                                          // 0x0057a51c: mov.s $f15, $f13
label_0x57a520:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057a520: ld $ra, 0x30($sp)
label_0x57a524:
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x0057a524: lwc1 $f25, 0x14($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0057a528: lq $s0, 0x20($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x0057a52c: lwc1 $f24, 0x10($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0057a530: lwc1 $f23, 0xc($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0057a534: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0057a538: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057a53c: lwc1 $f20, 0($sp)
    return;                                                     // 0x0057a540: jr $ra
    sp = sp + 0x40;                                             // 0x0057a544: addiu $sp, $sp, 0x40
}