void func_00693bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2 & 1;                                                // 0x00693bf0: andi $v0, $a2, 1
    if (v0 == 0) goto label_0x693c38;                           // 0x00693bf4: beqz $v0, 0x693c38
    v0 = a2 & 2;                                                // 0x00693bf8: andi $v0, $a2, 2
    at = 0x76 << 16;                                            // 0x00693bfc: lui $at, 0x76
    v0 = g_0075fb78;  // Global at 0x0075fb78                   // 0x00693c00: lw $v0, -0x488($at)
    if (v0 == 0) goto label_0x693c34;                           // 0x00693c04: beqz $v0, 0x693c34
    /* nop */                                                   // 0x00693c08: nop 
    v1 = *(int8_t*)((v0) + 0xdd7);                              // 0x00693c0c: lb $v1, 0xdd7($v0)
    v1 = (v1 < 0) ? 1 : 0;                                      // 0x00693c10: slt $v1, $v1, $zero
    v1 = v1 ^ 1;                                                // 0x00693c14: xori $v1, $v1, 1
    if (v1 != a0) goto label_0x693c34;                          // 0x00693c18: bne $v1, $a0, 0x693c34
    /* nop */                                                   // 0x00693c1c: nop 
    v1 = *(int16_t*)((v0) + 0xdd2);                             // 0x00693c20: lh $v1, 0xdd2($v0)
    if (v1 != a1) goto label_0x693c34;                          // 0x00693c24: bne $v1, $a1, 0x693c34
    /* nop */                                                   // 0x00693c28: nop 
    goto label_0x693c7c;                                        // 0x00693c2c: b 0x693c7c
    /* nop */                                                   // 0x00693c30: nop 
label_0x693c34:
    v0 = a2 & 2;                                                // 0x00693c34: andi $v0, $a2, 2
label_0x693c38:
    if (v0 == 0) goto label_0x693c7c;                           // 0x00693c38: beqz $v0, 0x693c7c
    v0 = 0;                                                     // 0x00693c3c: move $v0, $zero
    at = 0x76 << 16;                                            // 0x00693c40: lui $at, 0x76
    v0 = g_0075fb74;  // Global at 0x0075fb74                   // 0x00693c44: lw $v0, -0x48c($at)
    if (v0 == 0) goto label_0x693c78;                           // 0x00693c48: beqz $v0, 0x693c78
    /* nop */                                                   // 0x00693c4c: nop 
    v1 = *(int8_t*)((v0) + 0xdd7);                              // 0x00693c50: lb $v1, 0xdd7($v0)
    v1 = (v1 < 0) ? 1 : 0;                                      // 0x00693c54: slt $v1, $v1, $zero
    v1 = v1 ^ 1;                                                // 0x00693c58: xori $v1, $v1, 1
    if (v1 != a0) goto label_0x693c78;                          // 0x00693c5c: bne $v1, $a0, 0x693c78
    /* nop */                                                   // 0x00693c60: nop 
    v1 = *(int16_t*)((v0) + 0xdd2);                             // 0x00693c64: lh $v1, 0xdd2($v0)
    if (v1 != a1) goto label_0x693c78;                          // 0x00693c68: bne $v1, $a1, 0x693c78
    /* nop */                                                   // 0x00693c6c: nop 
    goto label_0x693c7c;                                        // 0x00693c70: b 0x693c7c
    /* nop */                                                   // 0x00693c74: nop 
label_0x693c78:
    v0 = 0;                                                     // 0x00693c78: move $v0, $zero
label_0x693c7c:
    return;                                                     // 0x00693c7c: jr $ra
}