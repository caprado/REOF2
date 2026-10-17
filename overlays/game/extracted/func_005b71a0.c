void func_005b71a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005b71a0: addiu $sp, $sp, -0x70
    a1 = 1;                                                     // 0x005b71a4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b71a8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b71ac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b71b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b71b4: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b71b8: lbu $v1, 0xa($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005b71bc: lw $s1, 0x24($a0)
    if (v1 == a1) goto label_0x5b727c;                          // 0x005b71c0: beq $v1, $a1, 0x5b727c
    s2 = a0;                                                    // 0x005b71c4: move $s2, $a0
    if (v1 == 0) goto label_0x5b71d8;                           // 0x005b71c8: beqz $v1, 0x5b71d8
    /* nop */                                                   // 0x005b71cc: nop 
    goto label_0x5b773c;                                        // 0x005b71d0: b 0x5b773c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b71d4: ld $ra, 0x30($sp)
label_0x5b71d8:
    v0 = v1 + 1;                                                // 0x005b71d8: addiu $v0, $v1, 1
    a0 = 0x4060 << 16;                                          // 0x005b71dc: lui $a0, 0x4060
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x005b71e0: sb $v0, 0xa($s2)
    v1 = 0xb4;                                                  // 0x005b71e4: addiu $v1, $zero, 0xb4
    *(uint8_t*)((s2) + 0xbbd) = a1;                             // 0x005b71e8: sb $a1, 0xbbd($s2)
    v0 = 0x5a;                                                  // 0x005b71ec: addiu $v0, $zero, 0x5a
    *(uint32_t*)((s2) + 0xcc) = 0;                              // 0x005b71f0: sw $zero, 0xcc($s2)
    *(uint32_t*)((s2) + 0xd4) = 0;                              // 0x005b71f4: sw $zero, 0xd4($s2)
    *(uint32_t*)((s2) + 0xd0) = a0;                             // 0x005b71f8: sw $a0, 0xd0($s2)
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x005b71fc: sh $v1, 0x10($s2)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005b7200: sh $v0, 0xc($s2)
    v0 = *(uint8_t*)((s2) + 0xbfc);                             // 0x005b7204: lbu $v0, 0xbfc($s2)
    if (v0 != a1) goto label_0x5b7220;                          // 0x005b7208: bne $v0, $a1, 0x5b7220
    /* nop */                                                   // 0x005b720c: nop 
    v1 = *(uint8_t*)((s2) + 0xbfd);                             // 0x005b7210: lbu $v1, 0xbfd($s2)
    v0 = 0xc;                                                   // 0x005b7214: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x5b722c;                          // 0x005b7218: beq $v1, $v0, 0x5b722c
    v0 = 0x41a0 << 16;                                          // 0x005b721c: lui $v0, 0x41a0
label_0x5b7220:
    *(uint16_t*)((s2) + 0x9c) = 0;                              // 0x005b7220: sh $zero, 0x9c($s2)
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x005b7224: sh $zero, 0xd3c($s2)
    v0 = 0x41a0 << 16;                                          // 0x005b7228: lui $v0, 0x41a0
label_0x5b722c:
    a0 = s2;                                                    // 0x005b722c: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7230: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7234: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b7238: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b723c: jal 0x55efb0
    a0 = s2;                                                    // 0x005b7240: move $a0, $s2
    a0 = s2 + 0x38;                                             // 0x005b7244: addiu $a0, $s2, 0x38
    func_00610370();  // 610370                                 // 0x005b7248: jal 0x610370
    a1 = -1;                                                    // 0x005b724c: addiu $a1, $zero, -1
    *(uint8_t*)((s2) + 0xcb7) = v0;                             // 0x005b7250: sb $v0, 0xcb7($s2)
    a0 = s2 + 0xc60;                                            // 0x005b7254: addiu $a0, $s2, 0xc60
    v0 = *(uint8_t*)((s2) + 0xcb7);                             // 0x005b7258: lbu $v0, 0xcb7($s2)
    a1 = s2 + 0x38;                                             // 0x005b725c: addiu $a1, $s2, 0x38
    a3 = 0;                                                     // 0x005b7260: move $a3, $zero
    *(uint8_t*)((s2) + 0xcb6) = v0;                             // 0x005b7264: sb $v0, 0xcb6($s2)
    a2 = *(int8_t*)((s2) + 0xcb6);                              // 0x005b7268: lb $a2, 0xcb6($s2)
    t1 = *(int16_t*)((s2) + 0x92);                              // 0x005b726c: lh $t1, 0x92($s2)
    func_00610570();  // 610570                                 // 0x005b7270: jal 0x610570
    t0 = -1;                                                    // 0x005b7274: addiu $t0, $zero, -1
    *(uint8_t*)((s2) + 0xcb7) = v0;                             // 0x005b7278: sb $v0, 0xcb7($s2)
label_0x5b727c:
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x005b727c: lh $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x005b7280: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005b7284: sh $v0, 0xc($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b7288: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b728c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b72c4;                            // 0x005b7290: bgtz $v0, 0x5b72c4
    v0 = 1;                                                     // 0x005b7294: addiu $v0, $zero, 1
    v0 = 0x5a;                                                  // 0x005b7298: addiu $v0, $zero, 0x5a
    a0 = 1;                                                     // 0x005b729c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b72a0: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x005b72a4: sh $v0, 0xc($s2)
    v0 = v0 & 0xffff;                                           // 0x005b72a8: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x005b72ac: move $a0, $s2
    v0 = v0 & 1;                                                // 0x005b72b0: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x005b72b4: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x005b72b8: jal 0x1b8a80
    a1 = v0 + 8;                                                // 0x005b72bc: addiu $a1, $v0, 8
    v0 = 1;                                                     // 0x005b72c0: addiu $v0, $zero, 1
label_0x5b72c4:
    a0 = s2;                                                    // 0x005b72c4: move $a0, $s2
    func_005ba1b0();  // 5ba1b0                                 // 0x005b72c8: jal 0x5ba1b0
    *(uint8_t*)((s2) + 0xc9e) = v0;                             // 0x005b72cc: sb $v0, 0xc9e($s2)
    *(uint16_t*)((s2) + 0x9a) = 0;                              // 0x005b72d0: sh $zero, 0x9a($s2)
    v0 = *(int16_t*)((s2) + 0xd3c);                             // 0x005b72d4: lh $v0, 0xd3c($s2)
    if (v0 <= 0) goto label_0x5b7308;                           // 0x005b72d8: blez $v0, 0x5b7308
    s0 = 0;                                                     // 0x005b72dc: move $s0, $zero
    v0 = v0 + -1;                                               // 0x005b72e0: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xd3c) = v0;                            // 0x005b72e4: sh $v0, 0xd3c($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b72e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b72ec: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b72fc;                            // 0x005b72f0: bgtz $v0, 0x5b72fc
    /* nop */                                                   // 0x005b72f4: nop 
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x005b72f8: sh $zero, 0xd3c($s2)
label_0x5b72fc:
    v0 = *(int16_t*)((s2) + 0x9c);                              // 0x005b72fc: lh $v0, 0x9c($s2)
    goto label_0x5b7488;                                        // 0x005b7300: b 0x5b7488
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005b7304: sh $v0, 0x9a($s2)
label_0x5b7308:
    v0 = 0x42c8 << 16;                                          // 0x005b7308: lui $v0, 0x42c8
    a0 = s2;                                                    // 0x005b730c: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7310: mtc1 $v0, $f12
    a1 = sp + 0x40;                                             // 0x005b7314: addiu $a1, $sp, 0x40
    a2 = sp + 0x60;                                             // 0x005b7318: addiu $a2, $sp, 0x60
    func_005ba430();  // 5ba430                                 // 0x005b731c: jal 0x5ba430
    a3 = 0;                                                     // 0x005b7320: move $a3, $zero
    if (v0 == 0) goto label_0x5b7400;                           // 0x005b7324: beqz $v0, 0x5b7400
    /* nop */                                                   // 0x005b7328: nop 
    v0 = *(int16_t*)((s2) + 0x9c);                              // 0x005b732c: lh $v0, 0x9c($s2)
    if (v0 == 0) goto label_0x5b7370;                           // 0x005b7330: beqz $v0, 0x5b7370
    /* nop */                                                   // 0x005b7334: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b7338: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b733c: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5b735c;                            // 0x005b7340: bltz $v0, 0x5b735c
    /* nop */                                                   // 0x005b7344: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b7348: lbu $v1, -0x5f20($gp)
    v0 = 0x555;                                                 // 0x005b734c: addiu $v0, $zero, 0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005b7350: mult $v0, $v1, $v0
    goto label_0x5b73e4;                                        // 0x005b7354: b 0x5b73e4
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005b7358: sh $v0, 0x9a($s2)
label_0x5b735c:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b735c: lbu $v1, -0x5f20($gp)
    v0 = -0x555;                                                // 0x005b7360: addiu $v0, $zero, -0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005b7364: mult $v0, $v1, $v0
    goto label_0x5b73e4;                                        // 0x005b7368: b 0x5b73e4
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005b736c: sh $v0, 0x9a($s2)
label_0x5b7370:
    v0 = 0x4396 << 16;                                          // 0x005b7370: lui $v0, 0x4396
    a0 = sp + 0x50;                                             // 0x005b7374: addiu $a0, $sp, 0x50
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7378: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x005b737c: jal 0x3435d0
    a1 = sp + 0x40;                                             // 0x005b7380: addiu $a1, $sp, 0x40
    a0 = sp + 0x50;                                             // 0x005b7384: addiu $a0, $sp, 0x50
    a2 = sp + 0x60;                                             // 0x005b7388: addiu $a2, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x005b738c: jal 0x3434f0
    a1 = a0;                                                    // 0x005b7390: move $a1, $a0
    a0 = s2 + 0x38;                                             // 0x005b7394: addiu $a0, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005b7398: jal 0x349ed0
    a1 = sp + 0x50;                                             // 0x005b739c: addiu $a1, $sp, 0x50
    v1 = (int64_t)v0 << 0x30;                                   // 0x005b73a0: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005b73a4: lh $v0, 0x92($s2)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b73a8: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005b73ac: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b73b0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b73b4: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5b73d4;                            // 0x005b73b8: bltz $v0, 0x5b73d4
    /* nop */                                                   // 0x005b73bc: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b73c0: lbu $v1, -0x5f20($gp)
    v0 = 0x555;                                                 // 0x005b73c4: addiu $v0, $zero, 0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005b73c8: mult $v0, $v1, $v0
    goto label_0x5b73e4;                                        // 0x005b73cc: b 0x5b73e4
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005b73d0: sh $v0, 0x9a($s2)
label_0x5b73d4:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b73d4: lbu $v1, -0x5f20($gp)
    v0 = -0x555;                                                // 0x005b73d8: addiu $v0, $zero, -0x555
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005b73dc: mult $v0, $v1, $v0
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005b73e0: sh $v0, 0x9a($s2)
label_0x5b73e4:
    v0 = 4;                                                     // 0x005b73e4: addiu $v0, $zero, 4
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005b73e8: div $zero, $v0, $v1
    /* nop */                                                   // 0x005b73ec: nop 
    /* nop */                                                   // 0x005b73f0: nop 
    v0 = lo;                                                    // 0x005b73f4: mflo $v0
    goto label_0x5b7488;                                        // 0x005b73f8: b 0x5b7488
    *(uint16_t*)((s2) + 0xd3c) = v0;                            // 0x005b73fc: sh $v0, 0xd3c($s2)
label_0x5b7400:
    FPU_F3 = *(float*)((s2) + 0xc60);  // Load float            // 0x005b7400: lwc1 $f3, 0xc60($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x005b7404: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0xc68);  // Load float            // 0x005b7408: lwc1 $f1, 0xc68($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x005b740c: lwc1 $f0, 0x40($s2)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005b7410: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b7414: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005b7418: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005b741c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005b7420: madd.s $f12, $f0, $f0
    v0 = 0x42fa << 16;                                          // 0x005b7424: lui $v0, 0x42fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b7428: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b742c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005b7430: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5b7468;                         // 0x005b7434: bc1f 0x5b7468
    a0 = s2 + 0x38;                                             // 0x005b7438: addiu $a0, $s2, 0x38
    v0 = *(uint8_t*)((s2) + 0xcb7);                             // 0x005b743c: lbu $v0, 0xcb7($s2)
    a0 = s2 + 0xc60;                                            // 0x005b7440: addiu $a0, $s2, 0xc60
    a1 = s2 + 0x38;                                             // 0x005b7444: addiu $a1, $s2, 0x38
    a3 = 0;                                                     // 0x005b7448: move $a3, $zero
    *(uint8_t*)((s2) + 0xcb6) = v0;                             // 0x005b744c: sb $v0, 0xcb6($s2)
    a2 = *(int8_t*)((s2) + 0xcb6);                              // 0x005b7450: lb $a2, 0xcb6($s2)
    t1 = *(int16_t*)((s2) + 0x92);                              // 0x005b7454: lh $t1, 0x92($s2)
    func_00610570();  // 610570                                 // 0x005b7458: jal 0x610570
    t0 = -1;                                                    // 0x005b745c: addiu $t0, $zero, -1
    *(uint8_t*)((s2) + 0xcb7) = v0;                             // 0x005b7460: sb $v0, 0xcb7($s2)
    a0 = s2 + 0x38;                                             // 0x005b7464: addiu $a0, $s2, 0x38
label_0x5b7468:
    func_00349ed0();  // 349ed0                                 // 0x005b7468: jal 0x349ed0
    a1 = s2 + 0xc60;                                            // 0x005b746c: addiu $a1, $s2, 0xc60
    a1 = *(int16_t*)((s2) + 0xbf8);                             // 0x005b7470: lh $a1, 0xbf8($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x005b7474: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005b7478: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b747c: dsra32 $a0, $a0, 0x10
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x005b7480: sh $v0, 0x9a($s2)
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x005b7484: sh $zero, 0xd3c($s2)
label_0x5b7488:
    v1 = *(int16_t*)((s2) + 0x9a);                              // 0x005b7488: lh $v1, 0x9a($s2)
    if (v1 <= 0) goto label_0x5b749c;                           // 0x005b748c: blez $v1, 0x5b749c
    /* nop */                                                   // 0x005b7490: nop 
    goto label_0x5b74a8;                                        // 0x005b7494: b 0x5b74a8
    s0 = 2;                                                     // 0x005b7498: addiu $s0, $zero, 2
label_0x5b749c:
    if (v1 >= 0) goto label_0x5b74a8;                           // 0x005b749c: bgez $v1, 0x5b74a8
    /* nop */                                                   // 0x005b74a0: nop 
    s0 = 1;                                                     // 0x005b74a4: addiu $s0, $zero, 1
label_0x5b74a8:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005b74a8: lh $v0, 0x92($s2)
    v0 = v0 + v1;                                               // 0x005b74ac: addu $v0, $v0, $v1
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005b74b0: sh $v0, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0x9a);                              // 0x005b74b4: lh $v0, 0x9a($s2)
    if (s0 == 0) goto label_0x5b752c;                           // 0x005b74b8: beqz $s0, 0x5b752c
    *(uint16_t*)((s2) + 0x9c) = v0;                             // 0x005b74bc: sh $v0, 0x9c($s2)
    v1 = (int64_t)s0 << 0x38;                                   // 0x005b74c0: dsll32 $v1, $s0, 0x18
    v0 = 1;                                                     // 0x005b74c4: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b74c8: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x5b7500;                          // 0x005b74cc: bne $v1, $v0, 0x5b7500
    /* nop */                                                   // 0x005b74d0: nop 
    v0 = *(int16_t*)((s2) + 0x94);                              // 0x005b74d4: lh $v0, 0x94($s2)
    v0 = v0 + 0x400;                                            // 0x005b74d8: addiu $v0, $v0, 0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x005b74dc: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b74e0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b74e4: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x2000) ? 1 : 0;                                 // 0x005b74e8: slti $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x5b7574;                           // 0x005b74ec: bnez $v0, 0x5b7574
    /* nop */                                                   // 0x005b74f0: nop 
    v0 = 0x2000;                                                // 0x005b74f4: addiu $v0, $zero, 0x2000
    goto label_0x5b7574;                                        // 0x005b74f8: b 0x5b7574
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x005b74fc: sh $v0, 0x94($s2)
label_0x5b7500:
    v0 = *(int16_t*)((s2) + 0x94);                              // 0x005b7500: lh $v0, 0x94($s2)
    v0 = v0 + -0x400;                                           // 0x005b7504: addiu $v0, $v0, -0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x005b7508: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b750c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b7510: dsra32 $v0, $v0, 0x10
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x005b7514: slti $at, $v0, -0x1fff
    if (at == 0) goto label_0x5b7574;                           // 0x005b7518: beqz $at, 0x5b7574
    /* nop */                                                   // 0x005b751c: nop 
    v0 = -0x2000;                                               // 0x005b7520: addiu $v0, $zero, -0x2000
    goto label_0x5b7574;                                        // 0x005b7524: b 0x5b7574
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x005b7528: sh $v0, 0x94($s2)
label_0x5b752c:
    v0 = *(int16_t*)((s2) + 0x94);                              // 0x005b752c: lh $v0, 0x94($s2)
    if (v0 <= 0) goto label_0x5b7558;                           // 0x005b7530: blez $v0, 0x5b7558
    /* nop */                                                   // 0x005b7534: nop 
    v0 = v0 + -0x400;                                           // 0x005b7538: addiu $v0, $v0, -0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x005b753c: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b7540: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b7544: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b7574;                            // 0x005b7548: bgtz $v0, 0x5b7574
    /* nop */                                                   // 0x005b754c: nop 
    goto label_0x5b7574;                                        // 0x005b7550: b 0x5b7574
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x005b7554: sh $zero, 0x94($s2)
label_0x5b7558:
    v0 = v0 + 0x400;                                            // 0x005b7558: addiu $v0, $v0, 0x400
    *(uint16_t*)((s2) + 0x94) = v0;                             // 0x005b755c: sh $v0, 0x94($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b7560: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b7564: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5b7574;                            // 0x005b7568: bltz $v0, 0x5b7574
    /* nop */                                                   // 0x005b756c: nop 
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x005b7570: sh $zero, 0x94($s2)
label_0x5b7574:
    v0 = *(uint8_t*)((s2) + 4);                                 // 0x005b7574: lbu $v0, 4($s2)
    if (v0 == 0) goto label_0x5b75f0;                           // 0x005b7578: beqz $v0, 0x5b75f0
    s0 = 0;                                                     // 0x005b757c: move $s0, $zero
    at = 0x47 << 16;                                            // 0x005b7580: lui $at, 0x47
    v0 = 0x42c8 << 16;                                          // 0x005b7584: lui $v0, 0x42c8
    FPU_F1 = *(float*)((at) + 0x507c);  // Load float           // 0x005b7588: lwc1 $f1, 0x507c($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b758c: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x005b7590: lwc1 $f2, 0x3c($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b7594: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x005b7598: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x5b75c0;                          // 0x005b759c: bc1t 0x5b75c0
    v0 = 0x41a0 << 16;                                          // 0x005b75a0: lui $v0, 0x41a0
    a0 = s2 + 0x38;                                             // 0x005b75a4: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x005b75a8: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b75ac: jal 0x3434f0
    a1 = a0;                                                    // 0x005b75b0: move $a1, $a0
    goto label_0x5b7668;                                        // 0x005b75b4: b 0x5b7668
    s0 = 1;                                                     // 0x005b75b8: addiu $s0, $zero, 1
    v0 = 0x41a0 << 16;                                          // 0x005b75bc: lui $v0, 0x41a0
label_0x5b75c0:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b75c0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b75c4: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b75c8: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005b75cc: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x5b7668;                         // 0x005b75d0: bc1f 0x5b7668
    /* nop */                                                   // 0x005b75d4: nop 
    a0 = s2 + 0x38;                                             // 0x005b75d8: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x005b75dc: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x005b75e0: jal 0x343560
    a1 = a0;                                                    // 0x005b75e4: move $a1, $a0
    goto label_0x5b7668;                                        // 0x005b75e8: b 0x5b7668
    /* nop */                                                   // 0x005b75ec: nop 
label_0x5b75f0:
    FPU_F2 = *(float*)((s2) + 0xd28);  // Load float            // 0x005b75f0: lwc1 $f2, 0xd28($s2)
    v0 = 0x4348 << 16;                                          // 0x005b75f4: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b75f8: mtc1 $v0, $f1
    FPU_F3 = *(float*)((s2) + 0x3c);  // Load float             // 0x005b75fc: lwc1 $f3, 0x3c($s2)
    FPU_F0 = FPU_F1 + FPU_F2;                                   // 0x005b7600: add.s $f0, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x005b7604: c.le.s $f0, $f3
    if (!FPU_cond) goto label_0x5b7628;                         // 0x005b7608: bc1f 0x5b7628
    a0 = s2 + 0x38;                                             // 0x005b760c: addiu $a0, $s2, 0x38
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005b7610: lwc1 $f0, 0x3c($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b7614: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x005b7618: c.lt.s $f0, $f3
    if (FPU_cond) goto label_0x5b7640;                          // 0x005b761c: bc1t 0x5b7640
    v0 = 0x437a << 16;                                          // 0x005b7620: lui $v0, 0x437a
    a0 = s2 + 0x38;                                             // 0x005b7624: addiu $a0, $s2, 0x38
label_0x5b7628:
    a2 = s2 + 0xcc;                                             // 0x005b7628: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b762c: jal 0x3434f0
    a1 = a0;                                                    // 0x005b7630: move $a1, $a0
    goto label_0x5b7668;                                        // 0x005b7634: b 0x5b7668
    s0 = 1;                                                     // 0x005b7638: addiu $s0, $zero, 1
    v0 = 0x437a << 16;                                          // 0x005b763c: lui $v0, 0x437a
label_0x5b7640:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b7640: mtc1 $v0, $f0
    /* nop */                                                   // 0x005b7644: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005b7648: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x005b764c: c.le.s $f0, $f3
    if (!FPU_cond) goto label_0x5b7668;                         // 0x005b7650: bc1f 0x5b7668
    /* nop */                                                   // 0x005b7654: nop 
    a0 = s2 + 0x38;                                             // 0x005b7658: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x005b765c: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x005b7660: jal 0x343560
    a1 = a0;                                                    // 0x005b7664: move $a1, $a0
label_0x5b7668:
    if (s0 == 0) goto label_0x5b769c;                           // 0x005b7668: beqz $s0, 0x5b769c
    /* nop */                                                   // 0x005b766c: nop 
    v0 = *(int16_t*)((s2) + 0x90);                              // 0x005b7670: lh $v0, 0x90($s2)
    v0 = v0 + -0x400;                                           // 0x005b7674: addiu $v0, $v0, -0x400
    *(uint16_t*)((s2) + 0x90) = v0;                             // 0x005b7678: sh $v0, 0x90($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b767c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b7680: dsra32 $v0, $v0, 0x10
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x005b7684: slti $at, $v0, -0xfff
    if (at == 0) goto label_0x5b76c0;                           // 0x005b7688: beqz $at, 0x5b76c0
    v0 = 0x3f80 << 16;                                          // 0x005b768c: lui $v0, 0x3f80
    v0 = -0x1000;                                               // 0x005b7690: addiu $v0, $zero, -0x1000
    goto label_0x5b76bc;                                        // 0x005b7694: b 0x5b76bc
    *(uint16_t*)((s2) + 0x90) = v0;                             // 0x005b7698: sh $v0, 0x90($s2)
label_0x5b769c:
    v0 = *(int16_t*)((s2) + 0x90);                              // 0x005b769c: lh $v0, 0x90($s2)
    v0 = v0 + 0x400;                                            // 0x005b76a0: addiu $v0, $v0, 0x400
    *(uint16_t*)((s2) + 0x90) = v0;                             // 0x005b76a4: sh $v0, 0x90($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b76a8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b76ac: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5b76bc;                            // 0x005b76b0: bltz $v0, 0x5b76bc
    /* nop */                                                   // 0x005b76b4: nop 
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x005b76b8: sh $zero, 0x90($s2)
label_0x5b76bc:
    v0 = 0x3f80 << 16;                                          // 0x005b76bc: lui $v0, 0x3f80
label_0x5b76c0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b76c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b76c4: jal 0x55eb00
    a0 = s2;                                                    // 0x005b76c8: move $a0, $s2
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x005b76cc: lh $v0, 0x10($s2)
    v0 = v0 + -1;                                               // 0x005b76d0: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x005b76d4: sh $v0, 0x10($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b76d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b76dc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b7718;                            // 0x005b76e0: bgtz $v0, 0x5b7718
    a0 = s2;                                                    // 0x005b76e4: move $a0, $s2
    v0 = 0xb4;                                                  // 0x005b76e8: addiu $v0, $zero, 0xb4
    a0 = 1;                                                     // 0x005b76ec: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b76f0: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x005b76f4: sh $v0, 0x10($s2)
    v0 = v0 & 0xffff;                                           // 0x005b76f8: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x005b76fc: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x5b7714;                           // 0x005b7700: beqz $v0, 0x5b7714
    /* nop */                                                   // 0x005b7704: nop 
    a0 = s2;                                                    // 0x005b7708: move $a0, $s2
    func_005aff90();  // 5aff90                                 // 0x005b770c: jal 0x5aff90
    a1 = 2;                                                     // 0x005b7710: addiu $a1, $zero, 2
label_0x5b7714:
    a0 = s2;                                                    // 0x005b7714: move $a0, $s2
label_0x5b7718:
    func_00612150();  // 612150                                 // 0x005b7718: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b771c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b7738;                           // 0x005b7720: beqz $v0, 0x5b7738
    /* nop */                                                   // 0x005b7724: nop 
    a0 = s2;                                                    // 0x005b7728: move $a0, $s2
    a1 = 1;                                                     // 0x005b772c: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b7730: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b7734: addiu $a2, $zero, 8
label_0x5b7738:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b7738: ld $ra, 0x30($sp)
label_0x5b773c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b773c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b7740: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7744: lq $s0, 0($sp)
    return;                                                     // 0x005b7748: jr $ra
    sp = sp + 0x70;                                             // 0x005b774c: addiu $sp, $sp, 0x70
}