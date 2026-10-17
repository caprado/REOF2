void func_006c0390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c0390: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c0394: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c0398: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006c039c: move $s1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c03a0: sd $ra, 0x20($sp)
    if (a0 != 0) goto label_0x6c03b4;                           // 0x006c03a4: bnez $a0, 0x6c03b4
    s0 = a1;                                                    // 0x006c03a8: move $s0, $a1
    goto label_0x6c05c8;                                        // 0x006c03ac: b 0x6c05c8
    v0 = 0;                                                     // 0x006c03b0: move $v0, $zero
label_0x6c03b4:
    v1 = *(int32_t*)(a0);                                       // 0x006c03b4: lw $v1, 0($a0)
    v0 = 0x13;                                                  // 0x006c03b8: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x6c0520;                          // 0x006c03bc: beq $v1, $v0, 0x6c0520
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x006c03c0: slti $v0, $v1, 0x14
    if (v0 == 0) goto label_0x6c042c;                           // 0x006c03c4: beqz $v0, 0x6c042c
    v0 = 5;                                                     // 0x006c03c8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6c04ac;                          // 0x006c03cc: beq $v1, $v0, 0x6c04ac
    v0 = (v1 < 6) ? 1 : 0;                                      // 0x006c03d0: slti $v0, $v1, 6
    if (v0 == 0) goto label_0x6c03fc;                           // 0x006c03d4: beqz $v0, 0x6c03fc
    v0 = 3;                                                     // 0x006c03d8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6c04e4;                          // 0x006c03dc: beq $v1, $v0, 0x6c04e4
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006c03e0: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6c04f8;                           // 0x006c03e4: beqz $v0, 0x6c04f8
    v0 = 2;                                                     // 0x006c03e8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6c04d0;                          // 0x006c03ec: beq $v1, $v0, 0x6c04d0
    v0 = s1;                                                    // 0x006c03f0: move $v0, $s1
    goto label_0x6c05cc;                                        // 0x006c03f4: b 0x6c05cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c03f8: ld $ra, 0x20($sp)
label_0x6c03fc:
    v0 = 6;                                                     // 0x006c03fc: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6c050c;                          // 0x006c0400: beq $v1, $v0, 0x6c050c
    v0 = (v1 < 0x12) ? 1 : 0;                                   // 0x006c0404: slti $v0, $v1, 0x12
    if (v0 == 0) goto label_0x6c05c4;                           // 0x006c0408: beqz $v0, 0x6c05c4
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006c040c: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6c05c8;                           // 0x006c0410: bnez $v0, 0x6c05c8
    v0 = s1;                                                    // 0x006c0414: move $v0, $s1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0418: lw $a0, 4($a0)
    if (a0 != 0) goto label_0x6c05a0;                           // 0x006c041c: bnez $a0, 0x6c05a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c0420: ld $ra, 0x20($sp)
    goto label_0x6c05cc;                                        // 0x006c0424: b 0x6c05cc
    /* nop */                                                   // 0x006c0428: nop 
label_0x6c042c:
    v0 = 0x1b;                                                  // 0x006c042c: addiu $v0, $zero, 0x1b
    if (v1 == v0) goto label_0x6c0550;                          // 0x006c0430: beq $v1, $v0, 0x6c0550
    v0 = (v1 < 0x1c) ? 1 : 0;                                   // 0x006c0434: slti $v0, $v1, 0x1c
    if (v0 == 0) goto label_0x6c0474;                           // 0x006c0438: beqz $v0, 0x6c0474
    v0 = 0x16;                                                  // 0x006c043c: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x6c0540;                          // 0x006c0440: beq $v1, $v0, 0x6c0540
    v0 = (v1 < 0x17) ? 1 : 0;                                   // 0x006c0444: slti $v0, $v1, 0x17
    if (v0 == 0) goto label_0x6c0460;                           // 0x006c0448: beqz $v0, 0x6c0460
    v0 = 0x14;                                                  // 0x006c044c: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x6c0530;                          // 0x006c0450: beq $v1, $v0, 0x6c0530
    v0 = s1;                                                    // 0x006c0454: move $v0, $s1
    goto label_0x6c05cc;                                        // 0x006c0458: b 0x6c05cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c045c: ld $ra, 0x20($sp)
label_0x6c0460:
    v0 = 0x17;                                                  // 0x006c0460: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x6c058c;                          // 0x006c0464: beq $v1, $v0, 0x6c058c
    v0 = s1;                                                    // 0x006c0468: move $v0, $s1
    goto label_0x6c05cc;                                        // 0x006c046c: b 0x6c05cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c0470: ld $ra, 0x20($sp)
label_0x6c0474:
    v0 = 0x1e;                                                  // 0x006c0474: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x6c0570;                          // 0x006c0478: beq $v1, $v0, 0x6c0570
    v0 = (v1 < 0x1f) ? 1 : 0;                                   // 0x006c047c: slti $v0, $v1, 0x1f
    if (v0 == 0) goto label_0x6c0498;                           // 0x006c0480: beqz $v0, 0x6c0498
    v0 = 0x1c;                                                  // 0x006c0484: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x6c0560;                          // 0x006c0488: beq $v1, $v0, 0x6c0560
    v0 = s1;                                                    // 0x006c048c: move $v0, $s1
    goto label_0x6c05cc;                                        // 0x006c0490: b 0x6c05cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c0494: ld $ra, 0x20($sp)
label_0x6c0498:
    v0 = 0x102;                                                 // 0x006c0498: addiu $v0, $zero, 0x102
    if (v1 == v0) goto label_0x6c04d0;                          // 0x006c049c: beq $v1, $v0, 0x6c04d0
    v0 = s1;                                                    // 0x006c04a0: move $v0, $s1
    goto label_0x6c05cc;                                        // 0x006c04a4: b 0x6c05cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c04a8: ld $ra, 0x20($sp)
label_0x6c04ac:
    if (s0 == 0) goto label_0x6c04c8;                           // 0x006c04ac: beqz $s0, 0x6c04c8
    a0 = s0;                                                    // 0x006c04b0: move $a0, $s0
    a1 = 0;                                                     // 0x006c04b4: move $a1, $zero
    a2 = 0;                                                     // 0x006c04b8: move $a2, $zero
    a3 = 5;                                                     // 0x006c04bc: addiu $a3, $zero, 5
    func_006bf050();  // 6bf050                                 // 0x006c04c0: jal 0x6bf050
    t0 = 0;                                                     // 0x006c04c4: move $t0, $zero
label_0x6c04c8:
    goto label_0x6c05c4;                                        // 0x006c04c8: b 0x6c05c4
    s1 = 2;                                                     // 0x006c04cc: addiu $s1, $zero, 2
label_0x6c04d0:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c04d0: lw $a0, 4($a0)
    func_006bda38();  // 6bda38                                 // 0x006c04d4: jal 0x6bda38
    a1 = s0;                                                    // 0x006c04d8: move $a1, $s0
    goto label_0x6c05c4;                                        // 0x006c04dc: b 0x6c05c4
    s1 = v0;                                                    // 0x006c04e0: move $s1, $v0
label_0x6c04e4:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c04e4: lw $a0, 4($a0)
    func_006bc9d8();  // 6bc9d8                                 // 0x006c04e8: jal 0x6bc9d8
    a1 = s0;                                                    // 0x006c04ec: move $a1, $s0
    goto label_0x6c05c4;                                        // 0x006c04f0: b 0x6c05c4
    s1 = v0;                                                    // 0x006c04f4: move $s1, $v0
label_0x6c04f8:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c04f8: lw $a0, 4($a0)
    func_006bff88();  // 6bff88                                 // 0x006c04fc: jal 0x6bff88
    a1 = s0;                                                    // 0x006c0500: move $a1, $s0
    goto label_0x6c05c4;                                        // 0x006c0504: b 0x6c05c4
    s1 = v0;                                                    // 0x006c0508: move $s1, $v0
label_0x6c050c:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c050c: lw $a0, 4($a0)
    func_006bdeb8();  // 6bdeb8                                 // 0x006c0510: jal 0x6bdeb8
    a1 = s0;                                                    // 0x006c0514: move $a1, $s0
    goto label_0x6c05c4;                                        // 0x006c0518: b 0x6c05c4
    s1 = v0;                                                    // 0x006c051c: move $s1, $v0
label_0x6c0520:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0520: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0524: move $a1, $s0
    goto label_0x6c057c;                                        // 0x006c0528: b 0x6c057c
    a2 = 0x13;                                                  // 0x006c052c: addiu $a2, $zero, 0x13
label_0x6c0530:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0530: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0534: move $a1, $s0
    goto label_0x6c057c;                                        // 0x006c0538: b 0x6c057c
    a2 = 0x14;                                                  // 0x006c053c: addiu $a2, $zero, 0x14
label_0x6c0540:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0540: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0544: move $a1, $s0
    goto label_0x6c057c;                                        // 0x006c0548: b 0x6c057c
    a2 = 0x16;                                                  // 0x006c054c: addiu $a2, $zero, 0x16
label_0x6c0550:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0550: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0554: move $a1, $s0
    goto label_0x6c057c;                                        // 0x006c0558: b 0x6c057c
    a2 = 0x1b;                                                  // 0x006c055c: addiu $a2, $zero, 0x1b
label_0x6c0560:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0560: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0564: move $a1, $s0
    goto label_0x6c057c;                                        // 0x006c0568: b 0x6c057c
    a2 = 0x1c;                                                  // 0x006c056c: addiu $a2, $zero, 0x1c
label_0x6c0570:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c0570: lw $a0, 4($a0)
    a1 = s0;                                                    // 0x006c0574: move $a1, $s0
    a2 = 0x1e;                                                  // 0x006c0578: addiu $a2, $zero, 0x1e
label_0x6c057c:
    func_006bd010();  // 6bd010                                 // 0x006c057c: jal 0x6bd010
    a3 = 0;                                                     // 0x006c0580: move $a3, $zero
    goto label_0x6c05c4;                                        // 0x006c0584: b 0x6c05c4
    s1 = v0;                                                    // 0x006c0588: move $s1, $v0
label_0x6c058c:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006c058c: lw $a0, 4($a0)
    func_006bea78();  // 6bea78                                 // 0x006c0590: jal 0x6bea78
    a1 = s0;                                                    // 0x006c0594: move $a1, $s0
    goto label_0x6c05c4;                                        // 0x006c0598: b 0x6c05c4
    s1 = v0;                                                    // 0x006c059c: move $s1, $v0
label_0x6c05a0:
    if (s0 == 0) goto label_0x6c05c4;                           // 0x006c05a0: beqz $s0, 0x6c05c4
    s1 = *(int32_t*)(a0);                                       // 0x006c05a4: lw $s1, 0($a0)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x006c05a8: lw $a1, 8($a0)
    a2 = s1;                                                    // 0x006c05ac: move $a2, $s1
    func_00107ab8();  // 107ab8                                 // 0x006c05b0: jal 0x107ab8
    a0 = *(int32_t*)(s0);                                       // 0x006c05b4: lw $a0, 0($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006c05b8: lw $v1, 0($s0)
    v1 = v1 + s1;                                               // 0x006c05bc: addu $v1, $v1, $s1
    *(uint32_t*)(s0) = v1;                                      // 0x006c05c0: sw $v1, 0($s0)
label_0x6c05c4:
    v0 = s1;                                                    // 0x006c05c4: move $v0, $s1
label_0x6c05c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c05c8: ld $ra, 0x20($sp)
label_0x6c05cc:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c05cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c05d0: ld $s0, 0($sp)
    return;                                                     // 0x006c05d4: jr $ra
    sp = sp + 0x30;                                             // 0x006c05d8: addiu $sp, $sp, 0x30
}