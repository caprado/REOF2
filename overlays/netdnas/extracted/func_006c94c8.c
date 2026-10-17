void func_006c94c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c94c8: addiu $sp, $sp, -0x70
    v1 = a1 + -1;                                               // 0x006c94cc: addiu $v1, $a1, -1
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c94d0: sd $s3, 0x50($sp)
    v0 = ((unsigned)v1 < (unsigned)0x88) ? 1 : 0;               // 0x006c94d4: sltiu $v0, $v1, 0x88
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c94d8: sd $s2, 0x40($sp)
    s3 = 1;                                                     // 0x006c94dc: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c94e0: sd $s1, 0x30($sp)
    s2 = a3;                                                    // 0x006c94e4: move $s2, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c94e8: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006c94ec: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c94f0: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006c94f4: move $s0, $a0
    if (v0 == 0) goto label_0x6c970c;                           // 0x006c94f8: beqz $v0, 0x6c970c
    a2 = *(int32_t*)((s0) + 0x20);                              // 0x006c94fc: lw $a2, 0x20($s0)
    v0 = 0x75 << 16;                                            // 0x006c9500: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006c9504: sll $v1, $v1, 2
    v0 = 0x0074b930;  // v0 + -0x46d0                           // 0x006c9508: addiu $v0, $v0, -0x46d0
    v1 = v1 + v0;                                               // 0x006c950c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006c9510: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c9514: jr $a0
    /* nop */                                                   // 0x006c9518: nop 
label_0x6c951c:
    a0 = a2;                                                    // 0x006c951c: move $a0, $a2
    a1 = s1;                                                    // 0x006c9520: move $a1, $s1
    func_00105d48();  // 105d48                                 // 0x006c9524: jal 0x105d48
    a2 = 0;                                                     // 0x006c9528: move $a2, $zero
    goto label_0x6c96fc;                                        // 0x006c952c: b 0x6c96fc
    v1 = -1;                                                    // 0x006c9530: addiu $v1, $zero, -1
label_0x6c9534:
    v0 = *(uint16_t*)((a2) + 0xc);                              // 0x006c9534: lhu $v0, 0xc($a2)
    v0 = (unsigned)v0 >> 5;  // 64-bit                          // 0x006c9538: dsrl $v0, $v0, 5
    goto label_0x6c9710;                                        // 0x006c953c: b 0x6c9710
    s3 = v0 & 1;                                                // 0x006c9540: andi $s3, $v0, 1
label_0x6c9544:
    func_00106258();  // 106258                                 // 0x006c9544: jal 0x106258
    a0 = a2;                                                    // 0x006c9548: move $a0, $a2
    goto label_0x6c9710;                                        // 0x006c954c: b 0x6c9710
    s3 = v0;                                                    // 0x006c9550: move $s3, $v0
label_0x6c9554:
    func_006c93d8();  // 6c93d8                                 // 0x006c9554: jal 0x6c93d8
    a0 = s0;                                                    // 0x006c9558: move $a0, $s0
    v1 = s1 & 1;                                                // 0x006c955c: andi $v1, $s1, 1
    v0 = 1;                                                     // 0x006c9560: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c9564: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006c9568: sw $v1, 0x10($s0)
    goto label_0x6c9710;                                        // 0x006c956c: b 0x6c9710
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x006c9570: sw $s2, 0x20($s0)
label_0x6c9574:
    v0 = s1 & 8;                                                // 0x006c9574: andi $v0, $s1, 8
    if (v0 == 0) goto label_0x6c95a0;                           // 0x006c9578: beqz $v0, 0x6c95a0
    v0 = s1 & 2;                                                // 0x006c957c: andi $v0, $s1, 2
    if (v0 == 0) goto label_0x6c9594;                           // 0x006c9580: beqz $v0, 0x6c9594
    v0 = 0x75 << 16;                                            // 0x006c9584: lui $v0, 0x75
    v1 = 0x0074b8f0;  // v0 + -0x4710                           // 0x006c9588: addiu $v1, $v0, -0x4710
    goto label_0x6c95bc;                                        // 0x006c958c: b 0x6c95bc
    a0 = g_0074b8f0;  // Global at 0x0074b8f0                   // 0x006c9590: lhu $a0, -0x4710($v0)
label_0x6c9594:
    v0 = 0x75 << 16;                                            // 0x006c9594: lui $v0, 0x75
    goto label_0x6c9610;                                        // 0x006c9598: b 0x6c9610
    v1 = g_0074b8f8;  // Global at 0x0074b8f8                   // 0x006c959c: lhu $v1, -0x4708($v0)
label_0x6c95a0:
    v1 = 6;                                                     // 0x006c95a0: addiu $v1, $zero, 6
    v0 = s1 & 6;                                                // 0x006c95a4: andi $v0, $s1, 6
    if (v0 != v1) goto label_0x6c95cc;                          // 0x006c95a8: bne $v0, $v1, 0x6c95cc
    v0 = s1 & 4;                                                // 0x006c95ac: andi $v0, $s1, 4
    v0 = 0x75 << 16;                                            // 0x006c95b0: lui $v0, 0x75
    v1 = 0x0074b900;  // v0 + -0x4700                           // 0x006c95b4: addiu $v1, $v0, -0x4700
    a0 = g_0074b900;  // Global at 0x0074b900                   // 0x006c95b8: lhu $a0, -0x4700($v0)
label_0x6c95bc:
    a1 = *(uint8_t*)((v1) + 2);                                 // 0x006c95bc: lbu $a1, 2($v1)
    *(uint16_t*)(sp) = a0;                                      // 0x006c95c0: sh $a0, 0($sp)
    goto label_0x6c9614;                                        // 0x006c95c4: b 0x6c9614
    *(uint8_t*)((sp) + 2) = a1;                                 // 0x006c95c8: sb $a1, 2($sp)
label_0x6c95cc:
    if (v0 == 0) goto label_0x6c95dc;                           // 0x006c95cc: beqz $v0, 0x6c95dc
    v0 = 0x75 << 16;                                            // 0x006c95d0: lui $v0, 0x75
    goto label_0x6c9610;                                        // 0x006c95d4: b 0x6c9610
    v1 = g_0074b908;  // Global at 0x0074b908                   // 0x006c95d8: lhu $v1, -0x46f8($v0)
label_0x6c95dc:
    v0 = s1 & 2;                                                // 0x006c95dc: andi $v0, $s1, 2
    if (v0 != 0) goto label_0x6c960c;                           // 0x006c95e0: bnez $v0, 0x6c960c
    v0 = 0x75 << 16;                                            // 0x006c95e4: lui $v0, 0x75
    a0 = 0x20;                                                  // 0x006c95e8: addiu $a0, $zero, 0x20
    a1 = 0x6e;                                                  // 0x006c95ec: addiu $a1, $zero, 0x6e
    a2 = 0x64;                                                  // 0x006c95f0: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006c95f4: move $a3, $zero
    t0 = 0;                                                     // 0x006c95f8: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c95fc: jal 0x6d2f80
    s3 = 0;                                                     // 0x006c9600: move $s3, $zero
    goto label_0x6c9714;                                        // 0x006c9604: b 0x6c9714
    v0 = s3;                                                    // 0x006c9608: move $v0, $s3
label_0x6c960c:
    v1 = g_0074b910;  // Global at 0x0074b910                   // 0x006c960c: lhu $v1, -0x46f0($v0)
label_0x6c9610:
    *(uint16_t*)(sp) = v1;                                      // 0x006c9610: sh $v1, 0($sp)
label_0x6c9614:
    *(uint32_t*)((sp) + 0x10) = s2;                             // 0x006c9614: sw $s2, 0x10($sp)
    goto label_0x6c9630;                                        // 0x006c9618: b 0x6c9630
    *(uint32_t*)((sp) + 0x14) = sp;                             // 0x006c961c: sw $sp, 0x14($sp)
label_0x6c9620:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006c9620: lw $v0, 4($s2)
    v1 = *(int32_t*)(s2);                                       // 0x006c9624: lw $v1, 0($s2)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006c9628: sw $v0, 0x14($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006c962c: sw $v1, 0x10($sp)
label_0x6c9630:
    func_006c93d8();  // 6c93d8                                 // 0x006c9630: jal 0x6c93d8
    a0 = s0;                                                    // 0x006c9634: move $a0, $s0
    v1 = s1 & 1;                                                // 0x006c9638: andi $v1, $s1, 1
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006c963c: lw $a0, 0x10($sp)
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006c9640: lw $a1, 0x14($sp)
    func_00105740();  // 105740                                 // 0x006c9644: jal 0x105740
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006c9648: sw $v1, 0x10($s0)
    a2 = v0;                                                    // 0x006c964c: move $a2, $v0
    if (a2 != 0) goto label_0x6c96c0;                           // 0x006c9650: bnez $a2, 0x6c96c0
    v0 = 1;                                                     // 0x006c9654: addiu $v0, $zero, 1
    func_00104ef8();  // 104ef8                                 // 0x006c9658: jal 0x104ef8
    s3 = 0;                                                     // 0x006c965c: move $s3, $zero
    a2 = *(int32_t*)(v0);                                       // 0x006c9660: lw $a2, 0($v0)
    a0 = 2;                                                     // 0x006c9664: addiu $a0, $zero, 2
    a1 = 1;                                                     // 0x006c9668: addiu $a1, $zero, 1
    a3 = 0;                                                     // 0x006c966c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c9670: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c9674: move $t0, $zero
    a1 = 0x75 << 16;                                            // 0x006c9678: lui $a1, 0x75
    a3 = 0x75 << 16;                                            // 0x006c967c: lui $a3, 0x75
    t1 = 0x75 << 16;                                            // 0x006c9680: lui $t1, 0x75
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006c9684: lw $a2, 0x10($sp)
    t0 = *(int32_t*)((sp) + 0x14);                              // 0x006c9688: lw $t0, 0x14($sp)
    t1 = 0x0074b928;  // t1 + -0x46d8                           // 0x006c968c: addiu $t1, $t1, -0x46d8
    a1 = 0x0074b918;  // a1 + -0x46e8                           // 0x006c9690: addiu $a1, $a1, -0x46e8
    a3 = 0x0074b920;  // a3 + -0x46e0                           // 0x006c9694: addiu $a3, $a3, -0x46e0
    func_006d3618();  // 6d3618                                 // 0x006c9698: jal 0x6d3618
    a0 = 5;                                                     // 0x006c969c: addiu $a0, $zero, 5
    a0 = 0x20;                                                  // 0x006c96a0: addiu $a0, $zero, 0x20
    a1 = 0x6e;                                                  // 0x006c96a4: addiu $a1, $zero, 0x6e
    a2 = 0x802;                                                 // 0x006c96a8: addiu $a2, $zero, 0x802
    a3 = 0;                                                     // 0x006c96ac: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c96b0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c96b4: move $t0, $zero
    goto label_0x6c9714;                                        // 0x006c96b8: b 0x6c9714
    v0 = s3;                                                    // 0x006c96bc: move $v0, $s3
label_0x6c96c0:
    *(uint32_t*)((s0) + 0x20) = a2;                             // 0x006c96c0: sw $a2, 0x20($s0)
    goto label_0x6c9710;                                        // 0x006c96c4: b 0x6c9710
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c96c8: sw $v0, 0xc($s0)
label_0x6c96cc:
    if (s2 != 0) { *(uint32_t*)(s2) = a2; goto label_0x6c9710; }  // 0x006c96cc: bnezl $s2, 0x6c9710
    /* (delay slot executed only when the branch above is taken) */  // 0x006c96d0: sw $a2, 0($s2)
    goto label_0x6c9714;                                        // 0x006c96d4: b 0x6c9714
    v0 = s3;                                                    // 0x006c96d8: move $v0, $s3
label_0x6c96dc:
    goto label_0x6c9710;                                        // 0x006c96dc: b 0x6c9710
    s3 = *(int32_t*)((s0) + 0x10);                              // 0x006c96e0: lw $s3, 0x10($s0)
label_0x6c96e4:
    v0 = s1 & 1;                                                // 0x006c96e4: andi $v0, $s1, 1
    goto label_0x6c9710;                                        // 0x006c96e8: b 0x6c9710
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c96ec: sw $v0, 0x10($s0)
label_0x6c96f0:
    func_001050b8();  // 1050b8                                 // 0x006c96f0: jal 0x1050b8
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c96f4: lw $a0, 0x20($s0)
    v1 = -1;                                                    // 0x006c96f8: addiu $v1, $zero, -1
label_0x6c96fc:
    goto label_0x6c9710;                                        // 0x006c96fc: b 0x6c9710
    if (v0 != 0) s3 = v1;                                       // 0x006c9700: movn $s3, $v1, $v0
label_0x6c9704:
    goto label_0x6c9710;                                        // 0x006c9704: b 0x6c9710
    s3 = 1;                                                     // 0x006c9708: addiu $s3, $zero, 1
label_0x6c970c:
    s3 = 0;                                                     // 0x006c970c: move $s3, $zero
label_0x6c9710:
    v0 = s3;                                                    // 0x006c9710: move $v0, $s3
label_0x6c9714:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c9714: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c9718: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c971c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c9720: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c9724: ld $s0, 0x20($sp)
    return;                                                     // 0x006c9728: jr $ra
    sp = sp + 0x70;                                             // 0x006c972c: addiu $sp, $sp, 0x70
}