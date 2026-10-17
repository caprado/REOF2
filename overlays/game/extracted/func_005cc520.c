void func_005cc520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cc520: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cc524: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc528: sq $s0, 0($sp)
    v0 = *(int8_t*)((a1) + 0xdd7);                              // 0x005cc52c: lb $v0, 0xdd7($a1)
    if (v0 >= 0) goto label_0x5cc564;                           // 0x005cc530: bgez $v0, 0x5cc564
    s0 = a0;                                                    // 0x005cc534: move $s0, $a0
    a0 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cc538: lh $a0, 0xdd2($a1)
    if (a0 >= 0) goto label_0x5cc54c;                           // 0x005cc53c: bgez $a0, 0x5cc54c
    v1 = a0 << 4;                                               // 0x005cc540: sll $v1, $a0, 4
    goto label_0x5cc6a8;                                        // 0x005cc544: b 0x5cc6a8
    v0 = 0;                                                     // 0x005cc548: move $v0, $zero
label_0x5cc54c:
    v0 = 0x48 << 16;                                            // 0x005cc54c: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x005cc550: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005cc554: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005cc558: sll $v1, $v1, 8
    goto label_0x5cc57c;                                        // 0x005cc55c: b 0x5cc57c
    v0 = v0 + v1;                                               // 0x005cc560: addu $v0, $v0, $v1
label_0x5cc564:
    func_00662190();  // 662190                                 // 0x005cc564: jal 0x662190
    a0 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cc568: lh $a0, 0xdd2($a1)
    if (v0 != 0) goto label_0x5cc57c;                           // 0x005cc56c: bnez $v0, 0x5cc57c
    /* nop */                                                   // 0x005cc570: nop 
    goto label_0x5cc6a8;                                        // 0x005cc574: b 0x5cc6a8
    v0 = 0;                                                     // 0x005cc578: move $v0, $zero
label_0x5cc57c:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cc57c: lbu $v1, 1($s0)
    if (v1 != 0) goto label_0x5cc60c;                           // 0x005cc580: bnez $v1, 0x5cc60c
    a0 = *(int32_t*)((v0) + 0xbb8);                             // 0x005cc584: lw $a0, 0xbb8($v0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc588: lw $v0, 4($s0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005cc58c: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5cc604;                           // 0x005cc590: beqz $at, 0x5cc604
    v1 = 0x75 << 16;                                            // 0x005cc594: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc598: sll $v0, $v0, 2
    v1 = 0x007521e0;  // v1 + 0x21e0                            // 0x005cc59c: addiu $v1, $v1, 0x21e0
    v0 = v0 + v1;                                               // 0x005cc5a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc5a4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc5a8: jr $v0
    /* nop */                                                   // 0x005cc5ac: nop 
label_0x5cc5b0:
    v0 = a0 & 0x6b;                                             // 0x005cc5b0: andi $v0, $a0, 0x6b
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc5b4: sltu $v0, $zero, $v0
    goto label_0x5cc6a8;                                        // 0x005cc5b8: b 0x5cc6a8
    v0 = v0 ^ 1;                                                // 0x005cc5bc: xori $v0, $v0, 1
label_0x5cc5c0:
    v0 = a0 & 1;                                                // 0x005cc5c0: andi $v0, $a0, 1
    goto label_0x5cc6a8;                                        // 0x005cc5c4: b 0x5cc6a8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc5c8: sltu $v0, $zero, $v0
label_0x5cc5cc:
    v0 = a0 & 2;                                                // 0x005cc5cc: andi $v0, $a0, 2
    goto label_0x5cc6a8;                                        // 0x005cc5d0: b 0x5cc6a8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc5d4: sltu $v0, $zero, $v0
label_0x5cc5d8:
    goto label_0x5cc6a8;                                        // 0x005cc5d8: b 0x5cc6a8
    v0 = 0;                                                     // 0x005cc5dc: move $v0, $zero
label_0x5cc5e0:
    v0 = a0 & 8;                                                // 0x005cc5e0: andi $v0, $a0, 8
    goto label_0x5cc6a8;                                        // 0x005cc5e4: b 0x5cc6a8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc5e8: sltu $v0, $zero, $v0
label_0x5cc5ec:
    v0 = a0 & 0x40;                                             // 0x005cc5ec: andi $v0, $a0, 0x40
    goto label_0x5cc6a8;                                        // 0x005cc5f0: b 0x5cc6a8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc5f4: sltu $v0, $zero, $v0
label_0x5cc5f8:
    v0 = a0 & 0x20;                                             // 0x005cc5f8: andi $v0, $a0, 0x20
    goto label_0x5cc6a8;                                        // 0x005cc5fc: b 0x5cc6a8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc600: sltu $v0, $zero, $v0
label_0x5cc604:
    goto label_0x5cc6a8;                                        // 0x005cc604: b 0x5cc6a8
    v0 = 0;                                                     // 0x005cc608: move $v0, $zero
label_0x5cc60c:
    v0 = 1;                                                     // 0x005cc60c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5cc6a8;                          // 0x005cc610: bne $v1, $v0, 0x5cc6a8
    v0 = 0;                                                     // 0x005cc614: move $v0, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc618: lw $v0, 4($s0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005cc61c: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5cc6a4;                           // 0x005cc620: beqz $at, 0x5cc6a4
    v1 = 0x75 << 16;                                            // 0x005cc624: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc628: sll $v0, $v0, 2
    v1 = 0x007521c0;  // v1 + 0x21c0                            // 0x005cc62c: addiu $v1, $v1, 0x21c0
    v0 = v0 + v1;                                               // 0x005cc630: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc634: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc638: jr $v0
    /* nop */                                                   // 0x005cc63c: nop 
label_0x5cc640:
    v0 = a0 & 0x6b;                                             // 0x005cc640: andi $v0, $a0, 0x6b
    goto label_0x5cc6a8;                                        // 0x005cc644: b 0x5cc6a8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc648: sltu $v0, $zero, $v0
label_0x5cc64c:
    v0 = a0 & 1;                                                // 0x005cc64c: andi $v0, $a0, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc650: sltu $v0, $zero, $v0
    goto label_0x5cc6a8;                                        // 0x005cc654: b 0x5cc6a8
    v0 = v0 ^ 1;                                                // 0x005cc658: xori $v0, $v0, 1
label_0x5cc65c:
    v0 = a0 & 2;                                                // 0x005cc65c: andi $v0, $a0, 2
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc660: sltu $v0, $zero, $v0
    goto label_0x5cc6a8;                                        // 0x005cc664: b 0x5cc6a8
    v0 = v0 ^ 1;                                                // 0x005cc668: xori $v0, $v0, 1
label_0x5cc66c:
    goto label_0x5cc6a8;                                        // 0x005cc66c: b 0x5cc6a8
    v0 = 0;                                                     // 0x005cc670: move $v0, $zero
label_0x5cc674:
    v0 = a0 & 8;                                                // 0x005cc674: andi $v0, $a0, 8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc678: sltu $v0, $zero, $v0
    goto label_0x5cc6a8;                                        // 0x005cc67c: b 0x5cc6a8
    v0 = v0 ^ 1;                                                // 0x005cc680: xori $v0, $v0, 1
label_0x5cc684:
    v0 = a0 & 0x40;                                             // 0x005cc684: andi $v0, $a0, 0x40
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc688: sltu $v0, $zero, $v0
    goto label_0x5cc6a8;                                        // 0x005cc68c: b 0x5cc6a8
    v0 = v0 ^ 1;                                                // 0x005cc690: xori $v0, $v0, 1
label_0x5cc694:
    v0 = a0 & 0x20;                                             // 0x005cc694: andi $v0, $a0, 0x20
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc698: sltu $v0, $zero, $v0
    goto label_0x5cc6a8;                                        // 0x005cc69c: b 0x5cc6a8
    v0 = v0 ^ 1;                                                // 0x005cc6a0: xori $v0, $v0, 1
label_0x5cc6a4:
    v0 = 0;                                                     // 0x005cc6a4: move $v0, $zero
label_0x5cc6a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cc6a8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cc6ac: lq $s0, 0($sp)
    return;                                                     // 0x005cc6b0: jr $ra
    sp = sp + 0x20;                                             // 0x005cc6b4: addiu $sp, $sp, 0x20
}