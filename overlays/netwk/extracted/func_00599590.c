void func_00599590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x00599590: lbu $v1, 0($a0)
    v0 = (v1 < 0xa0) ? 1 : 0;                                   // 0x00599594: slti $v0, $v1, 0xa0
    if (v0 != 0) goto label_0x5995b0;                           // 0x00599598: bnez $v0, 0x5995b0
    v0 = 0;                                                     // 0x0059959c: move $v0, $zero
    at = (v1 < 0xf0) ? 1 : 0;                                   // 0x005995a0: slti $at, $v1, 0xf0
    if (at == 0) goto label_0x5995b0;                           // 0x005995a4: beqz $at, 0x5995b0
    /* nop */                                                   // 0x005995a8: nop 
    v0 = v1 + -0xa0;                                            // 0x005995ac: addiu $v0, $v1, -0xa0
label_0x5995b0:
    return;                                                     // 0x005995b0: jr $ra
}