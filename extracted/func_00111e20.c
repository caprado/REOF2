void func_00111e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x00111e20: lw $a2, 0($a0)
    v0 = ((unsigned)a2 < (unsigned)2) ? 1 : 0;                  // 0x00111e24: sltiu $v0, $a2, 2
    if (v0 != 0) goto label_0x111e40;                           // 0x00111e28: bnez $v0, 0x111e40
    /* nop */                                                   // 0x00111e2c: nop 
    v1 = *(int32_t*)(a1);                                       // 0x00111e30: lw $v1, 0($a1)
    v0 = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00111e34: sltiu $v0, $v1, 2
    if (v0 == 0) { v0 = a2 ^ 4; goto label_0x111e48; }          // 0x00111e38: beqzl $v0, 0x111e48
    /* (delay slot executed only when the branch above is taken) */  // 0x00111e3c: xori $v0, $a2, 4
label_0x111e40:
    return;                                                     // 0x00111e40: jr $ra
    v0 = 1;                                                     // 0x00111e44: addiu $v0, $zero, 1
label_0x111e48:
    if (v0 != 0) goto label_0x111e68;                           // 0x00111e48: bnez $v0, 0x111e68
    v0 = v1 ^ 4;                                                // 0x00111e4c: xori $v0, $v1, 4
    if (v0 != 0) { a0 = *(int32_t*)((a0) + 4); goto label_0x111ebc; }  // 0x00111e50: bnezl $v0, 0x111ebc
    /* (delay slot executed only when the branch above is taken) */  // 0x00111e54: lw $a0, 4($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00111e58: lw $v1, 4($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00111e5c: lw $v0, 4($a0)
    return;                                                     // 0x00111e60: jr $ra
    v0 = v1 - v0;                                               // 0x00111e64: subu $v0, $v1, $v0
label_0x111e68:
    if (v0 != 0) { v0 = a2 ^ 2; goto label_0x111e88; }          // 0x00111e68: bnezl $v0, 0x111e88
    /* (delay slot executed only when the branch above is taken) */  // 0x00111e6c: xori $v0, $a2, 2
    a0 = *(int32_t*)((a1) + 4);                                 // 0x00111e70: lw $a0, 4($a1)
    v1 = -1;                                                    // 0x00111e74: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x00111e78: addiu $v0, $zero, 1
    return;                                                     // 0x00111e7c: jr $ra
    if (a0 == 0) v0 = v1;                                       // 0x00111e80: movz $v0, $v1, $a0
    /* nop */                                                   // 0x00111e84: nop 
label_0x111e88:
    if (v0 != 0) { v0 = v1 ^ 2; goto label_0x111eb0; }          // 0x00111e88: bnezl $v0, 0x111eb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00111e8c: xori $v0, $v1, 2
    v1 = v1 ^ 2;                                                // 0x00111e90: xori $v1, $v1, 2
    if (v1 == 0) goto label_0x111f38;                           // 0x00111e94: beqz $v1, 0x111f38
    v0 = 0;                                                     // 0x00111e98: move $v0, $zero
    a0 = *(int32_t*)((a1) + 4);                                 // 0x00111e9c: lw $a0, 4($a1)
    v1 = 1;                                                     // 0x00111ea0: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x00111ea4: addiu $v0, $zero, -1
    return;                                                     // 0x00111ea8: jr $ra
    if (a0 != 0) v0 = v1;                                       // 0x00111eac: movn $v0, $v1, $a0
label_0x111eb0:
    if (v0 != 0) { a3 = *(int32_t*)((a0) + 4); goto label_0x111ed0; }  // 0x00111eb0: bnezl $v0, 0x111ed0
    /* (delay slot executed only when the branch above is taken) */  // 0x00111eb4: lw $a3, 4($a0)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00111eb8: lw $a0, 4($a0)
label_0x111ebc:
    v1 = 1;                                                     // 0x00111ebc: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x00111ec0: addiu $v0, $zero, -1
    return;                                                     // 0x00111ec4: jr $ra
    if (a0 == 0) v0 = v1;                                       // 0x00111ec8: movz $v0, $v1, $a0
    /* nop */                                                   // 0x00111ecc: nop 
label_0x111ed0:
    v0 = *(int32_t*)((a1) + 4);                                 // 0x00111ed0: lw $v0, 4($a1)
    if (a3 != v0) goto label_0x111f14;                          // 0x00111ed4: bne $a3, $v0, 0x111f14
    v1 = 1;                                                     // 0x00111ed8: addiu $v1, $zero, 1
    a2 = *(int32_t*)((a0) + 8);                                 // 0x00111edc: lw $a2, 8($a0)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x00111ee0: lw $v1, 8($a1)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x00111ee4: slt $v0, $v1, $a2
    if (v0 != 0) { v1 = 1; goto label_0x111f14; }               // 0x00111ee8: bnezl $v0, 0x111f14
    /* (delay slot executed only when the branch above is taken) */  // 0x00111eec: addiu $v1, $zero, 1
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x00111ef0: slt $v0, $a2, $v1
    if (v0 != 0) goto label_0x111f2c;                           // 0x00111ef4: bnez $v0, 0x111f2c
    v1 = -1;                                                    // 0x00111ef8: addiu $v1, $zero, -1
    v1 = *(int64_t*)((a0) + 0x10);                              // 0x00111efc: ld $v1, 0x10($a0)
    a0 = *(int64_t*)((a1) + 0x10);                              // 0x00111f00: ld $a0, 0x10($a1)
    v0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00111f04: sltu $v0, $a0, $v1
    if (v0 == 0) { v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0; goto label_0x111f20; }  // 0x00111f08: beqzl $v0, 0x111f20
    /* (delay slot executed only when the branch above is taken) */  // 0x00111f0c: sltu $v0, $v1, $a0
    v1 = 1;                                                     // 0x00111f10: addiu $v1, $zero, 1
label_0x111f14:
    v0 = -1;                                                    // 0x00111f14: addiu $v0, $zero, -1
    return;                                                     // 0x00111f18: jr $ra
    if (a3 == 0) v0 = v1;                                       // 0x00111f1c: movz $v0, $v1, $a3
label_0x111f20:
    if (v0 == 0) { v0 = 0; goto label_0x111f38; }               // 0x00111f20: beqzl $v0, 0x111f38
    /* (delay slot executed only when the branch above is taken) */  // 0x00111f24: move $v0, $zero
    v1 = -1;                                                    // 0x00111f28: addiu $v1, $zero, -1
label_0x111f2c:
    v0 = 1;                                                     // 0x00111f2c: addiu $v0, $zero, 1
    return;                                                     // 0x00111f30: jr $ra
    if (a3 == 0) v0 = v1;                                       // 0x00111f34: movz $v0, $v1, $a3
label_0x111f38:
    return;                                                     // 0x00111f38: jr $ra
}