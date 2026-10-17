void func_006b2660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b2660: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b2664: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b2668: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006b266c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b2670: sd $ra, 0x30($sp)
    a1 = *(int32_t*)(s1);                                       // 0x006b2674: lw $a1, 0($s1)
    if (a1 == 0) goto label_0x6b26b0;                           // 0x006b2678: beqz $a1, 0x6b26b0
    s0 = 0;                                                     // 0x006b267c: move $s0, $zero
    func_006b39f8();  // 6b39f8                                 // 0x006b2680: jal 0x6b39f8
    a0 = 0;                                                     // 0x006b2684: move $a0, $zero
    a0 = v0;                                                    // 0x006b2688: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b268c: beqz $a0, 0x6b27fc
    a1 = 0x71 << 16;                                            // 0x006b2690: lui $a1, 0x71
    s0 = a0;                                                    // 0x006b2694: move $s0, $a0
    func_006b39f8();  // 6b39f8                                 // 0x006b2698: jal 0x6b39f8
    a1 = 0x00709310;  // a1 + -0x6cf0                           // 0x006b269c: addiu $a1, $a1, -0x6cf0
    a0 = v0;                                                    // 0x006b26a0: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b26a4: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b26a8: nop 
    s0 = a0;                                                    // 0x006b26ac: move $s0, $a0
label_0x6b26b0:
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006b26b0: lw $a1, 4($s1)
    if (a1 == 0) { a1 = *(int32_t*)((s1) + 0xc); goto label_0x6b2730; }  // 0x006b26b4: beqzl $a1, 0x6b2730
    /* (delay slot executed only when the branch above is taken) */  // 0x006b26b8: lw $a1, 0xc($s1)
    func_006b39f8();  // 6b39f8                                 // 0x006b26bc: jal 0x6b39f8
    a0 = s0;                                                    // 0x006b26c0: move $a0, $s0
    a0 = v0;                                                    // 0x006b26c4: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b26c8: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b26cc: nop 
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006b26d0: lw $v0, 8($s1)
    if (v0 == 0) goto label_0x6b2710;                           // 0x006b26d4: beqz $v0, 0x6b2710
    s0 = a0;                                                    // 0x006b26d8: move $s0, $a0
    a1 = 0x71 << 16;                                            // 0x006b26dc: lui $a1, 0x71
    func_006b39f8();  // 6b39f8                                 // 0x006b26e0: jal 0x6b39f8
    a1 = 0x00709318;  // a1 + -0x6ce8                           // 0x006b26e4: addiu $a1, $a1, -0x6ce8
    a0 = v0;                                                    // 0x006b26e8: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b26ec: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b26f0: nop 
    s0 = a0;                                                    // 0x006b26f4: move $s0, $a0
    func_006b39f8();  // 6b39f8                                 // 0x006b26f8: jal 0x6b39f8
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006b26fc: lw $a1, 8($s1)
    a0 = v0;                                                    // 0x006b2700: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b2704: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b2708: nop 
    s0 = a0;                                                    // 0x006b270c: move $s0, $a0
label_0x6b2710:
    a1 = 0x71 << 16;                                            // 0x006b2710: lui $a1, 0x71
    func_006b39f8();  // 6b39f8                                 // 0x006b2714: jal 0x6b39f8
    a1 = 0x00709320;  // a1 + -0x6ce0                           // 0x006b2718: addiu $a1, $a1, -0x6ce0
    a0 = v0;                                                    // 0x006b271c: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b2720: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b2724: nop 
    s0 = a0;                                                    // 0x006b2728: move $s0, $a0
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006b272c: lw $a1, 0xc($s1)
label_0x6b2730:
    if (a1 == 0) { a1 = *(int32_t*)((s1) + 0x14); goto label_0x6b27a8; }  // 0x006b2730: beqzl $a1, 0x6b27a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2734: lw $a1, 0x14($s1)
    func_006b39f8();  // 6b39f8                                 // 0x006b2738: jal 0x6b39f8
    a0 = s0;                                                    // 0x006b273c: move $a0, $s0
    a0 = v0;                                                    // 0x006b2740: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b2744: beqz $a0, 0x6b27fc
    a1 = 0x71 << 16;                                            // 0x006b2748: lui $a1, 0x71
    s0 = a0;                                                    // 0x006b274c: move $s0, $a0
    func_006b39f8();  // 6b39f8                                 // 0x006b2750: jal 0x6b39f8
    a1 = 0x00709318;  // a1 + -0x6ce8                           // 0x006b2754: addiu $a1, $a1, -0x6ce8
    a0 = v0;                                                    // 0x006b2758: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b275c: beqz $a0, 0x6b27fc
    a1 = 0;                                                     // 0x006b2760: move $a1, $zero
    s0 = a0;                                                    // 0x006b2764: move $s0, $a0
    a0 = sp;                                                    // 0x006b2768: move $a0, $sp
    func_00107c70();  // 107c70                                 // 0x006b276c: jal 0x107c70
    a2 = 0x10;                                                  // 0x006b2770: addiu $a2, $zero, 0x10
    a1 = 0x71 << 16;                                            // 0x006b2774: lui $a1, 0x71
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006b2778: lw $a2, 0x10($s1)
    a1 = 0x00709328;  // a1 + -0x6cd8                           // 0x006b277c: addiu $a1, $a1, -0x6cd8
    func_0010a4d8();  // 10a4d8                                 // 0x006b2780: jal 0x10a4d8
    a0 = sp;                                                    // 0x006b2784: move $a0, $sp
    a0 = s0;                                                    // 0x006b2788: move $a0, $s0
    func_006b39f8();  // 6b39f8                                 // 0x006b278c: jal 0x6b39f8
    a1 = sp;                                                    // 0x006b2790: move $a1, $sp
    a0 = v0;                                                    // 0x006b2794: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b2798: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b279c: nop 
    s0 = a0;                                                    // 0x006b27a0: move $s0, $a0
    a1 = *(int32_t*)((s1) + 0x14);                              // 0x006b27a4: lw $a1, 0x14($s1)
label_0x6b27a8:
    if (a1 == 0) { a2 = *(int32_t*)((s1) + 0x18); goto label_0x6b27cc; }  // 0x006b27a8: beqzl $a1, 0x6b27cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b27ac: lw $a2, 0x18($s1)
    func_006b39f8();  // 6b39f8                                 // 0x006b27b0: jal 0x6b39f8
    a0 = s0;                                                    // 0x006b27b4: move $a0, $s0
    a0 = v0;                                                    // 0x006b27b8: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b27bc: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b27c0: nop 
    s0 = a0;                                                    // 0x006b27c4: move $s0, $a0
    a2 = *(int32_t*)((s1) + 0x18);                              // 0x006b27c8: lw $a2, 0x18($s1)
label_0x6b27cc:
    if (a2 == 0) goto label_0x6b27f4;                           // 0x006b27cc: beqz $a2, 0x6b27f4
    a1 = 0x71 << 16;                                            // 0x006b27d0: lui $a1, 0x71
    a0 = s0;                                                    // 0x006b27d4: move $a0, $s0
    a1 = 0x00709330;  // a1 + -0x6cd0                           // 0x006b27d8: addiu $a1, $a1, -0x6cd0
    func_006b3ac0();  // 6b3ac0                                 // 0x006b27dc: jal 0x6b3ac0
    a3 = 0;                                                     // 0x006b27e0: move $a3, $zero
    a0 = v0;                                                    // 0x006b27e4: move $a0, $v0
    if (a0 == 0) goto label_0x6b27fc;                           // 0x006b27e8: beqz $a0, 0x6b27fc
    /* nop */                                                   // 0x006b27ec: nop 
    s0 = a0;                                                    // 0x006b27f0: move $s0, $a0
label_0x6b27f4:
    goto label_0x6b2810;                                        // 0x006b27f4: b 0x6b2810
    v0 = s0;                                                    // 0x006b27f8: move $v0, $s0
label_0x6b27fc:
    if (s0 == 0) goto label_0x6b2810;                           // 0x006b27fc: beqz $s0, 0x6b2810
    v0 = 0;                                                     // 0x006b2800: move $v0, $zero
    func_006b97f8();  // 6b97f8                                 // 0x006b2804: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b2808: move $a0, $s0
    v0 = 0;                                                     // 0x006b280c: move $v0, $zero
label_0x6b2810:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2810: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b2814: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b2818: ld $s0, 0x10($sp)
    return;                                                     // 0x006b281c: jr $ra
    sp = sp + 0x40;                                             // 0x006b2820: addiu $sp, $sp, 0x40
}