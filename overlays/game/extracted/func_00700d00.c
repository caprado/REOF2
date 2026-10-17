void func_00700d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00700d00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00700d04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00700d08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00700d0c: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xd20);  // Load float            // 0x00700d10: lwc1 $f1, 0xd20($a0)
    s0 = a0;                                                    // 0x00700d14: move $s0, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00700d18: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00700d1c: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e34) = FPU_F0;  // Store float         // 0x00700d20: swc1 $f0, -0x5e34($gp)
    FPU_F1 = *(float*)((a0) + 0xd28);  // Load float            // 0x00700d24: lwc1 $f1, 0xd28($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00700d28: lwc1 $f0, 0x40($a0)
    FPU_F2 = *(float*)((gp) + -0x5e34);  // Load float          // 0x00700d2c: lwc1 $f2, -0x5e34($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00700d30: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00700d34: mula.s $f2, $f2
    *(float*)((gp) + -0x5e38) = FPU_F0;  // Store float         // 0x00700d38: swc1 $f0, -0x5e38($gp)
    func_003449c0();  // 3449c0                                 // 0x00700d3c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00700d40: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e3c) = FPU_F0;  // Store float         // 0x00700d44: swc1 $f0, -0x5e3c($gp)
    v1 = 4;                                                     // 0x00700d48: addiu $v1, $zero, 4
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00700d4c: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x7012f0;                          // 0x00700d50: beq $a0, $v1, 0x7012f0
    /* nop */                                                   // 0x00700d54: nop 
    v1 = 3;                                                     // 0x00700d58: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x701194;                          // 0x00700d5c: beq $a0, $v1, 0x701194
    /* nop */                                                   // 0x00700d60: nop 
    v1 = 2;                                                     // 0x00700d64: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x70110c;                          // 0x00700d68: beq $a0, $v1, 0x70110c
    /* nop */                                                   // 0x00700d6c: nop 
    v1 = 1;                                                     // 0x00700d70: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x701090;                          // 0x00700d74: beq $a0, $v1, 0x701090
    /* nop */                                                   // 0x00700d78: nop 
    if (a0 == 0) goto label_0x700d8c;                           // 0x00700d7c: beqz $a0, 0x700d8c
    /* nop */                                                   // 0x00700d80: nop 
    goto label_0x7013e0;                                        // 0x00700d84: b 0x7013e0
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00700d88: lb $v0, 0xc9f($s0)
label_0x700d8c:
    FPU_F1 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x00700d8c: lwc1 $f1, -0x5e3c($gp)
    v1 = 0x4220 << 16;                                          // 0x00700d90: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00700d94: mtc1 $v1, $f0
    /* nop */                                                   // 0x00700d98: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00700d9c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x700db4;                         // 0x00700da0: bc1f 0x700db4
    /* nop */                                                   // 0x00700da4: nop 
    v1 = 6;                                                     // 0x00700da8: addiu $v1, $zero, 6
    goto label_0x701434;                                        // 0x00700dac: b 0x701434
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00700db0: sb $v1, 9($s0)
label_0x700db4:
    v0 = 0x4302 << 16;                                          // 0x00700db4: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00700db8: mtc1 $v0, $f0
    /* nop */                                                   // 0x00700dbc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00700dc0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x700f8c;                         // 0x00700dc4: bc1f 0x700f8c
    a0 = s0;                                                    // 0x00700dc8: move $a0, $s0
    func_007017f0();  // 7017f0                                 // 0x00700dcc: jal 0x7017f0
    a0 = s0;                                                    // 0x00700dd0: move $a0, $s0
    a0 = v0 & 0xff;                                             // 0x00700dd4: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x00700dd8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x700f04;                          // 0x00700ddc: beq $a0, $v1, 0x700f04
    /* nop */                                                   // 0x00700de0: nop 
    v0 = 1;                                                     // 0x00700de4: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x700ec8;                          // 0x00700de8: beq $a0, $v0, 0x700ec8
    v0 = 3;                                                     // 0x00700dec: addiu $v0, $zero, 3
    if (a0 == 0) goto label_0x700e00;                           // 0x00700df0: beqz $a0, 0x700e00
    /* nop */                                                   // 0x00700df4: nop 
    goto label_0x7013dc;                                        // 0x00700df8: b 0x7013dc
    /* nop */                                                   // 0x00700dfc: nop 
label_0x700e00:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00700e00: sb $v1, 0xa($s0)
    at = 0 | 0x8001;                                            // 0x00700e04: ori $at, $zero, 0x8001
    a2 = *(uint16_t*)((s0) + 0xac8);                            // 0x00700e08: lhu $a2, 0xac8($s0)
    a1 = *(uint16_t*)((s0) + 0x92);                             // 0x00700e0c: lhu $a1, 0x92($s0)
    v0 = a2 - a1;                                               // 0x00700e10: subu $v0, $a2, $a1
    a0 = v0 & 0xffff;                                           // 0x00700e14: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00700e18: sltu $at, $a0, $at
    if (at != 0) goto label_0x700e2c;                           // 0x00700e1c: bnez $at, 0x700e2c
    /* nop */                                                   // 0x00700e20: nop 
    v0 = 1 << 16;                                               // 0x00700e24: lui $v0, 1
    a0 = v0 - a0;                                               // 0x00700e28: subu $a0, $v0, $a0
label_0x700e2c:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700e2c: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00700e30: addiu $v0, $zero, 0xb6
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x00700e34: sltu $at, $a2, $a1
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00700e38: mult $v1, $v1, $v0
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00700e3c: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00700e40: nop 
    /* nop */                                                   // 0x00700e44: nop 
    a0 = lo;                                                    // 0x00700e48: mflo $a0
    if (at == 0) goto label_0x700e5c;                           // 0x00700e4c: beqz $at, 0x700e5c
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x00700e50: sh $a0, 0xc($s0)
    v0 = 1 << 16;                                               // 0x00700e54: lui $v0, 1
    a2 = a2 + v0;                                               // 0x00700e58: addu $a2, $a2, $v0
label_0x700e5c:
    a2 = a2 - a1;                                               // 0x00700e5c: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x00700e60: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00700e64: sltu $at, $a2, $at
    if (at != 0) goto label_0x700ea0;                           // 0x00700e68: bnez $at, 0x700ea0
    v0 = 0x4120 << 16;                                          // 0x00700e6c: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x00700e70: lui $v0, 0x4120
    v1 = -v1;                                                   // 0x00700e74: negu $v1, $v1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700e78: mtc1 $v0, $f13
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x00700e7c: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700e80: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00700e84: move $a0, $s0
    a1 = 6;                                                     // 0x00700e88: addiu $a1, $zero, 6
    func_00701f10();  // 701f10                                 // 0x00700e8c: jal 0x701f10
    a2 = 0;                                                     // 0x00700e90: move $a2, $zero
    goto label_0x7013dc;                                        // 0x00700e94: b 0x7013dc
    /* nop */                                                   // 0x00700e98: nop 
    v0 = 0x4120 << 16;                                          // 0x00700e9c: lui $v0, 0x4120
label_0x700ea0:
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x00700ea0: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700ea4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00700ea8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700eac: mtc1 $v0, $f13
    a1 = 7;                                                     // 0x00700eb0: addiu $a1, $zero, 7
    func_00701f10();  // 701f10                                 // 0x00700eb4: jal 0x701f10
    a2 = 0;                                                     // 0x00700eb8: move $a2, $zero
    goto label_0x7013dc;                                        // 0x00700ebc: b 0x7013dc
    /* nop */                                                   // 0x00700ec0: nop 
    v0 = 3;                                                     // 0x00700ec4: addiu $v0, $zero, 3
label_0x700ec8:
    a0 = s0;                                                    // 0x00700ec8: move $a0, $s0
    func_00702570();  // 702570                                 // 0x00700ecc: jal 0x702570
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700ed0: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x00700ed4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7013dc;                           // 0x00700ed8: bnez $v0, 0x7013dc
    /* nop */                                                   // 0x00700edc: nop 
    v0 = 0x4120 << 16;                                          // 0x00700ee0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00700ee4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700ee8: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x00700eec: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700ef0: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x00700ef4: jal 0x701f10
    a2 = 0;                                                     // 0x00700ef8: move $a2, $zero
    goto label_0x7013dc;                                        // 0x00700efc: b 0x7013dc
    /* nop */                                                   // 0x00700f00: nop 
label_0x700f04:
    v0 = 4;                                                     // 0x00700f04: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700f08: sb $v0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0xac8);                            // 0x00700f0c: lhu $a0, 0xac8($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00700f10: lhu $v1, 0x92($s0)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00700f14: sltu $at, $a0, $v1
    if (at == 0) goto label_0x700f28;                           // 0x00700f18: beqz $at, 0x700f28
    /* nop */                                                   // 0x00700f1c: nop 
    v0 = 1 << 16;                                               // 0x00700f20: lui $v0, 1
    a0 = a0 + v0;                                               // 0x00700f24: addu $a0, $a0, $v0
label_0x700f28:
    a0 = a0 - v1;                                               // 0x00700f28: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x00700f2c: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00700f30: sltu $at, $a0, $at
    if (at != 0) goto label_0x700f54;                           // 0x00700f34: bnez $at, 0x700f54
    /* nop */                                                   // 0x00700f38: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700f3c: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00700f40: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00700f44: mult $v0, $v1, $v0
    v0 = -v0;                                                   // 0x00700f48: negu $v0, $v0
    goto label_0x700f64;                                        // 0x00700f4c: b 0x700f64
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00700f50: sh $v0, 0x9a($s0)
label_0x700f54:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00700f54: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00700f58: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00700f5c: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00700f60: sh $v0, 0x9a($s0)
label_0x700f64:
    v0 = 0x4120 << 16;                                          // 0x00700f64: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00700f68: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700f6c: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x00700f70: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700f74: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x00700f78: jal 0x701f10
    a2 = 0;                                                     // 0x00700f7c: move $a2, $zero
    goto label_0x7013dc;                                        // 0x00700f80: b 0x7013dc
    /* nop */                                                   // 0x00700f84: nop 
    a0 = s0;                                                    // 0x00700f88: move $a0, $s0
label_0x700f8c:
    a1 = s0 + 0xd20;                                            // 0x00700f8c: addiu $a1, $s0, 0xd20
    func_00613cf0();  // 613cf0                                 // 0x00700f90: jal 0x613cf0
    a2 = 0x6aa4;                                                // 0x00700f94: addiu $a2, $zero, 0x6aa4
    if (v0 == 0) goto label_0x700fe0;                           // 0x00700f98: beqz $v0, 0x700fe0
    /* nop */                                                   // 0x00700f9c: nop 
    v0 = 3;                                                     // 0x00700fa0: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x00700fa4: move $a0, $s0
    func_00702570();  // 702570                                 // 0x00700fa8: jal 0x702570
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700fac: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x00700fb0: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7013dc;                           // 0x00700fb4: bnez $v0, 0x7013dc
    /* nop */                                                   // 0x00700fb8: nop 
    v0 = 0x4120 << 16;                                          // 0x00700fbc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00700fc0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700fc4: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x00700fc8: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700fcc: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x00700fd0: jal 0x701f10
    a2 = 0;                                                     // 0x00700fd4: move $a2, $zero
    goto label_0x7013dc;                                        // 0x00700fd8: b 0x7013dc
    /* nop */                                                   // 0x00700fdc: nop 
label_0x700fe0:
    v0 = 1;                                                     // 0x00700fe0: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x00700fe4: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00700fe8: sb $v0, 0xa($s0)
    func_00349ed0();  // 349ed0                                 // 0x00700fec: jal 0x349ed0
    a1 = s0 + 0xd20;                                            // 0x00700ff0: addiu $a1, $s0, 0xd20
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x00700ff4: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x00700ff8: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00700ffc: sltu $at, $a0, $v1
    if (at == 0) goto label_0x701010;                           // 0x00701000: beqz $at, 0x701010
    /* nop */                                                   // 0x00701004: nop 
    v0 = 1 << 16;                                               // 0x00701008: lui $v0, 1
    a0 = a0 + v0;                                               // 0x0070100c: addu $a0, $a0, $v0
label_0x701010:
    a0 = a0 - v1;                                               // 0x00701010: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x00701014: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00701018: sltu $at, $a0, $at
    if (at != 0) goto label_0x70105c;                           // 0x0070101c: bnez $at, 0x70105c
    /* nop */                                                   // 0x00701020: nop 
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00701024: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x00701028: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070102c: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x00701030: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00701034: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00701038: move $a0, $s0
    a1 = 6;                                                     // 0x0070103c: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x00701040: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x00701044: mult $v0, $a3, $v1
    v0 = -v0;                                                   // 0x00701048: negu $v0, $v0
    func_00701f10();  // 701f10                                 // 0x0070104c: jal 0x701f10
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00701050: sh $v0, 0x9a($s0)
    goto label_0x701088;                                        // 0x00701054: b 0x701088
    /* nop */                                                   // 0x00701058: nop 
label_0x70105c:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070105c: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x00701060: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00701064: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x00701068: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070106c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00701070: move $a0, $s0
    a1 = 7;                                                     // 0x00701074: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x00701078: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x0070107c: mult $v0, $a3, $v1
    func_00701f10();  // 701f10                                 // 0x00701080: jal 0x701f10
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00701084: sh $v0, 0x9a($s0)
label_0x701088:
    goto label_0x701438;                                        // 0x00701088: b 0x701438
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070108c: ld $ra, 0x20($sp)
label_0x701090:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00701090: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00701094: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00701098: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x0070109c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007010a0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007010a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007010a8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007010ac: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007010b0: jal 0x55eb00
    a0 = s0;                                                    // 0x007010b4: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007010b8: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x007010bc: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x007010c0: lh $v0, 0x9a($s0)
    a1 = s0 + 0xd20;                                            // 0x007010c4: addiu $a1, $s0, 0xd20
    a2 = 0x71c;                                                 // 0x007010c8: addiu $a2, $zero, 0x71c
    v0 = v1 + v0;                                               // 0x007010cc: addu $v0, $v1, $v0
    func_00613cf0();  // 613cf0                                 // 0x007010d0: jal 0x613cf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x007010d4: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x701434;                           // 0x007010d8: beqz $v0, 0x701434
    /* nop */                                                   // 0x007010dc: nop 
    v0 = 0x4120 << 16;                                          // 0x007010e0: lui $v0, 0x4120
    v1 = 3;                                                     // 0x007010e4: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007010e8: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007010ec: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007010f0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x007010f4: move $a0, $s0
    a1 = 5;                                                     // 0x007010f8: addiu $a1, $zero, 5
    func_00701f10();  // 701f10                                 // 0x007010fc: jal 0x701f10
    a2 = 0;                                                     // 0x00701100: move $a2, $zero
    goto label_0x701434;                                        // 0x00701104: b 0x701434
    /* nop */                                                   // 0x00701108: nop 
label_0x70110c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0070110c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00701110: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00701114: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00701118: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0070111c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00701120: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00701124: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00701128: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0070112c: jal 0x55eb00
    a0 = s0;                                                    // 0x00701130: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00701134: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x00701138: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x0070113c: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00701140: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00701144: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00701148: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0070114c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00701150: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00701154: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x701434;                            // 0x00701158: bgtz $v1, 0x701434
    /* nop */                                                   // 0x0070115c: nop 
    v0 = 0x4120 << 16;                                          // 0x00701160: lui $v0, 0x4120
    v1 = 3;                                                     // 0x00701164: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00701168: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070116c: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00701170: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00701174: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00701178: lw $v0, 0xac8($s0)
    a1 = 5;                                                     // 0x0070117c: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x00701180: move $a2, $zero
    func_00701f10();  // 701f10                                 // 0x00701184: jal 0x701f10
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00701188: sh $v0, 0x92($s0)
    goto label_0x701434;                                        // 0x0070118c: b 0x701434
    /* nop */                                                   // 0x00701190: nop 
label_0x701194:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00701194: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00701198: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x0070119c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007011a0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007011a4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007011a8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007011ac: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007011b0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007011b4: jal 0x55eb00
    a0 = s0;                                                    // 0x007011b8: move $a0, $s0
    a2 = *(uint16_t*)((s0) + 0x1f2);                            // 0x007011bc: lhu $a2, 0x1f2($s0)
    v1 = *(uint16_t*)((s0) + 0x212);                            // 0x007011c0: lhu $v1, 0x212($s0)
    if (a2 == v1) goto label_0x7011fc;                          // 0x007011c4: beq $a2, $v1, 0x7011fc
    /* nop */                                                   // 0x007011c8: nop 
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x007011cc: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x007011d0: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007011d4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x7011fc;                          // 0x007011d8: bc1t 0x7011fc
    /* nop */                                                   // 0x007011dc: nop 
    FPU_F12 = *(float*)((s0) + 0x1e4);  // Load float           // 0x007011e0: lwc1 $f12, 0x1e4($s0)
    v0 = 0x4120 << 16;                                          // 0x007011e4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007011e8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x007011ec: move $a0, $s0
    a1 = 5;                                                     // 0x007011f0: addiu $a1, $zero, 5
    func_00701f10();  // 701f10                                 // 0x007011f4: jal 0x701f10
    a2 = 0;                                                     // 0x007011f8: move $a2, $zero
label_0x7011fc:
    FPU_F2 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x007011fc: lwc1 $f2, -0x5e3c($gp)
    v1 = 0x4220 << 16;                                          // 0x00701200: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00701204: mtc1 $v1, $f1
    /* nop */                                                   // 0x00701208: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0070120c: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x70122c;                         // 0x00701210: bc1f 0x70122c
    /* nop */                                                   // 0x00701214: nop 
    v1 = 6;                                                     // 0x00701218: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0070121c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00701220: sb $zero, 0xa($s0)
    goto label_0x701434;                                        // 0x00701224: b 0x701434
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00701228: sb $zero, 0xb($s0)
label_0x70122c:
    v0 = 0x437a << 16;                                          // 0x0070122c: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00701230: mtc1 $v0, $f0
    /* nop */                                                   // 0x00701234: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x00701238: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x7013dc;                         // 0x0070123c: bc1f 0x7013dc
    /* nop */                                                   // 0x00701240: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00701244: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00701248: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070124c: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00701250: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x96) = v0;                             // 0x00701254: sh $v0, 0x96($s0)
    FPU_F0 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x00701258: lwc1 $f0, -0x5e3c($gp)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x0070125c: lw $v1, 0xac8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00701260: lh $v0, 0x92($s0)
    FPU_F12 = FPU_F0 - FPU_F1;                                  // 0x00701264: sub.s $f12, $f0, $f1
    v0 = v1 - v0;                                               // 0x00701268: subu $v0, $v1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x0070126c: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00701270: dsra32 $s1, $s1, 0x10
    func_00111560();  // 111560                                 // 0x00701274: jal 0x111560
    *(float*)((gp) + -0x5e3c) = FPU_F12;  // Store float        // 0x00701278: swc1 $f12, -0x5e3c($gp)
    a1 = g_00249108;  // Global at 0x00249108 (gp-0x7fe8)       // 0x0070127c: ld $a1, -0x7fe8($gp)
    func_00111ce0();  // 111ce0                                 // 0x00701280: jal 0x111ce0
    a0 = v0;                                                    // 0x00701284: move $a0, $v0
    func_00112118();  // 112118                                 // 0x00701288: jal 0x112118
    a0 = v0;                                                    // 0x0070128c: move $a0, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00701290: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x7012ac;                            // 0x00701294: bltz $v0, 0x7012ac
    v1 = (unsigned)v0 >> 1;                                     // 0x00701298: srl $v1, $v0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070129c: mtc1 $v0, $f1
    goto label_0x7012c4;                                        // 0x007012a0: b 0x7012c4
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007012a4: cvt.s.w $f1, $f1
    v1 = (unsigned)v0 >> 1;                                     // 0x007012a8: srl $v1, $v0, 1
label_0x7012ac:
    v0 = v0 & 1;                                                // 0x007012ac: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007012b0: or $v1, $v1, $v0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007012b4: mtc1 $v1, $f1
    /* nop */                                                   // 0x007012b8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007012bc: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007012c0: add.s $f1, $f1, $f1
label_0x7012c4:
    /* nop */                                                   // 0x007012c4: nop 
    /* nop */                                                   // 0x007012c8: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x007012cc: div.s $f0, $f0, $f1
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x007012d0: mtc1 $s1, $f1
    /* nop */                                                   // 0x007012d4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007012d8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x007012dc: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007012e0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007012e4: mfc1 $v0, $f0
    goto label_0x7013dc;                                        // 0x007012e8: b 0x7013dc
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x007012ec: sh $v0, 0x9a($s0)
label_0x7012f0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007012f0: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007012f4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007012f8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007012fc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00701300: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00701304: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00701308: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0070130c: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00701310: jal 0x55eb00
    a0 = s0;                                                    // 0x00701314: move $a0, $s0
    FPU_F1 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x00701318: lwc1 $f1, -0x5e3c($gp)
    v1 = 1;                                                     // 0x0070131c: addiu $v1, $zero, 1
    g_0024b2b0 = v1;  // Global at 0x0024b2b0 (gp-0x5e40)       // 0x00701320: sb $v1, -0x5e40($gp)
    v1 = 0x4220 << 16;                                          // 0x00701324: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00701328: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070132c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00701330: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x701354;                         // 0x00701334: bc1f 0x701354
    /* nop */                                                   // 0x00701338: nop 
    a0 = 6;                                                     // 0x0070133c: addiu $a0, $zero, 6
    v1 = 0xff;                                                  // 0x00701340: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00701344: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00701348: sb $v1, 0xa($s0)
    goto label_0x701434;                                        // 0x0070134c: b 0x701434
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00701350: sb $zero, 0xb($s0)
label_0x701354:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00701354: lh $v1, 0x92($s0)
    a0 = s0 + 0xd20;                                            // 0x00701358: addiu $a0, $s0, 0xd20
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0070135c: lh $v0, 0x9a($s0)
    a1 = s0 + 0x38;                                             // 0x00701360: addiu $a1, $s0, 0x38
    v0 = v1 + v0;                                               // 0x00701364: addu $v0, $v1, $v0
    func_00349ed0();  // 349ed0                                 // 0x00701368: jal 0x349ed0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070136c: sh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x00701370: sh $v0, 0xbf4($s0)
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00701374: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x7013ac;                           // 0x00701378: beqz $v0, 0x7013ac
    /* nop */                                                   // 0x0070137c: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00701380: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x00701384: move $a0, $s0
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x00701388: lh $t1, 0x96($s0)
    a1 = s0 + 0xd20;                                            // 0x0070138c: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x00701390: addiu $a3, $zero, 0xe38
    func_00613f90();  // 613f90                                 // 0x00701394: jal 0x613f90
    t0 = 0;                                                     // 0x00701398: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x0070139c: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x007013a0: addu $v1, $v1, $v0
    goto label_0x7013d4;                                        // 0x007013a4: b 0x7013d4
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x007013a8: sh $v1, 0x96($s0)
label_0x7013ac:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x007013ac: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x007013b0: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x007013b4: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x007013b8: addiu $a1, $s0, 0xd20
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x007013bc: lh $t1, 0x96($s0)
    func_00613f90();  // 613f90                                 // 0x007013c0: jal 0x613f90
    a3 = 0x6aa4;                                                // 0x007013c4: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x007013c8: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x007013cc: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x007013d0: sh $v1, 0x96($s0)
label_0x7013d4:
    goto label_0x701434;                                        // 0x007013d4: b 0x701434
    /* nop */                                                   // 0x007013d8: nop 
label_0x7013dc:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x007013dc: lb $v0, 0xc9f($s0)
label_0x7013e0:
    if (v0 == 0) goto label_0x701410;                           // 0x007013e0: beqz $v0, 0x701410
    /* nop */                                                   // 0x007013e4: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x007013e8: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x007013ec: move $a0, $s0
    a1 = s0 + 0xd20;                                            // 0x007013f0: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x007013f4: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x007013f8: jal 0x613e30
    t0 = 0;                                                     // 0x007013fc: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00701400: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x00701404: addu $v1, $v1, $v0
    goto label_0x701434;                                        // 0x00701408: b 0x701434
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0070140c: sh $v1, 0x92($s0)
label_0x701410:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00701410: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00701414: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x00701418: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x0070141c: addiu $a1, $s0, 0xd20
    func_00613e30();  // 613e30                                 // 0x00701420: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x00701424: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00701428: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x0070142c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00701430: sh $v1, 0x92($s0)
label_0x701434:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00701434: ld $ra, 0x20($sp)
label_0x701438:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00701438: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070143c: lq $s0, 0($sp)
    return;                                                     // 0x00701440: jr $ra
    sp = sp + 0x30;                                             // 0x00701444: addiu $sp, $sp, 0x30
}