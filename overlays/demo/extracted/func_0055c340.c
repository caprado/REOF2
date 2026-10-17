void func_0055c340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c340: addiu $sp, $sp, -0x20
    v1 = 0x4400 << 16;                                          // 0x0055c344: lui $v1, 0x4400
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055c348: sd $ra, 0x10($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055c34c: mtc1 $v1, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x0055c350: sq $s0, 0($sp)
    FPU_F2 = *(float*)((gp) + -0x6058);  // Load float          // 0x0055c354: lwc1 $f2, -0x6058($gp)
    a1 = *(uint16_t*)((a0) + 0x58);                             // 0x0055c358: lhu $a1, 0x58($a0)
    FPU_F1 = *(float*)((gp) + -0x7f58);  // Load float          // 0x0055c35c: lwc1 $f1, -0x7f58($gp)
    a2 = *(uint16_t*)((a0) + 0x5a);                             // 0x0055c360: lhu $a2, 0x5a($a0)
    s0 = a0;                                                    // 0x0055c364: move $s0, $a0
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0055c368: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055c36c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55c380;                          // 0x0055c370: bc1t 0x55c380
    *(float*)((gp) + -0x6058) = FPU_F1;  // Store float         // 0x0055c374: swc1 $f1, -0x6058($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055c378: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6058) = FPU_F0;  // Store float         // 0x0055c37c: swc1 $f0, -0x6058($gp)
label_0x55c380:
    FPU_F2 = *(float*)((gp) + -0x6054);  // Load float          // 0x0055c380: lwc1 $f2, -0x6054($gp)
    v1 = 0x4400 << 16;                                          // 0x0055c384: lui $v1, 0x4400
    FPU_F1 = *(float*)((gp) + -0x7f04);  // Load float          // 0x0055c388: lwc1 $f1, -0x7f04($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055c38c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055c390: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0055c394: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055c398: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55c3ac;                          // 0x0055c39c: bc1t 0x55c3ac
    *(float*)((gp) + -0x6054) = FPU_F1;  // Store float         // 0x0055c3a0: swc1 $f1, -0x6054($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055c3a4: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6054) = FPU_F0;  // Store float         // 0x0055c3a8: swc1 $f0, -0x6054($gp)
label_0x55c3ac:
    a0 = *(int8_t*)((s0) + 1);                                  // 0x0055c3ac: lb $a0, 1($s0)
    v1 = 3;                                                     // 0x0055c3b0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55c560;                          // 0x0055c3b4: beq $a0, $v1, 0x55c560
    /* nop */                                                   // 0x0055c3b8: nop 
    v1 = 2;                                                     // 0x0055c3bc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55c51c;                          // 0x0055c3c0: beq $a0, $v1, 0x55c51c
    /* nop */                                                   // 0x0055c3c4: nop 
    v1 = 1;                                                     // 0x0055c3c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55c4f0;                          // 0x0055c3cc: beq $a0, $v1, 0x55c4f0
    /* nop */                                                   // 0x0055c3d0: nop 
    if (a0 == 0) goto label_0x55c3e4;                           // 0x0055c3d4: beqz $a0, 0x55c3e4
    /* nop */                                                   // 0x0055c3d8: nop 
    goto label_0x55c584;                                        // 0x0055c3dc: b 0x55c584
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c3e0: ld $ra, 0x10($sp)
label_0x55c3e4:
    v0 = s0 + 0x228;                                            // 0x0055c3e4: addiu $v0, $s0, 0x228
    at = 0x31 << 16;                                            // 0x0055c3e8: lui $at, 0x31
    g_0024b08c = v0;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c3ec: sw $v0, -0x6064($gp)
    a1 = 0;                                                     // 0x0055c3f0: move $a1, $zero
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c3f4: lw $a0, -0x6064($gp)
    a2 = 0x624;                                                 // 0x0055c3f8: addiu $a2, $zero, 0x624
    func_00107c70();  // 107c70                                 // 0x0055c3fc: jal 0x107c70
    g_0031387c = 0;  // Global at 0x0031387c                    // 0x0055c400: sb $zero, 0x387c($at)
    func_0055c590();  // 55c590                                 // 0x0055c404: jal 0x55c590
    /* nop */                                                   // 0x0055c408: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x0055c40c: lw $v1, 0x18($s0)
    at = 0x31 << 16;                                            // 0x0055c410: lui $at, 0x31
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c414: lw $v0, -0x6064($gp)
    a0 = 7;                                                     // 0x0055c418: addiu $a0, $zero, 7
    *(uint32_t*)((v0) + 0x20) = v1;                             // 0x0055c41c: sw $v1, 0x20($v0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0055c420: lw $v1, 0x1c($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c424: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x24) = v1;                             // 0x0055c428: sw $v1, 0x24($v0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0055c42c: lw $v1, 0x24($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c430: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x28) = v1;                             // 0x0055c434: sw $v1, 0x28($v0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x0055c438: lw $v1, 0x28($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c43c: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x2c) = v1;                             // 0x0055c440: sw $v1, 0x2c($v0)
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x0055c444: lw $v1, 0x2c($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c448: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x0055c44c: sw $v1, 0x30($v0)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x0055c450: lw $v1, 0x30($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c454: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x0055c458: sw $v1, 0x34($v0)
    v1 = g_003137dd;  // Global at 0x003137dd                   // 0x0055c45c: lbu $v1, 0x37dd($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c460: lw $v0, -0x6064($gp)
    at = 0x31 << 16;                                            // 0x0055c464: lui $at, 0x31
    *(uint32_t*)((v0) + 0x194) = v1;                            // 0x0055c468: sw $v1, 0x194($v0)
    v1 = g_003137dd;  // Global at 0x003137dd                   // 0x0055c46c: lbu $v1, 0x37dd($at)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c470: lw $v0, -0x6064($gp)
    func_001b45a0();  // 1b45a0                                 // 0x0055c474: jal 0x1b45a0
    *(uint32_t*)((v0) + 0x190) = v1;                            // 0x0055c478: sw $v1, 0x190($v0)
    func_001b7a70();  // 1b7a70                                 // 0x0055c47c: jal 0x1b7a70
    a0 = 0x52;                                                  // 0x0055c480: addiu $a0, $zero, 0x52
    if (v0 == 0) goto label_0x55c49c;                           // 0x0055c484: beqz $v0, 0x55c49c
    /* nop */                                                   // 0x0055c488: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c48c: lw $v1, -0x6064($gp)
    a0 = 6;                                                     // 0x0055c490: addiu $a0, $zero, 6
    goto label_0x55c4e0;                                        // 0x0055c494: b 0x55c4e0
    *(uint32_t*)((v1) + 0x170) = a0;                            // 0x0055c498: sw $a0, 0x170($v1)
label_0x55c49c:
    at = 0x31 << 16;                                            // 0x0055c49c: lui $at, 0x31
    v1 = g_003137b1;  // Global at 0x003137b1                   // 0x0055c4a0: lbu $v1, 0x37b1($at)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x0055c4a4: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x55c4cc;                           // 0x0055c4a8: bnez $v1, 0x55c4cc
    /* nop */                                                   // 0x0055c4ac: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c4b0: lw $v1, -0x6064($gp)
    a1 = 8;                                                     // 0x0055c4b4: addiu $a1, $zero, 8
    a0 = 1;                                                     // 0x0055c4b8: addiu $a0, $zero, 1
    *(uint32_t*)((v1) + 0x170) = a1;                            // 0x0055c4bc: sw $a1, 0x170($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c4c0: lw $v1, -0x6064($gp)
    goto label_0x55c4e0;                                        // 0x0055c4c4: b 0x55c4e0
    *(uint32_t*)((v1) + 0x174) = a0;                            // 0x0055c4c8: sw $a0, 0x174($v1)
label_0x55c4cc:
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c4cc: lw $v1, -0x6064($gp)
    a0 = 7;                                                     // 0x0055c4d0: addiu $a0, $zero, 7
    *(uint32_t*)((v1) + 0x170) = a0;                            // 0x0055c4d4: sw $a0, 0x170($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c4d8: lw $v1, -0x6064($gp)
    *(uint32_t*)((v1) + 0x174) = 0;                             // 0x0055c4dc: sw $zero, 0x174($v1)
label_0x55c4e0:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0055c4e0: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x0055c4e4: addiu $v1, $v1, 1
    goto label_0x55c580;                                        // 0x0055c4e8: b 0x55c580
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0055c4ec: sb $v1, 1($s0)
label_0x55c4f0:
    func_0055c7d0();  // 55c7d0                                 // 0x0055c4f0: jal 0x55c7d0
    a0 = s0;                                                    // 0x0055c4f4: move $a0, $s0
    func_001b7a70();  // 1b7a70                                 // 0x0055c4f8: jal 0x1b7a70
    a0 = 0x52;                                                  // 0x0055c4fc: addiu $a0, $zero, 0x52
    if (v0 != 0) goto label_0x55c580;                           // 0x0055c500: bnez $v0, 0x55c580
    /* nop */                                                   // 0x0055c504: nop 
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c508: lw $v1, -0x6064($gp)
    *(uint32_t*)((v1) + 0x184) = 0;                             // 0x0055c50c: sw $zero, 0x184($v1)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055c510: lw $v1, -0x6064($gp)
    goto label_0x55c580;                                        // 0x0055c514: b 0x55c580
    *(uint32_t*)((v1) + 0x188) = 0;                             // 0x0055c518: sw $zero, 0x188($v1)
label_0x55c51c:
    at = 0x31 << 16;                                            // 0x0055c51c: lui $at, 0x31
    v0 = g_0031387c;  // Global at 0x0031387c                   // 0x0055c520: lbu $v0, 0x387c($at)
    if (v0 == 0) goto label_0x55c548;                           // 0x0055c524: beqz $v0, 0x55c548
    /* nop */                                                   // 0x0055c528: nop 
    v0 = a0 + 1;                                                // 0x0055c52c: addiu $v0, $a0, 1
    a0 = 1;                                                     // 0x0055c530: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0055c534: sb $v0, 1($s0)
    func_001c2a50();  // 1c2a50                                 // 0x0055c538: jal 0x1c2a50
    a1 = a0;                                                    // 0x0055c53c: move $a1, $a0
    goto label_0x55c580;                                        // 0x0055c540: b 0x55c580
    /* nop */                                                   // 0x0055c544: nop 
label_0x55c548:
    func_0055f720();  // 55f720                                 // 0x0055c548: jal 0x55f720
    /* nop */                                                   // 0x0055c54c: nop 
    func_005433d0();  // 5433d0                                 // 0x0055c550: jal 0x5433d0
    a0 = s0;                                                    // 0x0055c554: move $a0, $s0
    goto label_0x55c580;                                        // 0x0055c558: b 0x55c580
    /* nop */                                                   // 0x0055c55c: nop 
label_0x55c560:
    func_001c2e20();  // 1c2e20                                 // 0x0055c560: jal 0x1c2e20
    /* nop */                                                   // 0x0055c564: nop 
    if (v0 != 0) goto label_0x55c580;                           // 0x0055c568: bnez $v0, 0x55c580
    /* nop */                                                   // 0x0055c56c: nop 
    func_0055f720();  // 55f720                                 // 0x0055c570: jal 0x55f720
    /* nop */                                                   // 0x0055c574: nop 
    func_005433d0();  // 5433d0                                 // 0x0055c578: jal 0x5433d0
    a0 = s0;                                                    // 0x0055c57c: move $a0, $s0
label_0x55c580:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c580: ld $ra, 0x10($sp)
label_0x55c584:
    s0 = *(vec128_t*)(sp);                                      // 0x0055c584: lq $s0, 0($sp)
    return;                                                     // 0x0055c588: jr $ra
    sp = sp + 0x20;                                             // 0x0055c58c: addiu $sp, $sp, 0x20
}