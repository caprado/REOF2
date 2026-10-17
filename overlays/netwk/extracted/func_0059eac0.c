void func_0059eac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0059eac0: andi $v1, $a0, 0xff
    v0 = (v1 < 0x61) ? 1 : 0;                                   // 0x0059eac4: slti $v0, $v1, 0x61
    if (v0 != 0) goto label_0x59eae4;                           // 0x0059eac8: bnez $v0, 0x59eae4
    v0 = a0;                                                    // 0x0059eacc: move $v0, $a0
    at = (v1 < 0x7b) ? 1 : 0;                                   // 0x0059ead0: slti $at, $v1, 0x7b
    if (at == 0) goto label_0x59eae4;                           // 0x0059ead4: beqz $at, 0x59eae4
    /* nop */                                                   // 0x0059ead8: nop 
    v0 = v1 + -0x20;                                            // 0x0059eadc: addiu $v0, $v1, -0x20
    v0 = v0 & 0xff;                                             // 0x0059eae0: andi $v0, $v0, 0xff
label_0x59eae4:
    return;                                                     // 0x0059eae4: jr $ra
}