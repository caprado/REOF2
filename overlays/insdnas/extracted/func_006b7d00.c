void func_006b7d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x803;                                                 // 0x006b7d00: addiu $v1, $zero, 0x803
    if (a0 == v1) goto label_0x6b7da0;                          // 0x006b7d04: beq $a0, $v1, 0x6b7da0
    v0 = 0x206;                                                 // 0x006b7d08: addiu $v0, $zero, 0x206
    v0 = (a0 < 0x804) ? 1 : 0;                                  // 0x006b7d0c: slti $v0, $a0, 0x804
    if (v0 == 0) goto label_0x6b7d60;                           // 0x006b7d10: beqz $v0, 0x6b7d60
    v0 = (a0 < 0x809) ? 1 : 0;                                  // 0x006b7d14: slti $v0, $a0, 0x809
    v1 = 0x800;                                                 // 0x006b7d18: addiu $v1, $zero, 0x800
    if (a0 == v1) goto label_0x6b7da0;                          // 0x006b7d1c: beq $a0, $v1, 0x6b7da0
    v0 = 0x20d;                                                 // 0x006b7d20: addiu $v0, $zero, 0x20d
    v0 = (a0 < 0x801) ? 1 : 0;                                  // 0x006b7d24: slti $v0, $a0, 0x801
    if (v0 == 0) goto label_0x6b7d48;                           // 0x006b7d28: beqz $v0, 0x6b7d48
    v0 = 0x801;                                                 // 0x006b7d2c: addiu $v0, $zero, 0x801
    v1 = 0x258;                                                 // 0x006b7d30: addiu $v1, $zero, 0x258
    if (a0 == v1) goto label_0x6b7da0;                          // 0x006b7d34: beq $a0, $v1, 0x6b7da0
    v0 = 0x206;                                                 // 0x006b7d38: addiu $v0, $zero, 0x206
    return;                                                     // 0x006b7d3c: jr $ra
    v0 = a0;                                                    // 0x006b7d40: move $v0, $a0
    /* nop */                                                   // 0x006b7d44: nop 
label_0x6b7d48:
    if (a0 == v0) goto label_0x6b7d90;                          // 0x006b7d48: beq $a0, $v0, 0x6b7d90
    v1 = 0x802;                                                 // 0x006b7d4c: addiu $v1, $zero, 0x802
    if (a0 == v1) goto label_0x6b7da0;                          // 0x006b7d50: beq $a0, $v1, 0x6b7da0
    v0 = 0x218;                                                 // 0x006b7d54: addiu $v0, $zero, 0x218
    return;                                                     // 0x006b7d58: jr $ra
    v0 = a0;                                                    // 0x006b7d5c: move $v0, $a0
label_0x6b7d60:
    if (v0 == 0) goto label_0x6b7d80;                           // 0x006b7d60: beqz $v0, 0x6b7d80
    v0 = 0x809;                                                 // 0x006b7d64: addiu $v0, $zero, 0x809
    v0 = (a0 < 0x805) ? 1 : 0;                                  // 0x006b7d68: slti $v0, $a0, 0x805
    if (v0 == 0) goto label_0x6b7d90;                           // 0x006b7d6c: beqz $v0, 0x6b7d90
    /* nop */                                                   // 0x006b7d70: nop 
    return;                                                     // 0x006b7d74: jr $ra
    v0 = 0x208;                                                 // 0x006b7d78: addiu $v0, $zero, 0x208
    /* nop */                                                   // 0x006b7d7c: nop 
label_0x6b7d80:
    if (a0 == v0) goto label_0x6b7d98;                          // 0x006b7d80: beq $a0, $v0, 0x6b7d98
    /* nop */                                                   // 0x006b7d84: nop 
    return;                                                     // 0x006b7d88: jr $ra
    v0 = a0;                                                    // 0x006b7d8c: move $v0, $a0
label_0x6b7d90:
    return;                                                     // 0x006b7d90: jr $ra
    v0 = 0x20c;                                                 // 0x006b7d94: addiu $v0, $zero, 0x20c
label_0x6b7d98:
    return;                                                     // 0x006b7d98: jr $ra
    v0 = 0x208;                                                 // 0x006b7d9c: addiu $v0, $zero, 0x208
label_0x6b7da0:
    return;                                                     // 0x006b7da0: jr $ra
}