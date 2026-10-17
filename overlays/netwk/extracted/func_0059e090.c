void func_0059e090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x0059e090: andi $a0, $a0, 0xff
    v0 = 0xd;                                                   // 0x0059e094: addiu $v0, $zero, 0xd
    if (a0 != v0) goto label_0x59e0c8;                          // 0x0059e098: bne $a0, $v0, 0x59e0c8
    v1 = a1 & 0xff;                                             // 0x0059e09c: andi $v1, $a1, 0xff
    v0 = a1 & 0xff;                                             // 0x0059e0a0: andi $v0, $a1, 0xff
    if (v0 != 0) goto label_0x59e0cc;                           // 0x0059e0a4: bnez $v0, 0x59e0cc
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x0059e0a8: slti $v0, $v1, 4
    v0 = a2 & 0xff;                                             // 0x0059e0ac: andi $v0, $a2, 0xff
    if (v0 <= 0) goto label_0x59e1d0;                           // 0x0059e0b0: blez $v0, 0x59e1d0
    at = (v0 < 0x18) ? 1 : 0;                                   // 0x0059e0b4: slti $at, $v0, 0x18
    if (at == 0) goto label_0x59e1d4;                           // 0x0059e0b8: beqz $at, 0x59e1d4
    v0 = a3;                                                    // 0x0059e0bc: move $v0, $a3
    goto label_0x59e1d4;                                        // 0x0059e0c0: b 0x59e1d4
    v0 = a3 + 3;                                                // 0x0059e0c4: addiu $v0, $a3, 3
label_0x59e0c8:
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x0059e0c8: slti $v0, $v1, 4
label_0x59e0cc:
    if (v0 != 0) goto label_0x59e12c;                           // 0x0059e0cc: bnez $v0, 0x59e12c
    v0 = 8;                                                     // 0x0059e0d0: addiu $v0, $zero, 8
    at = (v1 < 7) ? 1 : 0;                                      // 0x0059e0d4: slti $at, $v1, 7
    if (at == 0) goto label_0x59e128;                           // 0x0059e0d8: beqz $at, 0x59e128
    v0 = a2 & 0xff;                                             // 0x0059e0dc: andi $v0, $a2, 0xff
    if (v0 <= 0) goto label_0x59e128;                           // 0x0059e0e0: blez $v0, 0x59e128
    at = (v0 < 0x18) ? 1 : 0;                                   // 0x0059e0e4: slti $at, $v0, 0x18
    if (at == 0) goto label_0x59e128;                           // 0x0059e0e8: beqz $at, 0x59e128
    v0 = 0x8d;                                                  // 0x0059e0ec: addiu $v0, $zero, 0x8d
    if (a0 == v0) goto label_0x59e110;                          // 0x0059e0f0: beq $a0, $v0, 0x59e110
    /* nop */                                                   // 0x0059e0f4: nop 
    v0 = 0x8e;                                                  // 0x0059e0f8: addiu $v0, $zero, 0x8e
    if (a0 != v0) goto label_0x59e118;                          // 0x0059e0fc: bne $a0, $v0, 0x59e118
    at = (a0 < 0x8d) ? 1 : 0;                                   // 0x0059e100: slti $at, $a0, 0x8d
    v0 = 6;                                                     // 0x0059e104: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x59e118;                          // 0x0059e108: bne $v1, $v0, 0x59e118
    /* nop */                                                   // 0x0059e10c: nop 
label_0x59e110:
    goto label_0x59e1d4;                                        // 0x0059e110: b 0x59e1d4
    v0 = a3 + 0xa;                                              // 0x0059e114: addiu $v0, $a3, 0xa
label_0x59e118:
    if (at == 0) goto label_0x59e1d0;                           // 0x0059e118: beqz $at, 0x59e1d0
    v0 = a3 + 3;                                                // 0x0059e11c: addiu $v0, $a3, 3
    goto label_0x59e1d4;                                        // 0x0059e120: b 0x59e1d4
    /* nop */                                                   // 0x0059e124: nop 
label_0x59e128:
    v0 = 8;                                                     // 0x0059e128: addiu $v0, $zero, 8
label_0x59e12c:
    if (v1 != v0) goto label_0x59e1d0;                          // 0x0059e12c: bne $v1, $v0, 0x59e1d0
    /* nop */                                                   // 0x0059e130: nop 
    v1 = a2 & 0xff;                                             // 0x0059e134: andi $v1, $a2, 0xff
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x0059e138: slti $v0, $v1, 0x14
    if (v0 != 0) goto label_0x59e1d0;                           // 0x0059e13c: bnez $v0, 0x59e1d0
    at = (v1 < 0x19) ? 1 : 0;                                   // 0x0059e140: slti $at, $v1, 0x19
    if (at == 0) goto label_0x59e1d0;                           // 0x0059e144: beqz $at, 0x59e1d0
    v0 = (a0 < 0x80) ? 1 : 0;                                   // 0x0059e148: slti $v0, $a0, 0x80
    if (v0 != 0) goto label_0x59e15c;                           // 0x0059e14c: bnez $v0, 0x59e15c
    at = (a0 < 0x8f) ? 1 : 0;                                   // 0x0059e150: slti $at, $a0, 0x8f
    if (at != 0) goto label_0x59e1bc;                           // 0x0059e154: bnez $at, 0x59e1bc
    v0 = a3 + 0xf;                                              // 0x0059e158: addiu $v0, $a3, 0xf
label_0x59e15c:
    v0 = 0x92;                                                  // 0x0059e15c: addiu $v0, $zero, 0x92
    if (a0 == v0) goto label_0x59e1b8;                          // 0x0059e160: beq $a0, $v0, 0x59e1b8
    v0 = 0x94;                                                  // 0x0059e164: addiu $v0, $zero, 0x94
    if (a0 == v0) goto label_0x59e1b8;                          // 0x0059e168: beq $a0, $v0, 0x59e1b8
    /* nop */                                                   // 0x0059e16c: nop 
    v0 = 0xa0;                                                  // 0x0059e170: addiu $v0, $zero, 0xa0
    if (a0 == v0) goto label_0x59e1b8;                          // 0x0059e174: beq $a0, $v0, 0x59e1b8
    v0 = 0xa2;                                                  // 0x0059e178: addiu $v0, $zero, 0xa2
    if (a0 == v0) goto label_0x59e1b8;                          // 0x0059e17c: beq $a0, $v0, 0x59e1b8
    /* nop */                                                   // 0x0059e180: nop 
    v0 = a0 + -0xae;                                            // 0x0059e184: addiu $v0, $a0, -0xae
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0059e188: sltiu $at, $v0, 2
    if (at != 0) goto label_0x59e1b8;                           // 0x0059e18c: bnez $at, 0x59e1b8
    v0 = 0xb1;                                                  // 0x0059e190: addiu $v0, $zero, 0xb1
    if (a0 == v0) goto label_0x59e1b8;                          // 0x0059e194: beq $a0, $v0, 0x59e1b8
    /* nop */                                                   // 0x0059e198: nop 
    v0 = 1;                                                     // 0x0059e19c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x59e1b8;                          // 0x0059e1a0: beq $a0, $v0, 0x59e1b8
    v0 = (a0 < 0xa) ? 1 : 0;                                    // 0x0059e1a4: slti $v0, $a0, 0xa
    if (v0 != 0) goto label_0x59e1c4;                           // 0x0059e1a8: bnez $v0, 0x59e1c4
    at = (a0 < 0xd) ? 1 : 0;                                    // 0x0059e1ac: slti $at, $a0, 0xd
    if (at == 0) goto label_0x59e1c8;                           // 0x0059e1b0: beqz $at, 0x59e1c8
    v0 = a3 + 3;                                                // 0x0059e1b4: addiu $v0, $a3, 3
label_0x59e1b8:
    v0 = a3 + 0xf;                                              // 0x0059e1b8: addiu $v0, $a3, 0xf
label_0x59e1bc:
    goto label_0x59e1d4;                                        // 0x0059e1bc: b 0x59e1d4
    /* nop */                                                   // 0x0059e1c0: nop 
label_0x59e1c4:
    v0 = a3 + 3;                                                // 0x0059e1c4: addiu $v0, $a3, 3
label_0x59e1c8:
    goto label_0x59e1d4;                                        // 0x0059e1c8: b 0x59e1d4
    /* nop */                                                   // 0x0059e1cc: nop 
label_0x59e1d0:
    v0 = a3;                                                    // 0x0059e1d0: move $v0, $a3
label_0x59e1d4:
    return;                                                     // 0x0059e1d4: jr $ra
}