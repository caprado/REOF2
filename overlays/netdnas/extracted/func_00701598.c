void func_00701598() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00701598: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x0070159c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x007015a0: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x007015a4: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x007015a8: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007015ac: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x007015b0: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x007015b4: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x007015b8: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x007015bc: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x007015c0: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x007015c4: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x7015dc;                           // 0x007015c8: beqz $s1, 0x7015dc
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x007015cc: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x007015d0: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x7015fc;                           // 0x007015d4: bnez $v0, 0x7015fc
    s0 = v0;                                                    // 0x007015d8: move $s0, $v0
label_0x7015dc:
    func_007017b8();  // 7017b8                                 // 0x007015dc: jal 0x7017b8
    /* nop */                                                   // 0x007015e0: nop 
    s0 = v0;                                                    // 0x007015e4: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x7015fc; } // 0x007015e8: bnezl $s0, 0x7015fc
    /* (delay slot executed only when the branch above is taken) */  // 0x007015ec: lw $v1, 0($s2)
    v0 = 0x3d;                                                  // 0x007015f0: addiu $v0, $zero, 0x3d
    goto label_0x701750;                                        // 0x007015f4: b 0x701750
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007015f8: sw $v0, 0x2c($sp)
label_0x7015fc:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x007015fc: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x701618;                           // 0x00701600: beqz $v0, 0x701618
    *(uint32_t*)(sp) = v1;                                      // 0x00701604: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00701608: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0070160c: dsra32 $v0, $v0, 0
    goto label_0x70161c;                                        // 0x00701610: b 0x70161c
    v0 = v1 + v0;                                               // 0x00701614: addu $v0, $v1, $v0
label_0x701618:
    v0 = 0;                                                     // 0x00701618: move $v0, $zero
label_0x70161c:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x0070161c: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x00701620: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x00701624: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x00701628: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x701640;                           // 0x0070162c: bnez $v0, 0x701640
    v0 = *(int32_t*)(sp);                                       // 0x00701630: lw $v0, 0($sp)
    v0 = 0x40;                                                  // 0x00701634: addiu $v0, $zero, 0x40
    goto label_0x701750;                                        // 0x00701638: b 0x701750
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0070163c: sw $v0, 0x2c($sp)
label_0x701640:
    a0 = s0 + 4;                                                // 0x00701640: addiu $a0, $s0, 4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x00701644: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x00701648: move $a1, $sp
    func_006feb60();  // 6feb60                                 // 0x0070164c: jal 0x6feb60
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00701650: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x701668;                           // 0x00701654: bnez $v0, 0x701668
    a2 = *(int32_t*)(sp);                                       // 0x00701658: lw $a2, 0($sp)
    v0 = 0x41;                                                  // 0x0070165c: addiu $v0, $zero, 0x41
    goto label_0x701750;                                        // 0x00701660: b 0x701750
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701664: sw $v0, 0x2c($sp)
label_0x701668:
    a0 = s0 + 8;                                                // 0x00701668: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x0070166c: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x00701670: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x00701674: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x00701678: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x0070167c: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x00701680: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x00701684: move $a2, $v0
    func_006fe610();  // 6fe610                                 // 0x00701688: jal 0x6fe610
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x0070168c: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x7016a4;                           // 0x00701690: bnez $v0, 0x7016a4
    a2 = *(int32_t*)(sp);                                       // 0x00701694: lw $a2, 0($sp)
    v0 = 0x42;                                                  // 0x00701698: addiu $v0, $zero, 0x42
    goto label_0x701750;                                        // 0x0070169c: b 0x701750
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007016a0: sw $v0, 0x2c($sp)
label_0x7016a4:
    a0 = s0 + 0xc;                                              // 0x007016a4: addiu $a0, $s0, 0xc
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x007016a8: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x007016ac: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x007016b0: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x007016b4: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x007016b8: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x007016bc: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x007016c0: move $a2, $v0
    func_006bcee0();  // 6bcee0                                 // 0x007016c4: jal 0x6bcee0
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x007016c8: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x7016e0;                           // 0x007016cc: bnez $v0, 0x7016e0
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x007016d0: lw $a0, 0x24($sp)
    v0 = 0x43;                                                  // 0x007016d4: addiu $v0, $zero, 0x43
    goto label_0x701750;                                        // 0x007016d8: b 0x701750
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007016dc: sw $v0, 0x2c($sp)
label_0x7016e0:
    v0 = *(int32_t*)(sp);                                       // 0x007016e0: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x007016e4: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x007016e8: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x007016ec: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x007016f0: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x007016f4: lw $a0, 0x18($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x70170c; }  // 0x007016f8: beqzl $a0, 0x70170c
    /* (delay slot executed only when the branch above is taken) */  // 0x007016fc: lw $v0, 4($s0)
    func_006e0178();  // 6e0178                                 // 0x00701700: jal 0x6e0178
    /* nop */                                                   // 0x00701704: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00701708: lw $v0, 4($s0)
label_0x70170c:
    a1 = 0;                                                     // 0x0070170c: move $a1, $zero
    a2 = 0;                                                     // 0x00701710: move $a2, $zero
    func_006fd1b0();  // 6fd1b0                                 // 0x00701714: jal 0x6fd1b0
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x00701718: lw $a0, 0x14($v0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0070171c: sw $v0, 0x18($s0)
    func_006bf4a0();  // 6bf4a0                                 // 0x00701720: jal 0x6bf4a0
    a0 = sp;                                                    // 0x00701724: move $a0, $sp
    if (v0 != 0) goto label_0x70173c;                           // 0x00701728: bnez $v0, 0x70173c
    v0 = *(int32_t*)(sp);                                       // 0x0070172c: lw $v0, 0($sp)
    v0 = 0x48;                                                  // 0x00701730: addiu $v0, $zero, 0x48
    goto label_0x701750;                                        // 0x00701734: b 0x701750
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701738: sw $v0, 0x2c($sp)
label_0x70173c:
    if (s1 == 0) goto label_0x701748;                           // 0x0070173c: beqz $s1, 0x701748
    *(uint32_t*)(s2) = v0;                                      // 0x00701740: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x00701744: sw $s0, 0($s1)
label_0x701748:
    goto label_0x7017a0;                                        // 0x00701748: b 0x7017a0
    v0 = s0;                                                    // 0x0070174c: move $v0, $s0
label_0x701750:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00701750: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x00701754: addiu $a0, $zero, 0xd
    a1 = 0x9f;                                                  // 0x00701758: addiu $a1, $zero, 0x9f
    a3 = 0;                                                     // 0x0070175c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00701760: jal 0x6d2f80
    t0 = 0;                                                     // 0x00701764: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x00701768: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x0070176c: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x00701770: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x00701774: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x7017a0;                           // 0x00701778: beqz $s0, 0x7017a0
    v0 = 0;                                                     // 0x0070177c: move $v0, $zero
    if (s1 == 0) goto label_0x701794;                           // 0x00701780: beqz $s1, 0x701794
    /* nop */                                                   // 0x00701784: nop 
    v0 = *(int32_t*)(s1);                                       // 0x00701788: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x7017a0;                          // 0x0070178c: beq $v0, $s0, 0x7017a0
    v0 = 0;                                                     // 0x00701790: move $v0, $zero
label_0x701794:
    func_00701870();  // 701870                                 // 0x00701794: jal 0x701870
    a0 = s0;                                                    // 0x00701798: move $a0, $s0
    v0 = 0;                                                     // 0x0070179c: move $v0, $zero
label_0x7017a0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007017a0: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x007017a4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x007017a8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x007017ac: ld $s0, 0x40($sp)
    return;                                                     // 0x007017b0: jr $ra
    sp = sp + 0x80;                                             // 0x007017b4: addiu $sp, $sp, 0x80
}