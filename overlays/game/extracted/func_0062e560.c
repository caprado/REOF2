void func_0062e560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062e560: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x0062e564: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062e568: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062e56c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x0062e570: sh $zero, 0xe($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0062e574: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x62e6a0;                          // 0x0062e578: beq $v1, $v0, 0x62e6a0
    s0 = a0;                                                    // 0x0062e57c: move $s0, $a0
    a0 = 2;                                                     // 0x0062e580: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x62e650;                          // 0x0062e584: beq $v1, $a0, 0x62e650
    /* nop */                                                   // 0x0062e588: nop 
    a0 = 1;                                                     // 0x0062e58c: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x62e5a0;                          // 0x0062e590: beq $v1, $a0, 0x62e5a0
    /* nop */                                                   // 0x0062e594: nop 
    goto label_0x62e6c8;                                        // 0x0062e598: b 0x62e6c8
    a0 = s0;                                                    // 0x0062e59c: move $a0, $s0
label_0x62e5a0:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0062e5a0: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x0062e5a4: sltiu $at, $v0, 9
    if (at == 0) goto label_0x62e6c4;                           // 0x0062e5a8: beqz $at, 0x62e6c4
    v1 = 0x75 << 16;                                            // 0x0062e5ac: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0062e5b0: sll $v0, $v0, 2
    v1 = 0x00753220;  // v1 + 0x3220                            // 0x0062e5b4: addiu $v1, $v1, 0x3220
    v0 = v0 + v1;                                               // 0x0062e5b8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0062e5bc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0062e5c0: jr $v0
    /* nop */                                                   // 0x0062e5c4: nop 
    func_00611550();  // 611550                                 // 0x0062e5c8: jal 0x611550
    /* nop */                                                   // 0x0062e5cc: nop 
    goto label_0x62e6c4;                                        // 0x0062e5d0: b 0x62e6c4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062e5d4: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e5d8: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e5dc: nop 
    v1 = v0 & 0xffff;                                           // 0x0062e5e0: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x0062e5e4: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062e5e8: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062e5ec: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x0062e5f0: nop 
    v1 = hi;                                                    // 0x0062e5f4: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x0062e5f8: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062e5fc: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062e600: nop 
    /* nop */                                                   // 0x0062e604: nop 
    v0 = lo;                                                    // 0x0062e608: mflo $v0
    goto label_0x62e6c4;                                        // 0x0062e60c: b 0x62e6c4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062e610: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e614: jal 0x1ae5c0
    /* nop */                                                   // 0x0062e618: nop 
    v1 = v0 & 0xffff;                                           // 0x0062e61c: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x0062e620: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062e624: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062e628: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x0062e62c: nop 
    v1 = hi;                                                    // 0x0062e630: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x0062e634: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062e638: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062e63c: nop 
    /* nop */                                                   // 0x0062e640: nop 
    v0 = lo;                                                    // 0x0062e644: mflo $v0
    goto label_0x62e6c4;                                        // 0x0062e648: b 0x62e6c4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062e64c: sh $v0, 0xe($s0)
label_0x62e650:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062e650: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x0062e654: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x62e668;                          // 0x0062e658: beq $v1, $v0, 0x62e668
    /* nop */                                                   // 0x0062e65c: nop 
    if (v1 != a0) goto label_0x62e6c4;                          // 0x0062e660: bne $v1, $a0, 0x62e6c4
    /* nop */                                                   // 0x0062e664: nop 
label_0x62e668:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062e668: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0062e66c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0062e670: andi $v1, $v0, 0xffff
    v0 = 0x5a;                                                  // 0x0062e674: addiu $v0, $zero, 0x5a
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062e678: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062e67c: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x0062e680: nop 
    v1 = hi;                                                    // 0x0062e684: mfhi $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062e688: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062e68c: nop 
    /* nop */                                                   // 0x0062e690: nop 
    v0 = lo;                                                    // 0x0062e694: mflo $v0
    goto label_0x62e6c4;                                        // 0x0062e698: b 0x62e6c4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062e69c: sh $v0, 0xe($s0)
label_0x62e6a0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0062e6a0: lbu $v1, 9($s0)
    if (v1 == 0) goto label_0x62e6b4;                           // 0x0062e6a4: beqz $v1, 0x62e6b4
    v0 = 3;                                                     // 0x0062e6a8: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x62e6c4;                          // 0x0062e6ac: bne $v1, $v0, 0x62e6c4
    /* nop */                                                   // 0x0062e6b0: nop 
label_0x62e6b4:
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x0062e6b4: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x0062e6b8: jal 0x611330
    a0 = s0;                                                    // 0x0062e6bc: move $a0, $s0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062e6c0: sh $v0, 0xe($s0)
label_0x62e6c4:
    a0 = s0;                                                    // 0x0062e6c4: move $a0, $s0
label_0x62e6c8:
    func_0062e370();  // 62e370                                 // 0x0062e6c8: jal 0x62e370
    /* nop */                                                   // 0x0062e6cc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062e6d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062e6d4: lq $s0, 0($sp)
    return;                                                     // 0x0062e6d8: jr $ra
    sp = sp + 0x20;                                             // 0x0062e6dc: addiu $sp, $sp, 0x20
}