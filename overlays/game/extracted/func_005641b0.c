void func_005641b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005641b0: addiu $sp, $sp, -0x70
    v1 = a3 << 3;                                               // 0x005641b4: sll $v1, $a3, 3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005641b8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005641bc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005641c0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005641c4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005641c8: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005641cc: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005641d0: sq $s2, 0x20($sp)
    a1 = a2 & 0xffff;                                           // 0x005641d4: andi $a1, $a2, 0xffff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005641d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005641dc: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0x1f4);                             // 0x005641e0: lw $a2, 0x1f4($a0)
    s0 = 0;                                                     // 0x005641e4: move $s0, $zero
    s3 = *(int32_t*)((a2) + 0x1c);                              // 0x005641e8: lw $s3, 0x1c($a2)
    a0 = a1 << 2;                                               // 0x005641ec: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x005641f0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005641f4: sll $a0, $a0, 2
    a0 = s3 + a0;                                               // 0x005641f8: addu $a0, $s3, $a0
    a0 = *(int32_t*)(a0);                                       // 0x005641fc: lw $a0, 0($a0)
    s2 = s3 + a0;                                               // 0x00564200: addu $s2, $s3, $a0
    s2 = s2 + v1;                                               // 0x00564204: addu $s2, $s2, $v1
    v1 = *(int32_t*)(s2);                                       // 0x00564208: lw $v1, 0($s2)
    goto label_0x5644f8;                                        // 0x0056420c: b 0x5644f8
    s1 = s3 + v1;                                               // 0x00564210: addu $s1, $s3, $v1
label_0x564214:
    v1 = *(int16_t*)((s1) + 6);                                 // 0x00564214: lh $v1, 6($s1)
    a0 = *(int32_t*)(s1);                                       // 0x00564218: lw $a0, 0($s1)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x0056421c: sltiu $at, $v1, 9
    if (at == 0) goto label_0x5644f0;                           // 0x00564220: beqz $at, 0x5644f0
    a0 = s3 + a0;                                               // 0x00564224: addu $a0, $s3, $a0
    a1 = 0x75 << 16;                                            // 0x00564228: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x0056422c: sll $v1, $v1, 2
    a1 = 0x00751480;  // a1 + 0x1480                            // 0x00564230: addiu $a1, $a1, 0x1480
    v1 = v1 + a1;                                               // 0x00564234: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00564238: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0056423c: jr $v1
    /* nop */                                                   // 0x00564240: nop 
label_0x564244:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x00564244: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x00564248: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x0056424c: lh $a1, 0x10($s5)
    v1 = 0x4180 << 16;                                          // 0x00564250: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564254: mtc1 $v1, $f1
    /* nop */                                                   // 0x00564258: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0056425c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00564260: nop 
    /* nop */                                                   // 0x00564264: nop 
    goto label_0x5644f0;                                        // 0x00564268: b 0x5644f0
    *(float*)((s4) + 0xc) = FPU_F0;  // Store float             // 0x0056426c: swc1 $f0, 0xc($s4)
label_0x564270:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x00564270: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x00564274: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x00564278: lh $a1, 0x10($s5)
    v1 = 0x4180 << 16;                                          // 0x0056427c: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564280: mtc1 $v1, $f1
    /* nop */                                                   // 0x00564284: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00564288: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0056428c: nop 
    /* nop */                                                   // 0x00564290: nop 
    goto label_0x5644f0;                                        // 0x00564294: b 0x5644f0
    *(float*)((s4) + 0x10) = FPU_F0;  // Store float            // 0x00564298: swc1 $f0, 0x10($s4)
label_0x56429c:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x0056429c: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x005642a0: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x005642a4: lh $a1, 0x10($s5)
    v1 = 0x4180 << 16;                                          // 0x005642a8: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005642ac: mtc1 $v1, $f1
    /* nop */                                                   // 0x005642b0: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005642b4: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005642b8: nop 
    /* nop */                                                   // 0x005642bc: nop 
    goto label_0x5644f0;                                        // 0x005642c0: b 0x5644f0
    *(float*)((s4) + 0x14) = FPU_F0;  // Store float            // 0x005642c4: swc1 $f0, 0x14($s4)
label_0x5642c8:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x005642c8: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x005642cc: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x005642d0: lh $a1, 0x10($s5)
    a0 = 0x3cb4 << 16;                                          // 0x005642d4: lui $a0, 0x3cb4
    v1 = 0x4780 << 16;                                          // 0x005642d8: lui $v1, 0x4780
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x005642dc: mtc1 $a0, $f2
    a1 = 0x43b4 << 16;                                          // 0x005642e0: lui $a1, 0x43b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005642e4: mtc1 $v1, $f1
    /* nop */                                                   // 0x005642e8: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005642ec: mul.s $f0, $f2, $f0
    a0 = 0x3f00 << 16;                                          // 0x005642f0: lui $a0, 0x3f00
    v1 = 0x4f00 << 16;                                          // 0x005642f4: lui $v1, 0x4f00
    FPU_F2 = FPU_F1 * FPU_F0;                                   // 0x005642f8: mul.s $f2, $f1, $f0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x005642fc: mtc1 $a1, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00564300: mtc1 $a0, $f0
    /* nop */                                                   // 0x00564304: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00564308: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x0056430c: add.s $f1, $f0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00564310: mtc1 $v1, $f0
    /* nop */                                                   // 0x00564314: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00564318: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x564334;                          // 0x0056431c: bc1t 0x564334
    /* nop */                                                   // 0x00564320: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00564324: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00564328: mfc1 $a0, $f1
    goto label_0x564350;                                        // 0x0056432c: b 0x564350
    *(uint16_t*)((s4) + 0x18) = a0;                             // 0x00564330: sh $a0, 0x18($s4)
label_0x564334:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00564334: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00564338: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0056433c: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00564340: mfc1 $a0, $f1
    /* nop */                                                   // 0x00564344: nop 
    a0 = a0 | v1;                                               // 0x00564348: or $a0, $a0, $v1
    *(uint16_t*)((s4) + 0x18) = a0;                             // 0x0056434c: sh $a0, 0x18($s4)
label_0x564350:
    goto label_0x5644f4;                                        // 0x00564350: b 0x5644f4
    s0 = s0 + 1;                                                // 0x00564354: addiu $s0, $s0, 1
label_0x564358:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x00564358: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x0056435c: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x00564360: lh $a1, 0x10($s5)
    a0 = 0x3cb4 << 16;                                          // 0x00564364: lui $a0, 0x3cb4
    v1 = 0x4780 << 16;                                          // 0x00564368: lui $v1, 0x4780
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056436c: mtc1 $a0, $f2
    a1 = 0x43b4 << 16;                                          // 0x00564370: lui $a1, 0x43b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564374: mtc1 $v1, $f1
    /* nop */                                                   // 0x00564378: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0056437c: mul.s $f0, $f2, $f0
    a0 = 0x3f00 << 16;                                          // 0x00564380: lui $a0, 0x3f00
    v1 = 0x4f00 << 16;                                          // 0x00564384: lui $v1, 0x4f00
    FPU_F2 = FPU_F1 * FPU_F0;                                   // 0x00564388: mul.s $f2, $f1, $f0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0056438c: mtc1 $a1, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00564390: mtc1 $a0, $f0
    /* nop */                                                   // 0x00564394: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00564398: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x0056439c: add.s $f1, $f0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005643a0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005643a4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005643a8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5643c4;                          // 0x005643ac: bc1t 0x5643c4
    /* nop */                                                   // 0x005643b0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005643b4: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005643b8: mfc1 $a0, $f1
    goto label_0x5643e0;                                        // 0x005643bc: b 0x5643e0
    *(uint16_t*)((s4) + 0x1a) = a0;                             // 0x005643c0: sh $a0, 0x1a($s4)
label_0x5643c4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005643c4: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005643c8: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005643cc: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005643d0: mfc1 $a0, $f1
    /* nop */                                                   // 0x005643d4: nop 
    a0 = a0 | v1;                                               // 0x005643d8: or $a0, $a0, $v1
    *(uint16_t*)((s4) + 0x1a) = a0;                             // 0x005643dc: sh $a0, 0x1a($s4)
label_0x5643e0:
    goto label_0x5644f0;                                        // 0x005643e0: b 0x5644f0
    /* nop */                                                   // 0x005643e4: nop 
label_0x5643e8:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x005643e8: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x005643ec: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x005643f0: lh $a1, 0x10($s5)
    a0 = 0x3cb4 << 16;                                          // 0x005643f4: lui $a0, 0x3cb4
    v1 = 0x4780 << 16;                                          // 0x005643f8: lui $v1, 0x4780
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x005643fc: mtc1 $a0, $f2
    a1 = 0x43b4 << 16;                                          // 0x00564400: lui $a1, 0x43b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564404: mtc1 $v1, $f1
    /* nop */                                                   // 0x00564408: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0056440c: mul.s $f0, $f2, $f0
    a0 = 0x3f00 << 16;                                          // 0x00564410: lui $a0, 0x3f00
    v1 = 0x4f00 << 16;                                          // 0x00564414: lui $v1, 0x4f00
    FPU_F2 = FPU_F1 * FPU_F0;                                   // 0x00564418: mul.s $f2, $f1, $f0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0056441c: mtc1 $a1, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00564420: mtc1 $a0, $f0
    /* nop */                                                   // 0x00564424: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00564428: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x0056442c: add.s $f1, $f0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00564430: mtc1 $v1, $f0
    /* nop */                                                   // 0x00564434: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00564438: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x564454;                          // 0x0056443c: bc1t 0x564454
    /* nop */                                                   // 0x00564440: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00564444: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00564448: mfc1 $a0, $f1
    goto label_0x564470;                                        // 0x0056444c: b 0x564470
    *(uint16_t*)((s4) + 0x1c) = a0;                             // 0x00564450: sh $a0, 0x1c($s4)
label_0x564454:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00564454: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00564458: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0056445c: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00564460: mfc1 $a0, $f1
    /* nop */                                                   // 0x00564464: nop 
    a0 = a0 | v1;                                               // 0x00564468: or $a0, $a0, $v1
    *(uint16_t*)((s4) + 0x1c) = a0;                             // 0x0056446c: sh $a0, 0x1c($s4)
label_0x564470:
    goto label_0x5644f0;                                        // 0x00564470: b 0x5644f0
    /* nop */                                                   // 0x00564474: nop 
label_0x564478:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x00564478: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x0056447c: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x00564480: lh $a1, 0x10($s5)
    v1 = 0x4180 << 16;                                          // 0x00564484: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564488: mtc1 $v1, $f1
    /* nop */                                                   // 0x0056448c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00564490: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00564494: nop 
    /* nop */                                                   // 0x00564498: nop 
    goto label_0x5644f0;                                        // 0x0056449c: b 0x5644f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x005644a0: swc1 $f0, 0($s4)
label_0x5644a4:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x005644a4: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x005644a8: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x005644ac: lh $a1, 0x10($s5)
    v1 = 0x4180 << 16;                                          // 0x005644b0: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005644b4: mtc1 $v1, $f1
    /* nop */                                                   // 0x005644b8: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005644bc: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005644c0: nop 
    /* nop */                                                   // 0x005644c4: nop 
    goto label_0x5644f0;                                        // 0x005644c8: b 0x5644f0
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x005644cc: swc1 $f0, 4($s4)
label_0x5644d0:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x005644d0: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x005644d4: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x005644d8: lh $a1, 0x10($s5)
    v1 = 0x4180 << 16;                                          // 0x005644dc: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005644e0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005644e4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005644e8: div.s $f0, $f0, $f1
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x005644ec: swc1 $f0, 8($s4)
label_0x5644f0:
    s0 = s0 + 1;                                                // 0x005644f0: addiu $s0, $s0, 1
label_0x5644f4:
    s1 = s1 + 8;                                                // 0x005644f4: addiu $s1, $s1, 8
label_0x5644f8:
    v1 = *(uint8_t*)((s2) + 7);                                 // 0x005644f8: lbu $v1, 7($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005644fc: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x564214;                           // 0x00564500: bnez $v1, 0x564214
    /* nop */                                                   // 0x00564504: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00564508: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0056450c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00564510: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00564514: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00564518: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056451c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00564520: lq $s0, 0($sp)
    return;                                                     // 0x00564524: jr $ra
    sp = sp + 0x70;                                             // 0x00564528: addiu $sp, $sp, 0x70
}