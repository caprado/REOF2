void func_0062f100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x0062f100: addiu $sp, $sp, -0x150
    v1 = 0xc;                                                   // 0x0062f104: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0062f108: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0062f10c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0062f110: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0062f114: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0062f118: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0062f11c: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0062f120: move $s0, $a0
    a0 = sp + 0xc0;                                             // 0x0062f124: addiu $a0, $sp, 0xc0
    if (a0 == 0) goto label_0x62f14c;                           // 0x0062f128: beqz $a0, 0x62f14c
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0062f12c: swc1 $f20, 0($sp)
label_0x62f130:
    *(uint8_t*)(a0) = 0;                                        // 0x0062f130: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x0062f134: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x0062f138: addiu $a0, $a0, 1
    /* nop */                                                   // 0x0062f13c: nop 
    /* nop */                                                   // 0x0062f140: nop 
    if (v1 != 0) goto label_0x62f130;                           // 0x0062f144: bnez $v1, 0x62f130
    /* nop */                                                   // 0x0062f148: nop 
label_0x62f14c:
    v1 = *(uint8_t*)((s0) + 0xc56);                             // 0x0062f14c: lbu $v1, 0xc56($s0)
    v1 = v1 & 2;                                                // 0x0062f150: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x62fa0c;                           // 0x0062f154: bnez $v1, 0x62fa0c
    a0 = s0 + 0xc0;                                             // 0x0062f158: addiu $a0, $s0, 0xc0
    func_00191a70();  // 191a70                                 // 0x0062f15c: jal 0x191a70
    /* nop */                                                   // 0x0062f160: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0062f164: mtc1 $zero, $f1
    /* nop */                                                   // 0x0062f168: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0062f16c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x62fa0c;                          // 0x0062f170: bc1t 0x62fa0c
    /* nop */                                                   // 0x0062f174: nop 
    FPU_F4 = *(float*)((s0) + 0xbc);  // Load float             // 0x0062f178: lwc1 $f4, 0xbc($s0)
    v0 = 0x42ca << 16;                                          // 0x0062f17c: lui $v0, 0x42ca
    FPU_F5 = v0;  // move to FPU (bit copy)                     // 0x0062f180: mtc1 $v0, $f5
    a1 = sp + 0x110;                                            // 0x0062f184: addiu $a1, $sp, 0x110
    FPU_F3 = *(float*)((s0) + 0xc0);  // Load float             // 0x0062f188: lwc1 $f3, 0xc0($s0)
    a0 = sp + 0xd0;                                             // 0x0062f18c: addiu $a0, $sp, 0xd0
    FPU_F2 = *(float*)((s0) + 0xc4);  // Load float             // 0x0062f190: lwc1 $f2, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x0062f194: lwc1 $f1, 0xc8($s0)
    FPU_F20 = FPU_F5 * FPU_F4;                                  // 0x0062f198: mul.s $f20, $f5, $f4
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x0062f19c: div.s $f12, $f20, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x0062f1a0: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x0062f1a4: swc1 $f2, 4($a1)
    /* nop */                                                   // 0x0062f1a8: nop 
    /* nop */                                                   // 0x0062f1ac: nop 
    func_003435d0();  // 3435d0                                 // 0x0062f1b0: jal 0x3435d0
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0062f1b4: swc1 $f1, 8($a1)
    FPU_F4 = *(float*)((s0) + 0x38);  // Load float             // 0x0062f1b8: lwc1 $f4, 0x38($s0)
    s4 = sp + 0x114;                                            // 0x0062f1bc: addiu $s4, $sp, 0x114
    FPU_F3 = *(float*)((s0) + 0xd18);  // Load float            // 0x0062f1c0: lwc1 $f3, 0xd18($s0)
    s3 = sp + 0x118;                                            // 0x0062f1c4: addiu $s3, $sp, 0x118
    FPU_F2 = *(float*)((sp) + 0xd0);  // Load float             // 0x0062f1c8: lwc1 $f2, 0xd0($sp)
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x0062f1cc: lwc1 $f0, 0x110($sp)
    FPU_F1 = *(float*)((sp) + 0xd4);  // Load float             // 0x0062f1d0: lwc1 $f1, 0xd4($sp)
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x0062f1d4: add.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0062f1d8: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0062f1dc: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x110) = FPU_F0;  // Store float           // 0x0062f1e0: swc1 $f0, 0x110($sp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062f1e4: lwc1 $f3, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0062f1e8: lwc1 $f2, 0xd1c($s0)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x0062f1ec: lwc1 $f0, 0($s4)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0062f1f0: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0062f1f4: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062f1f8: add.s $f0, $f0, $f1
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0062f1fc: swc1 $f0, 0($s4)
    FPU_F3 = *(float*)((s0) + 0x40);  // Load float             // 0x0062f200: lwc1 $f3, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0xd20);  // Load float            // 0x0062f204: lwc1 $f2, 0xd20($s0)
    FPU_F1 = *(float*)((sp) + 0xd8);  // Load float             // 0x0062f208: lwc1 $f1, 0xd8($sp)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0062f20c: lwc1 $f0, 0($s3)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0062f210: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0062f214: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062f218: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0062f21c: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x0062f220: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062f224: lwc1 $f0, 0xd40($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062f228: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62f394;                         // 0x0062f22c: bc1f 0x62f394
    /* nop */                                                   // 0x0062f230: nop 
    a2 = *(uint8_t*)((s0) + 8);                                 // 0x0062f234: lbu $a2, 8($s0)
    v1 = 0xb;                                                   // 0x0062f238: addiu $v1, $zero, 0xb
    v0 = 2;                                                     // 0x0062f23c: addiu $v0, $zero, 2
    a0 = sp + 0xc0;                                             // 0x0062f240: addiu $a0, $sp, 0xc0
    a1 = s0 + 0xd18;                                            // 0x0062f244: addiu $a1, $s0, 0xd18
    *(uint8_t*)((s0) + 0xbfc) = a2;                             // 0x0062f248: sb $a2, 0xbfc($s0)
    a2 = *(uint8_t*)((s0) + 9);                                 // 0x0062f24c: lbu $a2, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a2;                             // 0x0062f250: sb $a2, 0xbfd($s0)
    a2 = *(int16_t*)((s0) + 0x520);                             // 0x0062f254: lh $a2, 0x520($s0)
    *(uint16_t*)((s0) + 0xd44) = a2;                            // 0x0062f258: sh $a2, 0xd44($s0)
    a2 = *(uint8_t*)((s0) + 9);                                 // 0x0062f25c: lbu $a2, 9($s0)
    *(uint8_t*)((s0) + 0xb) = a2;                               // 0x0062f260: sb $a2, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0062f264: sb $v1, 9($s0)
    func_00349ed0();  // 349ed0                                 // 0x0062f268: jal 0x349ed0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062f26c: sb $v0, 0xa($s0)
    a1 = (int64_t)v0 << 0x30;                                   // 0x0062f270: dsll32 $a1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062f274: lh $v0, 0x92($s0)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0062f278: dsra32 $a1, $a1, 0x10
    s1 = a1;                                                    // 0x0062f27c: move $s1, $a1
    v0 = s1 - v0;                                               // 0x0062f280: subu $v0, $s1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062f284: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062f288: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x1000) ? 1 : 0;                                // 0x0062f28c: slti $v0, $v1, -0x1000
    if (v0 != 0) goto label_0x62f2cc;                           // 0x0062f290: bnez $v0, 0x62f2cc
    at = (v1 < -0x2fff) ? 1 : 0;                                // 0x0062f294: slti $at, $v1, -0x2fff
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f298: slti $at, $v1, 0x1001
    if (at == 0) goto label_0x62f2c8;                           // 0x0062f29c: beqz $at, 0x62f2c8
    /* nop */                                                   // 0x0062f2a0: nop 
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x0062f2a4: sh $a1, 0x92($s0)
    a0 = s0;                                                    // 0x0062f2a8: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062f2ac: lwc1 $f0, 0xd40($s0)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0062f2b0: add.s $f0, $f0, $f20
    func_0062eca0();  // 62eca0                                 // 0x0062f2b4: jal 0x62eca0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062f2b8: swc1 $f0, 0x3c($s0)
    v1 = 7;                                                     // 0x0062f2bc: addiu $v1, $zero, 7
    goto label_0x62fa0c;                                        // 0x0062f2c0: b 0x62fa0c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062f2c4: sb $v1, 0xc54($s0)
label_0x62f2c8:
    at = (v1 < -0x2fff) ? 1 : 0;                                // 0x0062f2c8: slti $at, $v1, -0x2fff
label_0x62f2cc:
    if (at != 0) goto label_0x62f334;                           // 0x0062f2cc: bnez $at, 0x62f334
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f2d0: slti $at, $v1, 0x1001
    at = (v1 < -0x1000) ? 1 : 0;                                // 0x0062f2d4: slti $at, $v1, -0x1000
    if (at == 0) goto label_0x62f330;                           // 0x0062f2d8: beqz $at, 0x62f330
    a0 = s0;                                                    // 0x0062f2dc: move $a0, $s0
    func_00630370();  // 630370                                 // 0x0062f2e0: jal 0x630370
    a2 = 0;                                                     // 0x0062f2e4: move $a2, $zero
    if (v0 != 0) goto label_0x62fa0c;                           // 0x0062f2e8: bnez $v0, 0x62fa0c
    /* nop */                                                   // 0x0062f2ec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062f2f0: lbu $v1, 0xa($s0)
    v0 = s1 + 0x2000;                                           // 0x0062f2f4: addiu $v0, $s1, 0x2000
    a0 = s0;                                                    // 0x0062f2f8: move $a0, $s0
    v1 = v1 + 0xa;                                              // 0x0062f2fc: addiu $v1, $v1, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062f300: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062f304: sh $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e98);  // Load float          // 0x0062f308: lwc1 $f1, -0x7e98($gp)
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062f30c: lwc1 $f0, 0xd40($s0)
    FPU_F20 = FPU_F20 / FPU_F1;                                 // 0x0062f310: div.s $f20, $f20, $f1
    /* nop */                                                   // 0x0062f314: nop 
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0062f318: add.s $f0, $f0, $f20
    func_0062eca0();  // 62eca0                                 // 0x0062f31c: jal 0x62eca0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062f320: swc1 $f0, 0x3c($s0)
    v1 = 7;                                                     // 0x0062f324: addiu $v1, $zero, 7
    goto label_0x62fa0c;                                        // 0x0062f328: b 0x62fa0c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062f32c: sb $v1, 0xc54($s0)
label_0x62f330:
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f330: slti $at, $v1, 0x1001
label_0x62f334:
    if (at != 0) goto label_0x62f394;                           // 0x0062f334: bnez $at, 0x62f394
    at = (v1 < 0x3000) ? 1 : 0;                                 // 0x0062f338: slti $at, $v1, 0x3000
    if (at == 0) goto label_0x62f394;                           // 0x0062f33c: beqz $at, 0x62f394
    a0 = s0;                                                    // 0x0062f340: move $a0, $s0
    func_00630370();  // 630370                                 // 0x0062f344: jal 0x630370
    a2 = 1;                                                     // 0x0062f348: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x62fa0c;                           // 0x0062f34c: bnez $v0, 0x62fa0c
    /* nop */                                                   // 0x0062f350: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062f354: lbu $v1, 0xa($s0)
    v0 = s1 + -0x2000;                                          // 0x0062f358: addiu $v0, $s1, -0x2000
    a0 = s0;                                                    // 0x0062f35c: move $a0, $s0
    v1 = v1 + 0x14;                                             // 0x0062f360: addiu $v1, $v1, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062f364: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062f368: sh $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e98);  // Load float          // 0x0062f36c: lwc1 $f1, -0x7e98($gp)
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062f370: lwc1 $f0, 0xd40($s0)
    FPU_F20 = FPU_F20 / FPU_F1;                                 // 0x0062f374: div.s $f20, $f20, $f1
    /* nop */                                                   // 0x0062f378: nop 
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0062f37c: add.s $f0, $f0, $f20
    func_0062eca0();  // 62eca0                                 // 0x0062f380: jal 0x62eca0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062f384: swc1 $f0, 0x3c($s0)
    v1 = 7;                                                     // 0x0062f388: addiu $v1, $zero, 7
    goto label_0x62fa0c;                                        // 0x0062f38c: b 0x62fa0c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062f390: sb $v1, 0xc54($s0)
label_0x62f394:
    FPU_F1 = *(float*)((s0) + 0xd18);  // Load float            // 0x0062f394: lwc1 $f1, 0xd18($s0)
    v0 = 0x41a0 << 16;                                          // 0x0062f398: lui $v0, 0x41a0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062f39c: mtc1 $v0, $f2
    s2 = sp + 0x108;                                            // 0x0062f3a0: addiu $s2, $sp, 0x108
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x0062f3a4: lwc1 $f0, 0x110($sp)
    a0 = sp + 0xf0;                                             // 0x0062f3a8: addiu $a0, $sp, 0xf0
    a1 = s0 + 0x44;                                             // 0x0062f3ac: addiu $a1, $s0, 0x44
    a2 = s0 + 0xd18;                                            // 0x0062f3b0: addiu $a2, $s0, 0xd18
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062f3b4: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062f3b8: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x0062f3bc: swc1 $f0, 0x100($sp)
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0062f3c0: lwc1 $f1, 0xd1c($s0)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x0062f3c4: lwc1 $f0, 0($s4)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062f3c8: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062f3cc: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x104) = FPU_F0;  // Store float           // 0x0062f3d0: swc1 $f0, 0x104($sp)
    FPU_F1 = *(float*)((s0) + 0xd20);  // Load float            // 0x0062f3d4: lwc1 $f1, 0xd20($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0062f3d8: lwc1 $f0, 0($s3)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062f3dc: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062f3e0: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x0062f3e4: jal 0x3434f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0062f3e8: swc1 $f0, 0($s2)
    FPU_F3 = *(float*)((s0) + 0xd18);  // Load float            // 0x0062f3ec: lwc1 $f3, 0xd18($s0)
    v0 = 0x41a0 << 16;                                          // 0x0062f3f0: lui $v0, 0x41a0
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x0062f3f4: mtc1 $v0, $f4
    a0 = sp + 0xf0;                                             // 0x0062f3f8: addiu $a0, $sp, 0xf0
    FPU_F2 = *(float*)((sp) + 0xf0);  // Load float             // 0x0062f3fc: lwc1 $f2, 0xf0($sp)
    a1 = sp + 0x110;                                            // 0x0062f400: addiu $a1, $sp, 0x110
    FPU_F1 = *(float*)((sp) + 0xf4);  // Load float             // 0x0062f404: lwc1 $f1, 0xf4($sp)
    a2 = sp + 0x140;                                            // 0x0062f408: addiu $a2, $sp, 0x140
    FPU_F0 = *(float*)((sp) + 0xf8);  // Load float             // 0x0062f40c: lwc1 $f0, 0xf8($sp)
    a3 = sp + 0x130;                                            // 0x0062f410: addiu $a3, $sp, 0x130
    t0 = -1;                                                    // 0x0062f414: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0062f418: move $t1, $zero
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x0062f41c: mul.s $f3, $f3, $f4
    t2 = sp + 0x14c;                                            // 0x0062f420: addiu $t2, $sp, 0x14c
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x0062f424: sub.s $f2, $f2, $f3
    *(float*)((sp) + 0xe0) = FPU_F2;  // Store float            // 0x0062f428: swc1 $f2, 0xe0($sp)
    FPU_F2 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0062f42c: lwc1 $f2, 0xd1c($s0)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x0062f430: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0062f434: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0xe4) = FPU_F1;  // Store float            // 0x0062f438: swc1 $f1, 0xe4($sp)
    FPU_F1 = *(float*)((s0) + 0xd20);  // Load float            // 0x0062f43c: lwc1 $f1, 0xd20($s0)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x0062f440: mul.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062f444: sub.s $f0, $f0, $f1
    func_00549660();  // 549660                                 // 0x0062f448: jal 0x549660
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x0062f44c: swc1 $f0, 0xe8($sp)
    if (v0 == 0) goto label_0x62f4ac;                           // 0x0062f450: beqz $v0, 0x62f4ac
    a0 = sp + 0x110;                                            // 0x0062f454: addiu $a0, $sp, 0x110
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x0062f458: lw $v1, 0x14c($sp)
    v0 = v1 & 1;                                                // 0x0062f45c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x62f4a8;                           // 0x0062f460: beqz $v0, 0x62f4a8
    v0 = 0x10 << 16;                                            // 0x0062f464: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x0062f468: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x62f4a8;                           // 0x0062f46c: beqz $v0, 0x62f4a8
    /* nop */                                                   // 0x0062f470: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0062f474: lbu $v1, 8($s0)
    v0 = 0xb;                                                   // 0x0062f478: addiu $v0, $zero, 0xb
    a1 = 2;                                                     // 0x0062f47c: daddiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xbfc) = v1;                             // 0x0062f480: sb $v1, 0xbfc($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062f484: lbu $v1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v1;                             // 0x0062f488: sb $v1, 0xbfd($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0062f48c: lh $v1, 0x520($s0)
    *(uint16_t*)((s0) + 0xd44) = v1;                            // 0x0062f490: sh $v1, 0xd44($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062f494: lbu $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0062f498: sb $v1, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062f49c: sb $v0, 9($s0)
    goto label_0x62f5b0;                                        // 0x0062f4a0: b 0x62f5b0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062f4a4: sb $zero, 0xa($s0)
label_0x62f4a8:
    a0 = sp + 0x110;                                            // 0x0062f4a8: addiu $a0, $sp, 0x110
label_0x62f4ac:
    a1 = sp + 0x100;                                            // 0x0062f4ac: addiu $a1, $sp, 0x100
    a2 = sp + 0x140;                                            // 0x0062f4b0: addiu $a2, $sp, 0x140
    a3 = sp + 0x130;                                            // 0x0062f4b4: addiu $a3, $sp, 0x130
    t0 = -1;                                                    // 0x0062f4b8: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0062f4bc: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0062f4c0: jal 0x549660
    t2 = sp + 0x14c;                                            // 0x0062f4c4: addiu $t2, $sp, 0x14c
    if (v0 == 0) goto label_0x62f4f8;                           // 0x0062f4c8: beqz $v0, 0x62f4f8
    a0 = sp + 0x100;                                            // 0x0062f4cc: addiu $a0, $sp, 0x100
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x0062f4d0: lw $v1, 0x14c($sp)
    v0 = v1 & 1;                                                // 0x0062f4d4: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x62f4f4;                           // 0x0062f4d8: beqz $v0, 0x62f4f4
    v0 = 0x10 << 16;                                            // 0x0062f4dc: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x0062f4e0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x62f4f4;                           // 0x0062f4e4: beqz $v0, 0x62f4f4
    a1 = 1;                                                     // 0x0062f4e8: daddiu $a1, $zero, 1
    goto label_0x62f5b4;                                        // 0x0062f4ec: b 0x62f5b4
    v1 = a1 & 0xff;                                             // 0x0062f4f0: andi $v1, $a1, 0xff
label_0x62f4f4:
    a0 = sp + 0x100;                                            // 0x0062f4f4: addiu $a0, $sp, 0x100
label_0x62f4f8:
    a1 = sp + 0xe0;                                             // 0x0062f4f8: addiu $a1, $sp, 0xe0
    a2 = sp + 0x140;                                            // 0x0062f4fc: addiu $a2, $sp, 0x140
    a3 = sp + 0x130;                                            // 0x0062f500: addiu $a3, $sp, 0x130
    t0 = -1;                                                    // 0x0062f504: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0062f508: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0062f50c: jal 0x549660
    t2 = sp + 0x14c;                                            // 0x0062f510: addiu $t2, $sp, 0x14c
    if (v0 == 0) goto label_0x62f570;                           // 0x0062f514: beqz $v0, 0x62f570
    /* nop */                                                   // 0x0062f518: nop 
    v1 = *(int32_t*)((sp) + 0x14c);                             // 0x0062f51c: lw $v1, 0x14c($sp)
    v0 = v1 & 1;                                                // 0x0062f520: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x62f570;                           // 0x0062f524: beqz $v0, 0x62f570
    v0 = 0x10 << 16;                                            // 0x0062f528: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x0062f52c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x62f570;                           // 0x0062f530: beqz $v0, 0x62f570
    /* nop */                                                   // 0x0062f534: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0062f538: lbu $a0, 8($s0)
    v1 = 0xb;                                                   // 0x0062f53c: addiu $v1, $zero, 0xb
    v0 = 1;                                                     // 0x0062f540: addiu $v0, $zero, 1
    a1 = 3;                                                     // 0x0062f544: daddiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0xbfc) = a0;                             // 0x0062f548: sb $a0, 0xbfc($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0062f54c: lbu $a0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a0;                             // 0x0062f550: sb $a0, 0xbfd($s0)
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x0062f554: lh $a0, 0x520($s0)
    *(uint16_t*)((s0) + 0xd44) = a0;                            // 0x0062f558: sh $a0, 0xd44($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0062f55c: lbu $a0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x0062f560: sb $a0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0062f564: sb $v1, 9($s0)
    goto label_0x62f5b0;                                        // 0x0062f568: b 0x62f5b0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062f56c: sb $v0, 0xa($s0)
label_0x62f570:
    FPU_F2 = *(float*)((s0) + 0x44);  // Load float             // 0x0062f570: lwc1 $f2, 0x44($s0)
    a0 = s0;                                                    // 0x0062f574: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x48);  // Load float             // 0x0062f578: lwc1 $f1, 0x48($s0)
    FPU_F0 = *(float*)((s0) + 0x4c);  // Load float             // 0x0062f57c: lwc1 $f0, 0x4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0062f580: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0062f584: swc1 $f1, 0x3c($s0)
    func_00613780();  // 613780                                 // 0x0062f588: jal 0x613780
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062f58c: swc1 $f0, 0x40($s0)
    func_00630870();  // 630870                                 // 0x0062f590: jal 0x630870
    a0 = s0;                                                    // 0x0062f594: move $a0, $s0
    a0 = s0;                                                    // 0x0062f598: move $a0, $s0
    a1 = 1;                                                     // 0x0062f59c: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x0062f5a0: jal 0x62e320
    a2 = 4;                                                     // 0x0062f5a4: addiu $a2, $zero, 4
    goto label_0x62fa10;                                        // 0x0062f5a8: b 0x62fa10
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0062f5ac: ld $ra, 0x60($sp)
label_0x62f5b0:
    v1 = a1 & 0xff;                                             // 0x0062f5b0: andi $v1, $a1, 0xff
label_0x62f5b4:
    v0 = 1;                                                     // 0x0062f5b4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62f604;                          // 0x0062f5b8: bne $v1, $v0, 0x62f604
    v0 = 2;                                                     // 0x0062f5bc: addiu $v0, $zero, 2
    a0 = s0 + 0xd24;                                            // 0x0062f5c0: addiu $a0, $s0, 0xd24
    a1 = sp + 0x140;                                            // 0x0062f5c4: addiu $a1, $sp, 0x140
    func_00343560();  // 343560                                 // 0x0062f5c8: jal 0x343560
    a2 = sp + 0xd0;                                             // 0x0062f5cc: addiu $a2, $sp, 0xd0
    v0 = sp + 0x130;                                            // 0x0062f5d0: addiu $v0, $sp, 0x130
    a1 = s0 + 0xd18;                                            // 0x0062f5d4: addiu $a1, $s0, 0xd18
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0062f5d8: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0062f5dc: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0062f5e0: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x0062f5e4: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x0062f5e8: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x0062f5ec: swc1 $f0, 0xd20($s0)
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x0062f5f0: lb $a2, 0xbbb($s0)
    func_0057c820();  // 57c820                                 // 0x0062f5f4: jal 0x57c820
    a0 = s0 + 0xd30;                                            // 0x0062f5f8: addiu $a0, $s0, 0xd30
    goto label_0x62fa0c;                                        // 0x0062f5fc: b 0x62fa0c
    /* nop */                                                   // 0x0062f600: nop 
label_0x62f604:
    if (v1 != v0) goto label_0x62f778;                          // 0x0062f604: bne $v1, $v0, 0x62f778
    a0 = sp + 0x130;                                            // 0x0062f608: addiu $a0, $sp, 0x130
    func_00349ed0();  // 349ed0                                 // 0x0062f60c: jal 0x349ed0
    a1 = sp + 0xc0;                                             // 0x0062f610: addiu $a1, $sp, 0xc0
    a1 = (int64_t)v0 << 0x30;                                   // 0x0062f614: dsll32 $a1, $v0, 0x10
    a0 = sp + 0x130;                                            // 0x0062f618: addiu $a0, $sp, 0x130
    v0 = *(int64_t*)(a0);                                       // 0x0062f61c: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0062f620: lwc1 $f0, 8($a0)
    v1 = sp + 0x120;                                            // 0x0062f624: addiu $v1, $sp, 0x120
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0062f628: dsra32 $a1, $a1, 0x10
    s1 = a1;                                                    // 0x0062f62c: move $s1, $a1
    *(uint64_t*)(v1) = v0;                                      // 0x0062f630: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0062f634: swc1 $f0, 8($v1)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062f638: lh $v0, 0x92($s0)
    v0 = s1 - v0;                                               // 0x0062f63c: subu $v0, $s1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062f640: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062f644: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x1000) ? 1 : 0;                                // 0x0062f648: slti $v0, $v1, -0x1000
    if (v0 != 0) goto label_0x62f694;                           // 0x0062f64c: bnez $v0, 0x62f694
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x0062f650: slti $at, $v1, -0x3fff
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f654: slti $at, $v1, 0x1001
    if (at == 0) goto label_0x62f690;                           // 0x0062f658: beqz $at, 0x62f690
    /* nop */                                                   // 0x0062f65c: nop 
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x0062f660: sh $a1, 0x92($s0)
    FPU_F0 = *(float*)((sp) + 0x120);  // Load float            // 0x0062f664: lwc1 $f0, 0x120($sp)
    FPU_F1 = *(float*)((sp) + 0x140);  // Load float            // 0x0062f668: lwc1 $f1, 0x140($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f66c: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f670: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062f674: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x128);  // Load float            // 0x0062f678: lwc1 $f0, 0x128($sp)
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x0062f67c: lwc1 $f1, 0x148($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f680: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f684: add.s $f0, $f1, $f0
    goto label_0x62f924;                                        // 0x0062f688: b 0x62f924
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062f68c: swc1 $f0, 0x40($s0)
label_0x62f690:
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x0062f690: slti $at, $v1, -0x3fff
label_0x62f694:
    if (at != 0) goto label_0x62f708;                           // 0x0062f694: bnez $at, 0x62f708
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f698: slti $at, $v1, 0x1001
    at = (v1 < -0x1000) ? 1 : 0;                                // 0x0062f69c: slti $at, $v1, -0x1000
    if (at == 0) goto label_0x62f704;                           // 0x0062f6a0: beqz $at, 0x62f704
    a0 = s0;                                                    // 0x0062f6a4: move $a0, $s0
    a2 = 0;                                                     // 0x0062f6a8: move $a2, $zero
    func_006304e0();  // 6304e0                                 // 0x0062f6ac: jal 0x6304e0
    a3 = sp + 0x130;                                            // 0x0062f6b0: addiu $a3, $sp, 0x130
    if (v0 != 0) goto label_0x62fa0c;                           // 0x0062f6b4: bnez $v0, 0x62fa0c
    /* nop */                                                   // 0x0062f6b8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062f6bc: lbu $v1, 0xa($s0)
    v0 = s1 + 0x2000;                                           // 0x0062f6c0: addiu $v0, $s1, 0x2000
    v1 = v1 + 0xa;                                              // 0x0062f6c4: addiu $v1, $v1, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062f6c8: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062f6cc: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((gp) + -0x7e98);  // Load float          // 0x0062f6d0: lwc1 $f2, -0x7e98($gp)
    FPU_F0 = *(float*)((sp) + 0x120);  // Load float            // 0x0062f6d4: lwc1 $f0, 0x120($sp)
    FPU_F1 = *(float*)((sp) + 0x140);  // Load float            // 0x0062f6d8: lwc1 $f1, 0x140($sp)
    FPU_F20 = FPU_F20 / FPU_F2;                                 // 0x0062f6dc: div.s $f20, $f20, $f2
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f6e0: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f6e4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062f6e8: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x128);  // Load float            // 0x0062f6ec: lwc1 $f0, 0x128($sp)
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x0062f6f0: lwc1 $f1, 0x148($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f6f4: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f6f8: add.s $f0, $f1, $f0
    goto label_0x62f924;                                        // 0x0062f6fc: b 0x62f924
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062f700: swc1 $f0, 0x40($s0)
label_0x62f704:
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f704: slti $at, $v1, 0x1001
label_0x62f708:
    if (at != 0) goto label_0x62f928;                           // 0x0062f708: bnez $at, 0x62f928
    a0 = s0;                                                    // 0x0062f70c: move $a0, $s0
    at = (v1 < 0x4000) ? 1 : 0;                                 // 0x0062f710: slti $at, $v1, 0x4000
    if (at == 0) goto label_0x62f924;                           // 0x0062f714: beqz $at, 0x62f924
    a0 = s0;                                                    // 0x0062f718: move $a0, $s0
    a2 = 1;                                                     // 0x0062f71c: addiu $a2, $zero, 1
    func_006304e0();  // 6304e0                                 // 0x0062f720: jal 0x6304e0
    a3 = sp + 0x130;                                            // 0x0062f724: addiu $a3, $sp, 0x130
    if (v0 != 0) goto label_0x62fa0c;                           // 0x0062f728: bnez $v0, 0x62fa0c
    /* nop */                                                   // 0x0062f72c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062f730: lbu $v1, 0xa($s0)
    v0 = s1 + -0x2000;                                          // 0x0062f734: addiu $v0, $s1, -0x2000
    v1 = v1 + 0x14;                                             // 0x0062f738: addiu $v1, $v1, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062f73c: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062f740: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((gp) + -0x7e98);  // Load float          // 0x0062f744: lwc1 $f2, -0x7e98($gp)
    FPU_F0 = *(float*)((sp) + 0x120);  // Load float            // 0x0062f748: lwc1 $f0, 0x120($sp)
    FPU_F1 = *(float*)((sp) + 0x140);  // Load float            // 0x0062f74c: lwc1 $f1, 0x140($sp)
    FPU_F20 = FPU_F20 / FPU_F2;                                 // 0x0062f750: div.s $f20, $f20, $f2
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f754: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f758: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062f75c: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x128);  // Load float            // 0x0062f760: lwc1 $f0, 0x128($sp)
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x0062f764: lwc1 $f1, 0x148($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0062f768: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f76c: add.s $f0, $f1, $f0
    goto label_0x62f924;                                        // 0x0062f770: b 0x62f924
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062f774: swc1 $f0, 0x40($s0)
label_0x62f778:
    v0 = 3;                                                     // 0x0062f778: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x62f924;                          // 0x0062f77c: bne $v1, $v0, 0x62f924
    a0 = sp + 0xc0;                                             // 0x0062f780: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x0062f784: jal 0x349ed0
    a1 = sp + 0x130;                                            // 0x0062f788: addiu $a1, $sp, 0x130
    a1 = (int64_t)v0 << 0x30;                                   // 0x0062f78c: dsll32 $a1, $v0, 0x10
    v0 = 0x42c0 << 16;                                          // 0x0062f790: lui $v0, 0x42c0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0062f794: dsra32 $a1, $a1, 0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062f798: mtc1 $v0, $f1
    s1 = a1;                                                    // 0x0062f79c: move $s1, $a1
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x0062f7a0: lwc1 $f0, 0xbc($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062f7a4: lh $v0, 0x92($s0)
    v0 = s1 - v0;                                               // 0x0062f7a8: subu $v0, $s1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062f7ac: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062f7b0: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x1000) ? 1 : 0;                                // 0x0062f7b4: slti $v0, $v1, -0x1000
    if (v0 != 0) goto label_0x62f814;                           // 0x0062f7b8: bnez $v0, 0x62f814
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x0062f7bc: mul.s $f20, $f1, $f0
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f7c0: slti $at, $v1, 0x1001
    if (at == 0) goto label_0x62f818;                           // 0x0062f7c4: beqz $at, 0x62f818
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x0062f7c8: slti $at, $v1, -0x3fff
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x0062f7cc: sh $a1, 0x92($s0)
    FPU_F2 = *(float*)((sp) + 0x100);  // Load float            // 0x0062f7d0: lwc1 $f2, 0x100($sp)
    FPU_F1 = *(float*)((sp) + 0x110);  // Load float            // 0x0062f7d4: lwc1 $f1, 0x110($sp)
    FPU_F3 = *(float*)((sp) + 0x140);  // Load float            // 0x0062f7d8: lwc1 $f3, 0x140($sp)
    FPU_F0 = *(float*)((sp) + 0x130);  // Load float            // 0x0062f7dc: lwc1 $f0, 0x130($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062f7e0: sub.s $f1, $f2, $f1
    FPU_ACC = FPU_F3 - FPU_F1;                                  // 0x0062f7e4: suba.s $f3, $f1
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x0062f7e8: msub.s $f0, $f0, $f20
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062f7ec: swc1 $f0, 0x38($s0)
    FPU_F3 = *(float*)(s2);  // Load float                      // 0x0062f7f0: lwc1 $f3, 0($s2)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x0062f7f4: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x0062f7f8: lwc1 $f1, 0x148($sp)
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x0062f7fc: lwc1 $f0, 0x138($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0062f800: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x0062f804: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x0062f808: msub.s $f0, $f0, $f20
    goto label_0x62f924;                                        // 0x0062f80c: b 0x62f924
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062f810: swc1 $f0, 0x40($s0)
label_0x62f814:
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x0062f814: slti $at, $v1, -0x3fff
label_0x62f818:
    if (at != 0) goto label_0x62f8a4;                           // 0x0062f818: bnez $at, 0x62f8a4
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f81c: slti $at, $v1, 0x1001
    at = (v1 < -0x1000) ? 1 : 0;                                // 0x0062f820: slti $at, $v1, -0x1000
    if (at == 0) goto label_0x62f8a0;                           // 0x0062f824: beqz $at, 0x62f8a0
    a0 = s0;                                                    // 0x0062f828: move $a0, $s0
    a2 = 2;                                                     // 0x0062f82c: addiu $a2, $zero, 2
    func_006304e0();  // 6304e0                                 // 0x0062f830: jal 0x6304e0
    a3 = sp + 0x130;                                            // 0x0062f834: addiu $a3, $sp, 0x130
    if (v0 != 0) goto label_0x62fa0c;                           // 0x0062f838: bnez $v0, 0x62fa0c
    /* nop */                                                   // 0x0062f83c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062f840: lbu $v1, 0xa($s0)
    v0 = s1 + 0x2000;                                           // 0x0062f844: addiu $v0, $s1, 0x2000
    v1 = v1 + 0xa;                                              // 0x0062f848: addiu $v1, $v1, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062f84c: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062f850: sh $v0, 0x92($s0)
    FPU_F4 = *(float*)((gp) + -0x7e98);  // Load float          // 0x0062f854: lwc1 $f4, -0x7e98($gp)
    FPU_F2 = *(float*)((sp) + 0x100);  // Load float            // 0x0062f858: lwc1 $f2, 0x100($sp)
    FPU_F1 = *(float*)((sp) + 0x110);  // Load float            // 0x0062f85c: lwc1 $f1, 0x110($sp)
    FPU_F3 = *(float*)((sp) + 0x140);  // Load float            // 0x0062f860: lwc1 $f3, 0x140($sp)
    FPU_F0 = *(float*)((sp) + 0x130);  // Load float            // 0x0062f864: lwc1 $f0, 0x130($sp)
    FPU_F20 = FPU_F20 / FPU_F4;                                 // 0x0062f868: div.s $f20, $f20, $f4
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062f86c: sub.s $f1, $f2, $f1
    FPU_ACC = FPU_F3 - FPU_F1;                                  // 0x0062f870: suba.s $f3, $f1
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x0062f874: msub.s $f0, $f0, $f20
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062f878: swc1 $f0, 0x38($s0)
    FPU_F3 = *(float*)(s2);  // Load float                      // 0x0062f87c: lwc1 $f3, 0($s2)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x0062f880: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x0062f884: lwc1 $f1, 0x148($sp)
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x0062f888: lwc1 $f0, 0x138($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0062f88c: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x0062f890: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x0062f894: msub.s $f0, $f0, $f20
    goto label_0x62f924;                                        // 0x0062f898: b 0x62f924
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062f89c: swc1 $f0, 0x40($s0)
label_0x62f8a0:
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x0062f8a0: slti $at, $v1, 0x1001
label_0x62f8a4:
    if (at != 0) goto label_0x62f924;                           // 0x0062f8a4: bnez $at, 0x62f924
    at = (v1 < 0x4000) ? 1 : 0;                                 // 0x0062f8a8: slti $at, $v1, 0x4000
    if (at == 0) goto label_0x62f924;                           // 0x0062f8ac: beqz $at, 0x62f924
    a0 = s0;                                                    // 0x0062f8b0: move $a0, $s0
    a2 = 3;                                                     // 0x0062f8b4: addiu $a2, $zero, 3
    func_006304e0();  // 6304e0                                 // 0x0062f8b8: jal 0x6304e0
    a3 = sp + 0x130;                                            // 0x0062f8bc: addiu $a3, $sp, 0x130
    if (v0 != 0) goto label_0x62fa0c;                           // 0x0062f8c0: bnez $v0, 0x62fa0c
    /* nop */                                                   // 0x0062f8c4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062f8c8: lbu $v1, 0xa($s0)
    v0 = s1 + -0x2000;                                          // 0x0062f8cc: addiu $v0, $s1, -0x2000
    v1 = v1 + 0x14;                                             // 0x0062f8d0: addiu $v1, $v1, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062f8d4: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062f8d8: sh $v0, 0x92($s0)
    FPU_F4 = *(float*)((gp) + -0x7e98);  // Load float          // 0x0062f8dc: lwc1 $f4, -0x7e98($gp)
    FPU_F2 = *(float*)((sp) + 0x100);  // Load float            // 0x0062f8e0: lwc1 $f2, 0x100($sp)
    FPU_F1 = *(float*)((sp) + 0x110);  // Load float            // 0x0062f8e4: lwc1 $f1, 0x110($sp)
    FPU_F3 = *(float*)((sp) + 0x140);  // Load float            // 0x0062f8e8: lwc1 $f3, 0x140($sp)
    FPU_F0 = *(float*)((sp) + 0x130);  // Load float            // 0x0062f8ec: lwc1 $f0, 0x130($sp)
    FPU_F20 = FPU_F20 / FPU_F4;                                 // 0x0062f8f0: div.s $f20, $f20, $f4
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062f8f4: sub.s $f1, $f2, $f1
    FPU_ACC = FPU_F3 - FPU_F1;                                  // 0x0062f8f8: suba.s $f3, $f1
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x0062f8fc: msub.s $f0, $f0, $f20
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062f900: swc1 $f0, 0x38($s0)
    FPU_F3 = *(float*)(s2);  // Load float                      // 0x0062f904: lwc1 $f3, 0($s2)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x0062f908: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((sp) + 0x148);  // Load float            // 0x0062f90c: lwc1 $f1, 0x148($sp)
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x0062f910: lwc1 $f0, 0x138($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0062f914: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x0062f918: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x0062f91c: msub.s $f0, $f0, $f20
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062f920: swc1 $f0, 0x40($s0)
label_0x62f924:
    a0 = s0;                                                    // 0x0062f924: move $a0, $s0
label_0x62f928:
    func_0062eca0();  // 62eca0                                 // 0x0062f928: jal 0x62eca0
    /* nop */                                                   // 0x0062f92c: nop 
    a0 = s0 + 0xd18;                                            // 0x0062f930: addiu $a0, $s0, 0xd18
    a1 = sp + 0x130;                                            // 0x0062f934: addiu $a1, $sp, 0x130
    func_0057c7a0();  // 57c7a0                                 // 0x0062f938: jal 0x57c7a0
    a2 = sp + 0x70;                                             // 0x0062f93c: addiu $a2, $sp, 0x70
    a0 = sp + 0x70;                                             // 0x0062f940: addiu $a0, $sp, 0x70
    func_00192000();  // 192000                                 // 0x0062f944: jal 0x192000
    a1 = sp + 0x80;                                             // 0x0062f948: addiu $a1, $sp, 0x80
    v1 = sp + 0xa0;                                             // 0x0062f94c: addiu $v1, $sp, 0xa0
    v0 = 0x3f80 << 16;                                          // 0x0062f950: lui $v0, 0x3f80
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0062f954: lwc1 $f0, 0($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062f958: mtc1 $v0, $f1
    /* nop */                                                   // 0x0062f95c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0062f960: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x62f974;                         // 0x0062f964: bc1f 0x62f974
    /* nop */                                                   // 0x0062f968: nop 
    FPU_F0 = *(float*)((gp) + -0x7e18);  // Load float          // 0x0062f96c: lwc1 $f0, -0x7e18($gp)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0062f970: swc1 $f0, 0($v1)
label_0x62f974:
    func_00191ec0();  // 191ec0                                 // 0x0062f974: jal 0x191ec0
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x0062f978: lwc1 $f12, 0($v1)
    v1 = 0x4780 << 16;                                          // 0x0062f97c: lui $v1, 0x4780
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x0062f980: lh $a2, 0x92($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0062f984: mtc1 $v1, $f3
    a1 = sp + 0x140;                                            // 0x0062f988: addiu $a1, $sp, 0x140
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062f98c: lwc1 $f2, -0x7e64($gp)
    a0 = sp + 0x130;                                            // 0x0062f990: addiu $a0, $sp, 0x130
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0062f994: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x0062f998: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0062f99c: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0062f9a0: mtc1 $v1, $f1
    /* nop */                                                   // 0x0062f9a4: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062f9a8: add.s $f0, $f1, $f0
    v1 = 7;                                                     // 0x0062f9ac: addiu $v1, $zero, 7
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0062f9b0: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0062f9b4: mfc1 $a3, $f0
    /* nop */                                                   // 0x0062f9b8: nop 
    a3 = (int64_t)a3 << 0x30;                                   // 0x0062f9bc: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x0062f9c0: dsra32 $a3, $a3, 0x10
    a3 = a3 & 0xffff;                                           // 0x0062f9c4: andi $a3, $a3, 0xffff
    a3 = (int64_t)a3 << 0x30;                                   // 0x0062f9c8: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x0062f9cc: dsra32 $a3, $a3, 0x10
    a2 = a2 + a3;                                               // 0x0062f9d0: addu $a2, $a2, $a3
    *(uint16_t*)((s0) + 0x92) = a2;                             // 0x0062f9d4: sh $a2, 0x92($s0)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0062f9d8: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0062f9dc: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0062f9e0: lwc1 $f0, 8($a1)
    *(float*)((s0) + 0xd24) = FPU_F2;  // Store float           // 0x0062f9e4: swc1 $f2, 0xd24($s0)
    *(float*)((s0) + 0xd28) = FPU_F1;  // Store float           // 0x0062f9e8: swc1 $f1, 0xd28($s0)
    *(float*)((s0) + 0xd2c) = FPU_F0;  // Store float           // 0x0062f9ec: swc1 $f0, 0xd2c($s0)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0062f9f0: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0062f9f4: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0062f9f8: lwc1 $f0, 8($a0)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x0062f9fc: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x0062fa00: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x0062fa04: swc1 $f0, 0xd20($s0)
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062fa08: sb $v1, 0xc54($s0)
label_0x62fa0c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0062fa0c: ld $ra, 0x60($sp)
label_0x62fa10:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0062fa10: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0062fa14: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0062fa18: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0062fa1c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0062fa20: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0062fa24: lq $s0, 0x10($sp)
    return;                                                     // 0x0062fa28: jr $ra
    sp = sp + 0x150;                                            // 0x0062fa2c: addiu $sp, $sp, 0x150
}