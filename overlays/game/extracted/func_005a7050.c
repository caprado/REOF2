void func_005a7050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005a7050: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005a7054: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005a7058: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a705c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a7060: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a7064: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a7068: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a706c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005a7070: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005a7074: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a7078: move $s1, $a0
    s4 = *(uint8_t*)((a0) + 0xbb2);                             // 0x005a707c: lbu $s4, 0xbb2($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005a7080: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005a7084: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005a7088: andi $v0, $v0, 0xffff
    v1 = 3;                                                     // 0x005a708c: addiu $v1, $zero, 3
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005a7090: div $zero, $v0, $v1
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a7094: lw $a0, 0xbb8($s1)
    /* nop */                                                   // 0x005a7098: nop 
    s3 = hi;                                                    // 0x005a709c: mfhi $s3
    v0 = a0 & 8;                                                // 0x005a70a0: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x5a70b0;                           // 0x005a70a4: beqz $v0, 0x5a70b0
    /* nop */                                                   // 0x005a70a8: nop 
    s4 = v1 & 0xff;                                             // 0x005a70ac: andi $s4, $v1, 0xff
label_0x5a70b0:
    v0 = a0 & 0x60;                                             // 0x005a70b0: andi $v0, $a0, 0x60
    if (v0 == 0) goto label_0x5a70c0;                           // 0x005a70b4: beqz $v0, 0x5a70c0
    /* nop */                                                   // 0x005a70b8: nop 
    s4 = 0;                                                     // 0x005a70bc: move $s4, $zero
label_0x5a70c0:
    a1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x005a70c0: lhu $a1, 0xcb8($s1)
    v0 = 0x72 << 16;                                            // 0x005a70c4: lui $v0, 0x72
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x005a70c8: addiu $v0, $v0, 0x6f95
    a0 = *(uint16_t*)((s1) + 0xfc8);                            // 0x005a70cc: lhu $a0, 0xfc8($s1)
    v1 = a1 << 4;                                               // 0x005a70d0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x005a70d4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005a70d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005a70dc: addu $v0, $v0, $v1
    s6 = *(uint8_t*)(v0);                                       // 0x005a70e0: lbu $s6, 0($v0)
    if (a0 == 0) goto label_0x5a7154;                           // 0x005a70e4: beqz $a0, 0x5a7154
    s0 = *(int32_t*)((s1) + 0x34);                              // 0x005a70e8: lw $s0, 0x34($s1)
    v0 = 0x3f80 << 16;                                          // 0x005a70ec: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a70f0: mtc1 $v0, $f1
    if (a0 < 0) goto label_0x5a7108;                            // 0x005a70f4: bltz $a0, 0x5a7108
    v1 = (unsigned)a0 >> 1;                                     // 0x005a70f8: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a70fc: mtc1 $a0, $f0
    goto label_0x5a7120;                                        // 0x005a7100: b 0x5a7120
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a7104: cvt.s.w $f0, $f0
label_0x5a7108:
    v0 = a0 & 1;                                                // 0x005a7108: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x005a710c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a7110: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a7114: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a7118: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005a711c: add.s $f0, $f0, $f0
label_0x5a7120:
    /* nop */                                                   // 0x005a7120: nop 
    /* nop */                                                   // 0x005a7124: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005a7128: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xfc0) = FPU_F0;  // Store float           // 0x005a712c: swc1 $f0, 0xfc0($s1)
    *(uint32_t*)((s1) + 0xfc4) = 0;                             // 0x005a7130: sw $zero, 0xfc4($s1)
    v0 = *(int32_t*)(s0);                                       // 0x005a7134: lw $v0, 0($s0)
    a0 = *(int32_t*)(v0);                                       // 0x005a7138: lw $a0, 0($v0)
    func_00192fc0();  // 192fc0                                 // 0x005a713c: jal 0x192fc0
    a1 = 0;                                                     // 0x005a7140: move $a1, $zero
    v0 = *(int32_t*)(s0);                                       // 0x005a7144: lw $v0, 0($s0)
    a0 = *(int32_t*)(v0);                                       // 0x005a7148: lw $a0, 0($v0)
    func_00192fc0();  // 192fc0                                 // 0x005a714c: jal 0x192fc0
    a1 = 1;                                                     // 0x005a7150: addiu $a1, $zero, 1
label_0x5a7154:
    s2 = s2 & 0xff;                                             // 0x005a7154: andi $s2, $s2, 0xff
    v0 = 1;                                                     // 0x005a7158: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x5a71a0;                          // 0x005a715c: beq $s2, $v0, 0x5a71a0
    v1 = s6 & 0xffff;                                           // 0x005a7160: andi $v1, $s6, 0xffff
    if (s2 == 0) goto label_0x5a7174;                           // 0x005a7164: beqz $s2, 0x5a7174
    v1 = s6 & 0xffff;                                           // 0x005a7168: andi $v1, $s6, 0xffff
    goto label_0x5a720c;                                        // 0x005a716c: b 0x5a720c
    v1 = 0xbf80 << 16;                                          // 0x005a7170: lui $v1, 0xbf80
label_0x5a7174:
    v0 = 0x73 << 16;                                            // 0x005a7174: lui $v0, 0x73
    v0 = 0x00732854;  // v0 + 0x2854                            // 0x005a7178: addiu $v0, $v0, 0x2854
    v1 = v1 << 5;                                               // 0x005a717c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005a7180: addu $v0, $v0, $v1
    a0 = s1;                                                    // 0x005a7184: move $a0, $s1
    a1 = *(int16_t*)(v0);                                       // 0x005a7188: lh $a1, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a718c: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x005a7190: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x005a7194: mov.s $f13, $f12
    goto label_0x5a7208;                                        // 0x005a7198: b 0x5a7208
    /* nop */                                                   // 0x005a719c: nop 
label_0x5a71a0:
    v0 = 8;                                                     // 0x005a71a0: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5a71b4;                          // 0x005a71a4: beq $v1, $v0, 0x5a71b4
    /* nop */                                                   // 0x005a71a8: nop 
    goto label_0x5a71e8;                                        // 0x005a71ac: b 0x5a71e8
    v0 = 0x73 << 16;                                            // 0x005a71b0: lui $v0, 0x73
label_0x5a71b4:
    v1 = s3 << 1;                                               // 0x005a71b4: sll $v1, $s3, 1
    v0 = 0x73 << 16;                                            // 0x005a71b8: lui $v0, 0x73
    v1 = v1 + s3;                                               // 0x005a71bc: addu $v1, $v1, $s3
    v0 = 0x007329f2;  // v0 + 0x29f2                            // 0x005a71c0: addiu $v0, $v0, 0x29f2
    v1 = v1 << 1;                                               // 0x005a71c4: sll $v1, $v1, 1
    a0 = s1;                                                    // 0x005a71c8: move $a0, $s1
    v0 = v0 + v1;                                               // 0x005a71cc: addu $v0, $v0, $v1
    a1 = *(int16_t*)(v0);                                       // 0x005a71d0: lh $a1, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a71d4: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x005a71d8: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x005a71dc: mov.s $f13, $f12
    goto label_0x5a7208;                                        // 0x005a71e0: b 0x5a7208
    /* nop */                                                   // 0x005a71e4: nop 
label_0x5a71e8:
    v1 = v1 << 5;                                               // 0x005a71e8: sll $v1, $v1, 5
    v0 = 0x0073285c;  // v0 + 0x285c                            // 0x005a71ec: addiu $v0, $v0, 0x285c
    a0 = s1;                                                    // 0x005a71f0: move $a0, $s1
    v0 = v0 + v1;                                               // 0x005a71f4: addu $v0, $v0, $v1
    a1 = *(int16_t*)(v0);                                       // 0x005a71f8: lh $a1, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a71fc: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x005a7200: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x005a7204: mov.s $f13, $f12
label_0x5a7208:
    v1 = 0xbf80 << 16;                                          // 0x005a7208: lui $v1, 0xbf80
label_0x5a720c:
    v0 = 0;                                                     // 0x005a720c: move $v0, $zero
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005a7210: mtc1 $v1, $f2
    a2 = 0;                                                     // 0x005a7214: move $a2, $zero
    FPU_F4 = 0;  // move to FPU (bit copy)                      // 0x005a7218: mtc1 $zero, $f4
    v1 = 0x4600 << 16;                                          // 0x005a721c: lui $v1, 0x4600
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005a7220: mtc1 $v1, $f3
    v1 = 0x3f80 << 16;                                          // 0x005a7224: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a7228: mtc1 $v1, $f1
    goto label_0x5a72c4;                                        // 0x005a722c: b 0x5a72c4
    a1 = 2;                                                     // 0x005a7230: addiu $a1, $zero, 2
label_0x5a7234:
    FPU_F6 = *(float*)((s1) + 0x4e4);  // Load float            // 0x005a7234: lwc1 $f6, 0x4e4($s1)
    v1 = a2 & 0xffff;                                           // 0x005a7238: andi $v1, $a2, 0xffff
    FPU_F5 = *(float*)((s1) + 0x4e8);  // Load float            // 0x005a723c: lwc1 $f5, 0x4e8($s1)
    v1 = v1 << 5;                                               // 0x005a7240: sll $v1, $v1, 5
    FPU_F0 = *(float*)((s1) + 0x4ec);  // Load float            // 0x005a7244: lwc1 $f0, 0x4ec($s1)
    a0 = s1 + v1;                                               // 0x005a7248: addu $a0, $s1, $v1
    a3 = a0 + 0x1e4;                                            // 0x005a724c: addiu $a3, $a0, 0x1e4
    *(float*)((s1) + 0x4fc) = FPU_F6;  // Store float           // 0x005a7250: swc1 $f6, 0x4fc($s1)
    *(float*)((s1) + 0x500) = FPU_F5;  // Store float           // 0x005a7254: swc1 $f5, 0x500($s1)
    *(float*)((s1) + 0x504) = FPU_F0;  // Store float           // 0x005a7258: swc1 $f0, 0x504($s1)
    v1 = *(int8_t*)((a0) + 0x1f1);                              // 0x005a725c: lb $v1, 0x1f1($a0)
    v1 = v1 | 8;                                                // 0x005a7260: ori $v1, $v1, 8
    *(uint8_t*)((a0) + 0x1f1) = v1;                             // 0x005a7264: sb $v1, 0x1f1($a0)
    *(uint16_t*)((a0) + 0x1fc) = a1;                            // 0x005a7268: sh $a1, 0x1fc($a0)
    *(uint32_t*)((a0) + 0x1f4) = 0;                             // 0x005a726c: sw $zero, 0x1f4($a0)
    v1 = *(int16_t*)((s1) + 0xbe0);                             // 0x005a7270: lh $v1, 0xbe0($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a7274: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a7278: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a727c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x005a7280: div.s $f0, $f0, $f3
    /* nop */                                                   // 0x005a7284: nop 
    FPU_cond = (FPU_F0 < FPU_F4);                               // 0x005a7288: c.lt.s $f0, $f4
    if (!FPU_cond) goto label_0x5a72a0;                         // 0x005a728c: bc1f 0x5a72a0
    *(float*)((a0) + 0x1f8) = FPU_F0;  // Store float           // 0x005a7290: swc1 $f0, 0x1f8($a0)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005a7294: mul.s $f0, $f0, $f2
    v0 = 1;                                                     // 0x005a7298: daddiu $v0, $zero, 1
    *(float*)((a3) + 0x14) = FPU_F0;  // Store float            // 0x005a729c: swc1 $f0, 0x14($a3)
label_0x5a72a0:
    FPU_F0 = *(float*)((a3) + 0x14);  // Load float             // 0x005a72a0: lwc1 $f0, 0x14($a3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005a72a4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5a72b4;                          // 0x005a72a8: bc1t 0x5a72b4
    /* nop */                                                   // 0x005a72ac: nop 
    FPU_F0 = FPU_F1;                                            // 0x005a72b0: mov.s $f0, $f1
label_0x5a72b4:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a72b4: sub.s $f0, $f1, $f0
    v1 = a2 + 1;                                                // 0x005a72b8: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x005a72bc: andi $a2, $v1, 0xffff
    *(float*)((a3) + 0x14) = FPU_F0;  // Store float            // 0x005a72c0: swc1 $f0, 0x14($a3)
label_0x5a72c4:
    v1 = *(uint8_t*)((s1) + 0x522);                             // 0x005a72c4: lbu $v1, 0x522($s1)
    a0 = a2 & 0xffff;                                           // 0x005a72c8: andi $a0, $a2, 0xffff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x005a72cc: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x5a7234;                           // 0x005a72d0: bnez $v1, 0x5a7234
    /* nop */                                                   // 0x005a72d4: nop 
    a1 = 1;                                                     // 0x005a72d8: addiu $a1, $zero, 1
    if (s2 == a1) goto label_0x5a731c;                          // 0x005a72dc: beq $s2, $a1, 0x5a731c
    a0 = s6 & 0xffff;                                           // 0x005a72e0: andi $a0, $s6, 0xffff
    if (s2 == 0) goto label_0x5a72f4;                           // 0x005a72e4: beqz $s2, 0x5a72f4
    a0 = 3;                                                     // 0x005a72e8: addiu $a0, $zero, 3
    goto label_0x5a7384;                                        // 0x005a72ec: b 0x5a7384
    v1 = s5 & 0xffff;                                           // 0x005a72f0: andi $v1, $s5, 0xffff
label_0x5a72f4:
    v1 = s6 & 0xffff;                                           // 0x005a72f4: andi $v1, $s6, 0xffff
    if (v0 == 0) a0 = a1;                                       // 0x005a72f8: movz $a0, $a1, $v0
    v1 = v1 << 5;                                               // 0x005a72fc: sll $v1, $v1, 5
    v0 = 0x73 << 16;                                            // 0x005a7300: lui $v0, 0x73
    a0 = a0 << 1;                                               // 0x005a7304: sll $a0, $a0, 1
    v0 = 0x00732850;  // v0 + 0x2850                            // 0x005a7308: addiu $v0, $v0, 0x2850
    v0 = v0 + v1;                                               // 0x005a730c: addu $v0, $v0, $v1
    v0 = a0 + v0;                                               // 0x005a7310: addu $v0, $a0, $v0
    goto label_0x5a7380;                                        // 0x005a7314: b 0x5a7380
    s5 = *(uint16_t*)(v0);                                      // 0x005a7318: lhu $s5, 0($v0)
label_0x5a731c:
    v1 = 8;                                                     // 0x005a731c: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x5a7330;                          // 0x005a7320: beq $a0, $v1, 0x5a7330
    /* nop */                                                   // 0x005a7324: nop 
    goto label_0x5a735c;                                        // 0x005a7328: b 0x5a735c
    v1 = 0x73 << 16;                                            // 0x005a732c: lui $v1, 0x73
label_0x5a7330:
    a0 = 2;                                                     // 0x005a7330: addiu $a0, $zero, 2
    v1 = s3 << 1;                                               // 0x005a7334: sll $v1, $s3, 1
    if (v0 == 0) a0 = 0;                                        // 0x005a7338: movz $a0, $zero, $v0
    v1 = v1 + s3;                                               // 0x005a733c: addu $v1, $v1, $s3
    v1 = v1 + a0;                                               // 0x005a7340: addu $v1, $v1, $a0
    v0 = 0x73 << 16;                                            // 0x005a7344: lui $v0, 0x73
    v0 = 0x007329f0;  // v0 + 0x29f0                            // 0x005a7348: addiu $v0, $v0, 0x29f0
    v1 = v1 << 1;                                               // 0x005a734c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005a7350: addu $v0, $v0, $v1
    goto label_0x5a7380;                                        // 0x005a7354: b 0x5a7380
    s5 = *(uint16_t*)(v0);                                      // 0x005a7358: lhu $s5, 0($v0)
label_0x5a735c:
    a2 = 7;                                                     // 0x005a735c: addiu $a2, $zero, 7
    a1 = 5;                                                     // 0x005a7360: addiu $a1, $zero, 5
    a0 = a0 << 5;                                               // 0x005a7364: sll $a0, $a0, 5
    v1 = 0x00732850;  // v1 + 0x2850                            // 0x005a7368: addiu $v1, $v1, 0x2850
    if (v0 == 0) a2 = a1;                                       // 0x005a736c: movz $a2, $a1, $v0
    v0 = v1 + a0;                                               // 0x005a7370: addu $v0, $v1, $a0
    v1 = a2 << 1;                                               // 0x005a7374: sll $v1, $a2, 1
    v0 = v1 + v0;                                               // 0x005a7378: addu $v0, $v1, $v0
    s5 = *(uint16_t*)(v0);                                      // 0x005a737c: lhu $s5, 0($v0)
label_0x5a7380:
    v1 = s5 & 0xffff;                                           // 0x005a7380: andi $v1, $s5, 0xffff
label_0x5a7384:
    v0 = s4 & 0xff;                                             // 0x005a7384: andi $v0, $s4, 0xff
    v1 = v1 & 0xfff;                                            // 0x005a7388: andi $v1, $v1, 0xfff
    v0 = v0 << 1;                                               // 0x005a738c: sll $v0, $v0, 1
    a0 = v1 << 3;                                               // 0x005a7390: sll $a0, $v1, 3
    v1 = 0x73 << 16;                                            // 0x005a7394: lui $v1, 0x73
    v1 = 0x007331c0;  // v1 + 0x31c0                            // 0x005a7398: addiu $v1, $v1, 0x31c0
    v1 = v1 + a0;                                               // 0x005a739c: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x005a73a0: addu $v1, $v0, $v1
    a0 = 0x73 << 16;                                            // 0x005a73a4: lui $a0, 0x73
    v1 = *(uint16_t*)(v1);                                      // 0x005a73a8: lhu $v1, 0($v1)
    a0 = 0x00733680;  // a0 + 0x3680                            // 0x005a73ac: addiu $a0, $a0, 0x3680
    v0 = 0xf;                                                   // 0x005a73b0: addiu $v0, $zero, 0xf
    v1 = v1 << 3;                                               // 0x005a73b4: sll $v1, $v1, 3
    a2 = a0 + v1;                                               // 0x005a73b8: addu $a2, $a0, $v1
    v1 = *(uint8_t*)(a2);                                       // 0x005a73bc: lbu $v1, 0($a2)
    v1 = v1 & 0xf0;                                             // 0x005a73c0: andi $v1, $v1, 0xf0
    v1 = v1 >> 4;                                               // 0x005a73c4: sra $v1, $v1, 4
    a1 = (int64_t)v1 << 0x38;                                   // 0x005a73c8: dsll32 $a1, $v1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005a73cc: dsra32 $a1, $a1, 0x18
    if (a1 != v0) goto label_0x5a7400;                          // 0x005a73d0: bne $a1, $v0, 0x5a7400
    /* nop */                                                   // 0x005a73d4: nop 
    v1 = *(uint16_t*)((a2) + 6);                                // 0x005a73d8: lhu $v1, 6($a2)
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005a73dc: lbu $v0, 0xbb0($s1)
    v0 = v1 + v0;                                               // 0x005a73e0: addu $v0, $v1, $v0
    v0 = v0 << 3;                                               // 0x005a73e4: sll $v0, $v0, 3
    a2 = a0 + v0;                                               // 0x005a73e8: addu $a2, $a0, $v0
    v0 = *(uint8_t*)(a2);                                       // 0x005a73ec: lbu $v0, 0($a2)
    v0 = v0 & 0xf0;                                             // 0x005a73f0: andi $v0, $v0, 0xf0
    v0 = v0 >> 4;                                               // 0x005a73f4: sra $v0, $v0, 4
    a1 = (int64_t)v0 << 0x38;                                   // 0x005a73f8: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005a73fc: dsra32 $a1, $a1, 0x18
label_0x5a7400:
    v1 = *(uint16_t*)((a2) + 4);                                // 0x005a7400: lhu $v1, 4($a2)
    a0 = s1;                                                    // 0x005a7404: move $a0, $s1
    v0 = *(uint16_t*)((a2) + 6);                                // 0x005a7408: lhu $v0, 6($a2)
    v1 = v1 & 0xfff;                                            // 0x005a740c: andi $v1, $v1, 0xfff
    v0 = v0 & 0xfff;                                            // 0x005a7410: andi $v0, $v0, 0xfff
    s3 = (int64_t)v1 << 0x30;                                   // 0x005a7414: dsll32 $s3, $v1, 0x10
    s2 = (int64_t)v0 << 0x30;                                   // 0x005a7418: dsll32 $s2, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005a741c: dsra32 $s3, $s3, 0x10
    func_005a46c0();  // 5a46c0                                 // 0x005a7420: jal 0x5a46c0
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005a7424: dsra32 $s2, $s2, 0x10
    s4 = v0;                                                    // 0x005a7428: move $s4, $v0
    a2 = (int64_t)s3 << 0x30;                                   // 0x005a742c: dsll32 $a2, $s3, 0x10
    a3 = 1;                                                     // 0x005a7430: addiu $a3, $zero, 1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005a7434: dsra32 $a2, $a2, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a7438: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005a743c: move $a0, $s1
    a1 = s4;                                                    // 0x005a7440: move $a1, $s4
    func_0055f660();  // 55f660                                 // 0x005a7444: jal 0x55f660
    t0 = a3;                                                    // 0x005a7448: move $t0, $a3
    a2 = (int64_t)s2 << 0x30;                                   // 0x005a744c: dsll32 $a2, $s2, 0x10
    a1 = s4;                                                    // 0x005a7450: move $a1, $s4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a7454: mtc1 $zero, $f12
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005a7458: dsra32 $a2, $a2, 0x10
    a0 = s1;                                                    // 0x005a745c: move $a0, $s1
    a3 = 0;                                                     // 0x005a7460: move $a3, $zero
    func_0055f660();  // 55f660                                 // 0x005a7464: jal 0x55f660
    t0 = 1;                                                     // 0x005a7468: addiu $t0, $zero, 1
    FPU_F12 = *(float*)((s1) + 0x218);  // Load float           // 0x005a746c: lwc1 $f12, 0x218($s1)
    v0 = 0x3f80 << 16;                                          // 0x005a7470: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7474: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x005a7478: move $a0, $s1
    a1 = 1;                                                     // 0x005a747c: addiu $a1, $zero, 1
    func_0055f600();  // 55f600                                 // 0x005a7480: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005a7484: sub.s $f13, $f0, $f12
    FPU_F12 = *(float*)((s1) + 0x1f8);  // Load float           // 0x005a7488: lwc1 $f12, 0x1f8($s1)
    v0 = 0x3f80 << 16;                                          // 0x005a748c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7490: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x005a7494: move $a0, $s1
    a1 = 0;                                                     // 0x005a7498: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x005a749c: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005a74a0: sub.s $f13, $f0, $f12
    v1 = *(uint16_t*)((s1) + 0xfc8);                            // 0x005a74a4: lhu $v1, 0xfc8($s1)
    if (v1 == 0) goto label_0x5a7504;                           // 0x005a74a8: beqz $v1, 0x5a7504
    /* nop */                                                   // 0x005a74ac: nop 
    v0 = v1 + -1;                                               // 0x005a74b0: addiu $v0, $v1, -1
    *(uint16_t*)((s1) + 0xfc8) = v0;                            // 0x005a74b4: sh $v0, 0xfc8($s1)
    FPU_F1 = *(float*)((s1) + 0xfc0);  // Load float            // 0x005a74b8: lwc1 $f1, 0xfc0($s1)
    FPU_F0 = *(float*)((s1) + 0xfc4);  // Load float            // 0x005a74bc: lwc1 $f0, 0xfc4($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a74c0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0xfc4) = FPU_F0;  // Store float           // 0x005a74c4: swc1 $f0, 0xfc4($s1)
    v0 = *(int32_t*)(s0);                                       // 0x005a74c8: lw $v0, 0($s0)
    FPU_F12 = *(float*)((s1) + 0xfc4);  // Load float           // 0x005a74cc: lwc1 $f12, 0xfc4($s1)
    a0 = *(int32_t*)(v0);                                       // 0x005a74d0: lw $a0, 0($v0)
    func_00193210();  // 193210                                 // 0x005a74d4: jal 0x193210
    a1 = 0;                                                     // 0x005a74d8: move $a1, $zero
    v0 = *(int32_t*)(s0);                                       // 0x005a74dc: lw $v0, 0($s0)
    FPU_F12 = *(float*)((s1) + 0xfc4);  // Load float           // 0x005a74e0: lwc1 $f12, 0xfc4($s1)
    a0 = *(int32_t*)(v0);                                       // 0x005a74e4: lw $a0, 0($v0)
    func_00193210();  // 193210                                 // 0x005a74e8: jal 0x193210
    a1 = 1;                                                     // 0x005a74ec: addiu $a1, $zero, 1
    v1 = *(uint16_t*)((s1) + 0xfc8);                            // 0x005a74f0: lhu $v1, 0xfc8($s1)
    if (v1 != 0) goto label_0x5a7504;                           // 0x005a74f4: bnez $v1, 0x5a7504
    /* nop */                                                   // 0x005a74f8: nop 
    *(uint32_t*)((s1) + 0xfc4) = 0;                             // 0x005a74fc: sw $zero, 0xfc4($s1)
    *(uint32_t*)((s1) + 0xfc0) = 0;                             // 0x005a7500: sw $zero, 0xfc0($s1)
label_0x5a7504:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005a7504: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005a7508: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a750c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a7510: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a7514: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a7518: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a751c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a7520: lq $s0, 0($sp)
    return;                                                     // 0x005a7524: jr $ra
    sp = sp + 0x80;                                             // 0x005a7528: addiu $sp, $sp, 0x80
}