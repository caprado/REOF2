void func_00583460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00583460: addiu $sp, $sp, -0xb0
    v1 = 0x72 << 16;                                            // 0x00583464: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00583468: sd $ra, 0x50($sp)
    a2 = 0x72 << 16;                                            // 0x0058346c: lui $a2, 0x72
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00583470: sq $s3, 0x40($sp)
    v1 = 0x00718590;  // v1 + -0x7a70                           // 0x00583474: addiu $v1, $v1, -0x7a70
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00583478: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0058347c: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00583480: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00583484: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00583488: sq $s0, 0x10($sp)
    a3 = sp + 0x70;                                             // 0x0058348c: addiu $a3, $sp, 0x70
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00583490: swc1 $f20, 0($sp)
    a2 = 0x007185a0;  // a2 + -0x7a60                           // 0x00583494: addiu $a2, $a2, -0x7a60
    a0 = g_00718590;  // Global at 0x00718590                   // 0x00583498: ld $a0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0058349c: lwc1 $f0, 8($v1)
    a1 = sp + 0x60;                                             // 0x005834a0: addiu $a1, $sp, 0x60
    at = 0x31 << 16;                                            // 0x005834a4: lui $at, 0x31
    *(uint64_t*)(a3) = a0;                                      // 0x005834a8: sd $a0, 0($a3)
    v1 = 0x1b;                                                  // 0x005834ac: addiu $v1, $zero, 0x1b
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x005834b0: swc1 $f0, 8($a3)
    a0 = g_007185a0;  // Global at 0x007185a0                   // 0x005834b4: ld $a0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005834b8: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = a0;                                      // 0x005834bc: sd $a0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005834c0: swc1 $f0, 8($a1)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005834c4: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x583854;                          // 0x005834c8: bne $a0, $v1, 0x583854
    /* nop */                                                   // 0x005834cc: nop 
    v1 = *(uint8_t*)((s3) + 0x188);                             // 0x005834d0: lbu $v1, 0x188($s3)
    if (v1 != 0) goto label_0x5834f4;                           // 0x005834d4: bnez $v1, 0x5834f4
    /* nop */                                                   // 0x005834d8: nop 
    a0 = *(uint8_t*)((s3) + 8);                                 // 0x005834dc: lbu $a0, 8($s3)
    v1 = 3;                                                     // 0x005834e0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5834fc;                          // 0x005834e4: beq $a0, $v1, 0x5834fc
    v1 = 4;                                                     // 0x005834e8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5834fc;                          // 0x005834ec: beq $a0, $v1, 0x5834fc
    /* nop */                                                   // 0x005834f0: nop 
label_0x5834f4:
    goto label_0x583854;                                        // 0x005834f4: b 0x583854
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x005834f8: sh $zero, 0x90($s3)
label_0x5834fc:
    v1 = *(uint16_t*)((s3) + 0x92);                             // 0x005834fc: lhu $v1, 0x92($s3)
    v0 = 0x4780 << 16;                                          // 0x00583500: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00583504: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x70;                                             // 0x00583508: addiu $a0, $sp, 0x70
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058350c: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00583510: mtc1 $v1, $f2
    /* nop */                                                   // 0x00583514: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00583518: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0058351c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00583520: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00583524: nop 
    /* nop */                                                   // 0x00583528: nop 
    func_00191970();  // 191970                                 // 0x0058352c: jal 0x191970
    /* nop */                                                   // 0x00583530: nop 
    a0 = sp + 0xa0;                                             // 0x00583534: addiu $a0, $sp, 0xa0
    a1 = sp + 0x70;                                             // 0x00583538: addiu $a1, $sp, 0x70
    func_003434f0();  // 3434f0                                 // 0x0058353c: jal 0x3434f0
    a2 = s3 + 0x38;                                             // 0x00583540: addiu $a2, $s3, 0x38
    a0 = sp + 0xa0;                                             // 0x00583544: addiu $a0, $sp, 0xa0
    a1 = sp + 0xaf;                                             // 0x00583548: addiu $a1, $sp, 0xaf
    a2 = 0xff;                                                  // 0x0058354c: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x00583550: jal 0x5f2b60
    s0 = sp + 0xa4;                                             // 0x00583554: addiu $s0, $sp, 0xa4
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00583558: swc1 $f0, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x0058355c: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00583560: mtc1 $v0, $f0
    a0 = sp + 0x60;                                             // 0x00583564: addiu $a0, $sp, 0x60
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00583568: lwc1 $f1, -0x7e10($gp)
    v0 = *(uint16_t*)((s3) + 0x92);                             // 0x0058356c: lhu $v0, 0x92($s3)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00583570: mtc1 $v0, $f2
    /* nop */                                                   // 0x00583574: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00583578: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0058357c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00583580: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00583584: nop 
    /* nop */                                                   // 0x00583588: nop 
    func_00191970();  // 191970                                 // 0x0058358c: jal 0x191970
    /* nop */                                                   // 0x00583590: nop 
    a0 = sp + 0x90;                                             // 0x00583594: addiu $a0, $sp, 0x90
    a1 = sp + 0x60;                                             // 0x00583598: addiu $a1, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x0058359c: jal 0x3434f0
    a2 = s3 + 0x38;                                             // 0x005835a0: addiu $a2, $s3, 0x38
    a0 = sp + 0x90;                                             // 0x005835a4: addiu $a0, $sp, 0x90
    a1 = sp + 0xae;                                             // 0x005835a8: addiu $a1, $sp, 0xae
    a2 = 0xff;                                                  // 0x005835ac: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x005835b0: jal 0x5f2b60
    s1 = sp + 0x94;                                             // 0x005835b4: addiu $s1, $sp, 0x94
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005835b8: swc1 $f0, 0($s1)
    v1 = *(uint8_t*)((sp) + 0xaf);                              // 0x005835bc: lbu $v1, 0xaf($sp)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005835c0: slti $at, $v1, 2
    if (at == 0) goto label_0x5835dc;                           // 0x005835c4: beqz $at, 0x5835dc
    /* nop */                                                   // 0x005835c8: nop 
    v1 = *(uint8_t*)((sp) + 0xae);                              // 0x005835cc: lbu $v1, 0xae($sp)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005835d0: slti $at, $v1, 2
    if (at != 0) goto label_0x5835e4;                           // 0x005835d4: bnez $at, 0x5835e4
    /* nop */                                                   // 0x005835d8: nop 
label_0x5835dc:
    goto label_0x583854;                                        // 0x005835dc: b 0x583854
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x005835e0: sh $zero, 0x90($s3)
label_0x5835e4:
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005835e4: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005835e8: lwc1 $f0, 0($s1)
    func_00191e50();  // 191e50                                 // 0x005835ec: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005835f0: sub.s $f12, $f1, $f0
    v1 = *(uint8_t*)((sp) + 0xaf);                              // 0x005835f4: lbu $v1, 0xaf($sp)
    a0 = 1;                                                     // 0x005835f8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x583644;                          // 0x005835fc: beq $v1, $a0, 0x583644
    /* nop */                                                   // 0x00583600: nop 
    v1 = *(uint8_t*)((sp) + 0xae);                              // 0x00583604: lbu $v1, 0xae($sp)
    if (v1 == a0) goto label_0x583644;                          // 0x00583608: beq $v1, $a0, 0x583644
    v1 = 0x4120 << 16;                                          // 0x0058360c: lui $v1, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00583610: mtc1 $v1, $f1
    /* nop */                                                   // 0x00583614: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00583618: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x58363c;                          // 0x0058361c: bc1t 0x58363c
    /* nop */                                                   // 0x00583620: nop 
    v1 = 0x42c6 << 16;                                          // 0x00583624: lui $v1, 0x42c6
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00583628: mtc1 $v1, $f1
    /* nop */                                                   // 0x0058362c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00583630: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x583644;                          // 0x00583634: bc1t 0x583644
    /* nop */                                                   // 0x00583638: nop 
label_0x58363c:
    goto label_0x583854;                                        // 0x0058363c: b 0x583854
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x00583640: sh $zero, 0x90($s3)
label_0x583644:
    FPU_F1 = *(float*)((sp) + 0x90);  // Load float             // 0x00583644: lwc1 $f1, 0x90($sp)
    a0 = sp + 0xa0;                                             // 0x00583648: addiu $a0, $sp, 0xa0
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x0058364c: lwc1 $f0, 0x98($sp)
    a1 = sp + 0x80;                                             // 0x00583650: addiu $a1, $sp, 0x80
    *(float*)((sp) + 0x80) = FPU_F1;  // Store float            // 0x00583654: swc1 $f1, 0x80($sp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00583658: lwc1 $f1, 0($s0)
    *(float*)((sp) + 0x84) = FPU_F1;  // Store float            // 0x0058365c: swc1 $f1, 0x84($sp)
    func_00191ac0();  // 191ac0                                 // 0x00583660: jal 0x191ac0
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x00583664: swc1 $f0, 0x88($sp)
    FPU_F20 = FPU_F0;                                           // 0x00583668: mov.s $f20, $f0
    a0 = sp + 0xa0;                                             // 0x0058366c: addiu $a0, $sp, 0xa0
    func_00191ac0();  // 191ac0                                 // 0x00583670: jal 0x191ac0
    a1 = sp + 0x90;                                             // 0x00583674: addiu $a1, $sp, 0x90
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00583678: mtc1 $zero, $f1
    /* nop */                                                   // 0x0058367c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00583680: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x583690;                         // 0x00583684: bc1f 0x583690
    /* nop */                                                   // 0x00583688: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x0058368c: lwc1 $f0, -0x7fb0($gp)
label_0x583690:
    /* nop */                                                   // 0x00583690: nop 
    /* nop */                                                   // 0x00583694: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x00583698: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x0058369c: nop 
    /* nop */                                                   // 0x005836a0: nop 
    func_00191eb0();  // 191eb0                                 // 0x005836a4: jal 0x191eb0
    /* nop */                                                   // 0x005836a8: nop 
    FPU_F5 = *(float*)(s1);  // Load float                      // 0x005836ac: lwc1 $f5, 0($s1)
    FPU_F4 = *(float*)(s0);  // Load float                      // 0x005836b0: lwc1 $f4, 0($s0)
    FPU_cond = (FPU_F4 <= FPU_F5);                              // 0x005836b4: c.le.s $f4, $f5
    if (!FPU_cond) goto label_0x583714;                         // 0x005836b8: bc1f 0x583714
    v1 = 0x4780 << 16;                                          // 0x005836bc: lui $v1, 0x4780
    v1 = 0x4780 << 16;                                          // 0x005836c0: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005836c4: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005836c8: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005836cc: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x005836d0: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005836d4: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005836d8: mtc1 $v1, $f1
    /* nop */                                                   // 0x005836dc: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005836e0: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005836e4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005836e8: mfc1 $v1, $f0
    /* nop */                                                   // 0x005836ec: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005836f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005836f4: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005836f8: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x005836fc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00583700: dsra32 $v1, $v1, 0x10
    v1 = -v1;                                                   // 0x00583704: negu $v1, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x00583708: dsll32 $v1, $v1, 0x10
    goto label_0x583754;                                        // 0x0058370c: b 0x583754
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00583710: dsra32 $v1, $v1, 0x10
label_0x583714:
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00583714: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00583718: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0058371c: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x00583720: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00583724: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00583728: mtc1 $v1, $f1
    /* nop */                                                   // 0x0058372c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00583730: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00583734: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00583738: mfc1 $v1, $f0
    /* nop */                                                   // 0x0058373c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00583740: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00583744: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x00583748: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058374c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00583750: dsra32 $v1, $v1, 0x10
label_0x583754:
    a1 = (int64_t)v1 << 0x30;                                   // 0x00583754: dsll32 $a1, $v1, 0x10
    a0 = (int64_t)s2 << 0x38;                                   // 0x00583758: dsll32 $a0, $s2, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0058375c: dsra32 $a0, $a0, 0x18
    v1 = 1;                                                     // 0x00583760: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5837e4;                          // 0x00583764: bne $a0, $v1, 0x5837e4
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00583768: dsra32 $a1, $a1, 0x10
    FPU_cond = (FPU_F4 < FPU_F5);                               // 0x0058376c: c.lt.s $f4, $f5
    if (!FPU_cond) goto label_0x5837a4;                         // 0x00583770: bc1f 0x5837a4
    /* nop */                                                   // 0x00583774: nop 
    a0 = *(int16_t*)((s3) + 0x90);                              // 0x00583778: lh $a0, 0x90($s3)
    v1 = (int64_t)a1 << 0x30;                                   // 0x0058377c: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00583780: dsra32 $v1, $v1, 0x10
    a0 = a0 + -0xc8;                                            // 0x00583784: addiu $a0, $a0, -0xc8
    *(uint16_t*)((s3) + 0x90) = a0;                             // 0x00583788: sh $a0, 0x90($s3)
    a0 = *(int16_t*)((s3) + 0x90);                              // 0x0058378c: lh $a0, 0x90($s3)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00583790: slt $at, $a0, $v1
    if (at == 0) goto label_0x583854;                           // 0x00583794: beqz $at, 0x583854
    /* nop */                                                   // 0x00583798: nop 
    goto label_0x583854;                                        // 0x0058379c: b 0x583854
    *(uint16_t*)((s3) + 0x90) = a1;                             // 0x005837a0: sh $a1, 0x90($s3)
label_0x5837a4:
    FPU_cond = (FPU_F4 <= FPU_F5);                              // 0x005837a4: c.le.s $f4, $f5
    if (FPU_cond) goto label_0x5837dc;                          // 0x005837a8: bc1t 0x5837dc
    /* nop */                                                   // 0x005837ac: nop 
    a0 = *(int16_t*)((s3) + 0x90);                              // 0x005837b0: lh $a0, 0x90($s3)
    v1 = (int64_t)a1 << 0x30;                                   // 0x005837b4: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005837b8: dsra32 $v1, $v1, 0x10
    a0 = a0 + 0xc8;                                             // 0x005837bc: addiu $a0, $a0, 0xc8
    *(uint16_t*)((s3) + 0x90) = a0;                             // 0x005837c0: sh $a0, 0x90($s3)
    a0 = *(int16_t*)((s3) + 0x90);                              // 0x005837c4: lh $a0, 0x90($s3)
    at = (v1 < a0) ? 1 : 0;                                     // 0x005837c8: slt $at, $v1, $a0
    if (at == 0) goto label_0x583854;                           // 0x005837cc: beqz $at, 0x583854
    /* nop */                                                   // 0x005837d0: nop 
    goto label_0x583854;                                        // 0x005837d4: b 0x583854
    *(uint16_t*)((s3) + 0x90) = a1;                             // 0x005837d8: sh $a1, 0x90($s3)
label_0x5837dc:
    goto label_0x583854;                                        // 0x005837dc: b 0x583854
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x005837e0: sh $zero, 0x90($s3)
label_0x5837e4:
    v1 = 2;                                                     // 0x005837e4: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x583850;                          // 0x005837e8: bne $a0, $v1, 0x583850
    /* nop */                                                   // 0x005837ec: nop 
    FPU_cond = (FPU_F4 < FPU_F5);                               // 0x005837f0: c.lt.s $f4, $f5
    if (!FPU_cond) goto label_0x58381c;                         // 0x005837f4: bc1f 0x58381c
    /* nop */                                                   // 0x005837f8: nop 
    v1 = *(int16_t*)((s3) + 0x90);                              // 0x005837fc: lh $v1, 0x90($s3)
    v1 = v1 + 0xc8;                                             // 0x00583800: addiu $v1, $v1, 0xc8
    *(uint16_t*)((s3) + 0x90) = v1;                             // 0x00583804: sh $v1, 0x90($s3)
    v1 = *(int16_t*)((s3) + 0x90);                              // 0x00583808: lh $v1, 0x90($s3)
    if (v1 <= 0) goto label_0x583854;                           // 0x0058380c: blez $v1, 0x583854
    /* nop */                                                   // 0x00583810: nop 
    goto label_0x583854;                                        // 0x00583814: b 0x583854
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x00583818: sh $zero, 0x90($s3)
label_0x58381c:
    FPU_cond = (FPU_F4 <= FPU_F5);                              // 0x0058381c: c.le.s $f4, $f5
    if (FPU_cond) goto label_0x583848;                          // 0x00583820: bc1t 0x583848
    /* nop */                                                   // 0x00583824: nop 
    v1 = *(int16_t*)((s3) + 0x90);                              // 0x00583828: lh $v1, 0x90($s3)
    v1 = v1 + -0xc8;                                            // 0x0058382c: addiu $v1, $v1, -0xc8
    *(uint16_t*)((s3) + 0x90) = v1;                             // 0x00583830: sh $v1, 0x90($s3)
    v1 = *(int16_t*)((s3) + 0x90);                              // 0x00583834: lh $v1, 0x90($s3)
    if (v1 >= 0) goto label_0x583854;                           // 0x00583838: bgez $v1, 0x583854
    /* nop */                                                   // 0x0058383c: nop 
    goto label_0x583854;                                        // 0x00583840: b 0x583854
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x00583844: sh $zero, 0x90($s3)
label_0x583848:
    goto label_0x583854;                                        // 0x00583848: b 0x583854
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x0058384c: sh $zero, 0x90($s3)
label_0x583850:
    *(uint16_t*)((s3) + 0x90) = a1;                             // 0x00583850: sh $a1, 0x90($s3)
label_0x583854:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00583854: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00583858: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0058385c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00583860: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00583864: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00583868: lq $s0, 0x10($sp)
    return;                                                     // 0x0058386c: jr $ra
    sp = sp + 0xb0;                                             // 0x00583870: addiu $sp, $sp, 0xb0
}