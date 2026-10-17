void func_007056d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007056d0: addiu $sp, $sp, -0x20
    a1 = 0xfa;                                                  // 0x007056d4: addiu $a1, $zero, 0xfa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007056d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007056dc: sq $s0, 0($sp)
    func_00612150();  // 612150                                 // 0x007056e0: jal 0x612150
    s0 = a0;                                                    // 0x007056e4: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x007056e8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x705704;                           // 0x007056ec: bnez $v0, 0x705704
    /* nop */                                                   // 0x007056f0: nop 
    func_00708430();  // 708430                                 // 0x007056f4: jal 0x708430
    a0 = s0;                                                    // 0x007056f8: move $a0, $s0
    goto label_0x705a94;                                        // 0x007056fc: b 0x705a94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705700: ld $ra, 0x10($sp)
label_0x705704:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00705704: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x00705708: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x705828;                          // 0x0070570c: beq $v1, $v0, 0x705828
    v0 = 0x3f80 << 16;                                          // 0x00705710: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x00705714: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x705788;                          // 0x00705718: beq $v1, $v0, 0x705788
    /* nop */                                                   // 0x0070571c: nop 
    if (v1 == 0) goto label_0x705748;                           // 0x00705720: beqz $v1, 0x705748
    v0 = 1;                                                     // 0x00705724: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x00705728: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x705740;                          // 0x0070572c: beq $v1, $v0, 0x705740
    v0 = 0x40;                                                  // 0x00705730: addiu $v0, $zero, 0x40
    goto label_0x705854;                                        // 0x00705734: b 0x705854
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705738: lw $a1, -0x5e04($gp)
    v0 = 0x40;                                                  // 0x0070573c: addiu $v0, $zero, 0x40
label_0x705740:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00705740: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x00705744: addiu $v0, $zero, 1
label_0x705748:
    at = 0x72 << 16;                                            // 0x00705748: lui $at, 0x72
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070574c: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x00705750: sh $zero, 0xd66($s0)
    v1 = g_0071a0bc;  // Global at 0x0071a0bc                   // 0x00705754: lh $v1, -0x5f44($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00705758: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x705850;                          // 0x0070575c: beq $v1, $v0, 0x705850
    /* nop */                                                   // 0x00705760: nop 
    v0 = 0x4120 << 16;                                          // 0x00705764: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00705768: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070576c: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x00705770: addiu $a1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00705774: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00705778: jal 0x708360
    a2 = 0;                                                     // 0x0070577c: move $a2, $zero
    goto label_0x705850;                                        // 0x00705780: b 0x705850
    /* nop */                                                   // 0x00705784: nop 
label_0x705788:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00705788: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0070578c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00705790: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00705794: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00705798: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0070579c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007057a0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007057a4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007057a8: jal 0x55eb00
    a0 = s0;                                                    // 0x007057ac: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x007057b0: lhu $v1, 0x1f2($s0)
    v0 = *(uint16_t*)((s0) + 0x212);                            // 0x007057b4: lhu $v0, 0x212($s0)
    if (v1 == v0) goto label_0x7057f0;                          // 0x007057b8: beq $v1, $v0, 0x7057f0
    /* nop */                                                   // 0x007057bc: nop 
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x007057c0: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x007057c4: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007057c8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x7057f0;                          // 0x007057cc: bc1t 0x7057f0
    /* nop */                                                   // 0x007057d0: nop 
    FPU_F12 = *(float*)((s0) + 0x1e4);  // Load float           // 0x007057d4: lwc1 $f12, 0x1e4($s0)
    v0 = 0x4120 << 16;                                          // 0x007057d8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007057dc: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x007057e0: move $a0, $s0
    a1 = 4;                                                     // 0x007057e4: addiu $a1, $zero, 4
    func_00708360();  // 708360                                 // 0x007057e8: jal 0x708360
    a2 = 0;                                                     // 0x007057ec: move $a2, $zero
label_0x7057f0:
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007057f0: lw $a1, -0x5e04($gp)
    v0 = 0x42c8 << 16;                                          // 0x007057f4: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007057f8: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x007057fc: move $a0, $s0
    a2 = 0x4718;                                                // 0x00705800: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x00705804: jal 0x611690
    a3 = 0xe;                                                   // 0x00705808: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x705850;                           // 0x0070580c: beqz $v0, 0x705850
    /* nop */                                                   // 0x00705810: nop 
    func_00708780();  // 708780                                 // 0x00705814: jal 0x708780
    a0 = s0;                                                    // 0x00705818: move $a0, $s0
    goto label_0x705a90;                                        // 0x0070581c: b 0x705a90
    /* nop */                                                   // 0x00705820: nop 
    v0 = 0x3f80 << 16;                                          // 0x00705824: lui $v0, 0x3f80
label_0x705828:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00705828: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0070582c: jal 0x55eb00
    a0 = s0;                                                    // 0x00705830: move $a0, $s0
    func_00705b40();  // 705b40                                 // 0x00705834: jal 0x705b40
    a0 = s0;                                                    // 0x00705838: move $a0, $s0
    if (v0 == 0) goto label_0x705a90;                           // 0x0070583c: beqz $v0, 0x705a90
    /* nop */                                                   // 0x00705840: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00705844: sb $zero, 0xa($s0)
    goto label_0x705a90;                                        // 0x00705848: b 0x705a90
    /* nop */                                                   // 0x0070584c: nop 
label_0x705850:
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705850: lw $a1, -0x5e04($gp)
label_0x705854:
    func_00708a50();  // 708a50                                 // 0x00705854: jal 0x708a50
    a0 = s0;                                                    // 0x00705858: move $a0, $s0
    if (v0 == 0) goto label_0x705930;                           // 0x0070585c: beqz $v0, 0x705930
    /* nop */                                                   // 0x00705860: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x00705864: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00705868: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0070586c: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e0c) = FPU_F0;  // Store float         // 0x00705870: swc1 $f0, -0x5e0c($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x00705874: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00705878: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x0070587c: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00705880: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00705884: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x00705888: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x0070588c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00705890: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e14) = FPU_F0;  // Store float         // 0x00705894: swc1 $f0, -0x5e14($gp)
    v0 = *(uint8_t*)((s0) + 0xd6e);                             // 0x00705898: lbu $v0, 0xd6e($s0)
    if (v0 == 0) goto label_0x7058c8;                           // 0x0070589c: beqz $v0, 0x7058c8
    /* nop */                                                   // 0x007058a0: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x007058a4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x007058a8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x007058ac: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007058b0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007058b4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x7058cc;                            // 0x007058b8: bgtz $v0, 0x7058cc
    /* nop */                                                   // 0x007058bc: nop 
    goto label_0x7058cc;                                        // 0x007058c0: b 0x7058cc
    g_0024b2dc = 0;  // Global at 0x0024b2dc (gp-0x5e14)        // 0x007058c4: sw $zero, -0x5e14($gp)
label_0x7058c8:
    g_0024b2dc = 0;  // Global at 0x0024b2dc (gp-0x5e14)        // 0x007058c8: sw $zero, -0x5e14($gp)
label_0x7058cc:
    FPU_F1 = *(float*)((gp) + -0x5e14);  // Load float          // 0x007058cc: lwc1 $f1, -0x5e14($gp)
    v0 = 0x4220 << 16;                                          // 0x007058d0: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007058d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x007058d8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007058dc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x705928;                         // 0x007058e0: bc1f 0x705928
    v0 = 1;                                                     // 0x007058e4: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x007058e8: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x007058ec: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x007058f0: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x007058f4: sb $v0, 0xcb6($s0)
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007058f8: lw $v0, -0x5e04($gp)
    func_00610b10();  // 610b10                                 // 0x007058fc: jal 0x610b10
    a1 = v0 + 0x38;                                             // 0x00705900: addiu $a1, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00705904: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x00705908: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070590c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00705910: div $zero, $v1, $v0
    /* nop */                                                   // 0x00705914: nop 
    /* nop */                                                   // 0x00705918: nop 
    v0 = lo;                                                    // 0x0070591c: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00705920: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x00705924: addiu $v0, $zero, 1
label_0x705928:
    goto label_0x70594c;                                        // 0x00705928: b 0x70594c
    *(uint8_t*)((s0) + 0xd6e) = v0;                             // 0x0070592c: sb $v0, 0xd6e($s0)
label_0x705930:
    *(uint8_t*)((s0) + 0xd6e) = 0;                              // 0x00705930: sb $zero, 0xd6e($s0)
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705934: lw $v0, -0x5e04($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00705938: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x0070593c: swc1 $f0, 0xc60($s0)
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705940: lw $v0, -0x5e04($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00705944: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00705948: swc1 $f0, 0xc68($s0)
label_0x70594c:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x0070594c: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x705980;                           // 0x00705950: beqz $v0, 0x705980
    /* nop */                                                   // 0x00705954: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00705958: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x0070595c: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00705960: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x00705964: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x00705968: jal 0x613e30
    t0 = 0;                                                     // 0x0070596c: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00705970: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x00705974: addu $v0, $v1, $v0
    goto label_0x7059a4;                                        // 0x00705978: b 0x7059a4
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070597c: sh $v0, 0x92($s0)
label_0x705980:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00705980: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00705984: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x00705988: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x0070598c: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x00705990: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x00705994: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00705998: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0070599c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x007059a0: sh $v0, 0x92($s0)
label_0x7059a4:
    func_00705aa0();  // 705aa0                                 // 0x007059a4: jal 0x705aa0
    a0 = s0;                                                    // 0x007059a8: move $a0, $s0
    if (v0 == 0) goto label_0x705a24;                           // 0x007059ac: beqz $v0, 0x705a24
    a0 = s0;                                                    // 0x007059b0: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x007059b4: lwc1 $f1, 0xbec($s0)
    v0 = 0x42c8 << 16;                                          // 0x007059b8: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007059bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x007059c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007059c4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x705a20;                         // 0x007059c8: bc1f 0x705a20
    /* nop */                                                   // 0x007059cc: nop 
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007059d0: lw $v0, -0x5e04($gp)
    a0 = s0;                                                    // 0x007059d4: move $a0, $s0
    a2 = 0x5550;                                                // 0x007059d8: addiu $a2, $zero, 0x5550
    func_00613cf0();  // 613cf0                                 // 0x007059dc: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x007059e0: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x705a20;                           // 0x007059e4: beqz $v0, 0x705a20
    /* nop */                                                   // 0x007059e8: nop 
    v0 = 0x4120 << 16;                                          // 0x007059ec: lui $v0, 0x4120
    v1 = 2;                                                     // 0x007059f0: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007059f4: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007059f8: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007059fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00705a00: move $a0, $s0
    a1 = 0;                                                     // 0x00705a04: move $a1, $zero
    func_00708360();  // 708360                                 // 0x00705a08: jal 0x708360
    a2 = 0;                                                     // 0x00705a0c: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00705a10: jal 0x55efb0
    a0 = s0;                                                    // 0x00705a14: move $a0, $s0
    goto label_0x705a90;                                        // 0x00705a18: b 0x705a90
    /* nop */                                                   // 0x00705a1c: nop 
label_0x705a20:
    a0 = s0;                                                    // 0x00705a20: move $a0, $s0
label_0x705a24:
    func_00708350();  // 708350                                 // 0x00705a24: jal 0x708350
    /* nop */                                                   // 0x00705a28: nop 
    if (v0 == 0) goto label_0x705a8c;                           // 0x00705a2c: beqz $v0, 0x705a8c
    /* nop */                                                   // 0x00705a30: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00705a34: lwc1 $f1, 0xbec($s0)
    v1 = 0x4396 << 16;                                          // 0x00705a38: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00705a3c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00705a40: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00705a44: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x705a90;                          // 0x00705a48: bc1t 0x705a90
    /* nop */                                                   // 0x00705a4c: nop 
    v1 = *(int16_t*)((s0) + 0xd62);                             // 0x00705a50: lh $v1, 0xd62($s0)
    v1 = v1 + 1;                                                // 0x00705a54: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xd62) = v1;                            // 0x00705a58: sh $v1, 0xd62($s0)
    v1 = *(int16_t*)((s0) + 0xd62);                             // 0x00705a5c: lh $v1, 0xd62($s0)
    v1 = (v1 < 0x3c) ? 1 : 0;                                   // 0x00705a60: slti $v1, $v1, 0x3c
    if (v1 != 0) goto label_0x705a90;                           // 0x00705a64: bnez $v1, 0x705a90
    /* nop */                                                   // 0x00705a68: nop 
    v1 = 6;                                                     // 0x00705a6c: addiu $v1, $zero, 6
    a0 = 1;                                                     // 0x00705a70: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00705a74: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x00705a78: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00705a7c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00705a80: sb $v1, 0xa($s0)
    goto label_0x705a90;                                        // 0x00705a84: b 0x705a90
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00705a88: sb $zero, 0xb($s0)
label_0x705a8c:
    *(uint16_t*)((s0) + 0xd62) = 0;                             // 0x00705a8c: sh $zero, 0xd62($s0)
label_0x705a90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705a90: ld $ra, 0x10($sp)
label_0x705a94:
    s0 = *(vec128_t*)(sp);                                      // 0x00705a94: lq $s0, 0($sp)
    return;                                                     // 0x00705a98: jr $ra
    sp = sp + 0x20;                                             // 0x00705a9c: addiu $sp, $sp, 0x20
}