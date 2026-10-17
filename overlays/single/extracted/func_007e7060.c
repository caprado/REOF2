void func_007e7060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x007e7060: addiu $sp, $sp, -0xb0
    v0 = 3;                                                     // 0x007e7064: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x007e7068: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e706c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e7070: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e7074: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e7078: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e707c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e7080: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007e7084: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e7088: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007e708c: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e7090: sq $s1, 0x10($sp)
    s2 = 0xff;                                                  // 0x007e7094: daddiu $s2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x007e7098: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e709c: lbu $v1, 0xbb0($a0)
    s0 = 0x48 << 16;                                            // 0x007e70a0: lui $s0, 0x48
    if (v1 == v0) goto label_0x7e70b8;                          // 0x007e70a4: beq $v1, $v0, 0x7e70b8
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007e70a8: addiu $s0, $s0, -0x42d0
    v0 = 7;                                                     // 0x007e70ac: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x7e7318;                          // 0x007e70b0: bne $v1, $v0, 0x7e7318
    a0 = s0;                                                    // 0x007e70b4: move $a0, $s0
label_0x7e70b8:
    v1 = g_0047c272;  // Global at 0x0047c272                   // 0x007e70b8: lh $v1, 0x542($s0)
    at = 0x73 << 16;                                            // 0x007e70bc: lui $at, 0x73
    v0 = 0x42c8 << 16;                                          // 0x007e70c0: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e70c4: mtc1 $v0, $f0
    FPU_F1 = *(float*)((at) + -0x788c);  // Load float          // 0x007e70c8: lwc1 $f1, -0x788c($at)
    v0 = g_0047c8e8;  // Global at 0x0047c8e8                   // 0x007e70cc: lw $v0, 0xbb8($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x007e70d0: mtc1 $v1, $f2
    /* nop */                                                   // 0x007e70d4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e70d8: cvt.s.w $f2, $f2
    v0 = v0 & 8;                                                // 0x007e70dc: andi $v0, $v0, 8
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x007e70e0: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x007e70e4: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x007e70e8: nop 
    /* nop */                                                   // 0x007e70ec: nop 
    if (v0 != 0) goto label_0x7e71d8;                           // 0x007e70f0: bnez $v0, 0x7e71d8
    /* nop */                                                   // 0x007e70f4: nop 
    v1 = g_0047c8e2;  // Global at 0x0047c8e2                   // 0x007e70f8: lbu $v1, 0xbb2($s0)
    v0 = 2;                                                     // 0x007e70fc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7e71d8;                          // 0x007e7100: bne $v1, $v0, 0x7e71d8
    /* nop */                                                   // 0x007e7104: nop 
    v0 = g_0047c270;  // Global at 0x0047c270                   // 0x007e7108: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x7e71d8;                           // 0x007e710c: blez $v0, 0x7e71d8
    /* nop */                                                   // 0x007e7110: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e7114: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e7118: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e711c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x007e7120: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x7e71d8;                         // 0x007e7124: bc1f 0x7e71d8
    s6 = -1;                                                    // 0x007e7128: addiu $s6, $zero, -1
    goto label_0x7e71bc;                                        // 0x007e712c: b 0x7e71bc
    s1 = 0;                                                     // 0x007e7130: move $s1, $zero
label_0x7e7134:
    a1 = *(uint8_t*)(v0);                                       // 0x007e7134: lbu $a1, 0($v0)
    if (a1 == 0) goto label_0x7e71b8;                           // 0x007e7138: beqz $a1, 0x7e71b8
    v0 = a1 << 4;                                               // 0x007e713c: sll $v0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x007e7140: lui $v1, 0x39
    a0 = v0 - a1;                                               // 0x007e7144: subu $a0, $v0, $a1
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e7148: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x007e714c: sll $a0, $a0, 2
    v0 = 0x12c;                                                 // 0x007e7150: addiu $v0, $zero, 0x12c
    v1 = v1 + a0;                                               // 0x007e7154: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e7158: lhu $v1, 6($v1)
    if (v1 == v0) goto label_0x7e7194;                          // 0x007e715c: beq $v1, $v0, 0x7e7194
    a0 = s0;                                                    // 0x007e7160: move $a0, $s0
    v0 = v1 + -0x12f;                                           // 0x007e7164: addiu $v0, $v1, -0x12f
    at = ((unsigned)v0 < (unsigned)4) ? 1 : 0;                  // 0x007e7168: sltiu $at, $v0, 4
    if (at != 0) goto label_0x7e7190;                           // 0x007e716c: bnez $at, 0x7e7190
    v0 = 0x134;                                                 // 0x007e7170: addiu $v0, $zero, 0x134
    if (v1 == v0) goto label_0x7e7190;                          // 0x007e7174: beq $v1, $v0, 0x7e7190
    /* nop */                                                   // 0x007e7178: nop 
    v0 = 0x136;                                                 // 0x007e717c: addiu $v0, $zero, 0x136
    if (v1 == v0) goto label_0x7e7190;                          // 0x007e7180: beq $v1, $v0, 0x7e7190
    v0 = 0x135;                                                 // 0x007e7184: addiu $v0, $zero, 0x135
    if (v1 != v0) goto label_0x7e71b8;                          // 0x007e7188: bne $v1, $v0, 0x7e71b8
    /* nop */                                                   // 0x007e718c: nop 
label_0x7e7190:
    a0 = s0;                                                    // 0x007e7190: move $a0, $s0
label_0x7e7194:
    func_007e7be0();  // 7e7be0                                 // 0x007e7194: jal 0x7e7be0
    /* nop */                                                   // 0x007e7198: nop 
    v1 = v0 & 0xff;                                             // 0x007e719c: andi $v1, $v0, 0xff
    v0 = s2 & 0xff;                                             // 0x007e71a0: andi $v0, $s2, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e71a4: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e71b8;                           // 0x007e71a8: beqz $at, 0x7e71b8
    /* nop */                                                   // 0x007e71ac: nop 
    s2 = v1;                                                    // 0x007e71b0: move $s2, $v1
    s6 = s1;                                                    // 0x007e71b4: move $s6, $s1
label_0x7e71b8:
    s1 = s1 + 1;                                                // 0x007e71b8: addiu $s1, $s1, 1
label_0x7e71bc:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x007e71bc: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x7e7134;                           // 0x007e71c0: bnez $v0, 0x7e7134
    v0 = s4 + s1;                                               // 0x007e71c4: addu $v0, $s4, $s1
    if (s6 < 0) goto label_0x7e71d8;                            // 0x007e71c8: bltz $s6, 0x7e71d8
    v0 = s4 + s6;                                               // 0x007e71cc: addu $v0, $s4, $s6
    goto label_0x7e7490;                                        // 0x007e71d0: b 0x7e7490
    v0 = *(uint8_t*)(v0);                                       // 0x007e71d4: lbu $v0, 0($v0)
label_0x7e71d8:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x007e71d8: lw $v0, 0xbb8($s0)
    v0 = v0 & 1;                                                // 0x007e71dc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7e727c;                           // 0x007e71e0: beqz $v0, 0x7e727c
    s6 = -1;                                                    // 0x007e71e4: addiu $s6, $zero, -1
    goto label_0x7e7260;                                        // 0x007e71e8: b 0x7e7260
    s1 = 0;                                                     // 0x007e71ec: move $s1, $zero
label_0x7e71f0:
    a1 = *(uint8_t*)(v0);                                       // 0x007e71f0: lbu $a1, 0($v0)
    if (a1 == 0) goto label_0x7e725c;                           // 0x007e71f4: beqz $a1, 0x7e725c
    v0 = a1 << 4;                                               // 0x007e71f8: sll $v0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x007e71fc: lui $v1, 0x39
    a0 = v0 - a1;                                               // 0x007e7200: subu $a0, $v0, $a1
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e7204: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x007e7208: sll $a0, $a0, 2
    v0 = 0x12d;                                                 // 0x007e720c: addiu $v0, $zero, 0x12d
    v1 = v1 + a0;                                               // 0x007e7210: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e7214: lhu $v1, 6($v1)
    if (v1 == v0) goto label_0x7e7238;                          // 0x007e7218: beq $v1, $v0, 0x7e7238
    a0 = s0;                                                    // 0x007e721c: move $a0, $s0
    v0 = 0x134;                                                 // 0x007e7220: addiu $v0, $zero, 0x134
    if (v1 == v0) goto label_0x7e7234;                          // 0x007e7224: beq $v1, $v0, 0x7e7234
    v0 = 0x13a;                                                 // 0x007e7228: addiu $v0, $zero, 0x13a
    if (v1 != v0) goto label_0x7e725c;                          // 0x007e722c: bne $v1, $v0, 0x7e725c
    /* nop */                                                   // 0x007e7230: nop 
label_0x7e7234:
    a0 = s0;                                                    // 0x007e7234: move $a0, $s0
label_0x7e7238:
    func_007e7be0();  // 7e7be0                                 // 0x007e7238: jal 0x7e7be0
    /* nop */                                                   // 0x007e723c: nop 
    v1 = v0 & 0xff;                                             // 0x007e7240: andi $v1, $v0, 0xff
    v0 = s2 & 0xff;                                             // 0x007e7244: andi $v0, $s2, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e7248: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e725c;                           // 0x007e724c: beqz $at, 0x7e725c
    /* nop */                                                   // 0x007e7250: nop 
    s2 = v1;                                                    // 0x007e7254: move $s2, $v1
    s6 = s1;                                                    // 0x007e7258: move $s6, $s1
label_0x7e725c:
    s1 = s1 + 1;                                                // 0x007e725c: addiu $s1, $s1, 1
label_0x7e7260:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x007e7260: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x7e71f0;                           // 0x007e7264: bnez $v0, 0x7e71f0
    v0 = s4 + s1;                                               // 0x007e7268: addu $v0, $s4, $s1
    if (s6 < 0) goto label_0x7e727c;                            // 0x007e726c: bltz $s6, 0x7e727c
    v0 = s4 + s6;                                               // 0x007e7270: addu $v0, $s4, $s6
    goto label_0x7e7490;                                        // 0x007e7274: b 0x7e7490
    v0 = *(uint8_t*)(v0);                                       // 0x007e7278: lbu $v0, 0($v0)
label_0x7e727c:
    v0 = *(int32_t*)((s5) + 0xbb8);                             // 0x007e727c: lw $v0, 0xbb8($s5)
    v0 = v0 & 2;                                                // 0x007e7280: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x7e7314;                           // 0x007e7284: beqz $v0, 0x7e7314
    s6 = -1;                                                    // 0x007e7288: addiu $s6, $zero, -1
    goto label_0x7e72f8;                                        // 0x007e728c: b 0x7e72f8
    s1 = 0;                                                     // 0x007e7290: move $s1, $zero
label_0x7e7294:
    a1 = *(uint8_t*)(v0);                                       // 0x007e7294: lbu $a1, 0($v0)
    if (a1 == 0) goto label_0x7e72f4;                           // 0x007e7298: beqz $a1, 0x7e72f4
    v0 = a1 << 4;                                               // 0x007e729c: sll $v0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x007e72a0: lui $v1, 0x39
    a0 = v0 - a1;                                               // 0x007e72a4: subu $a0, $v0, $a1
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e72a8: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x007e72ac: sll $a0, $a0, 2
    v0 = 0x137;                                                 // 0x007e72b0: addiu $v0, $zero, 0x137
    v1 = v1 + a0;                                               // 0x007e72b4: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e72b8: lhu $v1, 6($v1)
    if (v1 == v0) goto label_0x7e72d0;                          // 0x007e72bc: beq $v1, $v0, 0x7e72d0
    a0 = s0;                                                    // 0x007e72c0: move $a0, $s0
    v0 = 0x135;                                                 // 0x007e72c4: addiu $v0, $zero, 0x135
    if (v1 != v0) goto label_0x7e72f4;                          // 0x007e72c8: bne $v1, $v0, 0x7e72f4
    /* nop */                                                   // 0x007e72cc: nop 
label_0x7e72d0:
    func_007e7be0();  // 7e7be0                                 // 0x007e72d0: jal 0x7e7be0
    /* nop */                                                   // 0x007e72d4: nop 
    v1 = v0 & 0xff;                                             // 0x007e72d8: andi $v1, $v0, 0xff
    v0 = s2 & 0xff;                                             // 0x007e72dc: andi $v0, $s2, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e72e0: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e72f4;                           // 0x007e72e4: beqz $at, 0x7e72f4
    /* nop */                                                   // 0x007e72e8: nop 
    s2 = v1;                                                    // 0x007e72ec: move $s2, $v1
    s6 = s1;                                                    // 0x007e72f0: move $s6, $s1
label_0x7e72f4:
    s1 = s1 + 1;                                                // 0x007e72f4: addiu $s1, $s1, 1
label_0x7e72f8:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x007e72f8: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x7e7294;                           // 0x007e72fc: bnez $v0, 0x7e7294
    v0 = s4 + s1;                                               // 0x007e7300: addu $v0, $s4, $s1
    if (s6 < 0) goto label_0x7e7314;                            // 0x007e7304: bltz $s6, 0x7e7314
    v0 = s4 + s6;                                               // 0x007e7308: addu $v0, $s4, $s6
    goto label_0x7e7490;                                        // 0x007e730c: b 0x7e7490
    v0 = *(uint8_t*)(v0);                                       // 0x007e7310: lbu $v0, 0($v0)
label_0x7e7314:
    a0 = s0;                                                    // 0x007e7314: move $a0, $s0
label_0x7e7318:
    a1 = sp + 0xa8;                                             // 0x007e7318: addiu $a1, $sp, 0xa8
    func_007e8870();  // 7e8870                                 // 0x007e731c: jal 0x7e8870
    a2 = 8;                                                     // 0x007e7320: addiu $a2, $zero, 8
    s7 = v0;                                                    // 0x007e7324: move $s7, $v0
    goto label_0x7e738c;                                        // 0x007e7328: b 0x7e738c
    s1 = 0;                                                     // 0x007e732c: move $s1, $zero
label_0x7e7330:
    s6 = v0 + 0xa8;                                             // 0x007e7330: addiu $s6, $v0, 0xa8
    a0 = *(uint8_t*)(s6);                                       // 0x007e7334: lbu $a0, 0($s6)
    if (a0 <= 0) goto label_0x7e7388;                           // 0x007e7338: blez $a0, 0x7e7388
    a1 = 1;                                                     // 0x007e733c: addiu $a1, $zero, 1
    func_00588d30();  // 588d30                                 // 0x007e7340: jal 0x588d30
    /* nop */                                                   // 0x007e7344: nop 
    if (v0 == 0) goto label_0x7e7388;                           // 0x007e7348: beqz $v0, 0x7e7388
    /* nop */                                                   // 0x007e734c: nop 
    a1 = *(uint8_t*)(s6);                                       // 0x007e7350: lbu $a1, 0($s6)
    func_007e7f40();  // 7e7f40                                 // 0x007e7354: jal 0x7e7f40
    a0 = s0;                                                    // 0x007e7358: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x007e735c: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7e7388;                           // 0x007e7360: bnez $v0, 0x7e7388
    /* nop */                                                   // 0x007e7364: nop 
    a1 = *(uint8_t*)(s6);                                       // 0x007e7368: lbu $a1, 0($s6)
    func_007e7f40();  // 7e7f40                                 // 0x007e736c: jal 0x7e7f40
    a0 = s5;                                                    // 0x007e7370: move $a0, $s5
    v0 = v0 & 0xff;                                             // 0x007e7374: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x7e7388;                           // 0x007e7378: beqz $v0, 0x7e7388
    /* nop */                                                   // 0x007e737c: nop 
    goto label_0x7e7494;                                        // 0x007e7380: b 0x7e7494
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007e7384: ld $ra, 0x80($sp)
label_0x7e7388:
    s1 = s1 + 1;                                                // 0x007e7388: addiu $s1, $s1, 1
label_0x7e738c:
    v0 = (s1 < s7) ? 1 : 0;                                     // 0x007e738c: slt $v0, $s1, $s7
    if (v0 != 0) goto label_0x7e7330;                           // 0x007e7390: bnez $v0, 0x7e7330
    v0 = s1 + sp;                                               // 0x007e7394: addu $v0, $s1, $sp
    v0 = 0x7f << 16;                                            // 0x007e7398: lui $v0, 0x7f
    a0 = sp + 0x90;                                             // 0x007e739c: addiu $a0, $sp, 0x90
    v0 = 0x007effe0;  // v0 + -0x20                             // 0x007e73a0: addiu $v0, $v0, -0x20
    s1 = 0;                                                     // 0x007e73a4: move $s1, $zero
    v1 = g_007effe0;  // Global at 0x007effe0                   // 0x007e73a8: lq $v1, 0($v0)
    v0 = *(int64_t*)((v0) + 0x10);                              // 0x007e73ac: ld $v0, 0x10($v0)
    *(vec128_t*)(a0) = v1;                                      // 0x007e73b0: sq $v1, 0($a0)
    goto label_0x7e7410;                                        // 0x007e73b4: b 0x7e7410
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x007e73b8: sd $v0, 0x10($a0)
label_0x7e73bc:
    a3 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e73bc: lbu $a3, 0xbb0($s5)
    v0 = 0x7f << 16;                                            // 0x007e73c0: lui $v0, 0x7f
    v0 = 0x007eff10;  // v0 + -0xf0                             // 0x007e73c4: addiu $v0, $v0, -0xf0
    a0 = s5;                                                    // 0x007e73c8: move $a0, $s5
    a1 = s4;                                                    // 0x007e73cc: move $a1, $s4
    v1 = a3 << 1;                                               // 0x007e73d0: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x007e73d4: addu $v1, $v1, $a3
    v1 = v1 + sp;                                               // 0x007e73d8: addu $v1, $v1, $sp
    v1 = s1 + v1;                                               // 0x007e73dc: addu $v1, $s1, $v1
    v1 = *(int8_t*)((v1) + 0x90);                               // 0x007e73e0: lb $v1, 0x90($v1)
    v1 = v1 << 2;                                               // 0x007e73e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e73e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e73ec: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007e73f0: jalr $v0
    a2 = s3;                                                    // 0x007e73f4: move $a2, $s3
    v0 = v0 & 0xff;                                             // 0x007e73f8: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x7e740c;                           // 0x007e73fc: beqz $v0, 0x7e740c
    /* nop */                                                   // 0x007e7400: nop 
    goto label_0x7e7490;                                        // 0x007e7404: b 0x7e7490
    /* nop */                                                   // 0x007e7408: nop 
label_0x7e740c:
    s1 = s1 + 1;                                                // 0x007e740c: addiu $s1, $s1, 1
label_0x7e7410:
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x007e7410: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x7e73bc;                           // 0x007e7414: bnez $v0, 0x7e73bc
    /* nop */                                                   // 0x007e7418: nop 
    s5 = -1;                                                    // 0x007e741c: addiu $s5, $zero, -1
    goto label_0x7e7470;                                        // 0x007e7420: b 0x7e7470
    s1 = 0;                                                     // 0x007e7424: move $s1, $zero
label_0x7e7428:
    a0 = *(uint8_t*)(s6);                                       // 0x007e7428: lbu $a0, 0($s6)
    if (a0 == 0) goto label_0x7e746c;                           // 0x007e742c: beqz $a0, 0x7e746c
    a1 = 0x10;                                                  // 0x007e7430: addiu $a1, $zero, 0x10
    func_00588d30();  // 588d30                                 // 0x007e7434: jal 0x588d30
    /* nop */                                                   // 0x007e7438: nop 
    if (v0 == 0) goto label_0x7e746c;                           // 0x007e743c: beqz $v0, 0x7e746c
    /* nop */                                                   // 0x007e7440: nop 
    a1 = *(uint8_t*)(s6);                                       // 0x007e7444: lbu $a1, 0($s6)
    func_007e7be0();  // 7e7be0                                 // 0x007e7448: jal 0x7e7be0
    a0 = s0;                                                    // 0x007e744c: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x007e7450: andi $v1, $v0, 0xff
    v0 = s2 & 0xff;                                             // 0x007e7454: andi $v0, $s2, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e7458: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e746c;                           // 0x007e745c: beqz $at, 0x7e746c
    /* nop */                                                   // 0x007e7460: nop 
    s2 = v1;                                                    // 0x007e7464: move $s2, $v1
    s5 = s1;                                                    // 0x007e7468: move $s5, $s1
label_0x7e746c:
    s1 = s1 + 1;                                                // 0x007e746c: addiu $s1, $s1, 1
label_0x7e7470:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x007e7470: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x7e7428;                           // 0x007e7474: bnez $v0, 0x7e7428
    s6 = s4 + s1;                                               // 0x007e7478: addu $s6, $s4, $s1
    if (s5 < 0) goto label_0x7e7490;                            // 0x007e747c: bltz $s5, 0x7e7490
    v0 = 0;                                                     // 0x007e7480: move $v0, $zero
    v0 = s4 + s5;                                               // 0x007e7484: addu $v0, $s4, $s5
    goto label_0x7e7490;                                        // 0x007e7488: b 0x7e7490
    v0 = *(uint8_t*)(v0);                                       // 0x007e748c: lbu $v0, 0($v0)
label_0x7e7490:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007e7490: ld $ra, 0x80($sp)
label_0x7e7494:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e7494: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e7498: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e749c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e74a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e74a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e74a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e74ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e74b0: lq $s0, 0($sp)
    return;                                                     // 0x007e74b4: jr $ra
    sp = sp + 0xb0;                                             // 0x007e74b8: addiu $sp, $sp, 0xb0
}