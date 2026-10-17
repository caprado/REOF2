void func_00687da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00687da0: lbu $v0, 8($a0)
    a1 = 3;                                                     // 0x00687da4: addiu $a1, $zero, 3
    if (v0 == a1) goto label_0x687db8;                          // 0x00687da8: beq $v0, $a1, 0x687db8
    v0 = 0;                                                     // 0x00687dac: move $v0, $zero
    goto label_0x687e1c;                                        // 0x00687db0: b 0x687e1c
    /* nop */                                                   // 0x00687db4: nop 
label_0x687db8:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00687db8: lbu $v1, 9($a0)
    v0 = 2;                                                     // 0x00687dbc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x687dd0;                          // 0x00687dc0: bne $v1, $v0, 0x687dd0
    v0 = 1;                                                     // 0x00687dc4: addiu $v0, $zero, 1
    goto label_0x687e1c;                                        // 0x00687dc8: b 0x687e1c
    /* nop */                                                   // 0x00687dcc: nop 
label_0x687dd0:
    if (v1 != a1) goto label_0x687de0;                          // 0x00687dd0: bne $v1, $a1, 0x687de0
    v0 = 4;                                                     // 0x00687dd4: addiu $v0, $zero, 4
    goto label_0x687e1c;                                        // 0x00687dd8: b 0x687e1c
    v0 = 1;                                                     // 0x00687ddc: addiu $v0, $zero, 1
label_0x687de0:
    if (v1 != v0) goto label_0x687df0;                          // 0x00687de0: bne $v1, $v0, 0x687df0
    /* nop */                                                   // 0x00687de4: nop 
    goto label_0x687e1c;                                        // 0x00687de8: b 0x687e1c
    v0 = 1;                                                     // 0x00687dec: addiu $v0, $zero, 1
label_0x687df0:
    v0 = 5;                                                     // 0x00687df0: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x687e04;                          // 0x00687df4: bne $v1, $v0, 0x687e04
    v0 = 7;                                                     // 0x00687df8: addiu $v0, $zero, 7
    goto label_0x687e1c;                                        // 0x00687dfc: b 0x687e1c
    v0 = 1;                                                     // 0x00687e00: addiu $v0, $zero, 1
label_0x687e04:
    if (v1 != v0) goto label_0x687e14;                          // 0x00687e04: bne $v1, $v0, 0x687e14
    /* nop */                                                   // 0x00687e08: nop 
    goto label_0x687e1c;                                        // 0x00687e0c: b 0x687e1c
    v0 = 1;                                                     // 0x00687e10: addiu $v0, $zero, 1
label_0x687e14:
    v0 = v1 ^ 9;                                                // 0x00687e14: xori $v0, $v1, 9
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00687e18: sltiu $v0, $v0, 1
label_0x687e1c:
    return;                                                     // 0x00687e1c: jr $ra
}