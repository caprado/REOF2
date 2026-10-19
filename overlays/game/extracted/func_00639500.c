/** @category game/physics @status complete @author caprado */
void func_00639500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1b0;                                           // 0x00639500: addiu $sp, $sp, -0x1b0
    v0 = 0x72 << 16;                                            // 0x00639504: lui $v0, 0x72
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x00639508: sd $ra, 0xa0($sp)
    t0 = 0x72 << 16;                                            // 0x0063950c: lui $t0, 0x72
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x00639510: sq $fp, 0x90($sp)
    a2 = 0x72 << 16;                                            // 0x00639514: lui $a2, 0x72
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x00639518: sq $s7, 0x80($sp)
    v0 = 0x0071fae8;  // v0 + -0x518                            // 0x0063951c: addiu $v0, $v0, -0x518
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00639520: sq $s6, 0x70($sp)
    t1 = sp + 0x160;                                            // 0x00639524: addiu $t1, $sp, 0x160
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00639528: sq $s5, 0x60($sp)
    t0 = 0x0071faf8;  // t0 + -0x508                            // 0x0063952c: addiu $t0, $t0, -0x508
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00639530: sq $s4, 0x50($sp)
    a3 = sp + 0x150;                                            // 0x00639534: addiu $a3, $sp, 0x150
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00639538: sq $s3, 0x40($sp)
    a2 = 0x0071fb08;  // a2 + -0x4f8                            // 0x0063953c: addiu $a2, $a2, -0x4f8
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00639540: sq $s2, 0x30($sp)
    a1 = sp + 0x140;                                            // 0x00639544: addiu $a1, $sp, 0x140
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00639548: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063954c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00639550: swc1 $f20, 0($sp)
    v1 = g_0071fae8;  // Global at 0x0071fae8                   // 0x00639554: ld $v1, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00639558: lwc1 $f0, 8($v0)
    *(uint64_t*)(t1) = v1;                                      // 0x0063955c: sd $v1, 0($t1)
    v0 = 1;                                                     // 0x00639560: addiu $v0, $zero, 1
    *(float*)((t1) + 8) = FPU_F0;  // Store float               // 0x00639564: swc1 $f0, 8($t1)
    v1 = g_0071faf8;  // Global at 0x0071faf8                   // 0x00639568: ld $v1, 0($t0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x0063956c: lwc1 $f0, 8($t0)
    *(uint64_t*)(a3) = v1;                                      // 0x00639570: sd $v1, 0($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x00639574: swc1 $f0, 8($a3)
    v1 = g_0071fb08;  // Global at 0x0071fb08                   // 0x00639578: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0063957c: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x00639580: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00639584: swc1 $f0, 8($a1)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00639588: lbu $v1, 2($a0)
    if (v1 == v0) goto label_0x6395a4;                          // 0x0063958c: beq $v1, $v0, 0x6395a4
    s0 = a0;                                                    // 0x00639590: move $s0, $a0
    if (v1 == 0) goto label_0x6395a4;                           // 0x00639594: beqz $v1, 0x6395a4
    /* nop */                                                   // 0x00639598: nop 
    goto label_0x6395e8;                                        // 0x0063959c: b 0x6395e8
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x006395a0: lh $v1, 0x544($s0)
label_0x6395a4:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006395a4: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x006395a8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6395d0;                           // 0x006395ac: beqz $v0, 0x6395d0
    /* nop */                                                   // 0x006395b0: nop 
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x006395b4: lh $v1, 0x544($s0)
    v0 = v1 & 1;                                                // 0x006395b8: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x6395d0;                           // 0x006395bc: bnez $v0, 0x6395d0
    v0 = v1 | 1;                                                // 0x006395c0: ori $v0, $v1, 1
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x006395c4: sh $v0, 0x544($s0)
    FPU_F0 = *(float*)((gp) + -0x7e30);  // Load float          // 0x006395c8: lwc1 $f0, -0x7e30($gp)
    *(float*)((s0) + 0xbac) = FPU_F0;  // Store float           // 0x006395cc: swc1 $f0, 0xbac($s0)
label_0x6395d0:
    v0 = *(int16_t*)((s0) + 0x544);                             // 0x006395d0: lh $v0, 0x544($s0)
    v0 = v0 & 1;                                                // 0x006395d4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6395fc;                           // 0x006395d8: bnez $v0, 0x6395fc
    v0 = 1;                                                     // 0x006395dc: addiu $v0, $zero, 1
    goto label_0x6399a4;                                        // 0x006395e0: b 0x6399a4
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006395e4: ld $ra, 0xa0($sp)
label_0x6395e8:
    v1 = v1 & 1;                                                // 0x006395e8: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6395fc;                           // 0x006395ec: bnez $v1, 0x6395fc
    /* nop */                                                   // 0x006395f0: nop 
    goto label_0x6399a0;                                        // 0x006395f4: b 0x6399a0
    /* nop */                                                   // 0x006395f8: nop 
label_0x6395fc:
    FPU_F2 = *(float*)((s0) + 0xbac);  // Load float            // 0x006395fc: lwc1 $f2, 0xbac($s0)
    FPU_F0 = *(float*)((s0) + 0xba8);  // Load float            // 0x00639600: lwc1 $f0, 0xba8($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00639604: mtc1 $zero, $f1
    /* nop */                                                   // 0x00639608: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0063960c: add.s $f0, $f0, $f2
    *(float*)((s0) + 0xba8) = FPU_F0;  // Store float           // 0x00639610: swc1 $f0, 0xba8($s0)
    FPU_F0 = *(float*)((s0) + 0xbac);  // Load float            // 0x00639614: lwc1 $f0, 0xbac($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00639618: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x639648;                          // 0x0063961c: bc1t 0x639648
    /* nop */                                                   // 0x00639620: nop 
    FPU_F1 = *(float*)((s0) + 0xba8);  // Load float            // 0x00639624: lwc1 $f1, 0xba8($s0)
    v0 = 0x3f80 << 16;                                          // 0x00639628: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063962c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00639630: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00639634: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x63965c;                          // 0x00639638: bc1t 0x63965c
    /* nop */                                                   // 0x0063963c: nop 
    goto label_0x63965c;                                        // 0x00639640: b 0x63965c
    *(float*)((s0) + 0xba8) = FPU_F0;  // Store float           // 0x00639644: swc1 $f0, 0xba8($s0)
label_0x639648:
    FPU_F0 = *(float*)((s0) + 0xba8);  // Load float            // 0x00639648: lwc1 $f0, 0xba8($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063964c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x63965c;                         // 0x00639650: bc1f 0x63965c
    /* nop */                                                   // 0x00639654: nop 
    *(float*)((s0) + 0xba8) = FPU_F1;  // Store float           // 0x00639658: swc1 $f1, 0xba8($s0)
label_0x63965c:
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x0063965c: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x00639660: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00639664: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x160;                                            // 0x00639668: addiu $a0, $sp, 0x160
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063966c: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00639670: mtc1 $v1, $f2
    /* nop */                                                   // 0x00639674: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00639678: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063967c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00639680: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00639684: nop 
    /* nop */                                                   // 0x00639688: nop 
    func_00191970();  // 191970                                 // 0x0063968c: jal 0x191970
    /* nop */                                                   // 0x00639690: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00639694: lh $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x00639698: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063969c: mtc1 $v0, $f0
    a0 = sp + 0x150;                                            // 0x006396a0: addiu $a0, $sp, 0x150
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006396a4: lwc1 $f1, -0x7e10($gp)
    v0 = v1 + -0x71c;                                           // 0x006396a8: addiu $v0, $v1, -0x71c
    v0 = v0 & 0xffff;                                           // 0x006396ac: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006396b0: mtc1 $v0, $f2
    /* nop */                                                   // 0x006396b4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006396b8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006396bc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006396c0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006396c4: nop 
    /* nop */                                                   // 0x006396c8: nop 
    func_00191970();  // 191970                                 // 0x006396cc: jal 0x191970
    /* nop */                                                   // 0x006396d0: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006396d4: lh $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x006396d8: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006396dc: mtc1 $v0, $f0
    a0 = sp + 0x140;                                            // 0x006396e0: addiu $a0, $sp, 0x140
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006396e4: lwc1 $f1, -0x7e10($gp)
    v0 = v1 + 0x71c;                                            // 0x006396e8: addiu $v0, $v1, 0x71c
    v0 = v0 & 0xffff;                                           // 0x006396ec: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006396f0: mtc1 $v0, $f2
    /* nop */                                                   // 0x006396f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006396f8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006396fc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00639700: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00639704: nop 
    /* nop */                                                   // 0x00639708: nop 
    func_00191970();  // 191970                                 // 0x0063970c: jal 0x191970
    /* nop */                                                   // 0x00639710: nop 
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00639714: lwc1 $f2, 0x38($s0)
    s5 = sp + 0x1a4;                                            // 0x00639718: addiu $s5, $sp, 0x1a4
    FPU_F0 = *(float*)((sp) + 0x160);  // Load float            // 0x0063971c: lwc1 $f0, 0x160($sp)
    s2 = sp + 0x1a8;                                            // 0x00639720: addiu $s2, $sp, 0x1a8
    FPU_F1 = *(float*)((sp) + 0x164);  // Load float            // 0x00639724: lwc1 $f1, 0x164($sp)
    s3 = sp + 0x154;                                            // 0x00639728: addiu $s3, $sp, 0x154
    s4 = sp + 0x194;                                            // 0x0063972c: addiu $s4, $sp, 0x194
    s6 = sp + 0x158;                                            // 0x00639730: addiu $s6, $sp, 0x158
    s1 = sp + 0x198;                                            // 0x00639734: addiu $s1, $sp, 0x198
    fp = sp + 0x144;                                            // 0x00639738: addiu $fp, $sp, 0x144
    s7 = sp + 0x184;                                            // 0x0063973c: addiu $s7, $sp, 0x184
    v0 = sp + 0x148;                                            // 0x00639740: addiu $v0, $sp, 0x148
    a0 = sp + 0x1a0;                                            // 0x00639744: addiu $a0, $sp, 0x1a0
    a1 = sp + 0x1af;                                            // 0x00639748: addiu $a1, $sp, 0x1af
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0063974c: add.s $f0, $f0, $f2
    a2 = 0xff;                                                  // 0x00639750: addiu $a2, $zero, 0xff
    *(float*)((sp) + 0x1a0) = FPU_F0;  // Store float           // 0x00639754: swc1 $f0, 0x1a0($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00639758: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063975c: add.s $f0, $f1, $f0
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00639760: swc1 $f0, 0($s5)
    FPU_F1 = *(float*)((sp) + 0x168);  // Load float            // 0x00639764: lwc1 $f1, 0x168($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00639768: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063976c: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00639770: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00639774: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x150);  // Load float            // 0x00639778: lwc1 $f0, 0x150($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0063977c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x190) = FPU_F0;  // Store float           // 0x00639780: swc1 $f0, 0x190($sp)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00639784: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00639788: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063978c: add.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00639790: swc1 $f0, 0($s4)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x00639794: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00639798: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063979c: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006397a0: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006397a4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x140);  // Load float            // 0x006397a8: lwc1 $f0, 0x140($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006397ac: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x180) = FPU_F0;  // Store float           // 0x006397b0: swc1 $f0, 0x180($sp)
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x006397b4: lwc1 $f1, 0($fp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006397b8: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006397bc: add.s $f0, $f1, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x006397c0: swc1 $f0, 0($s7)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006397c4: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006397c8: lwc1 $f0, 0x40($s0)
    v0 = sp + 0x188;                                            // 0x006397cc: addiu $v0, $sp, 0x188
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006397d0: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x006397d4: jal 0x5f2b60
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006397d8: swc1 $f0, 0($v0)
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x006397dc: swc1 $f0, 0($s5)
    a0 = sp + 0x190;                                            // 0x006397e0: addiu $a0, $sp, 0x190
    a1 = sp + 0x1af;                                            // 0x006397e4: addiu $a1, $sp, 0x1af
    func_005f2b60();  // 5f2b60                                 // 0x006397e8: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x006397ec: addiu $a2, $zero, 0xff
    v0 = s4;                                                    // 0x006397f0: move $v0, $s4
    a0 = sp + 0x180;                                            // 0x006397f4: addiu $a0, $sp, 0x180
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006397f8: swc1 $f0, 0($v0)
    a1 = sp + 0x1af;                                            // 0x006397fc: addiu $a1, $sp, 0x1af
    func_005f2b60();  // 5f2b60                                 // 0x00639800: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x00639804: addiu $a2, $zero, 0xff
    v0 = s7;                                                    // 0x00639808: move $v0, $s7
    a0 = sp + 0x170;                                            // 0x0063980c: addiu $a0, $sp, 0x170
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00639810: swc1 $f0, 0($v0)
    a1 = sp + 0x150;                                            // 0x00639814: addiu $a1, $sp, 0x150
    FPU_F1 = *(float*)((sp) + 0x190);  // Load float            // 0x00639818: lwc1 $f1, 0x190($sp)
    v0 = sp + 0x188;                                            // 0x0063981c: addiu $v0, $sp, 0x188
    FPU_F0 = *(float*)((sp) + 0x1a0);  // Load float            // 0x00639820: lwc1 $f0, 0x1a0($sp)
    a2 = sp + 0x140;                                            // 0x00639824: addiu $a2, $sp, 0x140
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639828: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x150) = FPU_F0;  // Store float           // 0x0063982c: swc1 $f0, 0x150($sp)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x00639830: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00639834: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639838: sub.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0063983c: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00639840: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00639844: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639848: sub.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0063984c: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((sp) + 0x180);  // Load float            // 0x00639850: lwc1 $f1, 0x180($sp)
    FPU_F0 = *(float*)((sp) + 0x1a0);  // Load float            // 0x00639854: lwc1 $f0, 0x1a0($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639858: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x140) = FPU_F0;  // Store float           // 0x0063985c: swc1 $f0, 0x140($sp)
    FPU_F1 = *(float*)(s7);  // Load float                      // 0x00639860: lwc1 $f1, 0($s7)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00639864: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639868: sub.s $f0, $f1, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x0063986c: swc1 $f0, 0($fp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00639870: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00639874: lwc1 $f0, 0($s2)
    v0 = sp + 0x148;                                            // 0x00639878: addiu $v0, $sp, 0x148
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063987c: sub.s $f0, $f1, $f0
    func_00191c00();  // 191c00                                 // 0x00639880: jal 0x191c00
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00639884: swc1 $f0, 0($v0)
    v0 = s7;                                                    // 0x00639888: move $v0, $s7
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0063988c: lwc1 $f0, 0($v0)
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x00639890: lwc1 $f1, 0($s5)
    func_00191e50();  // 191e50                                 // 0x00639894: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x00639898: sub.s $f12, $f1, $f0
    v0 = 0x42a0 << 16;                                          // 0x0063989c: lui $v0, 0x42a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006398a0: mtc1 $v0, $f1
    /* nop */                                                   // 0x006398a4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006398a8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6398dc;                         // 0x006398ac: bc1f 0x6398dc
    v0 = s4;                                                    // 0x006398b0: move $v0, $s4
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x006398b4: lwc1 $f1, 0($s5)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006398b8: lwc1 $f0, 0($v0)
    func_00191e50();  // 191e50                                 // 0x006398bc: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x006398c0: sub.s $f12, $f1, $f0
    v0 = 0x42a0 << 16;                                          // 0x006398c4: lui $v0, 0x42a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006398c8: mtc1 $v0, $f1
    /* nop */                                                   // 0x006398cc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006398d0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6398f8;                          // 0x006398d4: bc1t 0x6398f8
    v1 = 0x72 << 16;                                            // 0x006398d8: lui $v1, 0x72
label_0x6398dc:
    a0 = *(int16_t*)((s0) + 0x544);                             // 0x006398dc: lh $a0, 0x544($s0)
    v1 = -2;                                                    // 0x006398e0: addiu $v1, $zero, -2
    v0 = 0;                                                     // 0x006398e4: move $v0, $zero
    v1 = a0 & v1;                                               // 0x006398e8: and $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006398ec: sh $v1, 0x544($s0)
    goto label_0x6399a0;                                        // 0x006398f0: b 0x6399a0
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x006398f4: sw $zero, 0xba8($s0)
label_0x6398f8:
    a1 = sp + 0x130;                                            // 0x006398f8: addiu $a1, $sp, 0x130
    v1 = 0x0071fb18;  // v1 + -0x4e8                            // 0x006398fc: addiu $v1, $v1, -0x4e8
    a0 = s0 + 0x178;                                            // 0x00639900: addiu $a0, $s0, 0x178
    v0 = g_0071fb18;  // Global at 0x0071fb18                   // 0x00639904: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00639908: lwc1 $f0, 8($v1)
    *(uint64_t*)(a1) = v0;                                      // 0x0063990c: sd $v0, 0($a1)
    func_00191ba0();  // 191ba0                                 // 0x00639910: jal 0x191ba0
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00639914: swc1 $f0, 8($a1)
    FPU_F20 = FPU_F0;                                           // 0x00639918: mov.s $f20, $f0
    func_00343100();  // 343100                                 // 0x0063991c: jal 0x343100
    a0 = 0x100;                                                 // 0x00639920: addiu $a0, $zero, 0x100
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00639924: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x63994c;                          // 0x00639928: bc1t 0x63994c
    a0 = sp + 0xf0;                                             // 0x0063992c: addiu $a0, $sp, 0xf0
    a0 = *(int16_t*)((s0) + 0x544);                             // 0x00639930: lh $a0, 0x544($s0)
    v1 = -2;                                                    // 0x00639934: addiu $v1, $zero, -2
    v0 = 0;                                                     // 0x00639938: move $v0, $zero
    v1 = a0 & v1;                                               // 0x0063993c: and $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00639940: sh $v1, 0x544($s0)
    goto label_0x6399a0;                                        // 0x00639944: b 0x6399a0
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x00639948: sw $zero, 0xba8($s0)
label_0x63994c:
    a1 = sp + 0x170;                                            // 0x0063994c: addiu $a1, $sp, 0x170
    func_001914f0();  // 1914f0                                 // 0x00639950: jal 0x1914f0
    a2 = s0 + 0xa8;                                             // 0x00639954: addiu $a2, $s0, 0xa8
    a0 = sp + 0xb0;                                             // 0x00639958: addiu $a0, $sp, 0xb0
    func_001912b0();  // 1912b0                                 // 0x0063995c: jal 0x1912b0
    a1 = s0 + 0x50;                                             // 0x00639960: addiu $a1, $s0, 0x50
    *(uint32_t*)((sp) + 0x128) = 0;                             // 0x00639964: sw $zero, 0x128($sp)
    v0 = 0x3f80 << 16;                                          // 0x00639968: lui $v0, 0x3f80
    *(uint32_t*)((sp) + 0x124) = 0;                             // 0x0063996c: sw $zero, 0x124($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00639970: mtc1 $v0, $f0
    *(uint32_t*)((sp) + 0x120) = 0;                             // 0x00639974: sw $zero, 0x120($sp)
    a0 = s0 + 0x50;                                             // 0x00639978: addiu $a0, $s0, 0x50
    *(uint32_t*)((sp) + 0xe8) = 0;                              // 0x0063997c: sw $zero, 0xe8($sp)
    a1 = sp + 0xb0;                                             // 0x00639980: addiu $a1, $sp, 0xb0
    *(uint32_t*)((sp) + 0xe4) = 0;                              // 0x00639984: sw $zero, 0xe4($sp)
    a2 = sp + 0xf0;                                             // 0x00639988: addiu $a2, $sp, 0xf0
    *(uint32_t*)((sp) + 0xe0) = 0;                              // 0x0063998c: sw $zero, 0xe0($sp)
    FPU_F13 = *(float*)((s0) + 0xba8);  // Load float           // 0x00639990: lwc1 $f13, 0xba8($s0)
    func_001916b0();  // 1916b0                                 // 0x00639994: jal 0x1916b0
    FPU_F12 = FPU_F0 - FPU_F13;                                 // 0x00639998: sub.s $f12, $f0, $f13
    v0 = 0;                                                     // 0x0063999c: move $v0, $zero
label_0x6399a0:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006399a0: ld $ra, 0xa0($sp)
label_0x6399a4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006399a4: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x006399a8: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006399ac: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006399b0: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006399b4: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006399b8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006399bc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006399c0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006399c4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006399c8: lq $s0, 0x10($sp)
    return;                                                     // 0x006399cc: jr $ra
    sp = sp + 0x1b0;                                            // 0x006399d0: addiu $sp, $sp, 0x1b0
}