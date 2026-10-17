void func_00107b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x00107b68: move $t0, $a0
    v0 = ((unsigned)a1 < (unsigned)t0) ? 1 : 0;                 // 0x00107b6c: sltu $v0, $a1, $t0
    if (v0 == 0) goto label_0x107bc0;                           // 0x00107b70: beqz $v0, 0x107bc0
    v1 = t0;                                                    // 0x00107b74: move $v1, $t0
    a3 = a1 + a2;                                               // 0x00107b78: addu $a3, $a1, $a2
    v0 = ((unsigned)t0 < (unsigned)a3) ? 1 : 0;                 // 0x00107b7c: sltu $v0, $t0, $a3
    if (v0 == 0) goto label_0x107bc0;                           // 0x00107b80: beqz $v0, 0x107bc0
    v0 = -1;                                                    // 0x00107b84: addiu $v0, $zero, -1
    v1 = t0 + a2;                                               // 0x00107b88: addu $v1, $t0, $a2
    a2 = a2 + -1;                                               // 0x00107b8c: addiu $a2, $a2, -1
    if (a2 == v0) goto label_0x107c64;                          // 0x00107b90: beq $a2, $v0, 0x107c64
    a1 = a3;                                                    // 0x00107b94: move $a1, $a3
    a0 = v0;                                                    // 0x00107b98: move $a0, $v0
label_0x107b9c:
    a1 = a1 + -1;                                               // 0x00107b9c: addiu $a1, $a1, -1
    v1 = v1 + -1;                                               // 0x00107ba0: addiu $v1, $v1, -1
    v0 = *(uint8_t*)(a1);                                       // 0x00107ba4: lbu $v0, 0($a1)
    a2 = a2 + -1;                                               // 0x00107ba8: addiu $a2, $a2, -1
    *(uint8_t*)(v1) = v0;                                       // 0x00107bac: sb $v0, 0($v1)
    if (a2 != a0) goto label_0x107b9c;                          // 0x00107bb0: bne $a2, $a0, 0x107b9c
    /* nop */                                                   // 0x00107bb4: nop 
    return;                                                     // 0x00107bb8: jr $ra
    v0 = t0;                                                    // 0x00107bbc: move $v0, $t0
label_0x107bc0:
    v0 = ((unsigned)a2 < (unsigned)0x20) ? 1 : 0;               // 0x00107bc0: sltiu $v0, $a2, 0x20
    if (v0 != 0) { a2 = a2 + -1; goto label_0x107c3c; }         // 0x00107bc4: bnezl $v0, 0x107c3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00107bc8: addiu $a2, $a2, -1
    v0 = a1 | v1;                                               // 0x00107bcc: or $v0, $a1, $v1
    v0 = v0 & 0xf;                                              // 0x00107bd0: andi $v0, $v0, 0xf
    if (v0 != 0) { a2 = a2 + -1; goto label_0x107c3c; }         // 0x00107bd4: bnezl $v0, 0x107c3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00107bd8: addiu $a2, $a2, -1
    a3 = v1;                                                    // 0x00107bdc: move $a3, $v1
label_0x107be0:
    v1 = *(vec128_t*)(a1);                                      // 0x00107be0: lq $v1, 0($a1)
    a2 = a2 + -0x20;                                            // 0x00107be4: addiu $a2, $a2, -0x20
    a1 = a1 + 0x10;                                             // 0x00107be8: addiu $a1, $a1, 0x10
    a0 = ((unsigned)a2 < (unsigned)0x20) ? 1 : 0;               // 0x00107bec: sltiu $a0, $a2, 0x20
    *(vec128_t*)(a3) = v1;                                      // 0x00107bf0: sq $v1, 0($a3)
    a3 = a3 + 0x10;                                             // 0x00107bf4: addiu $a3, $a3, 0x10
    v0 = *(vec128_t*)(a1);                                      // 0x00107bf8: lq $v0, 0($a1)
    a1 = a1 + 0x10;                                             // 0x00107bfc: addiu $a1, $a1, 0x10
    *(vec128_t*)(a3) = v0;                                      // 0x00107c00: sq $v0, 0($a3)
    if (a0 == 0) goto label_0x107be0;                           // 0x00107c04: beqz $a0, 0x107be0
    a3 = a3 + 0x10;                                             // 0x00107c08: addiu $a3, $a3, 0x10
    v0 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x00107c0c: sltiu $v0, $a2, 8
    if (v0 != 0) goto label_0x107c38;                           // 0x00107c10: bnez $v0, 0x107c38
    v1 = a3;                                                    // 0x00107c14: move $v1, $a3
label_0x107c18:
    v1 = *(int64_t*)(a1);                                       // 0x00107c18: ld $v1, 0($a1)
    a2 = a2 + -8;                                               // 0x00107c1c: addiu $a2, $a2, -8
    a1 = a1 + 8;                                                // 0x00107c20: addiu $a1, $a1, 8
    v0 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x00107c24: sltiu $v0, $a2, 8
    *(uint64_t*)(a3) = v1;                                      // 0x00107c28: sd $v1, 0($a3)
    if (v0 == 0) goto label_0x107c18;                           // 0x00107c2c: beqz $v0, 0x107c18
    a3 = a3 + 8;                                                // 0x00107c30: addiu $a3, $a3, 8
    v1 = a3;                                                    // 0x00107c34: move $v1, $a3
label_0x107c38:
    a2 = a2 + -1;                                               // 0x00107c38: addiu $a2, $a2, -1
label_0x107c3c:
    v0 = -1;                                                    // 0x00107c3c: addiu $v0, $zero, -1
    if (a2 == v0) goto label_0x107c64;                          // 0x00107c40: beq $a2, $v0, 0x107c64
    a0 = v0;                                                    // 0x00107c44: move $a0, $v0
label_0x107c48:
    v0 = *(uint8_t*)(a1);                                       // 0x00107c48: lbu $v0, 0($a1)
    a2 = a2 + -1;                                               // 0x00107c4c: addiu $a2, $a2, -1
    a1 = a1 + 1;                                                // 0x00107c50: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = v0;                                       // 0x00107c54: sb $v0, 0($v1)
    v1 = v1 + 1;                                                // 0x00107c58: addiu $v1, $v1, 1
    if (a2 != a0) goto label_0x107c48;                          // 0x00107c5c: bne $a2, $a0, 0x107c48
    /* nop */                                                   // 0x00107c60: nop 
label_0x107c64:
    return;                                                     // 0x00107c64: jr $ra
    v0 = t0;                                                    // 0x00107c68: move $v0, $t0
}