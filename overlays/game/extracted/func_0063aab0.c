void func_0063aab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x63aad8;                           // 0x0063aab0: beqz $a0, 0x63aad8
    /* nop */                                                   // 0x0063aab4: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0063aab8: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x63aad8;                           // 0x0063aabc: bnez $v1, 0x63aad8
    /* nop */                                                   // 0x0063aac0: nop 
    a1 = *(int32_t*)((a0) + 0xd30);                             // 0x0063aac4: lw $a1, 0xd30($a0)
    v1 = -1;                                                    // 0x0063aac8: addiu $v1, $zero, -1
    if (a1 == v1) goto label_0x63aad8;                          // 0x0063aacc: beq $a1, $v1, 0x63aad8
    v1 = a1 + 1;                                                // 0x0063aad0: addiu $v1, $a1, 1
    *(uint32_t*)((a0) + 0xd30) = v1;                            // 0x0063aad4: sw $v1, 0xd30($a0)
label_0x63aad8:
    return;                                                     // 0x0063aad8: jr $ra
}