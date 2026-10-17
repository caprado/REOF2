void func_0059bac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059bac0: lw $v1, -0x5cd8($gp)
    v0 = 1;                                                     // 0x0059bac4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59bae0;                          // 0x0059bac8: beq $v1, $v0, 0x59bae0
    v0 = 0;                                                     // 0x0059bacc: move $v0, $zero
    v0 = 2;                                                     // 0x0059bad0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x59bae8;                          // 0x0059bad4: bne $v1, $v0, 0x59bae8
    /* nop */                                                   // 0x0059bad8: nop 
    v0 = 0;                                                     // 0x0059badc: move $v0, $zero
label_0x59bae0:
    goto label_0x59bb7c;                                        // 0x0059bae0: b 0x59bb7c
    /* nop */                                                   // 0x0059bae4: nop 
label_0x59bae8:
    v1 = a0 & 0xff;                                             // 0x0059bae8: andi $v1, $a0, 0xff
    v0 = 0xf3;                                                  // 0x0059baec: addiu $v0, $zero, 0xf3
    if (v1 == v0) goto label_0x59bb7c;                          // 0x0059baf0: beq $v1, $v0, 0x59bb7c
    v0 = 1;                                                     // 0x0059baf4: addiu $v0, $zero, 1
    v0 = 0xf2;                                                  // 0x0059baf8: addiu $v0, $zero, 0xf2
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bafc: beq $v1, $v0, 0x59bb78
    v0 = 0xee;                                                  // 0x0059bb00: addiu $v0, $zero, 0xee
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb04: beq $v1, $v0, 0x59bb78
    /* nop */                                                   // 0x0059bb08: nop 
    v0 = 0xe7;                                                  // 0x0059bb0c: addiu $v0, $zero, 0xe7
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb10: beq $v1, $v0, 0x59bb78
    v0 = 0xe5;                                                  // 0x0059bb14: addiu $v0, $zero, 0xe5
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb18: beq $v1, $v0, 0x59bb78
    /* nop */                                                   // 0x0059bb1c: nop 
    v0 = 0xe3;                                                  // 0x0059bb20: addiu $v0, $zero, 0xe3
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb24: beq $v1, $v0, 0x59bb78
    v0 = 0xc3;                                                  // 0x0059bb28: addiu $v0, $zero, 0xc3
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb2c: beq $v1, $v0, 0x59bb78
    /* nop */                                                   // 0x0059bb30: nop 
    v0 = 0xa9;                                                  // 0x0059bb34: addiu $v0, $zero, 0xa9
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb38: beq $v1, $v0, 0x59bb78
    v0 = 0xa7;                                                  // 0x0059bb3c: addiu $v0, $zero, 0xa7
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb40: beq $v1, $v0, 0x59bb78
    /* nop */                                                   // 0x0059bb44: nop 
    v0 = 0xa5;                                                  // 0x0059bb48: addiu $v0, $zero, 0xa5
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb4c: beq $v1, $v0, 0x59bb78
    v0 = 0xa3;                                                  // 0x0059bb50: addiu $v0, $zero, 0xa3
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb54: beq $v1, $v0, 0x59bb78
    /* nop */                                                   // 0x0059bb58: nop 
    v0 = 0xa1;                                                  // 0x0059bb5c: addiu $v0, $zero, 0xa1
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb60: beq $v1, $v0, 0x59bb78
    v0 = 0x9d;                                                  // 0x0059bb64: addiu $v0, $zero, 0x9d
    if (v1 == v0) goto label_0x59bb78;                          // 0x0059bb68: beq $v1, $v0, 0x59bb78
    /* nop */                                                   // 0x0059bb6c: nop 
    goto label_0x59bb7c;                                        // 0x0059bb70: b 0x59bb7c
    v0 = 0;                                                     // 0x0059bb74: move $v0, $zero
label_0x59bb78:
    v0 = 1;                                                     // 0x0059bb78: addiu $v0, $zero, 1
label_0x59bb7c:
    return;                                                     // 0x0059bb7c: jr $ra
}