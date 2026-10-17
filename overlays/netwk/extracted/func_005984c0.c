void func_005984c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005984c0: addiu $sp, $sp, -0x10
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x005984c4: slti $v0, $a3, 2
    if (v0 != 0) goto label_0x5984ec;                           // 0x005984c8: bnez $v0, 0x5984ec
    *(vec128_t*)(sp) = s0;                                      // 0x005984cc: sq $s0, 0($sp)
    v0 = (int64_t)a1 << 0x30;                                   // 0x005984d0: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005984d4: dsra32 $v0, $v0, 0x10
    at = (v0 < 0xe) ? 1 : 0;                                    // 0x005984d8: slti $at, $v0, 0xe
    if (at != 0) goto label_0x5984f0;                           // 0x005984dc: bnez $at, 0x5984f0
    t0 = (int64_t)a1 << 0x30;                                   // 0x005984e0: dsll32 $t0, $a1, 0x10
    goto label_0x5986bc;                                        // 0x005984e4: b 0x5986bc
    v0 = 0;                                                     // 0x005984e8: move $v0, $zero
label_0x5984ec:
    t0 = (int64_t)a1 << 0x30;                                   // 0x005984ec: dsll32 $t0, $a1, 0x10
label_0x5984f0:
    *(uint16_t*)(a2) = a3;                                      // 0x005984f0: sh $a3, 0($a2)
    a1 = 0x5e << 16;                                            // 0x005984f4: lui $a1, 0x5e
    *(uint16_t*)((a2) + 2) = 0;                                 // 0x005984f8: sh $zero, 2($a2)
    v1 = a3 << 2;                                               // 0x005984fc: sll $v1, $a3, 2
    a1 = 0x005e6538;  // a1 + 0x6538                            // 0x00598500: addiu $a1, $a1, 0x6538
    t7 = a2 + 5;                                                // 0x00598504: addiu $t7, $a2, 5
    t1 = a1 + v1;                                               // 0x00598508: addu $t1, $a1, $v1
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0059850c: dsra32 $t0, $t0, 0x10
    *(uint8_t*)((a2) + 4) = 0;                                  // 0x00598510: sb $zero, 4($a2)
    t6 = t7;                                                    // 0x00598514: move $t6, $t7
    t5 = 0;                                                     // 0x00598518: move $t5, $zero
    v0 = 1;                                                     // 0x0059851c: addiu $v0, $zero, 1
    goto label_0x598694;                                        // 0x00598520: b 0x598694
    v1 = 2;                                                     // 0x00598524: addiu $v1, $zero, 2
label_0x598528:
    at = (a3 < 2) ? 1 : 0;                                      // 0x00598528: slti $at, $a3, 2
    t2 = *(uint8_t*)(t2);                                       // 0x0059852c: lbu $t2, 0($t2)
    if (at == 0) goto label_0x598564;                           // 0x00598530: beqz $at, 0x598564
    t3 = t2 + -0x30;                                            // 0x00598534: addiu $t3, $t2, -0x30
    t2 = *(int32_t*)(t1);                                       // 0x00598538: lw $t2, 0($t1)
    t3 = t3 << 1;                                               // 0x0059853c: sll $t3, $t3, 1
    t2 = t2 + t3;                                               // 0x00598540: addu $t2, $t2, $t3
    t2 = *(uint8_t*)(t2);                                       // 0x00598544: lbu $t2, 0($t2)
    *(uint8_t*)(t7) = t2;                                       // 0x00598548: sb $t2, 0($t7)
    t2 = *(int32_t*)(t1);                                       // 0x0059854c: lw $t2, 0($t1)
    t2 = t2 + t3;                                               // 0x00598550: addu $t2, $t2, $t3
    t2 = *(uint8_t*)((t2) + 1);                                 // 0x00598554: lbu $t2, 1($t2)
    *(uint8_t*)((t7) + 1) = t2;                                 // 0x00598558: sb $t2, 1($t7)
    goto label_0x598690;                                        // 0x0059855c: b 0x598690
    t7 = t7 + 2;                                                // 0x00598560: addiu $t7, $t7, 2
label_0x598564:
    t2 = t0 - t5;                                               // 0x00598564: subu $t2, $t0, $t5
    t4 = t2 + -1;                                               // 0x00598568: addiu $t4, $t2, -1
    if (t4 >= 0) goto label_0x598580;                           // 0x0059856c: bgez $t4, 0x598580
    t2 = t4 & 3;                                                // 0x00598570: andi $t2, $t4, 3
    if (t2 == 0) goto label_0x598580;                           // 0x00598574: beqz $t2, 0x598580
    /* nop */                                                   // 0x00598578: nop 
    t2 = t2 + -4;                                               // 0x0059857c: addiu $t2, $t2, -4
label_0x598580:
    if (t3 == 0) goto label_0x5985fc;                           // 0x00598580: beqz $t3, 0x5985fc
    /* nop */                                                   // 0x00598584: nop 
    if (a3 != v1) goto label_0x5985a4;                          // 0x00598588: bne $a3, $v1, 0x5985a4
    /* nop */                                                   // 0x0059858c: nop 
    if (t3 != v0) goto label_0x5985a4;                          // 0x00598590: bne $t3, $v0, 0x5985a4
    t8 = t2 + -1;                                               // 0x00598594: addiu $t8, $t2, -1
    at = ((unsigned)t8 < (unsigned)2) ? 1 : 0;                  // 0x00598598: sltiu $at, $t8, 2
    if (at != 0) goto label_0x5985fc;                           // 0x0059859c: bnez $at, 0x5985fc
    /* nop */                                                   // 0x005985a0: nop 
label_0x5985a4:
    if (t3 <= 0) goto label_0x5985cc;                           // 0x005985a4: blez $t3, 0x5985cc
    t8 = 1;                                                     // 0x005985a8: addiu $t8, $zero, 1
    at = (t3 < 4) ? 1 : 0;                                      // 0x005985ac: slti $at, $t3, 4
    if (at != 0) goto label_0x5985c0;                           // 0x005985b0: bnez $at, 0x5985c0
    t8 = a3 + -1;                                               // 0x005985b4: addiu $t8, $a3, -1
    goto label_0x5985c8;                                        // 0x005985b8: b 0x5985c8
    /* nop */                                                   // 0x005985bc: nop 
label_0x5985c0:
    goto label_0x5985d0;                                        // 0x005985c0: b 0x5985d0
    t8 = t8 << 2;                                               // 0x005985c4: sll $t8, $t8, 2
label_0x5985c8:
    t8 = 1;                                                     // 0x005985c8: addiu $t8, $zero, 1
label_0x5985cc:
    t8 = t8 << 2;                                               // 0x005985cc: sll $t8, $t8, 2
label_0x5985d0:
    t9 = t3 << 1;                                               // 0x005985d0: sll $t9, $t3, 1
    s0 = a1 + t8;                                               // 0x005985d4: addu $s0, $a1, $t8
    t8 = *(int32_t*)(s0);                                       // 0x005985d8: lw $t8, 0($s0)
    t8 = t8 + t9;                                               // 0x005985dc: addu $t8, $t8, $t9
    t8 = *(uint8_t*)(t8);                                       // 0x005985e0: lbu $t8, 0($t8)
    *(uint8_t*)(t7) = t8;                                       // 0x005985e4: sb $t8, 0($t7)
    t8 = *(int32_t*)(s0);                                       // 0x005985e8: lw $t8, 0($s0)
    t8 = t8 + t9;                                               // 0x005985ec: addu $t8, $t8, $t9
    t8 = *(uint8_t*)((t8) + 1);                                 // 0x005985f0: lbu $t8, 1($t8)
    *(uint8_t*)((t7) + 1) = t8;                                 // 0x005985f4: sb $t8, 1($t7)
    t7 = t7 + 2;                                                // 0x005985f8: addiu $t7, $t7, 2
label_0x5985fc:
    if (t4 == 0) goto label_0x598690;                           // 0x005985fc: beqz $t4, 0x598690
    /* nop */                                                   // 0x00598600: nop 
    if (t2 != 0) goto label_0x598614;                           // 0x00598604: bnez $t2, 0x598614
    /* nop */                                                   // 0x00598608: nop 
    if (t6 == t7) goto label_0x598690;                          // 0x0059860c: beq $t6, $t7, 0x598690
    /* nop */                                                   // 0x00598610: nop 
label_0x598614:
    if (t2 == 0) goto label_0x598624;                           // 0x00598614: beqz $t2, 0x598624
    /* nop */                                                   // 0x00598618: nop 
    if (t3 == 0) goto label_0x598690;                           // 0x0059861c: beqz $t3, 0x598690
    /* nop */                                                   // 0x00598620: nop 
label_0x598624:
    if (t2 != 0) goto label_0x598644;                           // 0x00598624: bnez $t2, 0x598644
    t3 = t4 >> 2;                                               // 0x00598628: sra $t3, $t4, 2
    if (t4 >= 0) goto label_0x59863c;                           // 0x0059862c: bgez $t4, 0x59863c
    /* nop */                                                   // 0x00598630: nop 
    t3 = t4 + 3;                                                // 0x00598634: addiu $t3, $t4, 3
    t3 = t3 >> 2;                                               // 0x00598638: sra $t3, $t3, 2
label_0x59863c:
    goto label_0x598658;                                        // 0x0059863c: b 0x598658
    t3 = t3 + 6;                                                // 0x00598640: addiu $t3, $t3, 6
label_0x598644:
    if (t2 != v0) goto label_0x598658;                          // 0x00598644: bne $t2, $v0, 0x598658
    t3 = t2 + 3;                                                // 0x00598648: addiu $t3, $t2, 3
    if (a3 != v1) goto label_0x598658;                          // 0x0059864c: bne $a3, $v1, 0x598658
    t3 = 0;                                                     // 0x00598650: move $t3, $zero
    t3 = 4;                                                     // 0x00598654: addiu $t3, $zero, 4
label_0x598658:
    t4 = t3 << 1;                                               // 0x00598658: sll $t4, $t3, 1
    at = 0x5e << 16;                                            // 0x0059865c: lui $at, 0x5e
    t3 = g_005e6540;  // Global at 0x005e6540                   // 0x00598660: lw $t3, 0x6540($at)
    t3 = t3 + t4;                                               // 0x00598664: addu $t3, $t3, $t4
    at = 0x5e << 16;                                            // 0x00598668: lui $at, 0x5e
    t3 = *(uint8_t*)(t3);                                       // 0x0059866c: lbu $t3, 0($t3)
    *(uint8_t*)(t7) = t3;                                       // 0x00598670: sb $t3, 0($t7)
    t3 = g_005e6540;  // Global at 0x005e6540                   // 0x00598674: lw $t3, 0x6540($at)
    t3 = t3 + t4;                                               // 0x00598678: addu $t3, $t3, $t4
    t3 = *(uint8_t*)((t3) + 1);                                 // 0x0059867c: lbu $t3, 1($t3)
    *(uint8_t*)((t7) + 1) = t3;                                 // 0x00598680: sb $t3, 1($t7)
    if (t2 != 0) goto label_0x598690;                           // 0x00598684: bnez $t2, 0x598690
    t7 = t7 + 2;                                                // 0x00598688: addiu $t7, $t7, 2
    t6 = t7;                                                    // 0x0059868c: move $t6, $t7
label_0x598690:
    t5 = t5 + 1;                                                // 0x00598690: addiu $t5, $t5, 1
label_0x598694:
    t2 = (t5 < t0) ? 1 : 0;                                     // 0x00598694: slt $t2, $t5, $t0
    if (t2 != 0) goto label_0x598528;                           // 0x00598698: bnez $t2, 0x598528
    t2 = a0 + t5;                                               // 0x0059869c: addu $t2, $a0, $t5
    v0 = a2 + 5;                                                // 0x005986a0: addiu $v0, $a2, 5
    if (t7 != v0) goto label_0x5986b4;                          // 0x005986a4: bne $t7, $v0, 0x5986b4
    v0 = 0;                                                     // 0x005986a8: move $v0, $zero
    goto label_0x5986c0;                                        // 0x005986ac: b 0x5986c0
    s0 = *(vec128_t*)(sp);                                      // 0x005986b0: lq $s0, 0($sp)
label_0x5986b4:
    *(uint8_t*)(t7) = 0;                                        // 0x005986b4: sb $zero, 0($t7)
    v0 = t7 + 1;                                                // 0x005986b8: addiu $v0, $t7, 1
label_0x5986bc:
    s0 = *(vec128_t*)(sp);                                      // 0x005986bc: lq $s0, 0($sp)
label_0x5986c0:
    return;                                                     // 0x005986c0: jr $ra
    sp = sp + 0x10;                                             // 0x005986c4: addiu $sp, $sp, 0x10
}