void func_005ab380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ab380: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x005ab384: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ab388: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ab38c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ab390: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005ab394: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5ab410;                          // 0x005ab398: beq $v1, $v0, 0x5ab410
    s1 = a0;                                                    // 0x005ab39c: move $s1, $a0
    if (v1 == 0) goto label_0x5ab3b0;                           // 0x005ab3a0: beqz $v1, 0x5ab3b0
    /* nop */                                                   // 0x005ab3a4: nop 
    goto label_0x5ab628;                                        // 0x005ab3a8: b 0x5ab628
    /* nop */                                                   // 0x005ab3ac: nop 
label_0x5ab3b0:
    func_005abaa0();  // 5abaa0                                 // 0x005ab3b0: jal 0x5abaa0
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x005ab3b4: lbu $a0, 4($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x005ab3b8: sw $v0, 0x24($s1)
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005ab3bc: lbu $v1, 0xb($s1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005ab3c0: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5ab404;                           // 0x005ab3c4: beqz $at, 0x5ab404
    a0 = 0x75 << 16;                                            // 0x005ab3c8: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005ab3cc: sll $v1, $v1, 2
    a0 = 0x00751cf0;  // a0 + 0x1cf0                            // 0x005ab3d0: addiu $a0, $a0, 0x1cf0
    v1 = v1 + a0;                                               // 0x005ab3d4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005ab3d8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ab3dc: jr $v1
    /* nop */                                                   // 0x005ab3e0: nop 
label_0x5ab3e4:
    FPU_F0 = *(float*)((v0) + 0xb4);  // Load float             // 0x005ab3e4: lwc1 $f0, 0xb4($v0)
    goto label_0x5ab404;                                        // 0x005ab3e8: b 0x5ab404
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab3ec: swc1 $f0, 0x74($s1)
label_0x5ab3f0:
    FPU_F0 = *(float*)((v0) + 0xb8);  // Load float             // 0x005ab3f0: lwc1 $f0, 0xb8($v0)
    goto label_0x5ab404;                                        // 0x005ab3f4: b 0x5ab404
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab3f8: swc1 $f0, 0x74($s1)
label_0x5ab3fc:
    FPU_F0 = *(float*)((v0) + 0xbc);  // Load float             // 0x005ab3fc: lwc1 $f0, 0xbc($v0)
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab400: swc1 $f0, 0x74($s1)
label_0x5ab404:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005ab404: lbu $v0, 8($s1)
    v0 = v0 + 1;                                                // 0x005ab408: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005ab40c: sb $v0, 8($s1)
label_0x5ab410:
    s0 = *(int32_t*)((s1) + 0x24);                              // 0x005ab410: lw $s0, 0x24($s1)
    a1 = *(int32_t*)((s0) + 0x1f0);                             // 0x005ab414: lw $a1, 0x1f0($s0)
    func_0018fe90();  // 18fe90                                 // 0x005ab418: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x005ab41c: addiu $a0, $sp, 0x30
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x005ab420: lbu $v1, 0xb($s1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005ab424: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5ab630;                           // 0x005ab428: beqz $at, 0x5ab630
    a0 = 0x75 << 16;                                            // 0x005ab42c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005ab430: sll $v1, $v1, 2
    a0 = 0x00751cd0;  // a0 + 0x1cd0                            // 0x005ab434: addiu $a0, $a0, 0x1cd0
    v1 = v1 + a0;                                               // 0x005ab438: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005ab43c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ab440: jr $v1
    /* nop */                                                   // 0x005ab444: nop 
label_0x5ab448:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab448: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0xb4);  // Load float             // 0x005ab44c: lwc1 $f0, 0xb4($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab450: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab48c;                         // 0x005ab454: bc1f 0x5ab48c
    /* nop */                                                   // 0x005ab458: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab45c: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab460: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab48c;                          // 0x005ab464: bc1t 0x5ab48c
    a0 = 1;                                                     // 0x005ab468: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab46c: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab470: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab474: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab478: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab47c: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab480: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab484: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab488: addu $a1, $v0, $v1
label_0x5ab48c:
    FPU_F0 = *(float*)((s0) + 0xb4);  // Load float             // 0x005ab48c: lwc1 $f0, 0xb4($s0)
    goto label_0x5ab630;                                        // 0x005ab490: b 0x5ab630
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab494: swc1 $f0, 0x74($s1)
label_0x5ab498:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab498: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0xb4);  // Load float             // 0x005ab49c: lwc1 $f0, 0xb4($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab4a0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab4dc;                          // 0x005ab4a4: bc1t 0x5ab4dc
    /* nop */                                                   // 0x005ab4a8: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab4ac: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab4b0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab4dc;                         // 0x005ab4b4: bc1f 0x5ab4dc
    a0 = 1;                                                     // 0x005ab4b8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab4bc: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab4c0: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab4c4: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab4c8: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab4cc: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab4d0: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab4d4: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab4d8: addu $a1, $v0, $v1
label_0x5ab4dc:
    FPU_F0 = *(float*)((s0) + 0xb4);  // Load float             // 0x005ab4dc: lwc1 $f0, 0xb4($s0)
    goto label_0x5ab630;                                        // 0x005ab4e0: b 0x5ab630
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab4e4: swc1 $f0, 0x74($s1)
label_0x5ab4e8:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab4e8: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x005ab4ec: lwc1 $f0, 0xb8($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab4f0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab52c;                         // 0x005ab4f4: bc1f 0x5ab52c
    /* nop */                                                   // 0x005ab4f8: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab4fc: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab500: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab52c;                          // 0x005ab504: bc1t 0x5ab52c
    a0 = 1;                                                     // 0x005ab508: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab50c: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab510: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab514: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab518: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab51c: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab520: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab524: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab528: addu $a1, $v0, $v1
label_0x5ab52c:
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x005ab52c: lwc1 $f0, 0xb8($s0)
    goto label_0x5ab630;                                        // 0x005ab530: b 0x5ab630
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab534: swc1 $f0, 0x74($s1)
label_0x5ab538:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab538: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x005ab53c: lwc1 $f0, 0xb8($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab540: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab57c;                          // 0x005ab544: bc1t 0x5ab57c
    /* nop */                                                   // 0x005ab548: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab54c: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab550: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab57c;                         // 0x005ab554: bc1f 0x5ab57c
    a0 = 1;                                                     // 0x005ab558: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab55c: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab560: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab564: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab568: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab56c: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab570: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab574: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab578: addu $a1, $v0, $v1
label_0x5ab57c:
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x005ab57c: lwc1 $f0, 0xb8($s0)
    goto label_0x5ab630;                                        // 0x005ab580: b 0x5ab630
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab584: swc1 $f0, 0x74($s1)
label_0x5ab588:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab588: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x005ab58c: lwc1 $f0, 0xbc($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab590: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab5cc;                         // 0x005ab594: bc1f 0x5ab5cc
    /* nop */                                                   // 0x005ab598: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab59c: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab5a0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab5cc;                          // 0x005ab5a4: bc1t 0x5ab5cc
    a0 = 1;                                                     // 0x005ab5a8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab5ac: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab5b0: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab5b4: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab5b8: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab5bc: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab5c0: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab5c4: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab5c8: addu $a1, $v0, $v1
label_0x5ab5cc:
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x005ab5cc: lwc1 $f0, 0xbc($s0)
    goto label_0x5ab630;                                        // 0x005ab5d0: b 0x5ab630
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab5d4: swc1 $f0, 0x74($s1)
label_0x5ab5d8:
    FPU_F1 = *(float*)((s1) + 0x70);  // Load float             // 0x005ab5d8: lwc1 $f1, 0x70($s1)
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x005ab5dc: lwc1 $f0, 0xbc($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab5e0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ab61c;                          // 0x005ab5e4: bc1t 0x5ab61c
    /* nop */                                                   // 0x005ab5e8: nop 
    FPU_F0 = *(float*)((s1) + 0x74);  // Load float             // 0x005ab5ec: lwc1 $f0, 0x74($s1)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ab5f0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab61c;                         // 0x005ab5f4: bc1f 0x5ab61c
    a0 = 1;                                                     // 0x005ab5f8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab5fc: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab600: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab604: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab608: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x005ab60c: lbu $v0, 5($s1)
    v1 = v1 & 1;                                                // 0x005ab610: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab614: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab618: addu $a1, $v0, $v1
label_0x5ab61c:
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x005ab61c: lwc1 $f0, 0xbc($s0)
    goto label_0x5ab630;                                        // 0x005ab620: b 0x5ab630
    *(float*)((s1) + 0x74) = FPU_F0;  // Store float            // 0x005ab624: swc1 $f0, 0x74($s1)
label_0x5ab628:
    func_00545800();  // 545800                                 // 0x005ab628: jal 0x545800
    /* nop */                                                   // 0x005ab62c: nop 
label_0x5ab630:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ab630: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ab634: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ab638: lq $s0, 0($sp)
    return;                                                     // 0x005ab63c: jr $ra
    sp = sp + 0x40;                                             // 0x005ab640: addiu $sp, $sp, 0x40
}