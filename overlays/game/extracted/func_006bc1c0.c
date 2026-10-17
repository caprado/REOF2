void func_006bc1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bc1c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bc1c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bc1c8: sq $s1, 0x10($sp)
    s1 = 0x49 << 16;                                            // 0x006bc1cc: lui $s1, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x006bc1d0: sq $s0, 0($sp)
    func_0063bd60();  // 63bd60                                 // 0x006bc1d4: jal 0x63bd60
    s1 = 0x004912a0;  // s1 + 0x12a0                            // 0x006bc1d8: addiu $s1, $s1, 0x12a0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bc1dc: cvt.w.s $f1, $f0
    at = 0x49 << 16;                                            // 0x006bc1e0: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x006bc1e4: lbu $v1, 0x135d($at)
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bc1e8: mfc1 $a0, $f1
    /* nop */                                                   // 0x006bc1ec: nop 
    s0 = (int64_t)a0 << 0x30;                                   // 0x006bc1f0: dsll32 $s0, $a0, 0x10
    if (v1 == 0) goto label_0x6bc20c;                           // 0x006bc1f4: beqz $v1, 0x6bc20c
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006bc1f8: dsra32 $s0, $s0, 0x10
    func_006bc190();  // 6bc190                                 // 0x006bc1fc: jal 0x6bc190
    /* nop */                                                   // 0x006bc200: nop 
    goto label_0x6bc498;                                        // 0x006bc204: b 0x6bc498
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bc208: ld $ra, 0x20($sp)
label_0x6bc20c:
    a0 = 0x4120 << 16;                                          // 0x006bc20c: lui $a0, 0x4120
    v1 = 0x4f00 << 16;                                          // 0x006bc210: lui $v1, 0x4f00
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x006bc214: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006bc218: mtc1 $v1, $f1
    /* nop */                                                   // 0x006bc21c: nop 
    FPU_F2 = FPU_F2 * FPU_F0;                                   // 0x006bc220: mul.s $f2, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x006bc224: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x6bc240;                          // 0x006bc228: bc1t 0x6bc240
    /* nop */                                                   // 0x006bc22c: nop 
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x006bc230: cvt.w.s $f2, $f2
    a2 = FPU_F2;  // move from FPU (bit copy)                   // 0x006bc234: mfc1 $a2, $f2
    goto label_0x6bc25c;                                        // 0x006bc238: b 0x6bc25c
    a0 = g_00491351;  // Global at 0x00491351                   // 0x006bc23c: lbu $a0, 0xb1($s1)
label_0x6bc240:
    FPU_F2 = FPU_F2 - FPU_F1;                                   // 0x006bc240: sub.s $f2, $f2, $f1
    v1 = 0x8000 << 16;                                          // 0x006bc244: lui $v1, 0x8000
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x006bc248: cvt.w.s $f2, $f2
    a2 = FPU_F2;  // move from FPU (bit copy)                   // 0x006bc24c: mfc1 $a2, $f2
    /* nop */                                                   // 0x006bc250: nop 
    a2 = a2 | v1;                                               // 0x006bc254: or $a2, $a2, $v1
    a0 = g_00491351;  // Global at 0x00491351                   // 0x006bc258: lbu $a0, 0xb1($s1)
label_0x6bc25c:
    v1 = 2;                                                     // 0x006bc25c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6bc414;                          // 0x006bc260: beq $a0, $v1, 0x6bc414
    /* nop */                                                   // 0x006bc264: nop 
    v1 = 1;                                                     // 0x006bc268: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6bc3a4;                          // 0x006bc26c: beq $a0, $v1, 0x6bc3a4
    /* nop */                                                   // 0x006bc270: nop 
    if (a0 == 0) goto label_0x6bc288;                           // 0x006bc274: beqz $a0, 0x6bc288
    v1 = 0x42be << 16;                                          // 0x006bc278: lui $v1, 0x42be
    goto label_0x6bc478;                                        // 0x006bc27c: b 0x6bc478
    /* nop */                                                   // 0x006bc280: nop 
    v1 = 0x42be << 16;                                          // 0x006bc284: lui $v1, 0x42be
label_0x6bc288:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006bc288: mtc1 $v1, $f1
    /* nop */                                                   // 0x006bc28c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006bc290: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6bc2b0;                          // 0x006bc294: bc1t 0x6bc2b0
    a0 = 0x4120 << 16;                                          // 0x006bc298: lui $a0, 0x4120
    func_006bc0c0();  // 6bc0c0                                 // 0x006bc29c: jal 0x6bc0c0
    /* nop */                                                   // 0x006bc2a0: nop 
    goto label_0x6bc494;                                        // 0x006bc2a4: b 0x6bc494
    /* nop */                                                   // 0x006bc2a8: nop 
    a0 = 0x4120 << 16;                                          // 0x006bc2ac: lui $a0, 0x4120
label_0x6bc2b0:
    v1 = 0x4f00 << 16;                                          // 0x006bc2b0: lui $v1, 0x4f00
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x006bc2b4: mtc1 $a0, $f2
    a1 = 0x74 << 16;                                            // 0x006bc2b8: lui $a1, 0x74
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006bc2bc: mtc1 $v1, $f0
    a3 = 0;                                                     // 0x006bc2c0: move $a3, $zero
    a1 = 0x00740aa0;  // a1 + 0xaa0                             // 0x006bc2c4: addiu $a1, $a1, 0xaa0
    goto label_0x6bc390;                                        // 0x006bc2c8: b 0x6bc390
    a0 = 0x8000 << 16;                                          // 0x006bc2cc: lui $a0, 0x8000
    v1 = a3 << 2;                                               // 0x006bc2d0: sll $v1, $a3, 2
label_0x6bc2d4:
    v1 = a1 + v1;                                               // 0x006bc2d4: addu $v1, $a1, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x006bc2d8: lwc1 $f1, 0($v1)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006bc2dc: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006bc2e0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6bc2fc;                          // 0x006bc2e4: bc1t 0x6bc2fc
    /* nop */                                                   // 0x006bc2e8: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006bc2ec: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bc2f0: mfc1 $v1, $f1
    goto label_0x6bc310;                                        // 0x006bc2f4: b 0x6bc310
    /* nop */                                                   // 0x006bc2f8: nop 
label_0x6bc2fc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006bc2fc: sub.s $f1, $f1, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006bc300: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bc304: mfc1 $v1, $f1
    /* nop */                                                   // 0x006bc308: nop 
    v1 = v1 | a0;                                               // 0x006bc30c: or $v1, $v1, $a0
label_0x6bc310:
    if (a2 != v1) goto label_0x6bc38c;                          // 0x006bc310: bne $a2, $v1, 0x6bc38c
    /* nop */                                                   // 0x006bc314: nop 
    at = 0x49 << 16;                                            // 0x006bc318: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006bc31c: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bc320: lbu $a1, 0x12bd($at)
    v1 = 0x0047c8fa;  // v1 + -0x3706                           // 0x006bc324: addiu $v1, $v1, -0x3706
    a0 = a1 << 4;                                               // 0x006bc328: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006bc32c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006bc330: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006bc334: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006bc338: lhu $v1, 0($v1)
    if (v1 != 0) goto label_0x6bc494;                           // 0x006bc33c: bnez $v1, 0x6bc494
    /* nop */                                                   // 0x006bc340: nop 
    v1 = 0x48 << 16;                                            // 0x006bc344: lui $v1, 0x48
    v1 = 0x0047c8fc;  // v1 + -0x3704                           // 0x006bc348: addiu $v1, $v1, -0x3704
    v1 = v1 + a0;                                               // 0x006bc34c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006bc350: lhu $v1, 0($v1)
    if (v1 != 0) goto label_0x6bc494;                           // 0x006bc354: bnez $v1, 0x6bc494
    /* nop */                                                   // 0x006bc358: nop 
    v1 = 0x48 << 16;                                            // 0x006bc35c: lui $v1, 0x48
    v1 = 0x0047c8fe;  // v1 + -0x3702                           // 0x006bc360: addiu $v1, $v1, -0x3702
    v1 = v1 + a0;                                               // 0x006bc364: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x006bc368: lhu $v1, 0($v1)
    if (v1 == 0) goto label_0x6bc37c;                           // 0x006bc36c: beqz $v1, 0x6bc37c
    /* nop */                                                   // 0x006bc370: nop 
    goto label_0x6bc494;                                        // 0x006bc374: b 0x6bc494
    /* nop */                                                   // 0x006bc378: nop 
label_0x6bc37c:
    func_006bc0c0();  // 6bc0c0                                 // 0x006bc37c: jal 0x6bc0c0
    /* nop */                                                   // 0x006bc380: nop 
    goto label_0x6bc494;                                        // 0x006bc384: b 0x6bc494
    /* nop */                                                   // 0x006bc388: nop 
label_0x6bc38c:
    a3 = a3 + 1;                                                // 0x006bc38c: addiu $a3, $a3, 1
label_0x6bc390:
    v1 = (a3 < 0xc) ? 1 : 0;                                    // 0x006bc390: slti $v1, $a3, 0xc
    if (v1 != 0) goto label_0x6bc2d4;                           // 0x006bc394: bnez $v1, 0x6bc2d4
    v1 = a3 << 2;                                               // 0x006bc398: sll $v1, $a3, 2
    goto label_0x6bc478;                                        // 0x006bc39c: b 0x6bc478
    /* nop */                                                   // 0x006bc3a0: nop 
label_0x6bc3a4:
    func_006ba190();  // 6ba190                                 // 0x006bc3a4: jal 0x6ba190
    /* nop */                                                   // 0x006bc3a8: nop 
    at = 0x76 << 16;                                            // 0x006bc3ac: lui $at, 0x76
    v1 = 2;                                                     // 0x006bc3b0: addiu $v1, $zero, 2
    a0 = g_00767254;  // Global at 0x00767254                   // 0x006bc3b4: lbu $a0, 0x7254($at)
    if (a0 != v1) goto label_0x6bc3d0;                          // 0x006bc3b8: bne $a0, $v1, 0x6bc3d0
    v1 = 1;                                                     // 0x006bc3bc: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x006bc3c0: addiu $v1, $zero, 1
    goto label_0x6bc494;                                        // 0x006bc3c4: b 0x6bc494
    g_00491352 = v1;  // Global at 0x00491352                   // 0x006bc3c8: sh $v1, 0xb2($s1)
    v1 = 1;                                                     // 0x006bc3cc: addiu $v1, $zero, 1
label_0x6bc3d0:
    if (a0 == v1) goto label_0x6bc494;                          // 0x006bc3d0: beq $a0, $v1, 0x6bc494
    /* nop */                                                   // 0x006bc3d4: nop 
    v1 = (int64_t)s0 << 0x30;                                   // 0x006bc3d8: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006bc3dc: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x5f) ? 1 : 0;                                   // 0x006bc3e0: slti $at, $v1, 0x5f
    if (at == 0) goto label_0x6bc494;                           // 0x006bc3e4: beqz $at, 0x6bc494
    /* nop */                                                   // 0x006bc3e8: nop 
    v1 = g_00491352;  // Global at 0x00491352                   // 0x006bc3ec: lh $v1, 0xb2($s1)
    v1 = v1 + -1;                                               // 0x006bc3f0: addiu $v1, $v1, -1
    g_00491352 = v1;  // Global at 0x00491352                   // 0x006bc3f4: sh $v1, 0xb2($s1)
    v1 = g_00491352;  // Global at 0x00491352                   // 0x006bc3f8: lh $v1, 0xb2($s1)
    if (v1 > 0) goto label_0x6bc494;                            // 0x006bc3fc: bgtz $v1, 0x6bc494
    /* nop */                                                   // 0x006bc400: nop 
    func_006bc190();  // 6bc190                                 // 0x006bc404: jal 0x6bc190
    /* nop */                                                   // 0x006bc408: nop 
    goto label_0x6bc478;                                        // 0x006bc40c: b 0x6bc478
    /* nop */                                                   // 0x006bc410: nop 
label_0x6bc414:
    func_006ba190();  // 6ba190                                 // 0x006bc414: jal 0x6ba190
    /* nop */                                                   // 0x006bc418: nop 
    at = 0x76 << 16;                                            // 0x006bc41c: lui $at, 0x76
    v1 = 2;                                                     // 0x006bc420: addiu $v1, $zero, 2
    a0 = g_00767254;  // Global at 0x00767254                   // 0x006bc424: lbu $a0, 0x7254($at)
    if (a0 != v1) goto label_0x6bc440;                          // 0x006bc428: bne $a0, $v1, 0x6bc440
    v1 = 1;                                                     // 0x006bc42c: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x006bc430: addiu $v1, $zero, 1
    goto label_0x6bc494;                                        // 0x006bc434: b 0x6bc494
    g_00491352 = v1;  // Global at 0x00491352                   // 0x006bc438: sh $v1, 0xb2($s1)
    v1 = 1;                                                     // 0x006bc43c: addiu $v1, $zero, 1
label_0x6bc440:
    if (a0 == v1) goto label_0x6bc494;                          // 0x006bc440: beq $a0, $v1, 0x6bc494
    /* nop */                                                   // 0x006bc444: nop 
    v1 = (int64_t)s0 << 0x30;                                   // 0x006bc448: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006bc44c: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x5f) ? 1 : 0;                                   // 0x006bc450: slti $at, $v1, 0x5f
    if (at == 0) goto label_0x6bc494;                           // 0x006bc454: beqz $at, 0x6bc494
    /* nop */                                                   // 0x006bc458: nop 
    v1 = g_00491352;  // Global at 0x00491352                   // 0x006bc45c: lh $v1, 0xb2($s1)
    v1 = v1 + -1;                                               // 0x006bc460: addiu $v1, $v1, -1
    g_00491352 = v1;  // Global at 0x00491352                   // 0x006bc464: sh $v1, 0xb2($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006bc468: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006bc46c: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x6bc480;                           // 0x006bc470: blez $v1, 0x6bc480
    /* nop */                                                   // 0x006bc474: nop 
label_0x6bc478:
    goto label_0x6bc494;                                        // 0x006bc478: b 0x6bc494
    /* nop */                                                   // 0x006bc47c: nop 
label_0x6bc480:
    a0 = 0x6c << 16;                                            // 0x006bc480: lui $a0, 0x6c
    func_001af2f0();  // 1af2f0                                 // 0x006bc484: jal 0x1af2f0
    a0 = 0x006c6b20;  // a0 + 0x6b20                            // 0x006bc488: addiu $a0, $a0, 0x6b20
    g_00491350 = 0;  // Global at 0x00491350                    // 0x006bc48c: sb $zero, 0xb0($s1)
    g_00491351 = 0;  // Global at 0x00491351                    // 0x006bc490: sb $zero, 0xb1($s1)
label_0x6bc494:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bc494: ld $ra, 0x20($sp)
label_0x6bc498:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bc498: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bc49c: lq $s0, 0($sp)
    return;                                                     // 0x006bc4a0: jr $ra
    sp = sp + 0x30;                                             // 0x006bc4a4: addiu $sp, $sp, 0x30
}