void func_00707e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x00707e20: move $a2, $a0
    a0 = 1;                                                     // 0x00707e24: addiu $a0, $zero, 1
    v1 = *(int32_t*)((a2) + 0x10);                              // 0x00707e28: lw $v1, 0x10($a2)
    if (v1 != a0) goto label_0x707e48;                          // 0x00707e2c: bne $v1, $a0, 0x707e48
    v0 = 0x801;                                                 // 0x00707e30: addiu $v0, $zero, 0x801
    a0 = *(int32_t*)((a2) + 0xc);                               // 0x00707e34: lw $a0, 0xc($a2)
    v0 = 0;                                                     // 0x00707e38: move $v0, $zero
    v1 = *(uint8_t*)(a0);                                       // 0x00707e3c: lbu $v1, 0($a0)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x00707e40: sltu $v1, $zero, $v1
    *(uint32_t*)(a1) = v1;                                      // 0x00707e44: sw $v1, 0($a1)
label_0x707e48:
    return;                                                     // 0x00707e48: jr $ra
}