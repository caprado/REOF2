void func_0057e600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 0xb3c);                             // 0x0057e600: lw $a2, 0xb3c($a0)
    if (a2 == 0) goto label_0x57e63c;                           // 0x0057e604: beqz $a2, 0x57e63c
    v0 = 0;                                                     // 0x0057e608: move $v0, $zero
    a1 = *(uint8_t*)((a2) + 2);                                 // 0x0057e60c: lbu $a1, 2($a2)
    if (a1 == 0) goto label_0x57e620;                           // 0x0057e610: beqz $a1, 0x57e620
    v1 = 1;                                                     // 0x0057e614: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x57e63c;                          // 0x0057e618: bne $a1, $v1, 0x57e63c
    /* nop */                                                   // 0x0057e61c: nop 
label_0x57e620:
    v0 = 1;                                                     // 0x0057e620: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x57e634;                          // 0x0057e624: bne $a1, $v0, 0x57e634
    /* nop */                                                   // 0x0057e628: nop 
    goto label_0x57e638;                                        // 0x0057e62c: b 0x57e638
    *(uint8_t*)((a0) + 0xc42) = v0;                             // 0x0057e630: sb $v0, 0xc42($a0)
label_0x57e634:
    *(uint8_t*)((a0) + 0xc42) = 0;                              // 0x0057e634: sb $zero, 0xc42($a0)
label_0x57e638:
    v0 = 1;                                                     // 0x0057e638: addiu $v0, $zero, 1
label_0x57e63c:
    if (v0 == 0) goto label_0x57e654;                           // 0x0057e63c: beqz $v0, 0x57e654
    /* nop */                                                   // 0x0057e640: nop 
    v1 = *(uint8_t*)((a0) + 0xb35);                             // 0x0057e644: lbu $v1, 0xb35($a0)
    *(uint8_t*)((a0) + 0xc43) = v1;                             // 0x0057e648: sb $v1, 0xc43($a0)
    goto label_0x57e658;                                        // 0x0057e64c: b 0x57e658
    *(uint32_t*)((a0) + 0x24) = a2;                             // 0x0057e650: sw $a2, 0x24($a0)
label_0x57e654:
    *(uint8_t*)((a0) + 0xb36) = 0;                              // 0x0057e654: sb $zero, 0xb36($a0)
label_0x57e658:
    return;                                                     // 0x0057e658: jr $ra
}