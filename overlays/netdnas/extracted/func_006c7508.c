void func_006c7508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006c7508: lw $v0, 4($a1)
    v1 = (a2 < 7) ? 1 : 0;                                      // 0x006c750c: slti $v1, $a2, 7
    t6 = 6;                                                     // 0x006c7510: addiu $t6, $zero, 6
    a3 = 0;                                                     // 0x006c7514: move $a3, $zero
    if (v1 != 0) t6 = a2;                                       // 0x006c7518: movn $t6, $a2, $v1
    v0 = v0 << 6;                                               // 0x006c751c: sll $v0, $v0, 6
    v0 = v0 + t6;                                               // 0x006c7520: addu $v0, $v0, $t6
    a2 = 0x74 << 16;                                            // 0x006c7524: lui $a2, 0x74
    v0 = v0 + -1;                                               // 0x006c7528: addiu $v0, $v0, -1
    a2 = 0x007408b0;  // a2 + 0x8b0                             // 0x006c752c: addiu $a2, $a2, 0x8b0
    lo = v0 / t6; hi = v0 % t6;                                 // 0x006c7530: div $zero, $v0, $t6
    v1 = t6 << 2;                                               // 0x006c7534: sll $v1, $t6, 2
    v1 = v1 + a2;                                               // 0x006c7538: addu $v1, $v1, $a2
    if (t6 == 0) { /* break (trap) */ goto label_0x6c7544; }    // 0x006c753c: beqzl $t6, 0x6c7544
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7540: break 0, 7
label_0x6c7544:
    t9 = *(int32_t*)(v1);                                       // 0x006c7544: lw $t9, 0($v1)
    t5 = 0;                                                     // 0x006c7548: move $t5, $zero
    v1 = 1;                                                     // 0x006c754c: addiu $v1, $zero, 1
    v1 = v1 << t6;                                              // 0x006c7550: sllv $v1, $v1, $t6
    t7 = v1 + -1;                                               // 0x006c7554: addiu $t7, $v1, -1
    v0 = lo;                                                    // 0x006c7558: mflo $v0
    v0 = v0 << 1;                                               // 0x006c755c: sll $v0, $v0, 1
    v0 = v0 + 2;                                                // 0x006c7560: addiu $v0, $v0, 2
    a2 = a0 + v0;                                               // 0x006c7564: addu $a2, $a0, $v0
    *(uint8_t*)(a2) = 0;                                        // 0x006c7568: sb $zero, 0($a2)
    a2 = a2 + -1;                                               // 0x006c756c: addiu $a2, $a2, -1
    *(uint8_t*)(a2) = 0;                                        // 0x006c7570: sb $zero, 0($a2)
    a2 = a2 + -1;                                               // 0x006c7574: addiu $a2, $a2, -1
    t0 = *(int32_t*)(a1);                                       // 0x006c7578: lw $t0, 0($a1)
    t3 = *(int32_t*)((a1) + 4);                                 // 0x006c757c: lw $t3, 4($a1)
    v0 = *(int64_t*)(t0);                                       // 0x006c7580: ld $v0, 0($t0)
    t0 = t0 + 8;                                                // 0x006c7584: addiu $t0, $t0, 8
    t1 = (t3 < 2) ? 1 : 0;                                      // 0x006c7588: slti $t1, $t3, 2
    if (t1 != 0) goto label_0x6c759c;                           // 0x006c758c: bnez $t1, 0x6c759c
    t2 = v0;                                                    // 0x006c7590: move $t2, $v0
    t5 = *(int64_t*)(t0);                                       // 0x006c7594: ld $t5, 0($t0)
    t0 = t0 + 8;                                                // 0x006c7598: addiu $t0, $t0, 8
label_0x6c759c:
    t4 = 0;                                                     // 0x006c759c: move $t4, $zero
    goto label_0x6c763c;                                        // 0x006c75a0: b 0x6c763c
    t8 = 0x40;                                                  // 0x006c75a4: addiu $t8, $zero, 0x40
label_0x6c75a8:
    a2 = a2 + -1;                                               // 0x006c75a8: addiu $a2, $a2, -1
    t4 = t6;                                                    // 0x006c75ac: move $t4, $t6
    *(uint8_t*)(a2) = a1;                                       // 0x006c75b0: sb $a1, 0($a2)
    a3 = a3 + t4;                                               // 0x006c75b4: addu $a3, $a3, $t4
    v0 = ((unsigned)a3 < (unsigned)0x40) ? 1 : 0;               // 0x006c75b8: sltiu $v0, $a3, 0x40
    if (v0 != 0) goto label_0x6c75f0;                           // 0x006c75bc: bnez $v0, 0x6c75f0
    a2 = a2 + -1;                                               // 0x006c75c0: addiu $a2, $a2, -1
    if (t1 != 0) { a2 = a2 + 1; goto label_0x6c769c; }          // 0x006c75c4: bnezl $t1, 0x6c769c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c75c8: addiu $a2, $a2, 1
    t3 = t3 + -1;                                               // 0x006c75cc: addiu $t3, $t3, -1
    t1 = (t3 < 2) ? 1 : 0;                                      // 0x006c75d0: slti $t1, $t3, 2
    if (t1 != 0) goto label_0x6c75e8;                           // 0x006c75d4: bnez $t1, 0x6c75e8
    t2 = t5;                                                    // 0x006c75d8: move $t2, $t5
    t5 = *(int64_t*)(t0);                                       // 0x006c75dc: ld $t5, 0($t0)
    goto label_0x6c75ec;                                        // 0x006c75e0: b 0x6c75ec
    t0 = t0 + 8;                                                // 0x006c75e4: addiu $t0, $t0, 8
label_0x6c75e8:
    t5 = 0;                                                     // 0x006c75e8: move $t5, $zero
label_0x6c75ec:
    a3 = a3 + -0x40;                                            // 0x006c75ec: addiu $a3, $a3, -0x40
label_0x6c75f0:
    if (a3 == 0) goto label_0x6c7628;                           // 0x006c75f0: beqz $a3, 0x6c7628
    v0 = t8 - a3;                                               // 0x006c75f4: subu $v0, $t8, $a3
    goto label_0x6c7634;                                        // 0x006c75f8: b 0x6c7634
    v1 = (unsigned)t2 >> a3;                                    // 0x006c75fc: dsrlv $v1, $t2, $a3
label_0x6c7600:
    t1 = (t3 < 2) ? 1 : 0;                                      // 0x006c7600: slti $t1, $t3, 2
    if (t1 != 0) goto label_0x6c7618;                           // 0x006c7604: bnez $t1, 0x6c7618
    t2 = t5;                                                    // 0x006c7608: move $t2, $t5
    t5 = *(int64_t*)(t0);                                       // 0x006c760c: ld $t5, 0($t0)
    goto label_0x6c761c;                                        // 0x006c7610: b 0x6c761c
    t0 = t0 + 8;                                                // 0x006c7614: addiu $t0, $t0, 8
label_0x6c7618:
    t5 = 0;                                                     // 0x006c7618: move $t5, $zero
label_0x6c761c:
    a3 = a3 + -0x40;                                            // 0x006c761c: addiu $a3, $a3, -0x40
label_0x6c7620:
    if (a3 != 0) goto label_0x6c7630;                           // 0x006c7620: bnez $a3, 0x6c7630
    v0 = t8 - a3;                                               // 0x006c7624: subu $v0, $t8, $a3
label_0x6c7628:
    goto label_0x6c763c;                                        // 0x006c7628: b 0x6c763c
    v0 = t2;                                                    // 0x006c762c: move $v0, $t2
label_0x6c7630:
    v1 = (unsigned)t2 >> a3;                                    // 0x006c7630: dsrlv $v1, $t2, $a3
label_0x6c7634:
    v0 = t5 << v0;                                              // 0x006c7634: dsllv $v0, $t5, $v0
    v0 = v1 | v0;                                               // 0x006c7638: or $v0, $v1, $v0
label_0x6c763c:
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c763c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c7640: dsra32 $v0, $v0, 0
    a1 = v0 & t7;                                               // 0x006c7644: and $a1, $v0, $t7
    v1 = t9 + a1;                                               // 0x006c7648: addu $v1, $t9, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006c764c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6c7690;                           // 0x006c7650: beqz $v1, 0x6c7690
    /* nop */                                                   // 0x006c7654: nop 
    t4 = t4 + v1;                                               // 0x006c7658: addu $t4, $t4, $v1
    v0 = ((unsigned)t4 < (unsigned)0x100) ? 1 : 0;              // 0x006c765c: sltiu $v0, $t4, 0x100
    if (v0 != 0) goto label_0x6c767c;                           // 0x006c7660: bnez $v0, 0x6c767c
    a3 = a3 + v1;                                               // 0x006c7664: addu $a3, $a3, $v1
    *(uint8_t*)(a2) = t4;                                       // 0x006c7668: sb $t4, 0($a2)
    a2 = a2 + -1;                                               // 0x006c766c: addiu $a2, $a2, -1
    t4 = t4 + -0x100;                                           // 0x006c7670: addiu $t4, $t4, -0x100
    *(uint8_t*)(a2) = 0;                                        // 0x006c7674: sb $zero, 0($a2)
    a2 = a2 + -1;                                               // 0x006c7678: addiu $a2, $a2, -1
label_0x6c767c:
    v0 = ((unsigned)a3 < (unsigned)0x40) ? 1 : 0;               // 0x006c767c: sltiu $v0, $a3, 0x40
    if (v0 != 0) goto label_0x6c7620;                           // 0x006c7680: bnez $v0, 0x6c7620
    /* nop */                                                   // 0x006c7684: nop 
    if (t1 == 0) { t3 = t3 + -1; goto label_0x6c7600; }         // 0x006c7688: beqzl $t1, 0x6c7600
    /* (delay slot executed only when the branch above is taken) */  // 0x006c768c: addiu $t3, $t3, -1
label_0x6c7690:
    if (a1 != 0) { *(uint8_t*)(a2) = t4; goto label_0x6c75a8; } // 0x006c7690: bnezl $a1, 0x6c75a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7694: sb $t4, 0($a2)
    a2 = a2 + 1;                                                // 0x006c7698: addiu $a2, $a2, 1
label_0x6c769c:
    v0 = *(uint8_t*)(a2);                                       // 0x006c769c: lbu $v0, 0($a2)
    if (v0 == 0) goto label_0x6c76c8;                           // 0x006c76a0: beqz $v0, 0x6c76c8
    v1 = 2;                                                     // 0x006c76a4: addiu $v1, $zero, 2
label_0x6c76a8:
    *(uint8_t*)(a0) = v0;                                       // 0x006c76a8: sb $v0, 0($a0)
    v1 = v1 + 2;                                                // 0x006c76ac: addiu $v1, $v1, 2
    v0 = *(uint8_t*)((a2) + 1);                                 // 0x006c76b0: lbu $v0, 1($a2)
    a2 = a2 + 2;                                                // 0x006c76b4: addiu $a2, $a2, 2
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006c76b8: sb $v0, 1($a0)
    v0 = *(uint8_t*)(a2);                                       // 0x006c76bc: lbu $v0, 0($a2)
    if (v0 != 0) goto label_0x6c76a8;                           // 0x006c76c0: bnez $v0, 0x6c76a8
    a0 = a0 + 2;                                                // 0x006c76c4: addiu $a0, $a0, 2
label_0x6c76c8:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006c76c8: sb $zero, 1($a0)
    v0 = v1;                                                    // 0x006c76cc: move $v0, $v1
    return;                                                     // 0x006c76d0: jr $ra
    *(uint8_t*)(a0) = 0;                                        // 0x006c76d4: sb $zero, 0($a0)
}