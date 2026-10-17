void func_00693710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x00693710: move $t0, $zero
    a3 = 0x76 << 16;                                            // 0x00693714: lui $a3, 0x76
    a1 = 1;                                                     // 0x00693718: addiu $a1, $zero, 1
    a3 = 0x0075fac0;  // a3 + -0x540                            // 0x0069371c: addiu $a3, $a3, -0x540
label_0x693720:
    if (t0 >= 0) goto label_0x693730;                           // 0x00693720: bgez $t0, 0x693730
    v1 = t0 >> 5;                                               // 0x00693724: sra $v1, $t0, 5
    v1 = t0 + 0x1f;                                             // 0x00693728: addiu $v1, $t0, 0x1f
    v1 = v1 >> 5;                                               // 0x0069372c: sra $v1, $v1, 5
label_0x693730:
    a0 = v1 << 2;                                               // 0x00693730: sll $a0, $v1, 2
    v1 = t0 & 0x1f;                                             // 0x00693734: andi $v1, $t0, 0x1f
    if (t0 >= 0) goto label_0x69374c;                           // 0x00693738: bgez $t0, 0x69374c
    a2 = a3 + a0;                                               // 0x0069373c: addu $a2, $a3, $a0
    if (v1 == 0) goto label_0x693750;                           // 0x00693740: beqz $v1, 0x693750
    a0 = a1 << v1;                                              // 0x00693744: sllv $a0, $a1, $v1
    v1 = v1 + -0x20;                                            // 0x00693748: addiu $v1, $v1, -0x20
label_0x69374c:
    a0 = a1 << v1;                                              // 0x0069374c: sllv $a0, $a1, $v1
label_0x693750:
    v1 = *(int32_t*)((a2) + 0x168);                             // 0x00693750: lw $v1, 0x168($a2)
    v1 = v1 & a0;                                               // 0x00693754: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x693778;                           // 0x00693758: beqz $v1, 0x693778
    /* nop */                                                   // 0x0069375c: nop 
    v1 = t0 << 2;                                               // 0x00693760: sll $v1, $t0, 2
    a0 = a3 + v1;                                               // 0x00693764: addu $a0, $a3, $v1
    v1 = *(int32_t*)((a0) + 0x1a8);                             // 0x00693768: lw $v1, 0x1a8($a0)
    v1 = v1 + 1;                                                // 0x0069376c: addiu $v1, $v1, 1
    goto label_0x693784;                                        // 0x00693770: b 0x693784
    *(uint32_t*)((a0) + 0x1a8) = v1;                            // 0x00693774: sw $v1, 0x1a8($a0)
label_0x693778:
    v1 = t0 << 2;                                               // 0x00693778: sll $v1, $t0, 2
    v1 = a3 + v1;                                               // 0x0069377c: addu $v1, $a3, $v1
    *(uint32_t*)((v1) + 0x1a8) = 0;                             // 0x00693780: sw $zero, 0x1a8($v1)
label_0x693784:
    t0 = t0 + 1;                                                // 0x00693784: addiu $t0, $t0, 1
    v1 = (t0 < 0x200) ? 1 : 0;                                  // 0x00693788: slti $v1, $t0, 0x200
    if (v1 != 0) goto label_0x693720;                           // 0x0069378c: bnez $v1, 0x693720
    /* nop */                                                   // 0x00693790: nop 
    return;                                                     // 0x00693794: jr $ra
}