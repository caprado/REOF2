void func_00344340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00344340: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00344344: sd $ra, 0x50($sp)
    v1 = sp + 0x60;                                             // 0x00344348: addiu $v1, $sp, 0x60
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0034434c: sq $s3, 0x40($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00344350: mtc1 $zero, $f1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00344354: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00344358: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0034435c: sq $s1, 0x20($sp)
    a0 = 0x35 << 16;                                            // 0x00344360: lui $a0, 0x35
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00344364: sq $s0, 0x10($sp)
    a0 = 0x00353200;  // a0 + 0x3200                            // 0x00344368: addiu $a0, $a0, 0x3200
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0034436c: swc1 $f21, 4($sp)
    s2 = a1;                                                    // 0x00344370: move $s2, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00344374: swc1 $f20, 0($sp)
    s0 = a3;                                                    // 0x00344378: move $s0, $a3
    v0 = g_00353200;  // Global at 0x00353200                   // 0x0034437c: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00344380: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x00344384: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00344388: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0034438c: lwc1 $f0, 0($a2)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00344390: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x3443c4;                         // 0x00344394: bc1f 0x3443c4
    s1 = a2;                                                    // 0x00344398: move $s1, $a2
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0034439c: lwc1 $f0, 4($s1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x003443a0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x3443c4;                         // 0x003443a4: bc1f 0x3443c4
    /* nop */                                                   // 0x003443a8: nop 
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x003443ac: lwc1 $f0, 8($s1)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x003443b0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x3443c4;                         // 0x003443b4: bc1f 0x3443c4
    v0 = 0;                                                     // 0x003443b8: move $v0, $zero
    goto label_0x344504;                                        // 0x003443bc: b 0x344504
    ra = *(int64_t*)((sp) + 0x50);                              // 0x003443c0: ld $ra, 0x50($sp)
label_0x3443c4:
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x003443c4: lwc1 $f0, 0($t0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x003443c8: mtc1 $zero, $f1
    /* nop */                                                   // 0x003443cc: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x003443d0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x344404;                         // 0x003443d4: bc1f 0x344404
    /* nop */                                                   // 0x003443d8: nop 
    FPU_F0 = *(float*)((t0) + 4);  // Load float                // 0x003443dc: lwc1 $f0, 4($t0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x003443e0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x344404;                         // 0x003443e4: bc1f 0x344404
    /* nop */                                                   // 0x003443e8: nop 
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x003443ec: lwc1 $f0, 8($t0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x003443f0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x344404;                         // 0x003443f4: bc1f 0x344404
    v0 = 0;                                                     // 0x003443f8: move $v0, $zero
    goto label_0x344500;                                        // 0x003443fc: b 0x344500
    /* nop */                                                   // 0x00344400: nop 
label_0x344404:
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00344404: lwc1 $f2, 0($s1)
    a0 = sp + 0x90;                                             // 0x00344408: addiu $a0, $sp, 0x90
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x0034440c: lwc1 $f1, 4($s1)
    v0 = sp + 0x80;                                             // 0x00344410: addiu $v0, $sp, 0x80
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00344414: lwc1 $f0, 8($s1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x00344418: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0034441c: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00344420: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x00344424: lwc1 $f2, 0($t0)
    FPU_F1 = *(float*)((t0) + 4);  // Load float                // 0x00344428: lwc1 $f1, 4($t0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x0034442c: lwc1 $f0, 8($t0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00344430: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00344434: swc1 $f1, 4($v0)
    func_00191b30();  // 191b30                                 // 0x00344438: jal 0x191b30
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0034443c: swc1 $f0, 8($v0)
    func_00191b30();  // 191b30                                 // 0x00344440: jal 0x191b30
    a0 = sp + 0x80;                                             // 0x00344444: addiu $a0, $sp, 0x80
    a0 = sp + 0x90;                                             // 0x00344448: addiu $a0, $sp, 0x90
    func_00191ba0();  // 191ba0                                 // 0x0034444c: jal 0x191ba0
    a1 = sp + 0x80;                                             // 0x00344450: addiu $a1, $sp, 0x80
    v0 = 0x3f80 << 16;                                          // 0x00344454: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00344458: mtc1 $v0, $f1
    /* nop */                                                   // 0x0034445c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00344460: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x344488;                          // 0x00344464: bc1t 0x344488
    v0 = 0;                                                     // 0x00344468: move $v0, $zero
    v0 = 0xbf80 << 16;                                          // 0x0034446c: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00344470: mtc1 $v0, $f1
    /* nop */                                                   // 0x00344474: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00344478: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x344490;                         // 0x0034447c: bc1f 0x344490
    a0 = sp + 0x70;                                             // 0x00344480: addiu $a0, $sp, 0x70
    v0 = 0;                                                     // 0x00344484: move $v0, $zero
label_0x344488:
    goto label_0x344500;                                        // 0x00344488: b 0x344500
    /* nop */                                                   // 0x0034448c: nop 
label_0x344490:
    a1 = sp + 0x60;                                             // 0x00344490: addiu $a1, $sp, 0x60
    func_00191c00();  // 191c00                                 // 0x00344494: jal 0x191c00
    a2 = sp + 0x80;                                             // 0x00344498: addiu $a2, $sp, 0x80
    a0 = s2;                                                    // 0x0034449c: move $a0, $s2
    func_00191ba0();  // 191ba0                                 // 0x003444a0: jal 0x191ba0
    a1 = sp + 0x70;                                             // 0x003444a4: addiu $a1, $sp, 0x70
    a0 = s0;                                                    // 0x003444a8: move $a0, $s0
    a1 = sp + 0x70;                                             // 0x003444ac: addiu $a1, $sp, 0x70
    func_00191ba0();  // 191ba0                                 // 0x003444b0: jal 0x191ba0
    FPU_F20 = FPU_F0;                                           // 0x003444b4: mov.s $f20, $f0
    FPU_F21 = FPU_F0;                                           // 0x003444b8: mov.s $f21, $f0
    a0 = s1;                                                    // 0x003444bc: move $a0, $s1
    func_00191ba0();  // 191ba0                                 // 0x003444c0: jal 0x191ba0
    a1 = sp + 0x70;                                             // 0x003444c4: addiu $a1, $sp, 0x70
    FPU_F3 = FPU_F21 - FPU_F20;                                 // 0x003444c8: sub.s $f3, $f21, $f20
    v0 = 1;                                                     // 0x003444cc: addiu $v0, $zero, 1
    FPU_F3 = FPU_F3 / FPU_F0;                                   // 0x003444d0: div.s $f3, $f3, $f0
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x003444d4: lwc1 $f1, 0($s1)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x003444d8: lwc1 $f2, 0($s2)
    FPU_F0 = FPU_F3 * FPU_F1;                                   // 0x003444dc: mul.s $f0, $f3, $f1
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x003444e0: add.s $f0, $f2, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x003444e4: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x003444e8: lwc1 $f0, 4($s1)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x003444ec: lwc1 $f1, 4($s2)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x003444f0: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003444f4: add.s $f0, $f1, $f0
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x003444f8: swc1 $f0, 4($s3)
    *(uint32_t*)((s3) + 8) = 0;                                 // 0x003444fc: sw $zero, 8($s3)
label_0x344500:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00344500: ld $ra, 0x50($sp)
label_0x344504:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00344504: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00344508: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0034450c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00344510: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00344514: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00344518: lq $s0, 0x10($sp)
    return;                                                     // 0x0034451c: jr $ra
    sp = sp + 0xa0;                                             // 0x00344520: addiu $sp, $sp, 0xa0
}