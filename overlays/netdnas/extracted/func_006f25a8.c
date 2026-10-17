void func_006f25a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f25a8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f25ac: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f25b0: sd $s4, 0x40($sp)
    s6 = a0;                                                    // 0x006f25b4: move $s6, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f25b8: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f25bc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f25c0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f25c4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f25c8: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f25cc: sd $s0, 0($sp)
    v0 = *(int32_t*)((s6) + 0xb0);                              // 0x006f25d0: lw $v0, 0xb0($s6)
    s0 = *(int32_t*)((v0) + 0x90);                              // 0x006f25d4: lw $s0, 0x90($v0)
    if (s0 != 0) goto label_0x6f2600;                           // 0x006f25d8: bnez $s0, 0x6f2600
    s4 = 0;                                                     // 0x006f25dc: move $s4, $zero
    a0 = 0x14;                                                  // 0x006f25e0: addiu $a0, $zero, 0x14
    a1 = 0x82;                                                  // 0x006f25e4: addiu $a1, $zero, 0x82
    a2 = 0x9d;                                                  // 0x006f25e8: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006f25ec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f25f0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f25f4: move $t0, $zero
    goto label_0x6f2840;                                        // 0x006f25f8: b 0x6f2840
    v0 = 0;                                                     // 0x006f25fc: move $v0, $zero
label_0x6f2600:
    v0 = *(int32_t*)((s6) + 0x54);                              // 0x006f2600: lw $v0, 0x54($s6)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f2604: lw $v1, 0x15c($v0)
    s2 = *(int64_t*)((v1) + 0x10);                              // 0x006f2608: ld $s2, 0x10($v1)
    v0 = s2 & 0x300;                                            // 0x006f260c: andi $v0, $s2, 0x300
    if (v0 == 0) goto label_0x6f2620;                           // 0x006f2610: beqz $v0, 0x6f2620
    s5 = *(int64_t*)((v1) + 0x18);                              // 0x006f2614: ld $s5, 0x18($v1)
label_0x6f2618:
    goto label_0x6f2840;                                        // 0x006f2618: b 0x6f2840
    v0 = 1;                                                     // 0x006f261c: addiu $v0, $zero, 1
label_0x6f2620:
    v0 = 0x10 << 16;                                            // 0x006f2620: lui $v0, 0x10
    v0 = s2 & v0;                                               // 0x006f2624: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f2654;                           // 0x006f2628: beqz $v0, 0x6f2654
    v0 = s5 & 0xff00;                                           // 0x006f262c: andi $v0, $s5, 0xff00
    v1 = 0x400;                                                 // 0x006f2630: addiu $v1, $zero, 0x400
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f2634: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f2638: dsra32 $v0, $v0, 0
    if (v0 == v1) { s4 = *(int32_t*)((s0) + 0x28); goto label_0x6f2644; }  // 0x006f263c: beql $v0, $v1, 0x6f2644
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2640: lw $s4, 0x28($s0)
label_0x6f2644:
    if (s4 == 0) { s4 = *(int32_t*)((s0) + 0x24); goto label_0x6f264c; }  // 0x006f2644: beqzl $s4, 0x6f264c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2648: lw $s4, 0x24($s0)
label_0x6f264c:
    goto label_0x6f265c;                                        // 0x006f264c: b 0x6f265c
    s3 = *(int32_t*)((s0) + 0x30);                              // 0x006f2650: lw $s3, 0x30($s0)
label_0x6f2654:
    s4 = *(int32_t*)((s0) + 0x20);                              // 0x006f2654: lw $s4, 0x20($s0)
    s3 = *(int32_t*)((s0) + 0x2c);                              // 0x006f2658: lw $s3, 0x2c($s0)
label_0x6f265c:
    v0 = *(int32_t*)(s0);                                       // 0x006f265c: lw $v0, 0($s0)
    s0 = s0 + 0x40;                                             // 0x006f2660: addiu $s0, $s0, 0x40
    v0 = v0 << 3;                                               // 0x006f2664: sll $v0, $v0, 3
    s0 = s0 + v0;                                               // 0x006f2668: addu $s0, $s0, $v0
    func_006cbc40();  // 6cbc40                                 // 0x006f266c: jal 0x6cbc40
    a0 = *(int32_t*)(s0);                                       // 0x006f2670: lw $a0, 0($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006f2674: lw $a0, 0($s0)
    func_006cbd60();  // 6cbd60                                 // 0x006f2678: jal 0x6cbd60
    s1 = v0;                                                    // 0x006f267c: move $s1, $v0
    a0 = s1;                                                    // 0x006f2680: move $a0, $s1
    func_006f8be0();  // 6f8be0                                 // 0x006f2684: jal 0x6f8be0
    a1 = v0;                                                    // 0x006f2688: move $a1, $v0
    a0 = v0;                                                    // 0x006f268c: move $a0, $v0
    v0 = s2 & 0x20;                                             // 0x006f2690: andi $v0, $s2, 0x20
    if (v0 == 0) goto label_0x6f26b4;                           // 0x006f2694: beqz $v0, 0x6f26b4
    v1 = a0 & 0x11;                                             // 0x006f2698: andi $v1, $a0, 0x11
    v0 = 0x11;                                                  // 0x006f269c: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x6f26b4;                          // 0x006f26a0: beq $v1, $v0, 0x6f26b4
    a1 = 0x82;                                                  // 0x006f26a4: addiu $a1, $zero, 0x82
    a0 = 0x14;                                                  // 0x006f26a8: addiu $a0, $zero, 0x14
    goto label_0x6f2820;                                        // 0x006f26ac: b 0x6f2820
    a2 = 0xaa;                                                  // 0x006f26b0: addiu $a2, $zero, 0xaa
label_0x6f26b4:
    v0 = s2 & 0x40;                                             // 0x006f26b4: andi $v0, $s2, 0x40
    if (v0 == 0) goto label_0x6f26d8;                           // 0x006f26b8: beqz $v0, 0x6f26d8
    v1 = a0 & 0x12;                                             // 0x006f26bc: andi $v1, $a0, 0x12
    v0 = 0x12;                                                  // 0x006f26c0: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x6f26d8;                          // 0x006f26c4: beq $v1, $v0, 0x6f26d8
    a1 = 0x82;                                                  // 0x006f26c8: addiu $a1, $zero, 0x82
    a0 = 0x14;                                                  // 0x006f26cc: addiu $a0, $zero, 0x14
    goto label_0x6f2820;                                        // 0x006f26d0: b 0x6f2820
    a2 = 0xa5;                                                  // 0x006f26d4: addiu $a2, $zero, 0xa5
label_0x6f26d8:
    a1 = s2 & 1;                                                // 0x006f26d8: andi $a1, $s2, 1
    v0 = (int64_t)a1 << 0x20;                                   // 0x006f26dc: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f26e0: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f270c;                           // 0x006f26e4: beqz $v0, 0x6f270c
    v1 = a0 & 0x21;                                             // 0x006f26e8: andi $v1, $a0, 0x21
    v0 = 0x21;                                                  // 0x006f26ec: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x6f2710;                          // 0x006f26f0: beq $v1, $v0, 0x6f2710
    v0 = s2 & 0x10;                                             // 0x006f26f4: andi $v0, $s2, 0x10
    if (s4 != 0) goto label_0x6f2710;                           // 0x006f26f8: bnez $s4, 0x6f2710
    a2 = 0xa9;                                                  // 0x006f26fc: addiu $a2, $zero, 0xa9
    a0 = 0x14;                                                  // 0x006f2700: addiu $a0, $zero, 0x14
    goto label_0x6f2820;                                        // 0x006f2704: b 0x6f2820
    a1 = 0x82;                                                  // 0x006f2708: addiu $a1, $zero, 0x82
label_0x6f270c:
    v0 = s2 & 0x10;                                             // 0x006f270c: andi $v0, $s2, 0x10
label_0x6f2710:
    if (v0 == 0) goto label_0x6f2738;                           // 0x006f2710: beqz $v0, 0x6f2738
    v1 = a0 & 0x44;                                             // 0x006f2714: andi $v1, $a0, 0x44
    v0 = 0x44;                                                  // 0x006f2718: addiu $v0, $zero, 0x44
    if (v1 == v0) goto label_0x6f273c;                          // 0x006f271c: beq $v1, $v0, 0x6f273c
    v0 = s2 & 2;                                                // 0x006f2720: andi $v0, $s2, 2
    if (s3 != 0) goto label_0x6f273c;                           // 0x006f2724: bnez $s3, 0x6f273c
    a2 = 0xa3;                                                  // 0x006f2728: addiu $a2, $zero, 0xa3
    a0 = 0x14;                                                  // 0x006f272c: addiu $a0, $zero, 0x14
    goto label_0x6f2820;                                        // 0x006f2730: b 0x6f2820
    a1 = 0x82;                                                  // 0x006f2734: addiu $a1, $zero, 0x82
label_0x6f2738:
    v0 = s2 & 2;                                                // 0x006f2738: andi $v0, $s2, 2
label_0x6f273c:
    if (v0 == 0) goto label_0x6f275c;                           // 0x006f273c: beqz $v0, 0x6f275c
    v1 = a0 & 0x104;                                            // 0x006f2740: andi $v1, $a0, 0x104
    v0 = 0x104;                                                 // 0x006f2744: addiu $v0, $zero, 0x104
    if (v1 == v0) goto label_0x6f275c;                          // 0x006f2748: beq $v1, $v0, 0x6f275c
    a2 = 0xa4;                                                  // 0x006f274c: addiu $a2, $zero, 0xa4
    a0 = 0x14;                                                  // 0x006f2750: addiu $a0, $zero, 0x14
    goto label_0x6f2820;                                        // 0x006f2754: b 0x6f2820
    a1 = 0x82;                                                  // 0x006f2758: addiu $a1, $zero, 0x82
label_0x6f275c:
    v0 = s2 & 4;                                                // 0x006f275c: andi $v0, $s2, 4
    if (v0 == 0) goto label_0x6f2780;                           // 0x006f2760: beqz $v0, 0x6f2780
    v1 = a0 & 0x204;                                            // 0x006f2764: andi $v1, $a0, 0x204
    v0 = 0x204;                                                 // 0x006f2768: addiu $v0, $zero, 0x204
    if (v1 == v0) goto label_0x6f2780;                          // 0x006f276c: beq $v1, $v0, 0x6f2780
    a2 = 0xa2;                                                  // 0x006f2770: addiu $a2, $zero, 0xa2
    a0 = 0x14;                                                  // 0x006f2774: addiu $a0, $zero, 0x14
    goto label_0x6f2820;                                        // 0x006f2778: b 0x6f2820
    a1 = 0x82;                                                  // 0x006f277c: addiu $a1, $zero, 0x82
label_0x6f2780:
    v0 = 0x10 << 16;                                            // 0x006f2780: lui $v0, 0x10
    v0 = s2 & v0;                                               // 0x006f2784: and $v0, $s2, $v0
    if (v0 == 0) goto label_0x6f2618;                           // 0x006f2788: beqz $v0, 0x6f2618
    v0 = a0 & 0x1000;                                           // 0x006f278c: andi $v0, $a0, 0x1000
    if (v0 != 0) goto label_0x6f2840;                           // 0x006f2790: bnez $v0, 0x6f2840
    v0 = 1;                                                     // 0x006f2794: addiu $v0, $zero, 1
    v0 = (int64_t)a1 << 0x20;                                   // 0x006f2798: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f279c: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f27dc;                           // 0x006f27a0: beqz $v0, 0x6f27dc
    v0 = s2 & 0x16;                                             // 0x006f27a4: andi $v0, $s2, 0x16
    if (s4 == 0) goto label_0x6f27d0;                           // 0x006f27a8: beqz $s4, 0x6f27d0
    a0 = 0x14;                                                  // 0x006f27ac: addiu $a0, $zero, 0x14
    func_006e5fc0();  // 6e5fc0                                 // 0x006f27b0: jal 0x6e5fc0
    a0 = s4;                                                    // 0x006f27b4: move $a0, $s4
    v1 = s5 & 0xff00;                                           // 0x006f27b8: andi $v1, $s5, 0xff00
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f27bc: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f27c0: dsra32 $v1, $v1, 0
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006f27c4: sltu $v1, $v1, $v0
    if (v1 == 0) goto label_0x6f2618;                           // 0x006f27c8: beqz $v1, 0x6f2618
    a0 = 0x14;                                                  // 0x006f27cc: addiu $a0, $zero, 0x14
label_0x6f27d0:
    a1 = 0x82;                                                  // 0x006f27d0: addiu $a1, $zero, 0x82
    goto label_0x6f2820;                                        // 0x006f27d4: b 0x6f2820
    a2 = 0xa7;                                                  // 0x006f27d8: addiu $a2, $zero, 0xa7
label_0x6f27dc:
    if (v0 == 0) goto label_0x6f2818;                           // 0x006f27dc: beqz $v0, 0x6f2818
    a0 = 0x14;                                                  // 0x006f27e0: addiu $a0, $zero, 0x14
    if (s3 == 0) goto label_0x6f2810;                           // 0x006f27e4: beqz $s3, 0x6f2810
    a1 = 0x82;                                                  // 0x006f27e8: addiu $a1, $zero, 0x82
    func_006d16b0();  // 6d16b0                                 // 0x006f27ec: jal 0x6d16b0
    a0 = s3;                                                    // 0x006f27f0: move $a0, $s3
    v1 = s5 & 0xff00;                                           // 0x006f27f4: andi $v1, $s5, 0xff00
    v1 = (int64_t)v1 << 0x20;                                   // 0x006f27f8: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006f27fc: dsra32 $v1, $v1, 0
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006f2800: sltu $v1, $v1, $v0
    if (v1 == 0) goto label_0x6f2618;                           // 0x006f2804: beqz $v1, 0x6f2618
    a0 = 0x14;                                                  // 0x006f2808: addiu $a0, $zero, 0x14
    a1 = 0x82;                                                  // 0x006f280c: addiu $a1, $zero, 0x82
label_0x6f2810:
    goto label_0x6f2820;                                        // 0x006f2810: b 0x6f2820
    a2 = 0xa6;                                                  // 0x006f2814: addiu $a2, $zero, 0xa6
label_0x6f2818:
    a1 = 0x82;                                                  // 0x006f2818: addiu $a1, $zero, 0x82
    a2 = 0xfa;                                                  // 0x006f281c: addiu $a2, $zero, 0xfa
label_0x6f2820:
    a3 = 0;                                                     // 0x006f2820: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f2824: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f2828: move $t0, $zero
    a0 = s6;                                                    // 0x006f282c: move $a0, $s6
    a1 = 2;                                                     // 0x006f2830: addiu $a1, $zero, 2
    func_006f3ba8();  // 6f3ba8                                 // 0x006f2834: jal 0x6f3ba8
    a2 = 0x28;                                                  // 0x006f2838: addiu $a2, $zero, 0x28
    v0 = 0;                                                     // 0x006f283c: move $v0, $zero
label_0x6f2840:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f2840: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f2844: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f2848: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f284c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f2850: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f2854: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f2858: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f285c: ld $s0, 0($sp)
    return;                                                     // 0x006f2860: jr $ra
    sp = sp + 0x80;                                             // 0x006f2864: addiu $sp, $sp, 0x80
}