void func_005b1e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005b1e90: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b1e94: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b1e98: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b1e9c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005b1ea0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b1ea4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b1ea8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b1eac: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0x8f8);                              // 0x005b1eb0: lb $v0, 0x8f8($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005b1eb4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5b2450;                           // 0x005b1eb8: beqz $at, 0x5b2450
    s1 = s4 + 0x8f8;                                            // 0x005b1ebc: addiu $s1, $s4, 0x8f8
    v1 = 0x60 << 16;                                            // 0x005b1ec0: lui $v1, 0x60
    v0 = v0 << 2;                                               // 0x005b1ec4: sll $v0, $v0, 2
    v1 = 0x005f9190;  // v1 + -0x6e70                           // 0x005b1ec8: addiu $v1, $v1, -0x6e70
    v0 = v0 + v1;                                               // 0x005b1ecc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b1ed0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005b1ed4: jr $v0
    /* nop */                                                   // 0x005b1ed8: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b1edc: lb $v1, 1($s1)
    v0 = 1;                                                     // 0x005b1ee0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b1f14;                          // 0x005b1ee4: beq $v1, $v0, 0x5b1f14
    /* nop */                                                   // 0x005b1ee8: nop 
    if (v1 == 0) goto label_0x5b1efc;                           // 0x005b1eec: beqz $v1, 0x5b1efc
    v0 = v1 + 1;                                                // 0x005b1ef0: addiu $v0, $v1, 1
    goto label_0x5b2454;                                        // 0x005b1ef4: b 0x5b2454
    v0 = -1;                                                    // 0x005b1ef8: addiu $v0, $zero, -1
label_0x5b1efc:
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005b1efc: sb $v0, 1($s1)
    *(uint8_t*)((s1) + 7) = 0;                                  // 0x005b1f00: sb $zero, 7($s1)
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x005b1f04: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005b1f08: sb $zero, 9($s1)
    goto label_0x5b2450;                                        // 0x005b1f0c: b 0x5b2450
    *(uint8_t*)((s1) + 0xc) = 0;                                // 0x005b1f10: sb $zero, 0xc($s1)
label_0x5b1f14:
    v0 = *(int8_t*)((s1) + 5);                                  // 0x005b1f14: lb $v0, 5($s1)
    if (v0 == 0) goto label_0x5b2044;                           // 0x005b1f18: beqz $v0, 0x5b2044
    a0 = 0x10;                                                  // 0x005b1f1c: addiu $a0, $zero, 0x10
    a2 = v0 & 0xff;                                             // 0x005b1f20: andi $a2, $v0, 0xff
    a0 = s1 + 8;                                                // 0x005b1f24: addiu $a0, $s1, 8
    a1 = s1 + 7;                                                // 0x005b1f28: addiu $a1, $s1, 7
    a3 = 7;                                                     // 0x005b1f2c: addiu $a3, $zero, 7
    func_00547f80();  // 547f80                                 // 0x005b1f30: jal 0x547f80
    t0 = 2;                                                     // 0x005b1f34: addiu $t0, $zero, 2
    a0 = *(int8_t*)((s1) + 7);                                  // 0x005b1f38: lb $a0, 7($s1)
    v0 = 0x69 << 16;                                            // 0x005b1f3c: lui $v0, 0x69
    v1 = *(int8_t*)((s1) + 8);                                  // 0x005b1f40: lb $v1, 8($s1)
    v0 = 0x00696448;  // v0 + 0x6448                            // 0x005b1f44: addiu $v0, $v0, 0x6448
    a0 = a0 + v1;                                               // 0x005b1f48: addu $a0, $a0, $v1
    v1 = a0 << 1;                                               // 0x005b1f4c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b1f50: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005b1f54: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005b1f58: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b1f5c: lw $v0, 0($v0)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005b1f60: sb $v0, 9($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x005b1f64: lb $v1, 9($s1)
    if (v1 == 0) goto label_0x5b1f7c;                           // 0x005b1f68: beqz $v1, 0x5b1f7c
    a1 = 1;                                                     // 0x005b1f6c: addiu $a1, $zero, 1
    v0 = 1;                                                     // 0x005b1f70: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5b2040;                          // 0x005b1f74: bne $v1, $v0, 0x5b2040
    /* nop */                                                   // 0x005b1f78: nop 
label_0x5b1f7c:
    a0 = s1 + 9;                                                // 0x005b1f7c: addiu $a0, $s1, 9
    func_005477b0();  // 5477b0                                 // 0x005b1f80: jal 0x5477b0
    a2 = a1;                                                    // 0x005b1f84: move $a2, $a1
    if (v0 == 0) goto label_0x5b2040;                           // 0x005b1f88: beqz $v0, 0x5b2040
    /* nop */                                                   // 0x005b1f8c: nop 
    v0 = *(int8_t*)((s1) + 9);                                  // 0x005b1f90: lb $v0, 9($s1)
    if (v0 != 0) goto label_0x5b1fe0;                           // 0x005b1f94: bnez $v0, 0x5b1fe0
    /* nop */                                                   // 0x005b1f98: nop 
    a1 = *(int8_t*)((s1) + 7);                                  // 0x005b1f9c: lb $a1, 7($s1)
    v0 = 0x69 << 16;                                            // 0x005b1fa0: lui $v0, 0x69
    v1 = *(int8_t*)((s1) + 8);                                  // 0x005b1fa4: lb $v1, 8($s1)
    v0 = 0x00696448;  // v0 + 0x6448                            // 0x005b1fa8: addiu $v0, $v0, 0x6448
    a0 = 0;                                                     // 0x005b1fac: move $a0, $zero
    a1 = a1 + v1;                                               // 0x005b1fb0: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005b1fb4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005b1fb8: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005b1fbc: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005b1fc0: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = 0;                                       // 0x005b1fc4: sw $zero, 0($v0)
    v0 = *(int16_t*)((s1) + 0x14);                              // 0x005b1fc8: lh $v0, 0x14($s1)
    v0 = v0 + 1;                                                // 0x005b1fcc: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x005b1fd0: jal 0x1b8010
    *(uint16_t*)((s1) + 0x14) = v0;                             // 0x005b1fd4: sh $v0, 0x14($s1)
    goto label_0x5b2040;                                        // 0x005b1fd8: b 0x5b2040
    /* nop */                                                   // 0x005b1fdc: nop 
label_0x5b1fe0:
    v1 = *(int16_t*)((s1) + 0x14);                              // 0x005b1fe0: lh $v1, 0x14($s1)
    v0 = (int64_t)v1 << 0x38;                                   // 0x005b1fe4: dsll32 $v0, $v1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005b1fe8: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5b2038;                           // 0x005b1fec: blez $v0, 0x5b2038
    a0 = 5;                                                     // 0x005b1ff0: addiu $a0, $zero, 5
    v0 = v1 + -1;                                               // 0x005b1ff4: addiu $v0, $v1, -1
    a2 = 1;                                                     // 0x005b1ff8: addiu $a2, $zero, 1
    *(uint16_t*)((s1) + 0x14) = v0;                             // 0x005b1ffc: sh $v0, 0x14($s1)
    a0 = 0;                                                     // 0x005b2000: move $a0, $zero
    a1 = *(int8_t*)((s1) + 7);                                  // 0x005b2004: lb $a1, 7($s1)
    v0 = 0x69 << 16;                                            // 0x005b2008: lui $v0, 0x69
    v1 = *(int8_t*)((s1) + 8);                                  // 0x005b200c: lb $v1, 8($s1)
    v0 = 0x00696448;  // v0 + 0x6448                            // 0x005b2010: addiu $v0, $v0, 0x6448
    a1 = a1 + v1;                                               // 0x005b2014: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005b2018: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005b201c: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005b2020: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005b2024: addu $v0, $v0, $v1
    func_001b8010();  // 1b8010                                 // 0x005b2028: jal 0x1b8010
    *(uint32_t*)(v0) = a2;                                      // 0x005b202c: sw $a2, 0($v0)
    goto label_0x5b2040;                                        // 0x005b2030: b 0x5b2040
    /* nop */                                                   // 0x005b2034: nop 
label_0x5b2038:
    func_001b8010();  // 1b8010                                 // 0x005b2038: jal 0x1b8010
    /* nop */                                                   // 0x005b203c: nop 
label_0x5b2040:
    a0 = 0x10;                                                  // 0x005b2040: addiu $a0, $zero, 0x10
label_0x5b2044:
    func_00548290();  // 548290                                 // 0x005b2044: jal 0x548290
    /* nop */                                                   // 0x005b2048: nop 
    if (v0 == 0) goto label_0x5b2450;                           // 0x005b204c: beqz $v0, 0x5b2450
    /* nop */                                                   // 0x005b2050: nop 
    v0 = *(int8_t*)(s1);                                        // 0x005b2054: lb $v0, 0($s1)
    a0 = 2;                                                     // 0x005b2058: addiu $a0, $zero, 2
    v0 = v0 + 1;                                                // 0x005b205c: addiu $v0, $v0, 1
    *(uint8_t*)(s1) = v0;                                       // 0x005b2060: sb $v0, 0($s1)
    func_001b8010();  // 1b8010                                 // 0x005b2064: jal 0x1b8010
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b2068: sb $zero, 1($s1)
    goto label_0x5b2450;                                        // 0x005b206c: b 0x5b2450
    /* nop */                                                   // 0x005b2070: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b2074: lb $v1, 1($s1)
    v0 = 4;                                                     // 0x005b2078: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5b21fc;                          // 0x005b207c: beq $v1, $v0, 0x5b21fc
    a2 = 3;                                                     // 0x005b2080: addiu $a2, $zero, 3
    if (v1 == a2) goto label_0x5b21bc;                          // 0x005b2084: beq $v1, $a2, 0x5b21bc
    v0 = 2;                                                     // 0x005b2088: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b214c;                          // 0x005b208c: beq $v1, $v0, 0x5b214c
    a0 = s4 + 0x43c;                                            // 0x005b2090: addiu $a0, $s4, 0x43c
    v0 = 1;                                                     // 0x005b2094: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b2124;                          // 0x005b2098: beq $v1, $v0, 0x5b2124
    /* nop */                                                   // 0x005b209c: nop 
    if (v1 == 0) goto label_0x5b20b0;                           // 0x005b20a0: beqz $v1, 0x5b20b0
    /* nop */                                                   // 0x005b20a4: nop 
    goto label_0x5b2450;                                        // 0x005b20a8: b 0x5b2450
    /* nop */                                                   // 0x005b20ac: nop 
label_0x5b20b0:
    func_005b2640();  // 5b2640                                 // 0x005b20b0: jal 0x5b2640
    /* nop */                                                   // 0x005b20b4: nop 
    v1 = 2;                                                     // 0x005b20b8: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5b2118;                          // 0x005b20bc: beq $v0, $v1, 0x5b2118
    a2 = 1;                                                     // 0x005b20c0: addiu $a2, $zero, 1
    if (v0 == a2) goto label_0x5b20ec;                          // 0x005b20c4: beq $v0, $a2, 0x5b20ec
    /* nop */                                                   // 0x005b20c8: nop 
    if (v0 == 0) goto label_0x5b20dc;                           // 0x005b20cc: beqz $v0, 0x5b20dc
    /* nop */                                                   // 0x005b20d0: nop 
    goto label_0x5b2450;                                        // 0x005b20d4: b 0x5b2450
    /* nop */                                                   // 0x005b20d8: nop 
label_0x5b20dc:
    v0 = 5;                                                     // 0x005b20dc: addiu $v0, $zero, 5
    *(uint8_t*)(s1) = v0;                                       // 0x005b20e0: sb $v0, 0($s1)
    goto label_0x5b2450;                                        // 0x005b20e4: b 0x5b2450
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b20e8: sb $zero, 1($s1)
label_0x5b20ec:
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b20ec: lb $v1, 1($s1)
    v0 = 0x10;                                                  // 0x005b20f0: addiu $v0, $zero, 0x10
    a0 = 3;                                                     // 0x005b20f4: addiu $a0, $zero, 3
    a1 = s4 + 0x43c;                                            // 0x005b20f8: addiu $a1, $s4, 0x43c
    v1 = v1 + 1;                                                // 0x005b20fc: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005b2100: sb $v1, 1($s1)
    *(uint8_t*)((s4) + 0x43c) = a2;                             // 0x005b2104: sb $a2, 0x43c($s4)
    func_00550230();  // 550230                                 // 0x005b2108: jal 0x550230
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b210c: sw $v0, 0x18($s1)
    goto label_0x5b2450;                                        // 0x005b2110: b 0x5b2450
    /* nop */                                                   // 0x005b2114: nop 
label_0x5b2118:
    *(uint8_t*)(s1) = v1;                                       // 0x005b2118: sb $v1, 0($s1)
    goto label_0x5b2450;                                        // 0x005b211c: b 0x5b2450
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b2120: sb $zero, 1($s1)
label_0x5b2124:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b2124: lw $v0, 0x18($s1)
    v0 = v0 + -1;                                               // 0x005b2128: addiu $v0, $v0, -1
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b212c: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b2130: lw $v0, 0x18($s1)
    if (v0 >= 0) goto label_0x5b2450;                           // 0x005b2134: bgez $v0, 0x5b2450
    /* nop */                                                   // 0x005b2138: nop 
    v0 = *(int8_t*)((s1) + 1);                                  // 0x005b213c: lb $v0, 1($s1)
    v0 = v0 + 1;                                                // 0x005b2140: addiu $v0, $v0, 1
    goto label_0x5b2450;                                        // 0x005b2144: b 0x5b2450
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005b2148: sb $v0, 1($s1)
label_0x5b214c:
    func_005477b0();  // 5477b0                                 // 0x005b214c: jal 0x5477b0
    a1 = 1;                                                     // 0x005b2150: addiu $a1, $zero, 1
    func_00548290();  // 548290                                 // 0x005b2154: jal 0x548290
    a0 = 0x20;                                                  // 0x005b2158: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5b218c;                           // 0x005b215c: beqz $v0, 0x5b218c
    a0 = 0x10;                                                  // 0x005b2160: addiu $a0, $zero, 0x10
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b2164: lb $v1, 1($s1)
    a0 = 1;                                                     // 0x005b2168: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005b216c: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005b2170: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005b2174: sb $v1, 1($s1)
    *(uint8_t*)((s4) + 0x43f) = a0;                             // 0x005b2178: sb $a0, 0x43f($s4)
    func_001b8010();  // 1b8010                                 // 0x005b217c: jal 0x1b8010
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b2180: sw $v0, 0x18($s1)
    goto label_0x5b2450;                                        // 0x005b2184: b 0x5b2450
    /* nop */                                                   // 0x005b2188: nop 
label_0x5b218c:
    func_00548290();  // 548290                                 // 0x005b218c: jal 0x548290
    /* nop */                                                   // 0x005b2190: nop 
    if (v0 == 0) goto label_0x5b2450;                           // 0x005b2194: beqz $v0, 0x5b2450
    a0 = 2;                                                     // 0x005b2198: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005b219c: jal 0x1b8010
    /* nop */                                                   // 0x005b21a0: nop 
    *(uint8_t*)(s1) = 0;                                        // 0x005b21a4: sb $zero, 0($s1)
    a0 = 3;                                                     // 0x005b21a8: addiu $a0, $zero, 3
    func_00550570();  // 550570                                 // 0x005b21ac: jal 0x550570
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b21b0: sb $zero, 1($s1)
    goto label_0x5b2450;                                        // 0x005b21b4: b 0x5b2450
    /* nop */                                                   // 0x005b21b8: nop 
label_0x5b21bc:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b21bc: lw $v0, 0x18($s1)
    v0 = v0 + -1;                                               // 0x005b21c0: addiu $v0, $v0, -1
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b21c4: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b21c8: lw $v0, 0x18($s1)
    if (v0 >= 0) goto label_0x5b2450;                           // 0x005b21cc: bgez $v0, 0x5b2450
    /* nop */                                                   // 0x005b21d0: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b21d4: lb $v1, 1($s1)
    v0 = 6;                                                     // 0x005b21d8: addiu $v0, $zero, 6
    a0 = a2;                                                    // 0x005b21dc: move $a0, $a2
    v1 = v1 + 1;                                                // 0x005b21e0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005b21e4: sb $v1, 1($s1)
    *(uint8_t*)((s4) + 0x43f) = 0;                              // 0x005b21e8: sb $zero, 0x43f($s4)
    func_00550570();  // 550570                                 // 0x005b21ec: jal 0x550570
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b21f0: sw $v0, 0x18($s1)
    goto label_0x5b2450;                                        // 0x005b21f4: b 0x5b2450
    /* nop */                                                   // 0x005b21f8: nop 
label_0x5b21fc:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b21fc: lw $v0, 0x18($s1)
    v0 = v0 + -1;                                               // 0x005b2200: addiu $v0, $v0, -1
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b2204: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b2208: lw $v0, 0x18($s1)
    if (v0 >= 0) goto label_0x5b2450;                           // 0x005b220c: bgez $v0, 0x5b2450
    /* nop */                                                   // 0x005b2210: nop 
    v0 = *(int8_t*)((s4) + 0x43c);                              // 0x005b2214: lb $v0, 0x43c($s4)
    if (v0 != 0) goto label_0x5b2234;                           // 0x005b2218: bnez $v0, 0x5b2234
    /* nop */                                                   // 0x005b221c: nop 
    v0 = *(int8_t*)(s1);                                        // 0x005b2220: lb $v0, 0($s1)
    v0 = v0 + 1;                                                // 0x005b2224: addiu $v0, $v0, 1
    *(uint8_t*)(s1) = v0;                                       // 0x005b2228: sb $v0, 0($s1)
    goto label_0x5b2450;                                        // 0x005b222c: b 0x5b2450
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b2230: sb $zero, 1($s1)
label_0x5b2234:
    *(uint8_t*)(s1) = 0;                                        // 0x005b2234: sb $zero, 0($s1)
    goto label_0x5b2450;                                        // 0x005b2238: b 0x5b2450
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b223c: sb $zero, 1($s1)
    s2 = 0;                                                     // 0x005b2240: move $s2, $zero
    goto label_0x5b22ac;                                        // 0x005b2244: b 0x5b22ac
    s3 = 0;                                                     // 0x005b2248: move $s3, $zero
label_0x5b224c:
    v0 = 0x69 << 16;                                            // 0x005b224c: lui $v0, 0x69
    v1 = v1 + s3;                                               // 0x005b2250: addu $v1, $v1, $s3
    v0 = 0x00696430;  // v0 + 0x6430                            // 0x005b2254: addiu $v0, $v0, 0x6430
    v1 = v1 << 4;                                               // 0x005b2258: sll $v1, $v1, 4
    s0 = v0 + v1;                                               // 0x005b225c: addu $s0, $v0, $v1
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005b2260: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x5b22a8;                           // 0x005b2264: beqz $v0, 0x5b22a8
    a0 = 0x60 << 16;                                            // 0x005b2268: lui $a0, 0x60
    a1 = s0;                                                    // 0x005b226c: move $a1, $s0
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005b2270: addiu $a0, $a0, -0x2c80
    func_005b26b0();  // 5b26b0                                 // 0x005b2274: jal 0x5b26b0
    a2 = s0 + 8;                                                // 0x005b2278: addiu $a2, $s0, 8
    v1 = -1;                                                    // 0x005b227c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b22a8;                          // 0x005b2280: beq $v0, $v1, 0x5b22a8
    /* nop */                                                   // 0x005b2284: nop 
    v1 = *(int8_t*)(s4);                                        // 0x005b2288: lb $v1, 0($s4)
    v0 = 0xc;                                                   // 0x005b228c: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x5b22a8;                          // 0x005b2290: bne $v1, $v0, 0x5b22a8
    s2 = 1;                                                     // 0x005b2294: addiu $s2, $zero, 1
    a0 = 0x60 << 16;                                            // 0x005b2298: lui $a0, 0x60
    a1 = s0;                                                    // 0x005b229c: move $a1, $s0
    func_005b2790();  // 5b2790                                 // 0x005b22a0: jal 0x5b2790
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005b22a4: addiu $a0, $a0, -0x2c80
label_0x5b22a8:
    s3 = s3 + 1;                                                // 0x005b22a8: addiu $s3, $s3, 1
label_0x5b22ac:
    v0 = *(int8_t*)((s1) + 5);                                  // 0x005b22ac: lb $v0, 5($s1)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x005b22b0: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x5b224c;                           // 0x005b22b4: bnez $v0, 0x5b224c
    v1 = s3 << 1;                                               // 0x005b22b8: sll $v1, $s3, 1
    if (s2 == 0) goto label_0x5b22e0;                           // 0x005b22bc: beqz $s2, 0x5b22e0
    v0 = 5;                                                     // 0x005b22c0: addiu $v0, $zero, 5
    v0 = 3;                                                     // 0x005b22c4: addiu $v0, $zero, 3
    *(uint8_t*)(s1) = v0;                                       // 0x005b22c8: sb $v0, 0($s1)
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b22cc: sb $zero, 1($s1)
    func_00546180();  // 546180                                 // 0x005b22d0: jal 0x546180
    *(uint8_t*)((s4) + 0x45a) = 0;                              // 0x005b22d4: sb $zero, 0x45a($s4)
    goto label_0x5b2450;                                        // 0x005b22d8: b 0x5b2450
    /* nop */                                                   // 0x005b22dc: nop 
label_0x5b22e0:
    goto label_0x5b2450;                                        // 0x005b22e0: b 0x5b2450
    *(uint8_t*)(s1) = v0;                                       // 0x005b22e4: sb $v0, 0($s1)
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b22e8: lb $v1, 1($s1)
    v0 = 3;                                                     // 0x005b22ec: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5b2370;                          // 0x005b22f0: beq $v1, $v0, 0x5b2370
    v0 = 2;                                                     // 0x005b22f4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b2330;                          // 0x005b22f8: beq $v1, $v0, 0x5b2330
    /* nop */                                                   // 0x005b22fc: nop 
    v0 = 1;                                                     // 0x005b2300: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b2320;                          // 0x005b2304: beq $v1, $v0, 0x5b2320
    /* nop */                                                   // 0x005b2308: nop 
    if (v1 == 0) goto label_0x5b231c;                           // 0x005b230c: beqz $v1, 0x5b231c
    v0 = v1 + 1;                                                // 0x005b2310: addiu $v0, $v1, 1
    goto label_0x5b2450;                                        // 0x005b2314: b 0x5b2450
    /* nop */                                                   // 0x005b2318: nop 
label_0x5b231c:
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005b231c: sb $v0, 1($s1)
label_0x5b2320:
    v0 = *(int8_t*)((s1) + 1);                                  // 0x005b2320: lb $v0, 1($s1)
    v0 = v0 + 1;                                                // 0x005b2324: addiu $v0, $v0, 1
    goto label_0x5b2450;                                        // 0x005b2328: b 0x5b2450
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005b232c: sb $v0, 1($s1)
label_0x5b2330:
    func_00591ef0();  // 591ef0                                 // 0x005b2330: jal 0x591ef0
    /* nop */                                                   // 0x005b2334: nop 
    if (v0 == 0) goto label_0x5b2450;                           // 0x005b2338: beqz $v0, 0x5b2450
    /* nop */                                                   // 0x005b233c: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b2340: lb $v1, 1($s1)
    v1 = v1 + 1;                                                // 0x005b2344: addiu $v1, $v1, 1
    if (v0 >= 0) goto label_0x5b2360;                           // 0x005b2348: bgez $v0, 0x5b2360
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005b234c: sb $v1, 1($s1)
    func_005461c0();  // 5461c0                                 // 0x005b2350: jal 0x5461c0
    /* nop */                                                   // 0x005b2354: nop 
    goto label_0x5b2450;                                        // 0x005b2358: b 0x5b2450
    /* nop */                                                   // 0x005b235c: nop 
label_0x5b2360:
    func_005461a0();  // 5461a0                                 // 0x005b2360: jal 0x5461a0
    /* nop */                                                   // 0x005b2364: nop 
    goto label_0x5b2450;                                        // 0x005b2368: b 0x5b2450
    /* nop */                                                   // 0x005b236c: nop 
label_0x5b2370:
    v1 = 5;                                                     // 0x005b2370: addiu $v1, $zero, 5
    a0 = 0x60 << 16;                                            // 0x005b2374: lui $a0, 0x60
    *(uint8_t*)(s1) = v1;                                       // 0x005b2378: sb $v1, 0($s1)
    v0 = 1;                                                     // 0x005b237c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b2380: sb $zero, 1($s1)
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005b2384: addiu $a0, $a0, -0x2c80
    func_005cba20();  // 5cba20                                 // 0x005b2388: jal 0x5cba20
    *(uint8_t*)((s4) + 0x45a) = v0;                             // 0x005b238c: sb $v0, 0x45a($s4)
    goto label_0x5b2450;                                        // 0x005b2390: b 0x5b2450
    /* nop */                                                   // 0x005b2394: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b2398: lb $v1, 1($s1)
    v0 = 2;                                                     // 0x005b239c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b241c;                          // 0x005b23a0: beq $v1, $v0, 0x5b241c
    v0 = 1;                                                     // 0x005b23a4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b23e0;                          // 0x005b23a8: beq $v1, $v0, 0x5b23e0
    /* nop */                                                   // 0x005b23ac: nop 
    if (v1 == 0) goto label_0x5b23c0;                           // 0x005b23b0: beqz $v1, 0x5b23c0
    /* nop */                                                   // 0x005b23b4: nop 
    goto label_0x5b2450;                                        // 0x005b23b8: b 0x5b2450
    /* nop */                                                   // 0x005b23bc: nop 
label_0x5b23c0:
    v1 = v1 + 1;                                                // 0x005b23c0: addiu $v1, $v1, 1
    v0 = 0x4c;                                                  // 0x005b23c4: addiu $v0, $zero, 0x4c
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005b23c8: sb $v1, 1($s1)
    a0 = 0x75;                                                  // 0x005b23cc: addiu $a0, $zero, 0x75
    func_00550180();  // 550180                                 // 0x005b23d0: jal 0x550180
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b23d4: sw $v0, 0x18($s1)
    goto label_0x5b2450;                                        // 0x005b23d8: b 0x5b2450
    /* nop */                                                   // 0x005b23dc: nop 
label_0x5b23e0:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b23e0: lw $v0, 0x18($s1)
    v0 = v0 + -1;                                               // 0x005b23e4: addiu $v0, $v0, -1
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b23e8: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b23ec: lw $v0, 0x18($s1)
    if (v0 >= 0) goto label_0x5b2450;                           // 0x005b23f0: bgez $v0, 0x5b2450
    /* nop */                                                   // 0x005b23f4: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005b23f8: lb $v1, 1($s1)
    v0 = 6;                                                     // 0x005b23fc: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005b2400: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x005b2404: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005b2408: sb $v1, 1($s1)
    func_00550570();  // 550570                                 // 0x005b240c: jal 0x550570
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b2410: sw $v0, 0x18($s1)
    goto label_0x5b2450;                                        // 0x005b2414: b 0x5b2450
    /* nop */                                                   // 0x005b2418: nop 
label_0x5b241c:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b241c: lw $v0, 0x18($s1)
    v0 = v0 + -1;                                               // 0x005b2420: addiu $v0, $v0, -1
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x005b2424: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005b2428: lw $v0, 0x18($s1)
    if (v0 >= 0) goto label_0x5b2450;                           // 0x005b242c: bgez $v0, 0x5b2450
    v0 = 5;                                                     // 0x005b2430: addiu $v0, $zero, 5
    *(uint8_t*)(s1) = v0;                                       // 0x005b2434: sb $v0, 0($s1)
    goto label_0x5b2450;                                        // 0x005b2438: b 0x5b2450
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005b243c: sb $zero, 1($s1)
    v1 = 1;                                                     // 0x005b2440: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x005b2444: move $v0, $zero
    goto label_0x5b2454;                                        // 0x005b2448: b 0x5b2454
    *(uint8_t*)((s4) + 0x45a) = v1;                             // 0x005b244c: sb $v1, 0x45a($s4)
label_0x5b2450:
    v0 = -1;                                                    // 0x005b2450: addiu $v0, $zero, -1
label_0x5b2454:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b2454: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b2458: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b245c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b2460: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b2464: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b2468: lq $s0, 0($sp)
    return;                                                     // 0x005b246c: jr $ra
    sp = sp + 0x60;                                             // 0x005b2470: addiu $sp, $sp, 0x60
}