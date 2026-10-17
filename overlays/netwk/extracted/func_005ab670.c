void func_005ab670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005ab670: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x5ab764;                           // 0x005ab674: bnez $v1, 0x5ab764
    a1 = v1 & 0xff;                                             // 0x005ab678: andi $a1, $v1, 0xff
    at = 0x63 << 16;                                            // 0x005ab67c: lui $at, 0x63
    a2 = 0x5f << 16;                                            // 0x005ab680: lui $a2, 0x5f
    a3 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab684: lb $a3, -0x1910($at)
    a1 = 0x5f << 16;                                            // 0x005ab688: lui $a1, 0x5f
    v1 = 0x5f << 16;                                            // 0x005ab68c: lui $v1, 0x5f
    a2 = 0x005e84a0;  // a2 + -0x7b60                           // 0x005ab690: addiu $a2, $a2, -0x7b60
    a1 = 0x005e84a2;  // a1 + -0x7b5e                           // 0x005ab694: addiu $a1, $a1, -0x7b5e
    v1 = 0x005e84a4;  // v1 + -0x7b5c                           // 0x005ab698: addiu $v1, $v1, -0x7b5c
    a3 = a3 << 3;                                               // 0x005ab69c: sll $a3, $a3, 3
    at = 0x63 << 16;                                            // 0x005ab6a0: lui $at, 0x63
    a2 = a2 + a3;                                               // 0x005ab6a4: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x005ab6a8: lh $a2, 0($a2)
    *(uint16_t*)((a0) + 0x26) = a2;                             // 0x005ab6ac: sh $a2, 0x26($a0)
    a2 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab6b0: lb $a2, -0x1910($at)
    a2 = a2 << 3;                                               // 0x005ab6b4: sll $a2, $a2, 3
    at = 0x63 << 16;                                            // 0x005ab6b8: lui $at, 0x63
    a1 = a1 + a2;                                               // 0x005ab6bc: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005ab6c0: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x28) = a1;                             // 0x005ab6c4: sh $a1, 0x28($a0)
    a1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab6c8: lb $a1, -0x1910($at)
    a1 = a1 << 3;                                               // 0x005ab6cc: sll $a1, $a1, 3
    v1 = v1 + a1;                                               // 0x005ab6d0: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005ab6d4: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005ab6d8: sh $v1, 0x22($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005ab6dc: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5ab8b0;                           // 0x005ab6e0: beqz $v1, 0x5ab8b0
    at = 0x63 << 16;                                            // 0x005ab6e4: lui $at, 0x63
    v1 = 0x5f << 16;                                            // 0x005ab6e8: lui $v1, 0x5f
    a1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005ab6ec: lb $a1, -0x1910($at)
    v1 = 0x005e84a6;  // v1 + -0x7b5a                           // 0x005ab6f0: addiu $v1, $v1, -0x7b5a
    a1 = a1 << 3;                                               // 0x005ab6f4: sll $a1, $a1, 3
    v1 = v1 + a1;                                               // 0x005ab6f8: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005ab6fc: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005ab700: sh $v1, 0x22($a0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005ab704: lb $v1, 4($a0)
    if (v1 != 0) goto label_0x5ab734;                           // 0x005ab708: bnez $v1, 0x5ab734
    a1 = v1 + 1;                                                // 0x005ab70c: addiu $a1, $v1, 1
    v1 = 0xff80 << 16;                                          // 0x005ab710: lui $v1, 0xff80
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x005ab714: sb $a1, 4($a0)
    v1 = 0xff804000;  // v1 | 0x4000                            // 0x005ab718: ori $v1, $v1, 0x4000
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005ab71c: sw $v1, 0x2c($a0)
    v1 = 1;                                                     // 0x005ab720: addiu $v1, $zero, 1
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x005ab724: sh $v1, 0x3a($a0)
    v1 = *(uint16_t*)((a0) + 0x24);                             // 0x005ab728: lhu $v1, 0x24($a0)
    v1 = v1 | 0x400;                                            // 0x005ab72c: ori $v1, $v1, 0x400
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x005ab730: sh $v1, 0x24($a0)
label_0x5ab734:
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005ab734: sh $zero, 0x42($a0)
    v1 = 0x40;                                                  // 0x005ab738: addiu $v1, $zero, 0x40
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x005ab73c: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x005ab740: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005ab744: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x005ab748: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x005ab74c: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005ab750: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005ab754: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x005ab758: andi $v1, $v1, 0x3f
    goto label_0x5ab8b0;                                        // 0x005ab75c: b 0x5ab8b0
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005ab760: sh $v1, 0x40($a0)
label_0x5ab764:
    v1 = 1;                                                     // 0x005ab764: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5ab7d0;                          // 0x005ab768: bne $a1, $v1, 0x5ab7d0
    at = 0x63 << 16;                                            // 0x005ab76c: lui $at, 0x63
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005ab770: sb $v1, 1($a0)
    at = 0x63 << 16;                                            // 0x005ab774: lui $at, 0x63
    v1 = 0x130;                                                 // 0x005ab778: addiu $v1, $zero, 0x130
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005ab77c: sh $v1, 0x26($a0)
    v1 = 0x150;                                                 // 0x005ab780: addiu $v1, $zero, 0x150
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005ab784: sh $v1, 0x28($a0)
    a1 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005ab788: lh $a1, -0x220c($at)
    v1 = 0x63 << 16;                                            // 0x005ab78c: lui $v1, 0x63
    v1 = 0x0062de0a;  // v1 + -0x21f6                           // 0x005ab790: addiu $v1, $v1, -0x21f6
    a1 = a1 << 2;                                               // 0x005ab794: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005ab798: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x005ab79c: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x5ab7b4;                           // 0x005ab7a0: beqz $v1, 0x5ab7b4
    /* nop */                                                   // 0x005ab7a4: nop 
    v1 = 0xd6;                                                  // 0x005ab7a8: addiu $v1, $zero, 0xd6
    goto label_0x5ab8b0;                                        // 0x005ab7ac: b 0x5ab8b0
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005ab7b0: sh $v1, 0x22($a0)
label_0x5ab7b4:
    v1 = 0x63 << 16;                                            // 0x005ab7b4: lui $v1, 0x63
    v1 = 0x0062de0c;  // v1 + -0x21f4                           // 0x005ab7b8: addiu $v1, $v1, -0x21f4
    v1 = v1 + a1;                                               // 0x005ab7bc: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005ab7c0: lbu $v1, 0($v1)
    v1 = v1 + 0xce;                                             // 0x005ab7c4: addiu $v1, $v1, 0xce
    goto label_0x5ab8b0;                                        // 0x005ab7c8: b 0x5ab8b0
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005ab7cc: sh $v1, 0x22($a0)
label_0x5ab7d0:
    a3 = 0x5f << 16;                                            // 0x005ab7d0: lui $a3, 0x5f
    t0 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005ab7d4: lb $t0, -0x190f($at)
    a2 = 0x5f << 16;                                            // 0x005ab7d8: lui $a2, 0x5f
    a1 = 0x5f << 16;                                            // 0x005ab7dc: lui $a1, 0x5f
    a3 = 0x005e84e8;  // a3 + -0x7b18                           // 0x005ab7e0: addiu $a3, $a3, -0x7b18
    a2 = 0x005e84ea;  // a2 + -0x7b16                           // 0x005ab7e4: addiu $a2, $a2, -0x7b16
    a1 = 0x005e84ec;  // a1 + -0x7b14                           // 0x005ab7e8: addiu $a1, $a1, -0x7b14
    t0 = t0 << 3;                                               // 0x005ab7ec: sll $t0, $t0, 3
    at = 0x63 << 16;                                            // 0x005ab7f0: lui $at, 0x63
    a3 = a3 + t0;                                               // 0x005ab7f4: addu $a3, $a3, $t0
    a3 = *(int16_t*)(a3);                                       // 0x005ab7f8: lh $a3, 0($a3)
    *(uint16_t*)((a0) + 0x26) = a3;                             // 0x005ab7fc: sh $a3, 0x26($a0)
    a3 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005ab800: lb $a3, -0x190f($at)
    a3 = a3 << 3;                                               // 0x005ab804: sll $a3, $a3, 3
    at = 0x63 << 16;                                            // 0x005ab808: lui $at, 0x63
    a2 = a2 + a3;                                               // 0x005ab80c: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x005ab810: lh $a2, 0($a2)
    *(uint16_t*)((a0) + 0x28) = a2;                             // 0x005ab814: sh $a2, 0x28($a0)
    a2 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005ab818: lb $a2, -0x190f($at)
    a2 = a2 << 3;                                               // 0x005ab81c: sll $a2, $a2, 3
    a1 = a1 + a2;                                               // 0x005ab820: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005ab824: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005ab828: sh $a1, 0x22($a0)
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005ab82c: lb $a1, 3($a0)
    if (a1 == 0) goto label_0x5ab8b0;                           // 0x005ab830: beqz $a1, 0x5ab8b0
    /* nop */                                                   // 0x005ab834: nop 
    at = 0x63 << 16;                                            // 0x005ab838: lui $at, 0x63
    a1 = 0x5f << 16;                                            // 0x005ab83c: lui $a1, 0x5f
    a2 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005ab840: lb $a2, -0x190f($at)
    a1 = 0x005e84ee;  // a1 + -0x7b12                           // 0x005ab844: addiu $a1, $a1, -0x7b12
    a2 = a2 << 3;                                               // 0x005ab848: sll $a2, $a2, 3
    a1 = a1 + a2;                                               // 0x005ab84c: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005ab850: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x22) = a1;                             // 0x005ab854: sh $a1, 0x22($a0)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005ab858: lb $a1, 4($a0)
    if (a1 != 0) goto label_0x5ab884;                           // 0x005ab85c: bnez $a1, 0x5ab884
    a2 = a1 + 1;                                                // 0x005ab860: addiu $a2, $a1, 1
    a1 = 0xff80 << 16;                                          // 0x005ab864: lui $a1, 0xff80
    *(uint8_t*)((a0) + 4) = a2;                                 // 0x005ab868: sb $a2, 4($a0)
    a1 = 0xff804000;  // a1 | 0x4000                            // 0x005ab86c: ori $a1, $a1, 0x4000
    *(uint32_t*)((a0) + 0x2c) = a1;                             // 0x005ab870: sw $a1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x005ab874: sh $v1, 0x3a($a0)
    v1 = *(uint16_t*)((a0) + 0x24);                             // 0x005ab878: lhu $v1, 0x24($a0)
    v1 = v1 | 0x400;                                            // 0x005ab87c: ori $v1, $v1, 0x400
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x005ab880: sh $v1, 0x24($a0)
label_0x5ab884:
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005ab884: sh $zero, 0x42($a0)
    v1 = 0x40;                                                  // 0x005ab888: addiu $v1, $zero, 0x40
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x005ab88c: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x005ab890: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005ab894: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x005ab898: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x005ab89c: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005ab8a0: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005ab8a4: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x005ab8a8: andi $v1, $v1, 0x3f
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005ab8ac: sh $v1, 0x40($a0)
label_0x5ab8b0:
    return;                                                     // 0x005ab8b0: jr $ra
}