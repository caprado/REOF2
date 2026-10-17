void func_00704878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x7049f0;                           // 0x00704878: beqz $a0, 0x7049f0
    v0 = 0;                                                     // 0x0070487c: move $v0, $zero
    v0 = (a0 < 0x1f6) ? 1 : 0;                                  // 0x00704880: slti $v0, $a0, 0x1f6
    if (v0 == 0) goto label_0x704940;                           // 0x00704884: beqz $v0, 0x704940
    v0 = 0x3ea;                                                 // 0x00704888: addiu $v0, $zero, 0x3ea
    v0 = (a0 < 0x1f4) ? 1 : 0;                                  // 0x0070488c: slti $v0, $a0, 0x1f4
    if (v0 == 0) goto label_0x7049dc;                           // 0x00704890: beqz $v0, 0x7049dc
    v1 = 0x106;                                                 // 0x00704894: addiu $v1, $zero, 0x106
    if (a0 == v1) goto label_0x7049f0;                          // 0x00704898: beq $a0, $v1, 0x7049f0
    v0 = 5;                                                     // 0x0070489c: addiu $v0, $zero, 5
    v0 = (a0 < 0x107) ? 1 : 0;                                  // 0x007048a0: slti $v0, $a0, 0x107
    if (v0 == 0) goto label_0x7048e0;                           // 0x007048a4: beqz $v0, 0x7048e0
    v1 = 0x109;                                                 // 0x007048a8: addiu $v1, $zero, 0x109
    v1 = 0x100;                                                 // 0x007048ac: addiu $v1, $zero, 0x100
    if (a0 == v1) goto label_0x7049f0;                          // 0x007048b0: beq $a0, $v1, 0x7049f0
    v0 = 0x10;                                                  // 0x007048b4: addiu $v0, $zero, 0x10
    v0 = (a0 < 0x101) ? 1 : 0;                                  // 0x007048b8: slti $v0, $a0, 0x101
    if (v0 == 0) goto label_0x7048d8;                           // 0x007048bc: beqz $v0, 0x7048d8
    /* nop */                                                   // 0x007048c0: nop 
    v0 = (a0 < 0x66) ? 1 : 0;                                   // 0x007048c4: slti $v0, $a0, 0x66
    if (v0 == 0) { v0 = a0; goto label_0x7049f0; }              // 0x007048c8: beqzl $v0, 0x7049f0
    /* (delay slot executed only when the branch above is taken) */  // 0x007048cc: move $v0, $a0
    goto label_0x7049d4;                                        // 0x007048d0: b 0x7049d4
    v0 = (a0 < 0x64) ? 1 : 0;                                   // 0x007048d4: slti $v0, $a0, 0x64
label_0x7048d8:
    return;                                                     // 0x007048d8: jr $ra
    v0 = 5;                                                     // 0x007048dc: addiu $v0, $zero, 5
label_0x7048e0:
    if (a0 == v1) goto label_0x7049f0;                          // 0x007048e0: beq $a0, $v1, 0x7049f0
    v0 = 5;                                                     // 0x007048e4: addiu $v0, $zero, 5
    v0 = (a0 < 0x10a) ? 1 : 0;                                  // 0x007048e8: slti $v0, $a0, 0x10a
    if (v0 == 0) goto label_0x704918;                           // 0x007048ec: beqz $v0, 0x704918
    v1 = 0x10b;                                                 // 0x007048f0: addiu $v1, $zero, 0x10b
    v1 = 0x107;                                                 // 0x007048f4: addiu $v1, $zero, 0x107
    if (a0 == v1) goto label_0x7049f0;                          // 0x007048f8: beq $a0, $v1, 0x7049f0
    v0 = 7;                                                     // 0x007048fc: addiu $v0, $zero, 7
    v1 = 0x108;                                                 // 0x00704900: addiu $v1, $zero, 0x108
    if (a0 == v1) goto label_0x7049f0;                          // 0x00704904: beq $a0, $v1, 0x7049f0
    v0 = 5;                                                     // 0x00704908: addiu $v0, $zero, 5
    return;                                                     // 0x0070490c: jr $ra
    v0 = a0;                                                    // 0x00704910: move $v0, $a0
    /* nop */                                                   // 0x00704914: nop 
label_0x704918:
    if (a0 == v1) goto label_0x7049f0;                          // 0x00704918: beq $a0, $v1, 0x7049f0
    v0 = 5;                                                     // 0x0070491c: addiu $v0, $zero, 5
    v1 = (a0 < 0x10b) ? 1 : 0;                                  // 0x00704920: slti $v1, $a0, 0x10b
    if (v1 != 0) goto label_0x7049f0;                           // 0x00704924: bnez $v1, 0x7049f0
    v1 = 0x10c;                                                 // 0x00704928: addiu $v1, $zero, 0x10c
    if (a0 == v1) goto label_0x7049f0;                          // 0x0070492c: beq $a0, $v1, 0x7049f0
    v0 = 0xa;                                                   // 0x00704930: addiu $v0, $zero, 0xa
    return;                                                     // 0x00704934: jr $ra
    v0 = a0;                                                    // 0x00704938: move $v0, $a0
    /* nop */                                                   // 0x0070493c: nop 
label_0x704940:
    if (a0 == v0) goto label_0x7049dc;                          // 0x00704940: beq $a0, $v0, 0x7049dc
    /* nop */                                                   // 0x00704944: nop 
    v0 = (a0 < 0x3eb) ? 1 : 0;                                  // 0x00704948: slti $v0, $a0, 0x3eb
    if (v0 == 0) goto label_0x704990;                           // 0x0070494c: beqz $v0, 0x704990
    v0 = (a0 < 0x3f5) ? 1 : 0;                                  // 0x00704950: slti $v0, $a0, 0x3f5
    v0 = 0x1f9;                                                 // 0x00704954: addiu $v0, $zero, 0x1f9
    if (a0 == v0) goto label_0x7049e8;                          // 0x00704958: beq $a0, $v0, 0x7049e8
    /* nop */                                                   // 0x0070495c: nop 
    v0 = (a0 < 0x1fa) ? 1 : 0;                                  // 0x00704960: slti $v0, $a0, 0x1fa
    if (v0 == 0) { v0 = 0x1fb; goto label_0x704978; }           // 0x00704964: beqzl $v0, 0x704978
    /* (delay slot executed only when the branch above is taken) */  // 0x00704968: addiu $v0, $zero, 0x1fb
    goto label_0x7049d4;                                        // 0x0070496c: b 0x7049d4
    v0 = (a0 < 0x1f7) ? 1 : 0;                                  // 0x00704970: slti $v0, $a0, 0x1f7
    /* nop */                                                   // 0x00704974: nop 
label_0x704978:
    if (a0 == v0) goto label_0x7049dc;                          // 0x00704978: beq $a0, $v0, 0x7049dc
    v1 = 0x3e9;                                                 // 0x0070497c: addiu $v1, $zero, 0x3e9
    if (a0 == v1) goto label_0x7049f0;                          // 0x00704980: beq $a0, $v1, 0x7049f0
    v0 = 0x10;                                                  // 0x00704984: addiu $v0, $zero, 0x10
    return;                                                     // 0x00704988: jr $ra
    v0 = a0;                                                    // 0x0070498c: move $v0, $a0
label_0x704990:
    if (v0 == 0) goto label_0x7049c8;                           // 0x00704990: beqz $v0, 0x7049c8
    v0 = (a0 < 0x4b4) ? 1 : 0;                                  // 0x00704994: slti $v0, $a0, 0x4b4
    v0 = (a0 < 0x3f1) ? 1 : 0;                                  // 0x00704998: slti $v0, $a0, 0x3f1
    if (v0 == 0) goto label_0x7049dc;                           // 0x0070499c: beqz $v0, 0x7049dc
    /* nop */                                                   // 0x007049a0: nop 
    v0 = 0x3ef;                                                 // 0x007049a4: addiu $v0, $zero, 0x3ef
    if (a0 == v0) goto label_0x7049dc;                          // 0x007049a8: beq $a0, $v0, 0x7049dc
    /* nop */                                                   // 0x007049ac: nop 
    v0 = 0x3f0;                                                 // 0x007049b0: addiu $v0, $zero, 0x3f0
    if (a0 == v0) goto label_0x7049e8;                          // 0x007049b4: beq $a0, $v0, 0x7049e8
    /* nop */                                                   // 0x007049b8: nop 
    return;                                                     // 0x007049bc: jr $ra
    v0 = a0;                                                    // 0x007049c0: move $v0, $a0
    /* nop */                                                   // 0x007049c4: nop 
label_0x7049c8:
    if (v0 == 0) goto label_0x7049f0;                           // 0x007049c8: beqz $v0, 0x7049f0
    v0 = a0;                                                    // 0x007049cc: move $v0, $a0
    v0 = (a0 < 0x4b1) ? 1 : 0;                                  // 0x007049d0: slti $v0, $a0, 0x4b1
label_0x7049d4:
    if (v0 != 0) { v0 = a0; goto label_0x7049f0; }              // 0x007049d4: bnezl $v0, 0x7049f0
    /* (delay slot executed only when the branch above is taken) */  // 0x007049d8: move $v0, $a0
label_0x7049dc:
    return;                                                     // 0x007049dc: jr $ra
    v0 = 5;                                                     // 0x007049e0: addiu $v0, $zero, 5
    /* nop */                                                   // 0x007049e4: nop 
label_0x7049e8:
    return;                                                     // 0x007049e8: jr $ra
    v0 = 0xa;                                                   // 0x007049ec: addiu $v0, $zero, 0xa
label_0x7049f0:
    return;                                                     // 0x007049f0: jr $ra
}