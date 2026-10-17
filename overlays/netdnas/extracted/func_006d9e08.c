void func_006d9e08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a0 < 0x44) ? 1 : 0;                                   // 0x006d9e08: slti $v0, $a0, 0x44
    if (v0 == 0) goto label_0x6d9e50;                           // 0x006d9e0c: beqz $v0, 0x6d9e50
    v0 = (a0 < 0x42) ? 1 : 0;                                   // 0x006d9e10: slti $v0, $a0, 0x42
    if (v0 == 0) goto label_0x6d9e90;                           // 0x006d9e14: beqz $v0, 0x6d9e90
    v0 = 0x13;                                                  // 0x006d9e18: addiu $v0, $zero, 0x13
    if (a0 == v0) goto label_0x6d9e88;                          // 0x006d9e1c: beq $a0, $v0, 0x6d9e88
    v0 = (a0 < 0x14) ? 1 : 0;                                   // 0x006d9e20: slti $v0, $a0, 0x14
    if (v0 == 0) goto label_0x6d9e3c;                           // 0x006d9e24: beqz $v0, 0x6d9e3c
    v0 = 6;                                                     // 0x006d9e28: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x6d9e88;                          // 0x006d9e2c: beq $a0, $v0, 0x6d9e88
    v0 = 0;                                                     // 0x006d9e30: move $v0, $zero
    goto label_0x6d9ea0;                                        // 0x006d9e34: b 0x6d9ea0
    /* nop */                                                   // 0x006d9e38: nop 
label_0x6d9e3c:
    v0 = 0x1c;                                                  // 0x006d9e3c: addiu $v0, $zero, 0x1c
    if (a0 == v0) goto label_0x6d9e98;                          // 0x006d9e40: beq $a0, $v0, 0x6d9e98
    v0 = 0;                                                     // 0x006d9e44: move $v0, $zero
    goto label_0x6d9ea0;                                        // 0x006d9e48: b 0x6d9ea0
    /* nop */                                                   // 0x006d9e4c: nop 
label_0x6d9e50:
    v0 = 0x71;                                                  // 0x006d9e50: addiu $v0, $zero, 0x71
    if (a0 == v0) goto label_0x6d9e90;                          // 0x006d9e54: beq $a0, $v0, 0x6d9e90
    v0 = (a0 < 0x72) ? 1 : 0;                                   // 0x006d9e58: slti $v0, $a0, 0x72
    if (v0 == 0) goto label_0x6d9e74;                           // 0x006d9e5c: beqz $v0, 0x6d9e74
    v0 = 0x46;                                                  // 0x006d9e60: addiu $v0, $zero, 0x46
    if (a0 == v0) goto label_0x6d9e90;                          // 0x006d9e64: beq $a0, $v0, 0x6d9e90
    v0 = 0;                                                     // 0x006d9e68: move $v0, $zero
    goto label_0x6d9ea0;                                        // 0x006d9e6c: b 0x6d9ea0
    /* nop */                                                   // 0x006d9e70: nop 
label_0x6d9e74:
    v0 = 0x74;                                                  // 0x006d9e74: addiu $v0, $zero, 0x74
    if (a0 == v0) goto label_0x6d9e90;                          // 0x006d9e78: beq $a0, $v0, 0x6d9e90
    v0 = 0;                                                     // 0x006d9e7c: move $v0, $zero
    goto label_0x6d9ea0;                                        // 0x006d9e80: b 0x6d9ea0
    /* nop */                                                   // 0x006d9e84: nop 
label_0x6d9e88:
    return;                                                     // 0x006d9e88: jr $ra
    v0 = 6;                                                     // 0x006d9e8c: addiu $v0, $zero, 6
label_0x6d9e90:
    return;                                                     // 0x006d9e90: jr $ra
    v0 = 0x74;                                                  // 0x006d9e94: addiu $v0, $zero, 0x74
label_0x6d9e98:
    return;                                                     // 0x006d9e98: jr $ra
    v0 = 0x1c;                                                  // 0x006d9e9c: addiu $v0, $zero, 0x1c
label_0x6d9ea0:
    return;                                                     // 0x006d9ea0: jr $ra
}