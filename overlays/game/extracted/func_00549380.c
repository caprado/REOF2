/** @category game/physics @status complete @author caprado */
void func_00549380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00549380: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00549384: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00549388: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054938c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00549390: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00549394: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x00549398: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054939c: sq $s4, 0x40($sp)
    s5 = 0;                                                     // 0x005493a0: move $s5, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005493a4: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005493a8: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005493ac: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005493b0: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005493b4: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005493b8: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005493bc: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x005493c0: move $s1, $a3
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005493c4: lwc1 $f1, 4($a0)
    s0 = t0;                                                    // 0x005493c8: move $s0, $t0
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x005493cc: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005493d0: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xb0) = FPU_F0;  // Store float            // 0x005493d4: swc1 $f0, 0xb0($sp)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005493d8: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x005493dc: lwc1 $f0, 4($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005493e0: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xb4) = FPU_F0;  // Store float            // 0x005493e4: swc1 $f0, 0xb4($sp)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005493e8: lwc1 $f0, 8($a1)
    FPU_F1 = *(float*)((a0) + 0xc);  // Load float              // 0x005493ec: lwc1 $f1, 0xc($a0)
    a1 = sp + 0xa0;                                             // 0x005493f0: addiu $a1, $sp, 0xa0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005493f4: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xb8) = FPU_F0;  // Store float            // 0x005493f8: swc1 $f0, 0xb8($sp)
    FPU_F0 = *(float*)((a0) + 0x28);  // Load float             // 0x005493fc: lwc1 $f0, 0x28($a0)
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00549400: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((a0) + 0x2c);  // Load float             // 0x00549404: lwc1 $f0, 0x2c($a0)
    *(float*)((sp) + 0xa4) = FPU_F0;  // Store float            // 0x00549408: swc1 $f0, 0xa4($sp)
    FPU_F0 = *(float*)((a0) + 0x30);  // Load float             // 0x0054940c: lwc1 $f0, 0x30($a0)
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00549410: swc1 $f0, 0xa8($sp)
    func_00191ba0();  // 191ba0                                 // 0x00549414: jal 0x191ba0
    a0 = sp + 0xb0;                                             // 0x00549418: addiu $a0, $sp, 0xb0
    v0 = *(uint8_t*)(s0);                                       // 0x0054941c: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x549444;                           // 0x00549420: bnez $v0, 0x549444
    /* nop */                                                   // 0x00549424: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00549428: mtc1 $zero, $f1
    /* nop */                                                   // 0x0054942c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00549430: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x549448;                          // 0x00549434: bc1t 0x549448
    v0 = 0;                                                     // 0x00549438: move $v0, $zero
    goto label_0x549630;                                        // 0x0054943c: b 0x549630
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00549440: ld $ra, 0x90($sp)
label_0x549444:
    s6 = 1;                                                     // 0x00549444: daddiu $s6, $zero, 1
label_0x549448:
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00549448: lwc1 $f1, 0($s2)
    s7 = sp + 0xe4;                                             // 0x0054944c: addiu $s7, $sp, 0xe4
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00549450: lwc1 $f0, 0($s3)
    fp = sp + 0xe8;                                             // 0x00549454: addiu $fp, $sp, 0xe8
    a0 = sp + 0xe0;                                             // 0x00549458: addiu $a0, $sp, 0xe0
    a1 = sp + 0xa0;                                             // 0x0054945c: addiu $a1, $sp, 0xa0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00549460: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x00549464: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x00549468: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x0054946c: lwc1 $f0, 4($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00549470: sub.s $f0, $f1, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00549474: swc1 $f0, 0($s7)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x00549478: lwc1 $f1, 8($s2)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0054947c: lwc1 $f0, 8($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00549480: sub.s $f0, $f1, $f0
    func_00191ba0();  // 191ba0                                 // 0x00549484: jal 0x191ba0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00549488: swc1 $f0, 0($fp)
    v0 = *(uint8_t*)(s0);                                       // 0x0054948c: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x5494b4;                           // 0x00549490: bnez $v0, 0x5494b4
    /* nop */                                                   // 0x00549494: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00549498: mtc1 $zero, $f1
    /* nop */                                                   // 0x0054949c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005494a0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5494b8;                          // 0x005494a4: bc1t 0x5494b8
    v0 = 0;                                                     // 0x005494a8: move $v0, $zero
    goto label_0x54962c;                                        // 0x005494ac: b 0x54962c
    /* nop */                                                   // 0x005494b0: nop 
label_0x5494b4:
    s6 = 1;                                                     // 0x005494b4: daddiu $s6, $zero, 1
label_0x5494b8:
    FPU_F2 = *(float*)((s2) + 4);  // Load float                // 0x005494b8: lwc1 $f2, 4($s2)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x005494bc: lwc1 $f1, 4($s3)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005494c0: mtc1 $zero, $f0
    /* nop */                                                   // 0x005494c4: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005494c8: sub.s $f1, $f2, $f1
    *(float*)(s7) = FPU_F1;  // Store float                     // 0x005494cc: swc1 $f1, 0($s7)
    FPU_F11 = *(float*)((s4) + 0x2c);  // Load float            // 0x005494d0: lwc1 $f11, 0x2c($s4)
    FPU_F6 = *(float*)((s3) + 4);  // Load float                // 0x005494d4: lwc1 $f6, 4($s3)
    FPU_F8 = *(float*)(s3);  // Load float                      // 0x005494d8: lwc1 $f8, 0($s3)
    FPU_F10 = *(float*)((s4) + 0x28);  // Load float            // 0x005494dc: lwc1 $f10, 0x28($s4)
    FPU_F2 = *(float*)(s7);  // Load float                      // 0x005494e0: lwc1 $f2, 0($s7)
    FPU_F9 = *(float*)((s4) + 0x30);  // Load float             // 0x005494e4: lwc1 $f9, 0x30($s4)
    FPU_F4 = *(float*)((s3) + 8);  // Load float                // 0x005494e8: lwc1 $f4, 8($s3)
    FPU_F6 = FPU_F11 * FPU_F6;                                  // 0x005494ec: mul.s $f6, $f11, $f6
    FPU_F5 = FPU_F10 * FPU_F8;                                  // 0x005494f0: mul.s $f5, $f10, $f8
    FPU_ACC = FPU_F5 + FPU_F6;                                  // 0x005494f4: adda.s $f5, $f6
    FPU_F3 = *(float*)((s4) + 0x34);  // Load float             // 0x005494f8: lwc1 $f3, 0x34($s4)
    FPU_F4 = FPU_ACC + FPU_F9 * FPU_F4;                         // 0x005494fc: madd.s $f4, $f9, $f4
    FPU_F7 = *(float*)((sp) + 0xe0);  // Load float             // 0x00549500: lwc1 $f7, 0xe0($sp)
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x00549504: lwc1 $f1, 0($fp)
    FPU_F2 = FPU_F11 * FPU_F2;                                  // 0x00549508: mul.s $f2, $f11, $f2
    FPU_F3 = FPU_F3 + FPU_F4;                                   // 0x0054950c: add.s $f3, $f3, $f4
    FPU_F4 = -FPU_F3;                                           // 0x00549510: neg.s $f4, $f3
    FPU_F3 = FPU_F10 * FPU_F7;                                  // 0x00549514: mul.s $f3, $f10, $f7
    FPU_ACC = FPU_F3 + FPU_F2;                                  // 0x00549518: adda.s $f3, $f2
    FPU_F1 = FPU_ACC + FPU_F9 * FPU_F1;                         // 0x0054951c: madd.s $f1, $f9, $f1
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00549520: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x54953c;                          // 0x00549524: bc1t 0x54953c
    FPU_F0 = FPU_F7 * FPU_F4;                                   // 0x00549528: mul.s $f0, $f7, $f4
    /* nop */                                                   // 0x0054952c: nop 
    /* nop */                                                   // 0x00549530: nop 
    FPU_F4 = FPU_F4 / FPU_F1;                                   // 0x00549534: div.s $f4, $f4, $f1
    FPU_F0 = FPU_F7 * FPU_F4;                                   // 0x00549538: mul.s $f0, $f7, $f4
label_0x54953c:
    a0 = sp + 0xd0;                                             // 0x0054953c: addiu $a0, $sp, 0xd0
    FPU_F0 = FPU_F8 + FPU_F0;                                   // 0x00549540: add.s $f0, $f8, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00549544: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x00549548: lwc1 $f0, 0($s7)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0054954c: lwc1 $f1, 4($s3)
    FPU_F0 = FPU_F0 * FPU_F4;                                   // 0x00549550: mul.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00549554: add.s $f0, $f1, $f0
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x00549558: swc1 $f0, 4($s1)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x0054955c: lwc1 $f0, 0($fp)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x00549560: lwc1 $f1, 8($s3)
    FPU_F0 = FPU_F0 * FPU_F4;                                   // 0x00549564: mul.s $f0, $f0, $f4
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00549568: add.s $f0, $f1, $f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0054956c: swc1 $f0, 8($s1)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00549570: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00549574: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00549578: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x0054957c: swc1 $f0, 0xd0($sp)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00549580: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x00549584: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00549588: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xd4) = FPU_F0;  // Store float            // 0x0054958c: swc1 $f0, 0xd4($sp)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x00549590: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00549594: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00549598: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xd8) = FPU_F0;  // Store float            // 0x0054959c: swc1 $f0, 0xd8($sp)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005495a0: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005495a4: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005495a8: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x005495ac: swc1 $f0, 0xc0($sp)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005495b0: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x005495b4: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005495b8: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xc4) = FPU_F0;  // Store float            // 0x005495bc: swc1 $f0, 0xc4($sp)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x005495c0: lwc1 $f1, 8($s2)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005495c4: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005495c8: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x005495cc: jal 0x191b30
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x005495d0: swc1 $f0, 0xc8($sp)
    func_00191b30();  // 191b30                                 // 0x005495d4: jal 0x191b30
    a0 = sp + 0xc0;                                             // 0x005495d8: addiu $a0, $sp, 0xc0
    a0 = sp + 0xc0;                                             // 0x005495dc: addiu $a0, $sp, 0xc0
    func_00191ba0();  // 191ba0                                 // 0x005495e0: jal 0x191ba0
    a1 = sp + 0xd0;                                             // 0x005495e4: addiu $a1, $sp, 0xd0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005495e8: mtc1 $zero, $f1
    /* nop */                                                   // 0x005495ec: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005495f0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x549624;                         // 0x005495f4: bc1f 0x549624
    a0 = s4;                                                    // 0x005495f8: move $a0, $s4
    func_005f2900();  // 5f2900                                 // 0x005495fc: jal 0x5f2900
    a1 = s1;                                                    // 0x00549600: move $a1, $s1
    if (v0 == 0) goto label_0x549624;                           // 0x00549604: beqz $v0, 0x549624
    /* nop */                                                   // 0x00549608: nop 
    FPU_F12 = *(float*)((gp) + -0x7fc0);  // Load float         // 0x0054960c: lwc1 $f12, -0x7fc0($gp)
    a0 = sp + 0xd0;                                             // 0x00549610: addiu $a0, $sp, 0xd0
    a1 = s1;                                                    // 0x00549614: move $a1, $s1
    a2 = s1;                                                    // 0x00549618: move $a2, $s1
    func_00343f30();  // 343f30                                 // 0x0054961c: jal 0x343f30
    s5 = s5 + 1;                                                // 0x00549620: addiu $s5, $s5, 1
label_0x549624:
    *(uint8_t*)(s0) = s6;                                       // 0x00549624: sb $s6, 0($s0)
    v0 = s5;                                                    // 0x00549628: move $v0, $s5
label_0x54962c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054962c: ld $ra, 0x90($sp)
label_0x549630:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00549630: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00549634: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00549638: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054963c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00549640: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00549644: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00549648: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054964c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549650: lq $s0, 0($sp)
    return;                                                     // 0x00549654: jr $ra
    sp = sp + 0xf0;                                             // 0x00549658: addiu $sp, $sp, 0xf0
}