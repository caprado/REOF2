void func_00582430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00582430: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x00582434: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582438: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058243c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x00582440: sh $zero, 0xe($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00582444: lbu $v0, 8($a0)
    if (v0 == a1) goto label_0x58256c;                          // 0x00582448: beq $v0, $a1, 0x58256c
    s0 = a0;                                                    // 0x0058244c: move $s0, $a0
    a0 = 1;                                                     // 0x00582450: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x582464;                          // 0x00582454: beq $v0, $a0, 0x582464
    /* nop */                                                   // 0x00582458: nop 
    goto label_0x5825b4;                                        // 0x0058245c: b 0x5825b4
    a0 = s0;                                                    // 0x00582460: move $a0, $s0
label_0x582464:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00582464: lbu $v1, 9($s0)
    v0 = 5;                                                     // 0x00582468: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x582530;                          // 0x0058246c: beq $v1, $v0, 0x582530
    v0 = 2;                                                     // 0x00582470: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x582530;                          // 0x00582474: beq $v1, $v0, 0x582530
    /* nop */                                                   // 0x00582478: nop 
    if (v1 == a1) goto label_0x5824f4;                          // 0x0058247c: beq $v1, $a1, 0x5824f4
    /* nop */                                                   // 0x00582480: nop 
    if (v1 == a0) goto label_0x5824b8;                          // 0x00582484: beq $v1, $a0, 0x5824b8
    /* nop */                                                   // 0x00582488: nop 
    if (v1 == 0) goto label_0x58249c;                           // 0x0058248c: beqz $v1, 0x58249c
    /* nop */                                                   // 0x00582490: nop 
    goto label_0x5825b0;                                        // 0x00582494: b 0x5825b0
    /* nop */                                                   // 0x00582498: nop 
label_0x58249c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0058249c: jal 0x1ae5c0
    /* nop */                                                   // 0x005824a0: nop 
    v0 = v0 & 0xffff;                                           // 0x005824a4: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005824a8: andi $v0, $v0, 1
    v0 = v0 + 1;                                                // 0x005824ac: addiu $v0, $v0, 1
    goto label_0x5825b0;                                        // 0x005824b0: b 0x5825b0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005824b4: sh $v0, 0xe($s0)
label_0x5824b8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005824b8: jal 0x1ae5c0
    /* nop */                                                   // 0x005824bc: nop 
    v1 = v0 & 0xffff;                                           // 0x005824c0: andi $v1, $v0, 0xffff
    v0 = 0x12c;                                                 // 0x005824c4: addiu $v0, $zero, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005824c8: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005824cc: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005824d0: nop 
    v1 = hi;                                                    // 0x005824d4: mfhi $v1
    v1 = v1 + 0x12c;                                            // 0x005824d8: addiu $v1, $v1, 0x12c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005824dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x005824e0: nop 
    /* nop */                                                   // 0x005824e4: nop 
    v0 = lo;                                                    // 0x005824e8: mflo $v0
    goto label_0x5825b0;                                        // 0x005824ec: b 0x5825b0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005824f0: sh $v0, 0xe($s0)
label_0x5824f4:
    func_001ae5c0();  // 1ae5c0                                 // 0x005824f4: jal 0x1ae5c0
    /* nop */                                                   // 0x005824f8: nop 
    v1 = v0 & 0xffff;                                           // 0x005824fc: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x00582500: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00582504: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00582508: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x0058250c: nop 
    v1 = hi;                                                    // 0x00582510: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x00582514: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00582518: div $zero, $v1, $v0
    /* nop */                                                   // 0x0058251c: nop 
    /* nop */                                                   // 0x00582520: nop 
    v0 = lo;                                                    // 0x00582524: mflo $v0
    goto label_0x5825b0;                                        // 0x00582528: b 0x5825b0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058252c: sh $v0, 0xe($s0)
label_0x582530:
    func_001ae5c0();  // 1ae5c0                                 // 0x00582530: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00582534: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00582538: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x0058253c: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00582540: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00582544: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x00582548: nop 
    v1 = hi;                                                    // 0x0058254c: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x00582550: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00582554: div $zero, $v1, $v0
    /* nop */                                                   // 0x00582558: nop 
    /* nop */                                                   // 0x0058255c: nop 
    v0 = lo;                                                    // 0x00582560: mflo $v0
    goto label_0x5825b0;                                        // 0x00582564: b 0x5825b0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00582568: sh $v0, 0xe($s0)
label_0x58256c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0058256c: lbu $v1, 9($s0)
    if (v1 == 0) goto label_0x58258c;                           // 0x00582570: beqz $v1, 0x58258c
    v0 = 3;                                                     // 0x00582574: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x58258c;                          // 0x00582578: beq $v1, $v0, 0x58258c
    /* nop */                                                   // 0x0058257c: nop 
    v0 = 6;                                                     // 0x00582580: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5825b0;                          // 0x00582584: bne $v1, $v0, 0x5825b0
    /* nop */                                                   // 0x00582588: nop 
label_0x58258c:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0058258c: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x5825ac;                           // 0x00582590: blez $v0, 0x5825ac
    v0 = -1;                                                    // 0x00582594: addiu $v0, $zero, -1
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x00582598: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x0058259c: jal 0x611330
    a0 = s0;                                                    // 0x005825a0: move $a0, $s0
    goto label_0x5825b0;                                        // 0x005825a4: b 0x5825b0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005825a8: sh $v0, 0xe($s0)
label_0x5825ac:
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005825ac: sh $v0, 0xe($s0)
label_0x5825b0:
    a0 = s0;                                                    // 0x005825b0: move $a0, $s0
label_0x5825b4:
    func_00582360();  // 582360                                 // 0x005825b4: jal 0x582360
    /* nop */                                                   // 0x005825b8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005825bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005825c0: lq $s0, 0($sp)
    return;                                                     // 0x005825c4: jr $ra
    sp = sp + 0x20;                                             // 0x005825c8: addiu $sp, $sp, 0x20
}