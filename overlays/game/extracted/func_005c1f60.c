void func_005c1f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c1f60: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005c1f64: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c1f68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c1f6c: sq $s0, 0($sp)
    a1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c1f70: lw $a1, -0x6028($gp)
    a0 = *(int8_t*)((a1) + 1);                                  // 0x005c1f74: lb $a0, 1($a1)
    if (a0 == v1) goto label_0x5c212c;                          // 0x005c1f78: beq $a0, $v1, 0x5c212c
    v1 = 2;                                                     // 0x005c1f7c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c20b0;                          // 0x005c1f80: beq $a0, $v1, 0x5c20b0
    /* nop */                                                   // 0x005c1f84: nop 
    v1 = 1;                                                     // 0x005c1f88: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c1ff8;                          // 0x005c1f8c: beq $a0, $v1, 0x5c1ff8
    /* nop */                                                   // 0x005c1f90: nop 
    if (a0 == 0) goto label_0x5c1fa4;                           // 0x005c1f94: beqz $a0, 0x5c1fa4
    /* nop */                                                   // 0x005c1f98: nop 
    goto label_0x5c2344;                                        // 0x005c1f9c: b 0x5c2344
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c1fa0: ld $ra, 0x10($sp)
label_0x5c1fa4:
    v0 = *(uint8_t*)((a1) + 0x2f);                              // 0x005c1fa4: lbu $v0, 0x2f($a1)
    if (v0 != v1) goto label_0x5c1fdc;                          // 0x005c1fa8: bne $v0, $v1, 0x5c1fdc
    at = 0x49 << 16;                                            // 0x005c1fac: lui $at, 0x49
    v0 = g_004912db;  // Global at 0x004912db                   // 0x005c1fb0: lbu $v0, 0x12db($at)
    if (v0 != v1) goto label_0x5c1fcc;                          // 0x005c1fb4: bne $v0, $v1, 0x5c1fcc
    /* nop */                                                   // 0x005c1fb8: nop 
    func_006b49c0();  // 6b49c0                                 // 0x005c1fbc: jal 0x6b49c0
    /* nop */                                                   // 0x005c1fc0: nop 
    goto label_0x5c1fe8;                                        // 0x005c1fc4: b 0x5c1fe8
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c1fc8: lw $a0, -0x6028($gp)
label_0x5c1fcc:
    func_006b4a60();  // 6b4a60                                 // 0x005c1fcc: jal 0x6b4a60
    /* nop */                                                   // 0x005c1fd0: nop 
    goto label_0x5c1fe4;                                        // 0x005c1fd4: b 0x5c1fe4
    /* nop */                                                   // 0x005c1fd8: nop 
label_0x5c1fdc:
    func_006b49c0();  // 6b49c0                                 // 0x005c1fdc: jal 0x6b49c0
    /* nop */                                                   // 0x005c1fe0: nop 
label_0x5c1fe4:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c1fe4: lw $a0, -0x6028($gp)
label_0x5c1fe8:
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005c1fe8: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005c1fec: addiu $v1, $v1, 1
    goto label_0x5c2340;                                        // 0x005c1ff0: b 0x5c2340
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005c1ff4: sb $v1, 1($a0)
label_0x5c1ff8:
    v0 = *(uint8_t*)((a1) + 0x2f);                              // 0x005c1ff8: lbu $v0, 0x2f($a1)
    if (v0 != v1) goto label_0x5c202c;                          // 0x005c1ffc: bne $v0, $v1, 0x5c202c
    a0 = 0;                                                     // 0x005c2000: move $a0, $zero
    at = 0x49 << 16;                                            // 0x005c2004: lui $at, 0x49
    v0 = g_004912db;  // Global at 0x004912db                   // 0x005c2008: lbu $v0, 0x12db($at)
    if (v0 != v1) goto label_0x5c203c;                          // 0x005c200c: bne $v0, $v1, 0x5c203c
    a0 = 0;                                                     // 0x005c2010: move $a0, $zero
    func_001ae2f0();  // 1ae2f0                                 // 0x005c2014: jal 0x1ae2f0
    /* nop */                                                   // 0x005c2018: nop 
    if (v0 != 0) goto label_0x5c203c;                           // 0x005c201c: bnez $v0, 0x5c203c
    /* nop */                                                   // 0x005c2020: nop 
    goto label_0x5c2340;                                        // 0x005c2024: b 0x5c2340
    /* nop */                                                   // 0x005c2028: nop 
label_0x5c202c:
    func_001ae2f0();  // 1ae2f0                                 // 0x005c202c: jal 0x1ae2f0
    /* nop */                                                   // 0x005c2030: nop 
    if (v0 == 0) goto label_0x5c2340;                           // 0x005c2034: beqz $v0, 0x5c2340
    /* nop */                                                   // 0x005c2038: nop 
label_0x5c203c:
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c203c: lw $v1, -0x6028($gp)
    v0 = *(uint8_t*)((v1) + 0x2f);                              // 0x005c2040: lbu $v0, 0x2f($v1)
    if (v0 != 0) goto label_0x5c2074;                           // 0x005c2044: bnez $v0, 0x5c2074
    v0 = 3;                                                     // 0x005c2048: addiu $v0, $zero, 3
    a0 = 0;                                                     // 0x005c204c: move $a0, $zero
    func_001ae380();  // 1ae380                                 // 0x005c2050: jal 0x1ae380
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005c2054: sb $v0, 1($v1)
    a0 = 1;                                                     // 0x005c2058: addiu $a0, $zero, 1
    func_001badc0();  // 1badc0                                 // 0x005c205c: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005c2060: lui $a1, 0xff00
    func_001bb2c0();  // 1bb2c0                                 // 0x005c2064: jal 0x1bb2c0
    a0 = 0xff00 << 16;                                          // 0x005c2068: lui $a0, 0xff00
    goto label_0x5c2090;                                        // 0x005c206c: b 0x5c2090
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2070: lw $v1, -0x6028($gp)
label_0x5c2074:
    func_0034d220();  // 34d220                                 // 0x005c2074: jal 0x34d220
    /* nop */                                                   // 0x005c2078: nop 
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c207c: lw $a0, -0x6028($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005c2080: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005c2084: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005c2088: sb $v1, 1($a0)
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c208c: lw $v1, -0x6028($gp)
label_0x5c2090:
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x005c2090: sw $zero, 8($v1)
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2094: lw $v1, -0x6028($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x005c2098: sw $zero, 4($v1)
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c209c: lw $v1, -0x6028($gp)
    *(uint8_t*)((v1) + 0x24) = 0;                               // 0x005c20a0: sb $zero, 0x24($v1)
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c20a4: lw $v1, -0x6028($gp)
    goto label_0x5c2340;                                        // 0x005c20a8: b 0x5c2340
    *(uint8_t*)((v1) + 0x25) = 0;                               // 0x005c20ac: sb $zero, 0x25($v1)
label_0x5c20b0:
    func_0034d9d0();  // 34d9d0                                 // 0x005c20b0: jal 0x34d9d0
    /* nop */                                                   // 0x005c20b4: nop 
    v1 = 2;                                                     // 0x005c20b8: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5c2340;                          // 0x005c20bc: bne $v0, $v1, 0x5c2340
    /* nop */                                                   // 0x005c20c0: nop 
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c20c4: lw $a0, -0x6028($gp)
    at = 0x49 << 16;                                            // 0x005c20c8: lui $at, 0x49
    v0 = 1;                                                     // 0x005c20cc: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005c20d0: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005c20d4: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005c20d8: sb $v1, 1($a0)
    v1 = g_004912db;  // Global at 0x004912db                   // 0x005c20dc: lbu $v1, 0x12db($at)
    if (v1 != v0) goto label_0x5c20f0;                          // 0x005c20e0: bne $v1, $v0, 0x5c20f0
    /* nop */                                                   // 0x005c20e4: nop 
    func_001ae380();  // 1ae380                                 // 0x005c20e8: jal 0x1ae380
    a0 = 0;                                                     // 0x005c20ec: move $a0, $zero
label_0x5c20f0:
    at = 0x49 << 16;                                            // 0x005c20f0: lui $at, 0x49
    v0 = g_004912db;  // Global at 0x004912db                   // 0x005c20f4: lbu $v0, 0x12db($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005c20f8: slti $at, $v0, 2
    if (at != 0) goto label_0x5c2110;                           // 0x005c20fc: bnez $at, 0x5c2110
    a0 = 0xff00 << 16;                                          // 0x005c2100: lui $a0, 0xff00
    func_005c0800();  // 5c0800                                 // 0x005c2104: jal 0x5c0800
    /* nop */                                                   // 0x005c2108: nop 
    a0 = 0xff00 << 16;                                          // 0x005c210c: lui $a0, 0xff00
label_0x5c2110:
    func_001bb2c0();  // 1bb2c0                                 // 0x005c2110: jal 0x1bb2c0
    /* nop */                                                   // 0x005c2114: nop 
    a0 = 1;                                                     // 0x005c2118: addiu $a0, $zero, 1
    func_001badc0();  // 1badc0                                 // 0x005c211c: jal 0x1badc0
    a1 = 0xff00 << 16;                                          // 0x005c2120: lui $a1, 0xff00
    goto label_0x5c2340;                                        // 0x005c2124: b 0x5c2340
    /* nop */                                                   // 0x005c2128: nop 
label_0x5c212c:
    v0 = *(uint8_t*)((a1) + 0x2f);                              // 0x005c212c: lbu $v0, 0x2f($a1)
    if (v0 == 0) goto label_0x5c2150;                           // 0x005c2130: beqz $v0, 0x5c2150
    s0 = 0;                                                     // 0x005c2134: move $s0, $zero
    func_0034da30();  // 34da30                                 // 0x005c2138: jal 0x34da30
    /* nop */                                                   // 0x005c213c: nop 
    if (v0 != 0) goto label_0x5c2158;                           // 0x005c2140: bnez $v0, 0x5c2158
    /* nop */                                                   // 0x005c2144: nop 
    goto label_0x5c2158;                                        // 0x005c2148: b 0x5c2158
    s0 = 1;                                                     // 0x005c214c: addiu $s0, $zero, 1
label_0x5c2150:
    v0 = *(int32_t*)((a1) + 4);                                 // 0x005c2150: lw $v0, 4($a1)
    s0 = s0 | v0;                                               // 0x005c2154: or $s0, $s0, $v0
label_0x5c2158:
    func_005c5600();  // 5c5600                                 // 0x005c2158: jal 0x5c5600
    /* nop */                                                   // 0x005c215c: nop 
    func_005c5460();  // 5c5460                                 // 0x005c2160: jal 0x5c5460
    /* nop */                                                   // 0x005c2164: nop 
    if (v0 == 0) goto label_0x5c2200;                           // 0x005c2168: beqz $v0, 0x5c2200
    /* nop */                                                   // 0x005c216c: nop 
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2170: lw $v1, -0x6028($gp)
    at = 0x49 << 16;                                            // 0x005c2174: lui $at, 0x49
    v0 = *(int8_t*)(v1);                                        // 0x005c2178: lb $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x005c217c: addiu $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x005c2180: sb $v0, 0($v1)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2184: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005c2188: sb $zero, 1($v0)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c218c: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005c2190: sb $zero, 2($v0)
    func_001b4550();  // 1b4550                                 // 0x005c2194: jal 0x1b4550
    g_004912de = 0;  // Global at 0x004912de                    // 0x005c2198: sb $zero, 0x12de($at)
    func_001adb80();  // 1adb80                                 // 0x005c219c: jal 0x1adb80
    a0 = 0;                                                     // 0x005c21a0: move $a0, $zero
    func_001adb80();  // 1adb80                                 // 0x005c21a4: jal 0x1adb80
    a0 = 1;                                                     // 0x005c21a8: addiu $a0, $zero, 1
    func_001ac990();  // 1ac990                                 // 0x005c21ac: jal 0x1ac990
    /* nop */                                                   // 0x005c21b0: nop 
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c21b4: lw $v0, -0x6028($gp)
    v0 = *(uint8_t*)((v0) + 0x2f);                              // 0x005c21b8: lbu $v0, 0x2f($v0)
    if (v0 == 0) goto label_0x5c21dc;                           // 0x005c21bc: beqz $v0, 0x5c21dc
    /* nop */                                                   // 0x005c21c0: nop 
    func_0034d520();  // 34d520                                 // 0x005c21c4: jal 0x34d520
    /* nop */                                                   // 0x005c21c8: nop 
    func_0034d560();  // 34d560                                 // 0x005c21cc: jal 0x34d560
    /* nop */                                                   // 0x005c21d0: nop 
    func_005c0810();  // 5c0810                                 // 0x005c21d4: jal 0x5c0810
    /* nop */                                                   // 0x005c21d8: nop 
label_0x5c21dc:
    func_001afb50();  // 1afb50                                 // 0x005c21dc: jal 0x1afb50
    /* nop */                                                   // 0x005c21e0: nop 
    v1 = 1;                                                     // 0x005c21e4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c2340;                          // 0x005c21e8: bne $v0, $v1, 0x5c2340
    /* nop */                                                   // 0x005c21ec: nop 
    func_005c5670();  // 5c5670                                 // 0x005c21f0: jal 0x5c5670
    /* nop */                                                   // 0x005c21f4: nop 
    goto label_0x5c2340;                                        // 0x005c21f8: b 0x5c2340
    /* nop */                                                   // 0x005c21fc: nop 
label_0x5c2200:
    if (s0 == 0) goto label_0x5c2278;                           // 0x005c2200: beqz $s0, 0x5c2278
    /* nop */                                                   // 0x005c2204: nop 
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2208: lw $v0, -0x6028($gp)
    v0 = *(uint8_t*)((v0) + 0x2f);                              // 0x005c220c: lbu $v0, 0x2f($v0)
    if (v0 == 0) goto label_0x5c2228;                           // 0x005c2210: beqz $v0, 0x5c2228
    /* nop */                                                   // 0x005c2214: nop 
    func_0034d520();  // 34d520                                 // 0x005c2218: jal 0x34d520
    /* nop */                                                   // 0x005c221c: nop 
    func_005c0810();  // 5c0810                                 // 0x005c2220: jal 0x5c0810
    /* nop */                                                   // 0x005c2224: nop 
label_0x5c2228:
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2228: lw $v1, -0x6028($gp)
    a0 = 0;                                                     // 0x005c222c: move $a0, $zero
    at = 0x49 << 16;                                            // 0x005c2230: lui $at, 0x49
    v0 = *(int8_t*)(v1);                                        // 0x005c2234: lb $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x005c2238: addiu $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x005c223c: sb $v0, 0($v1)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2240: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005c2244: sb $zero, 1($v0)
    v0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2248: lw $v0, -0x6028($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005c224c: sb $zero, 2($v0)
    func_001adb80();  // 1adb80                                 // 0x005c2250: jal 0x1adb80
    g_004912de = 0;  // Global at 0x004912de                    // 0x005c2254: sb $zero, 0x12de($at)
    func_001adb80();  // 1adb80                                 // 0x005c2258: jal 0x1adb80
    a0 = 1;                                                     // 0x005c225c: addiu $a0, $zero, 1
    func_001ac990();  // 1ac990                                 // 0x005c2260: jal 0x1ac990
    /* nop */                                                   // 0x005c2264: nop 
    func_001b4550();  // 1b4550                                 // 0x005c2268: jal 0x1b4550
    /* nop */                                                   // 0x005c226c: nop 
    goto label_0x5c2340;                                        // 0x005c2270: b 0x5c2340
    /* nop */                                                   // 0x005c2274: nop 
label_0x5c2278:
    s0 = 0;                                                     // 0x005c2278: move $s0, $zero
label_0x5c227c:
    v0 = 0x72 << 16;                                            // 0x005c227c: lui $v0, 0x72
    v1 = s0 << 2;                                               // 0x005c2280: sll $v1, $s0, 2
    v0 = 0x0071ac20;  // v0 + -0x53e0                           // 0x005c2284: addiu $v0, $v0, -0x53e0
    v0 = v0 + v1;                                               // 0x005c2288: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c228c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005c2290: jalr $v0
    /* nop */                                                   // 0x005c2294: nop 
    s0 = s0 + 1;                                                // 0x005c2298: addiu $s0, $s0, 1
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x005c229c: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x5c227c;                           // 0x005c22a0: bnez $v0, 0x5c227c
    /* nop */                                                   // 0x005c22a4: nop 
    func_00596c40();  // 596c40                                 // 0x005c22a8: jal 0x596c40
    /* nop */                                                   // 0x005c22ac: nop 
    goto label_0x5c22c4;                                        // 0x005c22b0: b 0x5c22c4
    s0 = 0;                                                     // 0x005c22b4: move $s0, $zero
label_0x5c22b8:
    func_0068f4a0();  // 68f4a0                                 // 0x005c22b8: jal 0x68f4a0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c22bc: dsra32 $a0, $a0, 0x18
    s0 = s0 + 1;                                                // 0x005c22c0: addiu $s0, $s0, 1
label_0x5c22c4:
    at = 0x36 << 16;                                            // 0x005c22c4: lui $at, 0x36
    v0 = g_003617fc;  // Global at 0x003617fc                   // 0x005c22c8: lh $v0, 0x17fc($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005c22cc: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5c22b8;                           // 0x005c22d0: bnez $v0, 0x5c22b8
    a0 = (int64_t)s0 << 0x38;                                   // 0x005c22d4: dsll32 $a0, $s0, 0x18
    func_005970e0();  // 5970e0                                 // 0x005c22d8: jal 0x5970e0
    /* nop */                                                   // 0x005c22dc: nop 
    func_001bb350();  // 1bb350                                 // 0x005c22e0: jal 0x1bb350
    /* nop */                                                   // 0x005c22e4: nop 
    func_005c3cb0();  // 5c3cb0                                 // 0x005c22e8: jal 0x5c3cb0
    /* nop */                                                   // 0x005c22ec: nop 
    at = 0x31 << 16;                                            // 0x005c22f0: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c22f4: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5c2314;                           // 0x005c22f8: beqz $v1, 0x5c2314
    /* nop */                                                   // 0x005c22fc: nop 
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2300: lw $a0, -0x6028($gp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x005c2304: lw $v1, 8($a0)
    v1 = v1 + 2;                                                // 0x005c2308: addiu $v1, $v1, 2
    goto label_0x5c2324;                                        // 0x005c230c: b 0x5c2324
    *(uint32_t*)((a0) + 8) = v1;                                // 0x005c2310: sw $v1, 8($a0)
label_0x5c2314:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2314: lw $a0, -0x6028($gp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x005c2318: lw $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x005c231c: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 8) = v1;                                // 0x005c2320: sw $v1, 8($a0)
label_0x5c2324:
    a1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2324: lw $a1, -0x6028($gp)
    a0 = *(int32_t*)((a1) + 8);                                 // 0x005c2328: lw $a0, 8($a1)
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x005c232c: lw $v1, 0x10($a1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x005c2330: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x5c2340;                           // 0x005c2334: bnez $v1, 0x5c2340
    v1 = 1;                                                     // 0x005c2338: addiu $v1, $zero, 1
    *(uint32_t*)((a1) + 4) = v1;                                // 0x005c233c: sw $v1, 4($a1)
label_0x5c2340:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c2340: ld $ra, 0x10($sp)
label_0x5c2344:
    s0 = *(vec128_t*)(sp);                                      // 0x005c2344: lq $s0, 0($sp)
    return;                                                     // 0x005c2348: jr $ra
    sp = sp + 0x20;                                             // 0x005c234c: addiu $sp, $sp, 0x20
}