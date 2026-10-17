void func_0070f340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070f340: addiu $sp, $sp, -0x40
    v0 = 0x3f80 << 16;                                          // 0x0070f344: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070f348: sd $ra, 0x30($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070f34c: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070f350: sq $s1, 0x20($sp)
    a1 = 3;                                                     // 0x0070f354: addiu $a1, $zero, 3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070f358: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0070f35c: move $s0, $a0
    func_0055e930();  // 55e930                                 // 0x0070f360: jal 0x55e930
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070f364: swc1 $f20, 0($sp)
    v0 = *(int16_t*)((s0) + 0xd26);                             // 0x0070f368: lh $v0, 0xd26($s0)
    if (v0 <= 0) goto label_0x70f410;                           // 0x0070f36c: blez $v0, 0x70f410
    /* nop */                                                   // 0x0070f370: nop 
    v0 = v0 + -1;                                               // 0x0070f374: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd26) = v0;                            // 0x0070f378: sh $v0, 0xd26($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070f37c: mtc1 $zero, $f0
    FPU_F2 = *(float*)((s0) + 0xd2c);  // Load float            // 0x0070f380: lwc1 $f2, 0xd2c($s0)
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x0070f384: lwc1 $f1, 0xd28($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0070f388: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd28) = FPU_F1;  // Store float           // 0x0070f38c: swc1 $f1, 0xd28($s0)
    FPU_F2 = *(float*)((s0) + 0xd2c);  // Load float            // 0x0070f390: lwc1 $f2, 0xd2c($s0)
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0070f394: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x70f3b4;                          // 0x0070f398: bc1t 0x70f3b4
    /* nop */                                                   // 0x0070f39c: nop 
    FPU_F1 = *(float*)((s0) + 0xd30);  // Load float            // 0x0070f3a0: lwc1 $f1, 0xd30($s0)
    FPU_F0 = *(float*)((s0) + 0xd28);  // Load float            // 0x0070f3a4: lwc1 $f0, 0xd28($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0070f3a8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x70f3dc;                         // 0x0070f3ac: bc1f 0x70f3dc
    /* nop */                                                   // 0x0070f3b0: nop 
label_0x70f3b4:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070f3b4: mtc1 $zero, $f0
    /* nop */                                                   // 0x0070f3b8: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0070f3bc: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x70f3e4;                         // 0x0070f3c0: bc1f 0x70f3e4
    /* nop */                                                   // 0x0070f3c4: nop 
    FPU_F1 = *(float*)((s0) + 0xd30);  // Load float            // 0x0070f3c8: lwc1 $f1, 0xd30($s0)
    FPU_F0 = *(float*)((s0) + 0xd28);  // Load float            // 0x0070f3cc: lwc1 $f0, 0xd28($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0070f3d0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x70f3e4;                         // 0x0070f3d4: bc1f 0x70f3e4
    /* nop */                                                   // 0x0070f3d8: nop 
label_0x70f3dc:
    *(float*)((s0) + 0xd28) = FPU_F1;  // Store float           // 0x0070f3dc: swc1 $f1, 0xd28($s0)
    *(uint16_t*)((s0) + 0xd26) = 0;                             // 0x0070f3e0: sh $zero, 0xd26($s0)
label_0x70f3e4:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0070f3e4: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x70f410;                           // 0x0070f3e8: blez $v0, 0x70f410
    /* nop */                                                   // 0x0070f3ec: nop 
    v0 = *(int16_t*)((s0) + 0xd26);                             // 0x0070f3f0: lh $v0, 0xd26($s0)
    if (v0 != 0) goto label_0x70f410;                           // 0x0070f3f4: bnez $v0, 0x70f410
    /* nop */                                                   // 0x0070f3f8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070f3fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070f400: move $a0, $s0
    a1 = 0x23;                                                  // 0x0070f404: addiu $a1, $zero, 0x23
    func_0070e4b0();  // 70e4b0                                 // 0x0070f408: jal 0x70e4b0
    a2 = 3;                                                     // 0x0070f40c: addiu $a2, $zero, 3
label_0x70f410:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070f410: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0070f414: lui $v0, 0x76
    v0 = 0x00760670;  // v0 + 0x670                             // 0x0070f418: addiu $v0, $v0, 0x670
    v1 = a0 << 1;                                               // 0x0070f41c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0070f420: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0070f424: sll $v1, $v1, 5
    a0 = v0 + v1;                                               // 0x0070f428: addu $a0, $v0, $v1
    v0 = *(uint8_t*)(a0);                                       // 0x0070f42c: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x70f534;                           // 0x0070f430: beqz $v0, 0x70f534
    /* nop */                                                   // 0x0070f434: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0070f438: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x0070f43c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x70f534;                          // 0x0070f440: beq $v1, $v0, 0x70f534
    v0 = 4;                                                     // 0x0070f444: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x70f534;                          // 0x0070f448: beq $v1, $v0, 0x70f534
    /* nop */                                                   // 0x0070f44c: nop 
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x0070f450: lwc1 $f1, 0xd28($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070f454: mtc1 $zero, $f0
    /* nop */                                                   // 0x0070f458: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0070f45c: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x70f4c4;                         // 0x0070f460: bc1f 0x70f4c4
    /* nop */                                                   // 0x0070f464: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x0070f468: sb $zero, 0($a0)
    a1 = 0x39;                                                  // 0x0070f46c: addiu $a1, $zero, 0x39
    func_0057b350();  // 57b350                                 // 0x0070f470: jal 0x57b350
    a0 = s0;                                                    // 0x0070f474: move $a0, $s0
    at = 0x49 << 16;                                            // 0x0070f478: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0070f47c: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070f480: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0070f484: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x70f4c4;                          // 0x0070f488: bne $s1, $v0, 0x70f4c4
    /* nop */                                                   // 0x0070f48c: nop 
    *(uint16_t*)((s0) + 0xd24) = 0;                             // 0x0070f490: sh $zero, 0xd24($s0)
    a0 = 2;                                                     // 0x0070f494: addiu $a0, $zero, 2
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0070f498: lbu $v0, 8($s0)
    if (v0 != a0) goto label_0x70f4c0;                          // 0x0070f49c: bne $v0, $a0, 0x70f4c0
    v0 = 3;                                                     // 0x0070f4a0: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0070f4a4: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x0070f4a8: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x70f4bc;                          // 0x0070f4ac: bne $v1, $v0, 0x70f4bc
    /* nop */                                                   // 0x0070f4b0: nop 
    goto label_0x70f4c4;                                        // 0x0070f4b4: b 0x70f4c4
    *(uint8_t*)((s0) + 0xbca) = a0;                             // 0x0070f4b8: sb $a0, 0xbca($s0)
label_0x70f4bc:
    v0 = 3;                                                     // 0x0070f4bc: addiu $v0, $zero, 3
label_0x70f4c0:
    *(uint8_t*)((s0) + 0xbca) = v0;                             // 0x0070f4c0: sb $v0, 0xbca($s0)
label_0x70f4c4:
    FPU_F1 = *(float*)((s0) + 0xd30);  // Load float            // 0x0070f4c4: lwc1 $f1, 0xd30($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070f4c8: mtc1 $zero, $f0
    /* nop */                                                   // 0x0070f4cc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070f4d0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70f534;                          // 0x0070f4d4: bc1t 0x70f534
    /* nop */                                                   // 0x0070f4d8: nop 
    v0 = *(int16_t*)((s0) + 0xd26);                             // 0x0070f4dc: lh $v0, 0xd26($s0)
    if (v0 > 0) goto label_0x70f534;                            // 0x0070f4e0: bgtz $v0, 0x70f534
    /* nop */                                                   // 0x0070f4e4: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0070f4e8: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x0070f4ec: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0070f4f0: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070f4f4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070f4f8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x70f534;                           // 0x0070f4fc: bgez $v0, 0x70f534
    a0 = s0;                                                    // 0x0070f500: move $a0, $s0
    func_0070fac0();  // 70fac0                                 // 0x0070f504: jal 0x70fac0
    a1 = -0xa;                                                  // 0x0070f508: addiu $a1, $zero, -0xa
    *(float*)((s0) + 0xd30) = FPU_F0;  // Store float           // 0x0070f50c: swc1 $f0, 0xd30($s0)
    func_0070f800();  // 70f800                                 // 0x0070f510: jal 0x70f800
    a0 = s0;                                                    // 0x0070f514: move $a0, $s0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070f518: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x0070f51c: addiu $v1, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070f520: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070f524: nop 
    /* nop */                                                   // 0x0070f528: nop 
    v0 = lo;                                                    // 0x0070f52c: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0070f530: sh $v0, 0xc($s0)
label_0x70f534:
    FPU_F1 = *(float*)((s0) + 0xd30);  // Load float            // 0x0070f534: lwc1 $f1, 0xd30($s0)
    v0 = 0x3f80 << 16;                                          // 0x0070f538: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070f53c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070f540: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070f544: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70f57c;                         // 0x0070f548: bc1f 0x70f57c
    v1 = 0x31;                                                  // 0x0070f54c: addiu $v1, $zero, 0x31
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070f550: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0070f554: lui $v0, 0x76
    v0 = 0x00760670;  // v0 + 0x670                             // 0x0070f558: addiu $v0, $v0, 0x670
    v1 = a0 << 1;                                               // 0x0070f55c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0070f560: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0070f564: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0070f568: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0070f56c: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x70f58c;                           // 0x0070f570: beqz $v0, 0x70f58c
    v0 = 0x2e;                                                  // 0x0070f574: addiu $v0, $zero, 0x2e
    v1 = 0x31;                                                  // 0x0070f578: addiu $v1, $zero, 0x31
label_0x70f57c:
    v0 = 0x32;                                                  // 0x0070f57c: addiu $v0, $zero, 0x32
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x0070f580: sb $v1, 0x54d($s0)
    goto label_0x70f594;                                        // 0x0070f584: b 0x70f594
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x0070f588: sb $v0, 0x54e($s0)
label_0x70f58c:
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x0070f58c: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x0070f590: sb $v0, 0x54e($s0)
label_0x70f594:
    FPU_F2 = *(float*)((s0) + 0xd28);  // Load float            // 0x0070f594: lwc1 $f2, 0xd28($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070f598: mtc1 $zero, $f0
    /* nop */                                                   // 0x0070f59c: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0070f5a0: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x70f5d4;                          // 0x0070f5a4: bc1t 0x70f5d4
    v0 = 0x3f00 << 16;                                          // 0x0070f5a8: lui $v0, 0x3f00
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0070f5ac: lw $v1, 0x34($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070f5b0: mtc1 $v0, $f1
    v0 = 0x4080 << 16;                                          // 0x0070f5b4: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070f5b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070f5bc: nop 
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0070f5c0: mul.s $f0, $f0, $f2
    v0 = *(int32_t*)((v1) + 0x8e4);                             // 0x0070f5c4: lw $v0, 0x8e4($v1)
    FPU_F12 = FPU_F1 + FPU_F0;                                  // 0x0070f5c8: add.s $f12, $f1, $f0
    func_0018fd60();  // 18fd60                                 // 0x0070f5cc: jal 0x18fd60
    a0 = v0 + 0x40;                                             // 0x0070f5d0: addiu $a0, $v0, 0x40
label_0x70f5d4:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0070f5d4: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x70f6b0;                           // 0x0070f5d8: blez $v0, 0x70f6b0
    /* nop */                                                   // 0x0070f5dc: nop 
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x0070f5e0: lwc1 $f1, 0xd28($s0)
    v0 = 0x3e80 << 16;                                          // 0x0070f5e4: lui $v0, 0x3e80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0070f5e8: mtc1 $v0, $f2
    FPU_F0 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x0070f5ec: lwc1 $f0, -0x7ee0($gp)
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x0070f5f0: lwc1 $f12, 0xc5c($s0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0070f5f4: mul.s $f1, $f2, $f1
    func_00191f40();  // 191f40                                 // 0x0070f5f8: jal 0x191f40
    FPU_F20 = FPU_F0 + FPU_F1;                                  // 0x0070f5fc: add.s $f20, $f0, $f1
    FPU_F2 = *(float*)((gp) + -0x7f40);  // Load float          // 0x0070f600: lwc1 $f2, -0x7f40($gp)
    FPU_F1 = *(float*)((gp) + -0x7e38);  // Load float          // 0x0070f604: lwc1 $f1, -0x7e38($gp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0070f608: mul.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0070f60c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x70f61c;                         // 0x0070f610: bc1f 0x70f61c
    /* nop */                                                   // 0x0070f614: nop 
    FPU_F0 = FPU_F1;                                            // 0x0070f618: mov.s $f0, $f1
label_0x70f61c:
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0070f61c: lw $v1, 0x34($s0)
    v0 = 0x4c << 16;                                            // 0x0070f620: lui $v0, 0x4c
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x0070f624: add.s $f0, $f20, $f0
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x0070f628: addiu $v0, $v0, 0x4290
    a0 = *(uint16_t*)((v1) + 0x10);                             // 0x0070f62c: lhu $a0, 0x10($v1)
    v1 = a0 << 3;                                               // 0x0070f630: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0070f634: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0070f638: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x0070f63c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0070f640: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070f644: addu $v0, $v0, $v1
    *(float*)((v0) + 0x2c) = FPU_F0;  // Store float            // 0x0070f648: swc1 $f0, 0x2c($v0)
    *(float*)((v0) + 0x28) = FPU_F0;  // Store float            // 0x0070f64c: swc1 $f0, 0x28($v0)
    *(float*)((v0) + 0x24) = FPU_F0;  // Store float            // 0x0070f650: swc1 $f0, 0x24($v0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070f654: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x70f66c;                            // 0x0070f658: bltz $v0, 0x70f66c
    v1 = (unsigned)v0 >> 1;                                     // 0x0070f65c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070f660: mtc1 $v0, $f0
    goto label_0x70f684;                                        // 0x0070f664: b 0x70f684
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070f668: cvt.s.w $f2, $f0
label_0x70f66c:
    v0 = v0 & 1;                                                // 0x0070f66c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0070f670: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070f674: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070f678: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070f67c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0070f680: add.s $f2, $f2, $f2
label_0x70f684:
    FPU_F1 = *(float*)((gp) + -0x7e34);  // Load float          // 0x0070f684: lwc1 $f1, -0x7e34($gp)
    FPU_F0 = *(float*)((s0) + 0xc5c);  // Load float            // 0x0070f688: lwc1 $f0, 0xc5c($s0)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0070f68c: mul.s $f1, $f1, $f2
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x0070f690: add.s $f1, $f0, $f1
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x0070f694: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0070f698: lwc1 $f0, -0x7e64($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070f69c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x70f76c;                          // 0x0070f6a0: bc1t 0x70f76c
    /* nop */                                                   // 0x0070f6a4: nop 
    goto label_0x70f76c;                                        // 0x0070f6a8: b 0x70f76c
    *(uint32_t*)((s0) + 0xc5c) = 0;                             // 0x0070f6ac: sw $zero, 0xc5c($s0)
label_0x70f6b0:
    v0 = *(int16_t*)((s0) + 0xd42);                             // 0x0070f6b0: lh $v0, 0xd42($s0)
    if (v0 <= 0) goto label_0x70f76c;                           // 0x0070f6b4: blez $v0, 0x70f76c
    /* nop */                                                   // 0x0070f6b8: nop 
    FPU_F1 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x0070f6bc: lwc1 $f1, -0x7f9c($gp)
    v0 = v0 + -1;                                               // 0x0070f6c0: addiu $v0, $v0, -1
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x0070f6c4: mtc1 $zero, $f2
    *(uint16_t*)((s0) + 0xd42) = v0;                            // 0x0070f6c8: sh $v0, 0xd42($s0)
    v0 = *(int16_t*)((s0) + 0xd44);                             // 0x0070f6cc: lh $v0, 0xd44($s0)
    if (v0 <= 0) goto label_0x70f710;                           // 0x0070f6d0: blez $v0, 0x70f710
    /* nop */                                                   // 0x0070f6d4: nop 
    v1 = *(int16_t*)((s0) + 0xd42);                             // 0x0070f6d8: lh $v1, 0xd42($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070f6dc: mtc1 $v0, $f0
    FPU_F2 = *(float*)((gp) + -0x7ea4);  // Load float          // 0x0070f6e0: lwc1 $f2, -0x7ea4($gp)
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070f6e4: cvt.s.w $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x0070f6e8: lui $v0, 0x3f00
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x0070f6ec: mtc1 $v1, $f4
    FPU_F1 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x0070f6f0: lwc1 $f1, -0x7f9c($gp)
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x0070f6f4: cvt.s.w $f4, $f4
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x0070f6f8: mul.s $f2, $f2, $f4
    FPU_F2 = FPU_F2 / FPU_F3;                                   // 0x0070f6fc: div.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0070f700: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070f704: mtc1 $v0, $f0
    /* nop */                                                   // 0x0070f708: nop 
    FPU_F2 = FPU_F0 / FPU_F3;                                   // 0x0070f70c: div.s $f2, $f0, $f3
label_0x70f710:
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0070f710: lw $v1, 0x34($s0)
    v0 = 0x4c << 16;                                            // 0x0070f714: lui $v0, 0x4c
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x0070f718: addiu $v0, $v0, 0x4290
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070f71c: mtc1 $zero, $f0
    a0 = *(uint16_t*)((v1) + 0x10);                             // 0x0070f720: lhu $a0, 0x10($v1)
    v1 = a0 << 3;                                               // 0x0070f724: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0070f728: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0070f72c: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x0070f730: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0070f734: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070f738: addu $v0, $v0, $v1
    *(float*)((v0) + 0xc) = FPU_F1;  // Store float             // 0x0070f73c: swc1 $f1, 0xc($v0)
    *(float*)((v0) + 8) = FPU_F1;  // Store float               // 0x0070f740: swc1 $f1, 8($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0070f744: swc1 $f1, 4($v0)
    FPU_F1 = *(float*)((v0) + 0x24);  // Load float             // 0x0070f748: lwc1 $f1, 0x24($v0)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0070f74c: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070f750: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70f760;                         // 0x0070f754: bc1f 0x70f760
    /* nop */                                                   // 0x0070f758: nop 
    FPU_F1 = FPU_F0;                                            // 0x0070f75c: mov.s $f1, $f0
label_0x70f760:
    *(float*)((v0) + 0x2c) = FPU_F1;  // Store float            // 0x0070f760: swc1 $f1, 0x2c($v0)
    *(float*)((v0) + 0x28) = FPU_F1;  // Store float            // 0x0070f764: swc1 $f1, 0x28($v0)
    *(float*)((v0) + 0x24) = FPU_F1;  // Store float            // 0x0070f768: swc1 $f1, 0x24($v0)
label_0x70f76c:
    at = 0x49 << 16;                                            // 0x0070f76c: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0070f770: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070f774: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0070f778: lhu $a0, 0x1e2($s0)
    if (s1 == v0) goto label_0x70f7e0;                          // 0x0070f77c: beq $s1, $v0, 0x70f7e0
    a0 = s0;                                                    // 0x0070f780: move $a0, $s0
    func_0070fac0();  // 70fac0                                 // 0x0070f784: jal 0x70fac0
    a1 = 0;                                                     // 0x0070f788: move $a1, $zero
    *(float*)((s0) + 0xd30) = FPU_F0;  // Store float           // 0x0070f78c: swc1 $f0, 0xd30($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0070f790: lbu $v1, 0xa($s0)
    if (v1 == 0) goto label_0x70f7e0;                           // 0x0070f794: beqz $v1, 0x70f7e0
    /* nop */                                                   // 0x0070f798: nop 
    v1 = *(int16_t*)((s0) + 0xd26);                             // 0x0070f79c: lh $v1, 0xd26($s0)
    if (v1 > 0) goto label_0x70f7e0;                            // 0x0070f7a0: bgtz $v1, 0x70f7e0
    /* nop */                                                   // 0x0070f7a4: nop 
    FPU_F1 = *(float*)((s0) + 0xd30);  // Load float            // 0x0070f7a8: lwc1 $f1, 0xd30($s0)
    FPU_F0 = *(float*)((s0) + 0xd28);  // Load float            // 0x0070f7ac: lwc1 $f0, 0xd28($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0070f7b0: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x70f7e0;                          // 0x0070f7b4: bc1t 0x70f7e0
    a0 = s0;                                                    // 0x0070f7b8: move $a0, $s0
    func_0070f800();  // 70f800                                 // 0x0070f7bc: jal 0x70f800
    /* nop */                                                   // 0x0070f7c0: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070f7c4: lbu $v1, -0x5f20($gp)
    a0 = 0x78;                                                  // 0x0070f7c8: addiu $a0, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070f7cc: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070f7d0: nop 
    /* nop */                                                   // 0x0070f7d4: nop 
    v1 = lo;                                                    // 0x0070f7d8: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0070f7dc: sh $v1, 0xc($s0)
label_0x70f7e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070f7e0: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070f7e4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0070f7e8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070f7ec: lq $s0, 0x10($sp)
    return;                                                     // 0x0070f7f0: jr $ra
    sp = sp + 0x40;                                             // 0x0070f7f4: addiu $sp, $sp, 0x40
}