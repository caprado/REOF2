void func_00546db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x70;                                            // 0x00546db0: addiu $sp, $sp, -0x70
    t0 = a3 & 0xffff;                                           // 0x00546db4: andi $t0, $a3, 0xffff
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00546db8: sd $ra, 0x60($sp)
    v0 = a2 & 0x4000;                                           // 0x00546dbc: andi $v0, $a2, 0x4000
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00546dc0: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00546dc4: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00546dc8: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00546dcc: sq $s2, 0x30($sp)
    s3 = a3;                                                    // 0x00546dd0: move $s3, $a3
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00546dd4: sq $s1, 0x20($sp)
    a3 = t0 << 5;                                               // 0x00546dd8: sll $a3, $t0, 5
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00546ddc: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00546de0: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00546de4: swc1 $f20, 0($sp)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x00546de8: lw $v1, 0x34($a0)
    FPU_F21 = FPU_F12;                                          // 0x00546dec: mov.s $f21, $f12
    s1 = *(int32_t*)(v1);                                       // 0x00546df0: lw $s1, 0($v1)
    a0 = a0 + a3;                                               // 0x00546df4: addu $a0, $a0, $a3
    if (v0 == 0) goto label_0x546e08;                           // 0x00546df8: beqz $v0, 0x546e08
    s2 = a0 + 0x1e4;                                            // 0x00546dfc: addiu $s2, $a0, 0x1e4
    goto label_0x547208;                                        // 0x00546e00: b 0x547208
    v0 = 1;                                                     // 0x00546e04: addiu $v0, $zero, 1
label_0x546e08:
    v0 = (a2 < 0x7d0) ? 1 : 0;                                  // 0x00546e08: slti $v0, $a2, 0x7d0
    if (v0 != 0) goto label_0x546e1c;                           // 0x00546e0c: bnez $v0, 0x546e1c
    v0 = 1;                                                     // 0x00546e10: addiu $v0, $zero, 1
    goto label_0x54720c;                                        // 0x00546e14: b 0x54720c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00546e18: ld $ra, 0x60($sp)
label_0x546e1c:
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x00546e1c: lbu $v1, 2($a1)
    v0 = 1;                                                     // 0x00546e20: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x546e9c;                          // 0x00546e24: beq $v1, $v0, 0x546e9c
    v0 = a2 & 0x7fff;                                           // 0x00546e28: andi $v0, $a2, 0x7fff
    v0 = 2;                                                     // 0x00546e2c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x546e48;                          // 0x00546e30: beq $v1, $v0, 0x546e48
    v0 = 0x64;                                                  // 0x00546e34: addiu $v0, $zero, 0x64
    if (v1 == 0) goto label_0x546e48;                           // 0x00546e38: beqz $v1, 0x546e48
    /* nop */                                                   // 0x00546e3c: nop 
    goto label_0x546ebc;                                        // 0x00546e40: b 0x546ebc
    /* nop */                                                   // 0x00546e44: nop 
label_0x546e48:
    a3 = *(uint8_t*)((a1) + 1);                                 // 0x00546e48: lbu $a3, 1($a1)
    lo = a2 / v0; hi = a2 % v0;                                 // 0x00546e4c: div $zero, $a2, $v0
    v1 = s3 & 0xffff;                                           // 0x00546e50: andi $v1, $s3, 0xffff
    lo1 = a2 / v0; hi1 = a2 % v0;                               // 0x00546e54: div1 $zero, $a2, $v0
    v0 = *(uint8_t*)(a1);                                       // 0x00546e58: lbu $v0, 0($a1)
    /* nop */                                                   // 0x00546e5c: nop 
    t0 = hi;                                                    // 0x00546e60: mfhi $t0
    a0 = lo1;                                                   // 0x00546e64: mflo1 $a0
    a3 = lo = (uint64_t)t0 * a3; hi = high32;                   // 0x00546e68: mult $a3, $t0, $a3
    v0 = v1 - v0;                                               // 0x00546e6c: subu $v0, $v1, $v0
    v1 = a0 << 2;                                               // 0x00546e70: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x00546e74: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x00546e78: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x00546e7c: addu $v1, $a0, $v1
    v1 = v1 << 3;                                               // 0x00546e80: sll $v1, $v1, 3
    v1 = v1 + a3;                                               // 0x00546e84: addu $v1, $v1, $a3
    v0 = v0 + v1;                                               // 0x00546e88: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00546e8c: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x00546e90: addu $v0, $v0, $a1
    goto label_0x546ebc;                                        // 0x00546e94: b 0x546ebc
    s0 = *(uint16_t*)((v0) + 4);                                // 0x00546e98: lhu $s0, 4($v0)
label_0x546e9c:
    v0 = v0 << 1;                                               // 0x00546e9c: sll $v0, $v0, 1
    v0 = a1 + v0;                                               // 0x00546ea0: addu $v0, $a1, $v0
    v0 = *(uint16_t*)((v0) + 0xfa4);                            // 0x00546ea4: lhu $v0, 0xfa4($v0)
    v0 = v0 & 0x7fff;                                           // 0x00546ea8: andi $v0, $v0, 0x7fff
    v0 = v0 + t0;                                               // 0x00546eac: addu $v0, $v0, $t0
    v0 = v0 << 1;                                               // 0x00546eb0: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x00546eb4: addu $v0, $v0, $a1
    s0 = *(uint16_t*)((v0) + 4);                                // 0x00546eb8: lhu $s0, 4($v0)
label_0x546ebc:
    if (s0 != 0) goto label_0x546ee8;                           // 0x00546ebc: bnez $s0, 0x546ee8
    /* nop */                                                   // 0x00546ec0: nop 
    a0 = *(int32_t*)(s1);                                       // 0x00546ec4: lw $a0, 0($s1)
    func_001928e0();  // 1928e0                                 // 0x00546ec8: jal 0x1928e0
    a1 = s3;                                                    // 0x00546ecc: move $a1, $s3
    a0 = s2;                                                    // 0x00546ed0: move $a0, $s2
    a1 = 0;                                                     // 0x00546ed4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00546ed8: jal 0x107c70
    a2 = 0x20;                                                  // 0x00546edc: addiu $a2, $zero, 0x20
    goto label_0x547208;                                        // 0x00546ee0: b 0x547208
    v0 = 1;                                                     // 0x00546ee4: addiu $v0, $zero, 1
label_0x546ee8:
    *(uint16_t*)((s2) + 0xe) = a2;                              // 0x00546ee8: sh $a2, 0xe($s2)
    at = 0x31 << 16;                                            // 0x00546eec: lui $at, 0x31
    *(float*)(s2) = FPU_F21;  // Store float                    // 0x00546ef0: swc1 $f21, 0($s2)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00546ef4: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x546f10;                           // 0x00546ef8: beqz $v0, 0x546f10
    v0 = 0x3f80 << 16;                                          // 0x00546efc: lui $v0, 0x3f80
    v0 = 0x4000 << 16;                                          // 0x00546f00: lui $v0, 0x4000
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00546f04: mtc1 $v0, $f20
    goto label_0x546f18;                                        // 0x00546f08: b 0x546f18
    /* nop */                                                   // 0x00546f0c: nop 
label_0x546f10:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00546f10: mtc1 $v0, $f20
    /* nop */                                                   // 0x00546f14: nop 
label_0x546f18:
    /* nop */                                                   // 0x00546f18: nop 
    FPU_F13 = FPU_F13 / FPU_F20;                                // 0x00546f1c: div.s $f13, $f13, $f20
    v0 = 0x4f00 << 16;                                          // 0x00546f20: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00546f24: mtc1 $v0, $f1
    FPU_F0 = FPU_F13;                                           // 0x00546f28: mov.s $f0, $f13
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00546f2c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x546f48;                          // 0x00546f30: bc1t 0x546f48
    /* nop */                                                   // 0x00546f34: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00546f38: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00546f3c: mfc1 $v1, $f0
    goto label_0x546f64;                                        // 0x00546f40: b 0x546f64
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x00546f44: sh $v1, 0x18($s2)
label_0x546f48:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00546f48: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x00546f4c: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00546f50: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00546f54: mfc1 $v1, $f0
    /* nop */                                                   // 0x00546f58: nop 
    v1 = v1 | v0;                                               // 0x00546f5c: or $v1, $v1, $v0
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x00546f60: sh $v1, 0x18($s2)
label_0x546f64:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00546f64: mtc1 $zero, $f0
    a0 = *(int8_t*)((s2) + 0xd);                                // 0x00546f68: lb $a0, 0xd($s2)
    v1 = -9;                                                    // 0x00546f6c: addiu $v1, $zero, -9
    v0 = -0x11;                                                 // 0x00546f70: addiu $v0, $zero, -0x11
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x00546f74: c.eq.s $f0, $f13
    v1 = a0 & v1;                                               // 0x00546f78: and $v1, $a0, $v1
    *(uint8_t*)((s2) + 0xd) = v1;                               // 0x00546f7c: sb $v1, 0xd($s2)
    v1 = *(int8_t*)((s2) + 0xd);                                // 0x00546f80: lb $v1, 0xd($s2)
    v0 = v1 & v0;                                               // 0x00546f84: and $v0, $v1, $v0
    if (FPU_cond) goto label_0x547048;                          // 0x00546f88: bc1t 0x547048
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x00546f8c: sb $v0, 0xd($s2)
    FPU_cond = (FPU_F13 < FPU_F0);                              // 0x00546f90: c.lt.s $f13, $f0
    if (!FPU_cond) goto label_0x546ff8;                         // 0x00546f94: bc1f 0x546ff8
    v0 = 0x3f80 << 16;                                          // 0x00546f98: lui $v0, 0x3f80
    v0 = *(int8_t*)((s2) + 0xd);                                // 0x00546f9c: lb $v0, 0xd($s2)
    FPU_F12 = FPU_F13;                                          // 0x00546fa0: mov.s $f12, $f13
    v0 = v0 | 0x10;                                             // 0x00546fa4: ori $v0, $v0, 0x10
    func_00191e50();  // 191e50                                 // 0x00546fa8: jal 0x191e50
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x00546fac: sb $v0, 0xd($s2)
    v0 = 0x4f00 << 16;                                          // 0x00546fb0: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00546fb4: mtc1 $v0, $f1
    /* nop */                                                   // 0x00546fb8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00546fbc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x546fd8;                          // 0x00546fc0: bc1t 0x546fd8
    FPU_F13 = FPU_F0;                                           // 0x00546fc4: mov.s $f13, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00546fc8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00546fcc: mfc1 $v1, $f0
    goto label_0x546ff4;                                        // 0x00546fd0: b 0x546ff4
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x00546fd4: sh $v1, 0x18($s2)
label_0x546fd8:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00546fd8: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x00546fdc: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00546fe0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00546fe4: mfc1 $v1, $f0
    /* nop */                                                   // 0x00546fe8: nop 
    v1 = v1 | v0;                                               // 0x00546fec: or $v1, $v1, $v0
    *(uint16_t*)((s2) + 0x18) = v1;                             // 0x00546ff0: sh $v1, 0x18($s2)
label_0x546ff4:
    v0 = 0x3f80 << 16;                                          // 0x00546ff4: lui $v0, 0x3f80
label_0x546ff8:
    v1 = *(int8_t*)((s2) + 0xd);                                // 0x00546ff8: lb $v1, 0xd($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00546ffc: mtc1 $v0, $f1
    a0 = s4;                                                    // 0x00547000: move $a0, $s4
    a1 = s3;                                                    // 0x00547004: move $a1, $s3
    FPU_F0 = FPU_F1 + FPU_F13;                                  // 0x00547008: add.s $f0, $f1, $f13
    v0 = v1 | 8;                                                // 0x0054700c: ori $v0, $v1, 8
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00547010: div.s $f0, $f1, $f0
    *(uint8_t*)((s2) + 0xd) = v0;                               // 0x00547014: sb $v0, 0xd($s2)
    *(float*)((s2) + 0x10) = FPU_F0;  // Store float            // 0x00547018: swc1 $f0, 0x10($s2)
    func_00547b60();  // 547b60                                 // 0x0054701c: jal 0x547b60
    *(uint32_t*)((s2) + 0x14) = 0;                              // 0x00547020: sw $zero, 0x14($s2)
    v0 = s3 & 0xffff;                                           // 0x00547024: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x547048;                           // 0x00547028: bnez $v0, 0x547048
    /* nop */                                                   // 0x0054702c: nop 
    FPU_F2 = *(float*)((s4) + 0x4e4);  // Load float            // 0x00547030: lwc1 $f2, 0x4e4($s4)
    FPU_F1 = *(float*)((s4) + 0x4e8);  // Load float            // 0x00547034: lwc1 $f1, 0x4e8($s4)
    FPU_F0 = *(float*)((s4) + 0x4ec);  // Load float            // 0x00547038: lwc1 $f0, 0x4ec($s4)
    *(float*)((s4) + 0x4fc) = FPU_F2;  // Store float           // 0x0054703c: swc1 $f2, 0x4fc($s4)
    *(float*)((s4) + 0x500) = FPU_F1;  // Store float           // 0x00547040: swc1 $f1, 0x500($s4)
    *(float*)((s4) + 0x504) = FPU_F0;  // Store float           // 0x00547044: swc1 $f0, 0x504($s4)
label_0x547048:
    a0 = *(int32_t*)(s1);                                       // 0x00547048: lw $a0, 0($s1)
    s0 = s0 & 0xffff;                                           // 0x0054704c: andi $s0, $s0, 0xffff
    a1 = s0;                                                    // 0x00547050: move $a1, $s0
    func_001929a0();  // 1929a0                                 // 0x00547054: jal 0x1929a0
    a2 = s3;                                                    // 0x00547058: move $a2, $s3
    a0 = *(int32_t*)(s1);                                       // 0x0054705c: lw $a0, 0($s1)
    FPU_F12 = FPU_F21;                                          // 0x00547060: mov.s $f12, $f21
    func_00192fb0();  // 192fb0                                 // 0x00547064: jal 0x192fb0
    a1 = s3;                                                    // 0x00547068: move $a1, $s3
    v0 = s3 & 0xffff;                                           // 0x0054706c: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x547138;                           // 0x00547070: bnez $v0, 0x547138
    a0 = s4;                                                    // 0x00547074: move $a0, $s4
    FPU_cond = (FPU_F21 < FPU_F20);                             // 0x00547078: c.lt.s $f21, $f20
    if (!FPU_cond) goto label_0x5470a4;                         // 0x0054707c: bc1f 0x5470a4
    /* nop */                                                   // 0x00547080: nop 
    *(uint32_t*)((s4) + 0x508) = 0;                             // 0x00547084: sw $zero, 0x508($s4)
    a1 = s1;                                                    // 0x00547088: move $a1, $s1
    *(uint32_t*)((s4) + 0x50c) = 0;                             // 0x0054708c: sw $zero, 0x50c($s4)
    a0 = s4;                                                    // 0x00547090: move $a0, $s4
    func_00547aa0();  // 547aa0                                 // 0x00547094: jal 0x547aa0
    *(uint32_t*)((s4) + 0x510) = 0;                             // 0x00547098: sw $zero, 0x510($s4)
    goto label_0x547120;                                        // 0x0054709c: b 0x547120
    FPU_F2 = *(float*)((s4) + 0x4e4);  // Load float            // 0x005470a0: lwc1 $f2, 0x4e4($s4)
label_0x5470a4:
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x005470a4: lbu $v1, 2($s4)
    v0 = 1;                                                     // 0x005470a8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5470c4;                          // 0x005470ac: beq $v1, $v0, 0x5470c4
    /* nop */                                                   // 0x005470b0: nop 
    if (v1 == 0) goto label_0x5470c4;                           // 0x005470b4: beqz $v1, 0x5470c4
    /* nop */                                                   // 0x005470b8: nop 
    goto label_0x5470cc;                                        // 0x005470bc: b 0x5470cc
    v0 = 0x3f80 << 16;                                          // 0x005470c0: lui $v0, 0x3f80
label_0x5470c4:
    goto label_0x5470d0;                                        // 0x005470c4: b 0x5470d0
    FPU_F0 = *(float*)((s4) + 0xbc0);  // Load float            // 0x005470c8: lwc1 $f0, 0xbc0($s4)
label_0x5470cc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005470cc: mtc1 $v0, $f0
label_0x5470d0:
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x005470d0: mul.s $f0, $f20, $f0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x005470d4: lw $a1, 4($s1)
    a0 = s4 + 0x4e4;                                            // 0x005470d8: addiu $a0, $s4, 0x4e4
    FPU_F12 = FPU_F21 - FPU_F0;                                 // 0x005470dc: sub.s $f12, $f21, $f0
    func_00192370();  // 192370                                 // 0x005470e0: jal 0x192370
    FPU_F13 = FPU_F21;                                          // 0x005470e4: mov.s $f13, $f21
    v0 = *(int32_t*)((s1) + 4);                                 // 0x005470e8: lw $v0, 4($s1)
    FPU_F2 = *(float*)((v0) + 0x70);  // Load float             // 0x005470ec: lwc1 $f2, 0x70($v0)
    FPU_F1 = *(float*)((v0) + 0x74);  // Load float             // 0x005470f0: lwc1 $f1, 0x74($v0)
    FPU_F0 = *(float*)((v0) + 0x78);  // Load float             // 0x005470f4: lwc1 $f0, 0x78($v0)
    *(float*)((s4) + 0x508) = FPU_F2;  // Store float           // 0x005470f8: swc1 $f2, 0x508($s4)
    *(float*)((s4) + 0x50c) = FPU_F1;  // Store float           // 0x005470fc: swc1 $f1, 0x50c($s4)
    *(float*)((s4) + 0x510) = FPU_F0;  // Store float           // 0x00547100: swc1 $f0, 0x510($s4)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00547104: lw $v0, 4($s1)
    *(uint32_t*)((v0) + 0x70) = 0;                              // 0x00547108: sw $zero, 0x70($v0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0054710c: lw $v0, 4($s1)
    *(uint32_t*)((v0) + 0x74) = 0;                              // 0x00547110: sw $zero, 0x74($v0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00547114: lw $v0, 4($s1)
    *(uint32_t*)((v0) + 0x78) = 0;                              // 0x00547118: sw $zero, 0x78($v0)
    FPU_F2 = *(float*)((s4) + 0x4e4);  // Load float            // 0x0054711c: lwc1 $f2, 0x4e4($s4)
label_0x547120:
    FPU_F1 = *(float*)((s4) + 0x4e8);  // Load float            // 0x00547120: lwc1 $f1, 0x4e8($s4)
    FPU_F0 = *(float*)((s4) + 0x4ec);  // Load float            // 0x00547124: lwc1 $f0, 0x4ec($s4)
    *(float*)((s4) + 0x4f0) = FPU_F2;  // Store float           // 0x00547128: swc1 $f2, 0x4f0($s4)
    *(float*)((s4) + 0x4f4) = FPU_F1;  // Store float           // 0x0054712c: swc1 $f1, 0x4f4($s4)
    *(float*)((s4) + 0x4f8) = FPU_F0;  // Store float           // 0x00547130: swc1 $f0, 0x4f8($s4)
    a0 = s4;                                                    // 0x00547134: move $a0, $s4
label_0x547138:
    func_00547860();  // 547860                                 // 0x00547138: jal 0x547860
    a1 = s3;                                                    // 0x0054713c: move $a1, $s3
    func_00192b20();  // 192b20                                 // 0x00547140: jal 0x192b20
    a0 = s0;                                                    // 0x00547144: move $a0, $s0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x00547148: swc1 $f0, 4($s2)
    a0 = s0;                                                    // 0x0054714c: move $a0, $s0
    func_00192b40();  // 192b40                                 // 0x00547150: jal 0x192b40
    a1 = s2 + 8;                                                // 0x00547154: addiu $a1, $s2, 8
    *(uint8_t*)((s2) + 0xc) = v0;                               // 0x00547158: sb $v0, 0xc($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054715c: mtc1 $zero, $f0
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x00547160: lwc1 $f1, 8($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00547164: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x547174;                         // 0x00547168: bc1f 0x547174
    /* nop */                                                   // 0x0054716c: nop 
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00547170: swc1 $f0, 8($s2)
label_0x547174:
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x00547174: lwc1 $f0, 4($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00547178: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054717c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00547180: nop 
    if (v1 >= 0) goto label_0x547198;                           // 0x00547184: bgez $v1, 0x547198
    v0 = v1 & 1;                                                // 0x00547188: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x547198;                           // 0x0054718c: beqz $v0, 0x547198
    /* nop */                                                   // 0x00547190: nop 
    v0 = v0 + -2;                                               // 0x00547194: addiu $v0, $v0, -2
label_0x547198:
    if (v0 == 0) goto label_0x5471b8;                           // 0x00547198: beqz $v0, 0x5471b8
    /* nop */                                                   // 0x0054719c: nop 
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005471a0: lwc1 $f1, 4($s2)
    v0 = 0x3f80 << 16;                                          // 0x005471a4: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005471a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005471ac: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005471b0: sub.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x005471b4: swc1 $f0, 4($s2)
label_0x5471b8:
    v1 = *(int8_t*)((s2) + 0xc);                                // 0x005471b8: lb $v1, 0xc($s2)
    if (v1 >= 0) goto label_0x5471d0;                           // 0x005471bc: bgez $v1, 0x5471d0
    v0 = v1 & 1;                                                // 0x005471c0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5471d0;                           // 0x005471c4: beqz $v0, 0x5471d0
    /* nop */                                                   // 0x005471c8: nop 
    v0 = v0 + -2;                                               // 0x005471cc: addiu $v0, $v0, -2
label_0x5471d0:
    if (v0 == 0) goto label_0x547204;                           // 0x005471d0: beqz $v0, 0x547204
    /* nop */                                                   // 0x005471d4: nop 
    v1 = *(int8_t*)((s2) + 0xc);                                // 0x005471d8: lb $v1, 0xc($s2)
    v0 = 0x3f80 << 16;                                          // 0x005471dc: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005471e0: mtc1 $v0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005471e4: mtc1 $v1, $f1
    /* nop */                                                   // 0x005471e8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005471ec: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005471f0: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005471f4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005471f8: mfc1 $v0, $f0
    /* nop */                                                   // 0x005471fc: nop 
    *(uint8_t*)((s2) + 0xc) = v0;                               // 0x00547200: sb $v0, 0xc($s2)
label_0x547204:
    v0 = 0;                                                     // 0x00547204: move $v0, $zero
label_0x547208:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00547208: ld $ra, 0x60($sp)
label_0x54720c:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054720c: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00547210: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00547214: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00547218: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054721c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00547220: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00547224: lq $s0, 0x10($sp)
    return;                                                     // 0x00547228: jr $ra
    sp = sp + 0x70;                                             // 0x0054722c: addiu $sp, $sp, 0x70
}