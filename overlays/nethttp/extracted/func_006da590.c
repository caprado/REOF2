void func_006da590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a0 < 0x44) ? 1 : 0;                                   // 0x006da590: slti $v0, $a0, 0x44
    if (v0 == 0) goto label_0x6da5d8;                           // 0x006da594: beqz $v0, 0x6da5d8
    v0 = (a0 < 0x42) ? 1 : 0;                                   // 0x006da598: slti $v0, $a0, 0x42
    if (v0 == 0) goto label_0x6da618;                           // 0x006da59c: beqz $v0, 0x6da618
    v0 = 0x13;                                                  // 0x006da5a0: addiu $v0, $zero, 0x13
    if (a0 == v0) goto label_0x6da610;                          // 0x006da5a4: beq $a0, $v0, 0x6da610
    v0 = (a0 < 0x14) ? 1 : 0;                                   // 0x006da5a8: slti $v0, $a0, 0x14
    if (v0 == 0) goto label_0x6da5c4;                           // 0x006da5ac: beqz $v0, 0x6da5c4
    v0 = 6;                                                     // 0x006da5b0: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x6da610;                          // 0x006da5b4: beq $a0, $v0, 0x6da610
    v0 = 0;                                                     // 0x006da5b8: move $v0, $zero
    goto label_0x6da628;                                        // 0x006da5bc: b 0x6da628
    /* nop */                                                   // 0x006da5c0: nop 
label_0x6da5c4:
    v0 = 0x1c;                                                  // 0x006da5c4: addiu $v0, $zero, 0x1c
    if (a0 == v0) goto label_0x6da620;                          // 0x006da5c8: beq $a0, $v0, 0x6da620
    v0 = 0;                                                     // 0x006da5cc: move $v0, $zero
    goto label_0x6da628;                                        // 0x006da5d0: b 0x6da628
    /* nop */                                                   // 0x006da5d4: nop 
label_0x6da5d8:
    v0 = 0x71;                                                  // 0x006da5d8: addiu $v0, $zero, 0x71
    if (a0 == v0) goto label_0x6da618;                          // 0x006da5dc: beq $a0, $v0, 0x6da618
    v0 = (a0 < 0x72) ? 1 : 0;                                   // 0x006da5e0: slti $v0, $a0, 0x72
    if (v0 == 0) goto label_0x6da5fc;                           // 0x006da5e4: beqz $v0, 0x6da5fc
    v0 = 0x46;                                                  // 0x006da5e8: addiu $v0, $zero, 0x46
    if (a0 == v0) goto label_0x6da618;                          // 0x006da5ec: beq $a0, $v0, 0x6da618
    v0 = 0;                                                     // 0x006da5f0: move $v0, $zero
    goto label_0x6da628;                                        // 0x006da5f4: b 0x6da628
    /* nop */                                                   // 0x006da5f8: nop 
label_0x6da5fc:
    v0 = 0x74;                                                  // 0x006da5fc: addiu $v0, $zero, 0x74
    if (a0 == v0) goto label_0x6da618;                          // 0x006da600: beq $a0, $v0, 0x6da618
    v0 = 0;                                                     // 0x006da604: move $v0, $zero
    goto label_0x6da628;                                        // 0x006da608: b 0x6da628
    /* nop */                                                   // 0x006da60c: nop 
label_0x6da610:
    return;                                                     // 0x006da610: jr $ra
    v0 = 6;                                                     // 0x006da614: addiu $v0, $zero, 6
label_0x6da618:
    return;                                                     // 0x006da618: jr $ra
    v0 = 0x74;                                                  // 0x006da61c: addiu $v0, $zero, 0x74
label_0x6da620:
    return;                                                     // 0x006da620: jr $ra
    v0 = 0x1c;                                                  // 0x006da624: addiu $v0, $zero, 0x1c
label_0x6da628:
    return;                                                     // 0x006da628: jr $ra
}