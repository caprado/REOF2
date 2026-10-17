void func_006ab0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006ab0c0: addiu $sp, $sp, -0x130
    v0 = 0xc;                                                   // 0x006ab0c4: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ab0c8: sd $ra, 0x50($sp)
    v1 = sp + 0xb0;                                             // 0x006ab0cc: addiu $v1, $sp, 0xb0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ab0d0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ab0d4: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006ab0d8: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ab0dc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ab0e0: sq $s1, 0x10($sp)
    if (v1 == 0) goto label_0x6ab108;                           // 0x006ab0e4: beqz $v1, 0x6ab108
    *(vec128_t*)(sp) = s0;                                      // 0x006ab0e8: sq $s0, 0($sp)
label_0x6ab0ec:
    *(uint8_t*)(v1) = 0;                                        // 0x006ab0ec: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x006ab0f0: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x006ab0f4: addiu $v1, $v1, 1
    /* nop */                                                   // 0x006ab0f8: nop 
    /* nop */                                                   // 0x006ab0fc: nop 
    if (v0 != 0) goto label_0x6ab0ec;                           // 0x006ab100: bnez $v0, 0x6ab0ec
    /* nop */                                                   // 0x006ab104: nop 
label_0x6ab108:
    func_00191a70();  // 191a70                                 // 0x006ab108: jal 0x191a70
    a0 = s4 + 0xc0;                                             // 0x006ab10c: addiu $a0, $s4, 0xc0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006ab110: mtc1 $zero, $f1
    /* nop */                                                   // 0x006ab114: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006ab118: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6ab704;                          // 0x006ab11c: bc1t 0x6ab704
    /* nop */                                                   // 0x006ab120: nop 
    v0 = 0x4292 << 16;                                          // 0x006ab124: lui $v0, 0x4292
    a1 = sp + 0x100;                                            // 0x006ab128: addiu $a1, $sp, 0x100
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ab12c: mtc1 $v0, $f1
    a0 = sp + 0xc0;                                             // 0x006ab130: addiu $a0, $sp, 0xc0
    FPU_F4 = *(float*)((s4) + 0xc0);  // Load float             // 0x006ab134: lwc1 $f4, 0xc0($s4)
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006ab138: div.s $f12, $f1, $f0
    FPU_F3 = *(float*)((s4) + 0xc4);  // Load float             // 0x006ab13c: lwc1 $f3, 0xc4($s4)
    FPU_F2 = *(float*)((s4) + 0xc8);  // Load float             // 0x006ab140: lwc1 $f2, 0xc8($s4)
    *(float*)(a1) = FPU_F4;  // Store float                     // 0x006ab144: swc1 $f4, 0($a1)
    *(float*)((a1) + 4) = FPU_F3;  // Store float               // 0x006ab148: swc1 $f3, 4($a1)
    func_003435d0();  // 3435d0                                 // 0x006ab14c: jal 0x3435d0
    *(float*)((a1) + 8) = FPU_F2;  // Store float               // 0x006ab150: swc1 $f2, 8($a1)
    FPU_F4 = *(float*)((s4) + 0x38);  // Load float             // 0x006ab154: lwc1 $f4, 0x38($s4)
    s3 = sp + 0x104;                                            // 0x006ab158: addiu $s3, $sp, 0x104
    FPU_F3 = *(float*)((s4) + 0xd18);  // Load float            // 0x006ab15c: lwc1 $f3, 0xd18($s4)
    s2 = sp + 0x108;                                            // 0x006ab160: addiu $s2, $sp, 0x108
    FPU_F2 = *(float*)((sp) + 0xc0);  // Load float             // 0x006ab164: lwc1 $f2, 0xc0($sp)
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x006ab168: lwc1 $f0, 0x100($sp)
    FPU_F1 = *(float*)((sp) + 0xc4);  // Load float             // 0x006ab16c: lwc1 $f1, 0xc4($sp)
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x006ab170: add.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x006ab174: add.s $f2, $f2, $f3
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006ab178: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x006ab17c: swc1 $f0, 0x100($sp)
    FPU_F3 = *(float*)((s4) + 0x3c);  // Load float             // 0x006ab180: lwc1 $f3, 0x3c($s4)
    FPU_F2 = *(float*)((s4) + 0xd1c);  // Load float            // 0x006ab184: lwc1 $f2, 0xd1c($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006ab188: lwc1 $f0, 0($s3)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x006ab18c: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006ab190: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ab194: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x006ab198: swc1 $f0, 0($s3)
    FPU_F3 = *(float*)((s4) + 0x40);  // Load float             // 0x006ab19c: lwc1 $f3, 0x40($s4)
    FPU_F2 = *(float*)((s4) + 0xd20);  // Load float            // 0x006ab1a0: lwc1 $f2, 0xd20($s4)
    FPU_F1 = *(float*)((sp) + 0xc8);  // Load float             // 0x006ab1a4: lwc1 $f1, 0xc8($sp)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006ab1a8: lwc1 $f0, 0($s2)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x006ab1ac: add.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006ab1b0: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006ab1b4: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006ab1b8: swc1 $f0, 0($s2)
    FPU_F3 = *(float*)(s3);  // Load float                      // 0x006ab1bc: lwc1 $f3, 0($s3)
    FPU_F0 = *(float*)((s4) + 0xd40);  // Load float            // 0x006ab1c0: lwc1 $f0, 0xd40($s4)
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x006ab1c4: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x6ab23c;                         // 0x006ab1c8: bc1f 0x6ab23c
    /* nop */                                                   // 0x006ab1cc: nop 
    a2 = *(uint8_t*)((s4) + 8);                                 // 0x006ab1d0: lbu $a2, 8($s4)
    v1 = 7;                                                     // 0x006ab1d4: addiu $v1, $zero, 7
    v0 = 2;                                                     // 0x006ab1d8: addiu $v0, $zero, 2
    a0 = sp + 0xb0;                                             // 0x006ab1dc: addiu $a0, $sp, 0xb0
    a1 = s4 + 0xd18;                                            // 0x006ab1e0: addiu $a1, $s4, 0xd18
    *(uint8_t*)((s4) + 0xbfc) = a2;                             // 0x006ab1e4: sb $a2, 0xbfc($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006ab1e8: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a2;                             // 0x006ab1ec: sb $a2, 0xbfd($s4)
    a2 = *(int16_t*)((s4) + 0x520);                             // 0x006ab1f0: lh $a2, 0x520($s4)
    *(uint16_t*)((s4) + 0xd5e) = a2;                            // 0x006ab1f4: sh $a2, 0xd5e($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006ab1f8: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a2;                               // 0x006ab1fc: sb $a2, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x006ab200: sb $v1, 9($s4)
    func_00349ed0();  // 349ed0                                 // 0x006ab204: jal 0x349ed0
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x006ab208: sb $v0, 0xa($s4)
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006ab20c: sh $v0, 0x92($s4)
    a0 = s4;                                                    // 0x006ab210: move $a0, $s4
    FPU_F1 = *(float*)((s4) + 0xd40);  // Load float            // 0x006ab214: lwc1 $f1, 0xd40($s4)
    v0 = 0x4294 << 16;                                          // 0x006ab218: lui $v0, 0x4294
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ab21c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ab220: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab224: add.s $f0, $f1, $f0
    func_006aac10();  // 6aac10                                 // 0x006ab228: jal 0x6aac10
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006ab22c: swc1 $f0, 0x3c($s4)
    v1 = 7;                                                     // 0x006ab230: addiu $v1, $zero, 7
    goto label_0x6ab704;                                        // 0x006ab234: b 0x6ab704
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x006ab238: sb $v1, 0xc54($s4)
label_0x6ab23c:
    FPU_F0 = *(float*)((s4) + 0xd44);  // Load float            // 0x006ab23c: lwc1 $f0, 0xd44($s4)
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006ab240: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x6ab2b8;                          // 0x006ab244: bc1t 0x6ab2b8
    /* nop */                                                   // 0x006ab248: nop 
    a2 = *(uint8_t*)((s4) + 8);                                 // 0x006ab24c: lbu $a2, 8($s4)
    v1 = 7;                                                     // 0x006ab250: addiu $v1, $zero, 7
    v0 = 3;                                                     // 0x006ab254: addiu $v0, $zero, 3
    a0 = s4 + 0xd18;                                            // 0x006ab258: addiu $a0, $s4, 0xd18
    a1 = sp + 0xb0;                                             // 0x006ab25c: addiu $a1, $sp, 0xb0
    *(uint8_t*)((s4) + 0xbfc) = a2;                             // 0x006ab260: sb $a2, 0xbfc($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006ab264: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a2;                             // 0x006ab268: sb $a2, 0xbfd($s4)
    a2 = *(int16_t*)((s4) + 0x520);                             // 0x006ab26c: lh $a2, 0x520($s4)
    *(uint16_t*)((s4) + 0xd5e) = a2;                            // 0x006ab270: sh $a2, 0xd5e($s4)
    a2 = *(uint8_t*)((s4) + 9);                                 // 0x006ab274: lbu $a2, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a2;                               // 0x006ab278: sb $a2, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x006ab27c: sb $v1, 9($s4)
    func_00349ed0();  // 349ed0                                 // 0x006ab280: jal 0x349ed0
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x006ab284: sb $v0, 0xa($s4)
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006ab288: sh $v0, 0x92($s4)
    a0 = s4;                                                    // 0x006ab28c: move $a0, $s4
    FPU_F1 = *(float*)((s4) + 0xd44);  // Load float            // 0x006ab290: lwc1 $f1, 0xd44($s4)
    v0 = 0x4294 << 16;                                          // 0x006ab294: lui $v0, 0x4294
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ab298: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ab29c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006ab2a0: sub.s $f0, $f1, $f0
    func_006aac10();  // 6aac10                                 // 0x006ab2a4: jal 0x6aac10
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006ab2a8: swc1 $f0, 0x3c($s4)
    v1 = 7;                                                     // 0x006ab2ac: addiu $v1, $zero, 7
    goto label_0x6ab704;                                        // 0x006ab2b0: b 0x6ab704
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x006ab2b4: sb $v1, 0xc54($s4)
label_0x6ab2b8:
    FPU_F1 = *(float*)((s4) + 0xd18);  // Load float            // 0x006ab2b8: lwc1 $f1, 0xd18($s4)
    v0 = 0x41a0 << 16;                                          // 0x006ab2bc: lui $v0, 0x41a0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ab2c0: mtc1 $v0, $f2
    s1 = sp + 0xf4;                                             // 0x006ab2c4: addiu $s1, $sp, 0xf4
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x006ab2c8: lwc1 $f0, 0x100($sp)
    s0 = sp + 0xf8;                                             // 0x006ab2cc: addiu $s0, $sp, 0xf8
    a0 = sp + 0xe0;                                             // 0x006ab2d0: addiu $a0, $sp, 0xe0
    a1 = s4 + 0x44;                                             // 0x006ab2d4: addiu $a1, $s4, 0x44
    a2 = s4 + 0xd18;                                            // 0x006ab2d8: addiu $a2, $s4, 0xd18
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006ab2dc: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006ab2e0: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x006ab2e4: swc1 $f0, 0xf0($sp)
    FPU_F0 = *(float*)((s4) + 0xd1c);  // Load float            // 0x006ab2e8: lwc1 $f0, 0xd1c($s4)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006ab2ec: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x006ab2f0: sub.s $f0, $f3, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006ab2f4: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 0xd20);  // Load float            // 0x006ab2f8: lwc1 $f1, 0xd20($s4)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006ab2fc: lwc1 $f0, 0($s2)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006ab300: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006ab304: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x006ab308: jal 0x3434f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006ab30c: swc1 $f0, 0($s0)
    FPU_F3 = *(float*)((s4) + 0xd18);  // Load float            // 0x006ab310: lwc1 $f3, 0xd18($s4)
    v0 = 0x41a0 << 16;                                          // 0x006ab314: lui $v0, 0x41a0
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x006ab318: mtc1 $v0, $f4
    a0 = sp + 0xe0;                                             // 0x006ab31c: addiu $a0, $sp, 0xe0
    FPU_F2 = *(float*)((sp) + 0xe0);  // Load float             // 0x006ab320: lwc1 $f2, 0xe0($sp)
    a1 = sp + 0x100;                                            // 0x006ab324: addiu $a1, $sp, 0x100
    v0 = 0x20 << 16;                                            // 0x006ab328: lui $v0, 0x20
    a2 = sp + 0x120;                                            // 0x006ab32c: addiu $a2, $sp, 0x120
    FPU_F1 = *(float*)((sp) + 0xe4);  // Load float             // 0x006ab330: lwc1 $f1, 0xe4($sp)
    a3 = sp + 0x110;                                            // 0x006ab334: addiu $a3, $sp, 0x110
    FPU_F0 = *(float*)((sp) + 0xe8);  // Load float             // 0x006ab338: lwc1 $f0, 0xe8($sp)
    t1 = 0;                                                     // 0x006ab33c: move $t1, $zero
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x006ab340: mul.s $f3, $f3, $f4
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006ab344: ori $t0, $v0, 0xffff
    t2 = sp + 0x12c;                                            // 0x006ab348: addiu $t2, $sp, 0x12c
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x006ab34c: sub.s $f2, $f2, $f3
    *(float*)((sp) + 0xd0) = FPU_F2;  // Store float            // 0x006ab350: swc1 $f2, 0xd0($sp)
    FPU_F2 = *(float*)((s4) + 0xd1c);  // Load float            // 0x006ab354: lwc1 $f2, 0xd1c($s4)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x006ab358: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006ab35c: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0xd4) = FPU_F1;  // Store float            // 0x006ab360: swc1 $f1, 0xd4($sp)
    FPU_F1 = *(float*)((s4) + 0xd20);  // Load float            // 0x006ab364: lwc1 $f1, 0xd20($s4)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x006ab368: mul.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006ab36c: sub.s $f0, $f0, $f1
    func_00549660();  // 549660                                 // 0x006ab370: jal 0x549660
    *(float*)((sp) + 0xd8) = FPU_F0;  // Store float            // 0x006ab374: swc1 $f0, 0xd8($sp)
    if (v0 == 0) goto label_0x6ab3d4;                           // 0x006ab378: beqz $v0, 0x6ab3d4
    /* nop */                                                   // 0x006ab37c: nop 
    a0 = *(int32_t*)((sp) + 0x12c);                             // 0x006ab380: lw $a0, 0x12c($sp)
    v1 = 2;                                                     // 0x006ab384: addiu $v1, $zero, 2
    v0 = a0 & 0xff;                                             // 0x006ab388: andi $v0, $a0, 0xff
    if (v0 == v1) goto label_0x6ab3d8;                          // 0x006ab38c: beq $v0, $v1, 0x6ab3d8
    v0 = 0x20 << 16;                                            // 0x006ab390: lui $v0, 0x20
    v0 = 0x10 << 16;                                            // 0x006ab394: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006ab398: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6ab3d4;                           // 0x006ab39c: beqz $v0, 0x6ab3d4
    a1 = v1 & 0xff;                                             // 0x006ab3a0: andi $a1, $v1, 0xff
    v0 = 7;                                                     // 0x006ab3a4: addiu $v0, $zero, 7
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x006ab3a8: lbu $v1, 8($s4)
    *(uint8_t*)((s4) + 0xbfc) = v1;                             // 0x006ab3ac: sb $v1, 0xbfc($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x006ab3b0: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = v1;                             // 0x006ab3b4: sb $v1, 0xbfd($s4)
    v1 = *(int16_t*)((s4) + 0x520);                             // 0x006ab3b8: lh $v1, 0x520($s4)
    *(uint16_t*)((s4) + 0xd5e) = v1;                            // 0x006ab3bc: sh $v1, 0xd5e($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x006ab3c0: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xb) = v1;                               // 0x006ab3c4: sb $v1, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x006ab3c8: sb $v0, 9($s4)
    goto label_0x6ab4e8;                                        // 0x006ab3cc: b 0x6ab4e8
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x006ab3d0: sb $zero, 0xa($s4)
label_0x6ab3d4:
    v0 = 0x20 << 16;                                            // 0x006ab3d4: lui $v0, 0x20
label_0x6ab3d8:
    a0 = sp + 0x100;                                            // 0x006ab3d8: addiu $a0, $sp, 0x100
    a1 = sp + 0xf0;                                             // 0x006ab3dc: addiu $a1, $sp, 0xf0
    a2 = sp + 0x120;                                            // 0x006ab3e0: addiu $a2, $sp, 0x120
    a3 = sp + 0x110;                                            // 0x006ab3e4: addiu $a3, $sp, 0x110
    t1 = 0;                                                     // 0x006ab3e8: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006ab3ec: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006ab3f0: jal 0x549660
    t2 = sp + 0x12c;                                            // 0x006ab3f4: addiu $t2, $sp, 0x12c
    if (v0 == 0) goto label_0x6ab42c;                           // 0x006ab3f8: beqz $v0, 0x6ab42c
    /* nop */                                                   // 0x006ab3fc: nop 
    a0 = *(int32_t*)((sp) + 0x12c);                             // 0x006ab400: lw $a0, 0x12c($sp)
    v0 = 2;                                                     // 0x006ab404: addiu $v0, $zero, 2
    v1 = a0 & 0xff;                                             // 0x006ab408: andi $v1, $a0, 0xff
    if (v1 == v0) goto label_0x6ab430;                          // 0x006ab40c: beq $v1, $v0, 0x6ab430
    v0 = 0x20 << 16;                                            // 0x006ab410: lui $v0, 0x20
    v0 = 0x10 << 16;                                            // 0x006ab414: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006ab418: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6ab42c;                           // 0x006ab41c: beqz $v0, 0x6ab42c
    a1 = 1;                                                     // 0x006ab420: daddiu $a1, $zero, 1
    goto label_0x6ab4ec;                                        // 0x006ab424: b 0x6ab4ec
    v1 = a1 & 0xff;                                             // 0x006ab428: andi $v1, $a1, 0xff
label_0x6ab42c:
    v0 = 0x20 << 16;                                            // 0x006ab42c: lui $v0, 0x20
label_0x6ab430:
    a0 = sp + 0xf0;                                             // 0x006ab430: addiu $a0, $sp, 0xf0
    a1 = sp + 0xd0;                                             // 0x006ab434: addiu $a1, $sp, 0xd0
    a2 = sp + 0x120;                                            // 0x006ab438: addiu $a2, $sp, 0x120
    a3 = sp + 0x110;                                            // 0x006ab43c: addiu $a3, $sp, 0x110
    t1 = 0;                                                     // 0x006ab440: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006ab444: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006ab448: jal 0x549660
    t2 = sp + 0x12c;                                            // 0x006ab44c: addiu $t2, $sp, 0x12c
    if (v0 == 0) goto label_0x6ab4b0;                           // 0x006ab450: beqz $v0, 0x6ab4b0
    /* nop */                                                   // 0x006ab454: nop 
    a0 = *(int32_t*)((sp) + 0x12c);                             // 0x006ab458: lw $a0, 0x12c($sp)
    v0 = 2;                                                     // 0x006ab45c: addiu $v0, $zero, 2
    v1 = a0 & 0xff;                                             // 0x006ab460: andi $v1, $a0, 0xff
    if (v1 == v0) goto label_0x6ab4b0;                          // 0x006ab464: beq $v1, $v0, 0x6ab4b0
    v0 = 0x10 << 16;                                            // 0x006ab468: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006ab46c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6ab4b0;                           // 0x006ab470: beqz $v0, 0x6ab4b0
    /* nop */                                                   // 0x006ab474: nop 
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x006ab478: lbu $a0, 8($s4)
    v1 = 7;                                                     // 0x006ab47c: addiu $v1, $zero, 7
    v0 = 1;                                                     // 0x006ab480: addiu $v0, $zero, 1
    a1 = 3;                                                     // 0x006ab484: daddiu $a1, $zero, 3
    *(uint8_t*)((s4) + 0xbfc) = a0;                             // 0x006ab488: sb $a0, 0xbfc($s4)
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006ab48c: lbu $a0, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = a0;                             // 0x006ab490: sb $a0, 0xbfd($s4)
    a0 = *(int16_t*)((s4) + 0x520);                             // 0x006ab494: lh $a0, 0x520($s4)
    *(uint16_t*)((s4) + 0xd5e) = a0;                            // 0x006ab498: sh $a0, 0xd5e($s4)
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006ab49c: lbu $a0, 9($s4)
    *(uint8_t*)((s4) + 0xb) = a0;                               // 0x006ab4a0: sb $a0, 0xb($s4)
    *(uint8_t*)((s4) + 9) = v1;                                 // 0x006ab4a4: sb $v1, 9($s4)
    goto label_0x6ab4e8;                                        // 0x006ab4a8: b 0x6ab4e8
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x006ab4ac: sb $v0, 0xa($s4)
label_0x6ab4b0:
    FPU_F2 = *(float*)((s4) + 0x44);  // Load float             // 0x006ab4b0: lwc1 $f2, 0x44($s4)
    a0 = s4;                                                    // 0x006ab4b4: move $a0, $s4
    FPU_F1 = *(float*)((s4) + 0x48);  // Load float             // 0x006ab4b8: lwc1 $f1, 0x48($s4)
    FPU_F0 = *(float*)((s4) + 0x4c);  // Load float             // 0x006ab4bc: lwc1 $f0, 0x4c($s4)
    *(float*)((s4) + 0x38) = FPU_F2;  // Store float            // 0x006ab4c0: swc1 $f2, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F1;  // Store float            // 0x006ab4c4: swc1 $f1, 0x3c($s4)
    func_00613780();  // 613780                                 // 0x006ab4c8: jal 0x613780
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006ab4cc: swc1 $f0, 0x40($s4)
    a0 = s4;                                                    // 0x006ab4d0: move $a0, $s4
    a1 = 1;                                                     // 0x006ab4d4: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006ab4d8: jal 0x6aa1f0
    a2 = 0;                                                     // 0x006ab4dc: move $a2, $zero
    goto label_0x6ab708;                                        // 0x006ab4e0: b 0x6ab708
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ab4e4: ld $ra, 0x50($sp)
label_0x6ab4e8:
    v1 = a1 & 0xff;                                             // 0x006ab4e8: andi $v1, $a1, 0xff
label_0x6ab4ec:
    v0 = 1;                                                     // 0x006ab4ec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ab53c;                          // 0x006ab4f0: bne $v1, $v0, 0x6ab53c
    v0 = 2;                                                     // 0x006ab4f4: addiu $v0, $zero, 2
    a0 = s4 + 0xd24;                                            // 0x006ab4f8: addiu $a0, $s4, 0xd24
    a1 = sp + 0x120;                                            // 0x006ab4fc: addiu $a1, $sp, 0x120
    func_00343560();  // 343560                                 // 0x006ab500: jal 0x343560
    a2 = sp + 0xc0;                                             // 0x006ab504: addiu $a2, $sp, 0xc0
    v0 = sp + 0x110;                                            // 0x006ab508: addiu $v0, $sp, 0x110
    a1 = s4 + 0xd18;                                            // 0x006ab50c: addiu $a1, $s4, 0xd18
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006ab510: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006ab514: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006ab518: lwc1 $f0, 8($v0)
    *(float*)((s4) + 0xd18) = FPU_F2;  // Store float           // 0x006ab51c: swc1 $f2, 0xd18($s4)
    *(float*)((s4) + 0xd1c) = FPU_F1;  // Store float           // 0x006ab520: swc1 $f1, 0xd1c($s4)
    *(float*)((s4) + 0xd20) = FPU_F0;  // Store float           // 0x006ab524: swc1 $f0, 0xd20($s4)
    a2 = *(int8_t*)((s4) + 0xbbb);                              // 0x006ab528: lb $a2, 0xbbb($s4)
    func_0057c820();  // 57c820                                 // 0x006ab52c: jal 0x57c820
    a0 = s4 + 0xd30;                                            // 0x006ab530: addiu $a0, $s4, 0xd30
    goto label_0x6ab704;                                        // 0x006ab534: b 0x6ab704
    /* nop */                                                   // 0x006ab538: nop 
label_0x6ab53c:
    if (v1 != v0) goto label_0x6ab598;                          // 0x006ab53c: bne $v1, $v0, 0x6ab598
    a0 = sp + 0x110;                                            // 0x006ab540: addiu $a0, $sp, 0x110
    func_00349ed0();  // 349ed0                                 // 0x006ab544: jal 0x349ed0
    a1 = sp + 0xb0;                                             // 0x006ab548: addiu $a1, $sp, 0xb0
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006ab54c: sh $v0, 0x92($s4)
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x006ab550: lwc1 $f0, 0x110($sp)
    v0 = 0x4294 << 16;                                          // 0x006ab554: lui $v0, 0x4294
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ab558: mtc1 $v0, $f2
    FPU_F1 = *(float*)((sp) + 0x120);  // Load float            // 0x006ab55c: lwc1 $f1, 0x120($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006ab560: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab564: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006ab568: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)((sp) + 0x114);  // Load float            // 0x006ab56c: lwc1 $f0, 0x114($sp)
    FPU_F1 = *(float*)((sp) + 0x124);  // Load float            // 0x006ab570: lwc1 $f1, 0x124($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006ab574: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab578: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006ab57c: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)((sp) + 0x118);  // Load float            // 0x006ab580: lwc1 $f0, 0x118($sp)
    FPU_F1 = *(float*)((sp) + 0x128);  // Load float            // 0x006ab584: lwc1 $f1, 0x128($sp)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006ab588: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab58c: add.s $f0, $f1, $f0
    goto label_0x6ab61c;                                        // 0x006ab590: b 0x6ab61c
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006ab594: swc1 $f0, 0x40($s4)
label_0x6ab598:
    v0 = 3;                                                     // 0x006ab598: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6ab620;                          // 0x006ab59c: bne $v1, $v0, 0x6ab620
    a0 = s4;                                                    // 0x006ab5a0: move $a0, $s4
    a0 = sp + 0xb0;                                             // 0x006ab5a4: addiu $a0, $sp, 0xb0
    func_00349ed0();  // 349ed0                                 // 0x006ab5a8: jal 0x349ed0
    a1 = sp + 0x110;                                            // 0x006ab5ac: addiu $a1, $sp, 0x110
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006ab5b0: sh $v0, 0x92($s4)
    FPU_F2 = *(float*)((sp) + 0xf0);  // Load float             // 0x006ab5b4: lwc1 $f2, 0xf0($sp)
    v0 = 0x4294 << 16;                                          // 0x006ab5b8: lui $v0, 0x4294
    FPU_F1 = *(float*)((sp) + 0x100);  // Load float            // 0x006ab5bc: lwc1 $f1, 0x100($sp)
    FPU_F3 = *(float*)((sp) + 0x120);  // Load float            // 0x006ab5c0: lwc1 $f3, 0x120($sp)
    FPU_F0 = *(float*)((sp) + 0x110);  // Load float            // 0x006ab5c4: lwc1 $f0, 0x110($sp)
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x006ab5c8: mtc1 $v0, $f4
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006ab5cc: sub.s $f1, $f2, $f1
    FPU_ACC = FPU_F3 - FPU_F1;                                  // 0x006ab5d0: suba.s $f3, $f1
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F4;                         // 0x006ab5d4: msub.s $f0, $f0, $f4
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006ab5d8: swc1 $f0, 0x38($s4)
    FPU_F3 = *(float*)(s1);  // Load float                      // 0x006ab5dc: lwc1 $f3, 0($s1)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x006ab5e0: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((sp) + 0x124);  // Load float            // 0x006ab5e4: lwc1 $f1, 0x124($sp)
    FPU_F0 = *(float*)((sp) + 0x114);  // Load float            // 0x006ab5e8: lwc1 $f0, 0x114($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006ab5ec: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x006ab5f0: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F4;                         // 0x006ab5f4: msub.s $f0, $f0, $f4
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006ab5f8: swc1 $f0, 0x3c($s4)
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x006ab5fc: lwc1 $f3, 0($s0)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x006ab600: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((sp) + 0x128);  // Load float            // 0x006ab604: lwc1 $f1, 0x128($sp)
    FPU_F0 = *(float*)((sp) + 0x118);  // Load float            // 0x006ab608: lwc1 $f0, 0x118($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006ab60c: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F1 - FPU_F2;                                  // 0x006ab610: suba.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F4;                         // 0x006ab614: msub.s $f0, $f0, $f4
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006ab618: swc1 $f0, 0x40($s4)
label_0x6ab61c:
    a0 = s4;                                                    // 0x006ab61c: move $a0, $s4
label_0x6ab620:
    func_006aac10();  // 6aac10                                 // 0x006ab620: jal 0x6aac10
    /* nop */                                                   // 0x006ab624: nop 
    a0 = s4 + 0xd18;                                            // 0x006ab628: addiu $a0, $s4, 0xd18
    a1 = sp + 0x110;                                            // 0x006ab62c: addiu $a1, $sp, 0x110
    func_0057c7a0();  // 57c7a0                                 // 0x006ab630: jal 0x57c7a0
    a2 = sp + 0x60;                                             // 0x006ab634: addiu $a2, $sp, 0x60
    a0 = sp + 0x60;                                             // 0x006ab638: addiu $a0, $sp, 0x60
    func_00192000();  // 192000                                 // 0x006ab63c: jal 0x192000
    a1 = sp + 0x70;                                             // 0x006ab640: addiu $a1, $sp, 0x70
    v1 = sp + 0x90;                                             // 0x006ab644: addiu $v1, $sp, 0x90
    v0 = 0x3f80 << 16;                                          // 0x006ab648: lui $v0, 0x3f80
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006ab64c: lwc1 $f0, 0($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ab650: mtc1 $v0, $f1
    /* nop */                                                   // 0x006ab654: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006ab658: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6ab66c;                         // 0x006ab65c: bc1f 0x6ab66c
    /* nop */                                                   // 0x006ab660: nop 
    FPU_F0 = *(float*)((gp) + -0x7e18);  // Load float          // 0x006ab664: lwc1 $f0, -0x7e18($gp)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006ab668: swc1 $f0, 0($v1)
label_0x6ab66c:
    func_00191ec0();  // 191ec0                                 // 0x006ab66c: jal 0x191ec0
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x006ab670: lwc1 $f12, 0($v1)
    v1 = 0x4780 << 16;                                          // 0x006ab674: lui $v1, 0x4780
    a2 = *(int16_t*)((s4) + 0x92);                              // 0x006ab678: lh $a2, 0x92($s4)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006ab67c: mtc1 $v1, $f3
    a1 = sp + 0x120;                                            // 0x006ab680: addiu $a1, $sp, 0x120
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006ab684: lwc1 $f2, -0x7e10($gp)
    a0 = sp + 0x110;                                            // 0x006ab688: addiu $a0, $sp, 0x110
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x006ab68c: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x006ab690: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x006ab694: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006ab698: mtc1 $v1, $f1
    /* nop */                                                   // 0x006ab69c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ab6a0: add.s $f0, $f1, $f0
    v1 = 7;                                                     // 0x006ab6a4: addiu $v1, $zero, 7
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ab6a8: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ab6ac: mfc1 $a3, $f0
    /* nop */                                                   // 0x006ab6b0: nop 
    a3 = (int64_t)a3 << 0x30;                                   // 0x006ab6b4: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006ab6b8: dsra32 $a3, $a3, 0x10
    a3 = a3 & 0xffff;                                           // 0x006ab6bc: andi $a3, $a3, 0xffff
    a3 = (int64_t)a3 << 0x30;                                   // 0x006ab6c0: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006ab6c4: dsra32 $a3, $a3, 0x10
    a2 = a2 + a3;                                               // 0x006ab6c8: addu $a2, $a2, $a3
    *(uint16_t*)((s4) + 0x92) = a2;                             // 0x006ab6cc: sh $a2, 0x92($s4)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006ab6d0: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006ab6d4: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006ab6d8: lwc1 $f0, 8($a1)
    *(float*)((s4) + 0xd24) = FPU_F2;  // Store float           // 0x006ab6dc: swc1 $f2, 0xd24($s4)
    *(float*)((s4) + 0xd28) = FPU_F1;  // Store float           // 0x006ab6e0: swc1 $f1, 0xd28($s4)
    *(float*)((s4) + 0xd2c) = FPU_F0;  // Store float           // 0x006ab6e4: swc1 $f0, 0xd2c($s4)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006ab6e8: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006ab6ec: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006ab6f0: lwc1 $f0, 8($a0)
    *(float*)((s4) + 0xd18) = FPU_F2;  // Store float           // 0x006ab6f4: swc1 $f2, 0xd18($s4)
    *(float*)((s4) + 0xd1c) = FPU_F1;  // Store float           // 0x006ab6f8: swc1 $f1, 0xd1c($s4)
    *(float*)((s4) + 0xd20) = FPU_F0;  // Store float           // 0x006ab6fc: swc1 $f0, 0xd20($s4)
    *(uint8_t*)((s4) + 0xc54) = v1;                             // 0x006ab700: sb $v1, 0xc54($s4)
label_0x6ab704:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ab704: ld $ra, 0x50($sp)
label_0x6ab708:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ab708: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ab70c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ab710: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ab714: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ab718: lq $s0, 0($sp)
    return;                                                     // 0x006ab71c: jr $ra
    sp = sp + 0x130;                                            // 0x006ab720: addiu $sp, $sp, 0x130
}