void func_005436b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005436b0: addiu $sp, $sp, -0x20
    at = 0x33 << 16;                                            // 0x005436b4: lui $at, 0x33
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005436b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005436bc: sq $s0, 0($sp)
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005436c0: lw $a0, -0x41ac($at)
    s0 = 0x63 << 16;                                            // 0x005436c4: lui $s0, 0x63
    func_00557d50();  // 557d50                                 // 0x005436c8: jal 0x557d50
    s0 = 0x0062ddf0;  // s0 + -0x2210                           // 0x005436cc: addiu $s0, $s0, -0x2210
    if (v0 == 0) goto label_0x5436e0;                           // 0x005436d0: beqz $v0, 0x5436e0
    a0 = s0;                                                    // 0x005436d4: move $a0, $s0
    v0 = 0xe10;                                                 // 0x005436d8: addiu $v0, $zero, 0xe10
    g_0062e340 = v0;  // Global at 0x0062e340                   // 0x005436dc: sw $v0, 0x550($s0)
label_0x5436e0:
    func_00545d00();  // 545d00                                 // 0x005436e0: jal 0x545d00
    /* nop */                                                   // 0x005436e4: nop 
    if (v0 != 0) goto label_0x543948;                           // 0x005436e8: bnez $v0, 0x543948
    a0 = s0;                                                    // 0x005436ec: move $a0, $s0
    func_00545ee0();  // 545ee0                                 // 0x005436f0: jal 0x545ee0
    /* nop */                                                   // 0x005436f4: nop 
    func_00545f60();  // 545f60                                 // 0x005436f8: jal 0x545f60
    a0 = s0;                                                    // 0x005436fc: move $a0, $s0
    func_005cbb90();  // 5cbb90                                 // 0x00543700: jal 0x5cbb90
    /* nop */                                                   // 0x00543704: nop 
    v0 = g_0062e224;  // Global at 0x0062e224                   // 0x00543708: lb $v0, 0x434($s0)
    if (v0 == 0) goto label_0x54371c;                           // 0x0054370c: beqz $v0, 0x54371c
    a0 = s0;                                                    // 0x00543710: move $a0, $s0
    v0 = v0 + -1;                                               // 0x00543714: addiu $v0, $v0, -1
    g_0062e224 = v0;  // Global at 0x0062e224                   // 0x00543718: sb $v0, 0x434($s0)
label_0x54371c:
    func_005456a0();  // 5456a0                                 // 0x0054371c: jal 0x5456a0
    g_0062e77c = 0;  // Global at 0x0062e77c                    // 0x00543720: sh $zero, 0x98c($s0)
    if (v0 == 0) goto label_0x54373c;                           // 0x00543724: beqz $v0, 0x54373c
    a0 = s0;                                                    // 0x00543728: move $a0, $s0
    func_00549310();  // 549310                                 // 0x0054372c: jal 0x549310
    /* nop */                                                   // 0x00543730: nop 
    goto label_0x54391c;                                        // 0x00543734: b 0x54391c
    v1 = g_0062e7b8;  // Global at 0x0062e7b8                   // 0x00543738: lb $v1, 0x9c8($s0)
label_0x54373c:
    func_00545350();  // 545350                                 // 0x0054373c: jal 0x545350
    /* nop */                                                   // 0x00543740: nop 
    if (v0 == 0) goto label_0x54375c;                           // 0x00543744: beqz $v0, 0x54375c
    /* nop */                                                   // 0x00543748: nop 
    func_00549310();  // 549310                                 // 0x0054374c: jal 0x549310
    /* nop */                                                   // 0x00543750: nop 
    goto label_0x543918;                                        // 0x00543754: b 0x543918
    /* nop */                                                   // 0x00543758: nop 
label_0x54375c:
    g_0062e77a = 0;  // Global at 0x0062e77a                    // 0x0054375c: sb $zero, 0x98a($s0)
    v0 = g_0062e21c;  // Global at 0x0062e21c                   // 0x00543760: lb $v0, 0x42c($s0)
    if (v0 != 0) goto label_0x543884;                           // 0x00543764: bnez $v0, 0x543884
    /* nop */                                                   // 0x00543768: nop 
    v0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054376c: lb $v0, 0($s0)
    at = ((unsigned)v0 < (unsigned)0x10) ? 1 : 0;               // 0x00543770: sltiu $at, $v0, 0x10
    if (at == 0) goto label_0x54386c;                           // 0x00543774: beqz $at, 0x54386c
    v1 = 0x5f << 16;                                            // 0x00543778: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x0054377c: sll $v0, $v0, 2
    v1 = 0x005ec000;  // v1 + -0x4000                           // 0x00543780: addiu $v1, $v1, -0x4000
    v0 = v0 + v1;                                               // 0x00543784: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00543788: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0054378c: jr $v0
    /* nop */                                                   // 0x00543790: nop 
    func_00549b90();  // 549b90                                 // 0x00543794: jal 0x549b90
    a0 = s0;                                                    // 0x00543798: move $a0, $s0
    goto label_0x54386c;                                        // 0x0054379c: b 0x54386c
    /* nop */                                                   // 0x005437a0: nop 
    func_005439b0();  // 5439b0                                 // 0x005437a4: jal 0x5439b0
    a0 = s0;                                                    // 0x005437a8: move $a0, $s0
    goto label_0x54386c;                                        // 0x005437ac: b 0x54386c
    /* nop */                                                   // 0x005437b0: nop 
    func_005a5990();  // 5a5990                                 // 0x005437b4: jal 0x5a5990
    a0 = s0;                                                    // 0x005437b8: move $a0, $s0
    goto label_0x54386c;                                        // 0x005437bc: b 0x54386c
    /* nop */                                                   // 0x005437c0: nop 
    func_005a6f60();  // 5a6f60                                 // 0x005437c4: jal 0x5a6f60
    a0 = s0;                                                    // 0x005437c8: move $a0, $s0
    goto label_0x54386c;                                        // 0x005437cc: b 0x54386c
    /* nop */                                                   // 0x005437d0: nop 
    func_005ac880();  // 5ac880                                 // 0x005437d4: jal 0x5ac880
    a0 = s0;                                                    // 0x005437d8: move $a0, $s0
    goto label_0x54386c;                                        // 0x005437dc: b 0x54386c
    /* nop */                                                   // 0x005437e0: nop 
    func_005b7e00();  // 5b7e00                                 // 0x005437e4: jal 0x5b7e00
    a0 = s0;                                                    // 0x005437e8: move $a0, $s0
    goto label_0x54386c;                                        // 0x005437ec: b 0x54386c
    /* nop */                                                   // 0x005437f0: nop 
    func_005c6d70();  // 5c6d70                                 // 0x005437f4: jal 0x5c6d70
    a0 = s0;                                                    // 0x005437f8: move $a0, $s0
    goto label_0x54386c;                                        // 0x005437fc: b 0x54386c
    /* nop */                                                   // 0x00543800: nop 
    func_00544d80();  // 544d80                                 // 0x00543804: jal 0x544d80
    a0 = s0;                                                    // 0x00543808: move $a0, $s0
    goto label_0x54386c;                                        // 0x0054380c: b 0x54386c
    /* nop */                                                   // 0x00543810: nop 
    func_005adb20();  // 5adb20                                 // 0x00543814: jal 0x5adb20
    a0 = s0;                                                    // 0x00543818: move $a0, $s0
    goto label_0x54386c;                                        // 0x0054381c: b 0x54386c
    /* nop */                                                   // 0x00543820: nop 
    func_005d18c0();  // 5d18c0                                 // 0x00543824: jal 0x5d18c0
    a0 = s0;                                                    // 0x00543828: move $a0, $s0
    goto label_0x54386c;                                        // 0x0054382c: b 0x54386c
    /* nop */                                                   // 0x00543830: nop 
    func_00546290();  // 546290                                 // 0x00543834: jal 0x546290
    a0 = s0;                                                    // 0x00543838: move $a0, $s0
    goto label_0x54386c;                                        // 0x0054383c: b 0x54386c
    /* nop */                                                   // 0x00543840: nop 
    func_005a4db0();  // 5a4db0                                 // 0x00543844: jal 0x5a4db0
    a0 = s0;                                                    // 0x00543848: move $a0, $s0
    goto label_0x54386c;                                        // 0x0054384c: b 0x54386c
    /* nop */                                                   // 0x00543850: nop 
    func_005c77c0();  // 5c77c0                                 // 0x00543854: jal 0x5c77c0
    a0 = s0;                                                    // 0x00543858: move $a0, $s0
    goto label_0x54386c;                                        // 0x0054385c: b 0x54386c
    /* nop */                                                   // 0x00543860: nop 
    func_005c7a40();  // 5c7a40                                 // 0x00543864: jal 0x5c7a40
    a0 = s0;                                                    // 0x00543868: move $a0, $s0
label_0x54386c:
    func_00549310();  // 549310                                 // 0x0054386c: jal 0x549310
    /* nop */                                                   // 0x00543870: nop 
    func_00548b10();  // 548b10                                 // 0x00543874: jal 0x548b10
    a0 = s0;                                                    // 0x00543878: move $a0, $s0
    goto label_0x543918;                                        // 0x0054387c: b 0x543918
    /* nop */                                                   // 0x00543880: nop 
label_0x543884:
    v1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x00543884: lb $v1, 0($s0)
    v0 = 5;                                                     // 0x00543888: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5438c8;                          // 0x0054388c: beq $v1, $v0, 0x5438c8
    a0 = s0;                                                    // 0x00543890: move $a0, $s0
    v0 = 0xc;                                                   // 0x00543894: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x5438c4;                          // 0x00543898: beq $v1, $v0, 0x5438c4
    v0 = 4;                                                     // 0x0054389c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5438c4;                          // 0x005438a0: beq $v1, $v0, 0x5438c4
    /* nop */                                                   // 0x005438a4: nop 
    v0 = 3;                                                     // 0x005438a8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5438c4;                          // 0x005438ac: beq $v1, $v0, 0x5438c4
    v0 = 2;                                                     // 0x005438b0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5438c4;                          // 0x005438b4: beq $v1, $v0, 0x5438c4
    /* nop */                                                   // 0x005438b8: nop 
    goto label_0x543908;                                        // 0x005438bc: b 0x543908
    a0 = s0;                                                    // 0x005438c0: move $a0, $s0
label_0x5438c4:
    a0 = s0;                                                    // 0x005438c4: move $a0, $s0
label_0x5438c8:
    func_00545bb0();  // 545bb0                                 // 0x005438c8: jal 0x545bb0
    /* nop */                                                   // 0x005438cc: nop 
    if (v0 == 0) goto label_0x5438f0;                           // 0x005438d0: beqz $v0, 0x5438f0
    a0 = s0;                                                    // 0x005438d4: move $a0, $s0
    func_00548b00();  // 548b00                                 // 0x005438d8: jal 0x548b00
    a0 = s0;                                                    // 0x005438dc: move $a0, $s0
    func_00549310();  // 549310                                 // 0x005438e0: jal 0x549310
    /* nop */                                                   // 0x005438e4: nop 
    goto label_0x543918;                                        // 0x005438e8: b 0x543918
    /* nop */                                                   // 0x005438ec: nop 
label_0x5438f0:
    func_005487e0();  // 5487e0                                 // 0x005438f0: jal 0x5487e0
    /* nop */                                                   // 0x005438f4: nop 
    func_00549310();  // 549310                                 // 0x005438f8: jal 0x549310
    /* nop */                                                   // 0x005438fc: nop 
    goto label_0x543918;                                        // 0x00543900: b 0x543918
    /* nop */                                                   // 0x00543904: nop 
label_0x543908:
    func_005487e0();  // 5487e0                                 // 0x00543908: jal 0x5487e0
    /* nop */                                                   // 0x0054390c: nop 
    func_00549310();  // 549310                                 // 0x00543910: jal 0x549310
    /* nop */                                                   // 0x00543914: nop 
label_0x543918:
    v1 = g_0062e7b8;  // Global at 0x0062e7b8                   // 0x00543918: lb $v1, 0x9c8($s0)
label_0x54391c:
    if (v1 == 0) goto label_0x54393c;                           // 0x0054391c: beqz $v1, 0x54393c
    /* nop */                                                   // 0x00543920: nop 
    v1 = v1 + -1;                                               // 0x00543924: addiu $v1, $v1, -1
    g_0062e7b8 = v1;  // Global at 0x0062e7b8                   // 0x00543928: sb $v1, 0x9c8($s0)
    v1 = g_0062e7b8;  // Global at 0x0062e7b8                   // 0x0054392c: lb $v1, 0x9c8($s0)
    if (v1 != 0) goto label_0x54393c;                           // 0x00543930: bnez $v1, 0x54393c
    /* nop */                                                   // 0x00543934: nop 
    g_0062e7b7 = 0;  // Global at 0x0062e7b7                    // 0x00543938: sb $zero, 0x9c7($s0)
label_0x54393c:
    v1 = g_0062e210;  // Global at 0x0062e210                   // 0x0054393c: lw $v1, 0x420($s0)
    v1 = v1 + 1;                                                // 0x00543940: addiu $v1, $v1, 1
    g_0062e210 = v1;  // Global at 0x0062e210                   // 0x00543944: sw $v1, 0x420($s0)
label_0x543948:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543948: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054394c: lq $s0, 0($sp)
    return;                                                     // 0x00543950: jr $ra
    sp = sp + 0x20;                                             // 0x00543954: addiu $sp, $sp, 0x20
}