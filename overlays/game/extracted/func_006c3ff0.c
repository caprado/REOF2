void func_006c3ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c3ff0: addiu $sp, $sp, -0xb0
    v0 = a0 << 4;                                               // 0x006c3ff4: sll $v0, $a0, 4
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c3ff8: sd $ra, 0x90($sp)
    v1 = 0x48 << 16;                                            // 0x006c3ffc: lui $v1, 0x48
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006c4000: sq $fp, 0x80($sp)
    v0 = v0 + a0;                                               // 0x006c4004: addu $v0, $v0, $a0
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006c4008: sq $s7, 0x70($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006c400c: addiu $v1, $v1, -0x42d0
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006c4010: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c4014: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c4018: sq $s4, 0x40($sp)
    s5 = 0x77 << 16;                                            // 0x006c401c: lui $s5, 0x77
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c4020: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006c4024: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c4028: sq $s2, 0x20($sp)
    s5 = 0x0076a544;  // s5 + -0x5abc                           // 0x006c402c: addiu $s5, $s5, -0x5abc
    s2 = a1;                                                    // 0x006c4030: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c4034: sq $s1, 0x10($sp)
    a1 = v0 << 8;                                               // 0x006c4038: sll $a1, $v0, 8
    *(vec128_t*)(sp) = s0;                                      // 0x006c403c: sq $s0, 0($sp)
    v0 = a0 << 3;                                               // 0x006c4040: sll $v0, $a0, 3
    s0 = 0x77 << 16;                                            // 0x006c4044: lui $s0, 0x77
    fp = v1 + a1;                                               // 0x006c4048: addu $fp, $v1, $a1
    v0 = v0 - s4;                                               // 0x006c404c: subu $v0, $v0, $s4
    v1 = v0 << 3;                                               // 0x006c4050: sll $v1, $v0, 3
    s0 = 0x0076a538;  // s0 + -0x5ac8                           // 0x006c4054: addiu $s0, $s0, -0x5ac8
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c4058: lw $v0, -0x5ec4($gp)
    v1 = v1 + a0;                                               // 0x006c405c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006c4060: sll $v1, $v1, 5
    a0 = 0xf;                                                   // 0x006c4064: addiu $a0, $zero, 0xf
    v0 = v0 + v1;                                               // 0x006c4068: addu $v0, $v0, $v1
    func_001b4fd0();  // 1b4fd0                                 // 0x006c406c: jal 0x1b4fd0
    s1 = v0 + 0x20;                                             // 0x006c4070: addiu $s1, $v0, 0x20
    func_001b5040();  // 1b5040                                 // 0x006c4074: jal 0x1b5040
    a0 = 0;                                                     // 0x006c4078: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x006c407c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c4080: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c4084: ori $a0, $v0, 0x8080
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c4088: lw $v0, -0x5ec4($gp)
    v1 = s4 << 2;                                               // 0x006c408c: sll $v1, $s4, 2
    v1 = v1 + s4;                                               // 0x006c4090: addu $v1, $v1, $s4
    s3 = v1 << 1;                                               // 0x006c4094: sll $s3, $v1, 1
    v0 = v0 + s3;                                               // 0x006c4098: addu $v0, $v0, $s3
    func_0010ae00();  // 10ae00                                 // 0x006c409c: jal 0x10ae00
    a0 = v0 + 0x310e;                                           // 0x006c40a0: addiu $a0, $v0, 0x310e
    if (v0 == 0) goto label_0x6c40d4;                           // 0x006c40a4: beqz $v0, 0x6c40d4
    /* nop */                                                   // 0x006c40a8: nop 
    v1 = s2 << 1;                                               // 0x006c40ac: sll $v1, $s2, 1
    v0 = 0x0024a228;  // gp-0x6ec8                              // 0x006c40b0: addiu $v0, $gp, -0x6ec8
    v0 = v0 + v1;                                               // 0x006c40b4: addu $v0, $v0, $v1
    a0 = *(uint16_t*)(v0);                                      // 0x006c40b8: lhu $a0, 0($v0)
    func_001b4ff0();  // 1b4ff0                                 // 0x006c40bc: jal 0x1b4ff0
    a1 = 0x3a;                                                  // 0x006c40c0: addiu $a1, $zero, 0x3a
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c40c4: lw $v0, -0x5ec4($gp)
    v0 = v0 + s3;                                               // 0x006c40c8: addu $v0, $v0, $s3
    func_001b5090();  // 1b5090                                 // 0x006c40cc: jal 0x1b5090
    a0 = v0 + 0x310e;                                           // 0x006c40d0: addiu $a0, $v0, 0x310e
label_0x6c40d4:
    at = 0x76 << 16;                                            // 0x006c40d4: lui $at, 0x76
    v0 = 1;                                                     // 0x006c40d8: addiu $v0, $zero, 1
    v1 = g_007671f1;  // Global at 0x007671f1                   // 0x006c40dc: lbu $v1, 0x71f1($at)
    if (v1 != v0) goto label_0x6c40f4;                          // 0x006c40e0: bne $v1, $v0, 0x6c40f4
    at = 0x49 << 16;                                            // 0x006c40e4: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006c40e8: lbu $v0, 0x12bd($at)
    if (s4 == v0) goto label_0x6c429c;                          // 0x006c40ec: beq $s4, $v0, 0x6c429c
    /* nop */                                                   // 0x006c40f0: nop 
label_0x6c40f4:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c40f4: lw $v0, -0x5ec4($gp)
    v0 = s4 + v0;                                               // 0x006c40f8: addu $v0, $s4, $v0
    v1 = *(uint8_t*)((v0) + 0x3109);                            // 0x006c40fc: lbu $v1, 0x3109($v0)
    s7 = (unsigned)v1 >> 1;                                     // 0x006c4100: srl $s7, $v1, 1
    if (v1 >= 0) goto label_0x6c4118;                           // 0x006c4104: bgez $v1, 0x6c4118
    v0 = v1 & 1;                                                // 0x006c4108: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6c4118;                           // 0x006c410c: beqz $v0, 0x6c4118
    /* nop */                                                   // 0x006c4110: nop 
    v0 = v0 + -2;                                               // 0x006c4114: addiu $v0, $v0, -2
label_0x6c4118:
    if (v0 == 0) goto label_0x6c4124;                           // 0x006c4118: beqz $v0, 0x6c4124
    at = 0x77 << 16;                                            // 0x006c411c: lui $at, 0x77
    s7 = s7 + 1;                                                // 0x006c4120: addiu $s7, $s7, 1
label_0x6c4124:
    a1 = g_0076a524;  // Global at 0x0076a524                   // 0x006c4124: lw $a1, -0x5adc($at)
    func_001aefd0();  // 1aefd0                                 // 0x006c4128: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c412c: addiu $a0, $zero, 4
    func_001b4fd0();  // 1b4fd0                                 // 0x006c4130: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x006c4134: addiu $a0, $zero, 0x12
    func_001b5040();  // 1b5040                                 // 0x006c4138: jal 0x1b5040
    a0 = 0;                                                     // 0x006c413c: move $a0, $zero
    v0 = 0x8050 << 16;                                          // 0x006c4140: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c4144: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c4148: ori $a0, $v0, 0x8080
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c414c: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006c4150: lbu $v0, 5($v0)
    if (s4 != v0) goto label_0x6c4164;                          // 0x006c4154: bne $s4, $v0, 0x6c4164
    v0 = s2 << 1;                                               // 0x006c4158: sll $v0, $s2, 1
    g_0076a538 = 0;  // Global at 0x0076a538                    // 0x006c415c: sh $zero, 0($s0)
    g_0076a544 = 0;  // Global at 0x0076a544                    // 0x006c4160: sh $zero, 0($s5)
label_0x6c4164:
    s6 = 0;                                                     // 0x006c4164: move $s6, $zero
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x006c4168: sw $v0, 0xa0($sp)
    goto label_0x6c4280;                                        // 0x006c416c: b 0x6c4280
    s2 = 0;                                                     // 0x006c4170: move $s2, $zero
label_0x6c4174:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c4174: lw $v1, -0x5ec4($gp)
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x006c4178: lbu $v0, 5($v1)
    if (s4 != v0) goto label_0x6c41d8;                          // 0x006c417c: bne $s4, $v0, 0x6c41d8
    t0 = 0;                                                     // 0x006c4180: move $t0, $zero
    if (s4 != v0) goto label_0x6c41a8;                          // 0x006c4184: bne $s4, $v0, 0x6c41a8
    /* nop */                                                   // 0x006c4188: nop 
    v0 = *(uint8_t*)((v1) + 0x11);                              // 0x006c418c: lbu $v0, 0x11($v1)
    if (s2 != v0) goto label_0x6c41a8;                          // 0x006c4190: bne $s2, $v0, 0x6c41a8
    /* nop */                                                   // 0x006c4194: nop 
    t0 = 1;                                                     // 0x006c4198: addiu $t0, $zero, 1
    *(uint16_t*)(s0) = t0;                                      // 0x006c419c: sh $t0, 0($s0)
    *(uint16_t*)((s0) + 2) = s4;                                // 0x006c41a0: sh $s4, 2($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006c41a4: sw $s1, 8($s0)
label_0x6c41a8:
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c41a8: lw $a0, -0x5ec4($gp)
    v0 = 2;                                                     // 0x006c41ac: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((a0) + 0x3038);                            // 0x006c41b0: lbu $v1, 0x3038($a0)
    if (v1 != v0) goto label_0x6c41dc;                          // 0x006c41b4: bne $v1, $v0, 0x6c41dc
    v1 = s2 & 1;                                                // 0x006c41b8: andi $v1, $s2, 1
    v0 = *(uint8_t*)((a0) + 0x12);                              // 0x006c41bc: lbu $v0, 0x12($a0)
    if (v0 != s2) goto label_0x6c41d8;                          // 0x006c41c0: bne $v0, $s2, 0x6c41d8
    /* nop */                                                   // 0x006c41c4: nop 
    t0 = 1;                                                     // 0x006c41c8: addiu $t0, $zero, 1
    *(uint16_t*)(s5) = t0;                                      // 0x006c41cc: sh $t0, 0($s5)
    *(uint16_t*)((s5) + 2) = s4;                                // 0x006c41d0: sh $s4, 2($s5)
    *(uint32_t*)((s5) + 8) = s1;                                // 0x006c41d4: sw $s1, 8($s5)
label_0x6c41d8:
    v1 = s2 & 1;                                                // 0x006c41d8: andi $v1, $s2, 1
label_0x6c41dc:
    if (s2 >= 0) goto label_0x6c41f0;                           // 0x006c41dc: bgez $s2, 0x6c41f0
    /* nop */                                                   // 0x006c41e0: nop 
    if (v1 == 0) goto label_0x6c41f0;                           // 0x006c41e4: beqz $v1, 0x6c41f0
    /* nop */                                                   // 0x006c41e8: nop 
    v1 = v1 + -2;                                               // 0x006c41ec: addiu $v1, $v1, -2
label_0x6c41f0:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006c41f0: lw $v0, 0xa0($sp)
    v0 = v1 + v0;                                               // 0x006c41f4: addu $v0, $v1, $v0
    v1 = 0x74 << 16;                                            // 0x006c41f8: lui $v1, 0x74
    a0 = v0 << 1;                                               // 0x006c41fc: sll $a0, $v0, 1
    v1 = 0x0073ff60;  // v1 + -0xa0                             // 0x006c4200: addiu $v1, $v1, -0xa0
    v1 = v1 + a0;                                               // 0x006c4204: addu $v1, $v1, $a0
    a1 = *(int16_t*)(v1);                                       // 0x006c4208: lh $a1, 0($v1)
    if (s2 >= 0) goto label_0x6c421c;                           // 0x006c420c: bgez $s2, 0x6c421c
    v0 = s2 >> 1;                                               // 0x006c4210: sra $v0, $s2, 1
    v0 = s2 + 1;                                                // 0x006c4214: addiu $v0, $s2, 1
    v0 = v0 >> 1;                                               // 0x006c4218: sra $v0, $v0, 1
label_0x6c421c:
    v1 = v0 << 1;                                               // 0x006c421c: sll $v1, $v0, 1
    a0 = s3;                                                    // 0x006c4220: move $a0, $s3
    v0 = 0x0024a218;  // gp-0x6ed8                              // 0x006c4224: addiu $v0, $gp, -0x6ed8
    a3 = s1;                                                    // 0x006c4228: move $a3, $s1
    v1 = v0 + v1;                                               // 0x006c422c: addu $v1, $v0, $v1
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c4230: lw $v0, -0x5ec4($gp)
    a2 = *(int16_t*)(v1);                                       // 0x006c4234: lh $a2, 0($v1)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006c4238: lbu $v0, 5($v0)
    t1 = s4 ^ v0;                                               // 0x006c423c: xor $t1, $s4, $v0
    func_006c3f80();  // 6c3f80                                 // 0x006c4240: jal 0x6c3f80
    t1 = ((unsigned)t1 < (unsigned)1) ? 1 : 0;                  // 0x006c4244: sltiu $t1, $t1, 1
    if (s3 != 0) goto label_0x6c4260;                           // 0x006c4248: bnez $s3, 0x6c4260
    s2 = s2 + 1;                                                // 0x006c424c: addiu $s2, $s2, 1
    v0 = *(uint8_t*)(s1);                                       // 0x006c4250: lbu $v0, 0($s1)
    v0 = v0 & 0x80;                                             // 0x006c4254: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6c4278;                           // 0x006c4258: bnez $v0, 0x6c4278
    /* nop */                                                   // 0x006c425c: nop 
label_0x6c4260:
    v0 = 1;                                                     // 0x006c4260: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x6c4278;                          // 0x006c4264: beq $s3, $v0, 0x6c4278
    /* nop */                                                   // 0x006c4268: nop 
    s3 = s3 + 1;                                                // 0x006c426c: addiu $s3, $s3, 1
    goto label_0x6c4174;                                        // 0x006c4270: b 0x6c4174
    s1 = s1 + 0x98;                                             // 0x006c4274: addiu $s1, $s1, 0x98
label_0x6c4278:
    s1 = s1 + 0x98;                                             // 0x006c4278: addiu $s1, $s1, 0x98
    s6 = s6 + 1;                                                // 0x006c427c: addiu $s6, $s6, 1
label_0x6c4280:
    v0 = (s6 < s7) ? 1 : 0;                                     // 0x006c4280: slt $v0, $s6, $s7
    if (v0 != 0) goto label_0x6c4174;                           // 0x006c4284: bnez $v0, 0x6c4174
    s3 = 0;                                                     // 0x006c4288: move $s3, $zero
    func_006c44b0();  // 6c44b0                                 // 0x006c428c: jal 0x6c44b0
    a0 = fp;                                                    // 0x006c4290: move $a0, $fp
    goto label_0x6c4484;                                        // 0x006c4294: b 0x6c4484
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c4298: ld $ra, 0x90($sp)
label_0x6c429c:
    v1 = *(uint8_t*)((fp) + 0xbb0);                             // 0x006c429c: lbu $v1, 0xbb0($fp)
    v0 = 0x74 << 16;                                            // 0x006c42a0: lui $v0, 0x74
    v0 = 0x00740a31;  // v0 + 0xa31                             // 0x006c42a4: addiu $v0, $v0, 0xa31
    v1 = v1 << 1;                                               // 0x006c42a8: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006c42ac: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006c42b0: lbu $v0, 0($v0)
    v0 = v0 + -1;                                               // 0x006c42b4: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x6c42c8;                           // 0x006c42b8: bgez $v0, 0x6c42c8
    s6 = v0 >> 1;                                               // 0x006c42bc: sra $s6, $v0, 1
    v0 = v0 + 1;                                                // 0x006c42c0: addiu $v0, $v0, 1
    s6 = v0 >> 1;                                               // 0x006c42c4: sra $s6, $v0, 1
label_0x6c42c8:
    at = 0x77 << 16;                                            // 0x006c42c8: lui $at, 0x77
    a1 = g_0076a524;  // Global at 0x0076a524                   // 0x006c42cc: lw $a1, -0x5adc($at)
    func_001aefd0();  // 1aefd0                                 // 0x006c42d0: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c42d4: addiu $a0, $zero, 4
    func_001b4fd0();  // 1b4fd0                                 // 0x006c42d8: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x006c42dc: addiu $a0, $zero, 0x12
    func_001b5040();  // 1b5040                                 // 0x006c42e0: jal 0x1b5040
    a0 = 0;                                                     // 0x006c42e4: move $a0, $zero
    v0 = 0x8050 << 16;                                          // 0x006c42e8: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c42ec: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c42f0: ori $a0, $v0, 0x8080
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c42f4: lw $a1, -0x5ec4($gp)
    v1 = 7;                                                     // 0x006c42f8: addiu $v1, $zero, 7
    a0 = *(uint8_t*)((fp) + 0xbb0);                             // 0x006c42fc: lbu $a0, 0xbb0($fp)
    s1 = a1 + 0x1d38;                                           // 0x006c4300: addiu $s1, $a1, 0x1d38
    if (a0 == v1) goto label_0x6c43cc;                          // 0x006c4304: beq $a0, $v1, 0x6c43cc
    s1 = s1 + 0x98;                                             // 0x006c4308: addiu $s1, $s1, 0x98
    s7 = s2 << 1;                                               // 0x006c430c: sll $s7, $s2, 1
    s5 = 0;                                                     // 0x006c4310: move $s5, $zero
    goto label_0x6c43b8;                                        // 0x006c4314: b 0x6c43b8
    s3 = 0;                                                     // 0x006c4318: move $s3, $zero
label_0x6c431c:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c431c: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 0x11);                              // 0x006c4320: lbu $v0, 0x11($v0)
    if (s3 != v0) goto label_0x6c433c;                          // 0x006c4324: bne $s3, $v0, 0x6c433c
    t0 = 0;                                                     // 0x006c4328: move $t0, $zero
    t0 = 1;                                                     // 0x006c432c: addiu $t0, $zero, 1
    *(uint16_t*)(s0) = t0;                                      // 0x006c4330: sh $t0, 0($s0)
    *(uint16_t*)((s0) + 2) = s4;                                // 0x006c4334: sh $s4, 2($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006c4338: sw $s1, 8($s0)
label_0x6c433c:
    if (s3 >= 0) goto label_0x6c4350;                           // 0x006c433c: bgez $s3, 0x6c4350
    v0 = s3 & 1;                                                // 0x006c4340: andi $v0, $s3, 1
    if (v0 == 0) goto label_0x6c4350;                           // 0x006c4344: beqz $v0, 0x6c4350
    /* nop */                                                   // 0x006c4348: nop 
    v0 = v0 + -2;                                               // 0x006c434c: addiu $v0, $v0, -2
label_0x6c4350:
    v0 = v0 + s7;                                               // 0x006c4350: addu $v0, $v0, $s7
    v1 = 0x74 << 16;                                            // 0x006c4354: lui $v1, 0x74
    a0 = v0 << 1;                                               // 0x006c4358: sll $a0, $v0, 1
    v1 = 0x0073ff60;  // v1 + -0xa0                             // 0x006c435c: addiu $v1, $v1, -0xa0
    v1 = v1 + a0;                                               // 0x006c4360: addu $v1, $v1, $a0
    a1 = *(int16_t*)(v1);                                       // 0x006c4364: lh $a1, 0($v1)
    if (s3 >= 0) goto label_0x6c4378;                           // 0x006c4368: bgez $s3, 0x6c4378
    v0 = s3 >> 1;                                               // 0x006c436c: sra $v0, $s3, 1
    v0 = s3 + 1;                                                // 0x006c4370: addiu $v0, $s3, 1
    v0 = v0 >> 1;                                               // 0x006c4374: sra $v0, $v0, 1
label_0x6c4378:
    v1 = v0 << 1;                                               // 0x006c4378: sll $v1, $v0, 1
    a0 = s2;                                                    // 0x006c437c: move $a0, $s2
    v0 = 0x0024a218;  // gp-0x6ed8                              // 0x006c4380: addiu $v0, $gp, -0x6ed8
    a3 = s1;                                                    // 0x006c4384: move $a3, $s1
    v0 = v0 + v1;                                               // 0x006c4388: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006c438c: lh $a2, 0($v0)
    func_006c3f80();  // 6c3f80                                 // 0x006c4390: jal 0x6c3f80
    t1 = 1;                                                     // 0x006c4394: addiu $t1, $zero, 1
    v1 = 1;                                                     // 0x006c4398: addiu $v1, $zero, 1
    if (s2 == v1) goto label_0x6c43b0;                          // 0x006c439c: beq $s2, $v1, 0x6c43b0
    s3 = s3 + 1;                                                // 0x006c43a0: addiu $s3, $s3, 1
    s2 = s2 + 1;                                                // 0x006c43a4: addiu $s2, $s2, 1
    goto label_0x6c431c;                                        // 0x006c43a8: b 0x6c431c
    s1 = s1 + 0x98;                                             // 0x006c43ac: addiu $s1, $s1, 0x98
label_0x6c43b0:
    s1 = s1 + 0x98;                                             // 0x006c43b0: addiu $s1, $s1, 0x98
    s5 = s5 + 1;                                                // 0x006c43b4: addiu $s5, $s5, 1
label_0x6c43b8:
    v1 = (s5 < s6) ? 1 : 0;                                     // 0x006c43b8: slt $v1, $s5, $s6
    if (v1 != 0) goto label_0x6c431c;                           // 0x006c43bc: bnez $v1, 0x6c431c
    s2 = 0;                                                     // 0x006c43c0: move $s2, $zero
    goto label_0x6c4480;                                        // 0x006c43c4: b 0x6c4480
    /* nop */                                                   // 0x006c43c8: nop 
label_0x6c43cc:
    s7 = s2 << 1;                                               // 0x006c43cc: sll $s7, $s2, 1
    s5 = 0;                                                     // 0x006c43d0: move $s5, $zero
    goto label_0x6c4474;                                        // 0x006c43d4: b 0x6c4474
    s3 = 0;                                                     // 0x006c43d8: move $s3, $zero
label_0x6c43dc:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c43dc: lw $v0, -0x5ec4($gp)
    v0 = *(uint8_t*)((v0) + 0x11);                              // 0x006c43e0: lbu $v0, 0x11($v0)
    if (s3 != v0) goto label_0x6c43fc;                          // 0x006c43e4: bne $s3, $v0, 0x6c43fc
    t0 = 0;                                                     // 0x006c43e8: move $t0, $zero
    t0 = 1;                                                     // 0x006c43ec: addiu $t0, $zero, 1
    *(uint16_t*)(s0) = t0;                                      // 0x006c43f0: sh $t0, 0($s0)
    *(uint16_t*)((s0) + 2) = s4;                                // 0x006c43f4: sh $s4, 2($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006c43f8: sw $s1, 8($s0)
label_0x6c43fc:
    if (s3 >= 0) goto label_0x6c4410;                           // 0x006c43fc: bgez $s3, 0x6c4410
    v0 = s3 & 1;                                                // 0x006c4400: andi $v0, $s3, 1
    if (v0 == 0) goto label_0x6c4410;                           // 0x006c4404: beqz $v0, 0x6c4410
    /* nop */                                                   // 0x006c4408: nop 
    v0 = v0 + -2;                                               // 0x006c440c: addiu $v0, $v0, -2
label_0x6c4410:
    v0 = v0 + s7;                                               // 0x006c4410: addu $v0, $v0, $s7
    v1 = 0x74 << 16;                                            // 0x006c4414: lui $v1, 0x74
    a0 = v0 << 1;                                               // 0x006c4418: sll $a0, $v0, 1
    v1 = 0x0073ff60;  // v1 + -0xa0                             // 0x006c441c: addiu $v1, $v1, -0xa0
    v1 = v1 + a0;                                               // 0x006c4420: addu $v1, $v1, $a0
    a1 = *(int16_t*)(v1);                                       // 0x006c4424: lh $a1, 0($v1)
    if (s3 >= 0) goto label_0x6c4438;                           // 0x006c4428: bgez $s3, 0x6c4438
    v0 = s3 >> 1;                                               // 0x006c442c: sra $v0, $s3, 1
    v0 = s3 + 1;                                                // 0x006c4430: addiu $v0, $s3, 1
    v0 = v0 >> 1;                                               // 0x006c4434: sra $v0, $v0, 1
label_0x6c4438:
    v1 = v0 << 1;                                               // 0x006c4438: sll $v1, $v0, 1
    a0 = s2;                                                    // 0x006c443c: move $a0, $s2
    v0 = 0x0024a218;  // gp-0x6ed8                              // 0x006c4440: addiu $v0, $gp, -0x6ed8
    a3 = s1;                                                    // 0x006c4444: move $a3, $s1
    v0 = v0 + v1;                                               // 0x006c4448: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006c444c: lh $a2, 0($v0)
    func_006c3f80();  // 6c3f80                                 // 0x006c4450: jal 0x6c3f80
    t1 = 1;                                                     // 0x006c4454: addiu $t1, $zero, 1
    v1 = 1;                                                     // 0x006c4458: addiu $v1, $zero, 1
    s1 = s1 + 0x558;                                            // 0x006c445c: addiu $s1, $s1, 0x558
    if (s2 == v1) goto label_0x6c4470;                          // 0x006c4460: beq $s2, $v1, 0x6c4470
    s3 = s3 + 1;                                                // 0x006c4464: addiu $s3, $s3, 1
    goto label_0x6c43dc;                                        // 0x006c4468: b 0x6c43dc
    s2 = s2 + 1;                                                // 0x006c446c: addiu $s2, $s2, 1
label_0x6c4470:
    s5 = s5 + 1;                                                // 0x006c4470: addiu $s5, $s5, 1
label_0x6c4474:
    v1 = (s5 < s6) ? 1 : 0;                                     // 0x006c4474: slt $v1, $s5, $s6
    if (v1 != 0) goto label_0x6c43dc;                           // 0x006c4478: bnez $v1, 0x6c43dc
    s2 = 0;                                                     // 0x006c447c: move $s2, $zero
label_0x6c4480:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c4480: ld $ra, 0x90($sp)
label_0x6c4484:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006c4484: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006c4488: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006c448c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c4490: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c4494: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c4498: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c449c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c44a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c44a4: lq $s0, 0($sp)
    return;                                                     // 0x006c44a8: jr $ra
    sp = sp + 0xb0;                                             // 0x006c44ac: addiu $sp, $sp, 0xb0
}