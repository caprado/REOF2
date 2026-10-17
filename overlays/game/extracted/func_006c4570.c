void func_006c4570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006c4570: lui $at, 0x49
    v0 = g_00491366;  // Global at 0x00491366                   // 0x006c4574: lbu $v0, 0x1366($at)
    v0 = v0 & 1;                                                // 0x006c4578: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6c4614;                           // 0x006c457c: bnez $v0, 0x6c4614
    v0 = (a1 < 0x199) ? 1 : 0;                                  // 0x006c4580: slti $v0, $a1, 0x199
    v0 = 0x13;                                                  // 0x006c4584: addiu $v0, $zero, 0x13
    if (a1 != v0) goto label_0x6c4598;                          // 0x006c4588: bne $a1, $v0, 0x6c4598
    v0 = a0 & 1;                                                // 0x006c458c: andi $v0, $a0, 1
    goto label_0x6c4658;                                        // 0x006c4590: b 0x6c4658
    v0 = 0;                                                     // 0x006c4594: move $v0, $zero
label_0x6c4598:
    if (v0 == 0) goto label_0x6c45bc;                           // 0x006c4598: beqz $v0, 0x6c45bc
    /* nop */                                                   // 0x006c459c: nop 
    v0 = (a1 < 0x64) ? 1 : 0;                                   // 0x006c45a0: slti $v0, $a1, 0x64
    if (v0 != 0) goto label_0x6c45cc;                           // 0x006c45a4: bnez $v0, 0x6c45cc
    v0 = 1;                                                     // 0x006c45a8: addiu $v0, $zero, 1
    v0 = a1 + -0x190;                                           // 0x006c45ac: addiu $v0, $a1, -0x190
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006c45b0: sltiu $at, $v0, 2
    if (at != 0) goto label_0x6c45c8;                           // 0x006c45b4: bnez $at, 0x6c45c8
    /* nop */                                                   // 0x006c45b8: nop 
label_0x6c45bc:
    v0 = a0 & 0xc02;                                            // 0x006c45bc: andi $v0, $a0, 0xc02
    if (v0 == 0) goto label_0x6c45d4;                           // 0x006c45c0: beqz $v0, 0x6c45d4
    v0 = (a1 < 0x9b) ? 1 : 0;                                   // 0x006c45c4: slti $v0, $a1, 0x9b
label_0x6c45c8:
    v0 = 1;                                                     // 0x006c45c8: addiu $v0, $zero, 1
label_0x6c45cc:
    goto label_0x6c4658;                                        // 0x006c45cc: b 0x6c4658
    /* nop */                                                   // 0x006c45d0: nop 
label_0x6c45d4:
    if (v0 != 0) goto label_0x6c45ec;                           // 0x006c45d4: bnez $v0, 0x6c45ec
    at = (a1 < 0xa0) ? 1 : 0;                                   // 0x006c45d8: slti $at, $a1, 0xa0
    if (at == 0) goto label_0x6c45f0;                           // 0x006c45dc: beqz $at, 0x6c45f0
    v0 = 0x72;                                                  // 0x006c45e0: addiu $v0, $zero, 0x72
    goto label_0x6c4658;                                        // 0x006c45e4: b 0x6c4658
    v0 = 1;                                                     // 0x006c45e8: addiu $v0, $zero, 1
label_0x6c45ec:
    v0 = 0x72;                                                  // 0x006c45ec: addiu $v0, $zero, 0x72
label_0x6c45f0:
    if (a1 != v0) goto label_0x6c4600;                          // 0x006c45f0: bne $a1, $v0, 0x6c4600
    v0 = 0x198;                                                 // 0x006c45f4: addiu $v0, $zero, 0x198
    goto label_0x6c4658;                                        // 0x006c45f8: b 0x6c4658
    v0 = 1;                                                     // 0x006c45fc: addiu $v0, $zero, 1
label_0x6c4600:
    if (a1 != v0) goto label_0x6c4610;                          // 0x006c4600: bne $a1, $v0, 0x6c4610
    /* nop */                                                   // 0x006c4604: nop 
    goto label_0x6c4658;                                        // 0x006c4608: b 0x6c4658
    v0 = 1;                                                     // 0x006c460c: addiu $v0, $zero, 1
label_0x6c4610:
    v0 = (a1 < 0x199) ? 1 : 0;                                  // 0x006c4610: slti $v0, $a1, 0x199
label_0x6c4614:
    if (v0 != 0) goto label_0x6c4630;                           // 0x006c4614: bnez $v0, 0x6c4630
    v0 = a1 + -0x136;                                           // 0x006c4618: addiu $v0, $a1, -0x136
    at = (a1 < 0x19b) ? 1 : 0;                                  // 0x006c461c: slti $at, $a1, 0x19b
    if (at == 0) goto label_0x6c4634;                           // 0x006c4620: beqz $at, 0x6c4634
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006c4624: sltiu $at, $v0, 2
    goto label_0x6c4658;                                        // 0x006c4628: b 0x6c4658
    v0 = 1;                                                     // 0x006c462c: addiu $v0, $zero, 1
label_0x6c4630:
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006c4630: sltiu $at, $v0, 2
label_0x6c4634:
    if (at != 0) goto label_0x6c4654;                           // 0x006c4634: bnez $at, 0x6c4654
    /* nop */                                                   // 0x006c4638: nop 
    v0 = (a1 < 0x13a) ? 1 : 0;                                  // 0x006c463c: slti $v0, $a1, 0x13a
    if (v0 != 0) goto label_0x6c4658;                           // 0x006c4640: bnez $v0, 0x6c4658
    v0 = 0;                                                     // 0x006c4644: move $v0, $zero
    at = (a1 < 0x13e) ? 1 : 0;                                  // 0x006c4648: slti $at, $a1, 0x13e
    if (at == 0) goto label_0x6c4658;                           // 0x006c464c: beqz $at, 0x6c4658
    /* nop */                                                   // 0x006c4650: nop 
label_0x6c4654:
    v0 = 1;                                                     // 0x006c4654: addiu $v0, $zero, 1
label_0x6c4658:
    return;                                                     // 0x006c4658: jr $ra
}