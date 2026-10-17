void func_00686670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00686670: addiu $sp, $sp, -0x50
    v1 = 0x4120 << 16;                                          // 0x00686674: lui $v1, 0x4120
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00686678: sd $ra, 0x40($sp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068667c: mtc1 $v1, $f1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00686680: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00686684: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00686688: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068668c: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00686690: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00686694: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00686698: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0068669c: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x6866b4;                            // 0x006866a0: bltz $v0, 0x6866b4
    s0 = a2;                                                    // 0x006866a4: move $s0, $a2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006866a8: mtc1 $v0, $f0
    goto label_0x6866d0;                                        // 0x006866ac: b 0x6866d0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006866b0: cvt.s.w $f0, $f0
label_0x6866b4:
    a0 = (unsigned)v0 >> 1;                                     // 0x006866b4: srl $a0, $v0, 1
    v1 = v0 & 1;                                                // 0x006866b8: andi $v1, $v0, 1
    a0 = a0 | v1;                                               // 0x006866bc: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006866c0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006866c4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006866c8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006866cc: add.s $f0, $f0, $f0
label_0x6866d0:
    v1 = *(int16_t*)((s2) + 0x520);                             // 0x006866d0: lh $v1, 0x520($s2)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x006866d4: mtc1 $zero, $f20
    if (v1 == s1) goto label_0x686a60;                          // 0x006866d8: beq $v1, $s1, 0x686a60
    FPU_F21 = FPU_F1 * FPU_F0;                                  // 0x006866dc: mul.s $f21, $f1, $f0
    a1 = *(uint8_t*)((s2) + 8);                                 // 0x006866e0: lbu $a1, 8($s2)
    if (a1 != 0) goto label_0x6866f4;                           // 0x006866e4: bnez $a1, 0x6866f4
    a0 = 1;                                                     // 0x006866e8: addiu $a0, $zero, 1
    goto label_0x6869d4;                                        // 0x006866ec: b 0x6869d4
    FPU_F21 = FPU_F20;                                          // 0x006866f0: mov.s $f21, $f20
label_0x6866f4:
    if (a1 != a0) goto label_0x686894;                          // 0x006866f4: bne $a1, $a0, 0x686894
    /* nop */                                                   // 0x006866f8: nop 
    if (s1 == a0) goto label_0x68670c;                          // 0x006866fc: beq $s1, $a0, 0x68670c
    /* nop */                                                   // 0x00686700: nop 
    if (v1 != a0) goto label_0x686748;                          // 0x00686704: bne $v1, $a0, 0x686748
    a2 = 3;                                                     // 0x00686708: addiu $a2, $zero, 3
label_0x68670c:
    v1 = 0x41a0 << 16;                                          // 0x0068670c: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00686710: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x686728;                            // 0x00686714: bltz $v0, 0x686728
    v1 = (unsigned)v0 >> 1;                                     // 0x00686718: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068671c: mtc1 $v0, $f0
    goto label_0x686740;                                        // 0x00686720: b 0x686740
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686724: cvt.s.w $f0, $f0
label_0x686728:
    v0 = v0 & 1;                                                // 0x00686728: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068672c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00686730: mtc1 $v1, $f0
    /* nop */                                                   // 0x00686734: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686738: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068673c: add.s $f0, $f0, $f0
label_0x686740:
    goto label_0x6869d4;                                        // 0x00686740: b 0x6869d4
    FPU_F21 = FPU_F1 * FPU_F0;                                  // 0x00686744: mul.s $f21, $f1, $f0
label_0x686748:
    if (s1 != a2) goto label_0x68678c;                          // 0x00686748: bne $s1, $a2, 0x68678c
    /* nop */                                                   // 0x0068674c: nop 
    v1 = 0x40a0 << 16;                                          // 0x00686750: lui $v1, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00686754: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x68676c;                            // 0x00686758: bltz $v0, 0x68676c
    v1 = (unsigned)v0 >> 1;                                     // 0x0068675c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00686760: mtc1 $v0, $f0
    goto label_0x686784;                                        // 0x00686764: b 0x686784
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686768: cvt.s.w $f0, $f0
label_0x68676c:
    v0 = v0 & 1;                                                // 0x0068676c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00686770: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00686774: mtc1 $v1, $f0
    /* nop */                                                   // 0x00686778: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068677c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00686780: add.s $f0, $f0, $f0
label_0x686784:
    goto label_0x6869d4;                                        // 0x00686784: b 0x6869d4
    FPU_F21 = FPU_F1 * FPU_F0;                                  // 0x00686788: mul.s $f21, $f1, $f0
label_0x68678c:
    a1 = *(uint8_t*)((s2) + 9);                                 // 0x0068678c: lbu $a1, 9($s2)
    a0 = 6;                                                     // 0x00686790: addiu $a0, $zero, 6
    if (a1 != a0) goto label_0x6867e0;                          // 0x00686794: bne $a1, $a0, 0x6867e0
    a0 = 3;                                                     // 0x00686798: addiu $a0, $zero, 3
    if (v1 != a2) goto label_0x6867e0;                          // 0x0068679c: bne $v1, $a2, 0x6867e0
    /* nop */                                                   // 0x006867a0: nop 
    v1 = 0x41a0 << 16;                                          // 0x006867a4: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006867a8: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x6867c0;                            // 0x006867ac: bltz $v0, 0x6867c0
    v1 = (unsigned)v0 >> 1;                                     // 0x006867b0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006867b4: mtc1 $v0, $f0
    goto label_0x6867d8;                                        // 0x006867b8: b 0x6867d8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006867bc: cvt.s.w $f0, $f0
label_0x6867c0:
    v0 = v0 & 1;                                                // 0x006867c0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006867c4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006867c8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006867cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006867d0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006867d4: add.s $f0, $f0, $f0
label_0x6867d8:
    goto label_0x6869d4;                                        // 0x006867d8: b 0x6869d4
    FPU_F21 = FPU_F1 * FPU_F0;                                  // 0x006867dc: mul.s $f21, $f1, $f0
label_0x6867e0:
    if (v1 != a0) goto label_0x686838;                          // 0x006867e0: bne $v1, $a0, 0x686838
    /* nop */                                                   // 0x006867e4: nop 
    a0 = 4;                                                     // 0x006867e8: addiu $a0, $zero, 4
    if (s1 == a0) goto label_0x6867fc;                          // 0x006867ec: beq $s1, $a0, 0x6867fc
    a0 = 5;                                                     // 0x006867f0: addiu $a0, $zero, 5
    if (s1 != a0) goto label_0x686838;                          // 0x006867f4: bne $s1, $a0, 0x686838
    /* nop */                                                   // 0x006867f8: nop 
label_0x6867fc:
    v1 = 0x4170 << 16;                                          // 0x006867fc: lui $v1, 0x4170
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00686800: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x686818;                            // 0x00686804: bltz $v0, 0x686818
    v1 = (unsigned)v0 >> 1;                                     // 0x00686808: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068680c: mtc1 $v0, $f0
    goto label_0x686830;                                        // 0x00686810: b 0x686830
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686814: cvt.s.w $f0, $f0
label_0x686818:
    v0 = v0 & 1;                                                // 0x00686818: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0068681c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00686820: mtc1 $v1, $f0
    /* nop */                                                   // 0x00686824: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686828: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0068682c: add.s $f0, $f0, $f0
label_0x686830:
    goto label_0x6869d4;                                        // 0x00686830: b 0x6869d4
    FPU_F21 = FPU_F1 * FPU_F0;                                  // 0x00686834: mul.s $f21, $f1, $f0
label_0x686838:
    a0 = 4;                                                     // 0x00686838: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x68684c;                          // 0x0068683c: beq $v1, $a0, 0x68684c
    a0 = 5;                                                     // 0x00686840: addiu $a0, $zero, 5
    if (v1 != a0) goto label_0x6869d4;                          // 0x00686844: bne $v1, $a0, 0x6869d4
    /* nop */                                                   // 0x00686848: nop 
label_0x68684c:
    v1 = 2;                                                     // 0x0068684c: addiu $v1, $zero, 2
    if (s1 != v1) goto label_0x6869d4;                          // 0x00686850: bne $s1, $v1, 0x6869d4
    v1 = 0x4170 << 16;                                          // 0x00686854: lui $v1, 0x4170
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00686858: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x686870;                            // 0x0068685c: bltz $v0, 0x686870
    /* nop */                                                   // 0x00686860: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00686864: mtc1 $v0, $f0
    goto label_0x68688c;                                        // 0x00686868: b 0x68688c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068686c: cvt.s.w $f0, $f0
label_0x686870:
    v1 = (unsigned)v0 >> 1;                                     // 0x00686870: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00686874: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00686878: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068687c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00686880: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00686884: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00686888: add.s $f0, $f0, $f0
label_0x68688c:
    goto label_0x6869d4;                                        // 0x0068688c: b 0x6869d4
    FPU_F21 = FPU_F1 * FPU_F0;                                  // 0x00686890: mul.s $f21, $f1, $f0
label_0x686894:
    a0 = 4;                                                     // 0x00686894: addiu $a0, $zero, 4
    if (a1 != a0) goto label_0x6868f0;                          // 0x00686898: bne $a1, $a0, 0x6868f0
    v0 = 5;                                                     // 0x0068689c: addiu $v0, $zero, 5
    v0 = 0x14;                                                  // 0x006868a0: addiu $v0, $zero, 0x14
    if (v1 != v0) goto label_0x6868bc;                          // 0x006868a4: bne $v1, $v0, 0x6868bc
    v0 = 0x15;                                                  // 0x006868a8: addiu $v0, $zero, 0x15
    v0 = 0x13;                                                  // 0x006868ac: addiu $v0, $zero, 0x13
    if (s1 == v0) goto label_0x6868d4;                          // 0x006868b0: beq $s1, $v0, 0x6868d4
    v0 = 0x41a0 << 16;                                          // 0x006868b4: lui $v0, 0x41a0
    v0 = 0x15;                                                  // 0x006868b8: addiu $v0, $zero, 0x15
label_0x6868bc:
    if (v1 != v0) goto label_0x6868e4;                          // 0x006868bc: bne $v1, $v0, 0x6868e4
    v0 = 0x4120 << 16;                                          // 0x006868c0: lui $v0, 0x4120
    v0 = 0x12;                                                  // 0x006868c4: addiu $v0, $zero, 0x12
    if (s1 != v0) goto label_0x6868e0;                          // 0x006868c8: bne $s1, $v0, 0x6868e0
    /* nop */                                                   // 0x006868cc: nop 
    v0 = 0x41a0 << 16;                                          // 0x006868d0: lui $v0, 0x41a0
label_0x6868d4:
    FPU_F21 = v0;  // move to FPU (bit copy)                    // 0x006868d4: mtc1 $v0, $f21
    goto label_0x6869d8;                                        // 0x006868d8: b 0x6869d8
    v0 = 3;                                                     // 0x006868dc: addiu $v0, $zero, 3
label_0x6868e0:
    v0 = 0x4120 << 16;                                          // 0x006868e0: lui $v0, 0x4120
label_0x6868e4:
    FPU_F21 = v0;  // move to FPU (bit copy)                    // 0x006868e4: mtc1 $v0, $f21
    goto label_0x6869d4;                                        // 0x006868e8: b 0x6869d4
    /* nop */                                                   // 0x006868ec: nop 
label_0x6868f0:
    if (a1 != v0) goto label_0x68697c;                          // 0x006868f0: bne $a1, $v0, 0x68697c
    /* nop */                                                   // 0x006868f4: nop 
    v0 = *(uint8_t*)((s2) + 0xbfc);                             // 0x006868f8: lbu $v0, 0xbfc($s2)
    if (v0 != a0) goto label_0x686944;                          // 0x006868fc: bne $v0, $a0, 0x686944
    v0 = 0x32;                                                  // 0x00686900: addiu $v0, $zero, 0x32
    a0 = *(uint8_t*)((s2) + 0xbfd);                             // 0x00686904: lbu $a0, 0xbfd($s2)
    v0 = 0xa;                                                   // 0x00686908: addiu $v0, $zero, 0xa
    if (a0 == v0) goto label_0x686924;                          // 0x0068690c: beq $a0, $v0, 0x686924
    v0 = 0x12;                                                  // 0x00686910: addiu $v0, $zero, 0x12
    v0 = 0xb;                                                   // 0x00686914: addiu $v0, $zero, 0xb
    if (a0 != v0) goto label_0x686940;                          // 0x00686918: bne $a0, $v0, 0x686940
    /* nop */                                                   // 0x0068691c: nop 
    v0 = 0x12;                                                  // 0x00686920: addiu $v0, $zero, 0x12
label_0x686924:
    if (v1 == v0) goto label_0x686934;                          // 0x00686924: beq $v1, $v0, 0x686934
    v0 = 0x13;                                                  // 0x00686928: addiu $v0, $zero, 0x13
    if (v1 != v0) goto label_0x686940;                          // 0x0068692c: bne $v1, $v0, 0x686940
    /* nop */                                                   // 0x00686930: nop 
label_0x686934:
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x00686934: mtc1 $zero, $f21
    goto label_0x6869d4;                                        // 0x00686938: b 0x6869d4
    /* nop */                                                   // 0x0068693c: nop 
label_0x686940:
    v0 = 0x32;                                                  // 0x00686940: addiu $v0, $zero, 0x32
label_0x686944:
    if (v1 != v0) goto label_0x68695c;                          // 0x00686944: bne $v1, $v0, 0x68695c
    v0 = 0x33;                                                  // 0x00686948: addiu $v0, $zero, 0x33
    v0 = 0x33;                                                  // 0x0068694c: addiu $v0, $zero, 0x33
    if (s1 == v0) goto label_0x686970;                          // 0x00686950: beq $s1, $v0, 0x686970
    v0 = 0x4120 << 16;                                          // 0x00686954: lui $v0, 0x4120
    v0 = 0x33;                                                  // 0x00686958: addiu $v0, $zero, 0x33
label_0x68695c:
    if (v1 != v0) goto label_0x6869d4;                          // 0x0068695c: bne $v1, $v0, 0x6869d4
    v0 = 0x37;                                                  // 0x00686960: addiu $v0, $zero, 0x37
    if (s1 != v0) goto label_0x6869d4;                          // 0x00686964: bne $s1, $v0, 0x6869d4
    /* nop */                                                   // 0x00686968: nop 
    v0 = 0x4120 << 16;                                          // 0x0068696c: lui $v0, 0x4120
label_0x686970:
    FPU_F21 = v0;  // move to FPU (bit copy)                    // 0x00686970: mtc1 $v0, $f21
    goto label_0x6869d4;                                        // 0x00686974: b 0x6869d4
    /* nop */                                                   // 0x00686978: nop 
label_0x68697c:
    v0 = 2;                                                     // 0x0068697c: addiu $v0, $zero, 2
    if (a1 != v0) goto label_0x6869d4;                          // 0x00686980: bne $a1, $v0, 0x6869d4
    v0 = 0x3a;                                                  // 0x00686984: addiu $v0, $zero, 0x3a
    if (v1 != v0) goto label_0x6869a0;                          // 0x00686988: bne $v1, $v0, 0x6869a0
    /* nop */                                                   // 0x0068698c: nop 
    v0 = 0x3b;                                                  // 0x00686990: addiu $v0, $zero, 0x3b
    if (s1 != v0) goto label_0x6869a4;                          // 0x00686994: bne $s1, $v0, 0x6869a4
    v0 = 0x3b;                                                  // 0x00686998: addiu $v0, $zero, 0x3b
    FPU_F21 = FPU_F20;                                          // 0x0068699c: mov.s $f21, $f20
label_0x6869a0:
    v0 = 0x3b;                                                  // 0x006869a0: addiu $v0, $zero, 0x3b
label_0x6869a4:
    if (v1 != v0) goto label_0x6869c0;                          // 0x006869a4: bne $v1, $v0, 0x6869c0
    v0 = 0x3c;                                                  // 0x006869a8: addiu $v0, $zero, 0x3c
    v0 = 0x3c;                                                  // 0x006869ac: addiu $v0, $zero, 0x3c
    if (s1 != v0) goto label_0x6869bc;                          // 0x006869b0: bne $s1, $v0, 0x6869bc
    /* nop */                                                   // 0x006869b4: nop 
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x006869b8: mtc1 $zero, $f21
label_0x6869bc:
    v0 = 0x3c;                                                  // 0x006869bc: addiu $v0, $zero, 0x3c
label_0x6869c0:
    if (v1 != v0) goto label_0x6869d4;                          // 0x006869c0: bne $v1, $v0, 0x6869d4
    v0 = 0x3d;                                                  // 0x006869c4: addiu $v0, $zero, 0x3d
    if (s1 != v0) goto label_0x6869d4;                          // 0x006869c8: bne $s1, $v0, 0x6869d4
    /* nop */                                                   // 0x006869cc: nop 
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x006869d0: mtc1 $zero, $f21
label_0x6869d4:
    v0 = 3;                                                     // 0x006869d4: addiu $v0, $zero, 3
label_0x6869d8:
    if (s1 != v0) goto label_0x6869f0;                          // 0x006869d8: bne $s1, $v0, 0x6869f0
    /* nop */                                                   // 0x006869dc: nop 
    v0 = *(uint8_t*)((s2) + 0xc55);                             // 0x006869e0: lbu $v0, 0xc55($s2)
    if (v0 == 0) goto label_0x6869f0;                           // 0x006869e4: beqz $v0, 0x6869f0
    v0 = 0x4260 << 16;                                          // 0x006869e8: lui $v0, 0x4260
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x006869ec: mtc1 $v0, $f20
label_0x6869f0:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006869f0: mtc1 $zero, $f0
    /* nop */                                                   // 0x006869f4: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x006869f8: c.eq.s $f0, $f21
    if (FPU_cond) goto label_0x686a10;                          // 0x006869fc: bc1t 0x686a10
    v0 = (int64_t)s0 << 0x38;                                   // 0x00686a00: dsll32 $v0, $s0, 0x18
    func_00688410();  // 688410                                 // 0x00686a04: jal 0x688410
    a0 = s2;                                                    // 0x00686a08: move $a0, $s2
    v0 = (int64_t)s0 << 0x38;                                   // 0x00686a0c: dsll32 $v0, $s0, 0x18
label_0x686a10:
    a2 = 1;                                                     // 0x00686a10: addiu $a2, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00686a14: dsra32 $v0, $v0, 0x18
    if (v0 == a2) goto label_0x686a28;                          // 0x00686a18: beq $v0, $a2, 0x686a28
    a1 = (int64_t)s1 << 0x30;                                   // 0x00686a1c: dsll32 $a1, $s1, 0x10
    goto label_0x686a44;                                        // 0x00686a20: b 0x686a44
    a1 = (int64_t)s1 << 0x30;                                   // 0x00686a24: dsll32 $a1, $s1, 0x10
label_0x686a28:
    a0 = s2;                                                    // 0x00686a28: move $a0, $s2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00686a2c: dsra32 $a1, $a1, 0x10
    FPU_F12 = FPU_F20;                                          // 0x00686a30: mov.s $f12, $f20
    func_0057cd80();  // 57cd80                                 // 0x00686a34: jal 0x57cd80
    FPU_F13 = FPU_F21;                                          // 0x00686a38: mov.s $f13, $f21
    goto label_0x686a74;                                        // 0x00686a3c: b 0x686a74
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00686a40: ld $ra, 0x40($sp)
label_0x686a44:
    a0 = s2;                                                    // 0x00686a44: move $a0, $s2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00686a48: dsra32 $a1, $a1, 0x10
    FPU_F12 = FPU_F20;                                          // 0x00686a4c: mov.s $f12, $f20
    func_0057cb50();  // 57cb50                                 // 0x00686a50: jal 0x57cb50
    FPU_F13 = FPU_F21;                                          // 0x00686a54: mov.s $f13, $f21
    goto label_0x686a70;                                        // 0x00686a58: b 0x686a70
    /* nop */                                                   // 0x00686a5c: nop 
label_0x686a60:
    v0 = 0x3f80 << 16;                                          // 0x00686a60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00686a64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00686a68: jal 0x55eb00
    a0 = s2;                                                    // 0x00686a6c: move $a0, $s2
label_0x686a70:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00686a70: ld $ra, 0x40($sp)
label_0x686a74:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00686a74: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00686a78: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00686a7c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00686a80: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00686a84: lq $s0, 0x10($sp)
    return;                                                     // 0x00686a88: jr $ra
    sp = sp + 0x50;                                             // 0x00686a8c: addiu $sp, $sp, 0x50
}