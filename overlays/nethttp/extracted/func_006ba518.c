void func_006ba518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ba518: addiu $sp, $sp, -0x30
    v0 = 0x70 << 16;                                            // 0x006ba51c: lui $v0, 0x70
    *(uint64_t*)(sp) = s0;                                      // 0x006ba520: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006ba524: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ba528: sd $ra, 0x20($sp)
    a0 = g_007041f4;  // Global at 0x007041f4                   // 0x006ba52c: lw $a0, 0x41f4($v0)
    if (a0 != 0) goto label_0x6ba540;                           // 0x006ba530: bnez $a0, 0x6ba540
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ba534: sd $s1, 0x10($sp)
    v0 = 0x6c << 16;                                            // 0x006ba538: lui $v0, 0x6c
    a0 = 0x006b97c0;  // v0 + -0x6840                           // 0x006ba53c: addiu $a0, $v0, -0x6840
label_0x6ba540:
    v1 = 0x70 << 16;                                            // 0x006ba540: lui $v1, 0x70
    v0 = 0x71 << 16;                                            // 0x006ba544: lui $v0, 0x71
    a1 = g_007041f8;  // Global at 0x007041f8                   // 0x006ba548: lw $a1, 0x41f8($v1)
    if (a1 != 0) goto label_0x6ba55c;                           // 0x006ba54c: bnez $a1, 0x6ba55c
    g_0070ece0 = a0;  // Global at 0x0070ece0                   // 0x006ba550: sw $a0, -0x1320($v0)
    v0 = 0x6c << 16;                                            // 0x006ba554: lui $v0, 0x6c
    a1 = 0x006b9830;  // v0 + -0x67d0                           // 0x006ba558: addiu $a1, $v0, -0x67d0
label_0x6ba55c:
    v1 = 0x70 << 16;                                            // 0x006ba55c: lui $v1, 0x70
    v0 = 0x71 << 16;                                            // 0x006ba560: lui $v0, 0x71
    a2 = g_007041fc;  // Global at 0x007041fc                   // 0x006ba564: lw $a2, 0x41fc($v1)
    if (a2 != 0) goto label_0x6ba578;                           // 0x006ba568: bnez $a2, 0x6ba578
    g_0070ece4 = a1;  // Global at 0x0070ece4                   // 0x006ba56c: sw $a1, -0x131c($v0)
    v0 = 0x6c << 16;                                            // 0x006ba570: lui $v0, 0x6c
    a2 = 0x006b97f8;  // v0 + -0x6808                           // 0x006ba574: addiu $a2, $v0, -0x6808
label_0x6ba578:
    v0 = 0x71 << 16;                                            // 0x006ba578: lui $v0, 0x71
    func_006dee30();  // 6dee30                                 // 0x006ba57c: jal 0x6dee30
    g_0070ece8 = a2;  // Global at 0x0070ece8                   // 0x006ba580: sw $a2, -0x1318($v0)
    func_006f6c98();  // 6f6c98                                 // 0x006ba584: jal 0x6f6c98
    /* nop */                                                   // 0x006ba588: nop 
    func_006eb698();  // 6eb698                                 // 0x006ba58c: jal 0x6eb698
    /* nop */                                                   // 0x006ba590: nop 
    s1 = v0;                                                    // 0x006ba594: move $s1, $v0
    if (s1 >= 0) goto label_0x6ba5c0;                           // 0x006ba598: bgez $s1, 0x6ba5c0
    v0 = 1;                                                     // 0x006ba59c: addiu $v0, $zero, 1
    s0 = 0x71 << 16;                                            // 0x006ba5a0: lui $s0, 0x71
    func_006d3410();  // 6d3410                                 // 0x006ba5a4: jal 0x6d3410
    s0 = 0x007099a0;  // s0 + -0x6660                           // 0x006ba5a8: addiu $s0, $s0, -0x6660
    a0 = s0;                                                    // 0x006ba5ac: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006ba5b0: jal 0x116508
    a1 = v0;                                                    // 0x006ba5b4: move $a1, $v0
    goto label_0x6ba654;                                        // 0x006ba5b8: b 0x6ba654
    v0 = s1;                                                    // 0x006ba5bc: move $v0, $s1
label_0x6ba5c0:
    if (s0 == v0) goto label_0x6ba608;                          // 0x006ba5c0: beq $s0, $v0, 0x6ba608
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006ba5c4: slti $v0, $s0, 2
    if (v0 == 0) goto label_0x6ba5e0;                           // 0x006ba5c8: beqz $v0, 0x6ba5e0
    v0 = 2;                                                     // 0x006ba5cc: addiu $v0, $zero, 2
    if (s0 == 0) goto label_0x6ba5f8;                           // 0x006ba5d0: beqz $s0, 0x6ba5f8
    a0 = 0x71 << 16;                                            // 0x006ba5d4: lui $a0, 0x71
    goto label_0x6ba63c;                                        // 0x006ba5d8: b 0x6ba63c
    s1 = -1;                                                    // 0x006ba5dc: addiu $s1, $zero, -1
label_0x6ba5e0:
    if (s0 == v0) goto label_0x6ba618;                          // 0x006ba5e0: beq $s0, $v0, 0x6ba618
    v0 = 3;                                                     // 0x006ba5e4: addiu $v0, $zero, 3
    if (s0 == v0) goto label_0x6ba628;                          // 0x006ba5e8: beq $s0, $v0, 0x6ba628
    a0 = 0x71 << 16;                                            // 0x006ba5ec: lui $a0, 0x71
    goto label_0x6ba63c;                                        // 0x006ba5f0: b 0x6ba63c
    s1 = -1;                                                    // 0x006ba5f4: addiu $s1, $zero, -1
label_0x6ba5f8:
    func_006e5790();  // 6e5790                                 // 0x006ba5f8: jal 0x6e5790
    /* nop */                                                   // 0x006ba5fc: nop 
    goto label_0x6ba634;                                        // 0x006ba600: b 0x6ba634
    v1 = 0x70 << 16;                                            // 0x006ba604: lui $v1, 0x70
label_0x6ba608:
    func_006e6768();  // 6e6768                                 // 0x006ba608: jal 0x6e6768
    /* nop */                                                   // 0x006ba60c: nop 
    goto label_0x6ba634;                                        // 0x006ba610: b 0x6ba634
    v1 = 0x70 << 16;                                            // 0x006ba614: lui $v1, 0x70
label_0x6ba618:
    func_006ef078();  // 6ef078                                 // 0x006ba618: jal 0x6ef078
    /* nop */                                                   // 0x006ba61c: nop 
    goto label_0x6ba634;                                        // 0x006ba620: b 0x6ba634
    v1 = 0x70 << 16;                                            // 0x006ba624: lui $v1, 0x70
label_0x6ba628:
    func_006f85d8();  // 6f85d8                                 // 0x006ba628: jal 0x6f85d8
    /* nop */                                                   // 0x006ba62c: nop 
    v1 = 0x70 << 16;                                            // 0x006ba630: lui $v1, 0x70
label_0x6ba634:
    goto label_0x6ba64c;                                        // 0x006ba634: b 0x6ba64c
    g_00704220 = v0;  // Global at 0x00704220                   // 0x006ba638: sw $v0, 0x4220($v1)
label_0x6ba63c:
    func_00116508();  // 116508                                 // 0x006ba63c: jal 0x116508
    a0 = 0x007099c8;  // a0 + -0x6638                           // 0x006ba640: addiu $a0, $a0, -0x6638
    goto label_0x6ba654;                                        // 0x006ba644: b 0x6ba654
    v0 = s1;                                                    // 0x006ba648: move $v0, $s1
label_0x6ba64c:
    s1 = 0;                                                     // 0x006ba64c: move $s1, $zero
    v0 = s1;                                                    // 0x006ba650: move $v0, $s1
label_0x6ba654:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ba654: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ba658: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ba65c: ld $s0, 0($sp)
    return;                                                     // 0x006ba660: jr $ra
    sp = sp + 0x30;                                             // 0x006ba664: addiu $sp, $sp, 0x30
}