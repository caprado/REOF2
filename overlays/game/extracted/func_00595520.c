/** @category game/state @status complete @author caprado */
void func_00595520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00595520: addiu $sp, $sp, -0x50
    v0 = 0x48 << 16;                                            // 0x00595524: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00595528: sd $ra, 0x30($sp)
    at = 0x3b << 16;                                            // 0x0059552c: lui $at, 0x3b
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00595530: sq $s1, 0x20($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00595534: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00595538: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0059553c: move $s1, $a0
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x00595540: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00595544: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00595548: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0059554c: swc1 $f20, 0($sp)
    a0 = g_003b31f4;  // Global at 0x003b31f4                   // 0x00595550: lbu $a0, 0x31f4($at)
    v1 = a0 << 4;                                               // 0x00595554: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00595558: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0059555c: sll $v1, $v1, 8
    func_00348800();  // 348800                                 // 0x00595560: jal 0x348800
    s0 = v0 + v1;                                               // 0x00595564: addu $s0, $v0, $v1
    a0 = s1;                                                    // 0x00595568: move $a0, $s1
    func_005969c0();  // 5969c0                                 // 0x0059556c: jal 0x5969c0
    a1 = 0;                                                     // 0x00595570: move $a1, $zero
    at = 0x3b << 16;                                            // 0x00595574: lui $at, 0x3b
    v1 = 6;                                                     // 0x00595578: addiu $v1, $zero, 6
    *(float*)((at) + 0x31e0) = FPU_F0;  // Store float          // 0x0059557c: swc1 $f0, 0x31e0($at)
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x00595580: lbu $a0, 1($s1)
    if (a0 == v1) goto label_0x595594;                          // 0x00595584: beq $a0, $v1, 0x595594
    v1 = 7;                                                     // 0x00595588: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x5955a8;                          // 0x0059558c: bne $a0, $v1, 0x5955a8
    /* nop */                                                   // 0x00595590: nop 
label_0x595594:
    a0 = s1;                                                    // 0x00595594: move $a0, $s1
    func_005969c0();  // 5969c0                                 // 0x00595598: jal 0x5969c0
    a1 = 1;                                                     // 0x0059559c: addiu $a1, $zero, 1
    at = 0x3b << 16;                                            // 0x005955a0: lui $at, 0x3b
    *(float*)((at) + 0x31e4) = FPU_F0;  // Store float          // 0x005955a4: swc1 $f0, 0x31e4($at)
label_0x5955a8:
    at = 0x3b << 16;                                            // 0x005955a8: lui $at, 0x3b
    v1 = g_003b31e8;  // Global at 0x003b31e8                   // 0x005955ac: lw $v1, 0x31e8($at)
    if (v1 == s1) goto label_0x5955e4;                          // 0x005955b0: beq $v1, $s1, 0x5955e4
    at = 0x3b << 16;                                            // 0x005955b4: lui $at, 0x3b
    at = 0x3b << 16;                                            // 0x005955b8: lui $at, 0x3b
    g_003b31e8 = s1;  // Global at 0x003b31e8                   // 0x005955bc: sw $s1, 0x31e8($at)
    at = 0x3b << 16;                                            // 0x005955c0: lui $at, 0x3b
    FPU_F1 = *(float*)((at) + 0x31e0);  // Load float           // 0x005955c4: lwc1 $f1, 0x31e0($at)
    at = 0x3b << 16;                                            // 0x005955c8: lui $at, 0x3b
    FPU_F0 = *(float*)((at) + 0x31e4);  // Load float           // 0x005955cc: lwc1 $f0, 0x31e4($at)
    at = 0x3b << 16;                                            // 0x005955d0: lui $at, 0x3b
    *(float*)((at) + 0x31d8) = FPU_F1;  // Store float          // 0x005955d4: swc1 $f1, 0x31d8($at)
    at = 0x3b << 16;                                            // 0x005955d8: lui $at, 0x3b
    goto label_0x595630;                                        // 0x005955dc: b 0x595630
    *(float*)((at) + 0x31dc) = FPU_F0;  // Store float          // 0x005955e0: swc1 $f0, 0x31dc($at)
label_0x5955e4:
    v1 = 0x40c0 << 16;                                          // 0x005955e4: lui $v1, 0x40c0
    FPU_F2 = *(float*)((at) + 0x31e0);  // Load float           // 0x005955e8: lwc1 $f2, 0x31e0($at)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005955ec: mtc1 $v1, $f3
    at = 0x3b << 16;                                            // 0x005955f0: lui $at, 0x3b
    FPU_F4 = *(float*)((at) + 0x31d8);  // Load float           // 0x005955f4: lwc1 $f4, 0x31d8($at)
    at = 0x3b << 16;                                            // 0x005955f8: lui $at, 0x3b
    FPU_F0 = *(float*)((at) + 0x31e4);  // Load float           // 0x005955fc: lwc1 $f0, 0x31e4($at)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x00595600: sub.s $f2, $f2, $f4
    FPU_F2 = FPU_F2 / FPU_F3;                                   // 0x00595604: div.s $f2, $f2, $f3
    at = 0x3b << 16;                                            // 0x00595608: lui $at, 0x3b
    FPU_F1 = *(float*)((at) + 0x31dc);  // Load float           // 0x0059560c: lwc1 $f1, 0x31dc($at)
    FPU_F2 = FPU_F4 + FPU_F2;                                   // 0x00595610: add.s $f2, $f4, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00595614: sub.s $f0, $f0, $f1
    at = 0x3b << 16;                                            // 0x00595618: lui $at, 0x3b
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x0059561c: div.s $f0, $f0, $f3
    *(float*)((at) + 0x31d8) = FPU_F2;  // Store float          // 0x00595620: swc1 $f2, 0x31d8($at)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00595624: add.s $f0, $f1, $f0
    at = 0x3b << 16;                                            // 0x00595628: lui $at, 0x3b
    *(float*)((at) + 0x31dc) = FPU_F0;  // Store float          // 0x0059562c: swc1 $f0, 0x31dc($at)
label_0x595630:
    v1 = 1 << 16;                                               // 0x00595630: lui $v1, 1
    at = 0x3b << 16;                                            // 0x00595634: lui $at, 0x3b
    v1 = 0x000186a0;  // v1 | 0x86a0                            // 0x00595638: ori $v1, $v1, 0x86a0
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x0059563c: lbu $a0, 1($s1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00595640: mtc1 $v1, $f1
    FPU_F0 = *(float*)((at) + 0x31d8);  // Load float           // 0x00595644: lwc1 $f0, 0x31d8($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00595648: cvt.s.w $f1, $f1
    v1 = 6;                                                     // 0x0059564c: addiu $v1, $zero, 6
    FPU_F23 = FPU_F1 * FPU_F0;                                  // 0x00595650: mul.s $f23, $f1, $f0
    if (a0 == v1) goto label_0x595668;                          // 0x00595654: beq $a0, $v1, 0x595668
    FPU_F22 = FPU_F1 - FPU_F23;                                 // 0x00595658: sub.s $f22, $f1, $f23
    v1 = 7;                                                     // 0x0059565c: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x59568c;                          // 0x00595660: bne $a0, $v1, 0x59568c
    at = ((unsigned)a0 < (unsigned)0xa) ? 1 : 0;                // 0x00595664: sltiu $at, $a0, 0xa
label_0x595668:
    v1 = 1 << 16;                                               // 0x00595668: lui $v1, 1
    at = 0x3b << 16;                                            // 0x0059566c: lui $at, 0x3b
    v1 = 0x000186a0;  // v1 | 0x86a0                            // 0x00595670: ori $v1, $v1, 0x86a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00595674: mtc1 $v1, $f1
    FPU_F0 = *(float*)((at) + 0x31dc);  // Load float           // 0x00595678: lwc1 $f0, 0x31dc($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059567c: cvt.s.w $f1, $f1
    FPU_F21 = FPU_F1 * FPU_F0;                                  // 0x00595680: mul.s $f21, $f1, $f0
    FPU_F20 = FPU_F1 - FPU_F21;                                 // 0x00595684: sub.s $f20, $f1, $f21
    at = ((unsigned)a0 < (unsigned)0xa) ? 1 : 0;                // 0x00595688: sltiu $at, $a0, 0xa
label_0x59568c:
    if (at == 0) goto label_0x5957d0;                           // 0x0059568c: beqz $at, 0x5957d0
    v1 = a0 << 2;                                               // 0x00595690: sll $v1, $a0, 2
    a0 = 0x75 << 16;                                            // 0x00595694: lui $a0, 0x75
    a0 = 0x00751b30;  // a0 + 0x1b30                            // 0x00595698: addiu $a0, $a0, 0x1b30
    v1 = v1 + a0;                                               // 0x0059569c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005956a0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005956a4: jr $v1
    /* nop */                                                   // 0x005956a8: nop 
label_0x5956ac:
    a0 = 1;                                                     // 0x005956ac: addiu $a0, $zero, 1
    a1 = sp + 0x40;                                             // 0x005956b0: addiu $a1, $sp, 0x40
    FPU_F12 = FPU_F23;                                          // 0x005956b4: mov.s $f12, $f23
    a2 = s1;                                                    // 0x005956b8: move $a2, $s1
    func_00595d30();  // 595d30                                 // 0x005956bc: jal 0x595d30
    FPU_F13 = FPU_F22;                                          // 0x005956c0: mov.s $f13, $f22
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005956c4: lwc1 $f0, 0x40($sp)
    at = 0x31 << 16;                                            // 0x005956c8: lui $at, 0x31
    *(float*)((s1) + 0x1c) = FPU_F0;  // Store float            // 0x005956cc: swc1 $f0, 0x1c($s1)
    *(float*)((at) + 0x3548) = FPU_F0;  // Store float          // 0x005956d0: swc1 $f0, 0x3548($at)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x005956d4: lwc1 $f0, 0x44($sp)
    at = 0x31 << 16;                                            // 0x005956d8: lui $at, 0x31
    *(float*)((s1) + 0x20) = FPU_F0;  // Store float            // 0x005956dc: swc1 $f0, 0x20($s1)
    *(float*)((at) + 0x354c) = FPU_F0;  // Store float          // 0x005956e0: swc1 $f0, 0x354c($at)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005956e4: lwc1 $f0, 0x48($sp)
    at = 0x31 << 16;                                            // 0x005956e8: lui $at, 0x31
    *(float*)((s1) + 0x24) = FPU_F0;  // Store float            // 0x005956ec: swc1 $f0, 0x24($s1)
    *(float*)((at) + 0x3550) = FPU_F0;  // Store float          // 0x005956f0: swc1 $f0, 0x3550($at)
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x005956f4: lw $v1, 0x10($s1)
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x005956f8: lw $a1, 0xc($s1)
    if (a1 == v1) goto label_0x595748;                          // 0x005956fc: beq $a1, $v1, 0x595748
    at = 0x31 << 16;                                            // 0x00595700: lui $at, 0x31
    a0 = v1 - a1;                                               // 0x00595704: subu $a0, $v1, $a1
    at = 0x31 << 16;                                            // 0x00595708: lui $at, 0x31
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0059570c: mtc1 $a0, $f1
    v1 = 1 << 16;                                               // 0x00595710: lui $v1, 1
    v1 = 0x000186a0;  // v1 | 0x86a0                            // 0x00595714: ori $v1, $v1, 0x86a0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00595718: cvt.s.w $f1, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059571c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00595720: nop 
    FPU_F1 = FPU_F23 * FPU_F1;                                  // 0x00595724: mul.s $f1, $f23, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595728: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0059572c: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00595730: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00595734: mfc1 $v1, $f0
    /* nop */                                                   // 0x00595738: nop 
    v1 = a1 + v1;                                               // 0x0059573c: addu $v1, $a1, $v1
    goto label_0x59574c;                                        // 0x00595740: b 0x59574c
    g_0031359c = v1;  // Global at 0x0031359c                   // 0x00595744: sw $v1, 0x359c($at)
label_0x595748:
    g_0031359c = a1;  // Global at 0x0031359c                   // 0x00595748: sw $a1, 0x359c($at)
label_0x59574c:
    FPU_F1 = *(float*)((s1) + 0x18);  // Load float             // 0x0059574c: lwc1 $f1, 0x18($s1)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x00595750: lwc1 $f0, 0x14($s1)
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x00595754: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x595780;                          // 0x00595758: bc1t 0x595780
    at = 0x31 << 16;                                            // 0x0059575c: lui $at, 0x31
    FPU_ACC = FPU_F22 * FPU_F0;                                 // 0x00595760: mula.s $f22, $f0
    FPU_F0 = FPU_F23 + FPU_F22;                                 // 0x00595764: add.s $f0, $f23, $f22
    FPU_F1 = FPU_ACC + FPU_F23 * FPU_F1;                        // 0x00595768: madd.s $f1, $f23, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0059576c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00595770: nop 
    at = 0x31 << 16;                                            // 0x00595774: lui $at, 0x31
    goto label_0x5957d0;                                        // 0x00595778: b 0x5957d0
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x0059577c: swc1 $f0, 0x3590($at)
label_0x595780:
    goto label_0x5957d0;                                        // 0x00595780: b 0x5957d0
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x00595784: swc1 $f0, 0x3590($at)
label_0x595788:
    FPU_F0 = *(float*)((s1) + 0xa0);  // Load float             // 0x00595788: lwc1 $f0, 0xa0($s1)
    at = 0x31 << 16;                                            // 0x0059578c: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595790: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3548) = FPU_F0;  // Store float          // 0x00595794: swc1 $f0, 0x3548($at)
    FPU_F0 = *(float*)((s1) + 0xa4);  // Load float             // 0x00595798: lwc1 $f0, 0xa4($s1)
    at = 0x31 << 16;                                            // 0x0059579c: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005957a0: cvt.s.w $f0, $f0
    *(float*)((at) + 0x354c) = FPU_F0;  // Store float          // 0x005957a4: swc1 $f0, 0x354c($at)
    FPU_F0 = *(float*)((s1) + 0xa8);  // Load float             // 0x005957a8: lwc1 $f0, 0xa8($s1)
    at = 0x31 << 16;                                            // 0x005957ac: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005957b0: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3550) = FPU_F0;  // Store float          // 0x005957b4: swc1 $f0, 0x3550($at)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x005957b8: lw $v1, 0xc($s1)
    at = 0x31 << 16;                                            // 0x005957bc: lui $at, 0x31
    g_0031359c = v1;  // Global at 0x0031359c                   // 0x005957c0: sw $v1, 0x359c($at)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x005957c4: lwc1 $f0, 0x14($s1)
    at = 0x31 << 16;                                            // 0x005957c8: lui $at, 0x31
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x005957cc: swc1 $f0, 0x3590($at)
label_0x5957d0:
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x005957d0: lbu $v1, 1($s1)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x005957d4: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x595998;                           // 0x005957d8: beqz $at, 0x595998
    a0 = 0x75 << 16;                                            // 0x005957dc: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005957e0: sll $v1, $v1, 2
    a0 = 0x00751b00;  // a0 + 0x1b00                            // 0x005957e4: addiu $a0, $a0, 0x1b00
    v1 = v1 + a0;                                               // 0x005957e8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005957ec: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005957f0: jr $v1
    /* nop */                                                   // 0x005957f4: nop 
label_0x5957f8:
    FPU_F12 = FPU_F23;                                          // 0x005957f8: mov.s $f12, $f23
    a0 = 2;                                                     // 0x005957fc: addiu $a0, $zero, 2
    FPU_F13 = FPU_F22;                                          // 0x00595800: mov.s $f13, $f22
    a1 = sp + 0x40;                                             // 0x00595804: addiu $a1, $sp, 0x40
    func_00595d30();  // 595d30                                 // 0x00595808: jal 0x595d30
    a2 = s1;                                                    // 0x0059580c: move $a2, $s1
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x00595810: lbu $a0, 1($s1)
    v1 = 4;                                                     // 0x00595814: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x59583c;                          // 0x00595818: bne $a0, $v1, 0x59583c
    /* nop */                                                   // 0x0059581c: nop 
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00595820: lwc1 $f0, 0x38($s0)
    at = 0x31 << 16;                                            // 0x00595824: lui $at, 0x31
    *(float*)((at) + 0x3554) = FPU_F0;  // Store float          // 0x00595828: swc1 $f0, 0x3554($at)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0059582c: lwc1 $f0, 0x40($s0)
    at = 0x31 << 16;                                            // 0x00595830: lui $at, 0x31
    goto label_0x595854;                                        // 0x00595834: b 0x595854
    *(float*)((at) + 0x355c) = FPU_F0;  // Store float          // 0x00595838: swc1 $f0, 0x355c($at)
label_0x59583c:
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x0059583c: lwc1 $f1, 0x40($sp)
    at = 0x31 << 16;                                            // 0x00595840: lui $at, 0x31
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00595844: lwc1 $f0, 0x48($sp)
    *(float*)((at) + 0x3554) = FPU_F1;  // Store float          // 0x00595848: swc1 $f1, 0x3554($at)
    at = 0x31 << 16;                                            // 0x0059584c: lui $at, 0x31
    *(float*)((at) + 0x355c) = FPU_F0;  // Store float          // 0x00595850: swc1 $f0, 0x355c($at)
label_0x595854:
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x00595854: lwc1 $f0, 0x44($sp)
    at = 0x31 << 16;                                            // 0x00595858: lui $at, 0x31
    goto label_0x595998;                                        // 0x0059585c: b 0x595998
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x00595860: swc1 $f0, 0x3558($at)
label_0x595864:
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00595864: lwc1 $f1, 0x38($s0)
    at = 0x31 << 16;                                            // 0x00595868: lui $at, 0x31
    v1 = 0x42c8 << 16;                                          // 0x0059586c: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00595870: mtc1 $v1, $f0
    /* nop */                                                   // 0x00595874: nop 
    *(float*)((at) + 0x3554) = FPU_F1;  // Store float          // 0x00595878: swc1 $f1, 0x3554($at)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0059587c: lwc1 $f1, 0x40($s0)
    at = 0x31 << 16;                                            // 0x00595880: lui $at, 0x31
    *(float*)((at) + 0x355c) = FPU_F1;  // Store float          // 0x00595884: swc1 $f1, 0x355c($at)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00595888: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x0059588c: lui $at, 0x31
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00595890: add.s $f0, $f0, $f1
    goto label_0x595998;                                        // 0x00595894: b 0x595998
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x00595898: swc1 $f0, 0x3558($at)
label_0x59589c:
    FPU_F12 = FPU_F21;                                          // 0x0059589c: mov.s $f12, $f21
    a0 = 2;                                                     // 0x005958a0: addiu $a0, $zero, 2
    FPU_F13 = FPU_F20;                                          // 0x005958a4: mov.s $f13, $f20
    a1 = sp + 0x40;                                             // 0x005958a8: addiu $a1, $sp, 0x40
    func_00595d30();  // 595d30                                 // 0x005958ac: jal 0x595d30
    a2 = s1;                                                    // 0x005958b0: move $a2, $s1
    FPU_F2 = *(float*)((sp) + 0x40);  // Load float             // 0x005958b4: lwc1 $f2, 0x40($sp)
    at = 0x31 << 16;                                            // 0x005958b8: lui $at, 0x31
    a2 = sp + 0x44;                                             // 0x005958bc: addiu $a2, $sp, 0x44
    a1 = sp + 0x48;                                             // 0x005958c0: addiu $a1, $sp, 0x48
    v1 = 7;                                                     // 0x005958c4: addiu $v1, $zero, 7
    *(float*)((at) + 0x3554) = FPU_F2;  // Store float          // 0x005958c8: swc1 $f2, 0x3554($at)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005958cc: lwc1 $f0, 0($a2)
    at = 0x31 << 16;                                            // 0x005958d0: lui $at, 0x31
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x005958d4: swc1 $f0, 0x3558($at)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x005958d8: lwc1 $f0, 0($a1)
    at = 0x31 << 16;                                            // 0x005958dc: lui $at, 0x31
    *(float*)((at) + 0x355c) = FPU_F0;  // Store float          // 0x005958e0: swc1 $f0, 0x355c($at)
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x005958e4: lbu $a0, 1($s1)
    if (a0 != v1) goto label_0x595998;                          // 0x005958e8: bne $a0, $v1, 0x595998
    /* nop */                                                   // 0x005958ec: nop 
    FPU_F1 = *(float*)((s1) + 0xb8);  // Load float             // 0x005958f0: lwc1 $f1, 0xb8($s1)
    at = 0x31 << 16;                                            // 0x005958f4: lui $at, 0x31
    FPU_F0 = *(float*)((s1) + 0x1c);  // Load float             // 0x005958f8: lwc1 $f0, 0x1c($s1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005958fc: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00595900: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00595904: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x1c) = FPU_F0;  // Store float            // 0x00595908: swc1 $f0, 0x1c($s1)
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x0059590c: lwc1 $f2, 0xbc($s1)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x00595910: lwc1 $f1, 0($a2)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x00595914: lwc1 $f0, 0x20($s1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00595918: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0059591c: sub.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00595920: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x20) = FPU_F0;  // Store float            // 0x00595924: swc1 $f0, 0x20($s1)
    FPU_F2 = *(float*)((s1) + 0xc0);  // Load float             // 0x00595928: lwc1 $f2, 0xc0($s1)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0059592c: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)((s1) + 0x24);  // Load float             // 0x00595930: lwc1 $f0, 0x24($s1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00595934: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00595938: sub.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0059593c: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x24) = FPU_F0;  // Store float            // 0x00595940: swc1 $f0, 0x24($s1)
    FPU_F0 = *(float*)((s1) + 0x1c);  // Load float             // 0x00595944: lwc1 $f0, 0x1c($s1)
    *(float*)((at) + 0x3548) = FPU_F0;  // Store float          // 0x00595948: swc1 $f0, 0x3548($at)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x0059594c: lwc1 $f0, 0x20($s1)
    at = 0x31 << 16;                                            // 0x00595950: lui $at, 0x31
    *(float*)((at) + 0x354c) = FPU_F0;  // Store float          // 0x00595954: swc1 $f0, 0x354c($at)
    FPU_F0 = *(float*)((s1) + 0x24);  // Load float             // 0x00595958: lwc1 $f0, 0x24($s1)
    at = 0x31 << 16;                                            // 0x0059595c: lui $at, 0x31
    goto label_0x595998;                                        // 0x00595960: b 0x595998
    *(float*)((at) + 0x3550) = FPU_F0;  // Store float          // 0x00595964: swc1 $f0, 0x3550($at)
label_0x595968:
    FPU_F0 = *(float*)((s1) + 0xb8);  // Load float             // 0x00595968: lwc1 $f0, 0xb8($s1)
    at = 0x31 << 16;                                            // 0x0059596c: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595970: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3554) = FPU_F0;  // Store float          // 0x00595974: swc1 $f0, 0x3554($at)
    FPU_F0 = *(float*)((s1) + 0xbc);  // Load float             // 0x00595978: lwc1 $f0, 0xbc($s1)
    at = 0x31 << 16;                                            // 0x0059597c: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595980: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x00595984: swc1 $f0, 0x3558($at)
    FPU_F0 = *(float*)((s1) + 0xc0);  // Load float             // 0x00595988: lwc1 $f0, 0xc0($s1)
    at = 0x31 << 16;                                            // 0x0059598c: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595990: cvt.s.w $f0, $f0
    *(float*)((at) + 0x355c) = FPU_F0;  // Store float          // 0x00595994: swc1 $f0, 0x355c($at)
label_0x595998:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00595998: ld $ra, 0x30($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0059599c: lwc1 $f23, 0xc($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005959a0: lq $s1, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005959a4: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005959a8: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005959ac: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005959b0: lwc1 $f20, 0($sp)
    return;                                                     // 0x005959b4: jr $ra
    sp = sp + 0x50;                                             // 0x005959b8: addiu $sp, $sp, 0x50
}