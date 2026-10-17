void func_005e1f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005e1f20: addiu $sp, $sp, -0x80
    v1 = 0x72 << 16;                                            // 0x005e1f24: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005e1f28: sd $ra, 0x30($sp)
    a3 = 0x72 << 16;                                            // 0x005e1f2c: lui $a3, 0x72
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005e1f30: sq $s1, 0x20($sp)
    v1 = 0x0071cbb0;  // v1 + -0x3450                           // 0x005e1f34: addiu $v1, $v1, -0x3450
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005e1f38: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005e1f3c: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005e1f40: swc1 $f20, 0($sp)
    t0 = sp + 0x70;                                             // 0x005e1f44: addiu $t0, $sp, 0x70
    a1 = g_0071cbb0;  // Global at 0x0071cbb0                   // 0x005e1f48: ld $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005e1f4c: lwc1 $f0, 8($v1)
    a3 = 0x0071cbc0;  // a3 + -0x3440                           // 0x005e1f50: addiu $a3, $a3, -0x3440
    a2 = sp + 0x60;                                             // 0x005e1f54: addiu $a2, $sp, 0x60
    a0 = sp + 0x50;                                             // 0x005e1f58: addiu $a0, $sp, 0x50
    *(uint64_t*)(t0) = a1;                                      // 0x005e1f5c: sd $a1, 0($t0)
    v1 = 0xc;                                                   // 0x005e1f60: addiu $v1, $zero, 0xc
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x005e1f64: swc1 $f0, 8($t0)
    a1 = g_0071cbc0;  // Global at 0x0071cbc0                   // 0x005e1f68: ld $a1, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x005e1f6c: lwc1 $f0, 8($a3)
    *(uint64_t*)(a2) = a1;                                      // 0x005e1f70: sd $a1, 0($a2)
    if (a0 == 0) goto label_0x5e1f98;                           // 0x005e1f74: beqz $a0, 0x5e1f98
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005e1f78: swc1 $f0, 8($a2)
label_0x5e1f7c:
    *(uint8_t*)(a0) = 0;                                        // 0x005e1f7c: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005e1f80: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005e1f84: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005e1f88: nop 
    /* nop */                                                   // 0x005e1f8c: nop 
    if (v1 != 0) goto label_0x5e1f7c;                           // 0x005e1f90: bnez $v1, 0x5e1f7c
    /* nop */                                                   // 0x005e1f94: nop 
label_0x5e1f98:
    a1 = 0x72 << 16;                                            // 0x005e1f98: lui $a1, 0x72
    a0 = sp + 0x40;                                             // 0x005e1f9c: addiu $a0, $sp, 0x40
    a1 = 0x0071cbd0;  // a1 + -0x3430                           // 0x005e1fa0: addiu $a1, $a1, -0x3430
    v1 = g_0071cbd0;  // Global at 0x0071cbd0                   // 0x005e1fa4: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005e1fa8: lwc1 $f0, 8($a1)
    *(uint64_t*)(a0) = v1;                                      // 0x005e1fac: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005e1fb0: swc1 $f0, 8($a0)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x005e1fb4: lw $v1, 0x24($s1)
    if (v1 == 0) goto label_0x5e2308;                           // 0x005e1fb8: beqz $v1, 0x5e2308
    /* nop */                                                   // 0x005e1fbc: nop 
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x005e1fc0: lbu $a1, 0xa($s1)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005e1fc4: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5e2308;                           // 0x005e1fc8: beqz $at, 0x5e2308
    a0 = 0x75 << 16;                                            // 0x005e1fcc: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x005e1fd0: sll $v1, $a1, 2
    a0 = 0x007528b0;  // a0 + 0x28b0                            // 0x005e1fd4: addiu $a0, $a0, 0x28b0
    v1 = v1 + a0;                                               // 0x005e1fd8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005e1fdc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005e1fe0: jr $v1
    /* nop */                                                   // 0x005e1fe4: nop 
    v0 = a1 + 1;                                                // 0x005e1fe8: addiu $v0, $a1, 1
    a0 = s1;                                                    // 0x005e1fec: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e1ff0: sb $v0, 0xa($s1)
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1ff4: jal 0x5e3fc0
    a1 = 5;                                                     // 0x005e1ff8: addiu $a1, $zero, 5
    goto label_0x5e230c;                                        // 0x005e1ffc: b 0x5e230c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005e2000: ld $ra, 0x30($sp)
    v0 = 0x3f80 << 16;                                          // 0x005e2004: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e2008: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e200c: jal 0x55eb00
    a0 = s1;                                                    // 0x005e2010: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e2014: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2018: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e2308;                           // 0x005e201c: blez $v1, 0x5e2308
    /* nop */                                                   // 0x005e2020: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005e2024: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005e2028: addiu $v1, $v1, 1
    goto label_0x5e2308;                                        // 0x005e202c: b 0x5e2308
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e2030: sb $v1, 0xa($s1)
    v0 = a1 + 1;                                                // 0x005e2034: addiu $v0, $a1, 1
    v1 = 1;                                                     // 0x005e2038: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e203c: sb $v0, 0xa($s1)
    v0 = 0x40e0 << 16;                                          // 0x005e2040: lui $v0, 0x40e0
    *(uint8_t*)((s1) + 0xbbd) = v1;                             // 0x005e2044: sb $v1, 0xbbd($s1)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005e2048: mtc1 $v0, $f13
    *(uint16_t*)((s1) + 0x12) = 0;                              // 0x005e204c: sh $zero, 0x12($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x005e2050: lbu $v0, 0xb($s1)
    v0 = v0 << 2;                                               // 0x005e2054: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005e2058: addu $v0, $v0, $sp
    FPU_F12 = *(float*)((v0) + 0x60);  // Load float            // 0x005e205c: lwc1 $f12, 0x60($v0)
    func_005e4170();  // 5e4170                                 // 0x005e2060: jal 0x5e4170
    a0 = s1;                                                    // 0x005e2064: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005e2068: lbu $v1, 0xb($s1)
    FPU_F20 = FPU_F0;                                           // 0x005e206c: mov.s $f20, $f0
    v0 = 0x4780 << 16;                                          // 0x005e2070: lui $v0, 0x4780
    s0 = sp + 0x58;                                             // 0x005e2074: addiu $s0, $sp, 0x58
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e2078: mtc1 $v0, $f0
    a0 = sp + 0x50;                                             // 0x005e207c: addiu $a0, $sp, 0x50
    v0 = v1 << 2;                                               // 0x005e2080: sll $v0, $v1, 2
    v0 = v0 + sp;                                               // 0x005e2084: addu $v0, $v0, $sp
    FPU_F1 = *(float*)((v0) + 0x70);  // Load float             // 0x005e2088: lwc1 $f1, 0x70($v0)
    FPU_F1 = FPU_F1 / FPU_F20;                                  // 0x005e208c: div.s $f1, $f1, $f20
    *(float*)(s0) = FPU_F1;  // Store float                     // 0x005e2090: swc1 $f1, 0($s0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005e2094: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e2098: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e209c: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e20a0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e20a4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e20a8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e20ac: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e20b0: nop 
    /* nop */                                                   // 0x005e20b4: nop 
    func_00191970();  // 191970                                 // 0x005e20b8: jal 0x191970
    /* nop */                                                   // 0x005e20bc: nop 
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x005e20c0: lwc1 $f0, 0x50($sp)
    v0 = 0x41e0 << 16;                                          // 0x005e20c4: lui $v0, 0x41e0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e20c8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e20cc: nop 
    *(float*)((s1) + 0xd18) = FPU_F0;  // Store float           // 0x005e20d0: swc1 $f0, 0xd18($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005e20d4: lwc1 $f0, 0($s0)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x005e20d8: swc1 $f0, 0xd20($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e20dc: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5e20f4;                            // 0x005e20e0: bltz $v0, 0x5e20f4
    v1 = (unsigned)v0 >> 1;                                     // 0x005e20e4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e20e8: mtc1 $v0, $f0
    goto label_0x5e210c;                                        // 0x005e20ec: b 0x5e210c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e20f0: cvt.s.w $f0, $f0
label_0x5e20f4:
    v0 = v0 & 1;                                                // 0x005e20f4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005e20f8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e20fc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e2100: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e2104: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005e2108: add.s $f0, $f0, $f0
label_0x5e210c:
    /* nop */                                                   // 0x005e210c: nop 
    /* nop */                                                   // 0x005e2110: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005e2114: div.s $f0, $f1, $f0
    a0 = s1;                                                    // 0x005e2118: move $a0, $s1
    a1 = 6;                                                     // 0x005e211c: addiu $a1, $zero, 6
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x005e2120: div.s $f0, $f0, $f20
    /* nop */                                                   // 0x005e2124: nop 
    /* nop */                                                   // 0x005e2128: nop 
    func_005e3fc0();  // 5e3fc0                                 // 0x005e212c: jal 0x5e3fc0
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x005e2130: swc1 $f0, 0xc5c($s1)
    v1 = *(uint16_t*)((s1) + 0x92);                             // 0x005e2134: lhu $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005e2138: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e213c: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x40;                                             // 0x005e2140: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e2144: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005e2148: mtc1 $v1, $f2
    /* nop */                                                   // 0x005e214c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e2150: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e2154: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e2158: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e215c: nop 
    /* nop */                                                   // 0x005e2160: nop 
    func_00191970();  // 191970                                 // 0x005e2164: jal 0x191970
    /* nop */                                                   // 0x005e2168: nop 
    a0 = s1 + 0x38;                                             // 0x005e216c: addiu $a0, $s1, 0x38
    a2 = sp + 0x40;                                             // 0x005e2170: addiu $a2, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x005e2174: jal 0x3434f0
    a1 = a0;                                                    // 0x005e2178: move $a1, $a0
    goto label_0x5e2308;                                        // 0x005e217c: b 0x5e2308
    /* nop */                                                   // 0x005e2180: nop 
    v0 = 1;                                                     // 0x005e2184: addiu $v0, $zero, 1
    a0 = s1 + 0x38;                                             // 0x005e2188: addiu $a0, $s1, 0x38
    *(uint8_t*)((s1) + 0xbbd) = v0;                             // 0x005e218c: sb $v0, 0xbbd($s1)
    a1 = a0;                                                    // 0x005e2190: move $a1, $a0
    func_003434f0();  // 3434f0                                 // 0x005e2194: jal 0x3434f0
    a2 = s1 + 0xd18;                                            // 0x005e2198: addiu $a2, $s1, 0xd18
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x005e219c: lwc1 $f1, 0xd0($s1)
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x005e21a0: lwc1 $f0, 0xd1c($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005e21a4: sub.s $f0, $f0, $f1
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x005e21a8: swc1 $f0, 0xd1c($s1)
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x005e21ac: lwc1 $f12, 0xc5c($s1)
    FPU_F20 = *(float*)((s1) + 0x170);  // Load float           // 0x005e21b0: lwc1 $f20, 0x170($s1)
    func_0055eb00();  // 55eb00                                 // 0x005e21b4: jal 0x55eb00
    a0 = s1;                                                    // 0x005e21b8: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e21bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e21c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e21dc;                           // 0x005e21c4: blez $v1, 0x5e21dc
    /* nop */                                                   // 0x005e21c8: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005e21cc: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005e21d0: addiu $v1, $v1, 1
    goto label_0x5e2308;                                        // 0x005e21d4: b 0x5e2308
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e21d8: sb $v1, 0xa($s1)
label_0x5e21dc:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005e21dc: lwc1 $f1, 0x1e4($s1)
    v1 = 0x4160 << 16;                                          // 0x005e21e0: lui $v1, 0x4160
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e21e4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e21e8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e21ec: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e2308;                          // 0x005e21f0: bc1t 0x5e2308
    /* nop */                                                   // 0x005e21f4: nop 
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x005e21f8: lh $v0, 0x12($s1)
    if (v0 != 0) goto label_0x5e222c;                           // 0x005e21fc: bnez $v0, 0x5e222c
    a0 = s1;                                                    // 0x005e2200: move $a0, $s1
    a2 = 1;                                                     // 0x005e2204: addiu $a2, $zero, 1
    a0 = s1;                                                    // 0x005e2208: move $a0, $s1
    *(uint16_t*)((s1) + 0x12) = a2;                             // 0x005e220c: sh $a2, 0x12($s1)
    a1 = 0x15;                                                  // 0x005e2210: addiu $a1, $zero, 0x15
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e2214: lbu $v0, 0x115($s1)
    v0 = v0 & 0xfe;                                             // 0x005e2218: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x005e221c: jal 0x5abda0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e2220: sb $v0, 0x115($s1)
    goto label_0x5e2308;                                        // 0x005e2224: b 0x5e2308
    /* nop */                                                   // 0x005e2228: nop 
label_0x5e222c:
    func_0057caf0();  // 57caf0                                 // 0x005e222c: jal 0x57caf0
    /* nop */                                                   // 0x005e2230: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e2234: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2238: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5e2284;                           // 0x005e223c: beqz $v1, 0x5e2284
    v1 = 0x41c8 << 16;                                          // 0x005e2240: lui $v1, 0x41c8
    func_005e42d0();  // 5e42d0                                 // 0x005e2244: jal 0x5e42d0
    a0 = s1;                                                    // 0x005e2248: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e224c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2250: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5e2280;                           // 0x005e2254: beqz $v1, 0x5e2280
    /* nop */                                                   // 0x005e2258: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e225c: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005e2260: move $a0, $s1
    a1 = 2;                                                     // 0x005e2264: addiu $a1, $zero, 2
    a2 = 1;                                                     // 0x005e2268: addiu $a2, $zero, 1
    v0 = v0 | 1;                                                // 0x005e226c: ori $v0, $v0, 1
    func_005e3b10();  // 5e3b10                                 // 0x005e2270: jal 0x5e3b10
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e2274: sb $v0, 0x115($s1)
    goto label_0x5e2308;                                        // 0x005e2278: b 0x5e2308
    /* nop */                                                   // 0x005e227c: nop 
label_0x5e2280:
    v1 = 0x41c8 << 16;                                          // 0x005e2280: lui $v1, 0x41c8
label_0x5e2284:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005e2284: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005e2288: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F20;                                  // 0x005e228c: add.s $f1, $f1, $f20
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e2290: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e2308;                          // 0x005e2294: bc1t 0x5e2308
    /* nop */                                                   // 0x005e2298: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005e229c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005e22a0: addiu $v1, $v1, 1
    goto label_0x5e2308;                                        // 0x005e22a4: b 0x5e2308
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005e22a8: sb $v1, 0xa($s1)
    v0 = a1 + 1;                                                // 0x005e22ac: addiu $v0, $a1, 1
    a0 = s1;                                                    // 0x005e22b0: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e22b4: sb $v0, 0xa($s1)
    a1 = 7;                                                     // 0x005e22b8: addiu $a1, $zero, 7
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x005e22bc: lwc1 $f0, 0x170($s1)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005e22c0: swc1 $f0, 0x3c($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e22c4: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x005e22c8: ori $v0, $v0, 1
    func_005e3fc0();  // 5e3fc0                                 // 0x005e22cc: jal 0x5e3fc0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e22d0: sb $v0, 0x115($s1)
    goto label_0x5e2308;                                        // 0x005e22d4: b 0x5e2308
    /* nop */                                                   // 0x005e22d8: nop 
    v0 = 0x3f80 << 16;                                          // 0x005e22dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e22e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e22e4: jal 0x55eb00
    a0 = s1;                                                    // 0x005e22e8: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e22ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e22f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e2308;                           // 0x005e22f4: blez $v1, 0x5e2308
    a0 = s1;                                                    // 0x005e22f8: move $a0, $s1
    a1 = 1;                                                     // 0x005e22fc: addiu $a1, $zero, 1
    func_005e3b10();  // 5e3b10                                 // 0x005e2300: jal 0x5e3b10
    a2 = 4;                                                     // 0x005e2304: addiu $a2, $zero, 4
label_0x5e2308:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005e2308: ld $ra, 0x30($sp)
label_0x5e230c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005e230c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005e2310: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005e2314: lq $s0, 0x10($sp)
    return;                                                     // 0x005e2318: jr $ra
    sp = sp + 0x80;                                             // 0x005e231c: addiu $sp, $sp, 0x80
}