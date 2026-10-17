void func_006c4660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a0 < 0x198) ? 1 : 0;                                  // 0x006c4660: slti $v0, $a0, 0x198
    if (v0 != 0) goto label_0x6c4680;                           // 0x006c4664: bnez $v0, 0x6c4680
    v0 = a0 + -0x136;                                           // 0x006c4668: addiu $v0, $a0, -0x136
    at = (a0 < 0x19b) ? 1 : 0;                                  // 0x006c466c: slti $at, $a0, 0x19b
    if (at == 0) goto label_0x6c4684;                           // 0x006c4670: beqz $at, 0x6c4684
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006c4674: sltiu $at, $v0, 2
    goto label_0x6c46f0;                                        // 0x006c4678: b 0x6c46f0
    v0 = 1;                                                     // 0x006c467c: addiu $v0, $zero, 1
label_0x6c4680:
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006c4680: sltiu $at, $v0, 2
label_0x6c4684:
    if (at != 0) goto label_0x6c46a4;                           // 0x006c4684: bnez $at, 0x6c46a4
    /* nop */                                                   // 0x006c4688: nop 
    v0 = (a0 < 0x13a) ? 1 : 0;                                  // 0x006c468c: slti $v0, $a0, 0x13a
    if (v0 != 0) goto label_0x6c46ac;                           // 0x006c4690: bnez $v0, 0x6c46ac
    v0 = (a0 < 0x9b) ? 1 : 0;                                   // 0x006c4694: slti $v0, $a0, 0x9b
    at = (a0 < 0x13e) ? 1 : 0;                                  // 0x006c4698: slti $at, $a0, 0x13e
    if (at == 0) goto label_0x6c46ac;                           // 0x006c469c: beqz $at, 0x6c46ac
    /* nop */                                                   // 0x006c46a0: nop 
label_0x6c46a4:
    goto label_0x6c46f0;                                        // 0x006c46a4: b 0x6c46f0
    v0 = 1;                                                     // 0x006c46a8: addiu $v0, $zero, 1
label_0x6c46ac:
    if (v0 != 0) goto label_0x6c46c4;                           // 0x006c46ac: bnez $v0, 0x6c46c4
    at = (a0 < 0xa0) ? 1 : 0;                                   // 0x006c46b0: slti $at, $a0, 0xa0
    if (at == 0) goto label_0x6c46c8;                           // 0x006c46b4: beqz $at, 0x6c46c8
    v0 = 0x72;                                                  // 0x006c46b8: addiu $v0, $zero, 0x72
    goto label_0x6c46f0;                                        // 0x006c46bc: b 0x6c46f0
    v0 = 1;                                                     // 0x006c46c0: addiu $v0, $zero, 1
label_0x6c46c4:
    v0 = 0x72;                                                  // 0x006c46c4: addiu $v0, $zero, 0x72
label_0x6c46c8:
    if (a0 != v0) goto label_0x6c46d8;                          // 0x006c46c8: bne $a0, $v0, 0x6c46d8
    v0 = 0x1d;                                                  // 0x006c46cc: addiu $v0, $zero, 0x1d
    goto label_0x6c46f0;                                        // 0x006c46d0: b 0x6c46f0
    v0 = 1;                                                     // 0x006c46d4: addiu $v0, $zero, 1
label_0x6c46d8:
    if (a0 != v0) goto label_0x6c46e8;                          // 0x006c46d8: bne $a0, $v0, 0x6c46e8
    /* nop */                                                   // 0x006c46dc: nop 
    goto label_0x6c46f0;                                        // 0x006c46e0: b 0x6c46f0
    v0 = 1;                                                     // 0x006c46e4: addiu $v0, $zero, 1
label_0x6c46e8:
    v0 = a0 ^ 0x1c;                                             // 0x006c46e8: xori $v0, $a0, 0x1c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006c46ec: sltiu $v0, $v0, 1
label_0x6c46f0:
    return;                                                     // 0x006c46f0: jr $ra
}