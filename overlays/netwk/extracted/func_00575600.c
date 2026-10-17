void func_00575600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00575600: addiu $sp, $sp, -0x60
    at = 0x29 << 16;                                            // 0x00575604: lui $at, 0x29
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00575608: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057560c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00575610: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00575614: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00575618: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057561c: sq $s0, 0($sp)
    v0 = g_00290364;  // Global at 0x00290364                   // 0x00575620: lw $v0, 0x364($at)
    if (v0 == 0) goto label_0x575634;                           // 0x00575624: beqz $v0, 0x575634
    s4 = a0;                                                    // 0x00575628: move $s4, $a0
    goto label_0x5758b8;                                        // 0x0057562c: b 0x5758b8
    v0 = 1;                                                     // 0x00575630: addiu $v0, $zero, 1
label_0x575634:
    v1 = *(int16_t*)((s4) + 0x10);                              // 0x00575634: lh $v1, 0x10($s4)
    at = 0x29 << 16;                                            // 0x00575638: lui $at, 0x29
    v0 = 0x1000;                                                // 0x0057563c: addiu $v0, $zero, 0x1000
    v1 = v1 + -1;                                               // 0x00575640: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0x10) = v1;                             // 0x00575644: sh $v1, 0x10($s4)
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x00575648: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x0057564c: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x575660;                           // 0x00575650: bgez $v1, 0x575660
    v0 = v1 >> 1;                                               // 0x00575654: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00575658: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0057565c: sra $v0, $v0, 1
label_0x575660:
    t1 = v0 << 4;                                               // 0x00575660: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x00575664: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x00575668: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x0057566c: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x00575670: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x575684;                           // 0x00575674: bgez $v1, 0x575684
    v0 = v1 >> 1;                                               // 0x00575678: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0057567c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00575680: sra $v0, $v0, 1
label_0x575684:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00575684: mtc1 $a0, $f1
    t0 = v0 << 4;                                               // 0x00575688: sll $t0, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x0057568c: lui $v0, 0x4420
    a1 = *(int16_t*)((s4) + 2);                                 // 0x00575690: lh $a1, 2($s4)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00575694: cvt.s.w $f1, $f1
    v1 = *(int16_t*)((s4) + 6);                                 // 0x00575698: lh $v1, 6($s4)
    a3 = *(int16_t*)(s4);                                       // 0x0057569c: lh $a3, 0($s4)
    a2 = 0x4180 << 16;                                          // 0x005756a0: lui $a2, 0x4180
    a0 = *(int16_t*)((s4) + 4);                                 // 0x005756a4: lh $a0, 4($s4)
    at = 0x29 << 16;                                            // 0x005756a8: lui $at, 0x29
    s2 = a1 << 4;                                               // 0x005756ac: sll $s2, $a1, 4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005756b0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005756b4: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x005756b8: div.s $f2, $f1, $f0
    v0 = g_0028ff74;  // Global at 0x0028ff74                   // 0x005756bc: lw $v0, -0x8c($at)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x005756c0: mtc1 $a3, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x005756c4: mtc1 $a2, $f1
    /* nop */                                                   // 0x005756c8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005756cc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005756d0: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005756d4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005756d8: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005756dc: mfc1 $s3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005756e0: mtc1 $a0, $f0
    /* nop */                                                   // 0x005756e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005756e8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005756ec: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005756f0: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005756f4: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005756f8: mfc1 $s1, $f0
    if (v0 != 0) goto label_0x57570c;                           // 0x005756fc: bnez $v0, 0x57570c
    s0 = v1 << 4;                                               // 0x00575700: sll $s0, $v1, 4
    s2 = s2 >> 1;                                               // 0x00575704: sra $s2, $s2, 1
    s0 = s0 >> 1;                                               // 0x00575708: sra $s0, $s0, 1
label_0x57570c:
    a0 = 0x5e << 16;                                            // 0x0057570c: lui $a0, 0x5e
    s3 = s3 + t1;                                               // 0x00575710: addu $s3, $s3, $t1
    s2 = s2 + t0;                                               // 0x00575714: addu $s2, $s2, $t0
    a0 = 0x005e0bc0;  // a0 + 0xbc0                             // 0x00575718: addiu $a0, $a0, 0xbc0
    a1 = 0x7000 << 16;                                          // 0x0057571c: lui $a1, 0x7000
    func_001899f8();  // 1899f8                                 // 0x00575720: jal 0x1899f8
    a2 = 3;                                                     // 0x00575724: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s4) + 8);                                 // 0x00575728: lw $a0, 8($s4)
    func_001989a0();  // 1989a0                                 // 0x0057572c: jal 0x1989a0
    a1 = 0;                                                     // 0x00575730: move $a1, $zero
    a0 = (unsigned)v0 >> 0x10;                                  // 0x00575734: srl $a0, $v0, 0x10
    v1 = (unsigned)v0 >> 8;                                     // 0x00575738: srl $v1, $v0, 8
    a1 = a0 & 0xff;                                             // 0x0057573c: andi $a1, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x00575740: andi $v1, $v1, 0xff
    a0 = v1 << 8;  // 64-bit                                    // 0x00575744: dsll $a0, $v1, 8
    at = 0x7000 << 16;                                          // 0x00575748: lui $at, 0x7000
    v1 = v0 & 0xff;                                             // 0x0057574c: andi $v1, $v0, 0xff
    a0 = a1 | a0;                                               // 0x00575750: or $a0, $a1, $a0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x00575754: dsll $v1, $v1, 0x10
    v0 = (unsigned)v0 >> 0x18;                                  // 0x00575758: srl $v0, $v0, 0x18
    a1 = v1 | a0;                                               // 0x0057575c: or $a1, $v1, $a0
    v1 = v0 & 0xff;                                             // 0x00575760: andi $v1, $v0, 0xff
    a0 = v1 << 0x18;  // 64-bit                                 // 0x00575764: dsll $a0, $v1, 0x18
    v0 = 1;                                                     // 0x00575768: addiu $v0, $zero, 1
    v1 = (int64_t)v0 << 0x20;                                   // 0x0057576c: dsll32 $v1, $v0, 0
    a0 = a0 | a1;                                               // 0x00575770: or $a0, $a0, $a1
    v0 = 0x4f00 << 16;                                          // 0x00575774: lui $v0, 0x4f00
    v1 = a0 | v1;                                               // 0x00575778: or $v1, $a0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057577c: mtc1 $v0, $f0
    g_70000028 = v1;  // Global at 0x70000028                   // 0x00575780: sd $v1, 0x28($at)
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x00575784: lh $v1, 0xc($s4)
    at = 0x7000 << 16;                                          // 0x00575788: lui $at, 0x7000
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x0057578c: lh $v0, 0xe($s4)
    v1 = v1 << 4;                                               // 0x00575790: sll $v1, $v1, 4
    v0 = v0 << 4;                                               // 0x00575794: sll $v0, $v0, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00575798: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x0057579c: or $v0, $v1, $v0
    g_70000030 = v0;  // Global at 0x70000030                   // 0x005757a0: sd $v0, 0x30($at)
    at = 0x29 << 16;                                            // 0x005757a4: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x005757a8: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005757ac: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5757c8;                          // 0x005757b0: bc1t 0x5757c8
    /* nop */                                                   // 0x005757b4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005757b8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005757bc: mfc1 $v1, $f1
    goto label_0x5757e4;                                        // 0x005757c0: b 0x5757e4
    v1 = (int64_t)v1 << 0x20;                                   // 0x005757c4: dsll32 $v1, $v1, 0
label_0x5757c8:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005757c8: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x005757cc: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005757d0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005757d4: mfc1 $v1, $f1
    /* nop */                                                   // 0x005757d8: nop 
    v1 = v1 | v0;                                               // 0x005757dc: or $v1, $v1, $v0
    v1 = (int64_t)v1 << 0x20;                                   // 0x005757e0: dsll32 $v1, $v1, 0
label_0x5757e4:
    a0 = (int64_t)s2 << 0x20;                                   // 0x005757e4: dsll32 $a0, $s2, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x005757e8: dsrl32 $v1, $v1, 0
    a1 = (int64_t)s3 << 0x20;                                   // 0x005757ec: dsll32 $a1, $s3, 0
    v0 = s3 + s1;                                               // 0x005757f0: addu $v0, $s3, $s1
    a2 = (int64_t)v1 << 0x20;                                   // 0x005757f4: dsll32 $a2, $v1, 0
    v1 = (int64_t)v0 << 0x20;                                   // 0x005757f8: dsll32 $v1, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x005757fc: dsra32 $a0, $a0, 0
    v0 = s2 + s0;                                               // 0x00575800: addu $v0, $s2, $s0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00575804: dsra32 $a1, $a1, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00575808: dsll32 $v0, $v0, 0
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0057580c: dsll $a0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00575810: dsra32 $v0, $v0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00575814: dsra32 $v1, $v1, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00575818: dsll $v0, $v0, 0x10
    a0 = a1 | a0;                                               // 0x0057581c: or $a0, $a1, $a0
    a1 = v1 | v0;                                               // 0x00575820: or $a1, $v1, $v0
    at = 0x7000 << 16;                                          // 0x00575824: lui $at, 0x7000
    v0 = 0x4f00 << 16;                                          // 0x00575828: lui $v0, 0x4f00
    v1 = a2 | a0;                                               // 0x0057582c: or $v1, $a2, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00575830: mtc1 $v0, $f0
    g_70000038 = v1;  // Global at 0x70000038                   // 0x00575834: sd $v1, 0x38($at)
    v1 = *(int16_t*)((s4) + 0x10);                              // 0x00575838: lh $v1, 0x10($s4)
    at = 0x7000 << 16;                                          // 0x0057583c: lui $at, 0x7000
    v0 = *(int16_t*)((s4) + 0x12);                              // 0x00575840: lh $v0, 0x12($s4)
    v1 = v1 << 4;                                               // 0x00575844: sll $v1, $v1, 4
    v0 = v0 << 4;                                               // 0x00575848: sll $v0, $v0, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0057584c: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x00575850: or $v0, $v1, $v0
    g_70000040 = v0;  // Global at 0x70000040                   // 0x00575854: sd $v0, 0x40($at)
    at = 0x29 << 16;                                            // 0x00575858: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x0057585c: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00575860: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x57587c;                          // 0x00575864: bc1t 0x57587c
    /* nop */                                                   // 0x00575868: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0057586c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00575870: mfc1 $v1, $f1
    goto label_0x575898;                                        // 0x00575874: b 0x575898
    v0 = (int64_t)v1 << 0x20;                                   // 0x00575878: dsll32 $v0, $v1, 0
label_0x57587c:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0057587c: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00575880: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00575884: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00575888: mfc1 $v1, $f1
    /* nop */                                                   // 0x0057588c: nop 
    v1 = v1 | v0;                                               // 0x00575890: or $v1, $v1, $v0
    v0 = (int64_t)v1 << 0x20;                                   // 0x00575894: dsll32 $v0, $v1, 0
label_0x575898:
    at = 0x7000 << 16;                                          // 0x00575898: lui $at, 0x7000
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x0057589c: dsrl32 $v0, $v0, 0
    a0 = 0x7000 << 16;                                          // 0x005758a0: lui $a0, 0x7000
    v0 = (int64_t)v0 << 0x20;                                   // 0x005758a4: dsll32 $v0, $v0, 0
    v0 = v0 | a1;                                               // 0x005758a8: or $v0, $v0, $a1
    func_00193e90();  // 193e90                                 // 0x005758ac: jal 0x193e90
    g_70000048 = v0;  // Global at 0x70000048                   // 0x005758b0: sd $v0, 0x48($at)
    v0 = 1;                                                     // 0x005758b4: addiu $v0, $zero, 1
label_0x5758b8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005758b8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005758bc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005758c0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005758c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005758c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005758cc: lq $s0, 0($sp)
    return;                                                     // 0x005758d0: jr $ra
    sp = sp + 0x60;                                             // 0x005758d4: addiu $sp, $sp, 0x60
}