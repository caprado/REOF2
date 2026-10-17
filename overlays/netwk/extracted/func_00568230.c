void func_00568230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00568230: addiu $sp, $sp, -0x50
    v1 = 0x5e << 16;                                            // 0x00568234: lui $v1, 0x5e
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00568238: sd $ra, 0x30($sp)
    v1 = 0x005e0970;  // v1 + 0x970                             // 0x0056823c: addiu $v1, $v1, 0x970
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00568240: sq $s1, 0x20($sp)
    a1 = sp + 0x40;                                             // 0x00568244: addiu $a1, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00568248: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0056824c: swc1 $f20, 0($sp)
    a0 = g_005e0970;  // Global at 0x005e0970                   // 0x00568250: lq $a0, 0($v1)
    *(vec128_t*)(a1) = a0;                                      // 0x00568254: sq $a0, 0($a1)
    v1 = 1;                                                     // 0x00568258: addiu $v1, $zero, 1
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056825c: lw $a1, -0x5d94($gp)
    a0 = *(uint8_t*)((a1) + 0x2e);                              // 0x00568260: lbu $a0, 0x2e($a1)
    if (a0 != v1) goto label_0x568280;                          // 0x00568264: bne $a0, $v1, 0x568280
    /* nop */                                                   // 0x00568268: nop 
    v1 = *(uint16_t*)((a1) + 0x18);                             // 0x0056826c: lhu $v1, 0x18($a1)
    v1 = v1 & 0x200;                                            // 0x00568270: andi $v1, $v1, 0x200
    v1 = v1 >> 9;                                               // 0x00568274: sra $v1, $v1, 9
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568278: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x0056827c: nop 
label_0x568280:
    v1 = *(uint16_t*)((a1) + 0x18);                             // 0x00568280: lhu $v1, 0x18($a1)
    v1 = v1 & 1;                                                // 0x00568284: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5682ac;                           // 0x00568288: bnez $v1, 0x5682ac
    /* nop */                                                   // 0x0056828c: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568290: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00568294: lui $at, 5
    a0 = 4 << 16;                                               // 0x00568298: lui $a0, 4
    at = v1 + at;                                               // 0x0056829c: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + -0x758);                            // 0x005682a0: lbu $v1, -0x758($at)
    if (v1 != 0) goto label_0x5685b0;                           // 0x005682a4: bnez $v1, 0x5685b0
    s0 = 0x0004f8a8;  // a0 | 0xf8a8                            // 0x005682a8: ori $s0, $a0, 0xf8a8
label_0x5682ac:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005682ac: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x005682b0: lui $at, 5
    at = v0 + at;                                               // 0x005682b4: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x757);                            // 0x005682b8: lbu $v0, -0x757($at)
    if (v0 < 0) goto label_0x5682d4;                            // 0x005682bc: bltz $v0, 0x5682d4
    v1 = (unsigned)v0 >> 1;                                     // 0x005682c0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005682c4: mtc1 $v0, $f0
    goto label_0x5682ec;                                        // 0x005682c8: b 0x5682ec
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005682cc: cvt.s.w $f2, $f0
    v1 = (unsigned)v0 >> 1;                                     // 0x005682d0: srl $v1, $v0, 1
label_0x5682d4:
    v0 = v0 & 1;                                                // 0x005682d4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005682d8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005682dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005682e0: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005682e4: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005682e8: add.s $f2, $f2, $f2
label_0x5682ec:
    FPU_F1 = *(float*)((gp) + -0x7da8);  // Load float          // 0x005682ec: lwc1 $f1, -0x7da8($gp)
    v0 = 0x4100 << 16;                                          // 0x005682f0: lui $v0, 0x4100
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005682f4: mtc1 $v0, $f0
    at = 5 << 16;                                               // 0x005682f8: lui $at, 5
    v0 = 4 << 16;                                               // 0x005682fc: lui $v0, 4
    s0 = 0x0004f8a8;  // v0 | 0xf8a8                            // 0x00568300: ori $s0, $v0, 0xf8a8
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568304: lw $v0, -0x5d98($gp)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00568308: mul.s $f1, $f1, $f2
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x0056830c: div.s $f20, $f1, $f0
    at = v0 + at;                                               // 0x00568310: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x758);                            // 0x00568314: lbu $v0, -0x758($at)
    v0 = v0 << 2;                                               // 0x00568318: sll $v0, $v0, 2
    s1 = v0 + sp;                                               // 0x0056831c: addu $s1, $v0, $sp
    func_00122268();  // 122268                                 // 0x00568320: jal 0x122268
    FPU_F12 = FPU_F20;                                          // 0x00568324: mov.s $f12, $f20
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00568328: lwc1 $f1, 0x40($s1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056832c: lw $v1, -0x5d90($gp)
    at = 5 << 16;                                               // 0x00568330: lui $at, 5
    FPU_F12 = FPU_F20;                                          // 0x00568334: mov.s $f12, $f20
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00568338: mul.s $f0, $f1, $f0
    v0 = *(int16_t*)((v1) + 0x10);                              // 0x0056833c: lh $v0, 0x10($v1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00568340: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00568344: mfc1 $a0, $f0
    /* nop */                                                   // 0x00568348: nop 
    v0 = v0 + a0;                                               // 0x0056834c: addu $v0, $v0, $a0
    *(uint16_t*)((v1) + 0x10) = v0;                             // 0x00568350: sh $v0, 0x10($v1)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568354: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x00568358: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x758);                            // 0x0056835c: lbu $v0, -0x758($at)
    v0 = v0 << 2;                                               // 0x00568360: sll $v0, $v0, 2
    func_00122090();  // 122090                                 // 0x00568364: jal 0x122090
    s1 = v0 + sp;                                               // 0x00568368: addu $s1, $v0, $sp
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0056836c: lwc1 $f1, 0x40($s1)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568370: lw $a0, -0x5d90($gp)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00568374: mul.s $f0, $f1, $f0
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x00568378: lh $v1, 0x12($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056837c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00568380: mfc1 $a1, $f0
    /* nop */                                                   // 0x00568384: nop 
    v1 = v1 - a1;                                               // 0x00568388: subu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x0056838c: sh $v1, 0x12($a0)
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568390: lw $a3, -0x5d90($gp)
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x00568394: lbu $v1, 4($a3)
    if (v1 <= 0) goto label_0x5685b0;                           // 0x00568398: blez $v1, 0x5685b0
    /* nop */                                                   // 0x0056839c: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005683a0: lw $a0, -0x5d94($gp)
    v1 = 0x4120 << 16;                                          // 0x005683a4: lui $v1, 0x4120
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005683a8: mtc1 $v1, $f2
    a2 = *(int32_t*)((a3) + 0x20);                              // 0x005683ac: lw $a2, 0x20($a3)
    at = 5 << 16;                                               // 0x005683b0: lui $at, 5
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005683b4: lw $a1, -0x5d98($gp)
    v1 = *(int16_t*)((a3) + 0x10);                              // 0x005683b8: lh $v1, 0x10($a3)
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x005683bc: ori $at, $at, 0xffc0
    FPU_F3 = *(float*)((a0) + 4);  // Load float                // 0x005683c0: lwc1 $f3, 4($a0)
    a2 = a2 << 2;                                               // 0x005683c4: sll $a2, $a2, 2
    a1 = a1 + at;                                               // 0x005683c8: addu $a1, $a1, $at
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005683cc: mtc1 $v1, $f0
    a1 = a1 + a2;                                               // 0x005683d0: addu $a1, $a1, $a2
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005683d4: cvt.s.w $f1, $f0
    a0 = *(int32_t*)(a1);                                       // 0x005683d8: lw $a0, 0($a1)
    FPU_F0 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005683dc: cvt.s.w $f0, $f3
    FPU_F4 = *(float*)((a0) + 0x34);  // Load float             // 0x005683e0: lwc1 $f4, 0x34($a0)
    FPU_F3 = FPU_F4 - FPU_F0;                                   // 0x005683e4: sub.s $f3, $f4, $f0
    FPU_F0 = FPU_F2 + FPU_F3;                                   // 0x005683e8: add.s $f0, $f2, $f3
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005683ec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x568408;                         // 0x005683f0: bc1f 0x568408
    t0 = a3 + 0x10;                                             // 0x005683f4: addiu $t0, $a3, 0x10
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005683f8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005683fc: mfc1 $v1, $f0
    goto label_0x568430;                                        // 0x00568400: b 0x568430
    *(uint16_t*)(t0) = v1;                                      // 0x00568404: sh $v1, 0($t0)
label_0x568408:
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00568408: lwc1 $f0, 0x40($a0)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x0056840c: add.s $f0, $f0, $f3
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00568410: sub.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00568414: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x568430;                          // 0x00568418: bc1t 0x568430
    /* nop */                                                   // 0x0056841c: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00568420: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00568424: mfc1 $v1, $f0
    /* nop */                                                   // 0x00568428: nop 
    *(uint16_t*)(t0) = v1;                                      // 0x0056842c: sh $v1, 0($t0)
label_0x568430:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568430: lw $v1, -0x5d90($gp)
    t1 = *(uint8_t*)((v1) + 4);                                 // 0x00568434: lbu $t1, 4($v1)
    at = (t1 < 0xb) ? 1 : 0;                                    // 0x00568438: slti $at, $t1, 0xb
    if (at != 0) goto label_0x568448;                           // 0x0056843c: bnez $at, 0x568448
    /* nop */                                                   // 0x00568440: nop 
    t1 = 0xa;                                                   // 0x00568444: addiu $t1, $zero, 0xa
label_0x568448:
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x00568448: lbu $v1, 6($v1)
    if (v1 == 0) goto label_0x568500;                           // 0x0056844c: beqz $v1, 0x568500
    /* nop */                                                   // 0x00568450: nop 
    v1 = t1 << 3;                                               // 0x00568454: sll $v1, $t1, 3
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568458: lw $a3, -0x5d90($gp)
    v1 = v1 + t1;                                               // 0x0056845c: addu $v1, $v1, $t1
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568460: lw $a0, -0x5d94($gp)
    v1 = v1 << 1;                                               // 0x00568464: sll $v1, $v1, 1
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568468: lw $a1, -0x5d98($gp)
    v1 = v1 + -9;                                               // 0x0056846c: addiu $v1, $v1, -9
    at = 6 << 16;                                               // 0x00568470: lui $at, 6
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00568474: mtc1 $v1, $f0
    /* nop */                                                   // 0x00568478: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056847c: cvt.s.w $f2, $f0
    a2 = *(int32_t*)((a3) + 0x20);                              // 0x00568480: lw $a2, 0x20($a3)
    v1 = *(int16_t*)((a3) + 0x12);                              // 0x00568484: lh $v1, 0x12($a3)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00568488: lwc1 $f0, 8($a0)
    a0 = a2 << 2;                                               // 0x0056848c: sll $a0, $a2, 2
    a0 = a0 + a1;                                               // 0x00568490: addu $a0, $a0, $a1
    at = a0 + at;                                               // 0x00568494: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00568498: lw $a0, -0x40($at)
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056849c: cvt.s.w $f3, $f0
    FPU_F4 = *(float*)((a0) + 0x38);  // Load float             // 0x005684a0: lwc1 $f4, 0x38($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005684a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005684a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005684ac: cvt.s.w $f1, $f0
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x005684b0: sub.s $f3, $f4, $f3
    FPU_F0 = FPU_F3 - FPU_F2;                                   // 0x005684b4: sub.s $f0, $f3, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005684b8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5684d4;                         // 0x005684bc: bc1f 0x5684d4
    t0 = a3 + 0x12;                                             // 0x005684c0: addiu $t0, $a3, 0x12
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005684c4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005684c8: mfc1 $v1, $f0
    goto label_0x5685b0;                                        // 0x005684cc: b 0x5685b0
    *(uint16_t*)(t0) = v1;                                      // 0x005684d0: sh $v1, 0($t0)
label_0x5684d4:
    v1 = 0x4110 << 16;                                          // 0x005684d4: lui $v1, 0x4110
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005684d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005684dc: nop 
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x005684e0: sub.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005684e4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5685b0;                          // 0x005684e8: bc1t 0x5685b0
    /* nop */                                                   // 0x005684ec: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005684f0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005684f4: mfc1 $v1, $f0
    goto label_0x5685b0;                                        // 0x005684f8: b 0x5685b0
    *(uint16_t*)(t0) = v1;                                      // 0x005684fc: sh $v1, 0($t0)
label_0x568500:
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568500: lw $a3, -0x5d90($gp)
    v1 = 0x41a0 << 16;                                          // 0x00568504: lui $v1, 0x41a0
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568508: lw $a0, -0x5d94($gp)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0056850c: mtc1 $v1, $f3
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568510: lw $a1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00568514: lui $at, 6
    v1 = 0x4110 << 16;                                          // 0x00568518: lui $v1, 0x4110
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0056851c: mtc1 $v1, $f2
    a2 = *(int32_t*)((a3) + 0x20);                              // 0x00568520: lw $a2, 0x20($a3)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00568524: lwc1 $f0, 8($a0)
    v1 = *(int16_t*)((a3) + 0x12);                              // 0x00568528: lh $v1, 0x12($a3)
    a0 = a2 << 2;                                               // 0x0056852c: sll $a0, $a2, 2
    a0 = a0 + a1;                                               // 0x00568530: addu $a0, $a0, $a1
    FPU_F4 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00568534: cvt.s.w $f4, $f0
    at = a0 + at;                                               // 0x00568538: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056853c: lw $a0, -0x40($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00568540: mtc1 $v1, $f0
    FPU_F5 = *(float*)((a0) + 0x38);  // Load float             // 0x00568544: lwc1 $f5, 0x38($a0)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00568548: cvt.s.w $f1, $f0
    FPU_F0 = FPU_F5 - FPU_F4;                                   // 0x0056854c: sub.s $f0, $f5, $f4
    FPU_F3 = FPU_F3 + FPU_F0;                                   // 0x00568550: add.s $f3, $f3, $f0
    FPU_F0 = FPU_F2 + FPU_F3;                                   // 0x00568554: add.s $f0, $f2, $f3
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00568558: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x568574;                         // 0x0056855c: bc1f 0x568574
    t0 = a3 + 0x12;                                             // 0x00568560: addiu $t0, $a3, 0x12
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00568564: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00568568: mfc1 $v1, $f0
    goto label_0x5685b0;                                        // 0x0056856c: b 0x5685b0
    *(uint16_t*)(t0) = v1;                                      // 0x00568570: sh $v1, 0($t0)
label_0x568574:
    v1 = t1 << 3;                                               // 0x00568574: sll $v1, $t1, 3
    v1 = v1 + t1;                                               // 0x00568578: addu $v1, $v1, $t1
    v1 = v1 << 1;                                               // 0x0056857c: sll $v1, $v1, 1
    v1 = v1 + -9;                                               // 0x00568580: addiu $v1, $v1, -9
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00568584: mtc1 $v1, $f0
    /* nop */                                                   // 0x00568588: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056858c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x00568590: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00568594: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5685b0;                          // 0x00568598: bc1t 0x5685b0
    /* nop */                                                   // 0x0056859c: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005685a0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005685a4: mfc1 $v1, $f0
    /* nop */                                                   // 0x005685a8: nop 
    *(uint16_t*)(t0) = v1;                                      // 0x005685ac: sh $v1, 0($t0)
label_0x5685b0:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005685b0: lw $v1, -0x5d94($gp)
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x005685b4: lhu $v1, 0x18($v1)
    v1 = v1 & 1;                                                // 0x005685b8: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x568760;                           // 0x005685bc: bnez $v1, 0x568760
    /* nop */                                                   // 0x005685c0: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005685c4: lw $a1, -0x5d98($gp)
    v1 = a1 + s0;                                               // 0x005685c8: addu $v1, $a1, $s0
    v1 = *(uint8_t*)(v1);                                       // 0x005685cc: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568760;                           // 0x005685d0: beqz $v1, 0x568760
    /* nop */                                                   // 0x005685d4: nop 
    at = 7 << 16;                                               // 0x005685d8: lui $at, 7
    v1 = 1;                                                     // 0x005685dc: addiu $v1, $zero, 1
    at = a1 + at;                                               // 0x005685e0: addu $at, $a1, $at
    a0 = *(uint8_t*)((at) + -0x7183);                           // 0x005685e4: lbu $a0, -0x7183($at)
    if (a0 != v1) goto label_0x56860c;                          // 0x005685e8: bne $a0, $v1, 0x56860c
    at = 7 << 16;                                               // 0x005685ec: lui $at, 7
    at = 7 << 16;                                               // 0x005685f0: lui $at, 7
    at = a1 + at;                                               // 0x005685f4: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7184) = v1;                           // 0x005685f8: sb $v1, -0x7184($at)
    v1 = 6 << 16;                                               // 0x005685fc: lui $v1, 6
    goto label_0x56861c;                                        // 0x00568600: b 0x56861c
    a1 = 0x00068e7c;  // v1 | 0x8e7c                            // 0x00568604: ori $a1, $v1, 0x8e7c
    at = 7 << 16;                                               // 0x00568608: lui $at, 7
label_0x56860c:
    v1 = 6 << 16;                                               // 0x0056860c: lui $v1, 6
    at = a1 + at;                                               // 0x00568610: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7184) = 0;                            // 0x00568614: sb $zero, -0x7184($at)
    a1 = 0x00068e7c;  // v1 | 0x8e7c                            // 0x00568618: ori $a1, $v1, 0x8e7c
label_0x56861c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056861c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00568620: lui $at, 7
    at = v1 + at;                                               // 0x00568624: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7183) = 0;                            // 0x00568628: sb $zero, -0x7183($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056862c: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00568630: lui $at, 5
    at = v1 + at;                                               // 0x00568634: addu $at, $v1, $at
    a0 = *(uint8_t*)((at) + -0x757);                            // 0x00568638: lbu $a0, -0x757($at)
    v1 = (a0 < 2) ? 1 : 0;                                      // 0x0056863c: slti $v1, $a0, 2
    if (v1 != 0) goto label_0x5686c8;                           // 0x00568640: bnez $v1, 0x5686c8
    v1 = (a0 < 0xa) ? 1 : 0;                                    // 0x00568644: slti $v1, $a0, 0xa
    at = (a0 < 0xa) ? 1 : 0;                                    // 0x00568648: slti $at, $a0, 0xa
    if (at == 0) goto label_0x5686c4;                           // 0x0056864c: beqz $at, 0x5686c4
    /* nop */                                                   // 0x00568650: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568654: lw $v1, -0x5d90($gp)
    a0 = v1 + 0xe;                                              // 0x00568658: addiu $a0, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x0056865c: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x00568660: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x568670;                           // 0x00568664: bnez $at, 0x568670
    /* nop */                                                   // 0x00568668: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x0056866c: sh $zero, 0($a0)
label_0x568670:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568670: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00568674: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x00568678: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x0056867c: sh $v1, 0xe($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x00568680: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00568684: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x56869c;                           // 0x00568688: bgez $a0, 0x56869c
    v1 = a0 & 7;                                                // 0x0056868c: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x56869c;                           // 0x00568690: beqz $v1, 0x56869c
    /* nop */                                                   // 0x00568694: nop 
    v1 = v1 + -8;                                               // 0x00568698: addiu $v1, $v1, -8
label_0x56869c:
    if (v1 == 0) goto label_0x5686b8;                           // 0x0056869c: beqz $v1, 0x5686b8
    /* nop */                                                   // 0x005686a0: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005686a4: lw $v1, -0x5d98($gp)
    v1 = v1 + a1;                                               // 0x005686a8: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005686ac: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568f3c;                           // 0x005686b0: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x005686b4: nop 
label_0x5686b8:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005686b8: lw $v1, -0x5d90($gp)
    goto label_0x568b38;                                        // 0x005686bc: b 0x568b38
    *(uint16_t*)((v1) + 0xe) = 0;                               // 0x005686c0: sh $zero, 0xe($v1)
label_0x5686c4:
    v1 = (a0 < 0xa) ? 1 : 0;                                    // 0x005686c4: slti $v1, $a0, 0xa
label_0x5686c8:
    if (v1 != 0) goto label_0x5686dc;                           // 0x005686c8: bnez $v1, 0x5686dc
    /* nop */                                                   // 0x005686cc: nop 
    at = (a0 < 0x10) ? 1 : 0;                                   // 0x005686d0: slti $at, $a0, 0x10
    if (at != 0) goto label_0x5686f0;                           // 0x005686d4: bnez $at, 0x5686f0
    /* nop */                                                   // 0x005686d8: nop 
label_0x5686dc:
    if (a0 < 0) goto label_0x568f3c;                            // 0x005686dc: bltz $a0, 0x568f3c
    /* nop */                                                   // 0x005686e0: nop 
    at = (a0 < 2) ? 1 : 0;                                      // 0x005686e4: slti $at, $a0, 2
    if (at == 0) goto label_0x568f3c;                           // 0x005686e8: beqz $at, 0x568f3c
    /* nop */                                                   // 0x005686ec: nop 
label_0x5686f0:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005686f0: lw $v1, -0x5d90($gp)
    a0 = v1 + 0xe;                                              // 0x005686f4: addiu $a0, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x005686f8: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x005686fc: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x56870c;                           // 0x00568700: bnez $at, 0x56870c
    /* nop */                                                   // 0x00568704: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x00568708: sh $zero, 0($a0)
label_0x56870c:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056870c: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00568710: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x00568714: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x00568718: sh $v1, 0xe($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x0056871c: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00568720: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x568738;                           // 0x00568724: bgez $a0, 0x568738
    v1 = a0 & 7;                                                // 0x00568728: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x568738;                           // 0x0056872c: beqz $v1, 0x568738
    /* nop */                                                   // 0x00568730: nop 
    v1 = v1 + -8;                                               // 0x00568734: addiu $v1, $v1, -8
label_0x568738:
    if (v1 == 0) goto label_0x568754;                           // 0x00568738: beqz $v1, 0x568754
    /* nop */                                                   // 0x0056873c: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568740: lw $v1, -0x5d98($gp)
    v1 = v1 + a1;                                               // 0x00568744: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x00568748: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568f3c;                           // 0x0056874c: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568750: nop 
label_0x568754:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568754: lw $v1, -0x5d90($gp)
    goto label_0x568d8c;                                        // 0x00568758: b 0x568d8c
    *(uint16_t*)((v1) + 0xe) = 0;                               // 0x0056875c: sh $zero, 0xe($v1)
label_0x568760:
    at = 0x33 << 16;                                            // 0x00568760: lui $at, 0x33
    v1 = 0x29;                                                  // 0x00568764: addiu $v1, $zero, 0x29
    a2 = g_0032fe0c;  // Global at 0x0032fe0c                   // 0x00568768: lhu $a2, -0x1f4($at)
    if (a2 != v1) goto label_0x568794;                          // 0x0056876c: bne $a2, $v1, 0x568794
    /* nop */                                                   // 0x00568770: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568774: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x00568778: lbu $v1, 4($v1)
    if (v1 <= 0) goto label_0x568794;                           // 0x0056877c: blez $v1, 0x568794
    /* nop */                                                   // 0x00568780: nop 
    func_00567d60();  // 567d60                                 // 0x00568784: jal 0x567d60
    /* nop */                                                   // 0x00568788: nop 
    goto label_0x568f40;                                        // 0x0056878c: b 0x568f40
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00568790: ld $ra, 0x30($sp)
label_0x568794:
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00568794: lw $a1, -0x5ddc($gp)
    v1 = 0x2b;                                                  // 0x00568798: addiu $v1, $zero, 0x2b
    a3 = *(uint8_t*)((a1) + 0x660);                             // 0x0056879c: lbu $a3, 0x660($a1)
    if (a3 != v1) goto label_0x5687bc;                          // 0x005687a0: bne $a3, $v1, 0x5687bc
    v1 = 0x4b;                                                  // 0x005687a4: addiu $v1, $zero, 0x4b
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005687a8: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x005687ac: lbu $v1, 4($v1)
    if (v1 == 0) goto label_0x568b38;                           // 0x005687b0: beqz $v1, 0x568b38
    /* nop */                                                   // 0x005687b4: nop 
    v1 = 0x4b;                                                  // 0x005687b8: addiu $v1, $zero, 0x4b
label_0x5687bc:
    if (a3 != v1) goto label_0x56880c;                          // 0x005687bc: bne $a3, $v1, 0x56880c
    v1 = 0x4e;                                                  // 0x005687c0: addiu $v1, $zero, 0x4e
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005687c4: lw $a0, -0x5d90($gp)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x005687c8: lbu $v1, 4($a0)
    if (v1 <= 0) goto label_0x568808;                           // 0x005687cc: blez $v1, 0x568808
    /* nop */                                                   // 0x005687d0: nop 
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x005687d4: slti $at, $v1, 0xb
    if (at != 0) goto label_0x5687f0;                           // 0x005687d8: bnez $at, 0x5687f0
    /* nop */                                                   // 0x005687dc: nop 
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x005687e0: lbu $v1, 5($a0)
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x005687e4: slti $at, $v1, 0xa
    if (at == 0) goto label_0x5687fc;                           // 0x005687e8: beqz $at, 0x5687fc
    a1 = a0 + 5;                                                // 0x005687ec: addiu $a1, $a0, 5
label_0x5687f0:
    v1 = 1;                                                     // 0x005687f0: addiu $v1, $zero, 1
    goto label_0x568f3c;                                        // 0x005687f4: b 0x568f3c
    *(uint8_t*)((a0) + 5) = v1;                                 // 0x005687f8: sb $v1, 5($a0)
label_0x5687fc:
    v1 = v1 + -9;                                               // 0x005687fc: addiu $v1, $v1, -9
    goto label_0x568f3c;                                        // 0x00568800: b 0x568f3c
    *(uint8_t*)(a1) = v1;                                       // 0x00568804: sb $v1, 0($a1)
label_0x568808:
    v1 = 0x4e;                                                  // 0x00568808: addiu $v1, $zero, 0x4e
label_0x56880c:
    if (a3 != v1) goto label_0x568848;                          // 0x0056880c: bne $a3, $v1, 0x568848
    v1 = (a2 < 0x4f) ? 1 : 0;                                   // 0x00568810: slti $v1, $a2, 0x4f
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568814: lw $v1, -0x5d90($gp)
    a0 = *(uint8_t*)((v1) + 4);                                 // 0x00568818: lbu $a0, 4($v1)
    if (a0 <= 0) goto label_0x568844;                           // 0x0056881c: blez $a0, 0x568844
    /* nop */                                                   // 0x00568820: nop 
    a1 = v1 + 5;                                                // 0x00568824: addiu $a1, $v1, 5
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x00568828: lbu $v1, 5($v1)
    v1 = v1 + 9;                                                // 0x0056882c: addiu $v1, $v1, 9
    at = (v1 < a0) ? 1 : 0;                                     // 0x00568830: slt $at, $v1, $a0
    if (at == 0) goto label_0x568f3c;                           // 0x00568834: beqz $at, 0x568f3c
    /* nop */                                                   // 0x00568838: nop 
    goto label_0x568f3c;                                        // 0x0056883c: b 0x568f3c
    *(uint8_t*)(a1) = v1;                                       // 0x00568840: sb $v1, 0($a1)
label_0x568844:
    v1 = (a2 < 0x4f) ? 1 : 0;                                   // 0x00568844: slti $v1, $a2, 0x4f
label_0x568848:
    if (v1 != 0) goto label_0x5689fc;                           // 0x00568848: bnez $v1, 0x5689fc
    /* nop */                                                   // 0x0056884c: nop 
    at = (a2 < 0x53) ? 1 : 0;                                   // 0x00568850: slti $at, $a2, 0x53
    if (at == 0) goto label_0x5689fc;                           // 0x00568854: beqz $at, 0x5689fc
    /* nop */                                                   // 0x00568858: nop 
    v1 = 0x50;                                                  // 0x0056885c: addiu $v1, $zero, 0x50
    if (a2 == v1) goto label_0x568948;                          // 0x00568860: beq $a2, $v1, 0x568948
    /* nop */                                                   // 0x00568864: nop 
    v1 = 0x52;                                                  // 0x00568868: addiu $v1, $zero, 0x52
    if (a2 == v1) goto label_0x568948;                          // 0x0056886c: beq $a2, $v1, 0x568948
    /* nop */                                                   // 0x00568870: nop 
    v1 = 0x4f;                                                  // 0x00568874: addiu $v1, $zero, 0x4f
    if (a2 == v1) goto label_0x568894;                          // 0x00568878: beq $a2, $v1, 0x568894
    /* nop */                                                   // 0x0056887c: nop 
    v1 = 0x51;                                                  // 0x00568880: addiu $v1, $zero, 0x51
    if (a2 == v1) goto label_0x568894;                          // 0x00568884: beq $a2, $v1, 0x568894
    /* nop */                                                   // 0x00568888: nop 
    goto label_0x568f3c;                                        // 0x0056888c: b 0x568f3c
    /* nop */                                                   // 0x00568890: nop 
label_0x568894:
    a0 = *(uint8_t*)((a1) + 0x661);                             // 0x00568894: lbu $a0, 0x661($a1)
    v1 = 0x51;                                                  // 0x00568898: addiu $v1, $zero, 0x51
    if (a0 == v1) goto label_0x5688b0;                          // 0x0056889c: beq $a0, $v1, 0x5688b0
    /* nop */                                                   // 0x005688a0: nop 
    v1 = 0x4f;                                                  // 0x005688a4: addiu $v1, $zero, 0x4f
    if (a0 != v1) goto label_0x5688c0;                          // 0x005688a8: bne $a0, $v1, 0x5688c0
    /* nop */                                                   // 0x005688ac: nop 
label_0x5688b0:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005688b0: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x005688b4: lbu $v1, 4($v1)
    if (v1 > 0) goto label_0x568a84;                            // 0x005688b8: bgtz $v1, 0x568a84
    /* nop */                                                   // 0x005688bc: nop 
label_0x5688c0:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005688c0: lw $v1, -0x5d90($gp)
    a0 = v1 + 0xe;                                              // 0x005688c4: addiu $a0, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x005688c8: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x005688cc: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x5688dc;                           // 0x005688d0: bnez $at, 0x5688dc
    /* nop */                                                   // 0x005688d4: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x005688d8: sh $zero, 0($a0)
label_0x5688dc:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005688dc: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x005688e0: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x005688e4: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x005688e8: sh $v1, 0xe($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x005688ec: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005688f0: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x568908;                           // 0x005688f4: bgez $a0, 0x568908
    v1 = a0 & 7;                                                // 0x005688f8: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x568908;                           // 0x005688fc: beqz $v1, 0x568908
    /* nop */                                                   // 0x00568900: nop 
    v1 = v1 + -8;                                               // 0x00568904: addiu $v1, $v1, -8
label_0x568908:
    if (v1 == 0) goto label_0x568930;                           // 0x00568908: beqz $v1, 0x568930
    /* nop */                                                   // 0x0056890c: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00568910: lw $a0, -0x5ddc($gp)
    v1 = 0x4f;                                                  // 0x00568914: addiu $v1, $zero, 0x4f
    a0 = *(uint8_t*)((a0) + 0x661);                             // 0x00568918: lbu $a0, 0x661($a0)
    if (a0 == v1) goto label_0x568930;                          // 0x0056891c: beq $a0, $v1, 0x568930
    /* nop */                                                   // 0x00568920: nop 
    v1 = 0x51;                                                  // 0x00568924: addiu $v1, $zero, 0x51
    if (a0 != v1) goto label_0x568f3c;                          // 0x00568928: bne $a0, $v1, 0x568f3c
    /* nop */                                                   // 0x0056892c: nop 
label_0x568930:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568930: lw $v1, -0x5d90($gp)
    v1 = *(int32_t*)((v1) + 0x20);                              // 0x00568934: lw $v1, 0x20($v1)
    if (v1 == 0) goto label_0x568b38;                           // 0x00568938: beqz $v1, 0x568b38
    /* nop */                                                   // 0x0056893c: nop 
    goto label_0x568a84;                                        // 0x00568940: b 0x568a84
    /* nop */                                                   // 0x00568944: nop 
label_0x568948:
    a0 = *(uint8_t*)((a1) + 0x661);                             // 0x00568948: lbu $a0, 0x661($a1)
    v1 = 0x52;                                                  // 0x0056894c: addiu $v1, $zero, 0x52
    if (a0 == v1) goto label_0x568964;                          // 0x00568950: beq $a0, $v1, 0x568964
    /* nop */                                                   // 0x00568954: nop 
    v1 = 0x50;                                                  // 0x00568958: addiu $v1, $zero, 0x50
    if (a0 != v1) goto label_0x568974;                          // 0x0056895c: bne $a0, $v1, 0x568974
    /* nop */                                                   // 0x00568960: nop 
label_0x568964:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568964: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x00568968: lbu $v1, 4($v1)
    if (v1 > 0) goto label_0x568cd8;                            // 0x0056896c: bgtz $v1, 0x568cd8
    /* nop */                                                   // 0x00568970: nop 
label_0x568974:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568974: lw $v1, -0x5d90($gp)
    a0 = v1 + 0xe;                                              // 0x00568978: addiu $a0, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x0056897c: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x00568980: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x568990;                           // 0x00568984: bnez $at, 0x568990
    /* nop */                                                   // 0x00568988: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x0056898c: sh $zero, 0($a0)
label_0x568990:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568990: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00568994: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x00568998: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x0056899c: sh $v1, 0xe($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x005689a0: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005689a4: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x5689bc;                           // 0x005689a8: bgez $a0, 0x5689bc
    v1 = a0 & 7;                                                // 0x005689ac: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x5689bc;                           // 0x005689b0: beqz $v1, 0x5689bc
    /* nop */                                                   // 0x005689b4: nop 
    v1 = v1 + -8;                                               // 0x005689b8: addiu $v1, $v1, -8
label_0x5689bc:
    if (v1 == 0) goto label_0x5689e4;                           // 0x005689bc: beqz $v1, 0x5689e4
    /* nop */                                                   // 0x005689c0: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005689c4: lw $a0, -0x5ddc($gp)
    v1 = 0x50;                                                  // 0x005689c8: addiu $v1, $zero, 0x50
    a0 = *(uint8_t*)((a0) + 0x661);                             // 0x005689cc: lbu $a0, 0x661($a0)
    if (a0 == v1) goto label_0x5689e4;                          // 0x005689d0: beq $a0, $v1, 0x5689e4
    /* nop */                                                   // 0x005689d4: nop 
    v1 = 0x52;                                                  // 0x005689d8: addiu $v1, $zero, 0x52
    if (a0 != v1) goto label_0x568f3c;                          // 0x005689dc: bne $a0, $v1, 0x568f3c
    /* nop */                                                   // 0x005689e0: nop 
label_0x5689e4:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005689e4: lw $v1, -0x5d90($gp)
    v1 = *(int32_t*)((v1) + 0x20);                              // 0x005689e8: lw $v1, 0x20($v1)
    if (v1 == 0) goto label_0x568d8c;                           // 0x005689ec: beqz $v1, 0x568d8c
    /* nop */                                                   // 0x005689f0: nop 
    goto label_0x568cd8;                                        // 0x005689f4: b 0x568cd8
    /* nop */                                                   // 0x005689f8: nop 
label_0x5689fc:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005689fc: lw $a1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00568a00: lui $at, 5
    at = a1 + at;                                               // 0x00568a04: addu $at, $a1, $at
    a2 = *(uint16_t*)((at) + -0x75c);                           // 0x00568a08: lhu $a2, -0x75c($at)
    v1 = a2 & 0x10;                                             // 0x00568a0c: andi $v1, $a2, 0x10
    if (v1 == 0) goto label_0x568a3c;                           // 0x00568a10: beqz $v1, 0x568a3c
    at = 5 << 16;                                               // 0x00568a14: lui $at, 5
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568a18: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x00568a1c: lbu $v1, 4($v1)
    if (v1 <= 0) goto label_0x568a38;                           // 0x00568a20: blez $v1, 0x568a38
    /* nop */                                                   // 0x00568a24: nop 
    func_00567d60();  // 567d60                                 // 0x00568a28: jal 0x567d60
    /* nop */                                                   // 0x00568a2c: nop 
    goto label_0x568f3c;                                        // 0x00568a30: b 0x568f3c
    /* nop */                                                   // 0x00568a34: nop 
label_0x568a38:
    at = 5 << 16;                                               // 0x00568a38: lui $at, 5
label_0x568a3c:
    at = a1 + at;                                               // 0x00568a3c: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x760);                           // 0x00568a40: lhu $a0, -0x760($at)
    v1 = a0 & 8;                                                // 0x00568a44: andi $v1, $a0, 8
    if (v1 != 0) goto label_0x568a60;                           // 0x00568a48: bnez $v1, 0x568a60
    v1 = a2 & 8;                                                // 0x00568a4c: andi $v1, $a2, 8
    v1 = a0 & 2;                                                // 0x00568a50: andi $v1, $a0, 2
    if (v1 == 0) goto label_0x568c9c;                           // 0x00568a54: beqz $v1, 0x568c9c
    v1 = a0 & 4;                                                // 0x00568a58: andi $v1, $a0, 4
    v1 = a2 & 8;                                                // 0x00568a5c: andi $v1, $a2, 8
label_0x568a60:
    if (v1 != 0) goto label_0x568a74;                           // 0x00568a60: bnez $v1, 0x568a74
    /* nop */                                                   // 0x00568a64: nop 
    v1 = a2 & 2;                                                // 0x00568a68: andi $v1, $a2, 2
    if (v1 == 0) goto label_0x568a94;                           // 0x00568a6c: beqz $v1, 0x568a94
    /* nop */                                                   // 0x00568a70: nop 
label_0x568a74:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568a74: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x00568a78: lbu $v1, 4($v1)
    if (v1 <= 0) goto label_0x568a94;                           // 0x00568a7c: blez $v1, 0x568a94
    /* nop */                                                   // 0x00568a80: nop 
label_0x568a84:
    func_00567dd0();  // 567dd0                                 // 0x00568a84: jal 0x567dd0
    /* nop */                                                   // 0x00568a88: nop 
    goto label_0x568f3c;                                        // 0x00568a8c: b 0x568f3c
    /* nop */                                                   // 0x00568a90: nop 
label_0x568a94:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568a94: lw $v1, -0x5d90($gp)
    a0 = v1 + 0xe;                                              // 0x00568a98: addiu $a0, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x00568a9c: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x00568aa0: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x568ab0;                           // 0x00568aa4: bnez $at, 0x568ab0
    /* nop */                                                   // 0x00568aa8: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x00568aac: sh $zero, 0($a0)
label_0x568ab0:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568ab0: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00568ab4: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x00568ab8: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x00568abc: sh $v1, 0xe($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x00568ac0: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00568ac4: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x568adc;                           // 0x00568ac8: bgez $a0, 0x568adc
    v1 = a0 & 7;                                                // 0x00568acc: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x568adc;                           // 0x00568ad0: beqz $v1, 0x568adc
    /* nop */                                                   // 0x00568ad4: nop 
    v1 = v1 + -8;                                               // 0x00568ad8: addiu $v1, $v1, -8
label_0x568adc:
    if (v1 == 0) goto label_0x568b0c;                           // 0x00568adc: beqz $v1, 0x568b0c
    /* nop */                                                   // 0x00568ae0: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568ae4: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00568ae8: lui $at, 5
    at = v1 + at;                                               // 0x00568aec: addu $at, $v1, $at
    a0 = *(uint16_t*)((at) + -0x75c);                           // 0x00568af0: lhu $a0, -0x75c($at)
    v1 = a0 & 8;                                                // 0x00568af4: andi $v1, $a0, 8
    if (v1 != 0) goto label_0x568b0c;                           // 0x00568af8: bnez $v1, 0x568b0c
    /* nop */                                                   // 0x00568afc: nop 
    v1 = a0 & 2;                                                // 0x00568b00: andi $v1, $a0, 2
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568b04: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568b08: nop 
label_0x568b0c:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568b0c: lw $a0, -0x5d90($gp)
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00568b10: lw $v1, 0x20($a0)
    if (v1 == 0) goto label_0x568b38;                           // 0x00568b14: beqz $v1, 0x568b38
    /* nop */                                                   // 0x00568b18: nop 
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x00568b1c: lbu $v1, 4($a0)
    if (v1 <= 0) goto label_0x568b38;                           // 0x00568b20: blez $v1, 0x568b38
    /* nop */                                                   // 0x00568b24: nop 
    func_00567dd0();  // 567dd0                                 // 0x00568b28: jal 0x567dd0
    /* nop */                                                   // 0x00568b2c: nop 
    goto label_0x568f3c;                                        // 0x00568b30: b 0x568f3c
    /* nop */                                                   // 0x00568b34: nop 
label_0x568b38:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568b38: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00568b3c: lui $at, 7
    at = v1 + at;                                               // 0x00568b40: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x7188);                          // 0x00568b44: lhu $v1, -0x7188($at)
    goto label_0x568c84;                                        // 0x00568b48: b 0x568c84
    s0 = v1 + 1;                                                // 0x00568b4c: addiu $s0, $v1, 1
label_0x568b50:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568b50: lw $a0, -0x5d98($gp)
    v1 = s0 << 2;                                               // 0x00568b54: sll $v1, $s0, 2
    at = 6 << 16;                                               // 0x00568b58: lui $at, 6
    v1 = a0 + v1;                                               // 0x00568b5c: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x00568b60: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568b64: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x568b7c;                           // 0x00568b68: beqz $v1, 0x568b7c
    /* nop */                                                   // 0x00568b6c: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00568b70: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x568c6c;                           // 0x00568b74: bnez $v1, 0x568c6c
    /* nop */                                                   // 0x00568b78: nop 
label_0x568b7c:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568b7c: lw $v1, -0x5d94($gp)
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x00568b80: lhu $v1, 0x18($v1)
    v1 = v1 & 1;                                                // 0x00568b84: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x568c04;                           // 0x00568b88: beqz $v1, 0x568c04
    s0 = 0;                                                     // 0x00568b8c: move $s0, $zero
    at = 7 << 16;                                               // 0x00568b90: lui $at, 7
    at = a0 + at;                                               // 0x00568b94: addu $at, $a0, $at
    goto label_0x568bec;                                        // 0x00568b98: b 0x568bec
    s0 = *(uint16_t*)((at) + -0x7188);                          // 0x00568b9c: lhu $s0, -0x7188($at)
label_0x568ba0:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568ba0: lw $v1, -0x5d98($gp)
    a0 = s0 << 2;                                               // 0x00568ba4: sll $a0, $s0, 2
    at = 6 << 16;                                               // 0x00568ba8: lui $at, 6
    v1 = v1 + a0;                                               // 0x00568bac: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00568bb0: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568bb4: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568bb8: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568bbc: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00568bc0: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568bc4: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568bc8: nop 
    a0 = s0 & 0xffff;                                           // 0x00568bcc: andi $a0, $s0, 0xffff
    func_00567b10();  // 567b10                                 // 0x00568bd0: jal 0x567b10
    a1 = 1;                                                     // 0x00568bd4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x568be8;                           // 0x00568bd8: beqz $v0, 0x568be8
    /* nop */                                                   // 0x00568bdc: nop 
    goto label_0x568f3c;                                        // 0x00568be0: b 0x568f3c
    /* nop */                                                   // 0x00568be4: nop 
label_0x568be8:
    s0 = s0 + 1;                                                // 0x00568be8: addiu $s0, $s0, 1
label_0x568bec:
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x00568bec: slti $v1, $s0, 0x1f4
    if (v1 != 0) goto label_0x568ba0;                           // 0x00568bf0: bnez $v1, 0x568ba0
    /* nop */                                                   // 0x00568bf4: nop 
    goto label_0x568f3c;                                        // 0x00568bf8: b 0x568f3c
    /* nop */                                                   // 0x00568bfc: nop 
    s0 = 0;                                                     // 0x00568c00: move $s0, $zero
label_0x568c04:
    goto label_0x568c5c;                                        // 0x00568c04: b 0x568c5c
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x00568c08: slti $v1, $s0, 0x1f4
label_0x568c0c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568c0c: lw $v1, -0x5d98($gp)
    a0 = s0 << 2;                                               // 0x00568c10: sll $a0, $s0, 2
    at = 6 << 16;                                               // 0x00568c14: lui $at, 6
    v1 = v1 + a0;                                               // 0x00568c18: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00568c1c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568c20: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568c24: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568c28: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00568c2c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568c30: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568c34: nop 
    a0 = s0 & 0xffff;                                           // 0x00568c38: andi $a0, $s0, 0xffff
    func_00567b10();  // 567b10                                 // 0x00568c3c: jal 0x567b10
    a1 = 1;                                                     // 0x00568c40: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x568c54;                           // 0x00568c44: beqz $v0, 0x568c54
    /* nop */                                                   // 0x00568c48: nop 
    goto label_0x568f3c;                                        // 0x00568c4c: b 0x568f3c
    /* nop */                                                   // 0x00568c50: nop 
label_0x568c54:
    s0 = s0 + 1;                                                // 0x00568c54: addiu $s0, $s0, 1
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x00568c58: slti $v1, $s0, 0x1f4
label_0x568c5c:
    if (v1 != 0) goto label_0x568c0c;                           // 0x00568c5c: bnez $v1, 0x568c0c
    /* nop */                                                   // 0x00568c60: nop 
    goto label_0x568f3c;                                        // 0x00568c64: b 0x568f3c
    /* nop */                                                   // 0x00568c68: nop 
label_0x568c6c:
    a0 = s0 & 0xffff;                                           // 0x00568c6c: andi $a0, $s0, 0xffff
    func_00567b10();  // 567b10                                 // 0x00568c70: jal 0x567b10
    a1 = 1;                                                     // 0x00568c74: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x568f3c;                           // 0x00568c78: bnez $v0, 0x568f3c
    /* nop */                                                   // 0x00568c7c: nop 
    s0 = s0 + 1;                                                // 0x00568c80: addiu $s0, $s0, 1
label_0x568c84:
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x00568c84: slti $v1, $s0, 0x1f4
    if (v1 != 0) goto label_0x568b50;                           // 0x00568c88: bnez $v1, 0x568b50
    /* nop */                                                   // 0x00568c8c: nop 
    goto label_0x568f3c;                                        // 0x00568c90: b 0x568f3c
    /* nop */                                                   // 0x00568c94: nop 
    v1 = a0 & 4;                                                // 0x00568c98: andi $v1, $a0, 4
label_0x568c9c:
    if (v1 != 0) goto label_0x568cb4;                           // 0x00568c9c: bnez $v1, 0x568cb4
    v1 = a2 & 4;                                                // 0x00568ca0: andi $v1, $a2, 4
    v1 = a0 & 1;                                                // 0x00568ca4: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x568f28;                           // 0x00568ca8: beqz $v1, 0x568f28
    at = 7 << 16;                                               // 0x00568cac: lui $at, 7
    v1 = a2 & 4;                                                // 0x00568cb0: andi $v1, $a2, 4
label_0x568cb4:
    if (v1 != 0) goto label_0x568cc8;                           // 0x00568cb4: bnez $v1, 0x568cc8
    /* nop */                                                   // 0x00568cb8: nop 
    v1 = a2 & 1;                                                // 0x00568cbc: andi $v1, $a2, 1
    if (v1 == 0) goto label_0x568ce8;                           // 0x00568cc0: beqz $v1, 0x568ce8
    /* nop */                                                   // 0x00568cc4: nop 
label_0x568cc8:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568cc8: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x00568ccc: lbu $v1, 4($v1)
    if (v1 <= 0) goto label_0x568ce8;                           // 0x00568cd0: blez $v1, 0x568ce8
    /* nop */                                                   // 0x00568cd4: nop 
label_0x568cd8:
    func_00568010();  // 568010                                 // 0x00568cd8: jal 0x568010
    /* nop */                                                   // 0x00568cdc: nop 
    goto label_0x568f3c;                                        // 0x00568ce0: b 0x568f3c
    /* nop */                                                   // 0x00568ce4: nop 
label_0x568ce8:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568ce8: lw $v1, -0x5d90($gp)
    a0 = v1 + 0xe;                                              // 0x00568cec: addiu $a0, $v1, 0xe
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x00568cf0: lh $v1, 0xe($v1)
    at = (v1 < 0x3e9) ? 1 : 0;                                  // 0x00568cf4: slti $at, $v1, 0x3e9
    if (at != 0) goto label_0x568d04;                           // 0x00568cf8: bnez $at, 0x568d04
    /* nop */                                                   // 0x00568cfc: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x00568d00: sh $zero, 0($a0)
label_0x568d04:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568d04: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x00568d08: lh $v1, 0xe($a0)
    v1 = v1 + 1;                                                // 0x00568d0c: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x00568d10: sh $v1, 0xe($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x00568d14: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00568d18: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x568d30;                           // 0x00568d1c: bgez $a0, 0x568d30
    v1 = a0 & 7;                                                // 0x00568d20: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x568d30;                           // 0x00568d24: beqz $v1, 0x568d30
    /* nop */                                                   // 0x00568d28: nop 
    v1 = v1 + -8;                                               // 0x00568d2c: addiu $v1, $v1, -8
label_0x568d30:
    if (v1 == 0) goto label_0x568d60;                           // 0x00568d30: beqz $v1, 0x568d60
    /* nop */                                                   // 0x00568d34: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568d38: lw $v1, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00568d3c: lui $at, 5
    at = v1 + at;                                               // 0x00568d40: addu $at, $v1, $at
    a0 = *(uint16_t*)((at) + -0x75c);                           // 0x00568d44: lhu $a0, -0x75c($at)
    v1 = a0 & 4;                                                // 0x00568d48: andi $v1, $a0, 4
    if (v1 != 0) goto label_0x568d60;                           // 0x00568d4c: bnez $v1, 0x568d60
    /* nop */                                                   // 0x00568d50: nop 
    v1 = a0 & 1;                                                // 0x00568d54: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568d58: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568d5c: nop 
label_0x568d60:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568d60: lw $a0, -0x5d90($gp)
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00568d64: lw $v1, 0x20($a0)
    if (v1 == 0) goto label_0x568d8c;                           // 0x00568d68: beqz $v1, 0x568d8c
    /* nop */                                                   // 0x00568d6c: nop 
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x00568d70: lbu $v1, 4($a0)
    if (v1 <= 0) goto label_0x568d8c;                           // 0x00568d74: blez $v1, 0x568d8c
    /* nop */                                                   // 0x00568d78: nop 
    func_00568010();  // 568010                                 // 0x00568d7c: jal 0x568010
    /* nop */                                                   // 0x00568d80: nop 
    goto label_0x568f3c;                                        // 0x00568d84: b 0x568f3c
    /* nop */                                                   // 0x00568d88: nop 
label_0x568d8c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568d8c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00568d90: lui $at, 7
    at = v1 + at;                                               // 0x00568d94: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x7188);                          // 0x00568d98: lhu $v1, -0x7188($at)
    goto label_0x568df0;                                        // 0x00568d9c: b 0x568df0
    s0 = v1 + -1;                                               // 0x00568da0: addiu $s0, $v1, -1
label_0x568da4:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568da4: lw $v1, -0x5d98($gp)
    a0 = s0 << 2;                                               // 0x00568da8: sll $a0, $s0, 2
    at = 6 << 16;                                               // 0x00568dac: lui $at, 6
    v1 = v1 + a0;                                               // 0x00568db0: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00568db4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568db8: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568dbc: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568dc0: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00568dc4: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568dc8: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568dcc: nop 
    a0 = s0 & 0xffff;                                           // 0x00568dd0: andi $a0, $s0, 0xffff
    func_00567b10();  // 567b10                                 // 0x00568dd4: jal 0x567b10
    a1 = 1;                                                     // 0x00568dd8: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x568dec;                           // 0x00568ddc: beqz $v0, 0x568dec
    /* nop */                                                   // 0x00568de0: nop 
    goto label_0x568f3c;                                        // 0x00568de4: b 0x568f3c
    /* nop */                                                   // 0x00568de8: nop 
label_0x568dec:
    s0 = s0 + -1;                                               // 0x00568dec: addiu $s0, $s0, -1
label_0x568df0:
    if (s0 > 0) goto label_0x568da4;                            // 0x00568df0: bgtz $s0, 0x568da4
    /* nop */                                                   // 0x00568df4: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568df8: lw $v1, -0x5d94($gp)
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x00568dfc: lhu $v1, 0x18($v1)
    v1 = v1 & 1;                                                // 0x00568e00: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x568e7c;                           // 0x00568e04: beqz $v1, 0x568e7c
    /* nop */                                                   // 0x00568e08: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568e0c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00568e10: lui $at, 7
    at = v1 + at;                                               // 0x00568e14: addu $at, $v1, $at
    goto label_0x568e6c;                                        // 0x00568e18: b 0x568e6c
    s0 = *(uint16_t*)((at) + -0x7188);                          // 0x00568e1c: lhu $s0, -0x7188($at)
label_0x568e20:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568e20: lw $v1, -0x5d98($gp)
    a0 = s0 << 2;                                               // 0x00568e24: sll $a0, $s0, 2
    at = 6 << 16;                                               // 0x00568e28: lui $at, 6
    v1 = v1 + a0;                                               // 0x00568e2c: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00568e30: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568e34: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568e38: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568e3c: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00568e40: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568e44: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568e48: nop 
    a0 = s0 & 0xffff;                                           // 0x00568e4c: andi $a0, $s0, 0xffff
    func_00567b10();  // 567b10                                 // 0x00568e50: jal 0x567b10
    a1 = 1;                                                     // 0x00568e54: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x568e68;                           // 0x00568e58: beqz $v0, 0x568e68
    /* nop */                                                   // 0x00568e5c: nop 
    goto label_0x568f3c;                                        // 0x00568e60: b 0x568f3c
    /* nop */                                                   // 0x00568e64: nop 
label_0x568e68:
    s0 = s0 + -1;                                               // 0x00568e68: addiu $s0, $s0, -1
label_0x568e6c:
    if (s0 > 0) goto label_0x568e20;                            // 0x00568e6c: bgtz $s0, 0x568e20
    /* nop */                                                   // 0x00568e70: nop 
    goto label_0x568f3c;                                        // 0x00568e74: b 0x568f3c
    /* nop */                                                   // 0x00568e78: nop 
label_0x568e7c:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568e7c: lw $a0, -0x5d98($gp)
    goto label_0x568eb4;                                        // 0x00568e80: b 0x568eb4
    s0 = 0;                                                     // 0x00568e84: move $s0, $zero
    v1 = s0 << 2;                                               // 0x00568e88: sll $v1, $s0, 2
label_0x568e8c:
    at = 6 << 16;                                               // 0x00568e8c: lui $at, 6
    v1 = a0 + v1;                                               // 0x00568e90: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x00568e94: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568e98: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x568ec0;                           // 0x00568e9c: beqz $v1, 0x568ec0
    /* nop */                                                   // 0x00568ea0: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00568ea4: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568ec0;                           // 0x00568ea8: beqz $v1, 0x568ec0
    /* nop */                                                   // 0x00568eac: nop 
    s0 = s0 + 1;                                                // 0x00568eb0: addiu $s0, $s0, 1
label_0x568eb4:
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x00568eb4: slti $v1, $s0, 0x1f4
    if (v1 != 0) goto label_0x568e8c;                           // 0x00568eb8: bnez $v1, 0x568e8c
    v1 = s0 << 2;                                               // 0x00568ebc: sll $v1, $s0, 2
label_0x568ec0:
    goto label_0x568f14;                                        // 0x00568ec0: b 0x568f14
    s0 = s0 + -1;                                               // 0x00568ec4: addiu $s0, $s0, -1
label_0x568ec8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568ec8: lw $v1, -0x5d98($gp)
    a0 = s0 << 2;                                               // 0x00568ecc: sll $a0, $s0, 2
    at = 6 << 16;                                               // 0x00568ed0: lui $at, 6
    v1 = v1 + a0;                                               // 0x00568ed4: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00568ed8: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568edc: lw $v1, -0x40($at)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568ee0: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568ee4: nop 
    v1 = *(uint8_t*)(v1);                                       // 0x00568ee8: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x568f3c;                           // 0x00568eec: beqz $v1, 0x568f3c
    /* nop */                                                   // 0x00568ef0: nop 
    a0 = s0 & 0xffff;                                           // 0x00568ef4: andi $a0, $s0, 0xffff
    func_00567b10();  // 567b10                                 // 0x00568ef8: jal 0x567b10
    a1 = 1;                                                     // 0x00568efc: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x568f10;                           // 0x00568f00: beqz $v0, 0x568f10
    /* nop */                                                   // 0x00568f04: nop 
    goto label_0x568f3c;                                        // 0x00568f08: b 0x568f3c
    /* nop */                                                   // 0x00568f0c: nop 
label_0x568f10:
    s0 = s0 + -1;                                               // 0x00568f10: addiu $s0, $s0, -1
label_0x568f14:
    if (s0 > 0) goto label_0x568ec8;                            // 0x00568f14: bgtz $s0, 0x568ec8
    /* nop */                                                   // 0x00568f18: nop 
    goto label_0x568f3c;                                        // 0x00568f1c: b 0x568f3c
    /* nop */                                                   // 0x00568f20: nop 
    at = 7 << 16;                                               // 0x00568f24: lui $at, 7
label_0x568f28:
    v1 = 1;                                                     // 0x00568f28: addiu $v1, $zero, 1
    at = a1 + at;                                               // 0x00568f2c: addu $at, $a1, $at
    *(uint8_t*)((at) + -0x7183) = v1;                           // 0x00568f30: sb $v1, -0x7183($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568f34: lw $v1, -0x5d90($gp)
    *(uint16_t*)((v1) + 0xe) = 0;                               // 0x00568f38: sh $zero, 0xe($v1)
label_0x568f3c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00568f3c: ld $ra, 0x30($sp)
label_0x568f40:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00568f40: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00568f44: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00568f48: lq $s0, 0x10($sp)
    return;                                                     // 0x00568f4c: jr $ra
    sp = sp + 0x50;                                             // 0x00568f50: addiu $sp, $sp, 0x50
}