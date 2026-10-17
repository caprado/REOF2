void func_006b6a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x006b6a80: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006b6a84: lhu $v1, 0x37ba($at)
    if (v1 != 0) goto label_0x6b6a98;                           // 0x006b6a88: bnez $v1, 0x6b6a98
    v0 = 0x28;                                                  // 0x006b6a8c: addiu $v0, $zero, 0x28
    goto label_0x6b6af8;                                        // 0x006b6a90: b 0x6b6af8
    v0 = 0;                                                     // 0x006b6a94: move $v0, $zero
label_0x6b6a98:
    if (v1 != v0) goto label_0x6b6aa8;                          // 0x006b6a98: bne $v1, $v0, 0x6b6aa8
    /* nop */                                                   // 0x006b6a9c: nop 
    goto label_0x6b6af8;                                        // 0x006b6aa0: b 0x6b6af8
    v0 = 0;                                                     // 0x006b6aa4: move $v0, $zero
label_0x6b6aa8:
    v0 = 6;                                                     // 0x006b6aa8: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6b6abc;                          // 0x006b6aac: bne $v1, $v0, 0x6b6abc
    v0 = 0xf;                                                   // 0x006b6ab0: addiu $v0, $zero, 0xf
    goto label_0x6b6af8;                                        // 0x006b6ab4: b 0x6b6af8
    v0 = 0;                                                     // 0x006b6ab8: move $v0, $zero
label_0x6b6abc:
    if (v1 != v0) goto label_0x6b6acc;                          // 0x006b6abc: bne $v1, $v0, 0x6b6acc
    /* nop */                                                   // 0x006b6ac0: nop 
    goto label_0x6b6af8;                                        // 0x006b6ac4: b 0x6b6af8
    v0 = 0;                                                     // 0x006b6ac8: move $v0, $zero
label_0x6b6acc:
    v0 = 0xa;                                                   // 0x006b6acc: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x6b6ae0;                          // 0x006b6ad0: bne $v1, $v0, 0x6b6ae0
    v0 = 0x1a;                                                  // 0x006b6ad4: addiu $v0, $zero, 0x1a
    goto label_0x6b6af8;                                        // 0x006b6ad8: b 0x6b6af8
    v0 = 0;                                                     // 0x006b6adc: move $v0, $zero
label_0x6b6ae0:
    if (v1 != v0) goto label_0x6b6af0;                          // 0x006b6ae0: bne $v1, $v0, 0x6b6af0
    /* nop */                                                   // 0x006b6ae4: nop 
    goto label_0x6b6af8;                                        // 0x006b6ae8: b 0x6b6af8
    v0 = 0;                                                     // 0x006b6aec: move $v0, $zero
label_0x6b6af0:
    v0 = v1 ^ 0x14;                                             // 0x006b6af0: xori $v0, $v1, 0x14
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006b6af4: sltu $v0, $zero, $v0
label_0x6b6af8:
    return;                                                     // 0x006b6af8: jr $ra
}