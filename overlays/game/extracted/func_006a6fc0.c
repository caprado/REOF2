void func_006a6fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006a6fc0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6fc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a6fc8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006a6fcc: move $s0, $a0
    a0 = sp + 0x30;                                             // 0x006a6fd0: addiu $a0, $sp, 0x30
    if (a0 == 0) goto label_0x6a6ff8;                           // 0x006a6fd4: beqz $a0, 0x6a6ff8
    v1 = 0xc;                                                   // 0x006a6fd8: addiu $v1, $zero, 0xc
label_0x6a6fdc:
    *(uint8_t*)(a0) = 0;                                        // 0x006a6fdc: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006a6fe0: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006a6fe4: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006a6fe8: nop 
    /* nop */                                                   // 0x006a6fec: nop 
    if (v1 != 0) goto label_0x6a6fdc;                           // 0x006a6ff0: bnez $v1, 0x6a6fdc
    /* nop */                                                   // 0x006a6ff4: nop 
label_0x6a6ff8:
    a0 = 1;                                                     // 0x006a6ff8: addiu $a0, $zero, 1
    a2 = 3;                                                     // 0x006a6ffc: addiu $a2, $zero, 3
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x006a7000: sb $a0, 0xbbd($s0)
    a1 = 2;                                                     // 0x006a7004: addiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xbbb) = a2;                             // 0x006a7008: sb $a2, 0xbbb($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a700c: lbu $v1, 0xa($s0)
    if (v1 == a1) goto label_0x6a7130;                          // 0x006a7010: beq $v1, $a1, 0x6a7130
    /* nop */                                                   // 0x006a7014: nop 
    if (v1 == a0) goto label_0x6a70c8;                          // 0x006a7018: beq $v1, $a0, 0x6a70c8
    /* nop */                                                   // 0x006a701c: nop 
    if (v1 == 0) goto label_0x6a7030;                           // 0x006a7020: beqz $v1, 0x6a7030
    /* nop */                                                   // 0x006a7024: nop 
    goto label_0x6a72d4;                                        // 0x006a7028: b 0x6a72d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a702c: ld $ra, 0x10($sp)
label_0x6a7030:
    v1 = v1 + 1;                                                // 0x006a7030: addiu $v1, $v1, 1
    v0 = 0x4240 << 16;                                          // 0x006a7034: lui $v0, 0x4240
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a7038: sb $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a703c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xbbb) = a2;                             // 0x006a7040: sb $a2, 0xbbb($s0)
    func_006aa920();  // 6aa920                                 // 0x006a7044: jal 0x6aa920
    a0 = s0;                                                    // 0x006a7048: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006a704c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a7050: move $a0, $s0
    a1 = 0x74 << 16;                                            // 0x006a7054: lui $a1, 0x74
    v0 = 0x4780 << 16;                                          // 0x006a7058: lui $v0, 0x4780
    a1 = 0x0073ccc8;  // a1 + -0x3338                           // 0x006a705c: addiu $a1, $a1, -0x3338
    a0 = sp + 0x20;                                             // 0x006a7060: addiu $a0, $sp, 0x20
    v1 = g_0073ccc8;  // Global at 0x0073ccc8                   // 0x006a7064: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006a7068: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a706c: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006a7070: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006a7074: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x006a7078: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006a707c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006a7080: mtc1 $v0, $f2
    /* nop */                                                   // 0x006a7084: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a7088: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a708c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a7090: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a7094: nop 
    /* nop */                                                   // 0x006a7098: nop 
    func_00191970();  // 191970                                 // 0x006a709c: jal 0x191970
    /* nop */                                                   // 0x006a70a0: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006a70a4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006a70a8: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a70ac: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006a70b0: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006a70b4: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006a70b8: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a70bc: add.s $f0, $f1, $f0
    goto label_0x6a72d0;                                        // 0x006a70c0: b 0x6a72d0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a70c4: swc1 $f0, 0x40($s0)
label_0x6a70c8:
    v0 = v1 + 1;                                                // 0x006a70c8: addiu $v0, $v1, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a70cc: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a70d0: sb $v0, 0xa($s0)
    v0 = v0 & 0xffff;                                           // 0x006a70d4: andi $v0, $v0, 0xffff
    v1 = 0x0024a038;  // gp-0x70b8                              // 0x006a70d8: addiu $v1, $gp, -0x70b8
    a0 = v0 & 7;                                                // 0x006a70dc: andi $a0, $v0, 7
    v1 = v1 + a0;                                               // 0x006a70e0: addu $v1, $v1, $a0
    v0 = 2;                                                     // 0x006a70e4: addiu $v0, $zero, 2
    v1 = *(uint8_t*)(v1);                                       // 0x006a70e8: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x6a7120;                          // 0x006a70ec: beq $v1, $v0, 0x6a7120
    /* nop */                                                   // 0x006a70f0: nop 
    v0 = 1;                                                     // 0x006a70f4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6a7118;                          // 0x006a70f8: beq $v1, $v0, 0x6a7118
    v0 = 0x200;                                                 // 0x006a70fc: addiu $v0, $zero, 0x200
    if (v1 == 0) goto label_0x6a7110;                           // 0x006a7100: beqz $v1, 0x6a7110
    /* nop */                                                   // 0x006a7104: nop 
    goto label_0x6a712c;                                        // 0x006a7108: b 0x6a712c
    v0 = 0x14;                                                  // 0x006a710c: addiu $v0, $zero, 0x14
label_0x6a7110:
    goto label_0x6a7128;                                        // 0x006a7110: b 0x6a7128
    *(uint16_t*)((s0) + 0x9a) = 0;                              // 0x006a7114: sh $zero, 0x9a($s0)
label_0x6a7118:
    goto label_0x6a7128;                                        // 0x006a7118: b 0x6a7128
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006a711c: sh $v0, 0x9a($s0)
label_0x6a7120:
    v0 = -0x200;                                                // 0x006a7120: addiu $v0, $zero, -0x200
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006a7124: sh $v0, 0x9a($s0)
label_0x6a7128:
    v0 = 0x14;                                                  // 0x006a7128: addiu $v0, $zero, 0x14
label_0x6a712c:
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a712c: sh $v0, 0xe($s0)
label_0x6a7130:
    v0 = 0x3f80 << 16;                                          // 0x006a7130: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7134: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7138: jal 0x55eb00
    a0 = s0;                                                    // 0x006a713c: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006a7140: lh $a0, 0x92($s0)
    v0 = 0xff;                                                  // 0x006a7144: addiu $v0, $zero, 0xff
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006a7148: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x006a714c: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006a7150: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006a7154: lbu $v1, 0x174($s0)
    if (v1 == v0) goto label_0x6a71c8;                          // 0x006a7158: beq $v1, $v0, 0x6a71c8
    a0 = s0;                                                    // 0x006a715c: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a7160: lwc1 $f1, 0xd40($s0)
    v0 = 0x4348 << 16;                                          // 0x006a7164: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7168: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a716c: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a7170: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006a7174: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x6a7198;                          // 0x006a7178: bc1t 0x6a7198
    v0 = 0x4396 << 16;                                          // 0x006a717c: lui $v0, 0x4396
    v0 = 0x4120 << 16;                                          // 0x006a7180: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7184: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a7188: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006a718c: add.s $f0, $f2, $f0
    goto label_0x6a71c4;                                        // 0x006a7190: b 0x6a71c4
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a7194: swc1 $f0, 0x3c($s0)
label_0x6a7198:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7198: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a719c: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a71a0: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006a71a4: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x6a71c4;                         // 0x006a71a8: bc1f 0x6a71c4
    /* nop */                                                   // 0x006a71ac: nop 
    v0 = 0x4120 << 16;                                          // 0x006a71b0: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a71b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a71b8: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006a71bc: sub.s $f0, $f2, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a71c0: swc1 $f0, 0x3c($s0)
label_0x6a71c4:
    a0 = s0;                                                    // 0x006a71c4: move $a0, $s0
label_0x6a71c8:
    func_00612150();  // 612150                                 // 0x006a71c8: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a71cc: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a71ec;                           // 0x006a71d0: beqz $v0, 0x6a71ec
    a0 = s0;                                                    // 0x006a71d4: move $a0, $s0
    a1 = 1;                                                     // 0x006a71d8: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a71dc: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a71e0: addiu $a2, $zero, 4
    goto label_0x6a72d0;                                        // 0x006a71e4: b 0x6a72d0
    /* nop */                                                   // 0x006a71e8: nop 
label_0x6a71ec:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006a71ec: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x6a723c;                           // 0x006a71f0: bnez $v0, 0x6a723c
    /* nop */                                                   // 0x006a71f4: nop 
    FPU_F12 = *(float*)((gp) + -0x7df4);  // Load float         // 0x006a71f8: lwc1 $f12, -0x7df4($gp)
    a0 = s0;                                                    // 0x006a71fc: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006a7200: addiu $a1, $s0, 0xd18
    a2 = s0 + 0xd24;                                            // 0x006a7204: addiu $a2, $s0, 0xd24
    func_006aad30();  // 6aad30                                 // 0x006a7208: jal 0x6aad30
    a3 = 0;                                                     // 0x006a720c: move $a3, $zero
    if (v0 == 0) goto label_0x6a723c;                           // 0x006a7210: beqz $v0, 0x6a723c
    a0 = s0 + 0xd18;                                            // 0x006a7214: addiu $a0, $s0, 0xd18
    func_00349ed0();  // 349ed0                                 // 0x006a7218: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x006a721c: addiu $a1, $sp, 0x30
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006a7220: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x006a7224: move $a0, $s0
    a1 = 1;                                                     // 0x006a7228: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a722c: jal 0x6aa1f0
    a2 = 6;                                                     // 0x006a7230: addiu $a2, $zero, 6
    goto label_0x6a7260;                                        // 0x006a7234: b 0x6a7260
    /* nop */                                                   // 0x006a7238: nop 
label_0x6a723c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a723c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a7240: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a7244: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a7248: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a724c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a7260;                            // 0x006a7250: bgtz $v0, 0x6a7260
    /* nop */                                                   // 0x006a7254: nop 
    v0 = 1;                                                     // 0x006a7258: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a725c: sb $v0, 0xa($s0)
label_0x6a7260:
    a1 = 0x74 << 16;                                            // 0x006a7260: lui $a1, 0x74
    v0 = 0x4780 << 16;                                          // 0x006a7264: lui $v0, 0x4780
    a1 = 0x0073ccc8;  // a1 + -0x3338                           // 0x006a7268: addiu $a1, $a1, -0x3338
    a0 = sp + 0x20;                                             // 0x006a726c: addiu $a0, $sp, 0x20
    v1 = g_0073ccc8;  // Global at 0x0073ccc8                   // 0x006a7270: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006a7274: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7278: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006a727c: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006a7280: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x006a7284: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006a7288: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006a728c: mtc1 $v0, $f2
    /* nop */                                                   // 0x006a7290: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a7294: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a7298: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a729c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a72a0: nop 
    /* nop */                                                   // 0x006a72a4: nop 
    func_00191970();  // 191970                                 // 0x006a72a8: jal 0x191970
    /* nop */                                                   // 0x006a72ac: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006a72b0: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006a72b4: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a72b8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006a72bc: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006a72c0: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006a72c4: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a72c8: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a72cc: swc1 $f0, 0x40($s0)
label_0x6a72d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a72d0: ld $ra, 0x10($sp)
label_0x6a72d4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a72d4: lq $s0, 0($sp)
    return;                                                     // 0x006a72d8: jr $ra
    sp = sp + 0x40;                                             // 0x006a72dc: addiu $sp, $sp, 0x40
}