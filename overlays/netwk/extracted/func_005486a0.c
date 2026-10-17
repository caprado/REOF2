void func_005486a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005486a0: lui $at, 0x63
    v0 = g_0062d898;  // Global at 0x0062d898                   // 0x005486a4: lw $v0, -0x2768($at)
    v0 = v0 & 0x200;                                            // 0x005486a8: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x5486bc;                           // 0x005486ac: beqz $v0, 0x5486bc
    at = 0x63 << 16;                                            // 0x005486b0: lui $at, 0x63
    goto label_0x5487d8;                                        // 0x005486b4: b 0x5487d8
    v0 = 1;                                                     // 0x005486b8: addiu $v0, $zero, 1
label_0x5486bc:
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005486bc: lbu $v1, -0x2756($at)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x005486c0: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x548704;                           // 0x005486c4: bnez $v0, 0x548704
    v0 = 0;                                                     // 0x005486c8: move $v0, $zero
    v0 = (v1 < 0x3a) ? 1 : 0;                                   // 0x005486cc: slti $v0, $v1, 0x3a
    if (v0 != 0) goto label_0x5486e4;                           // 0x005486d0: bnez $v0, 0x5486e4
    v0 = (v1 < 0x53) ? 1 : 0;                                   // 0x005486d4: slti $v0, $v1, 0x53
    at = (v1 < 0x49) ? 1 : 0;                                   // 0x005486d8: slti $at, $v1, 0x49
    if (at != 0) goto label_0x548700;                           // 0x005486dc: bnez $at, 0x548700
    /* nop */                                                   // 0x005486e0: nop 
label_0x5486e4:
    if (v0 != 0) goto label_0x5486f4;                           // 0x005486e4: bnez $v0, 0x5486f4
    at = (v1 < 0x87) ? 1 : 0;                                   // 0x005486e8: slti $at, $v1, 0x87
    if (at != 0) goto label_0x548700;                           // 0x005486ec: bnez $at, 0x548700
    /* nop */                                                   // 0x005486f0: nop 
label_0x5486f4:
    v0 = (v1 < 0x8c) ? 1 : 0;                                   // 0x005486f4: slti $v0, $v1, 0x8c
    if (v0 != 0) goto label_0x54870c;                           // 0x005486f8: bnez $v0, 0x54870c
    v0 = 0x8b;                                                  // 0x005486fc: addiu $v0, $zero, 0x8b
label_0x548700:
    v0 = 0;                                                     // 0x00548700: move $v0, $zero
label_0x548704:
    goto label_0x5487d8;                                        // 0x00548704: b 0x5487d8
    /* nop */                                                   // 0x00548708: nop 
label_0x54870c:
    if (v1 == v0) goto label_0x5487d4;                          // 0x0054870c: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x00548710: nop 
    v0 = 0x8a;                                                  // 0x00548714: addiu $v0, $zero, 0x8a
    if (v1 == v0) goto label_0x5487d8;                          // 0x00548718: beq $v1, $v0, 0x5487d8
    v0 = 0;                                                     // 0x0054871c: move $v0, $zero
    v0 = 0x88;                                                  // 0x00548720: addiu $v0, $zero, 0x88
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548724: beq $v1, $v0, 0x5487d4
    v0 = 0x52;                                                  // 0x00548728: addiu $v0, $zero, 0x52
    if (v1 == v0) goto label_0x5487d4;                          // 0x0054872c: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x00548730: nop 
    v0 = 0x51;                                                  // 0x00548734: addiu $v0, $zero, 0x51
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548738: beq $v1, $v0, 0x5487d4
    v0 = 0x50;                                                  // 0x0054873c: addiu $v0, $zero, 0x50
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548740: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x00548744: nop 
    v0 = 0x4f;                                                  // 0x00548748: addiu $v0, $zero, 0x4f
    if (v1 == v0) goto label_0x5487d4;                          // 0x0054874c: beq $v1, $v0, 0x5487d4
    v0 = 0x4e;                                                  // 0x00548750: addiu $v0, $zero, 0x4e
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548754: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x00548758: nop 
    v0 = 0x4d;                                                  // 0x0054875c: addiu $v0, $zero, 0x4d
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548760: beq $v1, $v0, 0x5487d4
    v0 = 0x4c;                                                  // 0x00548764: addiu $v0, $zero, 0x4c
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548768: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x0054876c: nop 
    v0 = 0x4b;                                                  // 0x00548770: addiu $v0, $zero, 0x4b
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548774: beq $v1, $v0, 0x5487d4
    v0 = 0x4a;                                                  // 0x00548778: addiu $v0, $zero, 0x4a
    if (v1 == v0) goto label_0x5487d4;                          // 0x0054877c: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x00548780: nop 
    v0 = 0x49;                                                  // 0x00548784: addiu $v0, $zero, 0x49
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548788: beq $v1, $v0, 0x5487d4
    v0 = 0x39;                                                  // 0x0054878c: addiu $v0, $zero, 0x39
    if (v1 == v0) goto label_0x5487d4;                          // 0x00548790: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x00548794: nop 
    v0 = 0x35;                                                  // 0x00548798: addiu $v0, $zero, 0x35
    if (v1 == v0) goto label_0x5487d4;                          // 0x0054879c: beq $v1, $v0, 0x5487d4
    v0 = 0x2b;                                                  // 0x005487a0: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x5487d4;                          // 0x005487a4: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x005487a8: nop 
    v0 = 0x2a;                                                  // 0x005487ac: addiu $v0, $zero, 0x2a
    if (v1 == v0) goto label_0x5487d4;                          // 0x005487b0: beq $v1, $v0, 0x5487d4
    v0 = 0x29;                                                  // 0x005487b4: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x5487d4;                          // 0x005487b8: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x005487bc: nop 
    v0 = 0x28;                                                  // 0x005487c0: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x5487d4;                          // 0x005487c4: beq $v1, $v0, 0x5487d4
    /* nop */                                                   // 0x005487c8: nop 
    goto label_0x5487d8;                                        // 0x005487cc: b 0x5487d8
    v0 = 1;                                                     // 0x005487d0: addiu $v0, $zero, 1
label_0x5487d4:
    v0 = 0;                                                     // 0x005487d4: move $v0, $zero
label_0x5487d8:
    return;                                                     // 0x005487d8: jr $ra
}