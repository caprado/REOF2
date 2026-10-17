void func_005bd670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bd670: addiu $sp, $sp, -0x50
    at = 0x6a << 16;                                            // 0x005bd674: lui $at, 0x6a
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bd678: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bd67c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bd680: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005bd684: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bd688: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005bd68c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005bd690: sq $s0, 0($sp)
    v0 = g_006a7620;  // Global at 0x006a7620                   // 0x005bd694: lw $v0, 0x7620($at)
    func_005bc6d0();  // 5bc6d0                                 // 0x005bd698: jal 0x5bc6d0
    a0 = v0 + 1;                                                // 0x005bd69c: addiu $a0, $v0, 1
    at = 0x6a << 16;                                            // 0x005bd6a0: lui $at, 0x6a
    v1 = 8;                                                     // 0x005bd6a4: addiu $v1, $zero, 8
    a0 = g_006a761e;  // Global at 0x006a761e                   // 0x005bd6a8: lbu $a0, 0x761e($at)
    if (a0 == v1) goto label_0x5bd838;                          // 0x005bd6ac: beq $a0, $v1, 0x5bd838
    s1 = v0;                                                    // 0x005bd6b0: move $s1, $v0
    v1 = 0x18;                                                  // 0x005bd6b4: addiu $v1, $zero, 0x18
    if (a0 == v1) goto label_0x5bd6c8;                          // 0x005bd6b8: beq $a0, $v1, 0x5bd6c8
    s0 = 0;                                                     // 0x005bd6bc: move $s0, $zero
    goto label_0x5bd914;                                        // 0x005bd6c0: b 0x5bd914
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bd6c4: ld $ra, 0x40($sp)
label_0x5bd6c8:
    goto label_0x5bd824;                                        // 0x005bd6c8: b 0x5bd824
    v1 = *(int32_t*)((s3) + 8);                                 // 0x005bd6cc: lw $v1, 8($s3)
label_0x5bd6d0:
    v1 = *(int32_t*)((at) + 0x7614);                            // 0x005bd6d0: lw $v1, 0x7614($at)
    at = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x005bd6d4: sltu $at, $s0, $v1
    if (at != 0) goto label_0x5bd71c;                           // 0x005bd6d8: bnez $at, 0x5bd71c
    a0 = s1;                                                    // 0x005bd6dc: move $a0, $s1
    a1 = 0;                                                     // 0x005bd6e0: move $a1, $zero
    goto label_0x5bd704;                                        // 0x005bd6e4: b 0x5bd704
    a0 = 0x80;                                                  // 0x005bd6e8: addiu $a0, $zero, 0x80
label_0x5bd6ec:
    *(uint8_t*)(s2) = 0;                                        // 0x005bd6ec: sb $zero, 0($s2)
    a1 = a1 + 1;                                                // 0x005bd6f0: addiu $a1, $a1, 1
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x005bd6f4: sb $zero, 1($s2)
    *(uint8_t*)((s2) + 2) = 0;                                  // 0x005bd6f8: sb $zero, 2($s2)
    *(uint8_t*)((s2) + 3) = a0;                                 // 0x005bd6fc: sb $a0, 3($s2)
    s2 = s2 + 4;                                                // 0x005bd700: addiu $s2, $s2, 4
label_0x5bd704:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005bd704: lw $v1, 4($s3)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005bd708: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5bd6ec;                           // 0x005bd70c: bnez $v1, 0x5bd6ec
    /* nop */                                                   // 0x005bd710: nop 
    goto label_0x5bd820;                                        // 0x005bd714: b 0x5bd820
    s0 = s0 + 1;                                                // 0x005bd718: addiu $s0, $s0, 1
label_0x5bd71c:
    func_005bcb80();  // 5bcb80                                 // 0x005bd71c: jal 0x5bcb80
    /* nop */                                                   // 0x005bd720: nop 
    at = 0x6a << 16;                                            // 0x005bd724: lui $at, 0x6a
    v1 = g_006a760c;  // Global at 0x006a760c                   // 0x005bd728: lb $v1, 0x760c($at)
    if (v1 != 0) goto label_0x5bd910;                           // 0x005bd72c: bnez $v1, 0x5bd910
    t1 = s1;                                                    // 0x005bd730: move $t1, $s1
    t0 = 0;                                                     // 0x005bd734: move $t0, $zero
    goto label_0x5bd80c;                                        // 0x005bd738: b 0x5bd80c
    a0 = 0x80;                                                  // 0x005bd73c: addiu $a0, $zero, 0x80
label_0x5bd740:
    v1 = *(int32_t*)((at) + 0x7610);                            // 0x005bd740: lw $v1, 0x7610($at)
    at = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x005bd744: sltu $at, $t0, $v1
    if (at != 0) goto label_0x5bd788;                           // 0x005bd748: bnez $at, 0x5bd788
    /* nop */                                                   // 0x005bd74c: nop 
    goto label_0x5bd770;                                        // 0x005bd750: b 0x5bd770
    a0 = 0x80;                                                  // 0x005bd754: addiu $a0, $zero, 0x80
label_0x5bd758:
    *(uint8_t*)(s2) = 0;                                        // 0x005bd758: sb $zero, 0($s2)
    t0 = t0 + 1;                                                // 0x005bd75c: addiu $t0, $t0, 1
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x005bd760: sb $zero, 1($s2)
    *(uint8_t*)((s2) + 2) = 0;                                  // 0x005bd764: sb $zero, 2($s2)
    *(uint8_t*)((s2) + 3) = a0;                                 // 0x005bd768: sb $a0, 3($s2)
    s2 = s2 + 4;                                                // 0x005bd76c: addiu $s2, $s2, 4
label_0x5bd770:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005bd770: lw $v1, 4($s3)
    v1 = (t0 < v1) ? 1 : 0;                                     // 0x005bd774: slt $v1, $t0, $v1
    if (v1 != 0) goto label_0x5bd758;                           // 0x005bd778: bnez $v1, 0x5bd758
    /* nop */                                                   // 0x005bd77c: nop 
    goto label_0x5bd81c;                                        // 0x005bd780: b 0x5bd81c
    /* nop */                                                   // 0x005bd784: nop 
label_0x5bd788:
    a1 = *(uint8_t*)(t1);                                       // 0x005bd788: lbu $a1, 0($t1)
    at = 0x6a << 16;                                            // 0x005bd78c: lui $at, 0x6a
    a3 = *(uint8_t*)((t1) + 1);                                 // 0x005bd790: lbu $a3, 1($t1)
    a2 = *(uint8_t*)((t1) + 2);                                 // 0x005bd794: lbu $a2, 2($t1)
    *(uint8_t*)(s2) = a1;                                       // 0x005bd798: sb $a1, 0($s2)
    *(uint8_t*)((s2) + 1) = a3;                                 // 0x005bd79c: sb $a3, 1($s2)
    *(uint8_t*)((s2) + 2) = a2;                                 // 0x005bd7a0: sb $a2, 2($s2)
    v1 = g_006a7624;  // Global at 0x006a7624                   // 0x005bd7a4: lbu $v1, 0x7624($at)
    if (v1 == 0) goto label_0x5bd800;                           // 0x005bd7a8: beqz $v1, 0x5bd800
    t1 = t1 + 3;                                                // 0x005bd7ac: addiu $t1, $t1, 3
    v1 = a1 & 0xff;                                             // 0x005bd7b0: andi $v1, $a1, 0xff
    at = 0x6a << 16;                                            // 0x005bd7b4: lui $at, 0x6a
    a1 = g_006a7625;  // Global at 0x006a7625                   // 0x005bd7b8: lbu $a1, 0x7625($at)
    if (a1 != v1) goto label_0x5bd7f4;                          // 0x005bd7bc: bne $a1, $v1, 0x5bd7f4
    at = 0x6a << 16;                                            // 0x005bd7c0: lui $at, 0x6a
    v1 = a3 & 0xff;                                             // 0x005bd7c4: andi $v1, $a3, 0xff
    a1 = g_006a7626;  // Global at 0x006a7626                   // 0x005bd7c8: lbu $a1, 0x7626($at)
    if (a1 != v1) goto label_0x5bd7f4;                          // 0x005bd7cc: bne $a1, $v1, 0x5bd7f4
    /* nop */                                                   // 0x005bd7d0: nop 
    at = 0x6a << 16;                                            // 0x005bd7d4: lui $at, 0x6a
    v1 = a2 & 0xff;                                             // 0x005bd7d8: andi $v1, $a2, 0xff
    a1 = g_006a7627;  // Global at 0x006a7627                   // 0x005bd7dc: lbu $a1, 0x7627($at)
    if (a1 != v1) goto label_0x5bd7f4;                          // 0x005bd7e0: bne $a1, $v1, 0x5bd7f4
    /* nop */                                                   // 0x005bd7e4: nop 
    *(uint8_t*)((s2) + 3) = 0;                                  // 0x005bd7e8: sb $zero, 3($s2)
    goto label_0x5bd808;                                        // 0x005bd7ec: b 0x5bd808
    s2 = s2 + 4;                                                // 0x005bd7f0: addiu $s2, $s2, 4
label_0x5bd7f4:
    *(uint8_t*)((s2) + 3) = a0;                                 // 0x005bd7f4: sb $a0, 3($s2)
    goto label_0x5bd808;                                        // 0x005bd7f8: b 0x5bd808
    s2 = s2 + 4;                                                // 0x005bd7fc: addiu $s2, $s2, 4
label_0x5bd800:
    *(uint8_t*)((s2) + 3) = a0;                                 // 0x005bd800: sb $a0, 3($s2)
    s2 = s2 + 4;                                                // 0x005bd804: addiu $s2, $s2, 4
label_0x5bd808:
    t0 = t0 + 1;                                                // 0x005bd808: addiu $t0, $t0, 1
label_0x5bd80c:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005bd80c: lw $v1, 4($s3)
    v1 = (t0 < v1) ? 1 : 0;                                     // 0x005bd810: slt $v1, $t0, $v1
    if (v1 != 0) goto label_0x5bd740;                           // 0x005bd814: bnez $v1, 0x5bd740
    at = 0x6a << 16;                                            // 0x005bd818: lui $at, 0x6a
label_0x5bd81c:
    s0 = s0 + 1;                                                // 0x005bd81c: addiu $s0, $s0, 1
label_0x5bd820:
    v1 = *(int32_t*)((s3) + 8);                                 // 0x005bd820: lw $v1, 8($s3)
label_0x5bd824:
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005bd824: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5bd6d0;                           // 0x005bd828: bnez $v1, 0x5bd6d0
    at = 0x6a << 16;                                            // 0x005bd82c: lui $at, 0x6a
    goto label_0x5bd910;                                        // 0x005bd830: b 0x5bd910
    /* nop */                                                   // 0x005bd834: nop 
label_0x5bd838:
    goto label_0x5bd900;                                        // 0x005bd838: b 0x5bd900
    s0 = 0;                                                     // 0x005bd83c: move $s0, $zero
label_0x5bd840:
    v1 = *(int32_t*)((at) + 0x7614);                            // 0x005bd840: lw $v1, 0x7614($at)
    at = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x005bd844: sltu $at, $s0, $v1
    if (at != 0) goto label_0x5bd87c;                           // 0x005bd848: bnez $at, 0x5bd87c
    a0 = s1;                                                    // 0x005bd84c: move $a0, $s1
    goto label_0x5bd864;                                        // 0x005bd850: b 0x5bd864
    a0 = 0;                                                     // 0x005bd854: move $a0, $zero
label_0x5bd858:
    *(uint8_t*)(s2) = 0;                                        // 0x005bd858: sb $zero, 0($s2)
    a0 = a0 + 1;                                                // 0x005bd85c: addiu $a0, $a0, 1
    s2 = s2 + 1;                                                // 0x005bd860: addiu $s2, $s2, 1
label_0x5bd864:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005bd864: lw $v1, 4($s3)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x005bd868: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x5bd858;                           // 0x005bd86c: bnez $v1, 0x5bd858
    /* nop */                                                   // 0x005bd870: nop 
    goto label_0x5bd900;                                        // 0x005bd874: b 0x5bd900
    s0 = s0 + 1;                                                // 0x005bd878: addiu $s0, $s0, 1
label_0x5bd87c:
    func_005bcb80();  // 5bcb80                                 // 0x005bd87c: jal 0x5bcb80
    /* nop */                                                   // 0x005bd880: nop 
    at = 0x6a << 16;                                            // 0x005bd884: lui $at, 0x6a
    v1 = g_006a760c;  // Global at 0x006a760c                   // 0x005bd888: lb $v1, 0x760c($at)
    if (v1 != 0) goto label_0x5bd910;                           // 0x005bd88c: bnez $v1, 0x5bd910
    a0 = s1;                                                    // 0x005bd890: move $a0, $s1
    goto label_0x5bd8ec;                                        // 0x005bd894: b 0x5bd8ec
    a1 = 0;                                                     // 0x005bd898: move $a1, $zero
label_0x5bd89c:
    v1 = *(int32_t*)((at) + 0x7610);                            // 0x005bd89c: lw $v1, 0x7610($at)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x005bd8a0: sltu $at, $a1, $v1
    if (at != 0) goto label_0x5bd8d8;                           // 0x005bd8a4: bnez $at, 0x5bd8d8
    /* nop */                                                   // 0x005bd8a8: nop 
    goto label_0x5bd8c4;                                        // 0x005bd8ac: b 0x5bd8c4
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005bd8b0: lw $v1, 4($s3)
label_0x5bd8b4:
    *(uint8_t*)(s2) = 0;                                        // 0x005bd8b4: sb $zero, 0($s2)
    a1 = a1 + 1;                                                // 0x005bd8b8: addiu $a1, $a1, 1
    s2 = s2 + 1;                                                // 0x005bd8bc: addiu $s2, $s2, 1
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005bd8c0: lw $v1, 4($s3)
label_0x5bd8c4:
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005bd8c4: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5bd8b4;                           // 0x005bd8c8: bnez $v1, 0x5bd8b4
    /* nop */                                                   // 0x005bd8cc: nop 
    goto label_0x5bd8fc;                                        // 0x005bd8d0: b 0x5bd8fc
    /* nop */                                                   // 0x005bd8d4: nop 
label_0x5bd8d8:
    v1 = *(uint8_t*)(a0);                                       // 0x005bd8d8: lbu $v1, 0($a0)
    a1 = a1 + 1;                                                // 0x005bd8dc: addiu $a1, $a1, 1
    *(uint8_t*)(s2) = v1;                                       // 0x005bd8e0: sb $v1, 0($s2)
    a0 = a0 + 1;                                                // 0x005bd8e4: addiu $a0, $a0, 1
    s2 = s2 + 1;                                                // 0x005bd8e8: addiu $s2, $s2, 1
label_0x5bd8ec:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x005bd8ec: lw $v1, 4($s3)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005bd8f0: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5bd89c;                           // 0x005bd8f4: bnez $v1, 0x5bd89c
    at = 0x6a << 16;                                            // 0x005bd8f8: lui $at, 0x6a
label_0x5bd8fc:
    s0 = s0 + 1;                                                // 0x005bd8fc: addiu $s0, $s0, 1
label_0x5bd900:
    v1 = *(int32_t*)((s3) + 8);                                 // 0x005bd900: lw $v1, 8($s3)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005bd904: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5bd840;                           // 0x005bd908: bnez $v1, 0x5bd840
    at = 0x6a << 16;                                            // 0x005bd90c: lui $at, 0x6a
label_0x5bd910:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bd910: ld $ra, 0x40($sp)
label_0x5bd914:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bd914: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bd918: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bd91c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd920: lq $s0, 0($sp)
    return;                                                     // 0x005bd924: jr $ra
    sp = sp + 0x50;                                             // 0x005bd928: addiu $sp, $sp, 0x50
}