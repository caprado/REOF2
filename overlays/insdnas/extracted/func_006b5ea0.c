void func_006b5ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { a0 = 0x204; goto label_0x6b5ecc; }           // 0x006b5ea0: beqzl $a0, 0x6b5ecc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5ea4: addiu $a0, $zero, 0x204
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x006b5ea8: lw $v0, 0x34($a0)
    if (v0 != a0) goto label_0x6b5ecc;                          // 0x006b5eac: bne $v0, $a0, 0x6b5ecc
    a0 = 0x204;                                                 // 0x006b5eb0: addiu $a0, $zero, 0x204
    v1 = *(int32_t*)((v0) + 0x30);                              // 0x006b5eb4: lw $v1, 0x30($v0)
    v0 = 0x6e << 16;                                            // 0x006b5eb8: lui $v0, 0x6e
    v0 = 0x006d91b8;  // v0 + -0x6e48                           // 0x006b5ebc: addiu $v0, $v0, -0x6e48
    if (v1 == v0) goto label_0x6b5ecc;                          // 0x006b5ec0: beq $v1, $v0, 0x6b5ecc
    a0 = 0;                                                     // 0x006b5ec4: move $a0, $zero
    a0 = 0x204;                                                 // 0x006b5ec8: addiu $a0, $zero, 0x204
label_0x6b5ecc:
    return;                                                     // 0x006b5ecc: jr $ra
    v0 = a0;                                                    // 0x006b5ed0: move $v0, $a0
}