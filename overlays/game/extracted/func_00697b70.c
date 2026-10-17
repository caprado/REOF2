void func_00697b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xffff;                                           // 0x00697b70: andi $v1, $a0, 0xffff
    if (v1 != 0) goto label_0x697b84;                           // 0x00697b74: bnez $v1, 0x697b84
    v0 = 1;                                                     // 0x00697b78: addiu $v0, $zero, 1
    goto label_0x697b8c;                                        // 0x00697b7c: b 0x697b8c
    v0 = 1;                                                     // 0x00697b80: addiu $v0, $zero, 1
label_0x697b84:
    v0 = v0 << v1;                                              // 0x00697b84: sllv $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00697b88: andi $v0, $v0, 0xffff
label_0x697b8c:
    return;                                                     // 0x00697b8c: jr $ra
}