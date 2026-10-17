void func_005755b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005755b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005755b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005755b8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005755bc: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005755c0: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x212);                            // 0x005755c4: lhu $v1, 0x212($a0)
    a0 = 0x39e;                                                 // 0x005755c8: addiu $a0, $zero, 0x39e
    if (v1 == a0) goto label_0x576448;                          // 0x005755cc: beq $v1, $a0, 0x576448
    FPU_F20 = FPU_F12;                                          // 0x005755d0: mov.s $f20, $f12
    a0 = 0x395;                                                 // 0x005755d4: addiu $a0, $zero, 0x395
    if (v1 == a0) goto label_0x576434;                          // 0x005755d8: beq $v1, $a0, 0x576434
    a1 = s0;                                                    // 0x005755dc: move $a1, $s0
    a0 = 0x394;                                                 // 0x005755e0: addiu $a0, $zero, 0x394
    if (v1 == a0) goto label_0x576420;                          // 0x005755e4: beq $v1, $a0, 0x576420
    a1 = s0;                                                    // 0x005755e8: move $a1, $s0
    a0 = 0x35f;                                                 // 0x005755ec: addiu $a0, $zero, 0x35f
    if (v1 == a0) goto label_0x576408;                          // 0x005755f0: beq $v1, $a0, 0x576408
    a1 = s0;                                                    // 0x005755f4: move $a1, $s0
    a0 = 0x35b;                                                 // 0x005755f8: addiu $a0, $zero, 0x35b
    if (v1 == a0) goto label_0x5763f0;                          // 0x005755fc: beq $v1, $a0, 0x5763f0
    a1 = s0;                                                    // 0x00575600: move $a1, $s0
    a0 = 0x358;                                                 // 0x00575604: addiu $a0, $zero, 0x358
    if (v1 == a0) goto label_0x5763d8;                          // 0x00575608: beq $v1, $a0, 0x5763d8
    a1 = s0;                                                    // 0x0057560c: move $a1, $s0
    a0 = 0x357;                                                 // 0x00575610: addiu $a0, $zero, 0x357
    if (v1 == a0) goto label_0x5763c0;                          // 0x00575614: beq $v1, $a0, 0x5763c0
    a1 = s0;                                                    // 0x00575618: move $a1, $s0
    a0 = 0x355;                                                 // 0x0057561c: addiu $a0, $zero, 0x355
    if (v1 == a0) goto label_0x5763a8;                          // 0x00575620: beq $v1, $a0, 0x5763a8
    a1 = s0;                                                    // 0x00575624: move $a1, $s0
    a0 = 0x352;                                                 // 0x00575628: addiu $a0, $zero, 0x352
    if (v1 == a0) goto label_0x576394;                          // 0x0057562c: beq $v1, $a0, 0x576394
    a1 = s0;                                                    // 0x00575630: move $a1, $s0
    a0 = 0x319;                                                 // 0x00575634: addiu $a0, $zero, 0x319
    if (v1 == a0) goto label_0x576364;                          // 0x00575638: beq $v1, $a0, 0x576364
    a0 = 0x3c;                                                  // 0x0057563c: addiu $a0, $zero, 0x3c
    a0 = 0x318;                                                 // 0x00575640: addiu $a0, $zero, 0x318
    if (v1 == a0) goto label_0x57631c;                          // 0x00575644: beq $v1, $a0, 0x57631c
    a0 = 0x48;                                                  // 0x00575648: addiu $a0, $zero, 0x48
    a0 = 0x2ff;                                                 // 0x0057564c: addiu $a0, $zero, 0x2ff
    if (v1 == a0) goto label_0x576304;                          // 0x00575650: beq $v1, $a0, 0x576304
    a1 = s0;                                                    // 0x00575654: move $a1, $s0
    a0 = 0x2fe;                                                 // 0x00575658: addiu $a0, $zero, 0x2fe
    if (v1 == a0) goto label_0x5762d4;                          // 0x0057565c: beq $v1, $a0, 0x5762d4
    a0 = 0x36;                                                  // 0x00575660: addiu $a0, $zero, 0x36
    a0 = 0x2f8;                                                 // 0x00575664: addiu $a0, $zero, 0x2f8
    if (v1 == a0) goto label_0x57628c;                          // 0x00575668: beq $v1, $a0, 0x57628c
    a0 = 0xe;                                                   // 0x0057566c: addiu $a0, $zero, 0xe
    a0 = 0x2fa;                                                 // 0x00575670: addiu $a0, $zero, 0x2fa
    if (v1 == a0) goto label_0x576274;                          // 0x00575674: beq $v1, $a0, 0x576274
    a1 = s0;                                                    // 0x00575678: move $a1, $s0
    a0 = 0x2f9;                                                 // 0x0057567c: addiu $a0, $zero, 0x2f9
    if (v1 == a0) goto label_0x57625c;                          // 0x00575680: beq $v1, $a0, 0x57625c
    a1 = s0;                                                    // 0x00575684: move $a1, $s0
    a0 = 0x2f7;                                                 // 0x00575688: addiu $a0, $zero, 0x2f7
    if (v1 == a0) goto label_0x576244;                          // 0x0057568c: beq $v1, $a0, 0x576244
    a1 = s0;                                                    // 0x00575690: move $a1, $s0
    a0 = 0x2f6;                                                 // 0x00575694: addiu $a0, $zero, 0x2f6
    if (v1 == a0) goto label_0x57622c;                          // 0x00575698: beq $v1, $a0, 0x57622c
    a1 = s0;                                                    // 0x0057569c: move $a1, $s0
    a0 = 0x2f5;                                                 // 0x005756a0: addiu $a0, $zero, 0x2f5
    if (v1 == a0) goto label_0x5761fc;                          // 0x005756a4: beq $v1, $a0, 0x5761fc
    a0 = 0x4e;                                                  // 0x005756a8: addiu $a0, $zero, 0x4e
    a0 = 0x2f3;                                                 // 0x005756ac: addiu $a0, $zero, 0x2f3
    if (v1 == a0) goto label_0x5761e4;                          // 0x005756b0: beq $v1, $a0, 0x5761e4
    a1 = s0;                                                    // 0x005756b4: move $a1, $s0
    a0 = 0x2f2;                                                 // 0x005756b8: addiu $a0, $zero, 0x2f2
    if (v1 == a0) goto label_0x5761cc;                          // 0x005756bc: beq $v1, $a0, 0x5761cc
    a1 = s0;                                                    // 0x005756c0: move $a1, $s0
    a0 = 0x2f1;                                                 // 0x005756c4: addiu $a0, $zero, 0x2f1
    if (v1 == a0) goto label_0x5761b4;                          // 0x005756c8: beq $v1, $a0, 0x5761b4
    a1 = s0;                                                    // 0x005756cc: move $a1, $s0
    a0 = 0x2f0;                                                 // 0x005756d0: addiu $a0, $zero, 0x2f0
    if (v1 == a0) goto label_0x57619c;                          // 0x005756d4: beq $v1, $a0, 0x57619c
    a1 = s0;                                                    // 0x005756d8: move $a1, $s0
    a0 = 0x2ef;                                                 // 0x005756dc: addiu $a0, $zero, 0x2ef
    if (v1 == a0) goto label_0x576184;                          // 0x005756e0: beq $v1, $a0, 0x576184
    a1 = s0;                                                    // 0x005756e4: move $a1, $s0
    a0 = 0x2ee;                                                 // 0x005756e8: addiu $a0, $zero, 0x2ee
    if (v1 == a0) goto label_0x57613c;                          // 0x005756ec: beq $v1, $a0, 0x57613c
    a0 = 0;                                                     // 0x005756f0: move $a0, $zero
    a0 = 0x2ed;                                                 // 0x005756f4: addiu $a0, $zero, 0x2ed
    if (v1 == a0) goto label_0x57610c;                          // 0x005756f8: beq $v1, $a0, 0x57610c
    a0 = 0x46;                                                  // 0x005756fc: addiu $a0, $zero, 0x46
    a0 = 0x2ec;                                                 // 0x00575700: addiu $a0, $zero, 0x2ec
    if (v1 == a0) goto label_0x5760dc;                          // 0x00575704: beq $v1, $a0, 0x5760dc
    a0 = 0x56;                                                  // 0x00575708: addiu $a0, $zero, 0x56
    a0 = 0x2eb;                                                 // 0x0057570c: addiu $a0, $zero, 0x2eb
    if (v1 == a0) goto label_0x5760ac;                          // 0x00575710: beq $v1, $a0, 0x5760ac
    a0 = 0x46;                                                  // 0x00575714: addiu $a0, $zero, 0x46
    a0 = 0x2ea;                                                 // 0x00575718: addiu $a0, $zero, 0x2ea
    if (v1 == a0) goto label_0x57607c;                          // 0x0057571c: beq $v1, $a0, 0x57607c
    a0 = 0x3e;                                                  // 0x00575720: addiu $a0, $zero, 0x3e
    a0 = 0x2e9;                                                 // 0x00575724: addiu $a0, $zero, 0x2e9
    if (v1 == a0) goto label_0x57604c;                          // 0x00575728: beq $v1, $a0, 0x57604c
    a0 = 0xda;                                                  // 0x0057572c: addiu $a0, $zero, 0xda
    a0 = 0x2e8;                                                 // 0x00575730: addiu $a0, $zero, 0x2e8
    if (v1 == a0) goto label_0x576034;                          // 0x00575734: beq $v1, $a0, 0x576034
    a1 = s0;                                                    // 0x00575738: move $a1, $s0
    a0 = 0x2e7;                                                 // 0x0057573c: addiu $a0, $zero, 0x2e7
    if (v1 == a0) goto label_0x576004;                          // 0x00575740: beq $v1, $a0, 0x576004
    a0 = 0x1c;                                                  // 0x00575744: addiu $a0, $zero, 0x1c
    a0 = 0x2e6;                                                 // 0x00575748: addiu $a0, $zero, 0x2e6
    if (v1 == a0) goto label_0x575fbc;                          // 0x0057574c: beq $v1, $a0, 0x575fbc
    a0 = 0x16;                                                  // 0x00575750: addiu $a0, $zero, 0x16
    a0 = 0x34b;                                                 // 0x00575754: addiu $a0, $zero, 0x34b
    if (v1 == a0) goto label_0x575fa4;                          // 0x00575758: beq $v1, $a0, 0x575fa4
    a1 = s0;                                                    // 0x0057575c: move $a1, $s0
    a0 = 0x1f4;                                                 // 0x00575760: addiu $a0, $zero, 0x1f4
    if (v1 == a0) goto label_0x575f5c;                          // 0x00575764: beq $v1, $a0, 0x575f5c
    a0 = 2;                                                     // 0x00575768: addiu $a0, $zero, 2
    a0 = 0x1be;                                                 // 0x0057576c: addiu $a0, $zero, 0x1be
    if (v1 == a0) goto label_0x575f2c;                          // 0x00575770: beq $v1, $a0, 0x575f2c
    a0 = 0x10;                                                  // 0x00575774: addiu $a0, $zero, 0x10
    a0 = 0x1bd;                                                 // 0x00575778: addiu $a0, $zero, 0x1bd
    if (v1 == a0) goto label_0x575efc;                          // 0x0057577c: beq $v1, $a0, 0x575efc
    a0 = 0x20;                                                  // 0x00575780: addiu $a0, $zero, 0x20
    a0 = 0x1b8;                                                 // 0x00575784: addiu $a0, $zero, 0x1b8
    if (v1 == a0) goto label_0x575ecc;                          // 0x00575788: beq $v1, $a0, 0x575ecc
    a0 = 0xc;                                                   // 0x0057578c: addiu $a0, $zero, 0xc
    a0 = 0x1b5;                                                 // 0x00575790: addiu $a0, $zero, 0x1b5
    if (v1 == a0) goto label_0x575e9c;                          // 0x00575794: beq $v1, $a0, 0x575e9c
    a0 = 8;                                                     // 0x00575798: addiu $a0, $zero, 8
    a0 = 0x18d;                                                 // 0x0057579c: addiu $a0, $zero, 0x18d
    if (v1 == a0) goto label_0x575e80;                          // 0x005757a0: beq $v1, $a0, 0x575e80
    a1 = s0;                                                    // 0x005757a4: move $a1, $s0
    a0 = 0x186;                                                 // 0x005757a8: addiu $a0, $zero, 0x186
    if (v1 == a0) goto label_0x575e50;                          // 0x005757ac: beq $v1, $a0, 0x575e50
    a0 = 0x18;                                                  // 0x005757b0: addiu $a0, $zero, 0x18
    a0 = 0x185;                                                 // 0x005757b4: addiu $a0, $zero, 0x185
    if (v1 == a0) goto label_0x575e20;                          // 0x005757b8: beq $v1, $a0, 0x575e20
    a0 = 0x10;                                                  // 0x005757bc: addiu $a0, $zero, 0x10
    a0 = 0x16e;                                                 // 0x005757c0: addiu $a0, $zero, 0x16e
    if (v1 == a0) goto label_0x575df0;                          // 0x005757c4: beq $v1, $a0, 0x575df0
    a0 = 0x22;                                                  // 0x005757c8: addiu $a0, $zero, 0x22
    a0 = 0x16d;                                                 // 0x005757cc: addiu $a0, $zero, 0x16d
    if (v1 == a0) goto label_0x575dc0;                          // 0x005757d0: beq $v1, $a0, 0x575dc0
    a0 = 0x23;                                                  // 0x005757d4: addiu $a0, $zero, 0x23
    a0 = 0x169;                                                 // 0x005757d8: addiu $a0, $zero, 0x169
    if (v1 == a0) goto label_0x575d60;                          // 0x005757dc: beq $v1, $a0, 0x575d60
    a0 = 0x16;                                                  // 0x005757e0: addiu $a0, $zero, 0x16
    a0 = 0x164;                                                 // 0x005757e4: addiu $a0, $zero, 0x164
    if (v1 == a0) goto label_0x575d18;                          // 0x005757e8: beq $v1, $a0, 0x575d18
    a0 = 8;                                                     // 0x005757ec: addiu $a0, $zero, 8
    a0 = 0x162;                                                 // 0x005757f0: addiu $a0, $zero, 0x162
    if (v1 == a0) goto label_0x575d00;                          // 0x005757f4: beq $v1, $a0, 0x575d00
    a1 = s0;                                                    // 0x005757f8: move $a1, $s0
    a0 = 0x161;                                                 // 0x005757fc: addiu $a0, $zero, 0x161
    if (v1 == a0) goto label_0x575cb8;                          // 0x00575800: beq $v1, $a0, 0x575cb8
    a0 = 0x18;                                                  // 0x00575804: addiu $a0, $zero, 0x18
    a0 = 0x160;                                                 // 0x00575808: addiu $a0, $zero, 0x160
    if (v1 == a0) goto label_0x575c88;                          // 0x0057580c: beq $v1, $a0, 0x575c88
    a0 = 0x16;                                                  // 0x00575810: addiu $a0, $zero, 0x16
    a0 = 0xf6;                                                  // 0x00575814: addiu $a0, $zero, 0xf6
    if (v1 == a0) goto label_0x575bc8;                          // 0x00575818: beq $v1, $a0, 0x575bc8
    a0 = 0x24;                                                  // 0x0057581c: addiu $a0, $zero, 0x24
    a0 = 0xf5;                                                  // 0x00575820: addiu $a0, $zero, 0xf5
    if (v1 == a0) goto label_0x575b98;                          // 0x00575824: beq $v1, $a0, 0x575b98
    a0 = 0x22;                                                  // 0x00575828: addiu $a0, $zero, 0x22
    a0 = 0xd9;                                                  // 0x0057582c: addiu $a0, $zero, 0xd9
    if (v1 == a0) goto label_0x575b80;                          // 0x00575830: beq $v1, $a0, 0x575b80
    a1 = s0;                                                    // 0x00575834: move $a1, $s0
    a0 = 0xd8;                                                  // 0x00575838: addiu $a0, $zero, 0xd8
    if (v1 == a0) goto label_0x575b68;                          // 0x0057583c: beq $v1, $a0, 0x575b68
    a1 = s0;                                                    // 0x00575840: move $a1, $s0
    a0 = 0xf3;                                                  // 0x00575844: addiu $a0, $zero, 0xf3
    if (v1 == a0) goto label_0x575b38;                          // 0x00575848: beq $v1, $a0, 0x575b38
    a0 = 0;                                                     // 0x0057584c: move $a0, $zero
    a0 = 0xf2;                                                  // 0x00575850: addiu $a0, $zero, 0xf2
    if (v1 == a0) goto label_0x575b1c;                          // 0x00575854: beq $v1, $a0, 0x575b1c
    a1 = s0;                                                    // 0x00575858: move $a1, $s0
    a0 = 0xbe;                                                  // 0x0057585c: addiu $a0, $zero, 0xbe
    if (v1 == a0) goto label_0x575abc;                          // 0x00575860: beq $v1, $a0, 0x575abc
    a0 = 0x37;                                                  // 0x00575864: addiu $a0, $zero, 0x37
    a0 = 0xbd;                                                  // 0x00575868: addiu $a0, $zero, 0xbd
    if (v1 == a0) goto label_0x575a5c;                          // 0x0057586c: beq $v1, $a0, 0x575a5c
    a0 = 6;                                                     // 0x00575870: addiu $a0, $zero, 6
    a0 = 0xbc;                                                  // 0x00575874: addiu $a0, $zero, 0xbc
    if (v1 == a0) goto label_0x575a44;                          // 0x00575878: beq $v1, $a0, 0x575a44
    a1 = s0;                                                    // 0x0057587c: move $a1, $s0
    a0 = 0xb9;                                                  // 0x00575880: addiu $a0, $zero, 0xb9
    if (v1 == a0) goto label_0x575a14;                          // 0x00575884: beq $v1, $a0, 0x575a14
    a0 = 0xa;                                                   // 0x00575888: addiu $a0, $zero, 0xa
    a0 = 0xae;                                                  // 0x0057588c: addiu $a0, $zero, 0xae
    if (v1 == a0) goto label_0x5759b4;                          // 0x00575890: beq $v1, $a0, 0x5759b4
    a0 = 0xc;                                                   // 0x00575894: addiu $a0, $zero, 0xc
    a0 = 0xad;                                                  // 0x00575898: addiu $a0, $zero, 0xad
    if (v1 == a0) goto label_0x575954;                          // 0x0057589c: beq $v1, $a0, 0x575954
    a0 = 0x27;                                                  // 0x005758a0: addiu $a0, $zero, 0x27
    a0 = 0xac;                                                  // 0x005758a4: addiu $a0, $zero, 0xac
    if (v1 == a0) goto label_0x575924;                          // 0x005758a8: beq $v1, $a0, 0x575924
    a0 = 0x1d;                                                  // 0x005758ac: addiu $a0, $zero, 0x1d
    a0 = 0xa9;                                                  // 0x005758b0: addiu $a0, $zero, 0xa9
    if (v1 == a0) goto label_0x5758c4;                          // 0x005758b4: beq $v1, $a0, 0x5758c4
    a0 = 8;                                                     // 0x005758b8: addiu $a0, $zero, 8
    goto label_0x576460;                                        // 0x005758bc: b 0x576460
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005758c0: ld $ra, 0x20($sp)
label_0x5758c4:
    a1 = s0;                                                    // 0x005758c4: move $a1, $s0
    a2 = 0;                                                     // 0x005758c8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005758cc: jal 0x56ab70
    a3 = 0;                                                     // 0x005758d0: move $a3, $zero
    a0 = 0x18;                                                  // 0x005758d4: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005758d8: move $a1, $s0
    a2 = 0;                                                     // 0x005758dc: move $a2, $zero
    a3 = 0;                                                     // 0x005758e0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005758e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005758e8: mov.s $f12, $f20
    a0 = 0x62;                                                  // 0x005758ec: addiu $a0, $zero, 0x62
    a1 = s0;                                                    // 0x005758f0: move $a1, $s0
    a2 = 0;                                                     // 0x005758f4: move $a2, $zero
    a3 = 0;                                                     // 0x005758f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005758fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575900: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575904: move $a1, $s0
    a0 = 0x7e;                                                  // 0x00575908: addiu $a0, $zero, 0x7e
    FPU_F12 = FPU_F20;                                          // 0x0057590c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575910: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575914: jal 0x56ab70
    a3 = 0;                                                     // 0x00575918: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057591c: b 0x57645c
    /* nop */                                                   // 0x00575920: nop 
label_0x575924:
    a1 = s0;                                                    // 0x00575924: move $a1, $s0
    a2 = 0;                                                     // 0x00575928: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057592c: jal 0x56ab70
    a3 = 0;                                                     // 0x00575930: move $a3, $zero
    a1 = s0;                                                    // 0x00575934: move $a1, $s0
    a0 = 0x32;                                                  // 0x00575938: addiu $a0, $zero, 0x32
    FPU_F12 = FPU_F20;                                          // 0x0057593c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575940: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575944: jal 0x56ab70
    a3 = 0;                                                     // 0x00575948: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057594c: b 0x57645c
    /* nop */                                                   // 0x00575950: nop 
label_0x575954:
    a1 = s0;                                                    // 0x00575954: move $a1, $s0
    a2 = 0;                                                     // 0x00575958: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057595c: jal 0x56ab70
    a3 = 0;                                                     // 0x00575960: move $a3, $zero
    a0 = 0x48;                                                  // 0x00575964: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x00575968: move $a1, $s0
    a2 = 0;                                                     // 0x0057596c: move $a2, $zero
    a3 = 0;                                                     // 0x00575970: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575974: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575978: mov.s $f12, $f20
    a0 = 0x71;                                                  // 0x0057597c: addiu $a0, $zero, 0x71
    a1 = s0;                                                    // 0x00575980: move $a1, $s0
    a2 = 0;                                                     // 0x00575984: move $a2, $zero
    a3 = 0;                                                     // 0x00575988: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057598c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575990: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575994: move $a1, $s0
    a0 = 0x96;                                                  // 0x00575998: addiu $a0, $zero, 0x96
    FPU_F12 = FPU_F20;                                          // 0x0057599c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005759a0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005759a4: jal 0x56ab70
    a3 = 0;                                                     // 0x005759a8: move $a3, $zero
    goto label_0x57645c;                                        // 0x005759ac: b 0x57645c
    /* nop */                                                   // 0x005759b0: nop 
label_0x5759b4:
    a1 = s0;                                                    // 0x005759b4: move $a1, $s0
    a2 = 0;                                                     // 0x005759b8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005759bc: jal 0x56ab70
    a3 = 0;                                                     // 0x005759c0: move $a3, $zero
    a0 = 0x46;                                                  // 0x005759c4: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x005759c8: move $a1, $s0
    a2 = 0;                                                     // 0x005759cc: move $a2, $zero
    a3 = 0;                                                     // 0x005759d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005759d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005759d8: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x005759dc: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x005759e0: move $a1, $s0
    a2 = 0;                                                     // 0x005759e4: move $a2, $zero
    a3 = 0;                                                     // 0x005759e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005759ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005759f0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005759f4: move $a1, $s0
    a0 = 0x8d;                                                  // 0x005759f8: addiu $a0, $zero, 0x8d
    FPU_F12 = FPU_F20;                                          // 0x005759fc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575a00: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575a04: jal 0x56ab70
    a3 = 0;                                                     // 0x00575a08: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575a0c: b 0x57645c
    /* nop */                                                   // 0x00575a10: nop 
label_0x575a14:
    a1 = s0;                                                    // 0x00575a14: move $a1, $s0
    a2 = 0;                                                     // 0x00575a18: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575a1c: jal 0x56ab70
    a3 = 0;                                                     // 0x00575a20: move $a3, $zero
    a1 = s0;                                                    // 0x00575a24: move $a1, $s0
    a0 = 0x2a;                                                  // 0x00575a28: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x00575a2c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575a30: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575a34: jal 0x56ab70
    a3 = 0;                                                     // 0x00575a38: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575a3c: b 0x57645c
    /* nop */                                                   // 0x00575a40: nop 
label_0x575a44:
    a0 = 0x2c;                                                  // 0x00575a44: addiu $a0, $zero, 0x2c
    a2 = 0;                                                     // 0x00575a48: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575a4c: jal 0x56ab70
    a3 = 0;                                                     // 0x00575a50: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575a54: b 0x57645c
    /* nop */                                                   // 0x00575a58: nop 
label_0x575a5c:
    a1 = s0;                                                    // 0x00575a5c: move $a1, $s0
    a2 = 0;                                                     // 0x00575a60: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575a64: jal 0x56ab70
    a3 = 0;                                                     // 0x00575a68: move $a3, $zero
    a0 = 0x33;                                                  // 0x00575a6c: addiu $a0, $zero, 0x33
    a1 = s0;                                                    // 0x00575a70: move $a1, $s0
    a2 = 0;                                                     // 0x00575a74: move $a2, $zero
    a3 = 0;                                                     // 0x00575a78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575a7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575a80: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x00575a84: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00575a88: move $a1, $s0
    a2 = 0;                                                     // 0x00575a8c: move $a2, $zero
    a3 = 0;                                                     // 0x00575a90: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575a94: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575a98: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575a9c: move $a1, $s0
    a0 = 0x86;                                                  // 0x00575aa0: addiu $a0, $zero, 0x86
    FPU_F12 = FPU_F20;                                          // 0x00575aa4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575aa8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575aac: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ab0: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575ab4: b 0x57645c
    /* nop */                                                   // 0x00575ab8: nop 
label_0x575abc:
    a1 = s0;                                                    // 0x00575abc: move $a1, $s0
    a2 = 0;                                                     // 0x00575ac0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575ac4: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ac8: move $a3, $zero
    a0 = 0x52;                                                  // 0x00575acc: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x00575ad0: move $a1, $s0
    a2 = 0;                                                     // 0x00575ad4: move $a2, $zero
    a3 = 0;                                                     // 0x00575ad8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575adc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575ae0: mov.s $f12, $f20
    a0 = 0x86;                                                  // 0x00575ae4: addiu $a0, $zero, 0x86
    a1 = s0;                                                    // 0x00575ae8: move $a1, $s0
    a2 = 0;                                                     // 0x00575aec: move $a2, $zero
    a3 = 0;                                                     // 0x00575af0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575af4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575af8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575afc: move $a1, $s0
    a0 = 0xa3;                                                  // 0x00575b00: addiu $a0, $zero, 0xa3
    FPU_F12 = FPU_F20;                                          // 0x00575b04: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575b08: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575b0c: jal 0x56ab70
    a3 = 0;                                                     // 0x00575b10: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575b14: b 0x57645c
    /* nop */                                                   // 0x00575b18: nop 
label_0x575b1c:
    a0 = 0x1a;                                                  // 0x00575b1c: addiu $a0, $zero, 0x1a
    a2 = 0;                                                     // 0x00575b20: move $a2, $zero
    a3 = 0xc;                                                   // 0x00575b24: addiu $a3, $zero, 0xc
    func_0056b150();  // 56b150                                 // 0x00575b28: jal 0x56b150
    t0 = 1;                                                     // 0x00575b2c: addiu $t0, $zero, 1
    goto label_0x57645c;                                        // 0x00575b30: b 0x57645c
    /* nop */                                                   // 0x00575b34: nop 
label_0x575b38:
    a1 = s0;                                                    // 0x00575b38: move $a1, $s0
    a2 = 2;                                                     // 0x00575b3c: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00575b40: jal 0x56acb0
    a3 = 3;                                                     // 0x00575b44: addiu $a3, $zero, 3
    a1 = s0;                                                    // 0x00575b48: move $a1, $s0
    a0 = 0xa;                                                   // 0x00575b4c: addiu $a0, $zero, 0xa
    FPU_F12 = FPU_F20;                                          // 0x00575b50: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575b54: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00575b58: jal 0x56b030
    a3 = 0x7a;                                                  // 0x00575b5c: addiu $a3, $zero, 0x7a
    goto label_0x57645c;                                        // 0x00575b60: b 0x57645c
    /* nop */                                                   // 0x00575b64: nop 
label_0x575b68:
    a0 = 0xa;                                                   // 0x00575b68: addiu $a0, $zero, 0xa
    a2 = 0;                                                     // 0x00575b6c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575b70: jal 0x56ab70
    a3 = 0;                                                     // 0x00575b74: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575b78: b 0x57645c
    /* nop */                                                   // 0x00575b7c: nop 
label_0x575b80:
    a0 = 0x17;                                                  // 0x00575b80: addiu $a0, $zero, 0x17
    a2 = 0;                                                     // 0x00575b84: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575b88: jal 0x56ab70
    a3 = 0;                                                     // 0x00575b8c: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575b90: b 0x57645c
    /* nop */                                                   // 0x00575b94: nop 
label_0x575b98:
    a1 = s0;                                                    // 0x00575b98: move $a1, $s0
    a2 = 0;                                                     // 0x00575b9c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575ba0: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ba4: move $a3, $zero
    a1 = s0;                                                    // 0x00575ba8: move $a1, $s0
    a0 = 0x42;                                                  // 0x00575bac: addiu $a0, $zero, 0x42
    FPU_F12 = FPU_F20;                                          // 0x00575bb0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575bb4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575bb8: jal 0x56ab70
    a3 = 0;                                                     // 0x00575bbc: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575bc0: b 0x57645c
    /* nop */                                                   // 0x00575bc4: nop 
label_0x575bc8:
    a1 = s0;                                                    // 0x00575bc8: move $a1, $s0
    a2 = 0;                                                     // 0x00575bcc: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575bd0: jal 0x56ab70
    a3 = 0;                                                     // 0x00575bd4: move $a3, $zero
    a0 = 0x4a;                                                  // 0x00575bd8: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00575bdc: move $a1, $s0
    a2 = 0;                                                     // 0x00575be0: move $a2, $zero
    a3 = 0;                                                     // 0x00575be4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575be8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575bec: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00575bf0: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00575bf4: move $a1, $s0
    a2 = 0;                                                     // 0x00575bf8: move $a2, $zero
    a3 = 0;                                                     // 0x00575bfc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575c00: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575c04: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x00575c08: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x00575c0c: move $a1, $s0
    a2 = 0;                                                     // 0x00575c10: move $a2, $zero
    a3 = 0;                                                     // 0x00575c14: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575c18: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575c1c: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00575c20: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00575c24: move $a1, $s0
    a2 = 0;                                                     // 0x00575c28: move $a2, $zero
    a3 = 0x15;                                                  // 0x00575c2c: addiu $a3, $zero, 0x15
    func_0056acb0();  // 56acb0                                 // 0x00575c30: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00575c34: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00575c38: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00575c3c: move $a1, $s0
    a2 = 0;                                                     // 0x00575c40: move $a2, $zero
    a3 = 0xc9;                                                  // 0x00575c44: addiu $a3, $zero, 0xc9
    func_0056b030();  // 56b030                                 // 0x00575c48: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00575c4c: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00575c50: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00575c54: move $a1, $s0
    a2 = 0;                                                     // 0x00575c58: move $a2, $zero
    a3 = 0x15;                                                  // 0x00575c5c: addiu $a3, $zero, 0x15
    func_0056acb0();  // 56acb0                                 // 0x00575c60: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00575c64: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575c68: move $a1, $s0
    a0 = 0x2a;                                                  // 0x00575c6c: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x00575c70: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575c74: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00575c78: jal 0x56b030
    a3 = 0xca;                                                  // 0x00575c7c: addiu $a3, $zero, 0xca
    goto label_0x57645c;                                        // 0x00575c80: b 0x57645c
    /* nop */                                                   // 0x00575c84: nop 
label_0x575c88:
    a1 = s0;                                                    // 0x00575c88: move $a1, $s0
    a2 = 0;                                                     // 0x00575c8c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575c90: jal 0x56ab70
    a3 = 0;                                                     // 0x00575c94: move $a3, $zero
    a1 = s0;                                                    // 0x00575c98: move $a1, $s0
    a0 = 0x36;                                                  // 0x00575c9c: addiu $a0, $zero, 0x36
    FPU_F12 = FPU_F20;                                          // 0x00575ca0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575ca4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575ca8: jal 0x56ab70
    a3 = 0;                                                     // 0x00575cac: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575cb0: b 0x57645c
    /* nop */                                                   // 0x00575cb4: nop 
label_0x575cb8:
    a1 = s0;                                                    // 0x00575cb8: move $a1, $s0
    a2 = 0;                                                     // 0x00575cbc: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575cc0: jal 0x56ab70
    a3 = 0;                                                     // 0x00575cc4: move $a3, $zero
    a0 = 0x2e;                                                  // 0x00575cc8: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00575ccc: move $a1, $s0
    a2 = 0;                                                     // 0x00575cd0: move $a2, $zero
    a3 = 0;                                                     // 0x00575cd4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575cd8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575cdc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575ce0: move $a1, $s0
    a0 = 0x8c;                                                  // 0x00575ce4: addiu $a0, $zero, 0x8c
    FPU_F12 = FPU_F20;                                          // 0x00575ce8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575cec: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575cf0: jal 0x56ab70
    a3 = 0;                                                     // 0x00575cf4: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575cf8: b 0x57645c
    /* nop */                                                   // 0x00575cfc: nop 
label_0x575d00:
    a0 = 0x14;                                                  // 0x00575d00: addiu $a0, $zero, 0x14
    a2 = 0;                                                     // 0x00575d04: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575d08: jal 0x56ab70
    a3 = 0;                                                     // 0x00575d0c: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575d10: b 0x57645c
    /* nop */                                                   // 0x00575d14: nop 
label_0x575d18:
    a1 = s0;                                                    // 0x00575d18: move $a1, $s0
    a2 = 0;                                                     // 0x00575d1c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575d20: jal 0x56ab70
    a3 = 0;                                                     // 0x00575d24: move $a3, $zero
    a0 = 0x12;                                                  // 0x00575d28: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00575d2c: move $a1, $s0
    a2 = 0;                                                     // 0x00575d30: move $a2, $zero
    a3 = 0;                                                     // 0x00575d34: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575d38: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575d3c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575d40: move $a1, $s0
    a0 = 0x21;                                                  // 0x00575d44: addiu $a0, $zero, 0x21
    FPU_F12 = FPU_F20;                                          // 0x00575d48: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575d4c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575d50: jal 0x56ab70
    a3 = 0;                                                     // 0x00575d54: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575d58: b 0x57645c
    /* nop */                                                   // 0x00575d5c: nop 
label_0x575d60:
    a1 = s0;                                                    // 0x00575d60: move $a1, $s0
    a2 = 0;                                                     // 0x00575d64: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575d68: jal 0x56ab70
    a3 = 0;                                                     // 0x00575d6c: move $a3, $zero
    a0 = 0x22;                                                  // 0x00575d70: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00575d74: move $a1, $s0
    a2 = 0;                                                     // 0x00575d78: move $a2, $zero
    a3 = 0;                                                     // 0x00575d7c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575d80: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575d84: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00575d88: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00575d8c: move $a1, $s0
    a2 = 0;                                                     // 0x00575d90: move $a2, $zero
    a3 = 0;                                                     // 0x00575d94: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575d98: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575d9c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575da0: move $a1, $s0
    a0 = 0x52;                                                  // 0x00575da4: addiu $a0, $zero, 0x52
    FPU_F12 = FPU_F20;                                          // 0x00575da8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575dac: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575db0: jal 0x56ab70
    a3 = 0;                                                     // 0x00575db4: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575db8: b 0x57645c
    /* nop */                                                   // 0x00575dbc: nop 
label_0x575dc0:
    a1 = s0;                                                    // 0x00575dc0: move $a1, $s0
    a2 = 0;                                                     // 0x00575dc4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575dc8: jal 0x56ab70
    a3 = 0;                                                     // 0x00575dcc: move $a3, $zero
    a1 = s0;                                                    // 0x00575dd0: move $a1, $s0
    a0 = 0x120;                                                 // 0x00575dd4: addiu $a0, $zero, 0x120
    FPU_F12 = FPU_F20;                                          // 0x00575dd8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575ddc: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575de0: jal 0x56ab70
    a3 = 0;                                                     // 0x00575de4: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575de8: b 0x57645c
    /* nop */                                                   // 0x00575dec: nop 
label_0x575df0:
    a1 = s0;                                                    // 0x00575df0: move $a1, $s0
    a2 = 0;                                                     // 0x00575df4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575df8: jal 0x56ab70
    a3 = 0;                                                     // 0x00575dfc: move $a3, $zero
    a1 = s0;                                                    // 0x00575e00: move $a1, $s0
    a0 = 0xe6;                                                  // 0x00575e04: addiu $a0, $zero, 0xe6
    FPU_F12 = FPU_F20;                                          // 0x00575e08: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575e0c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575e10: jal 0x56ab70
    a3 = 0;                                                     // 0x00575e14: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575e18: b 0x57645c
    /* nop */                                                   // 0x00575e1c: nop 
label_0x575e20:
    a1 = s0;                                                    // 0x00575e20: move $a1, $s0
    a2 = 0;                                                     // 0x00575e24: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575e28: jal 0x56ab70
    a3 = 0;                                                     // 0x00575e2c: move $a3, $zero
    a1 = s0;                                                    // 0x00575e30: move $a1, $s0
    a0 = 0x24;                                                  // 0x00575e34: addiu $a0, $zero, 0x24
    FPU_F12 = FPU_F20;                                          // 0x00575e38: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575e3c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575e40: jal 0x56ab70
    a3 = 0;                                                     // 0x00575e44: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575e48: b 0x57645c
    /* nop */                                                   // 0x00575e4c: nop 
label_0x575e50:
    a1 = s0;                                                    // 0x00575e50: move $a1, $s0
    a2 = 0;                                                     // 0x00575e54: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575e58: jal 0x56ab70
    a3 = 0;                                                     // 0x00575e5c: move $a3, $zero
    a1 = s0;                                                    // 0x00575e60: move $a1, $s0
    a0 = 0x28;                                                  // 0x00575e64: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00575e68: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575e6c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575e70: jal 0x56ab70
    a3 = 0;                                                     // 0x00575e74: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575e78: b 0x57645c
    /* nop */                                                   // 0x00575e7c: nop 
label_0x575e80:
    a0 = 0x14;                                                  // 0x00575e80: addiu $a0, $zero, 0x14
    a2 = 8;                                                     // 0x00575e84: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x00575e88: move $a3, $zero
    func_0056b150();  // 56b150                                 // 0x00575e8c: jal 0x56b150
    t0 = 0;                                                     // 0x00575e90: move $t0, $zero
    goto label_0x57645c;                                        // 0x00575e94: b 0x57645c
    /* nop */                                                   // 0x00575e98: nop 
label_0x575e9c:
    a1 = s0;                                                    // 0x00575e9c: move $a1, $s0
    a2 = 0;                                                     // 0x00575ea0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575ea4: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ea8: move $a3, $zero
    a1 = s0;                                                    // 0x00575eac: move $a1, $s0
    a0 = 0x17;                                                  // 0x00575eb0: addiu $a0, $zero, 0x17
    FPU_F12 = FPU_F20;                                          // 0x00575eb4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575eb8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575ebc: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ec0: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575ec4: b 0x57645c
    /* nop */                                                   // 0x00575ec8: nop 
label_0x575ecc:
    a1 = s0;                                                    // 0x00575ecc: move $a1, $s0
    a2 = 0;                                                     // 0x00575ed0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575ed4: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ed8: move $a3, $zero
    a1 = s0;                                                    // 0x00575edc: move $a1, $s0
    a0 = 0x20;                                                  // 0x00575ee0: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x00575ee4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575ee8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575eec: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ef0: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575ef4: b 0x57645c
    /* nop */                                                   // 0x00575ef8: nop 
label_0x575efc:
    a1 = s0;                                                    // 0x00575efc: move $a1, $s0
    a2 = 0;                                                     // 0x00575f00: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575f04: jal 0x56ab70
    a3 = 0;                                                     // 0x00575f08: move $a3, $zero
    a1 = s0;                                                    // 0x00575f0c: move $a1, $s0
    a0 = 0x2e;                                                  // 0x00575f10: addiu $a0, $zero, 0x2e
    FPU_F12 = FPU_F20;                                          // 0x00575f14: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575f18: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575f1c: jal 0x56ab70
    a3 = 0;                                                     // 0x00575f20: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575f24: b 0x57645c
    /* nop */                                                   // 0x00575f28: nop 
label_0x575f2c:
    a1 = s0;                                                    // 0x00575f2c: move $a1, $s0
    a2 = 0;                                                     // 0x00575f30: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575f34: jal 0x56ab70
    a3 = 0;                                                     // 0x00575f38: move $a3, $zero
    a1 = s0;                                                    // 0x00575f3c: move $a1, $s0
    a0 = 0x24;                                                  // 0x00575f40: addiu $a0, $zero, 0x24
    FPU_F12 = FPU_F20;                                          // 0x00575f44: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575f48: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575f4c: jal 0x56ab70
    a3 = 0;                                                     // 0x00575f50: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575f54: b 0x57645c
    /* nop */                                                   // 0x00575f58: nop 
label_0x575f5c:
    a1 = s0;                                                    // 0x00575f5c: move $a1, $s0
    a2 = a0;                                                    // 0x00575f60: move $a2, $a0
    func_0056ab70();  // 56ab70                                 // 0x00575f64: jal 0x56ab70
    a3 = 0;                                                     // 0x00575f68: move $a3, $zero
    a0 = 0x22;                                                  // 0x00575f6c: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00575f70: move $a1, $s0
    a2 = 0;                                                     // 0x00575f74: move $a2, $zero
    a3 = 0;                                                     // 0x00575f78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575f7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575f80: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575f84: move $a1, $s0
    a0 = 0x25;                                                  // 0x00575f88: addiu $a0, $zero, 0x25
    FPU_F12 = FPU_F20;                                          // 0x00575f8c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00575f90: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575f94: jal 0x56ab70
    a3 = 0;                                                     // 0x00575f98: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575f9c: b 0x57645c
    /* nop */                                                   // 0x00575fa0: nop 
label_0x575fa4:
    a0 = 0;                                                     // 0x00575fa4: move $a0, $zero
    a2 = 2;                                                     // 0x00575fa8: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00575fac: jal 0x56ab70
    a3 = 0;                                                     // 0x00575fb0: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575fb4: b 0x57645c
    /* nop */                                                   // 0x00575fb8: nop 
label_0x575fbc:
    a1 = s0;                                                    // 0x00575fbc: move $a1, $s0
    a2 = 0;                                                     // 0x00575fc0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575fc4: jal 0x56ab70
    a3 = 0;                                                     // 0x00575fc8: move $a3, $zero
    a0 = 0x22;                                                  // 0x00575fcc: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00575fd0: move $a1, $s0
    a2 = 0;                                                     // 0x00575fd4: move $a2, $zero
    a3 = 0;                                                     // 0x00575fd8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575fdc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575fe0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00575fe4: move $a1, $s0
    a0 = 0x58;                                                  // 0x00575fe8: addiu $a0, $zero, 0x58
    FPU_F12 = FPU_F20;                                          // 0x00575fec: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00575ff0: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00575ff4: jal 0x56ab70
    a3 = 0;                                                     // 0x00575ff8: move $a3, $zero
    goto label_0x57645c;                                        // 0x00575ffc: b 0x57645c
    /* nop */                                                   // 0x00576000: nop 
label_0x576004:
    a1 = s0;                                                    // 0x00576004: move $a1, $s0
    a2 = 0;                                                     // 0x00576008: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057600c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576010: move $a3, $zero
    a1 = s0;                                                    // 0x00576014: move $a1, $s0
    a0 = 0x30;                                                  // 0x00576018: addiu $a0, $zero, 0x30
    FPU_F12 = FPU_F20;                                          // 0x0057601c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576020: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576024: jal 0x56ab70
    a3 = 0;                                                     // 0x00576028: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057602c: b 0x57645c
    /* nop */                                                   // 0x00576030: nop 
label_0x576034:
    a0 = 0x15;                                                  // 0x00576034: addiu $a0, $zero, 0x15
    a2 = 0;                                                     // 0x00576038: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057603c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576040: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576044: b 0x57645c
    /* nop */                                                   // 0x00576048: nop 
label_0x57604c:
    a1 = s0;                                                    // 0x0057604c: move $a1, $s0
    a2 = 0;                                                     // 0x00576050: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576054: jal 0x56ab70
    a3 = 0;                                                     // 0x00576058: move $a3, $zero
    a1 = s0;                                                    // 0x0057605c: move $a1, $s0
    a0 = 0x60;                                                  // 0x00576060: addiu $a0, $zero, 0x60
    FPU_F12 = FPU_F20;                                          // 0x00576064: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576068: move $a2, $zero
    func_0056acb0();  // 56acb0                                 // 0x0057606c: jal 0x56acb0
    a3 = 6;                                                     // 0x00576070: addiu $a3, $zero, 6
    goto label_0x57645c;                                        // 0x00576074: b 0x57645c
    /* nop */                                                   // 0x00576078: nop 
label_0x57607c:
    a1 = s0;                                                    // 0x0057607c: move $a1, $s0
    a2 = 0;                                                     // 0x00576080: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576084: jal 0x56ab70
    a3 = 0;                                                     // 0x00576088: move $a3, $zero
    a1 = s0;                                                    // 0x0057608c: move $a1, $s0
    a0 = 0x9b;                                                  // 0x00576090: addiu $a0, $zero, 0x9b
    FPU_F12 = FPU_F20;                                          // 0x00576094: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576098: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057609c: jal 0x56ab70
    a3 = 0;                                                     // 0x005760a0: move $a3, $zero
    goto label_0x57645c;                                        // 0x005760a4: b 0x57645c
    /* nop */                                                   // 0x005760a8: nop 
label_0x5760ac:
    a1 = s0;                                                    // 0x005760ac: move $a1, $s0
    a2 = 0;                                                     // 0x005760b0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005760b4: jal 0x56ab70
    a3 = 0;                                                     // 0x005760b8: move $a3, $zero
    a1 = s0;                                                    // 0x005760bc: move $a1, $s0
    a0 = 0xa6;                                                  // 0x005760c0: addiu $a0, $zero, 0xa6
    FPU_F12 = FPU_F20;                                          // 0x005760c4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005760c8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005760cc: jal 0x56ab70
    a3 = 0;                                                     // 0x005760d0: move $a3, $zero
    goto label_0x57645c;                                        // 0x005760d4: b 0x57645c
    /* nop */                                                   // 0x005760d8: nop 
label_0x5760dc:
    a1 = s0;                                                    // 0x005760dc: move $a1, $s0
    a2 = 0;                                                     // 0x005760e0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005760e4: jal 0x56ab70
    a3 = 0;                                                     // 0x005760e8: move $a3, $zero
    a1 = s0;                                                    // 0x005760ec: move $a1, $s0
    a0 = 0xac;                                                  // 0x005760f0: addiu $a0, $zero, 0xac
    FPU_F12 = FPU_F20;                                          // 0x005760f4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005760f8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005760fc: jal 0x56ab70
    a3 = 0;                                                     // 0x00576100: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576104: b 0x57645c
    /* nop */                                                   // 0x00576108: nop 
label_0x57610c:
    a1 = s0;                                                    // 0x0057610c: move $a1, $s0
    a2 = 0;                                                     // 0x00576110: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576114: jal 0x56ab70
    a3 = 0;                                                     // 0x00576118: move $a3, $zero
    a1 = s0;                                                    // 0x0057611c: move $a1, $s0
    a0 = 0x96;                                                  // 0x00576120: addiu $a0, $zero, 0x96
    FPU_F12 = FPU_F20;                                          // 0x00576124: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576128: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057612c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576130: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576134: b 0x57645c
    /* nop */                                                   // 0x00576138: nop 
label_0x57613c:
    a1 = s0;                                                    // 0x0057613c: move $a1, $s0
    a2 = 0;                                                     // 0x00576140: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576144: jal 0x56ab70
    a3 = 0;                                                     // 0x00576148: move $a3, $zero
    a0 = 0x41;                                                  // 0x0057614c: addiu $a0, $zero, 0x41
    a1 = s0;                                                    // 0x00576150: move $a1, $s0
    a2 = 0;                                                     // 0x00576154: move $a2, $zero
    a3 = 0;                                                     // 0x00576158: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057615c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576160: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576164: move $a1, $s0
    a0 = 0x8c;                                                  // 0x00576168: addiu $a0, $zero, 0x8c
    FPU_F12 = FPU_F20;                                          // 0x0057616c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576170: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576174: jal 0x56ab70
    a3 = 0;                                                     // 0x00576178: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057617c: b 0x57645c
    /* nop */                                                   // 0x00576180: nop 
label_0x576184:
    a0 = 0x5a;                                                  // 0x00576184: addiu $a0, $zero, 0x5a
    a2 = 0;                                                     // 0x00576188: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057618c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576190: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576194: b 0x57645c
    /* nop */                                                   // 0x00576198: nop 
label_0x57619c:
    a0 = 0x20;                                                  // 0x0057619c: addiu $a0, $zero, 0x20
    a2 = 0;                                                     // 0x005761a0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005761a4: jal 0x56ab70
    a3 = 0;                                                     // 0x005761a8: move $a3, $zero
    goto label_0x57645c;                                        // 0x005761ac: b 0x57645c
    /* nop */                                                   // 0x005761b0: nop 
label_0x5761b4:
    a0 = 0xa;                                                   // 0x005761b4: addiu $a0, $zero, 0xa
    a2 = 0;                                                     // 0x005761b8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005761bc: jal 0x56ab70
    a3 = 0;                                                     // 0x005761c0: move $a3, $zero
    goto label_0x57645c;                                        // 0x005761c4: b 0x57645c
    /* nop */                                                   // 0x005761c8: nop 
label_0x5761cc:
    a0 = 0x1a;                                                  // 0x005761cc: addiu $a0, $zero, 0x1a
    a2 = 0;                                                     // 0x005761d0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005761d4: jal 0x56ab70
    a3 = 0;                                                     // 0x005761d8: move $a3, $zero
    goto label_0x57645c;                                        // 0x005761dc: b 0x57645c
    /* nop */                                                   // 0x005761e0: nop 
label_0x5761e4:
    a0 = 0x14;                                                  // 0x005761e4: addiu $a0, $zero, 0x14
    a2 = 0;                                                     // 0x005761e8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005761ec: jal 0x56ab70
    a3 = 0;                                                     // 0x005761f0: move $a3, $zero
    goto label_0x57645c;                                        // 0x005761f4: b 0x57645c
    /* nop */                                                   // 0x005761f8: nop 
label_0x5761fc:
    a1 = s0;                                                    // 0x005761fc: move $a1, $s0
    a2 = 0;                                                     // 0x00576200: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576204: jal 0x56ab70
    a3 = 0;                                                     // 0x00576208: move $a3, $zero
    a1 = s0;                                                    // 0x0057620c: move $a1, $s0
    a0 = 0x88;                                                  // 0x00576210: addiu $a0, $zero, 0x88
    FPU_F12 = FPU_F20;                                          // 0x00576214: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576218: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057621c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576220: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576224: b 0x57645c
    /* nop */                                                   // 0x00576228: nop 
label_0x57622c:
    a0 = 0x12;                                                  // 0x0057622c: addiu $a0, $zero, 0x12
    a2 = 0;                                                     // 0x00576230: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576234: jal 0x56ab70
    a3 = 0;                                                     // 0x00576238: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057623c: b 0x57645c
    /* nop */                                                   // 0x00576240: nop 
label_0x576244:
    a0 = 0x10;                                                  // 0x00576244: addiu $a0, $zero, 0x10
    a2 = 0;                                                     // 0x00576248: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057624c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576250: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576254: b 0x57645c
    /* nop */                                                   // 0x00576258: nop 
label_0x57625c:
    a0 = 0xa;                                                   // 0x0057625c: addiu $a0, $zero, 0xa
    a2 = 0;                                                     // 0x00576260: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576264: jal 0x56ab70
    a3 = 0;                                                     // 0x00576268: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057626c: b 0x57645c
    /* nop */                                                   // 0x00576270: nop 
label_0x576274:
    a0 = 0xa;                                                   // 0x00576274: addiu $a0, $zero, 0xa
    a2 = 0;                                                     // 0x00576278: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057627c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576280: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576284: b 0x57645c
    /* nop */                                                   // 0x00576288: nop 
label_0x57628c:
    a1 = s0;                                                    // 0x0057628c: move $a1, $s0
    a2 = 0;                                                     // 0x00576290: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576294: jal 0x56ab70
    a3 = 0;                                                     // 0x00576298: move $a3, $zero
    a0 = 0x14;                                                  // 0x0057629c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005762a0: move $a1, $s0
    a2 = 0;                                                     // 0x005762a4: move $a2, $zero
    a3 = 0;                                                     // 0x005762a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005762ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005762b0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005762b4: move $a1, $s0
    a0 = 0x1e;                                                  // 0x005762b8: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x005762bc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005762c0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005762c4: jal 0x56ab70
    a3 = 0;                                                     // 0x005762c8: move $a3, $zero
    goto label_0x57645c;                                        // 0x005762cc: b 0x57645c
    /* nop */                                                   // 0x005762d0: nop 
label_0x5762d4:
    a1 = s0;                                                    // 0x005762d4: move $a1, $s0
    a2 = 0;                                                     // 0x005762d8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005762dc: jal 0x56ab70
    a3 = 0;                                                     // 0x005762e0: move $a3, $zero
    a1 = s0;                                                    // 0x005762e4: move $a1, $s0
    a0 = 0x3c;                                                  // 0x005762e8: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x005762ec: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005762f0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005762f4: jal 0x56ab70
    a3 = 0;                                                     // 0x005762f8: move $a3, $zero
    goto label_0x57645c;                                        // 0x005762fc: b 0x57645c
    /* nop */                                                   // 0x00576300: nop 
label_0x576304:
    a0 = 0x82;                                                  // 0x00576304: addiu $a0, $zero, 0x82
    a2 = 0;                                                     // 0x00576308: move $a2, $zero
    func_0056acb0();  // 56acb0                                 // 0x0057630c: jal 0x56acb0
    a3 = 6;                                                     // 0x00576310: addiu $a3, $zero, 6
    goto label_0x57645c;                                        // 0x00576314: b 0x57645c
    /* nop */                                                   // 0x00576318: nop 
label_0x57631c:
    a1 = s0;                                                    // 0x0057631c: move $a1, $s0
    a2 = 0;                                                     // 0x00576320: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576324: jal 0x56ab70
    a3 = 0;                                                     // 0x00576328: move $a3, $zero
    a0 = 0x60;                                                  // 0x0057632c: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x00576330: move $a1, $s0
    a2 = 0;                                                     // 0x00576334: move $a2, $zero
    a3 = 0;                                                     // 0x00576338: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057633c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00576340: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576344: move $a1, $s0
    a0 = 0x7d;                                                  // 0x00576348: addiu $a0, $zero, 0x7d
    FPU_F12 = FPU_F20;                                          // 0x0057634c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576350: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576354: jal 0x56ab70
    a3 = 0;                                                     // 0x00576358: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057635c: b 0x57645c
    /* nop */                                                   // 0x00576360: nop 
label_0x576364:
    a1 = s0;                                                    // 0x00576364: move $a1, $s0
    a2 = 0;                                                     // 0x00576368: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057636c: jal 0x56ab70
    a3 = 0;                                                     // 0x00576370: move $a3, $zero
    a1 = s0;                                                    // 0x00576374: move $a1, $s0
    a0 = 0x3f;                                                  // 0x00576378: addiu $a0, $zero, 0x3f
    FPU_F12 = FPU_F20;                                          // 0x0057637c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576380: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576384: jal 0x56ab70
    a3 = 0;                                                     // 0x00576388: move $a3, $zero
    goto label_0x57645c;                                        // 0x0057638c: b 0x57645c
    /* nop */                                                   // 0x00576390: nop 
label_0x576394:
    a0 = 0x20;                                                  // 0x00576394: addiu $a0, $zero, 0x20
    func_0056afd0();  // 56afd0                                 // 0x00576398: jal 0x56afd0
    a2 = 0x32;                                                  // 0x0057639c: addiu $a2, $zero, 0x32
    goto label_0x57645c;                                        // 0x005763a0: b 0x57645c
    /* nop */                                                   // 0x005763a4: nop 
label_0x5763a8:
    a0 = 0x19;                                                  // 0x005763a8: addiu $a0, $zero, 0x19
    a2 = 0;                                                     // 0x005763ac: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005763b0: jal 0x56ab70
    a3 = 0;                                                     // 0x005763b4: move $a3, $zero
    goto label_0x57645c;                                        // 0x005763b8: b 0x57645c
    /* nop */                                                   // 0x005763bc: nop 
label_0x5763c0:
    a0 = 0x19;                                                  // 0x005763c0: addiu $a0, $zero, 0x19
    a2 = 0;                                                     // 0x005763c4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005763c8: jal 0x56ab70
    a3 = 0;                                                     // 0x005763cc: move $a3, $zero
    goto label_0x57645c;                                        // 0x005763d0: b 0x57645c
    /* nop */                                                   // 0x005763d4: nop 
label_0x5763d8:
    a0 = 0x14;                                                  // 0x005763d8: addiu $a0, $zero, 0x14
    a2 = 0;                                                     // 0x005763dc: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005763e0: jal 0x56ab70
    a3 = 0;                                                     // 0x005763e4: move $a3, $zero
    goto label_0x57645c;                                        // 0x005763e8: b 0x57645c
    /* nop */                                                   // 0x005763ec: nop 
label_0x5763f0:
    a0 = 0x1c;                                                  // 0x005763f0: addiu $a0, $zero, 0x1c
    a2 = 0;                                                     // 0x005763f4: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005763f8: jal 0x56ab70
    a3 = 0;                                                     // 0x005763fc: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576400: b 0x57645c
    /* nop */                                                   // 0x00576404: nop 
label_0x576408:
    a0 = 0xa;                                                   // 0x00576408: addiu $a0, $zero, 0xa
    a2 = 0;                                                     // 0x0057640c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576410: jal 0x56ab70
    a3 = 0;                                                     // 0x00576414: move $a3, $zero
    goto label_0x57645c;                                        // 0x00576418: b 0x57645c
    /* nop */                                                   // 0x0057641c: nop 
label_0x576420:
    a0 = 0x44;                                                  // 0x00576420: addiu $a0, $zero, 0x44
    func_0056afd0();  // 56afd0                                 // 0x00576424: jal 0x56afd0
    a2 = 0x3f;                                                  // 0x00576428: addiu $a2, $zero, 0x3f
    goto label_0x57645c;                                        // 0x0057642c: b 0x57645c
    /* nop */                                                   // 0x00576430: nop 
label_0x576434:
    a0 = 0;                                                     // 0x00576434: move $a0, $zero
    func_0056afd0();  // 56afd0                                 // 0x00576438: jal 0x56afd0
    a2 = 0x3f;                                                  // 0x0057643c: addiu $a2, $zero, 0x3f
    goto label_0x57645c;                                        // 0x00576440: b 0x57645c
    /* nop */                                                   // 0x00576444: nop 
label_0x576448:
    a1 = s0;                                                    // 0x00576448: move $a1, $s0
    a0 = 6;                                                     // 0x0057644c: addiu $a0, $zero, 6
    a2 = 0;                                                     // 0x00576450: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00576454: jal 0x56ab70
    a3 = 0;                                                     // 0x00576458: move $a3, $zero
label_0x57645c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057645c: ld $ra, 0x20($sp)
label_0x576460:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00576460: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00576464: lq $s0, 0x10($sp)
    return;                                                     // 0x00576468: jr $ra
    sp = sp + 0x30;                                             // 0x0057646c: addiu $sp, $sp, 0x30
}