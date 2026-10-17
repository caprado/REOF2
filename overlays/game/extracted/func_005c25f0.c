void func_005c25f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c25f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c25f4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c25f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c25fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c2600: sq $s0, 0($sp)
    s0 = g_0024af18;  // Global at 0x0024af18 (gp-0x61d8)       // 0x005c2604: lw $s0, -0x61d8($gp)
    if (s0 == 0) goto label_0x5c268c;                           // 0x005c2608: beqz $s0, 0x5c268c
    /* nop */                                                   // 0x005c260c: nop 
    a1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2610: lw $a1, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c2614: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c2618: lbu $v1, 0x37ac($at)
    a3 = *(uint16_t*)((a1) + 8);                                // 0x005c261c: lhu $a3, 8($a1)
    if (v1 == 0) goto label_0x5c2638;                           // 0x005c2620: beqz $v1, 0x5c2638
    t0 = *(uint16_t*)((s0) + 2);                                // 0x005c2624: lhu $t0, 2($s0)
    a0 = (unsigned)t0 >> 1;                                     // 0x005c2628: srl $a0, $t0, 1
    v1 = (unsigned)a3 >> 1;                                     // 0x005c262c: srl $v1, $a3, 1
    t0 = a0 & 0xffff;                                           // 0x005c2630: andi $t0, $a0, 0xffff
    a3 = v1 & 0xffff;                                           // 0x005c2634: andi $a3, $v1, 0xffff
label_0x5c2638:
    a0 = *(int8_t*)((a1) + 0x25);                               // 0x005c2638: lb $a0, 0x25($a1)
    v1 = 3;                                                     // 0x005c263c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c2658;                          // 0x005c2640: beq $a0, $v1, 0x5c2658
    a2 = a1 + 0x25;                                             // 0x005c2644: addiu $a2, $a1, 0x25
    a0 = t0 & 0xffff;                                           // 0x005c2648: andi $a0, $t0, 0xffff
    v1 = a3 & 0xffff;                                           // 0x005c264c: andi $v1, $a3, 0xffff
    if (a0 != v1) goto label_0x5c268c;                          // 0x005c2650: bne $a0, $v1, 0x5c268c
    /* nop */                                                   // 0x005c2654: nop 
label_0x5c2658:
    *(uint8_t*)(a2) = 0;                                        // 0x005c2658: sb $zero, 0($a2)
    v1 = 0 | 0xffff;                                            // 0x005c265c: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s0) + 2);                                // 0x005c2660: lhu $a0, 2($s0)
    if (a0 != v1) goto label_0x5c2674;                          // 0x005c2664: bne $a0, $v1, 0x5c2674
    /* nop */                                                   // 0x005c2668: nop 
    goto label_0x5c268c;                                        // 0x005c266c: b 0x5c268c
    s0 = 0;                                                     // 0x005c2670: move $s0, $zero
label_0x5c2674:
    func_0068d9d0();  // 68d9d0                                 // 0x005c2674: jal 0x68d9d0
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x005c2678: lbu $a0, 0xc($s0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005c267c: lh $a0, 4($s0)
    v1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2680: lw $v1, -0x6028($gp)
    s0 = s0 + 0x10;                                             // 0x005c2684: addiu $s0, $s0, 0x10
    *(uint8_t*)((v1) + 0x24) = a0;                              // 0x005c2688: sb $a0, 0x24($v1)
label_0x5c268c:
    g_0024af18 = s0;  // Global at 0x0024af18 (gp-0x61d8)       // 0x005c268c: sw $s0, -0x61d8($gp)
    s1 = 0;                                                     // 0x005c2690: move $s1, $zero
label_0x5c2694:
    a1 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2694: lw $a1, -0x6028($gp)
    v1 = 0x36 << 16;                                            // 0x005c2698: lui $v1, 0x36
    v1 = 0x00362b30;  // v1 + 0x2b30                            // 0x005c269c: addiu $v1, $v1, 0x2b30
    s0 = s1 << 2;                                               // 0x005c26a0: sll $s0, $s1, 2
    a0 = *(int8_t*)((a1) + 0x24);                               // 0x005c26a4: lb $a0, 0x24($a1)
    a0 = a0 << 3;                                               // 0x005c26a8: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005c26ac: addu $v1, $v1, $a0
    v1 = s0 + v1;                                               // 0x005c26b0: addu $v1, $s0, $v1
    s2 = *(int32_t*)(v1);                                       // 0x005c26b4: lw $s2, 0($v1)
    if (s2 == 0) goto label_0x5c2750;                           // 0x005c26b8: beqz $s2, 0x5c2750
    at = 0x31 << 16;                                            // 0x005c26bc: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c26c0: lbu $v1, 0x37ac($at)
    a0 = *(uint16_t*)((s2) + 2);                                // 0x005c26c4: lhu $a0, 2($s2)
    if (v1 == 0) goto label_0x5c26e0;                           // 0x005c26c8: beqz $v1, 0x5c26e0
    a1 = *(uint16_t*)((a1) + 8);                                // 0x005c26cc: lhu $a1, 8($a1)
    a0 = (unsigned)a0 >> 1;                                     // 0x005c26d0: srl $a0, $a0, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c26d4: srl $v1, $a1, 1
    a0 = a0 & 0xffff;                                           // 0x005c26d8: andi $a0, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c26dc: andi $a1, $v1, 0xffff
label_0x5c26e0:
    a0 = a0 & 0xffff;                                           // 0x005c26e0: andi $a0, $a0, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c26e4: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c2730;                          // 0x005c26e8: bne $a0, $v1, 0x5c2730
    /* nop */                                                   // 0x005c26ec: nop 
    func_00596c20();  // 596c20                                 // 0x005c26f0: jal 0x596c20
    a0 = s2;                                                    // 0x005c26f4: move $a0, $s2
    s2 = s2 + 0x38;                                             // 0x005c26f8: addiu $s2, $s2, 0x38
    v1 = 0 | 0xffff;                                            // 0x005c26fc: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s2) + 2);                                // 0x005c2700: lhu $a0, 2($s2)
    if (a0 != v1) goto label_0x5c2730;                          // 0x005c2704: bne $a0, $v1, 0x5c2730
    /* nop */                                                   // 0x005c2708: nop 
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c270c: lw $a0, -0x6028($gp)
    v1 = 1;                                                     // 0x005c2710: addiu $v1, $zero, 1
    v1 = v1 << s1;                                              // 0x005c2714: sllv $v1, $v1, $s1
    s2 = 0;                                                     // 0x005c2718: move $s2, $zero
    a1 = (int64_t)v1 << 0x38;                                   // 0x005c271c: dsll32 $a1, $v1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005c2720: dsra32 $a1, $a1, 0x18
    v1 = *(int8_t*)((a0) + 0x25);                               // 0x005c2724: lb $v1, 0x25($a0)
    v1 = v1 | a1;                                               // 0x005c2728: or $v1, $v1, $a1
    *(uint8_t*)((a0) + 0x25) = v1;                              // 0x005c272c: sb $v1, 0x25($a0)
label_0x5c2730:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c2730: lw $a0, -0x6028($gp)
    v1 = 0x36 << 16;                                            // 0x005c2734: lui $v1, 0x36
    v1 = 0x00362b30;  // v1 + 0x2b30                            // 0x005c2738: addiu $v1, $v1, 0x2b30
    a0 = *(int8_t*)((a0) + 0x24);                               // 0x005c273c: lb $a0, 0x24($a0)
    a0 = a0 << 3;                                               // 0x005c2740: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005c2744: addu $v1, $v1, $a0
    v1 = s0 + v1;                                               // 0x005c2748: addu $v1, $s0, $v1
    *(uint32_t*)(v1) = s2;                                      // 0x005c274c: sw $s2, 0($v1)
label_0x5c2750:
    s1 = s1 + 1;                                                // 0x005c2750: addiu $s1, $s1, 1
    v1 = (s1 < 2) ? 1 : 0;                                      // 0x005c2754: slti $v1, $s1, 2
    if (v1 != 0) goto label_0x5c2694;                           // 0x005c2758: bnez $v1, 0x5c2694
    /* nop */                                                   // 0x005c275c: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c2760: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c2764: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c2768: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c276c: lq $s0, 0($sp)
    return;                                                     // 0x005c2770: jr $ra
    sp = sp + 0x40;                                             // 0x005c2774: addiu $sp, $sp, 0x40
}