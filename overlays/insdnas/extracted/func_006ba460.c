void func_006ba460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = a0;                                                    // 0x006ba460: move $t1, $a0
    a0 = *(int16_t*)((t1) + 0x10);                              // 0x006ba464: lh $a0, 0x10($t1)
    if (a0 == 0) goto label_0x6ba5ec;                           // 0x006ba468: beqz $a0, 0x6ba5ec
    v0 = 0;                                                     // 0x006ba46c: move $v0, $zero
    v0 = 0x3c;                                                  // 0x006ba470: addiu $v0, $zero, 0x3c
    t3 = *(uint16_t*)((t1) + 8);                                // 0x006ba474: lhu $t3, 8($t1)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006ba478: div $zero, $a0, $v0
    t0 = *(uint16_t*)((t1) + 6);                                // 0x006ba47c: lhu $t0, 6($t1)
    v1 = 0x3c;                                                  // 0x006ba480: addiu $v1, $zero, 0x3c
    if (v0 == 0) { /* break (trap) */ goto label_0x6ba48c; }    // 0x006ba484: beqzl $v0, 0x6ba48c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba488: break 0, 7
label_0x6ba48c:
    t2 = *(uint16_t*)(t1);                                      // 0x006ba48c: lhu $t2, 0($t1)
    a2 = *(uint16_t*)((t1) + 2);                                // 0x006ba490: lhu $a2, 2($t1)
    a3 = *(uint16_t*)((t1) + 4);                                // 0x006ba494: lhu $a3, 4($t1)
    a0 = hi;                                                    // 0x006ba498: mfhi $a0
    a1 = lo;                                                    // 0x006ba49c: mflo $a1
    t3 = t3 - a0;                                               // 0x006ba4a0: subu $t3, $t3, $a0
    if (t3 >= 0) goto label_0x6ba4b8;                           // 0x006ba4a4: bgez $t3, 0x6ba4b8
    t0 = t0 - a1;                                               // 0x006ba4a8: subu $t0, $t0, $a1
    t3 = t3 + 0x3c;                                             // 0x006ba4ac: addiu $t3, $t3, 0x3c
    goto label_0x6ba4cc;                                        // 0x006ba4b0: b 0x6ba4cc
    t0 = t0 + -1;                                               // 0x006ba4b4: addiu $t0, $t0, -1
label_0x6ba4b8:
    v0 = (t3 < 0x3c) ? 1 : 0;                                   // 0x006ba4b8: slti $v0, $t3, 0x3c
    if (v0 != 0) goto label_0x6ba4cc;                           // 0x006ba4bc: bnez $v0, 0x6ba4cc
    /* nop */                                                   // 0x006ba4c0: nop 
    t3 = t3 + -0x3c;                                            // 0x006ba4c4: addiu $t3, $t3, -0x3c
    t0 = t0 + 1;                                                // 0x006ba4c8: addiu $t0, $t0, 1
label_0x6ba4cc:
    if (t0 >= 0) goto label_0x6ba530;                           // 0x006ba4cc: bgez $t0, 0x6ba530
    v0 = (t0 < 0x18) ? 1 : 0;                                   // 0x006ba4d0: slti $v0, $t0, 0x18
    a3 = a3 + -1;                                               // 0x006ba4d4: addiu $a3, $a3, -1
    if (a3 > 0) goto label_0x6ba5d0;                            // 0x006ba4d8: bgtz $a3, 0x6ba5d0
    t0 = t0 + 0x18;                                             // 0x006ba4dc: addiu $t0, $t0, 0x18
    a2 = a2 + -1;                                               // 0x006ba4e0: addiu $a2, $a2, -1
    if (a2 > 0) goto label_0x6ba4f8;                            // 0x006ba4e4: bgtz $a2, 0x6ba4f8
    v0 = t2 & 3;                                                // 0x006ba4e8: andi $v0, $t2, 3
    a2 = a2 + 0xc;                                              // 0x006ba4ec: addiu $a2, $a2, 0xc
    t2 = t2 + -1;                                               // 0x006ba4f0: addiu $t2, $t2, -1
    v0 = t2 & 3;                                                // 0x006ba4f4: andi $v0, $t2, 3
label_0x6ba4f8:
    if (v0 != 0) goto label_0x6ba518;                           // 0x006ba4f8: bnez $v0, 0x6ba518
    v0 = a2 << 2;                                               // 0x006ba4fc: sll $v0, $a2, 2
    v0 = 2;                                                     // 0x006ba500: addiu $v0, $zero, 2
    if (a2 != v0) { v0 = a2 << 2; goto label_0x6ba518; }        // 0x006ba504: bnel $a2, $v0, 0x6ba518
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba508: sll $v0, $a2, 2
    goto label_0x6ba5d0;                                        // 0x006ba50c: b 0x6ba5d0
    a3 = a3 + 0x1d;                                             // 0x006ba510: addiu $a3, $a3, 0x1d
    /* nop */                                                   // 0x006ba514: nop 
label_0x6ba518:
    v1 = 0x6e << 16;                                            // 0x006ba518: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006ba51c: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x6bfc);                           // 0x006ba520: lw $v1, -0x6bfc($v1)
    goto label_0x6ba5d0;                                        // 0x006ba524: b 0x6ba5d0
    a3 = a3 + v1;                                               // 0x006ba528: addu $a3, $a3, $v1
    /* nop */                                                   // 0x006ba52c: nop 
label_0x6ba530:
    if (v0 != 0) { *(uint16_t*)(t1) = t2; goto label_0x6ba5d4; }  // 0x006ba530: bnezl $v0, 0x6ba5d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba534: sh $t2, 0($t1)
    a0 = t2 & 3;                                                // 0x006ba538: andi $a0, $t2, 3
    t0 = t0 + -0x18;                                            // 0x006ba53c: addiu $t0, $t0, -0x18
    if (a0 != 0) goto label_0x6ba554;                           // 0x006ba540: bnez $a0, 0x6ba554
    a3 = a3 + 1;                                                // 0x006ba544: addiu $a3, $a3, 1
    v0 = 2;                                                     // 0x006ba548: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6ba578;                          // 0x006ba54c: beq $a2, $v0, 0x6ba578
    v0 = (a3 < 0x1e) ? 1 : 0;                                   // 0x006ba550: slti $v0, $a3, 0x1e
label_0x6ba554:
    v1 = a2 << 2;                                               // 0x006ba554: sll $v1, $a2, 2
    v0 = 0x6e << 16;                                            // 0x006ba558: lui $v0, 0x6e
    v0 = v0 + v1;                                               // 0x006ba55c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + -0x6bfc);                           // 0x006ba560: lw $v0, -0x6bfc($v0)
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x006ba564: slt $v0, $v0, $a3
    if (v0 != 0) goto label_0x6ba580;                           // 0x006ba568: bnez $v0, 0x6ba580
    /* nop */                                                   // 0x006ba56c: nop 
    goto label_0x6ba5d4;                                        // 0x006ba570: b 0x6ba5d4
    *(uint16_t*)(t1) = t2;                                      // 0x006ba574: sh $t2, 0($t1)
label_0x6ba578:
    if (v0 != 0) { *(uint16_t*)(t1) = t2; goto label_0x6ba5d4; }  // 0x006ba578: bnezl $v0, 0x6ba5d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba57c: sh $t2, 0($t1)
label_0x6ba580:
    if (a0 != 0) goto label_0x6ba594;                           // 0x006ba580: bnez $a0, 0x6ba594
    v0 = a2 << 2;                                               // 0x006ba584: sll $v0, $a2, 2
    v0 = 2;                                                     // 0x006ba588: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6ba5a8;                          // 0x006ba58c: beq $a2, $v0, 0x6ba5a8
    v0 = a2 << 2;                                               // 0x006ba590: sll $v0, $a2, 2
label_0x6ba594:
    v1 = 0x6e << 16;                                            // 0x006ba594: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006ba598: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x6bfc);                           // 0x006ba59c: lw $v1, -0x6bfc($v1)
    goto label_0x6ba5ac;                                        // 0x006ba5a0: b 0x6ba5ac
    a3 = a3 - v1;                                               // 0x006ba5a4: subu $a3, $a3, $v1
label_0x6ba5a8:
    a3 = a3 + -0x1d;                                            // 0x006ba5a8: addiu $a3, $a3, -0x1d
label_0x6ba5ac:
    a2 = a2 + 1;                                                // 0x006ba5ac: addiu $a2, $a2, 1
    v0 = (a2 < 0xd) ? 1 : 0;                                    // 0x006ba5b0: slti $v0, $a2, 0xd
    if (v0 != 0) { *(uint16_t*)(t1) = t2; goto label_0x6ba5d4; }  // 0x006ba5b4: bnezl $v0, 0x6ba5d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba5b8: sh $t2, 0($t1)
    t2 = t2 + 1;                                                // 0x006ba5bc: addiu $t2, $t2, 1
    a2 = a2 + -0xc;                                             // 0x006ba5c0: addiu $a2, $a2, -0xc
    v1 = (t2 < 0x2710) ? 1 : 0;                                 // 0x006ba5c4: slti $v1, $t2, 0x2710
    if (v1 == 0) goto label_0x6ba5ec;                           // 0x006ba5c8: beqz $v1, 0x6ba5ec
    v0 = 0x804;                                                 // 0x006ba5cc: addiu $v0, $zero, 0x804
label_0x6ba5d0:
    *(uint16_t*)(t1) = t2;                                      // 0x006ba5d0: sh $t2, 0($t1)
label_0x6ba5d4:
    v0 = 0;                                                     // 0x006ba5d4: move $v0, $zero
    *(uint16_t*)((t1) + 2) = a2;                                // 0x006ba5d8: sh $a2, 2($t1)
    *(uint16_t*)((t1) + 4) = a3;                                // 0x006ba5dc: sh $a3, 4($t1)
    *(uint16_t*)((t1) + 6) = t0;                                // 0x006ba5e0: sh $t0, 6($t1)
    *(uint16_t*)((t1) + 8) = t3;                                // 0x006ba5e4: sh $t3, 8($t1)
    *(uint16_t*)((t1) + 0x10) = 0;                              // 0x006ba5e8: sh $zero, 0x10($t1)
label_0x6ba5ec:
    return;                                                     // 0x006ba5ec: jr $ra
}