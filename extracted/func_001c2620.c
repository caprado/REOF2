/** @category game/state @status complete @author caprado */
void func_001c2620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x001c2620: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001c2624: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001c2628: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001c262c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c2630: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c2634: sq $s2, 0x20($sp)
    s3 = 0x31 << 16;                                            // 0x001c2638: lui $s3, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c263c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001c2640: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001c2644: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001c2648: move $s1, $a1
    s0 = a2;                                                    // 0x001c264c: move $s0, $a2
    a0 = 0x14;                                                  // 0x001c2650: addiu $a0, $zero, 0x14
    func_001b4fd0();  // 1b4fd0                                 // 0x001c2654: jal 0x1b4fd0
    s3 = 0x003137a0;  // s3 + 0x37a0                            // 0x001c2658: addiu $s3, $s3, 0x37a0
    func_001b5040();  // 1b5040                                 // 0x001c265c: jal 0x1b5040
    a0 = 0;                                                     // 0x001c2660: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x001c2664: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x001c2668: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x001c266c: ori $a0, $v0, 0x8080
    goto label_0x1c2770;                                        // 0x001c2670: b 0x1c2770
    a1 = *(int32_t*)(s2);                                       // 0x001c2674: lw $a1, 0($s2)
label_0x1c2678:
    s4 = sp + 0xa0;                                             // 0x001c2678: addiu $s4, $sp, 0xa0
    *(uint8_t*)((sp) + 0xf0) = 0;                               // 0x001c267c: sb $zero, 0xf0($sp)
    func_0010ac68();  // 10ac68                                 // 0x001c2680: jal 0x10ac68
    a0 = s4;                                                    // 0x001c2684: move $a0, $s4
label_0x1c2688:
    a1 = 0x24 << 16;                                            // 0x001c2688: lui $a1, 0x24
    a0 = s4;                                                    // 0x001c268c: move $a0, $s4
    func_0010b4b0();  // 10b4b0                                 // 0x001c2690: jal 0x10b4b0
    a1 = 0x002436c8;  // a1 + 0x36c8                            // 0x001c2694: addiu $a1, $a1, 0x36c8
    if (v0 == 0) goto label_0x1c272c;                           // 0x001c2698: beqz $v0, 0x1c272c
    s5 = v0;                                                    // 0x001c269c: move $s5, $v0
    a1 = s4;                                                    // 0x001c26a0: move $a1, $s4
    a0 = sp + 0xf0;                                             // 0x001c26a4: addiu $a0, $sp, 0xf0
    func_0010a860();  // 10a860                                 // 0x001c26a8: jal 0x10a860
    *(uint8_t*)(s5) = 0;                                        // 0x001c26ac: sb $zero, 0($s5)
    a1 = 0x24 << 16;                                            // 0x001c26b0: lui $a1, 0x24
    a0 = sp + 0xf0;                                             // 0x001c26b4: addiu $a0, $sp, 0xf0
    func_0010a860();  // 10a860                                 // 0x001c26b8: jal 0x10a860
    a1 = 0x002436d0;  // a1 + 0x36d0                            // 0x001c26bc: addiu $a1, $a1, 0x36d0
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x001c26c0: lbu $v0, 3($s3)
    if (v0 != 0) goto label_0x1c26f4;                           // 0x001c26c4: bnez $v0, 0x1c26f4
    s4 = s5 + 2;                                                // 0x001c26c8: addiu $s4, $s5, 2
    a1 = 0x24 << 16;                                            // 0x001c26cc: lui $a1, 0x24
    a0 = sp + 0x70;                                             // 0x001c26d0: addiu $a0, $sp, 0x70
    a1 = 0x002436d8;  // a1 + 0x36d8                            // 0x001c26d4: addiu $a1, $a1, 0x36d8
    func_0010a4d8();  // 10a4d8                                 // 0x001c26d8: jal 0x10a4d8
    a2 = 0x480;                                                 // 0x001c26dc: addiu $a2, $zero, 0x480
    a0 = sp + 0x70;                                             // 0x001c26e0: addiu $a0, $sp, 0x70
    func_001c2590();  // 1c2590                                 // 0x001c26e4: jal 0x1c2590
    a1 = sp + 0x140;                                            // 0x001c26e8: addiu $a1, $sp, 0x140
    goto label_0x1c270c;                                        // 0x001c26ec: b 0x1c270c
    a0 = sp + 0xf0;                                             // 0x001c26f0: addiu $a0, $sp, 0xf0
label_0x1c26f4:
    a1 = 0x24 << 16;                                            // 0x001c26f4: lui $a1, 0x24
    a0 = sp + 0x140;                                            // 0x001c26f8: addiu $a0, $sp, 0x140
    a1 = 0x002436d8;  // a1 + 0x36d8                            // 0x001c26fc: addiu $a1, $a1, 0x36d8
    func_0010a4d8();  // 10a4d8                                 // 0x001c2700: jal 0x10a4d8
    a2 = 0x480;                                                 // 0x001c2704: addiu $a2, $zero, 0x480
    a0 = sp + 0xf0;                                             // 0x001c2708: addiu $a0, $sp, 0xf0
label_0x1c270c:
    func_0010a860();  // 10a860                                 // 0x001c270c: jal 0x10a860
    a1 = sp + 0x140;                                            // 0x001c2710: addiu $a1, $sp, 0x140
    a1 = 0x24 << 16;                                            // 0x001c2714: lui $a1, 0x24
    a0 = sp + 0xf0;                                             // 0x001c2718: addiu $a0, $sp, 0xf0
    func_0010a860();  // 10a860                                 // 0x001c271c: jal 0x10a860
    a1 = 0x002436e0;  // a1 + 0x36e0                            // 0x001c2720: addiu $a1, $a1, 0x36e0
    goto label_0x1c2688;                                        // 0x001c2724: b 0x1c2688
    /* nop */                                                   // 0x001c2728: nop 
label_0x1c272c:
    a1 = 0x24 << 16;                                            // 0x001c272c: lui $a1, 0x24
    a0 = s4;                                                    // 0x001c2730: move $a0, $s4
    func_0010b4b0();  // 10b4b0                                 // 0x001c2734: jal 0x10b4b0
    a1 = 0x002436e8;  // a1 + 0x36e8                            // 0x001c2738: addiu $a1, $a1, 0x36e8
    if (v0 == 0) goto label_0x1c274c;                           // 0x001c273c: beqz $v0, 0x1c274c
    a1 = s4;                                                    // 0x001c2740: move $a1, $s4
    goto label_0x1c2688;                                        // 0x001c2744: b 0x1c2688
    *(uint8_t*)(v0) = 0;                                        // 0x001c2748: sb $zero, 0($v0)
label_0x1c274c:
    func_0010a860();  // 10a860                                 // 0x001c274c: jal 0x10a860
    a0 = sp + 0xf0;                                             // 0x001c2750: addiu $a0, $sp, 0xf0
    a0 = s1;                                                    // 0x001c2754: move $a0, $s1
    a1 = s0;                                                    // 0x001c2758: move $a1, $s0
    a2 = sp + 0xf0;                                             // 0x001c275c: addiu $a2, $sp, 0xf0
    func_001c1ff0();  // 1c1ff0                                 // 0x001c2760: jal 0x1c1ff0
    a3 = 0;                                                     // 0x001c2764: move $a3, $zero
    s0 = s0 + 0x14;                                             // 0x001c2768: addiu $s0, $s0, 0x14
    a1 = *(int32_t*)(s2);                                       // 0x001c276c: lw $a1, 0($s2)
label_0x1c2770:
    if (a1 != 0) goto label_0x1c2678;                           // 0x001c2770: bnez $a1, 0x1c2678
    s2 = s2 + 4;                                                // 0x001c2774: addiu $s2, $s2, 4
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001c2778: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001c277c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001c2780: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c2784: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c2788: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c278c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c2790: lq $s0, 0($sp)
    return;                                                     // 0x001c2794: jr $ra
    sp = sp + 0x150;                                            // 0x001c2798: addiu $sp, $sp, 0x150
}