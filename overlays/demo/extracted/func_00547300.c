void func_00547300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x00547300: lb $v1, 0xd($a0)
    v0 = -0x61;                                                 // 0x00547304: addiu $v0, $zero, -0x61
    v0 = v1 & v0;                                               // 0x00547308: and $v0, $v1, $v0
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0054730c: sb $v0, 0xd($a0)
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x00547310: lb $v1, 0xd($a0)
    v0 = v1 & 0x10;                                             // 0x00547314: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x547328;                           // 0x00547318: beqz $v0, 0x547328
    v0 = 0;                                                     // 0x0054731c: move $v0, $zero
    goto label_0x5474cc;                                        // 0x00547320: b 0x5474cc
    /* nop */                                                   // 0x00547324: nop 
label_0x547328:
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x00547328: lwc1 $f0, 4($a0)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x0054732c: mtc1 $zero, $f2
    /* nop */                                                   // 0x00547330: nop 
    FPU_cond = (FPU_F2 == FPU_F0);                              // 0x00547334: c.eq.s $f2, $f0
    if (!FPU_cond) goto label_0x547364;                         // 0x00547338: bc1f 0x547364
    v0 = v1 | 0x40;                                             // 0x0054733c: ori $v0, $v1, 0x40
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x00547340: sb $v0, 0xd($a0)
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x00547344: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x54735c;                           // 0x00547348: beqz $v0, 0x54735c
    /* nop */                                                   // 0x0054734c: nop 
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x00547350: lb $v0, 0xd($a0)
    v0 = v0 | 0x20;                                             // 0x00547354: ori $v0, $v0, 0x20
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x00547358: sb $v0, 0xd($a0)
label_0x54735c:
    goto label_0x5474cc;                                        // 0x0054735c: b 0x5474cc
    v0 = 3;                                                     // 0x00547360: addiu $v0, $zero, 3
label_0x547364:
    FPU_cond = (FPU_F12 < FPU_F2);                              // 0x00547364: c.lt.s $f12, $f2
    if (FPU_cond) goto label_0x547434;                          // 0x00547368: bc1t 0x547434
    /* nop */                                                   // 0x0054736c: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00547370: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x00547374: add.s $f0, $f0, $f12
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00547378: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0054737c: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00547380: lwc1 $f0, 0($a0)
    FPU_F3 = FPU_F0 - FPU_F1;                                   // 0x00547384: sub.s $f3, $f0, $f1
    FPU_cond = (FPU_F3 <= FPU_F2);                              // 0x00547388: c.le.s $f3, $f2
    if (FPU_cond) goto label_0x5473f0;                          // 0x0054738c: bc1t 0x5473f0
    /* nop */                                                   // 0x00547390: nop 
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x00547394: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x5473d8;                           // 0x00547398: beqz $v0, 0x5473d8
    /* nop */                                                   // 0x0054739c: nop 
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005473a0: lwc1 $f0, 8($a0)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x005473a4: add.s $f0, $f0, $f3
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005473a8: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005473ac: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005473b0: lwc1 $f0, 0($a0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005473b4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5473c4;                          // 0x005473b8: bc1t 0x5473c4
    /* nop */                                                   // 0x005473bc: nop 
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x005473c0: swc1 $f1, 0($a0)
label_0x5473c4:
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x005473c4: lb $v1, 0xd($a0)
    v0 = 2;                                                     // 0x005473c8: addiu $v0, $zero, 2
    v1 = v1 | 0x20;                                             // 0x005473cc: ori $v1, $v1, 0x20
    goto label_0x5474cc;                                        // 0x005473d0: b 0x5474cc
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x005473d4: sb $v1, 0xd($a0)
label_0x5473d8:
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x005473d8: swc1 $f1, 0($a0)
    v0 = 1;                                                     // 0x005473dc: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x005473e0: lb $v1, 0xd($a0)
    v1 = v1 | 0x40;                                             // 0x005473e4: ori $v1, $v1, 0x40
    goto label_0x5474cc;                                        // 0x005473e8: b 0x5474cc
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x005473ec: sb $v1, 0xd($a0)
label_0x5473f0:
    FPU_cond = (FPU_F2 == FPU_F3);                              // 0x005473f0: c.eq.s $f2, $f3
    if (!FPU_cond) goto label_0x547410;                         // 0x005473f4: bc1f 0x547410
    /* nop */                                                   // 0x005473f8: nop 
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x005473fc: lb $v1, 0xd($a0)
    v0 = 1;                                                     // 0x00547400: addiu $v0, $zero, 1
    v1 = v1 | 0x40;                                             // 0x00547404: ori $v1, $v1, 0x40
    goto label_0x5474cc;                                        // 0x00547408: b 0x5474cc
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x0054740c: sb $v1, 0xd($a0)
label_0x547410:
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x00547410: add.s $f0, $f0, $f12
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00547414: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5474cc;                          // 0x00547418: bc1t 0x5474cc
    v0 = 0;                                                     // 0x0054741c: move $v0, $zero
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x00547420: lb $v1, 0xd($a0)
    v0 = 1;                                                     // 0x00547424: addiu $v0, $zero, 1
    v1 = v1 | 0x40;                                             // 0x00547428: ori $v1, $v1, 0x40
    goto label_0x5474cc;                                        // 0x0054742c: b 0x5474cc
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x00547430: sb $v1, 0xd($a0)
label_0x547434:
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00547434: lwc1 $f0, 0($a0)
    FPU_F1 = FPU_F0 + FPU_F12;                                  // 0x00547438: add.s $f1, $f0, $f12
    FPU_cond = (FPU_F2 == FPU_F1);                              // 0x0054743c: c.eq.s $f2, $f1
    if (!FPU_cond) goto label_0x547480;                         // 0x00547440: bc1f 0x547480
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x00547444: swc1 $f1, 0($a0)
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x00547448: lwc1 $f0, 4($a0)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0054744c: swc1 $f0, 0($a0)
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x00547450: lb $v0, 0xd($a0)
    v0 = v0 | 0x40;                                             // 0x00547454: ori $v0, $v0, 0x40
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x00547458: sb $v0, 0xd($a0)
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x0054745c: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x547478;                           // 0x00547460: beqz $v0, 0x547478
    v0 = 1;                                                     // 0x00547464: addiu $v0, $zero, 1
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x00547468: lb $v0, 0xd($a0)
    v0 = v0 | 0x20;                                             // 0x0054746c: ori $v0, $v0, 0x20
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x00547470: sb $v0, 0xd($a0)
    v0 = 1;                                                     // 0x00547474: addiu $v0, $zero, 1
label_0x547478:
    goto label_0x5474cc;                                        // 0x00547478: b 0x5474cc
    /* nop */                                                   // 0x0054747c: nop 
label_0x547480:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x00547480: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x5474c8;                         // 0x00547484: bc1f 0x5474c8
    /* nop */                                                   // 0x00547488: nop 
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x0054748c: lwc1 $f0, 4($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547490: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00547494: swc1 $f0, 0($a0)
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x00547498: lb $v0, 0xd($a0)
    v0 = v0 | 0x40;                                             // 0x0054749c: ori $v0, $v0, 0x40
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x005474a0: sb $v0, 0xd($a0)
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x005474a4: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x5474c0;                           // 0x005474a8: beqz $v0, 0x5474c0
    v0 = 2;                                                     // 0x005474ac: addiu $v0, $zero, 2
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x005474b0: lb $v0, 0xd($a0)
    v0 = v0 | 0x20;                                             // 0x005474b4: ori $v0, $v0, 0x20
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x005474b8: sb $v0, 0xd($a0)
    v0 = 2;                                                     // 0x005474bc: addiu $v0, $zero, 2
label_0x5474c0:
    goto label_0x5474cc;                                        // 0x005474c0: b 0x5474cc
    /* nop */                                                   // 0x005474c4: nop 
label_0x5474c8:
    v0 = 0;                                                     // 0x005474c8: move $v0, $zero
label_0x5474cc:
    return;                                                     // 0x005474cc: jr $ra
}