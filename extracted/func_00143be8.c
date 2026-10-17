void func_00143be8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t4 = 0x18;                                                  // 0x00143be8: addiu $t4, $zero, 0x18
    t2 = 0x14 << 16;                                            // 0x00143bec: lui $t2, 0x14
    t2 = 0x00143c30;  // t2 + 0x3c30                            // 0x00143bf0: addiu $t2, $t2, 0x3c30
    t3 = g_00143c30;  // Global at 0x00143c30                   // 0x00143bf4: lq $t3, 0($t2)
label_0x143bf8:
    t0 = *(vec128_t*)(a1);                                      // 0x00143bf8: lq $t0, 0($a1)
    t4 = t4 + -1;                                               // 0x00143bfc: addi $t4, $t4, -1
    /* MMI: pminh $t0, $t0, $t3 */                              // 0x00143c00: pminh $t0, $t0, $t3
    t1 = *(vec128_t*)((a1) + 0x10);                             // 0x00143c04: lq $t1, 0x10($a1)
    /* MMI: pmaxh $t0, $t0, $zero */                            // 0x00143c08: pmaxh $t0, $t0, $zero
    /* MMI: pminh $t1, $t1, $t3 */                              // 0x00143c0c: pminh $t1, $t1, $t3
    a1 = a1 + 0x20;                                             // 0x00143c10: addiu $a1, $a1, 0x20
    /* MMI: pmaxh $t1, $t1, $zero */                            // 0x00143c14: pmaxh $t1, $t1, $zero
    a0 = a0 + 0x10;                                             // 0x00143c18: addiu $a0, $a0, 0x10
    /* MMI: ppacb $t2, $t1, $t0 */                              // 0x00143c1c: ppacb $t2, $t1, $t0
    if (t4 != 0) goto label_0x143bf8;                           // 0x00143c20: bnez $t4, 0x143bf8
    *(vec128_t*)((a0) + -0x10) = t2;                            // 0x00143c24: sq $t2, -0x10($a0)
}