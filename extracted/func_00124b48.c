void func_00124b48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int16_t*)((a0) + 0x98);                              // 0x00124b48: lh $a1, 0x98($a0)
    if (a1 == 0) goto label_0x124ba0;                           // 0x00124b4c: beqz $a1, 0x124ba0
    v0 = 0x10;                                                  // 0x00124b50: addiu $v0, $zero, 0x10
    v0 = 2;                                                     // 0x00124b54: addiu $v0, $zero, 2
    if (a1 != v0) goto label_0x124b80;                          // 0x00124b58: bne $a1, $v0, 0x124b80
    v0 = 1;                                                     // 0x00124b5c: addiu $v0, $zero, 1
    v1 = *(int16_t*)((a0) + 0x9a);                              // 0x00124b60: lh $v1, 0x9a($a0)
    v0 = 4;                                                     // 0x00124b64: addiu $v0, $zero, 4
    if (v1 == a1) goto label_0x124ba0;                          // 0x00124b68: beq $v1, $a1, 0x124ba0
    a0 = v1 ^ 1;                                                // 0x00124b6c: xori $a0, $v1, 1
    v1 = 0x10;                                                  // 0x00124b70: addiu $v1, $zero, 0x10
    v0 = 8;                                                     // 0x00124b74: addiu $v0, $zero, 8
    return;                                                     // 0x00124b78: jr $ra
    if (a0 != 0) v0 = v1;                                       // 0x00124b7c: movn $v0, $v1, $a0
label_0x124b80:
    if (a1 != v0) { v0 = 0x10; goto label_0x124ba0; }           // 0x00124b80: bnel $a1, $v0, 0x124ba0
    /* (delay slot executed only when the branch above is taken) */  // 0x00124b84: addiu $v0, $zero, 0x10
    v1 = *(int16_t*)((a0) + 0x9a);                              // 0x00124b88: lh $v1, 0x9a($a0)
    a0 = 0x10;                                                  // 0x00124b8c: addiu $a0, $zero, 0x10
    v0 = 4;                                                     // 0x00124b90: addiu $v0, $zero, 4
    v1 = v1 ^ 2;                                                // 0x00124b94: xori $v1, $v1, 2
    return;                                                     // 0x00124b98: jr $ra
    if (v1 != 0) v0 = a0;                                       // 0x00124b9c: movn $v0, $a0, $v1
label_0x124ba0:
    return;                                                     // 0x00124ba0: jr $ra
}