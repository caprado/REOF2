void func_0059e4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0059e4e0: andi $v1, $a0, 0xff
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x0059e4e4: sltiu $at, $v1, 9
    if (at == 0) goto label_0x59e694;                           // 0x0059e4e8: beqz $at, 0x59e694
    v0 = 0;                                                     // 0x0059e4ec: move $v0, $zero
    a0 = 0x5f << 16;                                            // 0x0059e4f0: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x0059e4f4: sll $v1, $v1, 2
    a0 = 0x005f6cf0;  // a0 + 0x6cf0                            // 0x0059e4f8: addiu $a0, $a0, 0x6cf0
    v1 = v1 + a0;                                               // 0x0059e4fc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0059e500: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0059e504: jr $v1
    /* nop */                                                   // 0x0059e508: nop 
label_0x59e50c:
    a0 = a1 & 0xff;                                             // 0x0059e50c: andi $a0, $a1, 0xff
    v1 = (a0 < 0x14) ? 1 : 0;                                   // 0x0059e510: slti $v1, $a0, 0x14
    if (v1 != 0) goto label_0x59e528;                           // 0x0059e514: bnez $v1, 0x59e528
    v1 = 0x32;                                                  // 0x0059e518: addiu $v1, $zero, 0x32
    at = (a0 < 0x1a) ? 1 : 0;                                   // 0x0059e51c: slti $at, $a0, 0x1a
    if (at != 0) goto label_0x59e530;                           // 0x0059e520: bnez $at, 0x59e530
    /* nop */                                                   // 0x0059e524: nop 
label_0x59e528:
    if (a0 != v1) goto label_0x59e694;                          // 0x0059e528: bne $a0, $v1, 0x59e694
    /* nop */                                                   // 0x0059e52c: nop 
label_0x59e530:
    goto label_0x59e694;                                        // 0x0059e530: b 0x59e694
    v0 = 0xf;                                                   // 0x0059e534: addiu $v0, $zero, 0xf
label_0x59e538:
    a0 = a1 & 0xff;                                             // 0x0059e538: andi $a0, $a1, 0xff
    v1 = 0x1a;                                                  // 0x0059e53c: addiu $v1, $zero, 0x1a
    if (a0 != v1) goto label_0x59e694;                          // 0x0059e540: bne $a0, $v1, 0x59e694
    /* nop */                                                   // 0x0059e544: nop 
    goto label_0x59e694;                                        // 0x0059e548: b 0x59e694
    v0 = 0xf;                                                   // 0x0059e54c: addiu $v0, $zero, 0xf
label_0x59e550:
    a0 = a1 & 0xff;                                             // 0x0059e550: andi $a0, $a1, 0xff
    v1 = 0x1b;                                                  // 0x0059e554: addiu $v1, $zero, 0x1b
    if (a0 == v1) goto label_0x59e568;                          // 0x0059e558: beq $a0, $v1, 0x59e568
    v1 = 0x1c;                                                  // 0x0059e55c: addiu $v1, $zero, 0x1c
    if (a0 != v1) goto label_0x59e694;                          // 0x0059e560: bne $a0, $v1, 0x59e694
    /* nop */                                                   // 0x0059e564: nop 
label_0x59e568:
    goto label_0x59e694;                                        // 0x0059e568: b 0x59e694
    v0 = 0x14;                                                  // 0x0059e56c: addiu $v0, $zero, 0x14
label_0x59e570:
    a0 = a1 & 0xff;                                             // 0x0059e570: andi $a0, $a1, 0xff
    v1 = 0x1f;                                                  // 0x0059e574: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x59e588;                          // 0x0059e578: beq $a0, $v1, 0x59e588
    v1 = 0x38;                                                  // 0x0059e57c: addiu $v1, $zero, 0x38
    if (a0 != v1) goto label_0x59e694;                          // 0x0059e580: bne $a0, $v1, 0x59e694
    /* nop */                                                   // 0x0059e584: nop 
label_0x59e588:
    goto label_0x59e694;                                        // 0x0059e588: b 0x59e694
    v0 = 0x14;                                                  // 0x0059e58c: addiu $v0, $zero, 0x14
label_0x59e590:
    a0 = a1 & 0xff;                                             // 0x0059e590: andi $a0, $a1, 0xff
    v1 = 0x16;                                                  // 0x0059e594: addiu $v1, $zero, 0x16
    if (a0 != v1) goto label_0x59e694;                          // 0x0059e598: bne $a0, $v1, 0x59e694
    /* nop */                                                   // 0x0059e59c: nop 
    goto label_0x59e694;                                        // 0x0059e5a0: b 0x59e694
    v0 = 0x14;                                                  // 0x0059e5a4: addiu $v0, $zero, 0x14
label_0x59e5a8:
    a0 = a2 & 0xff;                                             // 0x0059e5a8: andi $a0, $a2, 0xff
    v1 = 0xff;                                                  // 0x0059e5ac: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x59e5d0;                          // 0x0059e5b0: bne $a0, $v1, 0x59e5d0
    v1 = a1 & 0xff;                                             // 0x0059e5b4: andi $v1, $a1, 0xff
    if (v1 <= 0) goto label_0x59e694;                           // 0x0059e5b8: blez $v1, 0x59e694
    at = (v1 < 0xe) ? 1 : 0;                                    // 0x0059e5bc: slti $at, $v1, 0xe
    if (at == 0) goto label_0x59e694;                           // 0x0059e5c0: beqz $at, 0x59e694
    /* nop */                                                   // 0x0059e5c4: nop 
    goto label_0x59e694;                                        // 0x0059e5c8: b 0x59e694
    v0 = 0xf;                                                   // 0x0059e5cc: addiu $v0, $zero, 0xf
label_0x59e5d0:
    a1 = a1 & 0xff;                                             // 0x0059e5d0: andi $a1, $a1, 0xff
    v1 = (a1 < 0x80) ? 1 : 0;                                   // 0x0059e5d4: slti $v1, $a1, 0x80
    if (v1 != 0) goto label_0x59e5f8;                           // 0x0059e5d8: bnez $v1, 0x59e5f8
    v1 = 0xd;                                                   // 0x0059e5dc: addiu $v1, $zero, 0xd
    at = (a1 < 0x8c) ? 1 : 0;                                   // 0x0059e5e0: slti $at, $a1, 0x8c
    if (at == 0) goto label_0x59e5f4;                           // 0x0059e5e4: beqz $at, 0x59e5f4
    v1 = 4;                                                     // 0x0059e5e8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59e608;                          // 0x0059e5ec: beq $a0, $v1, 0x59e608
    /* nop */                                                   // 0x0059e5f0: nop 
label_0x59e5f4:
    v1 = 0xd;                                                   // 0x0059e5f4: addiu $v1, $zero, 0xd
label_0x59e5f8:
    if (a1 != v1) goto label_0x59e694;                          // 0x0059e5f8: bne $a1, $v1, 0x59e694
    /* nop */                                                   // 0x0059e5fc: nop 
    if (a0 != 0) goto label_0x59e694;                           // 0x0059e600: bnez $a0, 0x59e694
    /* nop */                                                   // 0x0059e604: nop 
label_0x59e608:
    goto label_0x59e694;                                        // 0x0059e608: b 0x59e694
    v0 = 0xf;                                                   // 0x0059e60c: addiu $v0, $zero, 0xf
label_0x59e610:
    a0 = a1 & 0xff;                                             // 0x0059e610: andi $a0, $a1, 0xff
    v1 = (a0 < 0x14) ? 1 : 0;                                   // 0x0059e614: slti $v1, $a0, 0x14
    if (v1 != 0) goto label_0x59e634;                           // 0x0059e618: bnez $v1, 0x59e634
    v1 = 0x1f;                                                  // 0x0059e61c: addiu $v1, $zero, 0x1f
    at = (a0 < 0x1a) ? 1 : 0;                                   // 0x0059e620: slti $at, $a0, 0x1a
    if (at == 0) goto label_0x59e634;                           // 0x0059e624: beqz $at, 0x59e634
    /* nop */                                                   // 0x0059e628: nop 
    goto label_0x59e694;                                        // 0x0059e62c: b 0x59e694
    v0 = 0xf;                                                   // 0x0059e630: addiu $v0, $zero, 0xf
label_0x59e634:
    if (a0 == v1) goto label_0x59e648;                          // 0x0059e634: beq $a0, $v1, 0x59e648
    /* nop */                                                   // 0x0059e638: nop 
    v1 = 0x38;                                                  // 0x0059e63c: addiu $v1, $zero, 0x38
    if (a0 != v1) goto label_0x59e694;                          // 0x0059e640: bne $a0, $v1, 0x59e694
    /* nop */                                                   // 0x0059e644: nop 
label_0x59e648:
    goto label_0x59e694;                                        // 0x0059e648: b 0x59e694
    v0 = 0x14;                                                  // 0x0059e64c: addiu $v0, $zero, 0x14
label_0x59e650:
    a0 = a1 & 0xff;                                             // 0x0059e650: andi $a0, $a1, 0xff
    v1 = 0x1d;                                                  // 0x0059e654: addiu $v1, $zero, 0x1d
    if (a0 != v1) goto label_0x59e694;                          // 0x0059e658: bne $a0, $v1, 0x59e694
    /* nop */                                                   // 0x0059e65c: nop 
    goto label_0x59e694;                                        // 0x0059e660: b 0x59e694
    v0 = 0xf;                                                   // 0x0059e664: addiu $v0, $zero, 0xf
label_0x59e668:
    a0 = a1 & 0xff;                                             // 0x0059e668: andi $a0, $a1, 0xff
    v1 = (a0 < 0x14) ? 1 : 0;                                   // 0x0059e66c: slti $v1, $a0, 0x14
    if (v1 != 0) goto label_0x59e680;                           // 0x0059e670: bnez $v1, 0x59e680
    at = (a0 < 0x1a) ? 1 : 0;                                   // 0x0059e674: slti $at, $a0, 0x1a
    if (at != 0) goto label_0x59e690;                           // 0x0059e678: bnez $at, 0x59e690
    /* nop */                                                   // 0x0059e67c: nop 
label_0x59e680:
    if (a0 <= 0) goto label_0x59e694;                           // 0x0059e680: blez $a0, 0x59e694
    at = (a0 < 0xe) ? 1 : 0;                                    // 0x0059e684: slti $at, $a0, 0xe
    if (at == 0) goto label_0x59e694;                           // 0x0059e688: beqz $at, 0x59e694
    /* nop */                                                   // 0x0059e68c: nop 
label_0x59e690:
    v0 = 0x14;                                                  // 0x0059e690: addiu $v0, $zero, 0x14
label_0x59e694:
    if (v0 != 0) goto label_0x59e6a4;                           // 0x0059e694: bnez $v0, 0x59e6a4
    /* nop */                                                   // 0x0059e698: nop 
    goto label_0x59e6b0;                                        // 0x0059e69c: b 0x59e6b0
    v0 = a3;                                                    // 0x0059e6a0: move $v0, $a3
label_0x59e6a4:
    v0 = a3 + v0;                                               // 0x0059e6a4: addu $v0, $a3, $v0
    a3 = t0 + v0;                                               // 0x0059e6a8: addu $a3, $t0, $v0
    v0 = a3;                                                    // 0x0059e6ac: move $v0, $a3
label_0x59e6b0:
    return;                                                     // 0x0059e6b0: jr $ra
}