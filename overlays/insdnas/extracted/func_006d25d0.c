void func_006d25d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d25d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d25d4: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x006d25d8: move $s1, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d25dc: sd $s3, 0x18($sp)
    s3 = -1;                                                    // 0x006d25e0: addiu $s3, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x006d25e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d25e8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d25ec: sd $ra, 0x20($sp)
    *(float*)((sp) + 0x38) = FPU_F22;  // Store float           // 0x006d25f0: swc1 $f22, 0x38($sp)
    *(float*)((sp) + 0x30) = FPU_F21;  // Store float           // 0x006d25f4: swc1 $f21, 0x30($sp)
    *(float*)((sp) + 0x28) = FPU_F20;  // Store float           // 0x006d25f8: swc1 $f20, 0x28($sp)
    v1 = 0x6d << 16;                                            // 0x006d25fc: lui $v1, 0x6d
    v1 = 0x006d2648;  // v1 + 0x2648                            // 0x006d2600: addiu $v1, $v1, 0x2648
    v0 = g_006d2648;  // Global at 0x006d2648                   // 0x006d2604: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d2628;                           // 0x006d2608: bnez $v0, 0x6d2628
    /* nop */                                                   // 0x006d260c: nop 
    a0 = 0x6d << 16;                                            // 0x006d2610: lui $a0, 0x6d
    a0 = 0x006d265c;  // a0 + 0x265c                            // 0x006d2614: addiu $a0, $a0, 0x265c
    a3 = g_006d2650;  // Global at 0x006d2650                   // 0x006d2618: lw $a3, 8($v1)
    a1 = g_006d2654;  // Global at 0x006d2654                   // 0x006d261c: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d2620: jal 0x6cfda8
    a2 = g_006d264c;  // Global at 0x006d264c                   // 0x006d2624: lw $a2, 4($v1)
label_0x6d2628:
    goto label_0x6d265c;                                        // 0x006d2628: b 0x6d265c
    /* nop */                                                   // 0x006d262c: nop 
    gp = fp + -0x35f0;                                          // 0x006d2630: addiu $gp, $fp, -0x35f0
    *(uint64_t*)((s4) + 0x65fa) = v0;                           // 0x006d2634: sd $v0, 0x65fa($s4)
    sp = *(int16_t*)((t7) + -0x4d5d);                           // 0x006d2638: lh $sp, -0x4d5d($t7)
    a1 = *(int64_t*)((t1) + 0x372f);                            // 0x006d263c: ld $a1, 0x372f($t1)
    t8 = t7 + v1;                                               // 0x006d2640: add $t8, $t7, $v1
    *(uint8_t*)((t5) + 0x25c1) = t4;                            // 0x006d2644: sb $t4, 0x25c1($t5)
    /* nop */                                                   // 0x006d2648: nop 
    return func_0c87d6f4();  // Tail call                       // 0x006d264c: j 0xc87d6f4
    s3 = ((unsigned)0 < (unsigned)0x44b6) ? 1 : 0;              // 0x006d2650: sltiu $s3, $zero, 0x44b6
    return func_0c87d334();  // Tail call                       // 0x006d2654: j 0xc87d334
    /* nop */                                                   // 0x006d2658: nop 
label_0x6d265c:
    s2 = 0x6e << 16;                                            // 0x006d265c: lui $s2, 0x6e
    v1 = g_006da770;  // Global at 0x006da770                   // 0x006d2660: lw $v1, -0x5890($s2)
    if (a3 <= 0) goto label_0x6be888;                           // 0x006d2664: blez $a3, 0x6be888
    if (a2 == s2) goto label_0x6b6a74;                          // 0x006d2668: beq $a2, $s2, 0x6b6a74
    func_006d2848();  // 6d2848                                 // 0x006d266c: jal 0x6d2848
    if (a2 <= 0) goto label_0x6b447c;                           // 0x006d2670: blez $a2, 0x6b447c
    if (a3 <= 0) goto label_0x6b7f18;                           // 0x006d2674: blez $a3, 0x6b7f18
    v0 = 0x6e << 16;                                            // 0x006d2678: lui $v0, 0x6e
    if (a2 <= 0) goto label_0x6bc4c0;                           // 0x006d267c: blez $a2, 0x6bc4c0
    func_006b1a08();  // 6b1a08                                 // 0x006d2680: jal 0x6b1a08
    s0 = v0 ^ 0x7790;                                           // 0x006d2684: xori $s0, $v0, 0x7790
    if (a3 > 0) { if (a2 <= 0) goto label_0x6ba6bc; goto label_0x6b6a94; }  // 0x006d2688: bgtzl $a3, 0x6b6a94
    /* (delay slot executed only when the branch above is taken) */  // 0x006d268c: blez $a2, 0x6ba6bc
    a1 = 0x6e << 16;                                            // 0x006d2690: lui $a1, 0x6e
    a0 = 0x6e << 16;                                            // 0x006d2694: lui $a0, 0x6e
    a1 = 0x006de918;  // a1 + -0x16e8                           // 0x006d2698: addiu $a1, $a1, -0x16e8
    if (a2 <= 0) goto label_0x6ba4e4;                           // 0x006d269c: blez $a2, 0x6ba4e4
    a0 = 0x006da778;  // a0 + -0x5888                           // 0x006d26a0: addiu $a0, $a0, -0x5888
    if (a0 <= 0) goto label_0x6b34e8;                           // 0x006d26a4: blez $a0, 0x6b34e8
    if (a0 <= 0) goto label_0x6d64ec;                           // 0x006d26a8: blez $a0, 0x6d64ec
    s2 = a2 ^ 0x9103;                                           // 0x006d26ac: xori $s2, $a2, 0x9103
    if (a0 <= 0) goto label_0x6d54f4;                           // 0x006d26b0: blez $a0, 0x6d54f4
    func_006d4ca8();  // 6d4ca8                                 // 0x006d26b4: jal 0x6d4ca8
    if (a2 > 0) goto label_0x6b9cfc;                            // 0x006d26b8: bgtz $a2, 0x6b9cfc
    if (a3 <= 0) goto label_0x6b82c0;                           // 0x006d26bc: blez $a3, 0x6b82c0
    s1 = k0 + 0x6790;                                           // 0x006d26c0: daddiu $s1, $k0, 0x6790
    if (a2 <= 0) goto label_0x6d45f4;                           // 0x006d26c4: blez $a2, 0x6d45f4
    if (a2 <= 0) goto label_0x6ba1f8;                           // 0x006d26c8: blez $a2, 0x6ba1f8
    if (a2 <= 0) goto label_0x6bc514;                           // 0x006d26cc: blez $a2, 0x6bc514
    if (a2 <= 0) goto label_0x6da400;                           // 0x006d26d0: blez $a2, 0x6da400
    func_0f401e08();  // f401e08                                // 0x006d26d4: jal 0xf401e08
    if (a2 <= 0) goto label_0x6ba008;                           // 0x006d26d8: blez $a2, 0x6ba008
    if (t6 == s3) goto label_0x6b44e8;                          // 0x006d26dc: beq $t6, $s3, 0x6b44e8
    if (s6 != s3) goto label_0x6d44ec;                          // 0x006d26e0: bne $s6, $s3, 0x6d44ec
    func_02065408();  // 2065408                                // 0x006d26e4: jal 0x2065408
    if (a3 == s3) goto label_0x6d7af4;                          // 0x006d26e8: beq $a3, $s3, 0x6d7af4
    func_020e5408();  // 20e5408                                // 0x006d26ec: jal 0x20e5408
    if (a0 <= 0) goto label_0x6d8734;                           // 0x006d26f0: blez $a0, 0x6d8734
    func_006d2428();  // 6d2428                                 // 0x006d26f4: jal 0x6d2428
    func_02045608();  // 2045608                                // 0x006d26f8: jal 0x2045608
    if (a3 <= 0) goto label_0x6b6300;                           // 0x006d26fc: blez $a3, 0x6b6300
    v0 = 0x6e << 16;                                            // 0x006d2700: lui $v0, 0x6e
    s0 = 0x006da774;  // v0 + -0x588c                           // 0x006d2704: addiu $s0, $v0, -0x588c
    if (a2 <= 0) goto label_0x6d4620;                           // 0x006d2708: blez $a2, 0x6d4620
    if (a3 <= 0) goto label_0x6b2fb0;                           // 0x006d270c: blez $a3, 0x6b2fb0
    if (a2 <= 0) goto label_0x6b4354;                           // 0x006d2710: blez $a2, 0x6b4354
    a0 = 0x75 << 16;                                            // 0x006d2714: lui $a0, 0x75
    if (a2 <= 0) { a0 = 0x00750540;  // a0 + 0x540 goto label_0x6d458c; }  // 0x006d2718: blezl $a2, 0x6d458c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d271c: addiu $a0, $a0, 0x540
    if (t8 > 0) goto label_0x6d3f84;                            // 0x006d2720: bgtz $t8, 0x6d3f84
    func_006d78f8();  // 6d78f8                                 // 0x006d2724: jal 0x6d78f8
    s2 = (unsigned)s2 >> 4;                                     // 0x006d2728: srl $s2, $s2, 4
    if (a3 <= 0) goto label_0x6b3b30;                           // 0x006d272c: blez $a3, 0x6b3b30
    if (a2 <= 0) goto label_0x6b4374;                           // 0x006d2730: blez $a2, 0x6b4374
    if (a2 <= 0) goto label_0x6b468c;                           // 0x006d2734: blez $a2, 0x6b468c
    if (a2 <= 0) goto label_0x6b437c;                           // 0x006d2738: blez $a2, 0x6b437c
    if (a2 != s2) { *(uint32_t*)((s2) + -0x5890) = v0; goto label_0x6b6b48; }  // 0x006d273c: bnel $a2, $s2, 0x6b6b48
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2740: sw $v0, -0x5890($s2)
    if (a2 <= 0) goto label_0x6b8374;                           // 0x006d2744: blez $a2, 0x6b8374
    if (a2 <= 0) goto label_0x6b4554;                           // 0x006d2748: blez $a2, 0x6b4554
    s2 = 0x781c << 16;                                          // 0x006d274c: lui $s2, 0x781c
    v0 = k0 + 0x7818;                                           // 0x006d2750: daddiu $v0, $k0, 0x7818
    COP0_REG0 = s2;  // Write system control register           // 0x006d2754: mtc0 $s2, $0
    if (a2 <= 0) { s2 = t2 ^ 0x479c; goto label_0x6b6b64; }     // 0x006d2758: blezl $a2, 0x6b6b64
    /* (delay slot executed only when the branch above is taken) */  // 0x006d275c: xori $s2, $t2, 0x479c
    /* .word 0x4c9207a0 (not an instruction) */                 // 0x006d2760: .word 0x4c9207a0
    if (a2 <= 0) { s2 = 0x79c << 16; goto label_0x6b45d8; }     // 0x006d2764: blezl $a2, 0x6b45d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2768: lui $s2, 0x79c
    /* .word 0x489207a0 (not an instruction) */                 // 0x006d276c: .word 0x489207a0
    func_006d36a0();  // 6d36a0                                 // 0x006d2770: jal 0x6d36a0
    if (a2 <= 0) goto label_0x6b4580;                           // 0x006d2774: blez $a2, 0x6b4580
    if (a0 <= 0) goto label_0x6b45fc;                           // 0x006d2778: blez $a0, 0x6b45fc
    if (a0 <= 0) goto label_0x6b8604;                           // 0x006d277c: blez $a0, 0x6b8604
    return func_032a5c0c();  // Tail call                       // 0x006d2780: j 0x32a5c0c
    if (a2 <= 0) goto label_0x6b43cc;                           // 0x006d2784: blez $a2, 0x6b43cc
    if (a2 <= 0) goto label_0x6b4594;                           // 0x006d2788: blez $a2, 0x6b4594
    if (a2 <= 0) goto label_0x6b4598;                           // 0x006d278c: blez $a2, 0x6b4598
    if (a2 <= 0) goto label_0x6b4018;                           // 0x006d2790: blez $a2, 0x6b4018
    if (a2 <= 0) goto label_0x6d421c;                           // 0x006d2794: blez $a2, 0x6d421c
    VPU_VI19 = s2;                                              // 0x006d2798: ctc2.i $s2, $vi19
    if (a2 <= 0) goto label_0x6bfe24;                           // 0x006d279c: blez $a2, 0x6bfe24
    if (a2 > 0) goto label_0x6b4624;                            // 0x006d27a0: bgtz $a2, 0x6b4624
    /* lwr $s2, -0x7ae0($a2) */                                 // 0x006d27a4: lwr $s2, -0x7ae0($a2)
    s3 = v0 ^ 0x7795;                                           // 0x006d27a8: xori $s3, $v0, 0x7795
    if (a2 <= 0) goto label_0x6b4434;                           // 0x006d27ac: blez $a2, 0x6b4434
    if (a2 <= 0) goto label_0x6bfe38;                           // 0x006d27b0: blez $a2, 0x6bfe38
    if (a2 > 0) goto label_0x6b4638;                            // 0x006d27b4: bgtz $a2, 0x6b4638
    if (a3 == k1) goto label_0x6b7bc4;                          // 0x006d27b8: beq $a3, $k1, 0x6b7bc4
    v0 = k1 + -0xe78;                                           // 0x006d27bc: daddiu $v0, $k1, -0xe78
    if (a0 <= 0) goto label_0x6b470c;                           // 0x006d27c0: blez $a0, 0x6b470c
    func_006b1498();  // 6b1498                                 // 0x006d27c4: jal 0x6b1498
    return func_030a440c();  // Tail call                       // 0x006d27c8: j 0x30a440c
    goto label_0x6d27fc;                                        // 0x006d27cc: b 0x6d27fc
    /* nop */                                                   // 0x006d27d0: nop 
    v1 = *(int32_t*)((fp) + 0x3a5);                             // 0x006d27d4: lw $v1, 0x3a5($fp)
    t6 = v0 + v1;                                               // 0x006d27d8: add $t6, $v0, $v1
    a2 = *(int64_t*)((s7) + 0x1fa7);                            // 0x006d27dc: ld $a2, 0x1fa7($s7)
    g_0024b2e9 = t4;  // Global at 0x0024b2e9 (gp-0x5e07)       // 0x006d27e0: sb $t4, -0x5e07($gp)
    *(uint64_t*)((t8) + -0x636e) = v0;                          // 0x006d27e4: sd $v0, -0x636e($t8)
    s3 = *(int32_t*)((s1) + -0x3e9b);                           // 0x006d27e8: lw $s3, -0x3e9b($s1)
    return func_0cb6d7c4();  // Tail call                       // 0x006d27ec: j 0xcb6d7c4
    s3 = ((unsigned)0 < (unsigned)0x44b7) ? 1 : 0;              // 0x006d27f0: sltiu $s3, $zero, 0x44b7
    return func_0cb6d204();  // Tail call                       // 0x006d27f4: j 0xcb6d204
    /* nop */                                                   // 0x006d27f8: nop 
label_0x6d27fc:
    v0 = 0x6d << 16;                                            // 0x006d27fc: lui $v0, 0x6d
    v0 = 0x006d27ec;  // v0 + 0x27ec                            // 0x006d2800: addiu $v0, $v0, 0x27ec
    a0 = 0x6d << 16;                                            // 0x006d2804: lui $a0, 0x6d
    a0 = 0x006d27cc;  // a0 + 0x27cc                            // 0x006d2808: addiu $a0, $a0, 0x27cc
    a3 = g_006d27f0;  // Global at 0x006d27f0                   // 0x006d280c: lw $a3, 4($v0)
    a1 = g_006d27f4;  // Global at 0x006d27f4                   // 0x006d2810: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d2814: jal 0x6cfda8
    a2 = g_006d27ec;  // Global at 0x006d27ec                   // 0x006d2818: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x006d281c: move $v0, $s3
    s0 = *(int64_t*)(sp);                                       // 0x006d2820: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d2824: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d2828: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d282c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d2830: ld $ra, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 0x38);  // Load float            // 0x006d2834: lwc1 $f22, 0x38($sp)
    FPU_F21 = *(float*)((sp) + 0x30);  // Load float            // 0x006d2838: lwc1 $f21, 0x30($sp)
    FPU_F20 = *(float*)((sp) + 0x28);  // Load float            // 0x006d283c: lwc1 $f20, 0x28($sp)
    return;                                                     // 0x006d2840: jr $ra
    sp = sp + 0x40;                                             // 0x006d2844: addiu $sp, $sp, 0x40
}