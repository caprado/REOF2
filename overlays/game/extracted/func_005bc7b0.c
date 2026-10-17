void func_005bc7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bc7b0: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x005bc7b4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc7b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc7bc: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005bc7c0: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005bc7c4: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005bc7c8: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5bc950;                          // 0x005bc7cc: beq $v1, $v0, 0x5bc950
    s0 = a0;                                                    // 0x005bc7d0: move $s0, $a0
    v0 = 2;                                                     // 0x005bc7d4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5bc918;                          // 0x005bc7d8: beq $v1, $v0, 0x5bc918
    a0 = 1;                                                     // 0x005bc7dc: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5bc7f0;                          // 0x005bc7e0: beq $v1, $a0, 0x5bc7f0
    /* nop */                                                   // 0x005bc7e4: nop 
    goto label_0x5bc96c;                                        // 0x005bc7e8: b 0x5bc96c
    a0 = s0;                                                    // 0x005bc7ec: move $a0, $s0
label_0x5bc7f0:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005bc7f0: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005bc7f4: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5bc968;                           // 0x005bc7f8: beqz $at, 0x5bc968
    v1 = 0x75 << 16;                                            // 0x005bc7fc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005bc800: sll $v0, $v0, 2
    v1 = 0x00751e50;  // v1 + 0x1e50                            // 0x005bc804: addiu $v1, $v1, 0x1e50
    v0 = v0 + v1;                                               // 0x005bc808: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bc80c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005bc810: jr $v0
    /* nop */                                                   // 0x005bc814: nop 
label_0x5bc818:
    func_00611550();  // 611550                                 // 0x005bc818: jal 0x611550
    /* nop */                                                   // 0x005bc81c: nop 
    goto label_0x5bc968;                                        // 0x005bc820: b 0x5bc968
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc824: sh $v0, 0xe($s0)
label_0x5bc828:
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc828: jal 0x1ae5c0
    /* nop */                                                   // 0x005bc82c: nop 
    v1 = v0 & 0xffff;                                           // 0x005bc830: andi $v1, $v0, 0xffff
    v0 = 0x12c;                                                 // 0x005bc834: addiu $v0, $zero, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc838: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bc83c: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005bc840: nop 
    v1 = hi;                                                    // 0x005bc844: mfhi $v1
    v1 = v1 + 0x12c;                                            // 0x005bc848: addiu $v1, $v1, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc84c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bc850: nop 
    /* nop */                                                   // 0x005bc854: nop 
    v0 = lo;                                                    // 0x005bc858: mflo $v0
    goto label_0x5bc968;                                        // 0x005bc85c: b 0x5bc968
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc860: sh $v0, 0xe($s0)
label_0x5bc864:
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc864: jal 0x1ae5c0
    /* nop */                                                   // 0x005bc868: nop 
    v1 = v0 & 0xffff;                                           // 0x005bc86c: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x005bc870: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc874: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bc878: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005bc87c: nop 
    v1 = hi;                                                    // 0x005bc880: mfhi $v1
    v1 = v1 + 0x1e;                                             // 0x005bc884: addiu $v1, $v1, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc888: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bc88c: nop 
    /* nop */                                                   // 0x005bc890: nop 
    v0 = lo;                                                    // 0x005bc894: mflo $v0
    goto label_0x5bc968;                                        // 0x005bc898: b 0x5bc968
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc89c: sh $v0, 0xe($s0)
label_0x5bc8a0:
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc8a0: jal 0x1ae5c0
    /* nop */                                                   // 0x005bc8a4: nop 
    v1 = v0 & 0xffff;                                           // 0x005bc8a8: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x005bc8ac: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc8b0: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bc8b4: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005bc8b8: nop 
    v1 = hi;                                                    // 0x005bc8bc: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x005bc8c0: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc8c4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bc8c8: nop 
    /* nop */                                                   // 0x005bc8cc: nop 
    v0 = lo;                                                    // 0x005bc8d0: mflo $v0
    goto label_0x5bc968;                                        // 0x005bc8d4: b 0x5bc968
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc8d8: sh $v0, 0xe($s0)
label_0x5bc8dc:
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc8dc: jal 0x1ae5c0
    /* nop */                                                   // 0x005bc8e0: nop 
    v1 = v0 & 0xffff;                                           // 0x005bc8e4: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x005bc8e8: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc8ec: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bc8f0: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005bc8f4: nop 
    v1 = hi;                                                    // 0x005bc8f8: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x005bc8fc: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc900: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bc904: nop 
    /* nop */                                                   // 0x005bc908: nop 
    v0 = lo;                                                    // 0x005bc90c: mflo $v0
    goto label_0x5bc968;                                        // 0x005bc910: b 0x5bc968
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc914: sh $v0, 0xe($s0)
label_0x5bc918:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005bc918: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x5bc968;                           // 0x005bc91c: bnez $v0, 0x5bc968
    a0 = 1;                                                     // 0x005bc920: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc924: jal 0x1ae5c0
    /* nop */                                                   // 0x005bc928: nop 
    v1 = v0 & 0xffff;                                           // 0x005bc92c: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x005bc930: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005bc934: div $zero, $v1, $v0
    /* nop */                                                   // 0x005bc938: nop 
    /* nop */                                                   // 0x005bc93c: nop 
    v0 = hi;                                                    // 0x005bc940: mfhi $v0
    v0 = v0 + 0x64;                                             // 0x005bc944: addiu $v0, $v0, 0x64
    goto label_0x5bc968;                                        // 0x005bc948: b 0x5bc968
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc94c: sh $v0, 0xe($s0)
label_0x5bc950:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005bc950: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x5bc968;                           // 0x005bc954: bnez $v0, 0x5bc968
    /* nop */                                                   // 0x005bc958: nop 
    func_00611330();  // 611330                                 // 0x005bc95c: jal 0x611330
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x005bc960: lbu $a1, 0xc47($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc964: sh $v0, 0xe($s0)
label_0x5bc968:
    a0 = s0;                                                    // 0x005bc968: move $a0, $s0
label_0x5bc96c:
    func_005bc720();  // 5bc720                                 // 0x005bc96c: jal 0x5bc720
    /* nop */                                                   // 0x005bc970: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc974: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc978: lq $s0, 0($sp)
    return;                                                     // 0x005bc97c: jr $ra
    sp = sp + 0x20;                                             // 0x005bc980: addiu $sp, $sp, 0x20
}