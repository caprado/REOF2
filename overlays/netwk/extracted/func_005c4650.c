void func_005c4650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x5c46fc;                           // 0x005c4650: beqz $a1, 0x5c46fc
    v1 = a2 + -3;                                               // 0x005c4654: addiu $v1, $a2, -3
    t2 = 0;                                                     // 0x005c4658: move $t2, $zero
    goto label_0x5c46f0;                                        // 0x005c465c: b 0x5c46f0
    a3 = 0x25;                                                  // 0x005c4660: addiu $a3, $zero, 0x25
label_0x5c4664:
    if (a2 != 0) goto label_0x5c4690;                           // 0x005c4664: bnez $a2, 0x5c4690
    t1 = a0;                                                    // 0x005c4668: move $t1, $a0
    *(uint8_t*)(a0) = t0;                                       // 0x005c466c: sb $t0, 0($a0)
    t2 = t2 + 2;                                                // 0x005c4670: addiu $t2, $t2, 2
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x005c4674: lbu $a2, 1($a1)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x005c4678: sb $a2, 1($a0)
    a2 = *(uint8_t*)((a1) + 2);                                 // 0x005c467c: lbu $a2, 2($a1)
    *(uint8_t*)((a0) + 2) = a2;                                 // 0x005c4680: sb $a2, 2($a0)
    a1 = a1 + 3;                                                // 0x005c4684: addiu $a1, $a1, 3
    goto label_0x5c46b4;                                        // 0x005c4688: b 0x5c46b4
    a0 = a0 + 3;                                                // 0x005c468c: addiu $a0, $a0, 3
label_0x5c4690:
    if (t0 != a3) goto label_0x5c46a0;                          // 0x005c4690: bne $t0, $a3, 0x5c46a0
    /* nop */                                                   // 0x005c4694: nop 
    *(uint8_t*)(a0) = a3;                                       // 0x005c4698: sb $a3, 0($a0)
    a0 = a0 + 1;                                                // 0x005c469c: addiu $a0, $a0, 1
label_0x5c46a0:
    a2 = *(uint8_t*)(a1);                                       // 0x005c46a0: lbu $a2, 0($a1)
    t2 = t2 + 1;                                                // 0x005c46a4: addiu $t2, $t2, 1
    *(uint8_t*)(a0) = a2;                                       // 0x005c46a8: sb $a2, 0($a0)
    a1 = a1 + 1;                                                // 0x005c46ac: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x005c46b0: addiu $a0, $a0, 1
label_0x5c46b4:
    at = (v1 < t2) ? 1 : 0;                                     // 0x005c46b4: slt $at, $v1, $t2
    if (at == 0) goto label_0x5c46f0;                           // 0x005c46b8: beqz $at, 0x5c46f0
    /* nop */                                                   // 0x005c46bc: nop 
    a0 = t1;                                                    // 0x005c46c0: move $a0, $t1
    a2 = 0;                                                     // 0x005c46c4: move $a2, $zero
    a1 = 0x2e;                                                  // 0x005c46c8: addiu $a1, $zero, 0x2e
label_0x5c46cc:
    a2 = a2 + 1;                                                // 0x005c46cc: addiu $a2, $a2, 1
    *(uint8_t*)(a0) = a1;                                       // 0x005c46d0: sb $a1, 0($a0)
    v1 = (a2 < 2) ? 1 : 0;                                      // 0x005c46d4: slti $v1, $a2, 2
    a0 = a0 + 1;                                                // 0x005c46d8: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005c46dc: nop 
    if (v1 != 0) goto label_0x5c46cc;                           // 0x005c46e0: bnez $v1, 0x5c46cc
    /* nop */                                                   // 0x005c46e4: nop 
    goto label_0x5c4700;                                        // 0x005c46e8: b 0x5c4700
    *(uint8_t*)(a0) = 0;                                        // 0x005c46ec: sb $zero, 0($a0)
label_0x5c46f0:
    t0 = *(uint8_t*)(a1);                                       // 0x005c46f0: lbu $t0, 0($a1)
    if (t0 != 0) goto label_0x5c4664;                           // 0x005c46f4: bnez $t0, 0x5c4664
    a2 = (t0 < 0x80) ? 1 : 0;                                   // 0x005c46f8: slti $a2, $t0, 0x80
label_0x5c46fc:
    *(uint8_t*)(a0) = 0;                                        // 0x005c46fc: sb $zero, 0($a0)
label_0x5c4700:
    return;                                                     // 0x005c4700: jr $ra
}