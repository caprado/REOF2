void func_0059bb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0059bb90: andi $v1, $a0, 0xff
    v0 = (v1 < 0xa0) ? 1 : 0;                                   // 0x0059bb94: slti $v0, $v1, 0xa0
    if (v0 != 0) goto label_0x59bba8;                           // 0x0059bb98: bnez $v0, 0x59bba8
    v0 = 0x9c;                                                  // 0x0059bb9c: addiu $v0, $zero, 0x9c
    goto label_0x59bc18;                                        // 0x0059bba0: b 0x59bc18
    v0 = 0;                                                     // 0x0059bba4: move $v0, $zero
label_0x59bba8:
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bba8: beq $v1, $v0, 0x59bc14
    /* nop */                                                   // 0x0059bbac: nop 
    v0 = 0x9b;                                                  // 0x0059bbb0: addiu $v0, $zero, 0x9b
    if (v1 == v0) goto label_0x59bc18;                          // 0x0059bbb4: beq $v1, $v0, 0x59bc18
    v0 = 1;                                                     // 0x0059bbb8: addiu $v0, $zero, 1
    v0 = 0x98;                                                  // 0x0059bbbc: addiu $v0, $zero, 0x98
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bbc0: beq $v1, $v0, 0x59bc14
    v0 = 0x3f;                                                  // 0x0059bbc4: addiu $v0, $zero, 0x3f
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bbc8: beq $v1, $v0, 0x59bc14
    /* nop */                                                   // 0x0059bbcc: nop 
    v0 = 0x3b;                                                  // 0x0059bbd0: addiu $v0, $zero, 0x3b
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bbd4: beq $v1, $v0, 0x59bc14
    v0 = 0x3a;                                                  // 0x0059bbd8: addiu $v0, $zero, 0x3a
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bbdc: beq $v1, $v0, 0x59bc14
    /* nop */                                                   // 0x0059bbe0: nop 
    v0 = 0x2e;                                                  // 0x0059bbe4: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bbe8: beq $v1, $v0, 0x59bc14
    v0 = 0x2c;                                                  // 0x0059bbec: addiu $v0, $zero, 0x2c
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bbf0: beq $v1, $v0, 0x59bc14
    /* nop */                                                   // 0x0059bbf4: nop 
    v0 = 0x21;                                                  // 0x0059bbf8: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bbfc: beq $v1, $v0, 0x59bc14
    v0 = 0x20;                                                  // 0x0059bc00: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x59bc14;                          // 0x0059bc04: beq $v1, $v0, 0x59bc14
    /* nop */                                                   // 0x0059bc08: nop 
    goto label_0x59bc18;                                        // 0x0059bc0c: b 0x59bc18
    v0 = 0;                                                     // 0x0059bc10: move $v0, $zero
label_0x59bc14:
    v0 = 1;                                                     // 0x0059bc14: addiu $v0, $zero, 1
label_0x59bc18:
    return;                                                     // 0x0059bc18: jr $ra
}