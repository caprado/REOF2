void func_006ba668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ba668: addiu $sp, $sp, -0xa0
    v1 = 0x70 << 16;                                            // 0x006ba66c: lui $v1, 0x70
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ba670: sd $s6, 0x60($sp)
    v0 = 2;                                                     // 0x006ba674: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ba678: sd $s4, 0x40($sp)
    s6 = a3;                                                    // 0x006ba67c: move $s6, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ba680: sd $s2, 0x20($sp)
    s4 = a2;                                                    // 0x006ba684: move $s4, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ba688: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ba68c: move $s2, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ba690: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006ba694: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006ba698: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ba69c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ba6a0: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ba6a4: sd $s0, 0($sp)
    func_006ba518();  // 6ba518                                 // 0x006ba6a8: jal 0x6ba518
    g_00704224 = v0;  // Global at 0x00704224                   // 0x006ba6ac: sw $v0, 0x4224($v1)
    s1 = v0;                                                    // 0x006ba6b0: move $s1, $v0
    if (s1 < 0) goto label_0x6ba8c8;                            // 0x006ba6b4: bltz $s1, 0x6ba8c8
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ba6b8: ld $ra, 0x90($sp)
    func_006c9190();  // 6c9190                                 // 0x006ba6bc: jal 0x6c9190
    /* nop */                                                   // 0x006ba6c0: nop 
    func_006c2888();  // 6c2888                                 // 0x006ba6c4: jal 0x6c2888
    a0 = v0;                                                    // 0x006ba6c8: move $a0, $v0
    if (s2 == 0) goto label_0x6ba7e0;                           // 0x006ba6cc: beqz $s2, 0x6ba7e0
    s5 = v0;                                                    // 0x006ba6d0: move $s5, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006ba6d4: lw $v0, 0($s2)
    if (v0 == 0) goto label_0x6ba70c;                           // 0x006ba6d8: beqz $v0, 0x6ba70c
    s0 = 0;                                                     // 0x006ba6dc: move $s0, $zero
    s3 = 0x70 << 16;                                            // 0x006ba6e0: lui $s3, 0x70
    a1 = 0x71 << 16;                                            // 0x006ba6e4: lui $a1, 0x71
label_0x6ba6e8:
    s0 = s0 + 1;                                                // 0x006ba6e8: addiu $s0, $s0, 1
    a0 = s0 << 2;                                               // 0x006ba6ec: sll $a0, $s0, 2
    v0 = a0 + s2;                                               // 0x006ba6f0: addu $v0, $a0, $s2
    v1 = *(int32_t*)(v0);                                       // 0x006ba6f4: lw $v1, 0($v0)
    /* nop */                                                   // 0x006ba6f8: nop 
    if (v1 != 0) goto label_0x6ba6e8;                           // 0x006ba6fc: bnez $v1, 0x6ba6e8
    /* nop */                                                   // 0x006ba700: nop 
    goto label_0x6ba71c;                                        // 0x006ba704: b 0x6ba71c
    *(uint32_t*)((s3) + 0x421c) = s0;                           // 0x006ba708: sw $s0, 0x421c($s3)
label_0x6ba70c:
    a0 = 0;                                                     // 0x006ba70c: move $a0, $zero
    s3 = 0x70 << 16;                                            // 0x006ba710: lui $s3, 0x70
    a1 = 0x71 << 16;                                            // 0x006ba714: lui $a1, 0x71
    g_0070421c = s0;  // Global at 0x0070421c                   // 0x006ba718: sw $s0, 0x421c($s3)
label_0x6ba71c:
    v0 = *(int32_t*)((a1) + -0x1320);                           // 0x006ba71c: lw $v0, -0x1320($a1)
    /* call function at address in v0 */                        // 0x006ba720: jalr $v0
    /* nop */                                                   // 0x006ba724: nop 
    v1 = 0x70 << 16;                                            // 0x006ba728: lui $v1, 0x70
    if (v0 != 0) goto label_0x6ba74c;                           // 0x006ba72c: bnez $v0, 0x6ba74c
    g_00704200 = v0;  // Global at 0x00704200                   // 0x006ba730: sw $v0, 0x4200($v1)
    a0 = 0x71 << 16;                                            // 0x006ba734: lui $a0, 0x71
    s1 = -1;                                                    // 0x006ba738: addiu $s1, $zero, -1
    func_00116508();  // 116508                                 // 0x006ba73c: jal 0x116508
    a0 = 0x007099e0;  // a0 + -0x6620                           // 0x006ba740: addiu $a0, $a0, -0x6620
    goto label_0x6ba8a8;                                        // 0x006ba744: b 0x6ba8a8
    /* nop */                                                   // 0x006ba748: nop 
label_0x6ba74c:
    a2 = *(int32_t*)((s3) + 0x421c);                            // 0x006ba74c: lw $a2, 0x421c($s3)
    a0 = v0;                                                    // 0x006ba750: move $a0, $v0
    a1 = 0;                                                     // 0x006ba754: move $a1, $zero
    s0 = 0;                                                     // 0x006ba758: move $s0, $zero
    func_00107c70();  // 107c70                                 // 0x006ba75c: jal 0x107c70
    a2 = a2 << 2;                                               // 0x006ba760: sll $a2, $a2, 2
    v1 = *(int32_t*)((s3) + 0x421c);                            // 0x006ba764: lw $v1, 0x421c($s3)
    if (v1 <= 0) goto label_0x6ba7e0;                           // 0x006ba768: blez $v1, 0x6ba7e0
    /* nop */                                                   // 0x006ba76c: nop 
    s1 = s2;                                                    // 0x006ba770: move $s1, $s2
    fp = 0x70 << 16;                                            // 0x006ba774: lui $fp, 0x70
    s7 = 0x71 << 16;                                            // 0x006ba778: lui $s7, 0x71
    /* nop */                                                   // 0x006ba77c: nop 
label_0x6ba780:
    a3 = *(int32_t*)(s1);                                       // 0x006ba780: lw $a3, 0($s1)
    s2 = s0 << 2;                                               // 0x006ba784: sll $s2, $s0, 2
    a0 = s5;                                                    // 0x006ba788: move $a0, $s5
    a1 = 0x6c;                                                  // 0x006ba78c: addiu $a1, $zero, 0x6c
    func_006c2e70();  // 6c2e70                                 // 0x006ba790: jal 0x6c2e70
    a2 = 3;                                                     // 0x006ba794: addiu $a2, $zero, 3
    if (v0 <= 0) goto label_0x6ba864;                           // 0x006ba798: blez $v0, 0x6ba864
    a0 = fp + 0x14c8;                                           // 0x006ba79c: addiu $a0, $fp, 0x14c8
    a1 = s7 + -0x65f0;                                          // 0x006ba7a0: addiu $a1, $s7, -0x65f0
    a2 = s5;                                                    // 0x006ba7a4: move $a2, $s5
    a3 = 0;                                                     // 0x006ba7a8: move $a3, $zero
    func_006dabd8();  // 6dabd8                                 // 0x006ba7ac: jal 0x6dabd8
    t0 = 0;                                                     // 0x006ba7b0: move $t0, $zero
    a0 = v0;                                                    // 0x006ba7b4: move $a0, $v0
    if (a0 == 0) goto label_0x6ba87c;                           // 0x006ba7b8: beqz $a0, 0x6ba87c
    v1 = 0x70 << 16;                                            // 0x006ba7bc: lui $v1, 0x70
    s0 = s0 + 1;                                                // 0x006ba7c0: addiu $s0, $s0, 1
    v0 = g_00704200;  // Global at 0x00704200                   // 0x006ba7c4: lw $v0, 0x4200($v1)
    s1 = s1 + 4;                                                // 0x006ba7c8: addiu $s1, $s1, 4
    v1 = *(int32_t*)((s3) + 0x421c);                            // 0x006ba7cc: lw $v1, 0x421c($s3)
    v0 = s2 + v0;                                               // 0x006ba7d0: addu $v0, $s2, $v0
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006ba7d4: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x6ba780;                           // 0x006ba7d8: bnez $v1, 0x6ba780
    *(uint32_t*)(v0) = a0;                                      // 0x006ba7dc: sw $a0, 0($v0)
label_0x6ba7e0:
    if (s4 == 0) goto label_0x6ba814;                           // 0x006ba7e0: beqz $s4, 0x6ba814
    v0 = 0x71 << 16;                                            // 0x006ba7e4: lui $v0, 0x71
    func_0010ae00();  // 10ae00                                 // 0x006ba7e8: jal 0x10ae00
    a0 = s4;                                                    // 0x006ba7ec: move $a0, $s4
    v0 = (v0 < 0x100) ? 1 : 0;                                  // 0x006ba7f0: slti $v0, $v0, 0x100
    if (v0 == 0) goto label_0x6ba834;                           // 0x006ba7f4: beqz $v0, 0x6ba834
    a0 = 0x71 << 16;                                            // 0x006ba7f8: lui $a0, 0x71
    a1 = s4;                                                    // 0x006ba7fc: move $a1, $s4
    a0 = 0x0070f030;  // a0 + -0xfd0                            // 0x006ba800: addiu $a0, $a0, -0xfd0
    func_0010b2a0();  // 10b2a0                                 // 0x006ba804: jal 0x10b2a0
    a2 = 0x100;                                                 // 0x006ba808: addiu $a2, $zero, 0x100
    goto label_0x6ba818;                                        // 0x006ba80c: b 0x6ba818
    /* nop */                                                   // 0x006ba810: nop 
label_0x6ba814:
    g_0070f030 = 0;  // Global at 0x0070f030                    // 0x006ba814: sb $zero, -0xfd0($v0)
label_0x6ba818:
    if (s6 == 0) goto label_0x6ba8a0;                           // 0x006ba818: beqz $s6, 0x6ba8a0
    v0 = 0x71 << 16;                                            // 0x006ba81c: lui $v0, 0x71
    func_0010ae00();  // 10ae00                                 // 0x006ba820: jal 0x10ae00
    a0 = s6;                                                    // 0x006ba824: move $a0, $s6
    v0 = (v0 < 0x100) ? 1 : 0;                                  // 0x006ba828: slti $v0, $v0, 0x100
    if (v0 != 0) goto label_0x6ba84c;                           // 0x006ba82c: bnez $v0, 0x6ba84c
    a0 = 0x71 << 16;                                            // 0x006ba830: lui $a0, 0x71
label_0x6ba834:
    a0 = 0x71 << 16;                                            // 0x006ba834: lui $a0, 0x71
    s1 = -1;                                                    // 0x006ba838: addiu $s1, $zero, -1
    func_00116508();  // 116508                                 // 0x006ba83c: jal 0x116508
    a0 = 0x00709a48;  // a0 + -0x65b8                           // 0x006ba840: addiu $a0, $a0, -0x65b8
    goto label_0x6ba8a8;                                        // 0x006ba844: b 0x6ba8a8
    /* nop */                                                   // 0x006ba848: nop 
label_0x6ba84c:
    a1 = s6;                                                    // 0x006ba84c: move $a1, $s6
    a0 = 0x0070f130;  // a0 + -0xed0                            // 0x006ba850: addiu $a0, $a0, -0xed0
    func_0010b2a0();  // 10b2a0                                 // 0x006ba854: jal 0x10b2a0
    a2 = 0x100;                                                 // 0x006ba858: addiu $a2, $zero, 0x100
    goto label_0x6ba8a8;                                        // 0x006ba85c: b 0x6ba8a8
    s1 = 0;                                                     // 0x006ba860: move $s1, $zero
label_0x6ba864:
    a0 = 0x71 << 16;                                            // 0x006ba864: lui $a0, 0x71
    s1 = -1;                                                    // 0x006ba868: addiu $s1, $zero, -1
    func_00116508();  // 116508                                 // 0x006ba86c: jal 0x116508
    a0 = 0x007099f0;  // a0 + -0x6610                           // 0x006ba870: addiu $a0, $a0, -0x6610
    goto label_0x6ba8a8;                                        // 0x006ba874: b 0x6ba8a8
    /* nop */                                                   // 0x006ba878: nop 
label_0x6ba87c:
    s0 = 0x71 << 16;                                            // 0x006ba87c: lui $s0, 0x71
    s1 = -1;                                                    // 0x006ba880: addiu $s1, $zero, -1
    func_006d3410();  // 6d3410                                 // 0x006ba884: jal 0x6d3410
    s0 = 0x00709a20;  // s0 + -0x65e0                           // 0x006ba888: addiu $s0, $s0, -0x65e0
    a0 = s0;                                                    // 0x006ba88c: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006ba890: jal 0x116508
    a1 = v0;                                                    // 0x006ba894: move $a1, $v0
    goto label_0x6ba8a8;                                        // 0x006ba898: b 0x6ba8a8
    /* nop */                                                   // 0x006ba89c: nop 
label_0x6ba8a0:
    g_0070f130 = 0;  // Global at 0x0070f130                    // 0x006ba8a0: sb $zero, -0xed0($v0)
    s1 = 0;                                                     // 0x006ba8a4: move $s1, $zero
label_0x6ba8a8:
    func_006c29d0();  // 6c29d0                                 // 0x006ba8a8: jal 0x6c29d0
    a0 = s5;                                                    // 0x006ba8ac: move $a0, $s5
    if (s1 >= 0) goto label_0x6ba8c4;                           // 0x006ba8b0: bgez $s1, 0x6ba8c4
    v0 = s1;                                                    // 0x006ba8b4: move $v0, $s1
    func_006bb140();  // 6bb140                                 // 0x006ba8b8: jal 0x6bb140
    /* nop */                                                   // 0x006ba8bc: nop 
    v0 = s1;                                                    // 0x006ba8c0: move $v0, $s1
label_0x6ba8c4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ba8c4: ld $ra, 0x90($sp)
label_0x6ba8c8:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006ba8c8: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006ba8cc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ba8d0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ba8d4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ba8d8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ba8dc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ba8e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ba8e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ba8e8: ld $s0, 0($sp)
    return;                                                     // 0x006ba8ec: jr $ra
    sp = sp + 0xa0;                                             // 0x006ba8f0: addiu $sp, $sp, 0xa0
}