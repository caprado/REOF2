void func_005a86a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a86a0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005a86a4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a86a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a86ac: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a86b0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005a86b4: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5a88a4;                          // 0x005a86b8: beq $a0, $v1, 0x5a88a4
    v1 = 1;                                                     // 0x005a86bc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a8728;                          // 0x005a86c0: beq $a0, $v1, 0x5a8728
    /* nop */                                                   // 0x005a86c4: nop 
    if (a0 == 0) goto label_0x5a86d8;                           // 0x005a86c8: beqz $a0, 0x5a86d8
    /* nop */                                                   // 0x005a86cc: nop 
    goto label_0x5a88e0;                                        // 0x005a86d0: b 0x5a88e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a86d4: ld $ra, 0x10($sp)
label_0x5a86d8:
    v0 = a0 + 1;                                                // 0x005a86d8: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a86dc: sb $v0, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = v1;                              // 0x005a86e0: sb $v1, 0x11($s0)
    *(uint8_t*)((s0) + 0x428) = 0;                              // 0x005a86e4: sb $zero, 0x428($s0)
    func_005aab30();  // 5aab30                                 // 0x005a86e8: jal 0x5aab30
    a0 = *(int8_t*)((s0) + 0x11);                               // 0x005a86ec: lb $a0, 0x11($s0)
    *(uint8_t*)((s0) + 0x901) = 0;                              // 0x005a86f0: sb $zero, 0x901($s0)
    a1 = *(int16_t*)((s0) + 4);                                 // 0x005a86f4: lh $a1, 4($s0)
    func_005a88f0();  // 5a88f0                                 // 0x005a86f8: jal 0x5a88f0
    a0 = s0;                                                    // 0x005a86fc: move $a0, $s0
    if (v0 == 0) goto label_0x5a8718;                           // 0x005a8700: beqz $v0, 0x5a8718
    a0 = s0;                                                    // 0x005a8704: move $a0, $s0
    v1 = 8;                                                     // 0x005a8708: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a870c: sb $v1, 0xf($s0)
    goto label_0x5a88dc;                                        // 0x005a8710: b 0x5a88dc
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a8714: sb $zero, 0x10($s0)
label_0x5a8718:
    func_005a8b70();  // 5a8b70                                 // 0x005a8718: jal 0x5a8b70
    /* nop */                                                   // 0x005a871c: nop 
    goto label_0x5a88dc;                                        // 0x005a8720: b 0x5a88dc
    /* nop */                                                   // 0x005a8724: nop 
label_0x5a8728:
    func_005a9840();  // 5a9840                                 // 0x005a8728: jal 0x5a9840
    /* nop */                                                   // 0x005a872c: nop 
    if (v0 == 0) goto label_0x5a8748;                           // 0x005a8730: beqz $v0, 0x5a8748
    a0 = s0 + 0x901;                                            // 0x005a8734: addiu $a0, $s0, 0x901
    v1 = 4;                                                     // 0x005a8738: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a873c: sb $v1, 0xf($s0)
    goto label_0x5a88dc;                                        // 0x005a8740: b 0x5a88dc
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a8744: sb $zero, 0x10($s0)
label_0x5a8748:
    a1 = 1;                                                     // 0x005a8748: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x005a874c: jal 0x5477b0
    a2 = 2;                                                     // 0x005a8750: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x5a88dc;                           // 0x005a8754: bnez $v0, 0x5a88dc
    a0 = 0x10;                                                  // 0x005a8758: addiu $a0, $zero, 0x10
    func_00548290();  // 548290                                 // 0x005a875c: jal 0x548290
    /* nop */                                                   // 0x005a8760: nop 
    if (v0 == 0) goto label_0x5a8798;                           // 0x005a8764: beqz $v0, 0x5a8798
    a0 = 0x800;                                                 // 0x005a8768: addiu $a0, $zero, 0x800
    v0 = 1;                                                     // 0x005a876c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a8770: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a8774: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a8778: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a877c: sb $zero, 0x11($s0)
    *(uint8_t*)((s0) + 0x448) = 0;                              // 0x005a8780: sb $zero, 0x448($s0)
    *(uint8_t*)((s0) + 0x449) = 0;                              // 0x005a8784: sb $zero, 0x449($s0)
    func_005a9c50();  // 5a9c50                                 // 0x005a8788: jal 0x5a9c50
    *(uint8_t*)((s0) + 0x974) = v0;                             // 0x005a878c: sb $v0, 0x974($s0)
    goto label_0x5a88dc;                                        // 0x005a8790: b 0x5a88dc
    /* nop */                                                   // 0x005a8794: nop 
label_0x5a8798:
    func_00548290();  // 548290                                 // 0x005a8798: jal 0x548290
    /* nop */                                                   // 0x005a879c: nop 
    if (v0 != 0) goto label_0x5a87b8;                           // 0x005a87a0: bnez $v0, 0x5a87b8
    a0 = 0x400;                                                 // 0x005a87a4: addiu $a0, $zero, 0x400
    func_00548290();  // 548290                                 // 0x005a87a8: jal 0x548290
    /* nop */                                                   // 0x005a87ac: nop 
    if (v0 == 0) goto label_0x5a87d4;                           // 0x005a87b0: beqz $v0, 0x5a87d4
    a0 = 0x200;                                                 // 0x005a87b4: addiu $a0, $zero, 0x200
label_0x5a87b8:
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005a87b8: lb $v0, 0x11($s0)
    v0 = v0 ^ 1;                                                // 0x005a87bc: xori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x11) = v0;                              // 0x005a87c0: sb $v0, 0x11($s0)
    func_005aab30();  // 5aab30                                 // 0x005a87c4: jal 0x5aab30
    a0 = *(int8_t*)((s0) + 0x11);                               // 0x005a87c8: lb $a0, 0x11($s0)
    goto label_0x5a88dc;                                        // 0x005a87cc: b 0x5a88dc
    /* nop */                                                   // 0x005a87d0: nop 
label_0x5a87d4:
    func_00548290();  // 548290                                 // 0x005a87d4: jal 0x548290
    /* nop */                                                   // 0x005a87d8: nop 
    if (v0 == 0) goto label_0x5a8804;                           // 0x005a87dc: beqz $v0, 0x5a8804
    /* nop */                                                   // 0x005a87e0: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a87e4: lb $v0, 0x10($s0)
    a0 = 3;                                                     // 0x005a87e8: addiu $a0, $zero, 3
    v0 = v0 + 1;                                                // 0x005a87ec: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a87f0: sb $v0, 0x10($s0)
    func_005aab30();  // 5aab30                                 // 0x005a87f4: jal 0x5aab30
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a87f8: sb $zero, 0x11($s0)
    goto label_0x5a88dc;                                        // 0x005a87fc: b 0x5a88dc
    /* nop */                                                   // 0x005a8800: nop 
label_0x5a8804:
    v0 = *(int8_t*)((s0) + 0x901);                              // 0x005a8804: lb $v0, 0x901($s0)
    if (v0 != 0) goto label_0x5a8870;                           // 0x005a8808: bnez $v0, 0x5a8870
    a0 = 0x20;                                                  // 0x005a880c: addiu $a0, $zero, 0x20
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x005a8810: lh $v0, 0xa($s0)
    a0 = s0 + 4;                                                // 0x005a8814: addiu $a0, $s0, 4
    a2 = 1;                                                     // 0x005a8818: addiu $a2, $zero, 1
    v0 = v0 + -1;                                               // 0x005a881c: addiu $v0, $v0, -1
    func_005477b0();  // 5477b0                                 // 0x005a8820: jal 0x5477b0
    a1 = v0 & 0xff;                                             // 0x005a8824: andi $a1, $v0, 0xff
    if (v0 != 0) goto label_0x5a8860;                           // 0x005a8828: bnez $v0, 0x5a8860
    a0 = s0;                                                    // 0x005a882c: move $a0, $s0
    func_00548290();  // 548290                                 // 0x005a8830: jal 0x548290
    a0 = 0x200;                                                 // 0x005a8834: addiu $a0, $zero, 0x200
    if (v0 == 0) goto label_0x5a88dc;                           // 0x005a8838: beqz $v0, 0x5a88dc
    /* nop */                                                   // 0x005a883c: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a8840: lb $v0, 0x10($s0)
    a0 = 3;                                                     // 0x005a8844: addiu $a0, $zero, 3
    v0 = v0 + 1;                                                // 0x005a8848: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a884c: sb $v0, 0x10($s0)
    func_005aab30();  // 5aab30                                 // 0x005a8850: jal 0x5aab30
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a8854: sb $zero, 0x11($s0)
    goto label_0x5a88dc;                                        // 0x005a8858: b 0x5a88dc
    /* nop */                                                   // 0x005a885c: nop 
label_0x5a8860:
    func_005a8b70();  // 5a8b70                                 // 0x005a8860: jal 0x5a8b70
    /* nop */                                                   // 0x005a8864: nop 
    goto label_0x5a88dc;                                        // 0x005a8868: b 0x5a88dc
    /* nop */                                                   // 0x005a886c: nop 
label_0x5a8870:
    func_00548290();  // 548290                                 // 0x005a8870: jal 0x548290
    /* nop */                                                   // 0x005a8874: nop 
    if (v0 == 0) goto label_0x5a88dc;                           // 0x005a8878: beqz $v0, 0x5a88dc
    /* nop */                                                   // 0x005a887c: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005a8880: lb $v0, 0xf($s0)
    a0 = 1;                                                     // 0x005a8884: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005a8888: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a888c: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a8890: sb $zero, 0x10($s0)
    func_001b8010();  // 1b8010                                 // 0x005a8894: jal 0x1b8010
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a8898: sb $zero, 0x11($s0)
    goto label_0x5a88dc;                                        // 0x005a889c: b 0x5a88dc
    /* nop */                                                   // 0x005a88a0: nop 
label_0x5a88a4:
    func_005a9840();  // 5a9840                                 // 0x005a88a4: jal 0x5a9840
    /* nop */                                                   // 0x005a88a8: nop 
    if (v0 == 0) goto label_0x5a88c4;                           // 0x005a88ac: beqz $v0, 0x5a88c4
    a0 = 0x210;                                                 // 0x005a88b0: addiu $a0, $zero, 0x210
    v1 = 4;                                                     // 0x005a88b4: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a88b8: sb $v1, 0xf($s0)
    goto label_0x5a88dc;                                        // 0x005a88bc: b 0x5a88dc
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a88c0: sb $zero, 0x10($s0)
label_0x5a88c4:
    func_00548290();  // 548290                                 // 0x005a88c4: jal 0x548290
    /* nop */                                                   // 0x005a88c8: nop 
    if (v0 == 0) goto label_0x5a88dc;                           // 0x005a88cc: beqz $v0, 0x5a88dc
    /* nop */                                                   // 0x005a88d0: nop 
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005a88d4: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005a88d8: sb $zero, 0x11($s0)
label_0x5a88dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a88dc: ld $ra, 0x10($sp)
label_0x5a88e0:
    s0 = *(vec128_t*)(sp);                                      // 0x005a88e0: lq $s0, 0($sp)
    return;                                                     // 0x005a88e4: jr $ra
    sp = sp + 0x20;                                             // 0x005a88e8: addiu $sp, $sp, 0x20
}