void func_005484a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005484a0: lui $at, 0x63
    v0 = g_0062d890;  // Global at 0x0062d890                   // 0x005484a4: lw $v0, -0x2770($at)
    v0 = v0 & a0;                                               // 0x005484a8: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x5484bc;                           // 0x005484ac: beqz $v0, 0x5484bc
    v0 = a0 & 0x20;                                             // 0x005484b0: andi $v0, $a0, 0x20
    goto label_0x54868c;                                        // 0x005484b4: b 0x54868c
    v0 = 1;                                                     // 0x005484b8: addiu $v0, $zero, 1
label_0x5484bc:
    if (v0 == 0) goto label_0x5484dc;                           // 0x005484bc: beqz $v0, 0x5484dc
    at = 0x63 << 16;                                            // 0x005484c0: lui $at, 0x63
    v0 = 0x28;                                                  // 0x005484c4: addiu $v0, $zero, 0x28
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005484c8: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x54868c;                          // 0x005484cc: bne $v1, $v0, 0x54868c
    v0 = 0;                                                     // 0x005484d0: move $v0, $zero
    goto label_0x54868c;                                        // 0x005484d4: b 0x54868c
    v0 = 1;                                                     // 0x005484d8: addiu $v0, $zero, 1
label_0x5484dc:
    v0 = a0 & 0x10;                                             // 0x005484dc: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x548504;                           // 0x005484e0: beqz $v0, 0x548504
    v0 = 4 << 16;                                               // 0x005484e4: lui $v0, 4
    at = 0x63 << 16;                                            // 0x005484e8: lui $at, 0x63
    v0 = 0x29;                                                  // 0x005484ec: addiu $v0, $zero, 0x29
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005484f0: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x005484f4: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x005484f8: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x005484fc: b 0x54868c
    /* nop */                                                   // 0x00548500: nop 
label_0x548504:
    v0 = 0x00040004;  // v0 | 4                                 // 0x00548504: ori $v0, $v0, 4
    v0 = a0 & v0;                                               // 0x00548508: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x54852c;                           // 0x0054850c: beqz $v0, 0x54852c
    at = 0x63 << 16;                                            // 0x00548510: lui $at, 0x63
    v0 = 0x50;                                                  // 0x00548514: addiu $v0, $zero, 0x50
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548518: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x0054851c: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x00548520: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x00548524: b 0x54868c
    /* nop */                                                   // 0x00548528: nop 
label_0x54852c:
    v0 = 8 << 16;                                               // 0x0054852c: lui $v0, 8
    v0 = 0x00080008;  // v0 | 8                                 // 0x00548530: ori $v0, $v0, 8
    v0 = a0 & v0;                                               // 0x00548534: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x54855c;                           // 0x00548538: beqz $v0, 0x54855c
    v0 = 1 << 16;                                               // 0x0054853c: lui $v0, 1
    at = 0x63 << 16;                                            // 0x00548540: lui $at, 0x63
    v0 = 0x4f;                                                  // 0x00548544: addiu $v0, $zero, 0x4f
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548548: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x0054854c: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x00548550: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x00548554: b 0x54868c
    /* nop */                                                   // 0x00548558: nop 
label_0x54855c:
    v0 = 0x00010001;  // v0 | 1                                 // 0x0054855c: ori $v0, $v0, 1
    v0 = a0 & v0;                                               // 0x00548560: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x548584;                           // 0x00548564: beqz $v0, 0x548584
    at = 0x63 << 16;                                            // 0x00548568: lui $at, 0x63
    v0 = 0x52;                                                  // 0x0054856c: addiu $v0, $zero, 0x52
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548570: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x00548574: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x00548578: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x0054857c: b 0x54868c
    /* nop */                                                   // 0x00548580: nop 
label_0x548584:
    v0 = 2 << 16;                                               // 0x00548584: lui $v0, 2
    v0 = 0x00020002;  // v0 | 2                                 // 0x00548588: ori $v0, $v0, 2
    v0 = a0 & v0;                                               // 0x0054858c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x5485b4;                           // 0x00548590: beqz $v0, 0x5485b4
    v0 = a0 & 0x800;                                            // 0x00548594: andi $v0, $a0, 0x800
    at = 0x63 << 16;                                            // 0x00548598: lui $at, 0x63
    v0 = 0x51;                                                  // 0x0054859c: addiu $v0, $zero, 0x51
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005485a0: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x005485a4: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x005485a8: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x005485ac: b 0x54868c
    /* nop */                                                   // 0x005485b0: nop 
label_0x5485b4:
    if (v0 == 0) goto label_0x5485d4;                           // 0x005485b4: beqz $v0, 0x5485d4
    at = 0x63 << 16;                                            // 0x005485b8: lui $at, 0x63
    v0 = 0x4e;                                                  // 0x005485bc: addiu $v0, $zero, 0x4e
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005485c0: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x005485c4: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x005485c8: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x005485cc: b 0x54868c
    /* nop */                                                   // 0x005485d0: nop 
label_0x5485d4:
    v0 = a0 & 0x400;                                            // 0x005485d4: andi $v0, $a0, 0x400
    if (v0 == 0) goto label_0x5485fc;                           // 0x005485d8: beqz $v0, 0x5485fc
    v0 = a0 & 0x80;                                             // 0x005485dc: andi $v0, $a0, 0x80
    at = 0x63 << 16;                                            // 0x005485e0: lui $at, 0x63
    v0 = 0x4b;                                                  // 0x005485e4: addiu $v0, $zero, 0x4b
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005485e8: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x005485ec: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x005485f0: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x005485f4: b 0x54868c
    /* nop */                                                   // 0x005485f8: nop 
label_0x5485fc:
    if (v0 == 0) goto label_0x54861c;                           // 0x005485fc: beqz $v0, 0x54861c
    at = 0x63 << 16;                                            // 0x00548600: lui $at, 0x63
    v0 = 0x4d;                                                  // 0x00548604: addiu $v0, $zero, 0x4d
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548608: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x0054860c: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x00548610: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x00548614: b 0x54868c
    /* nop */                                                   // 0x00548618: nop 
label_0x54861c:
    v0 = a0 & 0x40;                                             // 0x0054861c: andi $v0, $a0, 0x40
    if (v0 == 0) goto label_0x548644;                           // 0x00548620: beqz $v0, 0x548644
    v0 = a0 & 0x8000;                                           // 0x00548624: andi $v0, $a0, 0x8000
    at = 0x63 << 16;                                            // 0x00548628: lui $at, 0x63
    v0 = 0x4a;                                                  // 0x0054862c: addiu $v0, $zero, 0x4a
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548630: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x00548634: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x00548638: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x0054863c: b 0x54868c
    /* nop */                                                   // 0x00548640: nop 
label_0x548644:
    if (v0 == 0) goto label_0x548664;                           // 0x00548644: beqz $v0, 0x548664
    at = 0x63 << 16;                                            // 0x00548648: lui $at, 0x63
    v0 = 0x3a;                                                  // 0x0054864c: addiu $v0, $zero, 0x3a
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548650: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x00548654: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x00548658: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x0054865c: b 0x54868c
    /* nop */                                                   // 0x00548660: nop 
label_0x548664:
    v0 = a0 & 0x100;                                            // 0x00548664: andi $v0, $a0, 0x100
    if (v0 == 0) goto label_0x548688;                           // 0x00548668: beqz $v0, 0x548688
    at = 0x63 << 16;                                            // 0x0054866c: lui $at, 0x63
    v0 = 0x3b;                                                  // 0x00548670: addiu $v0, $zero, 0x3b
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00548674: lbu $v1, -0x2756($at)
    if (v1 != v0) goto label_0x548688;                          // 0x00548678: bne $v1, $v0, 0x548688
    v0 = 1;                                                     // 0x0054867c: addiu $v0, $zero, 1
    goto label_0x54868c;                                        // 0x00548680: b 0x54868c
    /* nop */                                                   // 0x00548684: nop 
label_0x548688:
    v0 = 0;                                                     // 0x00548688: move $v0, $zero
label_0x54868c:
    return;                                                     // 0x0054868c: jr $ra
}