void func_005c2780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005c2780: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005c2784: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005c2788: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c278c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c2790: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c2794: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x005c2798: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c279c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c27a0: sq $s1, 0x10($sp)
    goto label_0x5c2894;                                        // 0x005c27a4: b 0x5c2894
    *(vec128_t*)(sp) = s0;                                      // 0x005c27a8: sq $s0, 0($sp)
label_0x5c27ac:
    a1 = s4 << 5;                                               // 0x005c27ac: sll $a1, $s4, 5
    a0 = a0 + 0x2690;                                           // 0x005c27b0: addiu $a0, $a0, 0x2690
    v1 = s4 << 3;                                               // 0x005c27b4: sll $v1, $s4, 3
    s2 = a0 + a1;                                               // 0x005c27b8: addu $s2, $a0, $a1
    s3 = 0;                                                     // 0x005c27bc: move $s3, $zero
    a1 = v1 - s4;                                               // 0x005c27c0: subu $a1, $v1, $s4
    a0 = a1 << 2;                                               // 0x005c27c4: sll $a0, $a1, 2
    v1 = 0x36 << 16;                                            // 0x005c27c8: lui $v1, 0x36
    a0 = a1 + a0;                                               // 0x005c27cc: addu $a0, $a1, $a0
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c27d0: addiu $v1, $v1, 0x17e0
    a0 = a0 << 2;                                               // 0x005c27d4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c27d8: addu $v1, $v1, $a0
    s1 = v1 + 0x138;                                            // 0x005c27dc: addiu $s1, $v1, 0x138
    s6 = v1 + 0x13c;                                            // 0x005c27e0: addiu $s6, $v1, 0x13c
    v1 = s3 << 2;                                               // 0x005c27e4: sll $v1, $s3, 2
label_0x5c27e8:
    s0 = s2 + v1;                                               // 0x005c27e8: addu $s0, $s2, $v1
    s5 = *(int32_t*)(s0);                                       // 0x005c27ec: lw $s5, 0($s0)
    if (s5 == 0) goto label_0x5c2880;                           // 0x005c27f0: beqz $s5, 0x5c2880
    /* nop */                                                   // 0x005c27f4: nop 
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c27f8: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c27fc: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c2800: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c2804: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c2820;                           // 0x005c2808: beqz $v1, 0x5c2820
    a2 = *(uint16_t*)((s5) + 2);                                // 0x005c280c: lhu $a2, 2($s5)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c2810: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c2814: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c2818: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c281c: andi $a1, $v1, 0xffff
label_0x5c2820:
    a0 = a2 & 0xffff;                                           // 0x005c2820: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c2824: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c287c;                          // 0x005c2828: bne $a0, $v1, 0x5c287c
    /* nop */                                                   // 0x005c282c: nop 
    a0 = *(int8_t*)(s1);                                        // 0x005c2830: lb $a0, 0($s1)
    v1 = 2;                                                     // 0x005c2834: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c2858;                          // 0x005c2838: beq $a0, $v1, 0x5c2858
    v1 = 1;                                                     // 0x005c283c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c2858;                          // 0x005c2840: beq $a0, $v1, 0x5c2858
    /* nop */                                                   // 0x005c2844: nop 
    if (a0 == 0) goto label_0x5c2858;                           // 0x005c2848: beqz $a0, 0x5c2858
    /* nop */                                                   // 0x005c284c: nop 
    goto label_0x5c2868;                                        // 0x005c2850: b 0x5c2868
    s5 = s5 + 0x24;                                             // 0x005c2854: addiu $s5, $s5, 0x24
label_0x5c2858:
    a0 = *(int32_t*)(s6);                                       // 0x005c2858: lw $a0, 0($s6)
    func_005c28d0();  // 5c28d0                                 // 0x005c285c: jal 0x5c28d0
    a1 = s5;                                                    // 0x005c2860: move $a1, $s5
    s5 = s5 + 0x24;                                             // 0x005c2864: addiu $s5, $s5, 0x24
label_0x5c2868:
    v1 = 0 | 0xffff;                                            // 0x005c2868: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s5) + 2);                                // 0x005c286c: lhu $a0, 2($s5)
    if (a0 != v1) goto label_0x5c287c;                          // 0x005c2870: bne $a0, $v1, 0x5c287c
    /* nop */                                                   // 0x005c2874: nop 
    s5 = 0;                                                     // 0x005c2878: move $s5, $zero
label_0x5c287c:
    *(uint32_t*)(s0) = s5;                                      // 0x005c287c: sw $s5, 0($s0)
label_0x5c2880:
    s3 = s3 + 1;                                                // 0x005c2880: addiu $s3, $s3, 1
    v1 = (s3 < 7) ? 1 : 0;                                      // 0x005c2884: slti $v1, $s3, 7
    if (v1 != 0) goto label_0x5c27e8;                           // 0x005c2888: bnez $v1, 0x5c27e8
    v1 = s3 << 2;                                               // 0x005c288c: sll $v1, $s3, 2
    s4 = s4 + 1;                                                // 0x005c2890: addiu $s4, $s4, 1
label_0x5c2894:
    at = 0x36 << 16;                                            // 0x005c2894: lui $at, 0x36
    v1 = g_003617f6;  // Global at 0x003617f6                   // 0x005c2898: lh $v1, 0x17f6($at)
    v1 = (s4 < v1) ? 1 : 0;                                     // 0x005c289c: slt $v1, $s4, $v1
    if (v1 != 0) goto label_0x5c27ac;                           // 0x005c28a0: bnez $v1, 0x5c27ac
    a0 = 0x36 << 16;                                            // 0x005c28a4: lui $a0, 0x36
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005c28a8: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005c28ac: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c28b0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c28b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c28b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c28bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c28c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c28c4: lq $s0, 0($sp)
    return;                                                     // 0x005c28c8: jr $ra
    sp = sp + 0x80;                                             // 0x005c28cc: addiu $sp, $sp, 0x80
}