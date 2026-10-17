void func_005a1ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005a1ed0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005a1ed4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005a1ed8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a1edc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a1ee0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a1ee4: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005a1ee8: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a1eec: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005a1ef0: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a1ef4: sq $s1, 0x10($sp)
    a0 = s3;                                                    // 0x005a1ef8: move $a0, $s3
    func_0010ae00();  // 10ae00                                 // 0x005a1efc: jal 0x10ae00
    *(vec128_t*)(sp) = s0;                                      // 0x005a1f00: sq $s0, 0($sp)
    s1 = v0;                                                    // 0x005a1f04: move $s1, $v0
    if (s1 != 0) goto label_0x5a1f18;                           // 0x005a1f08: bnez $s1, 0x5a1f18
    t0 = sp + 0x88;                                             // 0x005a1f0c: addiu $t0, $sp, 0x88
    goto label_0x5a21a4;                                        // 0x005a1f10: b 0x5a21a4
    v0 = 0;                                                     // 0x005a1f14: move $v0, $zero
label_0x5a1f18:
    goto label_0x5a1fa0;                                        // 0x005a1f18: b 0x5a1fa0
    a3 = s3;                                                    // 0x005a1f1c: move $a3, $s3
label_0x5a1f20:
    a0 = *(uint8_t*)(a3);                                       // 0x005a1f20: lbu $a0, 0($a3)
    a2 = 1;                                                     // 0x005a1f24: addiu $a2, $zero, 1
    v0 = (a0 < 0x80) ? 1 : 0;                                   // 0x005a1f28: slti $v0, $a0, 0x80
    if (v0 != 0) goto label_0x5a1f44;                           // 0x005a1f2c: bnez $v0, 0x5a1f44
    a1 = 0;                                                     // 0x005a1f30: move $a1, $zero
    at = (a0 < 0xa0) ? 1 : 0;                                   // 0x005a1f34: slti $at, $a0, 0xa0
    if (at == 0) goto label_0x5a1f44;                           // 0x005a1f38: beqz $at, 0x5a1f44
    /* nop */                                                   // 0x005a1f3c: nop 
    a1 = a2;                                                    // 0x005a1f40: move $a1, $a2
label_0x5a1f44:
    if (a1 != 0) goto label_0x5a1f68;                           // 0x005a1f44: bnez $a1, 0x5a1f68
    v0 = (a0 < 0xe0) ? 1 : 0;                                   // 0x005a1f48: slti $v0, $a0, 0xe0
    v0 = v0 ^ 1;                                                // 0x005a1f4c: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5a1f5c;                           // 0x005a1f50: beqz $v0, 0x5a1f5c
    /* nop */                                                   // 0x005a1f54: nop 
    v0 = (a0 < 0x100) ? 1 : 0;                                  // 0x005a1f58: slti $v0, $a0, 0x100
label_0x5a1f5c:
    if (v0 != 0) goto label_0x5a1f68;                           // 0x005a1f5c: bnez $v0, 0x5a1f68
    /* nop */                                                   // 0x005a1f60: nop 
    a2 = 0;                                                     // 0x005a1f64: move $a2, $zero
label_0x5a1f68:
    if (a2 == 0) goto label_0x5a1f78;                           // 0x005a1f68: beqz $a2, 0x5a1f78
    v0 = 0;                                                     // 0x005a1f6c: move $v0, $zero
    goto label_0x5a21a8;                                        // 0x005a1f70: b 0x5a21a8
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005a1f74: ld $ra, 0x70($sp)
label_0x5a1f78:
    *(uint8_t*)(t0) = v1;                                       // 0x005a1f78: sb $v1, 0($t0)
    v1 = *(int8_t*)(t0);                                        // 0x005a1f7c: lb $v1, 0($t0)
    v0 = (v1 < 0x41) ? 1 : 0;                                   // 0x005a1f80: slti $v0, $v1, 0x41
    if (v0 != 0) goto label_0x5a1f98;                           // 0x005a1f84: bnez $v0, 0x5a1f98
    at = (v1 < 0x5b) ? 1 : 0;                                   // 0x005a1f88: slti $at, $v1, 0x5b
    if (at == 0) goto label_0x5a1f98;                           // 0x005a1f8c: beqz $at, 0x5a1f98
    v0 = v1 + 0x20;                                             // 0x005a1f90: addiu $v0, $v1, 0x20
    *(uint8_t*)(t0) = v0;                                       // 0x005a1f94: sb $v0, 0($t0)
label_0x5a1f98:
    t0 = t0 + 1;                                                // 0x005a1f98: addiu $t0, $t0, 1
    a3 = a3 + 2;                                                // 0x005a1f9c: addiu $a3, $a3, 2
label_0x5a1fa0:
    v1 = *(int8_t*)(a3);                                        // 0x005a1fa0: lb $v1, 0($a3)
    if (v1 != 0) goto label_0x5a1f20;                           // 0x005a1fa4: bnez $v1, 0x5a1f20
    /* nop */                                                   // 0x005a1fa8: nop 
    *(uint8_t*)(t0) = 0;                                        // 0x005a1fac: sb $zero, 0($t0)
    func_0010ae00();  // 10ae00                                 // 0x005a1fb0: jal 0x10ae00
    a0 = sp + 0x88;                                             // 0x005a1fb4: addiu $a0, $sp, 0x88
    s0 = v0;                                                    // 0x005a1fb8: move $s0, $v0
    goto label_0x5a2194;                                        // 0x005a1fbc: b 0x5a2194
    s2 = 0;                                                     // 0x005a1fc0: move $s2, $zero
label_0x5a1fc4:
    s5 = s2 << 4;                                               // 0x005a1fc4: sll $s5, $s2, 4
    v0 = v0 + 0x6f90;                                           // 0x005a1fc8: addiu $v0, $v0, 0x6f90
    v0 = v0 + s5;                                               // 0x005a1fcc: addu $v0, $v0, $s5
    s6 = *(int32_t*)(v0);                                       // 0x005a1fd0: lw $s6, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x005a1fd4: jal 0x10ae00
    a0 = s6;                                                    // 0x005a1fd8: move $a0, $s6
    if (v0 != s0) goto label_0x5a2190;                          // 0x005a1fdc: bne $v0, $s0, 0x5a2190
    a1 = s6;                                                    // 0x005a1fe0: move $a1, $s6
    a0 = sp + 0x88;                                             // 0x005a1fe4: addiu $a0, $sp, 0x88
    func_0010b0e8();  // 10b0e8                                 // 0x005a1fe8: jal 0x10b0e8
    a2 = s0;                                                    // 0x005a1fec: move $a2, $s0
    if (v0 != 0) goto label_0x5a2190;                           // 0x005a1ff0: bnez $v0, 0x5a2190
    /* nop */                                                   // 0x005a1ff4: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1ff8: lw $a0, -0x5ddc($gp)
    v0 = 0x5e << 16;                                            // 0x005a1ffc: lui $v0, 0x5e
    v0 = 0x005e6f94;  // v0 + 0x6f94                            // 0x005a2000: addiu $v0, $v0, 0x6f94
    v1 = v0 + s5;                                               // 0x005a2004: addu $v1, $v0, $s5
    v0 = s4 << 2;                                               // 0x005a2008: sll $v0, $s4, 2
    v0 = v0 + v1;                                               // 0x005a200c: addu $v0, $v0, $v1
    v1 = *(uint16_t*)((a0) + 0x30);                             // 0x005a2010: lhu $v1, 0x30($a0)
    v1 = v1 - s1;                                               // 0x005a2014: subu $v1, $v1, $s1
    v1 = v1 + a0;                                               // 0x005a2018: addu $v1, $v1, $a0
    *(uint8_t*)((v1) + 0x160) = 0;                              // 0x005a201c: sb $zero, 0x160($v1)
    s0 = *(int32_t*)(v0);                                       // 0x005a2020: lw $s0, 0($v0)
    goto label_0x5a203c;                                        // 0x005a2024: b 0x5a203c
    a1 = 0x7f;                                                  // 0x005a2028: addiu $a1, $zero, 0x7f
label_0x5a202c:
    v1 = v1 + a1;                                               // 0x005a202c: addu $v1, $v1, $a1
    v0 = *(uint8_t*)((v1) + 0x15f);                             // 0x005a2030: lbu $v0, 0x15f($v1)
    a1 = a1 + -1;                                               // 0x005a2034: addiu $a1, $a1, -1
    *(uint8_t*)((v1) + 0x160) = v0;                             // 0x005a2038: sb $v0, 0x160($v1)
label_0x5a203c:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a203c: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a2040: lhu $v0, 0x30($v1)
    at = (v0 < a1) ? 1 : 0;                                     // 0x005a2044: slt $at, $v0, $a1
    if (at != 0) goto label_0x5a202c;                           // 0x005a2048: bnez $at, 0x5a202c
    a0 = v1 + 0x160;                                            // 0x005a204c: addiu $a0, $v1, 0x160
    func_0010a860();  // 10a860                                 // 0x005a2050: jal 0x10a860
    a1 = s0;                                                    // 0x005a2054: move $a1, $s0
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2058: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a205c: lhu $v0, 0x30($v1)
    a0 = v1 + 0x160;                                            // 0x005a2060: addiu $a0, $v1, 0x160
    v0 = v0 + 1;                                                // 0x005a2064: addiu $v0, $v0, 1
    v0 = v1 + v0;                                               // 0x005a2068: addu $v0, $v1, $v0
    func_0010a860();  // 10a860                                 // 0x005a206c: jal 0x10a860
    a1 = v0 + 0x160;                                            // 0x005a2070: addiu $a1, $v0, 0x160
    a0 = s3;                                                    // 0x005a2074: move $a0, $s3
    a1 = s3 + -2;                                               // 0x005a2078: addiu $a1, $s3, -2
    func_0010b0e8();  // 10b0e8                                 // 0x005a207c: jal 0x10b0e8
    a2 = 2;                                                     // 0x005a2080: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x5a216c;                           // 0x005a2084: bnez $v0, 0x5a216c
    a0 = s0;                                                    // 0x005a2088: move $a0, $s0
    a2 = 2;                                                     // 0x005a208c: addiu $a2, $zero, 2
    if (s4 == a2) goto label_0x5a2108;                          // 0x005a2090: beq $s4, $a2, 0x5a2108
    v0 = 1;                                                     // 0x005a2094: addiu $v0, $zero, 1
    if (s4 == v0) goto label_0x5a20dc;                          // 0x005a2098: beq $s4, $v0, 0x5a20dc
    /* nop */                                                   // 0x005a209c: nop 
    if (s4 == 0) goto label_0x5a20b0;                           // 0x005a20a0: beqz $s4, 0x5a20b0
    /* nop */                                                   // 0x005a20a4: nop 
    goto label_0x5a2168;                                        // 0x005a20a8: b 0x5a2168
    /* nop */                                                   // 0x005a20ac: nop 
label_0x5a20b0:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a20b0: lw $v1, -0x5ddc($gp)
    a1 = 0x5f << 16;                                            // 0x005a20b4: lui $a1, 0x5f
    a1 = 0x005f76a0;  // a1 + 0x76a0                            // 0x005a20b8: addiu $a1, $a1, 0x76a0
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a20bc: lhu $v0, 0x30($v1)
    v0 = v0 - s1;                                               // 0x005a20c0: subu $v0, $v0, $s1
    v0 = v0 + -2;                                               // 0x005a20c4: addiu $v0, $v0, -2
    v0 = v1 + v0;                                               // 0x005a20c8: addu $v0, $v1, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005a20cc: jal 0x10b2a0
    a0 = v0 + 0x160;                                            // 0x005a20d0: addiu $a0, $v0, 0x160
    goto label_0x5a2168;                                        // 0x005a20d4: b 0x5a2168
    /* nop */                                                   // 0x005a20d8: nop 
label_0x5a20dc:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a20dc: lw $v1, -0x5ddc($gp)
    a1 = 0x5f << 16;                                            // 0x005a20e0: lui $a1, 0x5f
    a1 = 0x005f76a8;  // a1 + 0x76a8                            // 0x005a20e4: addiu $a1, $a1, 0x76a8
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a20e8: lhu $v0, 0x30($v1)
    v0 = v0 - s1;                                               // 0x005a20ec: subu $v0, $v0, $s1
    v0 = v0 + -2;                                               // 0x005a20f0: addiu $v0, $v0, -2
    v0 = v1 + v0;                                               // 0x005a20f4: addu $v0, $v1, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005a20f8: jal 0x10b2a0
    a0 = v0 + 0x160;                                            // 0x005a20fc: addiu $a0, $v0, 0x160
    goto label_0x5a2168;                                        // 0x005a2100: b 0x5a2168
    /* nop */                                                   // 0x005a2104: nop 
label_0x5a2108:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2108: lw $v1, -0x5ddc($gp)
    a1 = 0x5f << 16;                                            // 0x005a210c: lui $a1, 0x5f
    a1 = 0x005f76b0;  // a1 + 0x76b0                            // 0x005a2110: addiu $a1, $a1, 0x76b0
    a2 = 1;                                                     // 0x005a2114: addiu $a2, $zero, 1
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a2118: lhu $v0, 0x30($v1)
    v0 = v0 - s1;                                               // 0x005a211c: subu $v0, $v0, $s1
    v0 = v0 + -2;                                               // 0x005a2120: addiu $v0, $v0, -2
    v0 = v1 + v0;                                               // 0x005a2124: addu $v0, $v1, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005a2128: jal 0x10b2a0
    a0 = v0 + 0x160;                                            // 0x005a212c: addiu $a0, $v0, 0x160
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2130: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x005a2134: lhu $v0, 0x30($v1)
    v0 = v0 - s1;                                               // 0x005a2138: subu $v0, $v0, $s1
    v0 = v0 + v1;                                               // 0x005a213c: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0x15f) = 0;                              // 0x005a2140: sb $zero, 0x15f($v0)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2144: lw $a0, -0x5ddc($gp)
    v0 = *(uint16_t*)((a0) + 0x30);                             // 0x005a2148: lhu $v0, 0x30($a0)
    v0 = v0 - s1;                                               // 0x005a214c: subu $v0, $v0, $s1
    v1 = v0 + -1;                                               // 0x005a2150: addiu $v1, $v0, -1
    v0 = a0 + v0;                                               // 0x005a2154: addu $v0, $a0, $v0
    v1 = a0 + v1;                                               // 0x005a2158: addu $v1, $a0, $v1
    a1 = v0 + 0x160;                                            // 0x005a215c: addiu $a1, $v0, 0x160
    func_0010a860();  // 10a860                                 // 0x005a2160: jal 0x10a860
    a0 = v1 + 0x160;                                            // 0x005a2164: addiu $a0, $v1, 0x160
label_0x5a2168:
    a0 = s0;                                                    // 0x005a2168: move $a0, $s0
label_0x5a216c:
    func_0010ae00();  // 10ae00                                 // 0x005a216c: jal 0x10ae00
    /* nop */                                                   // 0x005a2170: nop 
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2174: lw $a1, -0x5ddc($gp)
    v1 = s1 - v0;                                               // 0x005a2178: subu $v1, $s1, $v0
    v0 = 1;                                                     // 0x005a217c: addiu $v0, $zero, 1
    a0 = *(uint16_t*)((a1) + 0x30);                             // 0x005a2180: lhu $a0, 0x30($a1)
    v1 = a0 - v1;                                               // 0x005a2184: subu $v1, $a0, $v1
    goto label_0x5a21a4;                                        // 0x005a2188: b 0x5a21a4
    *(uint16_t*)((a1) + 0x30) = v1;                             // 0x005a218c: sh $v1, 0x30($a1)
label_0x5a2190:
    s2 = s2 + 1;                                                // 0x005a2190: addiu $s2, $s2, 1
label_0x5a2194:
    v0 = (s2 < 0xf0) ? 1 : 0;                                   // 0x005a2194: slti $v0, $s2, 0xf0
    if (v0 != 0) goto label_0x5a1fc4;                           // 0x005a2198: bnez $v0, 0x5a1fc4
    v0 = 0x5e << 16;                                            // 0x005a219c: lui $v0, 0x5e
    v0 = 0;                                                     // 0x005a21a0: move $v0, $zero
label_0x5a21a4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005a21a4: ld $ra, 0x70($sp)
label_0x5a21a8:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005a21a8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a21ac: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a21b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a21b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a21b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a21bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a21c0: lq $s0, 0($sp)
    return;                                                     // 0x005a21c4: jr $ra
    sp = sp + 0x90;                                             // 0x005a21c8: addiu $sp, $sp, 0x90
}