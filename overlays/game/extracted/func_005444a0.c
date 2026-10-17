void func_005444a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005444a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005444a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005444a8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005444ac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005444b0: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1178);                            // 0x005444b4: lw $s0, 0x1178($a0)
    if (s0 == 0) goto label_0x544978;                           // 0x005444b8: beqz $s0, 0x544978
    s1 = a0;                                                    // 0x005444bc: move $s1, $a0
    a0 = *(uint16_t*)((s0) + 0x26);                             // 0x005444c0: lhu $a0, 0x26($s0)
    v1 = 0 | 0xffff;                                            // 0x005444c4: ori $v1, $zero, 0xffff
    if (a0 != v1) goto label_0x54464c;                          // 0x005444c8: bne $a0, $v1, 0x54464c
    v1 = 0x4780 << 16;                                          // 0x005444cc: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005444d0: mtc1 $v1, $f3
    FPU_F6 = *(float*)((s0) + 4);  // Load float                // 0x005444d4: lwc1 $f6, 4($s0)
    v1 = 0x43b4 << 16;                                          // 0x005444d8: lui $v1, 0x43b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005444dc: mtc1 $v1, $f2
    FPU_F5 = *(float*)((s0) + 8);  // Load float                // 0x005444e0: lwc1 $f5, 8($s0)
    FPU_F4 = *(float*)((s0) + 0xc);  // Load float              // 0x005444e4: lwc1 $f4, 0xc($s0)
    v1 = 0x3f00 << 16;                                          // 0x005444e8: lui $v1, 0x3f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005444ec: mtc1 $v1, $f1
    v1 = 0x4f00 << 16;                                          // 0x005444f0: lui $v1, 0x4f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005444f4: mtc1 $v1, $f0
    *(float*)((s1) + 0x20) = FPU_F6;  // Store float            // 0x005444f8: swc1 $f6, 0x20($s1)
    *(float*)((s1) + 0x24) = FPU_F5;  // Store float            // 0x005444fc: swc1 $f5, 0x24($s1)
    *(float*)((s1) + 0x28) = FPU_F4;  // Store float            // 0x00544500: swc1 $f4, 0x28($s1)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x00544504: lh $v1, 0x10($s0)
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x00544508: mtc1 $v1, $f4
    /* nop */                                                   // 0x0054450c: nop 
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x00544510: cvt.s.w $f4, $f4
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x00544514: mul.s $f3, $f3, $f4
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00544518: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x0054451c: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00544520: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00544524: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x544540;                          // 0x00544528: bc1t 0x544540
    /* nop */                                                   // 0x0054452c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00544530: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00544534: mfc1 $a0, $f1
    goto label_0x54455c;                                        // 0x00544538: b 0x54455c
    *(uint16_t*)((s1) + 0x18) = a0;                             // 0x0054453c: sh $a0, 0x18($s1)
label_0x544540:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00544540: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00544544: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00544548: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054454c: mfc1 $a0, $f1
    /* nop */                                                   // 0x00544550: nop 
    a0 = a0 | v1;                                               // 0x00544554: or $a0, $a0, $v1
    *(uint16_t*)((s1) + 0x18) = a0;                             // 0x00544558: sh $a0, 0x18($s1)
label_0x54455c:
    v1 = 0x4780 << 16;                                          // 0x0054455c: lui $v1, 0x4780
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00544560: lh $a1, 0x12($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00544564: mtc1 $v1, $f3
    a0 = 0x3f00 << 16;                                          // 0x00544568: lui $a0, 0x3f00
    v1 = 0x43b4 << 16;                                          // 0x0054456c: lui $v1, 0x43b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00544570: mtc1 $v1, $f2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00544574: mtc1 $a0, $f1
    v1 = 0x4f00 << 16;                                          // 0x00544578: lui $v1, 0x4f00
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x0054457c: mtc1 $a1, $f4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00544580: mtc1 $v1, $f0
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x00544584: cvt.s.w $f4, $f4
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x00544588: mul.s $f3, $f3, $f4
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x0054458c: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x00544590: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00544594: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00544598: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5445b4;                          // 0x0054459c: bc1t 0x5445b4
    /* nop */                                                   // 0x005445a0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005445a4: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005445a8: mfc1 $a0, $f1
    goto label_0x5445d0;                                        // 0x005445ac: b 0x5445d0
    *(uint16_t*)((s1) + 0x1a) = a0;                             // 0x005445b0: sh $a0, 0x1a($s1)
label_0x5445b4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005445b4: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005445b8: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005445bc: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x005445c0: mfc1 $a0, $f1
    /* nop */                                                   // 0x005445c4: nop 
    a0 = a0 | v1;                                               // 0x005445c8: or $a0, $a0, $v1
    *(uint16_t*)((s1) + 0x1a) = a0;                             // 0x005445cc: sh $a0, 0x1a($s1)
label_0x5445d0:
    v1 = 0x4780 << 16;                                          // 0x005445d0: lui $v1, 0x4780
    a1 = *(int16_t*)((s0) + 0x14);                              // 0x005445d4: lh $a1, 0x14($s0)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x005445d8: mtc1 $v1, $f3
    a0 = 0x3f00 << 16;                                          // 0x005445dc: lui $a0, 0x3f00
    v1 = 0x43b4 << 16;                                          // 0x005445e0: lui $v1, 0x43b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005445e4: mtc1 $v1, $f2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005445e8: mtc1 $a0, $f1
    v1 = 0x4f00 << 16;                                          // 0x005445ec: lui $v1, 0x4f00
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x005445f0: mtc1 $a1, $f4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005445f4: mtc1 $v1, $f0
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005445f8: cvt.s.w $f4, $f4
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x005445fc: mul.s $f3, $f3, $f4
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00544600: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x00544604: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00544608: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0054460c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x544628;                          // 0x00544610: bc1t 0x544628
    /* nop */                                                   // 0x00544614: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00544618: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054461c: mfc1 $a0, $f1
    goto label_0x544644;                                        // 0x00544620: b 0x544644
    *(uint16_t*)((s1) + 0x1c) = a0;                             // 0x00544624: sh $a0, 0x1c($s1)
label_0x544628:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00544628: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x0054462c: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00544630: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00544634: mfc1 $a0, $f1
    /* nop */                                                   // 0x00544638: nop 
    a0 = a0 | v1;                                               // 0x0054463c: or $a0, $a0, $v1
    *(uint16_t*)((s1) + 0x1c) = a0;                             // 0x00544640: sh $a0, 0x1c($s1)
label_0x544644:
    goto label_0x54497c;                                        // 0x00544644: b 0x54497c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00544648: ld $ra, 0x30($sp)
label_0x54464c:
    v1 = *(uint16_t*)((s0) + 2);                                // 0x0054464c: lhu $v1, 2($s0)
    v0 = a0 - v1;                                               // 0x00544650: subu $v0, $a0, $v1
    if (v0 != 0) goto label_0x54466c;                           // 0x00544654: bnez $v0, 0x54466c
    /* nop */                                                   // 0x00544658: nop 
    v0 = 0x3f80 << 16;                                          // 0x0054465c: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00544660: mtc1 $v0, $f20
    goto label_0x544694;                                        // 0x00544664: b 0x544694
    a0 = s0 + 4;                                                // 0x00544668: addiu $a0, $s0, 4
label_0x54466c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054466c: mtc1 $v0, $f0
    at = 0x36 << 16;                                            // 0x00544670: lui $at, 0x36
    v0 = g_003617e8;  // Global at 0x003617e8                   // 0x00544674: lw $v0, 0x17e8($at)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00544678: cvt.s.w $f0, $f0
    v0 = v0 - v1;                                               // 0x0054467c: subu $v0, $v0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00544680: mtc1 $v0, $f1
    /* nop */                                                   // 0x00544684: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00544688: cvt.s.w $f1, $f1
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x0054468c: div.s $f20, $f1, $f0
    a0 = s0 + 4;                                                // 0x00544690: addiu $a0, $s0, 4
label_0x544694:
    a1 = s0 + 0x18;                                             // 0x00544694: addiu $a1, $s0, 0x18
    a2 = s0 + 0x28;                                             // 0x00544698: addiu $a2, $s0, 0x28
    a3 = s1 + 0x20;                                             // 0x0054469c: addiu $a3, $s1, 0x20
    func_00344740();  // 344740                                 // 0x005446a0: jal 0x344740
    FPU_F12 = FPU_F20;                                          // 0x005446a4: mov.s $f12, $f20
    v1 = *(int16_t*)((s0) + 0x34);                              // 0x005446a8: lh $v1, 0x34($s0)
    a1 = *(int16_t*)((s0) + 0x10);                              // 0x005446ac: lh $a1, 0x10($s0)
    if (a1 == v1) goto label_0x544748;                          // 0x005446b0: beq $a1, $v1, 0x544748
    a0 = v1 - a1;                                               // 0x005446b4: subu $a0, $v1, $a1
    FPU_F4 = a0;  // move to FPU (bit copy)                     // 0x005446b8: mtc1 $a0, $f4
    v1 = 0x4780 << 16;                                          // 0x005446bc: lui $v1, 0x4780
    FPU_F3 = a1;  // move to FPU (bit copy)                     // 0x005446c0: mtc1 $a1, $f3
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005446c4: cvt.s.w $f4, $f4
    a0 = 0x4f00 << 16;                                          // 0x005446c8: lui $a0, 0x4f00
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005446cc: cvt.s.w $f3, $f3
    FPU_F4 = FPU_F20 * FPU_F4;                                  // 0x005446d0: mul.s $f4, $f20, $f4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005446d4: mtc1 $v1, $f2
    /* nop */                                                   // 0x005446d8: nop 
    FPU_F3 = FPU_F3 + FPU_F4;                                   // 0x005446dc: add.s $f3, $f3, $f4
    v1 = 0x43b4 << 16;                                          // 0x005446e0: lui $v1, 0x43b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005446e4: mtc1 $v1, $f1
    FPU_F3 = FPU_F2 * FPU_F3;                                   // 0x005446e8: mul.s $f3, $f2, $f3
    v1 = 0x3f00 << 16;                                          // 0x005446ec: lui $v1, 0x3f00
    FPU_F3 = FPU_F3 / FPU_F1;                                   // 0x005446f0: div.s $f3, $f3, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005446f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005446f8: nop 
    FPU_F4 = FPU_F0 + FPU_F3;                                   // 0x005446fc: add.s $f4, $f0, $f3
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00544700: mtc1 $a0, $f3
    /* nop */                                                   // 0x00544704: nop 
    FPU_cond = (FPU_F3 <= FPU_F4);                              // 0x00544708: c.le.s $f3, $f4
    if (FPU_cond) goto label_0x544724;                          // 0x0054470c: bc1t 0x544724
    v1 = 0 | 0xffff;                                            // 0x00544710: ori $v1, $zero, 0xffff
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x00544714: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x00544718: mfc1 $a1, $f4
    goto label_0x544740;                                        // 0x0054471c: b 0x544740
    *(uint16_t*)((s1) + 0x18) = a1;                             // 0x00544720: sh $a1, 0x18($s1)
label_0x544724:
    FPU_F4 = FPU_F4 - FPU_F3;                                   // 0x00544724: sub.s $f4, $f4, $f3
    a0 = 0x8000 << 16;                                          // 0x00544728: lui $a0, 0x8000
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x0054472c: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x00544730: mfc1 $a1, $f4
    /* nop */                                                   // 0x00544734: nop 
    a1 = a1 | a0;                                               // 0x00544738: or $a1, $a1, $a0
    *(uint16_t*)((s1) + 0x18) = a1;                             // 0x0054473c: sh $a1, 0x18($s1)
label_0x544740:
    goto label_0x5447c4;                                        // 0x00544740: b 0x5447c4
    a0 = *(int16_t*)((s0) + 0x36);                              // 0x00544744: lh $a0, 0x36($s0)
label_0x544748:
    FPU_F3 = a1;  // move to FPU (bit copy)                     // 0x00544748: mtc1 $a1, $f3
    v1 = 0x4780 << 16;                                          // 0x0054474c: lui $v1, 0x4780
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00544750: mtc1 $v1, $f2
    a0 = 0x4f00 << 16;                                          // 0x00544754: lui $a0, 0x4f00
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00544758: cvt.s.w $f3, $f3
    v1 = 0x43b4 << 16;                                          // 0x0054475c: lui $v1, 0x43b4
    FPU_F3 = FPU_F2 * FPU_F3;                                   // 0x00544760: mul.s $f3, $f2, $f3
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00544764: mtc1 $v1, $f1
    /* nop */                                                   // 0x00544768: nop 
    FPU_F3 = FPU_F3 / FPU_F1;                                   // 0x0054476c: div.s $f3, $f3, $f1
    v1 = 0x3f00 << 16;                                          // 0x00544770: lui $v1, 0x3f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00544774: mtc1 $v1, $f0
    /* nop */                                                   // 0x00544778: nop 
    FPU_F4 = FPU_F0 + FPU_F3;                                   // 0x0054477c: add.s $f4, $f0, $f3
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00544780: mtc1 $a0, $f3
    /* nop */                                                   // 0x00544784: nop 
    FPU_cond = (FPU_F3 <= FPU_F4);                              // 0x00544788: c.le.s $f3, $f4
    if (FPU_cond) goto label_0x5447a4;                          // 0x0054478c: bc1t 0x5447a4
    v1 = 0 | 0xffff;                                            // 0x00544790: ori $v1, $zero, 0xffff
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x00544794: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x00544798: mfc1 $a1, $f4
    goto label_0x5447c0;                                        // 0x0054479c: b 0x5447c0
    *(uint16_t*)((s1) + 0x18) = a1;                             // 0x005447a0: sh $a1, 0x18($s1)
label_0x5447a4:
    FPU_F4 = FPU_F4 - FPU_F3;                                   // 0x005447a4: sub.s $f4, $f4, $f3
    a0 = 0x8000 << 16;                                          // 0x005447a8: lui $a0, 0x8000
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x005447ac: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x005447b0: mfc1 $a1, $f4
    /* nop */                                                   // 0x005447b4: nop 
    a1 = a1 | a0;                                               // 0x005447b8: or $a1, $a1, $a0
    *(uint16_t*)((s1) + 0x18) = a1;                             // 0x005447bc: sh $a1, 0x18($s1)
label_0x5447c0:
    a0 = *(int16_t*)((s0) + 0x36);                              // 0x005447c0: lh $a0, 0x36($s0)
label_0x5447c4:
    a2 = *(int16_t*)((s0) + 0x12);                              // 0x005447c4: lh $a2, 0x12($s0)
    if (a2 == a0) goto label_0x544840;                          // 0x005447c8: beq $a2, $a0, 0x544840
    a1 = a0 - a2;                                               // 0x005447cc: subu $a1, $a0, $a2
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x005447d0: mtc1 $a1, $f4
    a0 = 0x4f00 << 16;                                          // 0x005447d4: lui $a0, 0x4f00
    FPU_F3 = a2;  // move to FPU (bit copy)                     // 0x005447d8: mtc1 $a2, $f3
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005447dc: cvt.s.w $f4, $f4
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005447e0: cvt.s.w $f3, $f3
    FPU_F4 = FPU_F20 * FPU_F4;                                  // 0x005447e4: mul.s $f4, $f20, $f4
    FPU_F3 = FPU_F3 + FPU_F4;                                   // 0x005447e8: add.s $f3, $f3, $f4
    FPU_F3 = FPU_F2 * FPU_F3;                                   // 0x005447ec: mul.s $f3, $f2, $f3
    FPU_F3 = FPU_F3 / FPU_F1;                                   // 0x005447f0: div.s $f3, $f3, $f1
    FPU_F4 = FPU_F0 + FPU_F3;                                   // 0x005447f4: add.s $f4, $f0, $f3
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x005447f8: mtc1 $a0, $f3
    /* nop */                                                   // 0x005447fc: nop 
    FPU_cond = (FPU_F3 <= FPU_F4);                              // 0x00544800: c.le.s $f3, $f4
    if (FPU_cond) goto label_0x54481c;                          // 0x00544804: bc1t 0x54481c
    /* nop */                                                   // 0x00544808: nop 
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x0054480c: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x00544810: mfc1 $a1, $f4
    goto label_0x544838;                                        // 0x00544814: b 0x544838
    a0 = a1 & v1;                                               // 0x00544818: and $a0, $a1, $v1
label_0x54481c:
    FPU_F4 = FPU_F4 - FPU_F3;                                   // 0x0054481c: sub.s $f4, $f4, $f3
    a0 = 0x8000 << 16;                                          // 0x00544820: lui $a0, 0x8000
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x00544824: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x00544828: mfc1 $a1, $f4
    /* nop */                                                   // 0x0054482c: nop 
    a1 = a1 | a0;                                               // 0x00544830: or $a1, $a1, $a0
    a0 = a1 & v1;                                               // 0x00544834: and $a0, $a1, $v1
label_0x544838:
    goto label_0x54489c;                                        // 0x00544838: b 0x54489c
    *(uint16_t*)((s1) + 0x1a) = a0;                             // 0x0054483c: sh $a0, 0x1a($s1)
label_0x544840:
    FPU_F4 = a2;  // move to FPU (bit copy)                     // 0x00544840: mtc1 $a2, $f4
    a0 = 0x4f00 << 16;                                          // 0x00544844: lui $a0, 0x4f00
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00544848: mtc1 $a0, $f3
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x0054484c: cvt.s.w $f4, $f4
    FPU_F4 = FPU_F2 * FPU_F4;                                   // 0x00544850: mul.s $f4, $f2, $f4
    FPU_F4 = FPU_F4 / FPU_F1;                                   // 0x00544854: div.s $f4, $f4, $f1
    /* nop */                                                   // 0x00544858: nop 
    FPU_F4 = FPU_F0 + FPU_F4;                                   // 0x0054485c: add.s $f4, $f0, $f4
    FPU_cond = (FPU_F3 <= FPU_F4);                              // 0x00544860: c.le.s $f3, $f4
    if (FPU_cond) goto label_0x54487c;                          // 0x00544864: bc1t 0x54487c
    /* nop */                                                   // 0x00544868: nop 
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x0054486c: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x00544870: mfc1 $a1, $f4
    goto label_0x544898;                                        // 0x00544874: b 0x544898
    a0 = a1 & v1;                                               // 0x00544878: and $a0, $a1, $v1
label_0x54487c:
    FPU_F4 = FPU_F4 - FPU_F3;                                   // 0x0054487c: sub.s $f4, $f4, $f3
    a0 = 0x8000 << 16;                                          // 0x00544880: lui $a0, 0x8000
    FPU_F4 = (int32_t)FPU_F4;  // float -> int                  // 0x00544884: cvt.w.s $f4, $f4
    a1 = FPU_F4;  // move from FPU (bit copy)                   // 0x00544888: mfc1 $a1, $f4
    /* nop */                                                   // 0x0054488c: nop 
    a1 = a1 | a0;                                               // 0x00544890: or $a1, $a1, $a0
    a0 = a1 & v1;                                               // 0x00544894: and $a0, $a1, $v1
label_0x544898:
    *(uint16_t*)((s1) + 0x1a) = a0;                             // 0x00544898: sh $a0, 0x1a($s1)
label_0x54489c:
    a0 = *(int16_t*)((s0) + 0x38);                              // 0x0054489c: lh $a0, 0x38($s0)
    a2 = *(int16_t*)((s0) + 0x14);                              // 0x005448a0: lh $a2, 0x14($s0)
    if (a2 == a0) goto label_0x54491c;                          // 0x005448a4: beq $a2, $a0, 0x54491c
    a1 = a0 - a2;                                               // 0x005448a8: subu $a1, $a0, $a2
    FPU_F4 = a1;  // move to FPU (bit copy)                     // 0x005448ac: mtc1 $a1, $f4
    a0 = 0x4f00 << 16;                                          // 0x005448b0: lui $a0, 0x4f00
    FPU_F3 = a2;  // move to FPU (bit copy)                     // 0x005448b4: mtc1 $a2, $f3
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x005448b8: cvt.s.w $f4, $f4
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005448bc: cvt.s.w $f3, $f3
    FPU_F4 = FPU_F20 * FPU_F4;                                  // 0x005448c0: mul.s $f4, $f20, $f4
    FPU_F3 = FPU_F3 + FPU_F4;                                   // 0x005448c4: add.s $f3, $f3, $f4
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x005448c8: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005448cc: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x005448d0: add.s $f1, $f0, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005448d4: mtc1 $a0, $f0
    /* nop */                                                   // 0x005448d8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005448dc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5448f8;                          // 0x005448e0: bc1t 0x5448f8
    /* nop */                                                   // 0x005448e4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005448e8: cvt.w.s $f1, $f1
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005448ec: mfc1 $a1, $f1
    goto label_0x544914;                                        // 0x005448f0: b 0x544914
    v1 = a1 & v1;                                               // 0x005448f4: and $v1, $a1, $v1
label_0x5448f8:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005448f8: sub.s $f1, $f1, $f0
    a0 = 0x8000 << 16;                                          // 0x005448fc: lui $a0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00544900: cvt.w.s $f1, $f1
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00544904: mfc1 $a1, $f1
    /* nop */                                                   // 0x00544908: nop 
    a1 = a1 | a0;                                               // 0x0054490c: or $a1, $a1, $a0
    v1 = a1 & v1;                                               // 0x00544910: and $v1, $a1, $v1
label_0x544914:
    goto label_0x544978;                                        // 0x00544914: b 0x544978
    *(uint16_t*)((s1) + 0x1c) = v1;                             // 0x00544918: sh $v1, 0x1c($s1)
label_0x54491c:
    FPU_F4 = a2;  // move to FPU (bit copy)                     // 0x0054491c: mtc1 $a2, $f4
    a0 = 0x4f00 << 16;                                          // 0x00544920: lui $a0, 0x4f00
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00544924: mtc1 $a0, $f3
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x00544928: cvt.s.w $f4, $f4
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x0054492c: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00544930: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x00544934: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00544938: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0054493c: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x544958;                          // 0x00544940: bc1t 0x544958
    /* nop */                                                   // 0x00544944: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00544948: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054494c: mfc1 $a1, $f0
    goto label_0x544974;                                        // 0x00544950: b 0x544974
    v1 = a1 & v1;                                               // 0x00544954: and $v1, $a1, $v1
label_0x544958:
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x00544958: sub.s $f0, $f0, $f3
    a0 = 0x8000 << 16;                                          // 0x0054495c: lui $a0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00544960: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00544964: mfc1 $a1, $f0
    /* nop */                                                   // 0x00544968: nop 
    a1 = a1 | a0;                                               // 0x0054496c: or $a1, $a1, $a0
    v1 = a1 & v1;                                               // 0x00544970: and $v1, $a1, $v1
label_0x544974:
    *(uint16_t*)((s1) + 0x1c) = v1;                             // 0x00544974: sh $v1, 0x1c($s1)
label_0x544978:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00544978: ld $ra, 0x30($sp)
label_0x54497c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054497c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00544980: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00544984: lq $s0, 0x10($sp)
    return;                                                     // 0x00544988: jr $ra
    sp = sp + 0x40;                                             // 0x0054498c: addiu $sp, $sp, 0x40
}