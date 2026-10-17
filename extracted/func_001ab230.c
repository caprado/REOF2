void func_001ab230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x001ab230: addiu $sp, $sp, -0x60
    at = 0x29 << 16;                                            // 0x001ab234: lui $at, 0x29
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001ab238: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001ab23c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001ab240: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001ab244: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001ab248: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001ab24c: sq $s0, 0($sp)
    v0 = g_00290364;  // Global at 0x00290364                   // 0x001ab250: lw $v0, 0x364($at)
    if (v0 == 0) goto label_0x1ab264;                           // 0x001ab254: beqz $v0, 0x1ab264
    s4 = a0;                                                    // 0x001ab258: move $s4, $a0
    goto label_0x1ab50c;                                        // 0x001ab25c: b 0x1ab50c
    v0 = 1;                                                     // 0x001ab260: addiu $v0, $zero, 1
label_0x1ab264:
    at = 0x29 << 16;                                            // 0x001ab264: lui $at, 0x29
    v0 = 0x1000;                                                // 0x001ab268: addiu $v0, $zero, 0x1000
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x001ab26c: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x001ab270: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x1ab284;                           // 0x001ab274: bgez $v1, 0x1ab284
    v0 = v1 >> 1;                                               // 0x001ab278: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x001ab27c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x001ab280: sra $v0, $v0, 1
label_0x1ab284:
    t1 = v0 << 4;                                               // 0x001ab284: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x001ab288: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x001ab28c: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x001ab290: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x001ab294: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x1ab2a8;                           // 0x001ab298: bgez $v1, 0x1ab2a8
    v0 = v1 >> 1;                                               // 0x001ab29c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x001ab2a0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x001ab2a4: sra $v0, $v0, 1
label_0x1ab2a8:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x001ab2a8: mtc1 $a0, $f1
    t0 = v0 << 4;                                               // 0x001ab2ac: sll $t0, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x001ab2b0: lui $v0, 0x4420
    a1 = *(int16_t*)((s4) + 2);                                 // 0x001ab2b4: lh $a1, 2($s4)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x001ab2b8: cvt.s.w $f1, $f1
    v1 = *(int16_t*)((s4) + 6);                                 // 0x001ab2bc: lh $v1, 6($s4)
    a3 = *(int16_t*)(s4);                                       // 0x001ab2c0: lh $a3, 0($s4)
    a2 = 0x4180 << 16;                                          // 0x001ab2c4: lui $a2, 0x4180
    a0 = *(int16_t*)((s4) + 4);                                 // 0x001ab2c8: lh $a0, 4($s4)
    at = 0x29 << 16;                                            // 0x001ab2cc: lui $at, 0x29
    s2 = a1 << 4;                                               // 0x001ab2d0: sll $s2, $a1, 4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001ab2d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x001ab2d8: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x001ab2dc: div.s $f2, $f1, $f0
    v0 = g_0028ff74;  // Global at 0x0028ff74                   // 0x001ab2e0: lw $v0, -0x8c($at)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x001ab2e4: mtc1 $a3, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x001ab2e8: mtc1 $a2, $f1
    /* nop */                                                   // 0x001ab2ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001ab2f0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x001ab2f4: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x001ab2f8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001ab2fc: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x001ab300: mfc1 $s3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x001ab304: mtc1 $a0, $f0
    /* nop */                                                   // 0x001ab308: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001ab30c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x001ab310: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x001ab314: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001ab318: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x001ab31c: mfc1 $s1, $f0
    if (v0 != 0) goto label_0x1ab330;                           // 0x001ab320: bnez $v0, 0x1ab330
    s0 = v1 << 4;                                               // 0x001ab324: sll $s0, $v1, 4
    s2 = s2 >> 1;                                               // 0x001ab328: sra $s2, $s2, 1
    s0 = s0 >> 1;                                               // 0x001ab32c: sra $s0, $s0, 1
label_0x1ab330:
    a0 = 0x22 << 16;                                            // 0x001ab330: lui $a0, 0x22
    s3 = s3 + t1;                                               // 0x001ab334: addu $s3, $s3, $t1
    s2 = s2 + t0;                                               // 0x001ab338: addu $s2, $s2, $t0
    a0 = 0x0021bba0;  // a0 + -0x4460                           // 0x001ab33c: addiu $a0, $a0, -0x4460
    a1 = 0x7000 << 16;                                          // 0x001ab340: lui $a1, 0x7000
    func_001899f8();  // 1899f8                                 // 0x001ab344: jal 0x1899f8
    a2 = 3;                                                     // 0x001ab348: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s4) + 8);                                 // 0x001ab34c: lw $a0, 8($s4)
    func_001989a0();  // 1989a0                                 // 0x001ab350: jal 0x1989a0
    a1 = 0;                                                     // 0x001ab354: move $a1, $zero
    a0 = (unsigned)v0 >> 0x10;                                  // 0x001ab358: srl $a0, $v0, 0x10
    v1 = (unsigned)v0 >> 8;                                     // 0x001ab35c: srl $v1, $v0, 8
    a1 = a0 & 0xff;                                             // 0x001ab360: andi $a1, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x001ab364: andi $v1, $v1, 0xff
    a0 = v1 << 8;  // 64-bit                                    // 0x001ab368: dsll $a0, $v1, 8
    at = 0x7000 << 16;                                          // 0x001ab36c: lui $at, 0x7000
    v1 = v0 & 0xff;                                             // 0x001ab370: andi $v1, $v0, 0xff
    a0 = a1 | a0;                                               // 0x001ab374: or $a0, $a1, $a0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x001ab378: dsll $v1, $v1, 0x10
    v0 = (unsigned)v0 >> 0x18;                                  // 0x001ab37c: srl $v0, $v0, 0x18
    a1 = v1 | a0;                                               // 0x001ab380: or $a1, $v1, $a0
    v1 = v0 & 0xff;                                             // 0x001ab384: andi $v1, $v0, 0xff
    a0 = v1 << 0x18;  // 64-bit                                 // 0x001ab388: dsll $a0, $v1, 0x18
    v0 = 1;                                                     // 0x001ab38c: addiu $v0, $zero, 1
    v1 = (int64_t)v0 << 0x20;                                   // 0x001ab390: dsll32 $v1, $v0, 0
    a0 = a0 | a1;                                               // 0x001ab394: or $a0, $a0, $a1
    v0 = 0x4f00 << 16;                                          // 0x001ab398: lui $v0, 0x4f00
    v1 = a0 | v1;                                               // 0x001ab39c: or $v1, $a0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001ab3a0: mtc1 $v0, $f0
    g_70000028 = v1;  // Global at 0x70000028                   // 0x001ab3a4: sd $v1, 0x28($at)
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x001ab3a8: lh $v1, 0xc($s4)
    at = 0x7000 << 16;                                          // 0x001ab3ac: lui $at, 0x7000
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x001ab3b0: lh $v0, 0xe($s4)
    v1 = v1 << 4;                                               // 0x001ab3b4: sll $v1, $v1, 4
    v0 = v0 << 4;                                               // 0x001ab3b8: sll $v0, $v0, 4
    v1 = v1 + 8;                                                // 0x001ab3bc: addiu $v1, $v1, 8
    v0 = v0 + 8;                                                // 0x001ab3c0: addiu $v0, $v0, 8
    v1 = (int64_t)v1 << 0x20;                                   // 0x001ab3c4: dsll32 $v1, $v1, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x001ab3c8: dsll32 $v0, $v0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x001ab3cc: dsra32 $v1, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001ab3d0: dsra32 $v0, $v0, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001ab3d4: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x001ab3d8: or $v0, $v1, $v0
    g_70000030 = v0;  // Global at 0x70000030                   // 0x001ab3dc: sd $v0, 0x30($at)
    at = 0x29 << 16;                                            // 0x001ab3e0: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x001ab3e4: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x001ab3e8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x1ab404;                          // 0x001ab3ec: bc1t 0x1ab404
    /* nop */                                                   // 0x001ab3f0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001ab3f4: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001ab3f8: mfc1 $v1, $f1
    goto label_0x1ab420;                                        // 0x001ab3fc: b 0x1ab420
    v1 = (int64_t)v1 << 0x20;                                   // 0x001ab400: dsll32 $v1, $v1, 0
label_0x1ab404:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x001ab404: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x001ab408: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001ab40c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001ab410: mfc1 $v1, $f1
    /* nop */                                                   // 0x001ab414: nop 
    v1 = v1 | v0;                                               // 0x001ab418: or $v1, $v1, $v0
    v1 = (int64_t)v1 << 0x20;                                   // 0x001ab41c: dsll32 $v1, $v1, 0
label_0x1ab420:
    a0 = (int64_t)s2 << 0x20;                                   // 0x001ab420: dsll32 $a0, $s2, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x001ab424: dsrl32 $v1, $v1, 0
    a1 = (int64_t)s3 << 0x20;                                   // 0x001ab428: dsll32 $a1, $s3, 0
    v0 = s3 + s1;                                               // 0x001ab42c: addu $v0, $s3, $s1
    a2 = (int64_t)v1 << 0x20;                                   // 0x001ab430: dsll32 $a2, $v1, 0
    v1 = (int64_t)v0 << 0x20;                                   // 0x001ab434: dsll32 $v1, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x001ab438: dsra32 $a0, $a0, 0
    v0 = s2 + s0;                                               // 0x001ab43c: addu $v0, $s2, $s0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x001ab440: dsra32 $a1, $a1, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x001ab444: dsll32 $v0, $v0, 0
    a0 = a0 << 0x10;  // 64-bit                                 // 0x001ab448: dsll $a0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001ab44c: dsra32 $v0, $v0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x001ab450: dsra32 $v1, $v1, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001ab454: dsll $v0, $v0, 0x10
    a0 = a1 | a0;                                               // 0x001ab458: or $a0, $a1, $a0
    a1 = v1 | v0;                                               // 0x001ab45c: or $a1, $v1, $v0
    at = 0x7000 << 16;                                          // 0x001ab460: lui $at, 0x7000
    v0 = 0x4f00 << 16;                                          // 0x001ab464: lui $v0, 0x4f00
    v1 = a2 | a0;                                               // 0x001ab468: or $v1, $a2, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001ab46c: mtc1 $v0, $f0
    g_70000038 = v1;  // Global at 0x70000038                   // 0x001ab470: sd $v1, 0x38($at)
    v1 = *(int16_t*)((s4) + 0x10);                              // 0x001ab474: lh $v1, 0x10($s4)
    at = 0x7000 << 16;                                          // 0x001ab478: lui $at, 0x7000
    v0 = *(int16_t*)((s4) + 0x12);                              // 0x001ab47c: lh $v0, 0x12($s4)
    v1 = v1 << 4;                                               // 0x001ab480: sll $v1, $v1, 4
    v0 = v0 << 4;                                               // 0x001ab484: sll $v0, $v0, 4
    v1 = v1 + 8;                                                // 0x001ab488: addiu $v1, $v1, 8
    v0 = v0 + 8;                                                // 0x001ab48c: addiu $v0, $v0, 8
    v1 = (int64_t)v1 << 0x20;                                   // 0x001ab490: dsll32 $v1, $v1, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x001ab494: dsll32 $v0, $v0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x001ab498: dsra32 $v1, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001ab49c: dsra32 $v0, $v0, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001ab4a0: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x001ab4a4: or $v0, $v1, $v0
    g_70000040 = v0;  // Global at 0x70000040                   // 0x001ab4a8: sd $v0, 0x40($at)
    at = 0x29 << 16;                                            // 0x001ab4ac: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x001ab4b0: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x001ab4b4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x1ab4d0;                          // 0x001ab4b8: bc1t 0x1ab4d0
    /* nop */                                                   // 0x001ab4bc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001ab4c0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001ab4c4: mfc1 $v1, $f1
    goto label_0x1ab4ec;                                        // 0x001ab4c8: b 0x1ab4ec
    v0 = (int64_t)v1 << 0x20;                                   // 0x001ab4cc: dsll32 $v0, $v1, 0
label_0x1ab4d0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x001ab4d0: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x001ab4d4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001ab4d8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001ab4dc: mfc1 $v1, $f1
    /* nop */                                                   // 0x001ab4e0: nop 
    v1 = v1 | v0;                                               // 0x001ab4e4: or $v1, $v1, $v0
    v0 = (int64_t)v1 << 0x20;                                   // 0x001ab4e8: dsll32 $v0, $v1, 0
label_0x1ab4ec:
    at = 0x7000 << 16;                                          // 0x001ab4ec: lui $at, 0x7000
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x001ab4f0: dsrl32 $v0, $v0, 0
    a0 = 0x7000 << 16;                                          // 0x001ab4f4: lui $a0, 0x7000
    v0 = (int64_t)v0 << 0x20;                                   // 0x001ab4f8: dsll32 $v0, $v0, 0
    v0 = v0 | a1;                                               // 0x001ab4fc: or $v0, $v0, $a1
    func_00193e90();  // 193e90                                 // 0x001ab500: jal 0x193e90
    g_70000048 = v0;  // Global at 0x70000048                   // 0x001ab504: sd $v0, 0x48($at)
    v0 = 1;                                                     // 0x001ab508: addiu $v0, $zero, 1
label_0x1ab50c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001ab50c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001ab510: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001ab514: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001ab518: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001ab51c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ab520: lq $s0, 0($sp)
    return;                                                     // 0x001ab524: jr $ra
    sp = sp + 0x60;                                             // 0x001ab528: addiu $sp, $sp, 0x60
}