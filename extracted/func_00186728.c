void func_00186728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x2e0;                                           // 0x00186728: addiu $sp, $sp, -0x2e0
    *(uint64_t*)((sp) + 0x2b0) = s1;                            // 0x0018672c: sd $s1, 0x2b0($sp)
    s1 = a0;                                                    // 0x00186730: move $s1, $a0
    *(uint64_t*)((sp) + 0x2c0) = s2;                            // 0x00186734: sd $s2, 0x2c0($sp)
    *(uint64_t*)((sp) + 0x2a0) = s0;                            // 0x00186738: sd $s0, 0x2a0($sp)
    s2 = a2 & 0xffff;                                           // 0x0018673c: andi $s2, $a2, 0xffff
    *(uint64_t*)((sp) + 0x2d0) = ra;                            // 0x00186740: sd $ra, 0x2d0($sp)
    func_00183fa0();  // 183fa0                                 // 0x00186744: jal 0x183fa0
    s0 = a1;                                                    // 0x00186748: move $s0, $a1
    if (v0 != 0) goto label_0x18689c;                           // 0x0018674c: bnez $v0, 0x18689c
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x00186750: ld $ra, 0x2d0($sp)
    a1 = s0;                                                    // 0x00186754: move $a1, $s0
    a0 = s1;                                                    // 0x00186758: move $a0, $s1
    func_00184048();  // 184048                                 // 0x0018675c: jal 0x184048
    a2 = sp;                                                    // 0x00186760: move $a2, $sp
    if (v0 != 0) goto label_0x18689c;                           // 0x00186764: bnez $v0, 0x18689c
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x00186768: ld $ra, 0x2d0($sp)
    s0 = sp + 0x80;                                             // 0x0018676c: addiu $s0, $sp, 0x80
    a0 = s1;                                                    // 0x00186770: move $a0, $s1
    a1 = sp;                                                    // 0x00186774: move $a1, $sp
    a2 = s0;                                                    // 0x00186778: move $a2, $s0
    a3 = sp + 0x290;                                            // 0x0018677c: addiu $a3, $sp, 0x290
    func_00184320();  // 184320                                 // 0x00186780: jal 0x184320
    t0 = sp + 0x294;                                            // 0x00186784: addiu $t0, $sp, 0x294
    v1 = 0x8101 << 16;                                          // 0x00186788: lui $v1, 0x8101
    v1 = 0x81010011;  // v1 | 0x11                              // 0x0018678c: ori $v1, $v1, 0x11
    if (v0 != v1) goto label_0x18689c;                          // 0x00186790: bne $v0, $v1, 0x18689c
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x00186794: ld $ra, 0x2d0($sp)
    v1 = *(uint16_t*)((sp) + 0x80);                             // 0x00186798: lhu $v1, 0x80($sp)
    v0 = v1 & 0x20;                                             // 0x0018679c: andi $v0, $v1, 0x20
    if (v0 != 0) { v0 = v1 & 0xe7f0; goto label_0x1867b4; }     // 0x001867a0: bnezl $v0, 0x1867b4
    /* (delay slot executed only when the branch above is taken) */  // 0x001867a4: andi $v0, $v1, 0xe7f0
    v0 = 0x8101 << 16;                                          // 0x001867a8: lui $v0, 0x8101
    goto label_0x18689c;                                        // 0x001867ac: b 0x18689c
    v0 = 0x81010014;  // v0 | 0x14                              // 0x001867b0: ori $v0, $v0, 0x14
label_0x1867b4:
    a0 = s1;                                                    // 0x001867b4: move $a0, $s1
    v1 = s2 & 0x180f;                                           // 0x001867b8: andi $v1, $s2, 0x180f
    a1 = sp + 0x280;                                            // 0x001867bc: addiu $a1, $sp, 0x280
    v0 = v0 | v1;                                               // 0x001867c0: or $v0, $v0, $v1
    func_00187e78();  // 187e78                                 // 0x001867c4: jal 0x187e78
    *(uint16_t*)((sp) + 0x80) = v0;                             // 0x001867c8: sh $v0, 0x80($sp)
    a0 = *(uint8_t*)((sp) + 0x287);                             // 0x001867cc: lbu $a0, 0x287($sp)
    v1 = 0xa;                                                   // 0x001867d0: addiu $v1, $zero, 0xa
    a3 = *(uint8_t*)((sp) + 0x282);                             // 0x001867d4: lbu $a3, 0x282($sp)
    a1 = s0;                                                    // 0x001867d8: move $a1, $s0
    a2 = *(uint8_t*)((sp) + 0x281);                             // 0x001867dc: lbu $a2, 0x281($sp)
    v0 = (unsigned)a0 >> 4;                                     // 0x001867e0: srl $v0, $a0, 4
    t7 = *(uint8_t*)((sp) + 0x286);                             // 0x001867e4: lbu $t7, 0x286($sp)
    t3 = (unsigned)a3 >> 4;                                     // 0x001867e8: srl $t3, $a3, 4
    t6 = *(uint8_t*)((sp) + 0x285);                             // 0x001867ec: lbu $t6, 0x285($sp)
    t0 = (unsigned)a2 >> 4;                                     // 0x001867f0: srl $t0, $a2, 4
    t4 = *(uint8_t*)((sp) + 0x283);                             // 0x001867f4: lbu $t4, 0x283($sp)
    t5 = (unsigned)t7 >> 4;                                     // 0x001867f8: srl $t5, $t7, 4
    t1 = (unsigned)t6 >> 4;                                     // 0x001867fc: srl $t1, $t6, 4
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x00186800: mult $v0, $v0, $v1
    t2 = (unsigned)t4 >> 4;                                     // 0x00186804: srl $t2, $t4, 4
    t0 = lo = (uint64_t)t0 * v1; hi = high32;                   // 0x00186808: mult $t0, $t0, $v1
    t3 = lo = (uint64_t)t3 * v1; hi = high32;                   // 0x0018680c: mult $t3, $t3, $v1
    a0 = a0 & 0xf;                                              // 0x00186810: andi $a0, $a0, 0xf
    t5 = lo = (uint64_t)t5 * v1; hi = high32;                   // 0x00186814: mult $t5, $t5, $v1
    a3 = a3 & 0xf;                                              // 0x00186818: andi $a3, $a3, 0xf
    t1 = lo1 = (uint64_t)t1 * v1; hi1 = high32;                 // 0x0018681c: mult1 $t1, $t1, $v1
    a2 = a2 & 0xf;                                              // 0x00186820: andi $a2, $a2, 0xf
    t2 = lo1 = (uint64_t)t2 * v1; hi1 = high32;                 // 0x00186824: mult1 $t2, $t2, $v1
    v0 = v0 + a0;                                               // 0x00186828: addu $v0, $v0, $a0
    t3 = t3 + a3;                                               // 0x0018682c: addu $t3, $t3, $a3
    t0 = t0 + a2;                                               // 0x00186830: addu $t0, $t0, $a2
    t7 = t7 & 0xf;                                              // 0x00186834: andi $t7, $t7, 0xf
    t6 = t6 & 0xf;                                              // 0x00186838: andi $t6, $t6, 0xf
    t4 = t4 & 0xf;                                              // 0x0018683c: andi $t4, $t4, 0xf
    t5 = t5 + t7;                                               // 0x00186840: addu $t5, $t5, $t7
    t1 = t1 + t6;                                               // 0x00186844: addu $t1, $t1, $t6
    t2 = t2 + t4;                                               // 0x00186848: addu $t2, $t2, $t4
    v0 = v0 + 0x7d0;                                            // 0x0018684c: addiu $v0, $v0, 0x7d0
    a2 = *(int32_t*)((sp) + 0x290);                             // 0x00186850: lw $a2, 0x290($sp)
    a3 = *(int32_t*)((sp) + 0x294);                             // 0x00186854: lw $a3, 0x294($sp)
    a0 = s1;                                                    // 0x00186858: move $a0, $s1
    *(uint16_t*)((sp) + 0x9e) = v0;                             // 0x0018685c: sh $v0, 0x9e($sp)
    *(uint8_t*)((sp) + 0x9d) = t5;                              // 0x00186860: sb $t5, 0x9d($sp)
    *(uint8_t*)((sp) + 0x9c) = t1;                              // 0x00186864: sb $t1, 0x9c($sp)
    *(uint8_t*)((sp) + 0x9b) = t2;                              // 0x00186868: sb $t2, 0x9b($sp)
    *(uint8_t*)((sp) + 0x9a) = t3;                              // 0x0018686c: sb $t3, 0x9a($sp)
    func_00184770();  // 184770                                 // 0x00186870: jal 0x184770
    *(uint8_t*)((sp) + 0x99) = t0;                              // 0x00186874: sb $t0, 0x99($sp)
    if (v0 != 0) goto label_0x18689c;                           // 0x00186878: bnez $v0, 0x18689c
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x0018687c: ld $ra, 0x2d0($sp)
    func_00186e48();  // 186e48                                 // 0x00186880: jal 0x186e48
    a0 = s1;                                                    // 0x00186884: move $a0, $s1
    v1 = 0x8101 << 16;                                          // 0x00186888: lui $v1, 0x8101
    v1 = 0x8101006f;  // v1 | 0x6f                              // 0x0018688c: ori $v1, $v1, 0x6f
    if (v0 != 0) v1 = 0;                                        // 0x00186890: movn $v1, $zero, $v0
    v0 = v1;                                                    // 0x00186894: move $v0, $v1
    ra = *(int64_t*)((sp) + 0x2d0);                             // 0x00186898: ld $ra, 0x2d0($sp)
label_0x18689c:
    s2 = *(int64_t*)((sp) + 0x2c0);                             // 0x0018689c: ld $s2, 0x2c0($sp)
    s1 = *(int64_t*)((sp) + 0x2b0);                             // 0x001868a0: ld $s1, 0x2b0($sp)
    s0 = *(int64_t*)((sp) + 0x2a0);                             // 0x001868a4: ld $s0, 0x2a0($sp)
    return;                                                     // 0x001868a8: jr $ra
    sp = sp + 0x2e0;                                            // 0x001868ac: addiu $sp, $sp, 0x2e0
}