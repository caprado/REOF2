void func_005603b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005603b0: addiu $sp, $sp, -0x20
    v1 = 0x4400 << 16;                                          // 0x005603b4: lui $v1, 0x4400
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005603b8: sd $ra, 0x10($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005603bc: mtc1 $v1, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x005603c0: sq $s0, 0($sp)
    FPU_F2 = *(float*)((gp) + -0x6058);  // Load float          // 0x005603c4: lwc1 $f2, -0x6058($gp)
    a2 = *(uint16_t*)((a0) + 0x58);                             // 0x005603c8: lhu $a2, 0x58($a0)
    FPU_F1 = *(float*)((gp) + -0x7f58);  // Load float          // 0x005603cc: lwc1 $f1, -0x7f58($gp)
    s0 = a0;                                                    // 0x005603d0: move $s0, $a0
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005603d4: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005603d8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5603ec;                          // 0x005603dc: bc1t 0x5603ec
    *(float*)((gp) + -0x6058) = FPU_F1;  // Store float         // 0x005603e0: swc1 $f1, -0x6058($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005603e4: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6058) = FPU_F0;  // Store float         // 0x005603e8: swc1 $f0, -0x6058($gp)
label_0x5603ec:
    FPU_F2 = *(float*)((gp) + -0x6054);  // Load float          // 0x005603ec: lwc1 $f2, -0x6054($gp)
    v1 = 0x4400 << 16;                                          // 0x005603f0: lui $v1, 0x4400
    FPU_F1 = *(float*)((gp) + -0x7f04);  // Load float          // 0x005603f4: lwc1 $f1, -0x7f04($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005603f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005603fc: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00560400: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00560404: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x560418;                          // 0x00560408: bc1t 0x560418
    *(float*)((gp) + -0x6054) = FPU_F1;  // Store float         // 0x0056040c: swc1 $f1, -0x6054($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00560410: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6054) = FPU_F0;  // Store float         // 0x00560414: swc1 $f0, -0x6054($gp)
label_0x560418:
    a0 = *(int8_t*)((s0) + 1);                                  // 0x00560418: lb $a0, 1($s0)
    v1 = 4;                                                     // 0x0056041c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5605a8;                          // 0x00560420: beq $a0, $v1, 0x5605a8
    v1 = 3;                                                     // 0x00560424: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x560584;                          // 0x00560428: beq $a0, $v1, 0x560584
    /* nop */                                                   // 0x0056042c: nop 
    v1 = 2;                                                     // 0x00560430: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56054c;                          // 0x00560434: beq $a0, $v1, 0x56054c
    v1 = 1;                                                     // 0x00560438: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5604fc;                          // 0x0056043c: beq $a0, $v1, 0x5604fc
    /* nop */                                                   // 0x00560440: nop 
    if (a0 == 0) goto label_0x560454;                           // 0x00560444: beqz $a0, 0x560454
    /* nop */                                                   // 0x00560448: nop 
    goto label_0x560618;                                        // 0x0056044c: b 0x560618
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00560450: lb $v1, 1($s0)
label_0x560454:
    func_001b45a0();  // 1b45a0                                 // 0x00560454: jal 0x1b45a0
    a0 = 7;                                                     // 0x00560458: addiu $a0, $zero, 7
    v0 = s0 + 0x228;                                            // 0x0056045c: addiu $v0, $s0, 0x228
    a1 = 0;                                                     // 0x00560460: move $a1, $zero
    g_0024b08c = v0;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560464: sw $v0, -0x6064($gp)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560468: lw $a0, -0x6064($gp)
    func_00107c70();  // 107c70                                 // 0x0056046c: jal 0x107c70
    a2 = 0x624;                                                 // 0x00560470: addiu $a2, $zero, 0x624
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00560474: lw $v1, 0x18($s0)
    a0 = 0x54 << 16;                                            // 0x00560478: lui $a0, 0x54
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056047c: lw $v0, -0x6064($gp)
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x00560480: addiu $a0, $a0, 0x42b0
    *(uint32_t*)((v0) + 0x20) = v1;                             // 0x00560484: sw $v1, 0x20($v0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00560488: lw $v1, 0x1c($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056048c: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x24) = v1;                             // 0x00560490: sw $v1, 0x24($v0)
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x00560494: lw $v1, 0x20($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560498: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x28) = v1;                             // 0x0056049c: sw $v1, 0x28($v0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005604a0: lw $v1, 0x24($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005604a4: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x2c) = v1;                             // 0x005604a8: sw $v1, 0x2c($v0)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x005604ac: lw $v1, 0x30($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005604b0: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x005604b4: sw $v1, 0x34($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005604b8: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x60) = 0;                              // 0x005604bc: sw $zero, 0x60($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005604c0: lw $v0, -0x6064($gp)
    func_001af280();  // 1af280                                 // 0x005604c4: jal 0x1af280
    *(uint32_t*)((v0) + 0x68) = 0;                              // 0x005604c8: sw $zero, 0x68($v0)
    a0 = 0x56 << 16;                                            // 0x005604cc: lui $a0, 0x56
    func_001af280();  // 1af280                                 // 0x005604d0: jal 0x1af280
    a0 = 0x00560350;  // a0 + 0x350                             // 0x005604d4: addiu $a0, $a0, 0x350
    func_001bb9e0();  // 1bb9e0                                 // 0x005604d8: jal 0x1bb9e0
    a0 = 0xa;                                                   // 0x005604dc: addiu $a0, $zero, 0xa
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005604e0: lw $v1, -0x6064($gp)
    a0 = 0xa;                                                   // 0x005604e4: addiu $a0, $zero, 0xa
    *(uint32_t*)((v1) + 0x15c) = a0;                            // 0x005604e8: sw $a0, 0x15c($v1)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005604ec: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005604f0: addiu $v1, $v1, 1
    goto label_0x560614;                                        // 0x005604f4: b 0x560614
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005604f8: sb $v1, 1($s0)
label_0x5604fc:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005604fc: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x15c);                             // 0x00560500: lw $v1, 0x15c($a0)
    v1 = v1 + -1;                                               // 0x00560504: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x560614;                           // 0x00560508: bnez $v1, 0x560614
    *(uint32_t*)((a0) + 0x15c) = v1;                            // 0x0056050c: sw $v1, 0x15c($a0)
    func_001dac70();  // 1dac70                                 // 0x00560510: jal 0x1dac70
    /* nop */                                                   // 0x00560514: nop 
    func_001b8000();  // 1b8000                                 // 0x00560518: jal 0x1b8000
    a0 = 0;                                                     // 0x0056051c: move $a0, $zero
    at = 0x31 << 16;                                            // 0x00560520: lui $at, 0x31
    a1 = 0;                                                     // 0x00560524: move $a1, $zero
    v0 = g_003137fc;  // Global at 0x003137fc                   // 0x00560528: lw $v0, 0x37fc($at)
    g_0024b090 = v0;  // Global at 0x0024b090 (gp-0x6060)       // 0x0056052c: sw $v0, -0x6060($gp)
    a0 = g_0024b090;  // Global at 0x0024b090 (gp-0x6060)       // 0x00560530: lw $a0, -0x6060($gp)
    func_00107c70();  // 107c70                                 // 0x00560534: jal 0x107c70
    a2 = 0x30;                                                  // 0x00560538: addiu $a2, $zero, 0x30
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0056053c: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00560540: addiu $v1, $v1, 1
    goto label_0x560614;                                        // 0x00560544: b 0x560614
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00560548: sb $v1, 1($s0)
label_0x56054c:
    v0 = g_0024b090;  // Global at 0x0024b090 (gp-0x6060)       // 0x0056054c: lw $v0, -0x6060($gp)
    *(uint16_t*)((v0) + 8) = a2;                                // 0x00560550: sh $a2, 8($v0)
    a0 = g_0024b090;  // Global at 0x0024b090 (gp-0x6060)       // 0x00560554: lw $a0, -0x6060($gp)
    func_0055fb10();  // 55fb10                                 // 0x00560558: jal 0x55fb10
    a1 = s0;                                                    // 0x0056055c: move $a1, $s0
    a0 = g_0024b090;  // Global at 0x0024b090 (gp-0x6060)       // 0x00560560: lw $a0, -0x6060($gp)
    v1 = 0x64;                                                  // 0x00560564: addiu $v1, $zero, 0x64
    a0 = *(int8_t*)(a0);                                        // 0x00560568: lb $a0, 0($a0)
    if (a0 != v1) goto label_0x560614;                          // 0x0056056c: bne $a0, $v1, 0x560614
    /* nop */                                                   // 0x00560570: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00560574: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x00560578: addiu $v1, $v1, 1
    goto label_0x560614;                                        // 0x0056057c: b 0x560614
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00560580: sb $v1, 1($s0)
label_0x560584:
    func_001bb9e0();  // 1bb9e0                                 // 0x00560584: jal 0x1bb9e0
    a0 = 9;                                                     // 0x00560588: addiu $a0, $zero, 9
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056058c: lw $v1, -0x6064($gp)
    a0 = 0xa;                                                   // 0x00560590: addiu $a0, $zero, 0xa
    *(uint32_t*)((v1) + 0x15c) = a0;                            // 0x00560594: sw $a0, 0x15c($v1)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00560598: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x0056059c: addiu $v1, $v1, 1
    goto label_0x560614;                                        // 0x005605a0: b 0x560614
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005605a4: sb $v1, 1($s0)
label_0x5605a8:
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005605a8: lw $a0, -0x6064($gp)
    v1 = *(int32_t*)((a0) + 0x15c);                             // 0x005605ac: lw $v1, 0x15c($a0)
    v1 = v1 + -1;                                               // 0x005605b0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x560614;                           // 0x005605b4: bnez $v1, 0x560614
    *(uint32_t*)((a0) + 0x15c) = v1;                            // 0x005605b8: sw $v1, 0x15c($a0)
    a0 = 0x54 << 16;                                            // 0x005605bc: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x005605c0: jal 0x1af2f0
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x005605c4: addiu $a0, $a0, 0x42b0
    a0 = 0x56 << 16;                                            // 0x005605c8: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x005605cc: jal 0x1af2f0
    a0 = 0x00560350;  // a0 + 0x350                             // 0x005605d0: addiu $a0, $a0, 0x350
    func_001b45a0();  // 1b45a0                                 // 0x005605d4: jal 0x1b45a0
    a0 = 6;                                                     // 0x005605d8: addiu $a0, $zero, 6
    func_001ac990();  // 1ac990                                 // 0x005605dc: jal 0x1ac990
    /* nop */                                                   // 0x005605e0: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005605e4: jal 0x1bbab0
    /* nop */                                                   // 0x005605e8: nop 
    func_001dac60();  // 1dac60                                 // 0x005605ec: jal 0x1dac60
    /* nop */                                                   // 0x005605f0: nop 
    func_001aedf0();  // 1aedf0                                 // 0x005605f4: jal 0x1aedf0
    /* nop */                                                   // 0x005605f8: nop 
    func_005433d0();  // 5433d0                                 // 0x005605fc: jal 0x5433d0
    a0 = s0;                                                    // 0x00560600: move $a0, $s0
    func_0055f720();  // 55f720                                 // 0x00560604: jal 0x55f720
    /* nop */                                                   // 0x00560608: nop 
    goto label_0x560620;                                        // 0x0056060c: b 0x560620
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00560610: ld $ra, 0x10($sp)
label_0x560614:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00560614: lb $v1, 1($s0)
label_0x560618:
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x00560618: slti $v1, $v1, 2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056061c: ld $ra, 0x10($sp)
label_0x560620:
    s0 = *(vec128_t*)(sp);                                      // 0x00560620: lq $s0, 0($sp)
    return;                                                     // 0x00560624: jr $ra
    sp = sp + 0x20;                                             // 0x00560628: addiu $sp, $sp, 0x20
}