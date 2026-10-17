void func_006b01f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006b01f0: addiu $sp, $sp, -0x130
    v1 = 0xc;                                                   // 0x006b01f4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b01f8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b01fc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b0200: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006b0204: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b0208: sq $s2, 0x20($sp)
    a0 = sp + 0xb0;                                             // 0x006b020c: addiu $a0, $sp, 0xb0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b0210: sq $s1, 0x10($sp)
    if (a0 == 0) goto label_0x6b0238;                           // 0x006b0214: beqz $a0, 0x6b0238
    *(vec128_t*)(sp) = s0;                                      // 0x006b0218: sq $s0, 0($sp)
label_0x6b021c:
    *(uint8_t*)(a0) = 0;                                        // 0x006b021c: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006b0220: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006b0224: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006b0228: nop 
    /* nop */                                                   // 0x006b022c: nop 
    if (v1 != 0) goto label_0x6b021c;                           // 0x006b0230: bnez $v1, 0x6b021c
    /* nop */                                                   // 0x006b0234: nop 
label_0x6b0238:
    v1 = *(uint8_t*)((s4) + 4);                                 // 0x006b0238: lbu $v1, 4($s4)
    if (v1 != 0) goto label_0x6b091c;                           // 0x006b023c: bnez $v1, 0x6b091c
    a0 = s4 + 0xc0;                                             // 0x006b0240: addiu $a0, $s4, 0xc0
    func_00191a70();  // 191a70                                 // 0x006b0244: jal 0x191a70
    /* nop */                                                   // 0x006b0248: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006b024c: mtc1 $zero, $f1
    /* nop */                                                   // 0x006b0250: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b0254: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b091c;                          // 0x006b0258: bc1t 0x6b091c
    /* nop */                                                   // 0x006b025c: nop 
    v0 = 0x4302 << 16;                                          // 0x006b0260: lui $v0, 0x4302
    a1 = sp + 0x100;                                            // 0x006b0264: addiu $a1, $sp, 0x100
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b0268: mtc1 $v0, $f1
    a0 = sp + 0xc0;                                             // 0x006b026c: addiu $a0, $sp, 0xc0
    FPU_F4 = *(float*)((s4) + 0xc0);  // Load float             // 0x006b0270: lwc1 $f4, 0xc0($s4)
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b0274: div.s $f12, $f1, $f0
    FPU_F3 = *(float*)((s4) + 0xc4);  // Load float             // 0x006b0278: lwc1 $f3, 0xc4($s4)
    FPU_F2 = *(float*)((s4) + 0xc8);  // Load float             // 0x006b027c: lwc1 $f2, 0xc8($s4)
    *(float*)(a1) = FPU_F4;  // Store float                     // 0x006b0280: swc1 $f4, 0($a1)
    *(float*)((a1) + 4) = FPU_F3;  // Store float               // 0x006b0284: swc1 $f3, 4($a1)
    func_003435d0();  // 3435d0                                 // 0x006b0288: jal 0x3435d0
    *(float*)((a1) + 8) = FPU_F2;  // Store float               // 0x006b028c: swc1 $f2, 8($a1)
    FPU_F4 = *(float*)((s4) + 0x38);  // Load float             // 0x006b0290: lwc1 $f4, 0x38($s4)
    s3 = sp + 0x104;                                            // 0x006b0294: addiu $s3, $sp, 0x104
    FPU_F3 = *(float*)((s4) + 0xd18);  // Load float            // 0x006b0298: lwc1 $f3, 0xd18($s4)
    s2 = sp + 0x108;                                            // 0x006b029c: addiu $s2, $sp, 0x108
    FPU_F2 = *(float*)((sp) + 0xc0);  // Load float             // 0x006b02a0: lwc1 $f2, 0xc0($sp)
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x006b02a4: lwc1 $f0, 0x100($sp)
    FPU_F1 = *(float*)((sp) + 0xc4);  // Load float             // 0x006b02a8: lwc1 $f1, 0xc4($sp)
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x006b02ac: add.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x006b02b0: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006b02b4: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x006b02b8: swc1 $f0, 0x100($sp)
    FPU_F3 = *(float*)((s4) + 0x3c);  // Load float             // 0x006b02bc: lwc1 $f3, 0x3c($s4)
    FPU_F2 = *(float*)((s4) + 0xd1c);  // Load float            // 0x006b02c0: lwc1 $f2, 0xd1c($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006b02c4: lwc1 $f0, 0($s3)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x006b02c8: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006b02cc: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006b02d0: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x006b02d4: swc1 $f0, 0($s3)
    FPU_F3 = *(float*)((s4) + 0x40);  // Load float             // 0x006b02d8: lwc1 $f3, 0x40($s4)
    FPU_F2 = *(float*)((s4) + 0xd20);  // Load float            // 0x006b02dc: lwc1 $f2, 0xd20($s4)
    FPU_F1 = *(float*)((sp) + 0xc8);  // Load float             // 0x006b02e0: lwc1 $f1, 0xc8($sp)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006b02e4: lwc1 $f0, 0($s2)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x006b02e8: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006b02ec: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006b02f0: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006b02f4: swc1 $f0, 0($s2)
    FPU_F3 = *(float*)(s3);  // Load float                      // 0x006b02f8: lwc1 $f3, 0($s3)
    FPU_F0 = *(float*)((s4) + 0xd44);  // Load float            // 0x006b02fc: lwc1 $f0, 0xd44($s4)
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x006b0300: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x6b0398;                         // 0x006b0304: bc1f 0x6b0398
    /* nop */                                                   // 0x006b0308: nop 
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x006b030c: lwc1 $f1, 0x3c($s4)
    v0 = 0x42fa << 16;                                          // 0x006b0310: lui $v0, 0x42fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b0314: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b0318: nop 
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x006b031c: sub.s $f1, $f1, $f3
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006b0320: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6b0398;                          // 0x006b0324: bc1t 0x6b0398
    /* nop */                                                   // 0x006b0328: nop 
    a2 = *(uint8_t*)((s4) + 8);                                 // 0x006b032c: lbu $a2, 8($s4)
    v1 = 7;                                                     // 0x006b0330: addiu $v1, $zero, 7
    v0 = 2;                                                     // 0x006b0334: addiu $v0, $zero, 2
    a0 = sp + 0xb0;                                             // 0x006b0338: addiu $a0, $sp, 0xb0
    a1 = s4 + 0xd18;                                            // 0x006b033c: addiu $a1, $s4, 0xd18
    *(uint8_t*)((s4) + 0xbfc) = a2;                             // 0x006b0340: sb $a2, 0xbfc($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006b0344: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a2;                             // 0x006b0348: sb $a2, 0xbfd($s4)
    a2 = *(int16_t*)((s4) + 0x520);                             // 0x006b034c: lh $a2, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = a2;                            // 0x006b0350: sh $a2, 0xd48($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006b0354: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a2;                               // 0x006b0358: sb $a2, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x006b035c: sb $v1, 9($s4)
    func_00349ed0();  // 349ed0                                 // 0x006b0360: jal 0x349ed0
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x006b0364: sb $v0, 0xa($s4)
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006b0368: sh $v0, 0x92($s4)
    a0 = s4;                                                    // 0x006b036c: move $a0, $s4
    FPU_F1 = *(float*)((s4) + 0xd44);  // Load float            // 0x006b0370: lwc1 $f1, 0xd44($s4)
    v0 = 0x4303 << 16;                                          // 0x006b0374: lui $v0, 0x4303
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b0378: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b037c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b0380: add.s $f0, $f1, $f0
    func_006afe70();  // 6afe70                                 // 0x006b0384: jal 0x6afe70
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006b0388: swc1 $f0, 0x3c($s4)
    v1 = 7;                                                     // 0x006b038c: addiu $v1, $zero, 7
    goto label_0x6b091c;                                        // 0x006b0390: b 0x6b091c
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x006b0394: sb $v1, 0xc54($s4)
label_0x6b0398:
    FPU_F0 = *(float*)((s4) + 0xd40);  // Load float            // 0x006b0398: lwc1 $f0, 0xd40($s4)
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006b039c: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x6b0434;                          // 0x006b03a0: bc1t 0x6b0434
    /* nop */                                                   // 0x006b03a4: nop 
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x006b03a8: lwc1 $f1, 0x3c($s4)
    v0 = 0x42fa << 16;                                          // 0x006b03ac: lui $v0, 0x42fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b03b0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b03b4: nop 
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x006b03b8: sub.s $f1, $f3, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006b03bc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6b0434;                          // 0x006b03c0: bc1t 0x6b0434
    /* nop */                                                   // 0x006b03c4: nop 
    a2 = *(uint8_t*)((s4) + 8);                                 // 0x006b03c8: lbu $a2, 8($s4)
    v1 = 7;                                                     // 0x006b03cc: addiu $v1, $zero, 7
    v0 = 3;                                                     // 0x006b03d0: addiu $v0, $zero, 3
    a0 = s4 + 0xd18;                                            // 0x006b03d4: addiu $a0, $s4, 0xd18
    a1 = sp + 0xb0;                                             // 0x006b03d8: addiu $a1, $sp, 0xb0
    *(uint8_t*)((s4) + 0xbfc) = a2;                             // 0x006b03dc: sb $a2, 0xbfc($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006b03e0: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a2;                             // 0x006b03e4: sb $a2, 0xbfd($s4)
    a2 = *(int16_t*)((s4) + 0x520);                             // 0x006b03e8: lh $a2, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = a2;                            // 0x006b03ec: sh $a2, 0xd48($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006b03f0: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a2;                               // 0x006b03f4: sb $a2, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x006b03f8: sb $v1, 9($s4)
    func_00349ed0();  // 349ed0                                 // 0x006b03fc: jal 0x349ed0
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x006b0400: sb $v0, 0xa($s4)
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006b0404: sh $v0, 0x92($s4)
    a0 = s4;                                                    // 0x006b0408: move $a0, $s4
    FPU_F1 = *(float*)((s4) + 0xd40);  // Load float            // 0x006b040c: lwc1 $f1, 0xd40($s4)
    v0 = 0x4303 << 16;                                          // 0x006b0410: lui $v0, 0x4303
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b0414: mtc1 $v0, $f0
    /* nop */                                                   // 0x006b0418: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006b041c: sub.s $f0, $f1, $f0
    func_006afe70();  // 6afe70                                 // 0x006b0420: jal 0x6afe70
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006b0424: swc1 $f0, 0x3c($s4)
    v1 = 7;                                                     // 0x006b0428: addiu $v1, $zero, 7
    goto label_0x6b091c;                                        // 0x006b042c: b 0x6b091c
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x006b0430: sb $v1, 0xc54($s4)
label_0x6b0434:
    FPU_F1 = *(float*)((s4) + 0xd18);  // Load float            // 0x006b0434: lwc1 $f1, 0xd18($s4)
    v0 = 0x41a0 << 16;                                          // 0x006b0438: lui $v0, 0x41a0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b043c: mtc1 $v0, $f2
    s1 = sp + 0xf4;                                             // 0x006b0440: addiu $s1, $sp, 0xf4
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x006b0444: lwc1 $f0, 0x100($sp)
    s0 = sp + 0xf8;                                             // 0x006b0448: addiu $s0, $sp, 0xf8
    a0 = sp + 0xe0;                                             // 0x006b044c: addiu $a0, $sp, 0xe0
    a1 = s4 + 0x44;                                             // 0x006b0450: addiu $a1, $s4, 0x44
    a2 = s4 + 0xd18;                                            // 0x006b0454: addiu $a2, $s4, 0xd18
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b0458: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006b045c: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x006b0460: swc1 $f0, 0xf0($sp)
    FPU_F0 = *(float*)((s4) + 0xd1c);  // Load float            // 0x006b0464: lwc1 $f0, 0xd1c($s4)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006b0468: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x006b046c: sub.s $f0, $f3, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006b0470: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 0xd20);  // Load float            // 0x006b0474: lwc1 $f1, 0xd20($s4)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006b0478: lwc1 $f0, 0($s2)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b047c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006b0480: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x006b0484: jal 0x3434f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006b0488: swc1 $f0, 0($s0)
    FPU_F3 = *(float*)((s4) + 0xd18);  // Load float            // 0x006b048c: lwc1 $f3, 0xd18($s4)
    v0 = 0x41a0 << 16;                                          // 0x006b0490: lui $v0, 0x41a0
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x006b0494: mtc1 $v0, $f4
    a0 = sp + 0xe0;                                             // 0x006b0498: addiu $a0, $sp, 0xe0
    FPU_F2 = *(float*)((sp) + 0xe0);  // Load float             // 0x006b049c: lwc1 $f2, 0xe0($sp)
    a1 = sp + 0x100;                                            // 0x006b04a0: addiu $a1, $sp, 0x100
    FPU_F1 = *(float*)((sp) + 0xe4);  // Load float             // 0x006b04a4: lwc1 $f1, 0xe4($sp)
    a2 = sp + 0x120;                                            // 0x006b04a8: addiu $a2, $sp, 0x120
    FPU_F0 = *(float*)((sp) + 0xe8);  // Load float             // 0x006b04ac: lwc1 $f0, 0xe8($sp)
    a3 = sp + 0x110;                                            // 0x006b04b0: addiu $a3, $sp, 0x110
    t0 = -1;                                                    // 0x006b04b4: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b04b8: move $t1, $zero
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x006b04bc: mul.s $f3, $f3, $f4
    t2 = sp + 0x12c;                                            // 0x006b04c0: addiu $t2, $sp, 0x12c
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x006b04c4: sub.s $f2, $f2, $f3
    *(float*)((sp) + 0xd0) = FPU_F2;  // Store float            // 0x006b04c8: swc1 $f2, 0xd0($sp)
    FPU_F2 = *(float*)((s4) + 0xd1c);  // Load float            // 0x006b04cc: lwc1 $f2, 0xd1c($s4)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x006b04d0: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006b04d4: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0xd4) = FPU_F1;  // Store float            // 0x006b04d8: swc1 $f1, 0xd4($sp)
    FPU_F1 = *(float*)((s4) + 0xd20);  // Load float            // 0x006b04dc: lwc1 $f1, 0xd20($s4)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x006b04e0: mul.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006b04e4: sub.s $f0, $f0, $f1
    func_00549660();  // 549660                                 // 0x006b04e8: jal 0x549660
    *(float*)((sp) + 0xd8) = FPU_F0;  // Store float            // 0x006b04ec: swc1 $f0, 0xd8($sp)
    if (v0 == 0) goto label_0x6b0588;                           // 0x006b04f0: beqz $v0, 0x6b0588
    a0 = sp + 0x100;                                            // 0x006b04f4: addiu $a0, $sp, 0x100
    a0 = s4;                                                    // 0x006b04f8: move $a0, $s4
    func_006b1530();  // 6b1530                                 // 0x006b04fc: jal 0x6b1530
    a1 = sp + 0x120;                                            // 0x006b0500: addiu $a1, $sp, 0x120
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b0504: dsll32 $v1, $v0, 0x10
    a0 = *(int32_t*)((sp) + 0x12c);                             // 0x006b0508: lw $a0, 0x12c($sp)
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x006b050c: lh $v0, 0x92($s4)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b0510: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006b0514: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b0518: dsll32 $v1, $v0, 0x10
    v0 = a0 & 1;                                                // 0x006b051c: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x6b0584;                           // 0x006b0520: beqz $v0, 0x6b0584
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b0524: dsra32 $v1, $v1, 0x10
    v0 = 0x10 << 16;                                            // 0x006b0528: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006b052c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6b0584;                           // 0x006b0530: beqz $v0, 0x6b0584
    v0 = (int64_t)v1 << 0x30;                                   // 0x006b0534: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b0538: dsra32 $v0, $v0, 0x10
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x006b053c: slti $at, $v0, -0xfff
    if (at != 0) goto label_0x6b0584;                           // 0x006b0540: bnez $at, 0x6b0584
    at = (v0 < 0x1000) ? 1 : 0;                                 // 0x006b0544: slti $at, $v0, 0x1000
    if (at == 0) goto label_0x6b0584;                           // 0x006b0548: beqz $at, 0x6b0584
    /* nop */                                                   // 0x006b054c: nop 
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x006b0550: lbu $v1, 8($s4)
    v0 = 7;                                                     // 0x006b0554: addiu $v0, $zero, 7
    a1 = 2;                                                     // 0x006b0558: daddiu $a1, $zero, 2
    *(uint8_t*)((s4) + 0xbfc) = v1;                             // 0x006b055c: sb $v1, 0xbfc($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x006b0560: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = v1;                             // 0x006b0564: sb $v1, 0xbfd($s4)
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x006b0568: lh $v1, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006b056c: sh $v1, 0xd48($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x006b0570: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xb) = v1;                               // 0x006b0574: sb $v1, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x006b0578: sb $v0, 9($s4)
    goto label_0x6b0700;                                        // 0x006b057c: b 0x6b0700
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x006b0580: sb $zero, 0xa($s4)
label_0x6b0584:
    a0 = sp + 0x100;                                            // 0x006b0584: addiu $a0, $sp, 0x100
label_0x6b0588:
    a1 = sp + 0xf0;                                             // 0x006b0588: addiu $a1, $sp, 0xf0
    a2 = sp + 0x120;                                            // 0x006b058c: addiu $a2, $sp, 0x120
    a3 = sp + 0x110;                                            // 0x006b0590: addiu $a3, $sp, 0x110
    t0 = -1;                                                    // 0x006b0594: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b0598: move $t1, $zero
    func_00549660();  // 549660                                 // 0x006b059c: jal 0x549660
    t2 = sp + 0x12c;                                            // 0x006b05a0: addiu $t2, $sp, 0x12c
    if (v0 == 0) goto label_0x6b0610;                           // 0x006b05a4: beqz $v0, 0x6b0610
    a0 = sp + 0xf0;                                             // 0x006b05a8: addiu $a0, $sp, 0xf0
    a0 = s4;                                                    // 0x006b05ac: move $a0, $s4
    func_006b1530();  // 6b1530                                 // 0x006b05b0: jal 0x6b1530
    a1 = sp + 0x120;                                            // 0x006b05b4: addiu $a1, $sp, 0x120
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b05b8: dsll32 $v1, $v0, 0x10
    a0 = *(int32_t*)((sp) + 0x12c);                             // 0x006b05bc: lw $a0, 0x12c($sp)
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x006b05c0: lh $v0, 0x92($s4)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b05c4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006b05c8: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b05cc: dsll32 $v1, $v0, 0x10
    v0 = a0 & 1;                                                // 0x006b05d0: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x6b060c;                           // 0x006b05d4: beqz $v0, 0x6b060c
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b05d8: dsra32 $v1, $v1, 0x10
    v0 = 0x10 << 16;                                            // 0x006b05dc: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006b05e0: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6b060c;                           // 0x006b05e4: beqz $v0, 0x6b060c
    v0 = (int64_t)v1 << 0x30;                                   // 0x006b05e8: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b05ec: dsra32 $v0, $v0, 0x10
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x006b05f0: slti $at, $v0, -0xfff
    if (at != 0) goto label_0x6b060c;                           // 0x006b05f4: bnez $at, 0x6b060c
    at = (v0 < 0x1000) ? 1 : 0;                                 // 0x006b05f8: slti $at, $v0, 0x1000
    if (at == 0) goto label_0x6b060c;                           // 0x006b05fc: beqz $at, 0x6b060c
    a1 = 1;                                                     // 0x006b0600: daddiu $a1, $zero, 1
    goto label_0x6b0704;                                        // 0x006b0604: b 0x6b0704
    v1 = a1 & 0xff;                                             // 0x006b0608: andi $v1, $a1, 0xff
label_0x6b060c:
    a0 = sp + 0xf0;                                             // 0x006b060c: addiu $a0, $sp, 0xf0
label_0x6b0610:
    a1 = sp + 0xd0;                                             // 0x006b0610: addiu $a1, $sp, 0xd0
    a2 = sp + 0x120;                                            // 0x006b0614: addiu $a2, $sp, 0x120
    a3 = sp + 0x110;                                            // 0x006b0618: addiu $a3, $sp, 0x110
    t0 = -1;                                                    // 0x006b061c: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b0620: move $t1, $zero
    func_00549660();  // 549660                                 // 0x006b0624: jal 0x549660
    t2 = sp + 0x12c;                                            // 0x006b0628: addiu $t2, $sp, 0x12c
    if (v0 == 0) goto label_0x6b06c0;                           // 0x006b062c: beqz $v0, 0x6b06c0
    a0 = s4;                                                    // 0x006b0630: move $a0, $s4
    func_006b1530();  // 6b1530                                 // 0x006b0634: jal 0x6b1530
    a1 = sp + 0x120;                                            // 0x006b0638: addiu $a1, $sp, 0x120
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b063c: dsll32 $v1, $v0, 0x10
    a0 = *(int32_t*)((sp) + 0x12c);                             // 0x006b0640: lw $a0, 0x12c($sp)
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x006b0644: lh $v0, 0x92($s4)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b0648: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006b064c: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006b0650: dsll32 $v1, $v0, 0x10
    v0 = a0 & 1;                                                // 0x006b0654: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x6b06c0;                           // 0x006b0658: beqz $v0, 0x6b06c0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b065c: dsra32 $v1, $v1, 0x10
    v0 = 0x10 << 16;                                            // 0x006b0660: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006b0664: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6b06c0;                           // 0x006b0668: beqz $v0, 0x6b06c0
    v0 = (int64_t)v1 << 0x30;                                   // 0x006b066c: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b0670: dsra32 $v0, $v0, 0x10
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x006b0674: slti $at, $v0, -0xfff
    if (at != 0) goto label_0x6b06c0;                           // 0x006b0678: bnez $at, 0x6b06c0
    at = (v0 < 0x1000) ? 1 : 0;                                 // 0x006b067c: slti $at, $v0, 0x1000
    if (at == 0) goto label_0x6b06c0;                           // 0x006b0680: beqz $at, 0x6b06c0
    /* nop */                                                   // 0x006b0684: nop 
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x006b0688: lbu $a0, 8($s4)
    v1 = 7;                                                     // 0x006b068c: addiu $v1, $zero, 7
    v0 = 1;                                                     // 0x006b0690: addiu $v0, $zero, 1
    a1 = 3;                                                     // 0x006b0694: daddiu $a1, $zero, 3
    *(uint8_t*)((s4) + 0xbfc) = a0;                             // 0x006b0698: sb $a0, 0xbfc($s4)
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006b069c: lbu $a0, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a0;                             // 0x006b06a0: sb $a0, 0xbfd($s4)
    a0 = *(int16_t*)((s4) + 0x520);                             // 0x006b06a4: lh $a0, 0x520($s4)
    *(uint16_t*)((s4) + 0xd48) = a0;                            // 0x006b06a8: sh $a0, 0xd48($s4)
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006b06ac: lbu $a0, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a0;                               // 0x006b06b0: sb $a0, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x006b06b4: sb $v1, 9($s4)
    goto label_0x6b0700;                                        // 0x006b06b8: b 0x6b0700
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x006b06bc: sb $v0, 0xa($s4)
label_0x6b06c0:
    FPU_F2 = *(float*)((s4) + 0x44);  // Load float             // 0x006b06c0: lwc1 $f2, 0x44($s4)
    a0 = s4;                                                    // 0x006b06c4: move $a0, $s4
    FPU_F1 = *(float*)((s4) + 0x48);  // Load float             // 0x006b06c8: lwc1 $f1, 0x48($s4)
    FPU_F0 = *(float*)((s4) + 0x4c);  // Load float             // 0x006b06cc: lwc1 $f0, 0x4c($s4)
    *(float*)((s4) + 0x38) = FPU_F2;  // Store float            // 0x006b06d0: swc1 $f2, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F1;  // Store float            // 0x006b06d4: swc1 $f1, 0x3c($s4)
    func_00613780();  // 613780                                 // 0x006b06d8: jal 0x613780
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006b06dc: swc1 $f0, 0x40($s4)
    func_006b0ea0();  // 6b0ea0                                 // 0x006b06e0: jal 0x6b0ea0
    a0 = s4;                                                    // 0x006b06e4: move $a0, $s4
    a0 = s4;                                                    // 0x006b06e8: move $a0, $s4
    a1 = 1;                                                     // 0x006b06ec: addiu $a1, $zero, 1
    func_006af640();  // 6af640                                 // 0x006b06f0: jal 0x6af640
    a2 = 3;                                                     // 0x006b06f4: addiu $a2, $zero, 3
    goto label_0x6b0920;                                        // 0x006b06f8: b 0x6b0920
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b06fc: ld $ra, 0x50($sp)
label_0x6b0700:
    v1 = a1 & 0xff;                                             // 0x006b0700: andi $v1, $a1, 0xff
label_0x6b0704:
    v0 = 1;                                                     // 0x006b0704: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6b0754;                          // 0x006b0708: bne $v1, $v0, 0x6b0754
    v0 = 2;                                                     // 0x006b070c: addiu $v0, $zero, 2
    a0 = s4 + 0xd24;                                            // 0x006b0710: addiu $a0, $s4, 0xd24
    a1 = sp + 0x120;                                            // 0x006b0714: addiu $a1, $sp, 0x120
    func_00343560();  // 343560                                 // 0x006b0718: jal 0x343560
    a2 = sp + 0xc0;                                             // 0x006b071c: addiu $a2, $sp, 0xc0
    v0 = sp + 0x110;                                            // 0x006b0720: addiu $v0, $sp, 0x110
    a1 = s4 + 0xd18;                                            // 0x006b0724: addiu $a1, $s4, 0xd18
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006b0728: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006b072c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006b0730: lwc1 $f0, 8($v0)
    *(float*)((s4) + 0xd18) = FPU_F2;  // Store float           // 0x006b0734: swc1 $f2, 0xd18($s4)
    *(float*)((s4) + 0xd1c) = FPU_F1;  // Store float           // 0x006b0738: swc1 $f1, 0xd1c($s4)
    *(float*)((s4) + 0xd20) = FPU_F0;  // Store float           // 0x006b073c: swc1 $f0, 0xd20($s4)
    a2 = *(int8_t*)((s4) + 0xbbb);                              // 0x006b0740: lb $a2, 0xbbb($s4)
    func_0057c820();  // 57c820                                 // 0x006b0744: jal 0x57c820
    a0 = s4 + 0xd30;                                            // 0x006b0748: addiu $a0, $s4, 0xd30
    goto label_0x6b091c;                                        // 0x006b074c: b 0x6b091c
    /* nop */                                                   // 0x006b0750: nop 
label_0x6b0754:
    if (v1 != v0) goto label_0x6b07b0;                          // 0x006b0754: bne $v1, $v0, 0x6b07b0
    a0 = sp + 0x110;                                            // 0x006b0758: addiu $a0, $sp, 0x110
    func_00349ed0();  // 349ed0                                 // 0x006b075c: jal 0x349ed0
    a1 = sp + 0xb0;                                             // 0x006b0760: addiu $a1, $sp, 0xb0
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006b0764: sh $v0, 0x92($s4)
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x006b0768: lwc1 $f0, 0x110($sp)
    v0 = 0x4303 << 16;                                          // 0x006b076c: lui $v0, 0x4303
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b0770: mtc1 $v0, $f2
    FPU_F1 = *(float*)((sp) + 0x120);  // Load float            // 0x006b0774: lwc1 $f1, 0x120($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006b0778: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b077c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006b0780: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)((sp) + 0x114);  // Load float            // 0x006b0784: lwc1 $f0, 0x114($sp)
    FPU_F1 = *(float*)((sp) + 0x124);  // Load float            // 0x006b0788: lwc1 $f1, 0x124($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006b078c: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b0790: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006b0794: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)((sp) + 0x118);  // Load float            // 0x006b0798: lwc1 $f0, 0x118($sp)
    FPU_F1 = *(float*)((sp) + 0x128);  // Load float            // 0x006b079c: lwc1 $f1, 0x128($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006b07a0: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b07a4: add.s $f0, $f1, $f0
    goto label_0x6b0834;                                        // 0x006b07a8: b 0x6b0834
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006b07ac: swc1 $f0, 0x40($s4)
label_0x6b07b0:
    v0 = 3;                                                     // 0x006b07b0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6b0838;                          // 0x006b07b4: bne $v1, $v0, 0x6b0838
    a0 = s4;                                                    // 0x006b07b8: move $a0, $s4
    a0 = sp + 0xb0;                                             // 0x006b07bc: addiu $a0, $sp, 0xb0
    func_00349ed0();  // 349ed0                                 // 0x006b07c0: jal 0x349ed0
    a1 = sp + 0x110;                                            // 0x006b07c4: addiu $a1, $sp, 0x110
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006b07c8: sh $v0, 0x92($s4)
    FPU_F2 = *(float*)((sp) + 0xf0);  // Load float             // 0x006b07cc: lwc1 $f2, 0xf0($sp)
    v0 = 0x4303 << 16;                                          // 0x006b07d0: lui $v0, 0x4303
    FPU_F1 = *(float*)((sp) + 0x100);  // Load float            // 0x006b07d4: lwc1 $f1, 0x100($sp)
    FPU_F3 = *(float*)((sp) + 0x120);  // Load float            // 0x006b07d8: lwc1 $f3, 0x120($sp)
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x006b07dc: lwc1 $f0, 0x110($sp)
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x006b07e0: mtc1 $v0, $f4
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006b07e4: sub.s $f1, $f2, $f1
    FPU_ACC = FPU_F3 - FPU_F1;                                  // 0x006b07e8: suba.s $f3, $f1
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F4;                         // 0x006b07ec: msub.s $f0, $f0, $f4
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006b07f0: swc1 $f0, 0x38($s4)
    FPU_F3 = *(float*)(s1);  // Load float                      // 0x006b07f4: lwc1 $f3, 0($s1)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x006b07f8: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((sp) + 0x124);  // Load float            // 0x006b07fc: lwc1 $f1, 0x124($sp)
    FPU_F0 = *(float*)((sp) + 0x114);  // Load float            // 0x006b0800: lwc1 $f0, 0x114($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b0804: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x006b0808: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F4;                         // 0x006b080c: msub.s $f0, $f0, $f4
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006b0810: swc1 $f0, 0x3c($s4)
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x006b0814: lwc1 $f3, 0($s0)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x006b0818: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((sp) + 0x128);  // Load float            // 0x006b081c: lwc1 $f1, 0x128($sp)
    FPU_F0 = *(float*)((sp) + 0x118);  // Load float            // 0x006b0820: lwc1 $f0, 0x118($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b0824: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x006b0828: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F4;                         // 0x006b082c: msub.s $f0, $f0, $f4
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006b0830: swc1 $f0, 0x40($s4)
label_0x6b0834:
    a0 = s4;                                                    // 0x006b0834: move $a0, $s4
label_0x6b0838:
    func_006afe70();  // 6afe70                                 // 0x006b0838: jal 0x6afe70
    /* nop */                                                   // 0x006b083c: nop 
    a0 = s4 + 0xd18;                                            // 0x006b0840: addiu $a0, $s4, 0xd18
    a1 = sp + 0x110;                                            // 0x006b0844: addiu $a1, $sp, 0x110
    func_0057c7a0();  // 57c7a0                                 // 0x006b0848: jal 0x57c7a0
    a2 = sp + 0x60;                                             // 0x006b084c: addiu $a2, $sp, 0x60
    a0 = sp + 0x60;                                             // 0x006b0850: addiu $a0, $sp, 0x60
    func_00192000();  // 192000                                 // 0x006b0854: jal 0x192000
    a1 = sp + 0x70;                                             // 0x006b0858: addiu $a1, $sp, 0x70
    v1 = sp + 0x90;                                             // 0x006b085c: addiu $v1, $sp, 0x90
    v0 = 0x3f80 << 16;                                          // 0x006b0860: lui $v0, 0x3f80
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006b0864: lwc1 $f0, 0($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b0868: mtc1 $v0, $f1
    /* nop */                                                   // 0x006b086c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006b0870: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6b0884;                         // 0x006b0874: bc1f 0x6b0884
    /* nop */                                                   // 0x006b0878: nop 
    FPU_F0 = *(float*)((gp) + -0x7e18);  // Load float          // 0x006b087c: lwc1 $f0, -0x7e18($gp)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006b0880: swc1 $f0, 0($v1)
label_0x6b0884:
    func_00191ec0();  // 191ec0                                 // 0x006b0884: jal 0x191ec0
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x006b0888: lwc1 $f12, 0($v1)
    v1 = 0x4780 << 16;                                          // 0x006b088c: lui $v1, 0x4780
    a2 = *(int16_t*)((s4) + 0x92);                              // 0x006b0890: lh $a2, 0x92($s4)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006b0894: mtc1 $v1, $f3
    a1 = sp + 0x120;                                            // 0x006b0898: addiu $a1, $sp, 0x120
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006b089c: lwc1 $f2, -0x7e10($gp)
    a0 = sp + 0x110;                                            // 0x006b08a0: addiu $a0, $sp, 0x110
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x006b08a4: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x006b08a8: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x006b08ac: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b08b0: mtc1 $v1, $f1
    /* nop */                                                   // 0x006b08b4: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b08b8: add.s $f0, $f1, $f0
    v1 = 7;                                                     // 0x006b08bc: addiu $v1, $zero, 7
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b08c0: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b08c4: mfc1 $a3, $f0
    /* nop */                                                   // 0x006b08c8: nop 
    a3 = (int64_t)a3 << 0x30;                                   // 0x006b08cc: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006b08d0: dsra32 $a3, $a3, 0x10
    a3 = a3 & 0xffff;                                           // 0x006b08d4: andi $a3, $a3, 0xffff
    a3 = (int64_t)a3 << 0x30;                                   // 0x006b08d8: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006b08dc: dsra32 $a3, $a3, 0x10
    a2 = a2 + a3;                                               // 0x006b08e0: addu $a2, $a2, $a3
    *(uint16_t*)((s4) + 0x92) = a2;                             // 0x006b08e4: sh $a2, 0x92($s4)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006b08e8: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006b08ec: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006b08f0: lwc1 $f0, 8($a1)
    *(float*)((s4) + 0xd24) = FPU_F2;  // Store float           // 0x006b08f4: swc1 $f2, 0xd24($s4)
    *(float*)((s4) + 0xd28) = FPU_F1;  // Store float           // 0x006b08f8: swc1 $f1, 0xd28($s4)
    *(float*)((s4) + 0xd2c) = FPU_F0;  // Store float           // 0x006b08fc: swc1 $f0, 0xd2c($s4)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006b0900: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006b0904: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006b0908: lwc1 $f0, 8($a0)
    *(float*)((s4) + 0xd18) = FPU_F2;  // Store float           // 0x006b090c: swc1 $f2, 0xd18($s4)
    *(float*)((s4) + 0xd1c) = FPU_F1;  // Store float           // 0x006b0910: swc1 $f1, 0xd1c($s4)
    *(float*)((s4) + 0xd20) = FPU_F0;  // Store float           // 0x006b0914: swc1 $f0, 0xd20($s4)
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x006b0918: sb $v1, 0xc54($s4)
label_0x6b091c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b091c: ld $ra, 0x50($sp)
label_0x6b0920:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b0920: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b0924: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b0928: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b092c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b0930: lq $s0, 0($sp)
    return;                                                     // 0x006b0934: jr $ra
    sp = sp + 0x130;                                            // 0x006b0938: addiu $sp, $sp, 0x130
}