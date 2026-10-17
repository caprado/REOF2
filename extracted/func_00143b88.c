void func_00143b88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t4 = 0x18;                                                  // 0x00143b88: addiu $t4, $zero, 0x18
    t2 = 0x14 << 16;                                            // 0x00143b8c: lui $t2, 0x14
    t2 = 0x00143c30;  // t2 + 0x3c30                            // 0x00143b90: addiu $t2, $t2, 0x3c30
    t3 = g_00143c30;  // Global at 0x00143c30                   // 0x00143b94: lq $t3, 0($t2)
label_0x143b98:
    t0 = *(vec128_t*)(a1);                                      // 0x00143b98: lq $t0, 0($a1)
    t4 = t4 + -1;                                               // 0x00143b9c: addi $t4, $t4, -1
    t5 = *(vec128_t*)(a2);                                      // 0x00143ba0: lq $t5, 0($a2)
    a0 = a0 + 0x10;                                             // 0x00143ba4: addiu $a0, $a0, 0x10
    t1 = *(vec128_t*)((a1) + 0x10);                             // 0x00143ba8: lq $t1, 0x10($a1)
    /* MMI: paddh $t0, $t0, $t5 */                              // 0x00143bac: paddh $t0, $t0, $t5
    v0 = *(vec128_t*)((a2) + 0x10);                             // 0x00143bb0: lq $v0, 0x10($a2)
    /* MMI: pminh $t0, $t0, $t3 */                              // 0x00143bb4: pminh $t0, $t0, $t3
    /* MMI: paddh $t1, $t1, $v0 */                              // 0x00143bb8: paddh $t1, $t1, $v0
    /* MMI: pmaxh $t0, $t0, $zero */                            // 0x00143bbc: pmaxh $t0, $t0, $zero
    /* MMI: pminh $t1, $t1, $t3 */                              // 0x00143bc0: pminh $t1, $t1, $t3
    a1 = a1 + 0x20;                                             // 0x00143bc4: addiu $a1, $a1, 0x20
    /* MMI: pmaxh $t1, $t1, $zero */                            // 0x00143bc8: pmaxh $t1, $t1, $zero
    a2 = a2 + 0x20;                                             // 0x00143bcc: addiu $a2, $a2, 0x20
    /* MMI: ppacb $t2, $t1, $t0 */                              // 0x00143bd0: ppacb $t2, $t1, $t0
    if (t4 != 0) goto label_0x143b98;                           // 0x00143bd4: bnez $t4, 0x143b98
    *(vec128_t*)((a0) + -0x10) = t2;                            // 0x00143bd8: sq $t2, -0x10($a0)
    return;                                                     // 0x00143bdc: jr $ra
}