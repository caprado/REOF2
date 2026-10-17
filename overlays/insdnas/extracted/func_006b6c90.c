void func_006b6c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a2);                                       // 0x006b6c90: lw $a1, 0($a2)
    v1 = 0x14;                                                  // 0x006b6c94: addiu $v1, $zero, 0x14
    if (a1 != v1) goto label_0x6b6cac;                          // 0x006b6c98: bne $a1, $v1, 0x6b6cac
    v0 = 9;                                                     // 0x006b6c9c: addiu $v0, $zero, 9
    v1 = 0xc4;                                                  // 0x006b6ca0: addiu $v1, $zero, 0xc4
    v0 = 0;                                                     // 0x006b6ca4: move $v0, $zero
    *(uint32_t*)(a0) = v1;                                      // 0x006b6ca8: sw $v1, 0($a0)
label_0x6b6cac:
    return;                                                     // 0x006b6cac: jr $ra
}