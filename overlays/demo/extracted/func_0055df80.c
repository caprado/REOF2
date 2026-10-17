void func_0055df80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0055df80: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055df84: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055df88: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055df8c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055df90: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055df94: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055df98: sq $s1, 0x10($sp)
    func_001c1c60();  // 1c1c60                                 // 0x0055df9c: jal 0x1c1c60
    *(vec128_t*)(sp) = s0;                                      // 0x0055dfa0: sq $s0, 0($sp)
    s1 = 0x57 << 16;                                            // 0x0055dfa4: lui $s1, 0x57
    s2 = v0;                                                    // 0x0055dfa8: move $s2, $v0
    s1 = 0x0056ab10;  // s1 + -0x54f0                           // 0x0055dfac: addiu $s1, $s1, -0x54f0
    s3 = 0;                                                     // 0x0055dfb0: move $s3, $zero
label_0x55dfb4:
    v0 = *(int8_t*)((s1) + 2);                                  // 0x0055dfb4: lb $v0, 2($s1)
    if (v0 != 0) goto label_0x55dfdc;                           // 0x0055dfb8: bnez $v0, 0x55dfdc
    v0 = (s3 < 8) ? 1 : 0;                                      // 0x0055dfbc: slti $v0, $s3, 8
    a0 = s1;                                                    // 0x0055dfc0: move $a0, $s1
    a1 = 1;                                                     // 0x0055dfc4: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055dfc8: jal 0x55f750
    a2 = -1;                                                    // 0x0055dfcc: addiu $a2, $zero, -1
    goto label_0x55e048;                                        // 0x0055dfd0: b 0x55e048
    s3 = s3 + 1;                                                // 0x0055dfd4: addiu $s3, $s3, 1
    v0 = (s3 < 8) ? 1 : 0;                                      // 0x0055dfd8: slti $v0, $s3, 8
label_0x55dfdc:
    if (v0 != 0) goto label_0x55e034;                           // 0x0055dfdc: bnez $v0, 0x55e034
    /* nop */                                                   // 0x0055dfe0: nop 
    at = (s3 < 0xb) ? 1 : 0;                                    // 0x0055dfe4: slti $at, $s3, 0xb
    if (at == 0) goto label_0x55e034;                           // 0x0055dfe8: beqz $at, 0x55e034
    /* nop */                                                   // 0x0055dfec: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055dff0: lw $v0, -0x6064($gp)
    v1 = s3 + -8;                                               // 0x0055dff4: addiu $v1, $s3, -8
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0055dff8: lhu $v0, 6($v0)
    if (v1 != v0) goto label_0x55e01c;                          // 0x0055dffc: bne $v1, $v0, 0x55e01c
    /* nop */                                                   // 0x0055e000: nop 
    a2 = g_002496b4;  // Global at 0x002496b4 (gp-0x7a3c)       // 0x0055e004: lw $a2, -0x7a3c($gp)
    a0 = s1;                                                    // 0x0055e008: move $a0, $s1
    func_0055f750();  // 55f750                                 // 0x0055e00c: jal 0x55f750
    a1 = 1;                                                     // 0x0055e010: addiu $a1, $zero, 1
    goto label_0x55e044;                                        // 0x0055e014: b 0x55e044
    /* nop */                                                   // 0x0055e018: nop 
label_0x55e01c:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055e01c: lw $a2, -0x7a40($gp)
    a0 = s1;                                                    // 0x0055e020: move $a0, $s1
    func_0055f750();  // 55f750                                 // 0x0055e024: jal 0x55f750
    a1 = 1;                                                     // 0x0055e028: addiu $a1, $zero, 1
    goto label_0x55e044;                                        // 0x0055e02c: b 0x55e044
    /* nop */                                                   // 0x0055e030: nop 
label_0x55e034:
    a2 = g_002496b0;  // Global at 0x002496b0 (gp-0x7a40)       // 0x0055e034: lw $a2, -0x7a40($gp)
    a0 = s1;                                                    // 0x0055e038: move $a0, $s1
    func_0055f750();  // 55f750                                 // 0x0055e03c: jal 0x55f750
    a1 = 1;                                                     // 0x0055e040: addiu $a1, $zero, 1
label_0x55e044:
    s3 = s3 + 1;                                                // 0x0055e044: addiu $s3, $s3, 1
label_0x55e048:
    v0 = (s3 < 0xd) ? 1 : 0;                                    // 0x0055e048: slti $v0, $s3, 0xd
    if (v0 != 0) goto label_0x55dfb4;                           // 0x0055e04c: bnez $v0, 0x55dfb4
    s1 = s1 + 0xc;                                              // 0x0055e050: addiu $s1, $s1, 0xc
    goto label_0x55e138;                                        // 0x0055e054: b 0x55e138
    s0 = sp + 0x76;                                             // 0x0055e058: addiu $s0, $sp, 0x76
    a1 = sp + 0x70;                                             // 0x0055e05c: addiu $a1, $sp, 0x70
label_0x55e060:
    a0 = 3;                                                     // 0x0055e060: addiu $a0, $zero, 3
    a2 = s1;                                                    // 0x0055e064: move $a2, $s1
label_0x55e068:
    v1 = *(int16_t*)(a2);                                       // 0x0055e068: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055e06c: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0055e070: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x0055e074: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x0055e078: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x0055e07c: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x55e068;                            // 0x0055e080: bgtz $a0, 0x55e068
    a1 = a1 + 4;                                                // 0x0055e084: addiu $a1, $a1, 4
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e088: lw $v0, -0x6064($gp)
    v1 = s3 + -0xd;                                             // 0x0055e08c: addiu $v1, $s3, -0xd
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x0055e090: lbu $v0, 0x15($v0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0055e094: slt $at, $v1, $v0
    if (at == 0) goto label_0x55e0bc;                           // 0x0055e098: beqz $at, 0x55e0bc
    v0 = 0xff40 << 16;                                          // 0x0055e09c: lui $v0, 0xff40
    a0 = sp + 0x70;                                             // 0x0055e0a0: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x0055e0a4: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055e0a8: jal 0x55f750
    a2 = -1;                                                    // 0x0055e0ac: addiu $a2, $zero, -1
    goto label_0x55e0d0;                                        // 0x0055e0b0: b 0x55e0d0
    v1 = *(int16_t*)(s0);                                       // 0x0055e0b4: lh $v1, 0($s0)
    v0 = 0xff40 << 16;                                          // 0x0055e0b8: lui $v0, 0xff40
label_0x55e0bc:
    a0 = sp + 0x70;                                             // 0x0055e0bc: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x0055e0c0: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055e0c4: jal 0x55f750
    a2 = 0xff404040;  // v0 | 0x4040                            // 0x0055e0c8: ori $a2, $v0, 0x4040
    v1 = *(int16_t*)(s0);                                       // 0x0055e0cc: lh $v1, 0($s0)
label_0x55e0d0:
    v0 = 0xff40 << 16;                                          // 0x0055e0d0: lui $v0, 0xff40
    a2 = 0xff404040;  // v0 | 0x4040                            // 0x0055e0d4: ori $a2, $v0, 0x4040
    a0 = sp + 0x70;                                             // 0x0055e0d8: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x0055e0dc: addiu $a1, $zero, 1
    v0 = v1 + 0x30;                                             // 0x0055e0e0: addiu $v0, $v1, 0x30
    func_0055f750();  // 55f750                                 // 0x0055e0e4: jal 0x55f750
    *(uint16_t*)(s0) = v0;                                      // 0x0055e0e8: sh $v0, 0($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e0ec: lw $v0, -0x6064($gp)
    v1 = s3 + -0xd;                                             // 0x0055e0f0: addiu $v1, $s3, -0xd
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x0055e0f4: lbu $v0, 0x16($v0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0055e0f8: slt $at, $v1, $v0
    if (at == 0) goto label_0x55e120;                           // 0x0055e0fc: beqz $at, 0x55e120
    v0 = 0xff40 << 16;                                          // 0x0055e100: lui $v0, 0xff40
    a0 = sp + 0x70;                                             // 0x0055e104: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x0055e108: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055e10c: jal 0x55f750
    a2 = -1;                                                    // 0x0055e110: addiu $a2, $zero, -1
    goto label_0x55e134;                                        // 0x0055e114: b 0x55e134
    s3 = s3 + 1;                                                // 0x0055e118: addiu $s3, $s3, 1
    v0 = 0xff40 << 16;                                          // 0x0055e11c: lui $v0, 0xff40
label_0x55e120:
    a0 = sp + 0x70;                                             // 0x0055e120: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x0055e124: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055e128: jal 0x55f750
    a2 = 0xff404040;  // v0 | 0x4040                            // 0x0055e12c: ori $a2, $v0, 0x4040
    s3 = s3 + 1;                                                // 0x0055e130: addiu $s3, $s3, 1
label_0x55e134:
    s1 = s1 + 0xc;                                              // 0x0055e134: addiu $s1, $s1, 0xc
label_0x55e138:
    v0 = (s3 < 0x14) ? 1 : 0;                                   // 0x0055e138: slti $v0, $s3, 0x14
    if (v0 != 0) goto label_0x55e060;                           // 0x0055e13c: bnez $v0, 0x55e060
    a1 = sp + 0x70;                                             // 0x0055e140: addiu $a1, $sp, 0x70
    goto label_0x55e194;                                        // 0x0055e144: b 0x55e194
    v0 = (s3 < 0x16) ? 1 : 0;                                   // 0x0055e148: slti $v0, $s3, 0x16
    a1 = sp + 0x70;                                             // 0x0055e14c: addiu $a1, $sp, 0x70
label_0x55e150:
    a0 = 3;                                                     // 0x0055e150: addiu $a0, $zero, 3
    a2 = s1;                                                    // 0x0055e154: move $a2, $s1
label_0x55e158:
    v1 = *(int16_t*)(a2);                                       // 0x0055e158: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055e15c: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x0055e160: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x0055e164: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x0055e168: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x0055e16c: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x55e158;                            // 0x0055e170: bgtz $a0, 0x55e158
    a1 = a1 + 4;                                                // 0x0055e174: addiu $a1, $a1, 4
    a0 = sp + 0x70;                                             // 0x0055e178: addiu $a0, $sp, 0x70
    a1 = 1;                                                     // 0x0055e17c: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x0055e180: jal 0x55f750
    a2 = -1;                                                    // 0x0055e184: addiu $a2, $zero, -1
    s3 = s3 + 1;                                                // 0x0055e188: addiu $s3, $s3, 1
    s1 = s1 + 0xc;                                              // 0x0055e18c: addiu $s1, $s1, 0xc
    v0 = (s3 < 0x16) ? 1 : 0;                                   // 0x0055e190: slti $v0, $s3, 0x16
label_0x55e194:
    if (v0 != 0) goto label_0x55e150;                           // 0x0055e194: bnez $v0, 0x55e150
    a1 = sp + 0x70;                                             // 0x0055e198: addiu $a1, $sp, 0x70
    func_001b5010();  // 1b5010                                 // 0x0055e19c: jal 0x1b5010
    a0 = -2;                                                    // 0x0055e1a0: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x0055e1a4: jal 0x1b5040
    a0 = 0;                                                     // 0x0055e1a8: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0055e1ac: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055e1b0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055e1b4: ori $a0, $v0, 0x8080
    s0 = 0;                                                     // 0x0055e1b8: move $s0, $zero
    s3 = 0x18;                                                  // 0x0055e1bc: addiu $s3, $zero, 0x18
label_0x55e1c0:
    v1 = 0x14;                                                  // 0x0055e1c0: addiu $v1, $zero, 0x14
    if (s0 != 0) s3 = v1;                                       // 0x0055e1c4: movn $s3, $v1, $s0
    v1 = 2;                                                     // 0x0055e1c8: addiu $v1, $zero, 2
    if (s0 != v1) goto label_0x55e1e8;                          // 0x0055e1cc: bne $s0, $v1, 0x55e1e8
    v1 = 3;                                                     // 0x0055e1d0: addiu $v1, $zero, 3
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e1d4: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x0055e1d8: lbu $v1, 0x14($v1)
    if (v1 != 0) goto label_0x55e2d8;                           // 0x0055e1dc: bnez $v1, 0x55e2d8
    /* nop */                                                   // 0x0055e1e0: nop 
    v1 = 3;                                                     // 0x0055e1e4: addiu $v1, $zero, 3
label_0x55e1e8:
    if (s0 != v1) goto label_0x55e200;                          // 0x0055e1e8: bne $s0, $v1, 0x55e200
    /* nop */                                                   // 0x0055e1ec: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055e1f0: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 0x14);                              // 0x0055e1f4: lbu $v1, 0x14($v1)
    if (v1 == 0) goto label_0x55e2d8;                           // 0x0055e1f8: beqz $v1, 0x55e2d8
    /* nop */                                                   // 0x0055e1fc: nop 
label_0x55e200:
    v0 = 0x57 << 16;                                            // 0x0055e200: lui $v0, 0x57
    v1 = s0 << 2;                                               // 0x0055e204: sll $v1, $s0, 2
    v0 = 0x0056ac20;  // v0 + -0x53e0                           // 0x0055e208: addiu $v0, $v0, -0x53e0
    s1 = s2 + v1;                                               // 0x0055e20c: addu $s1, $s2, $v1
    v0 = v0 + v1;                                               // 0x0055e210: addu $v0, $v0, $v1
    s5 = *(int16_t*)(v0);                                       // 0x0055e214: lh $s5, 0($v0)
    s4 = *(int16_t*)((v0) + 2);                                 // 0x0055e218: lh $s4, 2($v0)
    func_001b6150();  // 1b6150                                 // 0x0055e21c: jal 0x1b6150
    a0 = *(int32_t*)(s1);                                       // 0x0055e220: lw $a0, 0($s1)
    if (s3 >= 0) goto label_0x55e234;                           // 0x0055e224: bgez $s3, 0x55e234
    v1 = s3 >> 1;                                               // 0x0055e228: sra $v1, $s3, 1
    v1 = s3 + 1;                                                // 0x0055e22c: addiu $v1, $s3, 1
    v1 = v1 >> 1;                                               // 0x0055e230: sra $v1, $v1, 1
label_0x55e234:
    at = ((unsigned)s0 < (unsigned)6) ? 1 : 0;                  // 0x0055e234: sltiu $at, $s0, 6
    if (at == 0) goto label_0x55e2b8;                           // 0x0055e238: beqz $at, 0x55e2b8
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0055e23c: mult $v0, $v0, $v1
    a0 = 0x57 << 16;                                            // 0x0055e240: lui $a0, 0x57
    v1 = s0 << 2;                                               // 0x0055e244: sll $v1, $s0, 2
    a0 = 0x0056c5f0;  // a0 + -0x3a10                           // 0x0055e248: addiu $a0, $a0, -0x3a10
    v1 = v1 + a0;                                               // 0x0055e24c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055e250: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055e254: jr $v1
    /* nop */                                                   // 0x0055e258: nop 
label_0x55e25c:
    v1 = 0x280;                                                 // 0x0055e25c: addiu $v1, $zero, 0x280
    v0 = v1 - v0;                                               // 0x0055e260: subu $v0, $v1, $v0
    if (v0 >= 0) goto label_0x55e2b8;                           // 0x0055e264: bgez $v0, 0x55e2b8
    s5 = v0 >> 1;                                               // 0x0055e268: sra $s5, $v0, 1
    v0 = v0 + 1;                                                // 0x0055e26c: addiu $v0, $v0, 1
    s5 = v0 >> 1;                                               // 0x0055e270: sra $s5, $v0, 1
    goto label_0x55e2bc;                                        // 0x0055e274: b 0x55e2bc
    a0 = s3;                                                    // 0x0055e278: move $a0, $s3
label_0x55e27c:
    v1 = 0x68;                                                  // 0x0055e27c: addiu $v1, $zero, 0x68
    v1 = v1 - v0;                                               // 0x0055e280: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x55e294;                           // 0x0055e284: bgez $v1, 0x55e294
    v0 = v1 >> 1;                                               // 0x0055e288: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0055e28c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055e290: sra $v0, $v0, 1
label_0x55e294:
    goto label_0x55e2b8;                                        // 0x0055e294: b 0x55e2b8
    s5 = s5 + v0;                                               // 0x0055e298: addu $s5, $s5, $v0
label_0x55e29c:
    v1 = 0xbc;                                                  // 0x0055e29c: addiu $v1, $zero, 0xbc
    v1 = v1 - v0;                                               // 0x0055e2a0: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x55e2b4;                           // 0x0055e2a4: bgez $v1, 0x55e2b4
    v0 = v1 >> 1;                                               // 0x0055e2a8: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0055e2ac: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0055e2b0: sra $v0, $v0, 1
label_0x55e2b4:
    s5 = s5 + v0;                                               // 0x0055e2b4: addu $s5, $s5, $v0
label_0x55e2b8:
    a0 = s3;                                                    // 0x0055e2b8: move $a0, $s3
label_0x55e2bc:
    func_001b4fd0();  // 1b4fd0                                 // 0x0055e2bc: jal 0x1b4fd0
    /* nop */                                                   // 0x0055e2c0: nop 
    a0 = s5;                                                    // 0x0055e2c4: move $a0, $s5
    func_001b4ff0();  // 1b4ff0                                 // 0x0055e2c8: jal 0x1b4ff0
    a1 = s4;                                                    // 0x0055e2cc: move $a1, $s4
    func_001b5090();  // 1b5090                                 // 0x0055e2d0: jal 0x1b5090
    a0 = *(int32_t*)(s1);                                       // 0x0055e2d4: lw $a0, 0($s1)
label_0x55e2d8:
    s0 = s0 + 1;                                                // 0x0055e2d8: addiu $s0, $s0, 1
    v1 = (s0 < 0xc) ? 1 : 0;                                    // 0x0055e2dc: slti $v1, $s0, 0xc
    if (v1 != 0) goto label_0x55e1c0;                           // 0x0055e2e0: bnez $v1, 0x55e1c0
    s3 = 0x18;                                                  // 0x0055e2e4: addiu $s3, $zero, 0x18
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055e2e8: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055e2ec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055e2f0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055e2f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e2f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e2fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e300: lq $s0, 0($sp)
    return;                                                     // 0x0055e304: jr $ra
    sp = sp + 0x80;                                             // 0x0055e308: addiu $sp, $sp, 0x80
}